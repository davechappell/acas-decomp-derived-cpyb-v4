#!/usr/bin/env python3
"""
ACAS Binary Schema Inference Tool (v2)

Analyzes GnuCOBOL ISAM .dat files to infer COBOL record layouts
without access to original copybooks. Produces derived copybooks.

Techniques:
1. ISAM header parsing — extract record size from VBISAM per-record length prefix
2. Record extraction — length prefix scan with relaxed key validation
3. Statistical byte profiling — classify each byte position across many records
4. ASCII sub-segmentation — space-padding gradient, content-type transitions, separator detection
5. COMP-3 packed decimal detection — sign nibble scan (0xC/0xD/0xF terminators)
6. BINARY-SHORT/BINARY-LONG detection — consistent 2/4 byte binary zones
7. OCCURS array detection — repeating identical field type sequences
8. Cross-reference with decompiled report program string literals
"""

import os
import re
import sys
import struct
import json
from collections import Counter, defaultdict
from pathlib import Path


def read_file(path):
    with open(path, 'rb') as f:
        return f.read()


def detect_isam_info(data):
    """Extract ISAM metadata from file header."""
    info = {'format': 'unknown'}
    if len(data) < 128:
        return info
    if data[:8] == b'\x00\x00\x00\x00\x01\x00\x00\x00':
        info['format'] = 'VBISAM'
        info['header_rec_hint'] = struct.unpack_from('<H', data, 0x20)[0]
    return info


def find_data_records(data):
    """Find data records via ISAM length-prefix scanning.

    Two-pass approach:
    Pass 1 (strict): require ASCII content after length prefix — catches
           files with text keys (salesled, purchled, stockctl, etc.)
    Pass 2 (relaxed): only require non-null content — catches files with
           numeric or binary keys that fail Pass 1
    """
    if len(data) < 128:
        return None, []

    # Pass 1: strict — require ASCII after length prefix
    record_size, records = _scan_with_validation(data, strict=True)
    if record_size and len(records) >= 2:
        return record_size, records

    # Pass 2: relaxed — just require non-null content
    record_size, records = _scan_with_validation(data, strict=False)
    if record_size and len(records) >= 2:
        return record_size, records

    return None, []


def _scan_with_validation(data, strict=True):
    """Scan for records with length prefix + flag byte pattern."""
    candidate_sizes = Counter()

    for offset in range(0, len(data) - 10):
        rec_len = struct.unpack_from('<H', data, offset)[0]
        if 20 <= rec_len <= 2000:
            flag = data[offset + 2]
            if flag in (0x00, 0x01):
                sample = data[offset+3:offset+3+min(rec_len, 20)]
                if strict:
                    # Require 5+ ASCII printable bytes in first 10
                    ascii_count = sum(1 for b in sample[:10] if 0x20 <= b <= 0x7e)
                    if ascii_count >= 5:
                        candidate_sizes[rec_len] += 1
                else:
                    # Just require some non-null content
                    non_null = sum(1 for b in sample if b != 0x00)
                    if non_null >= 3:
                        candidate_sizes[rec_len] += 1

    if not candidate_sizes:
        return None, []

    # Use the most common length with at least 2 occurrences
    record_size = None
    for rec_len, count in candidate_sizes.most_common(10):
        if count >= 2:
            record_size = rec_len
            break
    if record_size is None:
        return None, []

    # Extract records
    records = []
    offset = 0
    while offset < len(data) - record_size - 3:
        rec_len = struct.unpack_from('<H', data, offset)[0]
        if rec_len == record_size:
            flag = data[offset + 2]
            if flag in (0x00, 0x01):
                rec_data = data[offset+3:offset+3+record_size]
                if strict:
                    ascii_count = sum(1 for b in rec_data[:10] if 0x20 <= b <= 0x7e)
                    if ascii_count >= 4:
                        records.append(rec_data)
                        offset += 3 + record_size
                        continue
                else:
                    non_null = sum(1 for b in rec_data[:20] if b != 0x00)
                    if non_null >= 2:
                        records.append(rec_data)
                        offset += 3 + record_size
                        continue
        offset += 1

    return record_size, records


# ---------------------------------------------------------------------------
# Byte profiling
# ---------------------------------------------------------------------------

def analyze_byte_profiles(records, record_size):
    """Profile each byte position across all records."""
    profiles = []
    for pos in range(record_size):
        p = {
            'ascii': 0, 'digit': 0, 'alpha': 0, 'space': 0,
            'zero': 0, 'binary': 0, 'comp3_sign': 0,
            'separator': 0,   # ! character (ACAS address separator)
            'values': Counter(),
        }
        for rec in records:
            b = rec[pos]
            p['values'][b] += 1
            if b == 0x20:
                p['ascii'] += 1; p['space'] += 1
            elif b == 0x21:  # '!'
                p['ascii'] += 1; p['separator'] += 1
            elif 0x22 <= b <= 0x7e:
                p['ascii'] += 1
                if 0x30 <= b <= 0x39: p['digit'] += 1
                elif 0x41 <= b <= 0x5a or 0x61 <= b <= 0x7a: p['alpha'] += 1
            elif b == 0x00:
                p['zero'] += 1
            else:
                p['binary'] += 1
            if (b & 0x0F) in (0x0C, 0x0D, 0x0F) and b != 0x0F:
                p['comp3_sign'] += 1
        profiles.append(p)
    return profiles


def classify_byte(p, num_records):
    """Classify a byte position as ASCII, BINARY, or MIXED."""
    t = num_records * 0.4
    if p['ascii'] >= t:
        return 'ASCII'
    elif p['zero'] + p['binary'] >= t:
        return 'BINARY'
    elif p['zero'] >= t:
        return 'BINARY'
    else:
        return 'MIXED'


# ---------------------------------------------------------------------------
# ASCII sub-segmentation
# ---------------------------------------------------------------------------

def segment_ascii_zone(profiles, num_records, start, length):
    """Break a large ASCII zone into sub-fields using multiple heuristics.

    Techniques:
    1. Space-padding gradient — field boundaries where space frequency jumps
    2. Content-type transitions — alpha↔digit, separator presence
    3. Stable content-type runs — contiguous positions with same classification
    """
    if length <= 4:
        # Too small to sub-segment
        return [_make_ascii_field(profiles, num_records, start, length)]

    # Compute per-position metrics
    space_freq = []    # fraction of records with space at this position
    digit_freq = []    # fraction with digit
    alpha_freq = []    # fraction with alpha
    sep_freq = []      # fraction with '!' separator

    for pos in range(start, start + length):
        p = profiles[pos]
        n = max(num_records, 1)
        space_freq.append(p['space'] / n)
        digit_freq.append(p['digit'] / n)
        alpha_freq.append(p['alpha'] / n)
        sep_freq.append(p['separator'] / n)

    # Classify each position within the ASCII zone
    pos_types = []
    for i in range(length):
        p = profiles[start + i]
        n = max(num_records, 1)
        if p['digit'] / n > 0.5:
            pos_types.append('D')      # predominantly digit
        elif p['separator'] / n > 0.1:
            pos_types.append('S')      # has separators (address field)
        elif p['space'] / n > 0.8:
            pos_types.append('_')      # almost always space (padding)
        elif p['alpha'] / n > 0.3:
            pos_types.append('A')      # predominantly alpha
        else:
            pos_types.append('X')      # mixed printable

    # Find boundaries using space-padding gradient
    # A field boundary is where we transition from heavy padding to non-padding
    # or from one content type to another
    boundaries = [0]  # always start at position 0

    for i in range(1, length):
        prev_type = pos_types[i-1]
        curr_type = pos_types[i]

        # Strong boundary: transition from padding run to non-padding
        if prev_type == '_' and curr_type != '_':
            # Check if there's a substantial padding run before this
            pad_run = 0
            j = i - 1
            while j >= 0 and pos_types[j] == '_':
                pad_run += 1
                j -= 1
            if pad_run >= 2:
                # The field ended where padding started, not where it ends
                # But we mark the new field start here
                boundaries.append(i)
                continue

        # Boundary: content type transition (digit↔alpha, excluding separator zones)
        if prev_type in ('D', 'A') and curr_type in ('D', 'A') and prev_type != curr_type:
            # Verify this is a real transition, not noise
            # Check if the next 3 positions agree with curr_type
            if i + 2 < length and all(pos_types[i+k] == curr_type for k in range(min(3, length-i))):
                boundaries.append(i)
                continue

        # Boundary: space-frequency step function
        # If space freq jumps by >0.3 between adjacent positions
        if i > 0:
            delta = space_freq[i] - space_freq[i-1]
            if delta > 0.4 and space_freq[i] > 0.7 and space_freq[i-1] < 0.3:
                # This position starts heavy padding — the previous field is ending
                pass  # will be caught by the padding-run logic above

            # Reverse: space freq drops sharply (new field starts)
            if delta < -0.4 and space_freq[i] < 0.3 and space_freq[i-1] > 0.7:
                boundaries.append(i)
                continue

    boundaries.append(length)  # end boundary

    # Deduplicate and sort
    boundaries = sorted(set(boundaries))

    # Generate fields from boundaries
    fields = []
    for idx in range(len(boundaries) - 1):
        f_start = start + boundaries[idx]
        f_len = boundaries[idx+1] - boundaries[idx]
        if f_len > 0:
            fields.append(_make_ascii_field(profiles, num_records, f_start, f_len))

    # Merge tiny adjacent fields of the same type (cleanup)
    fields = _merge_tiny_fields(fields)

    return fields


def _make_ascii_field(profiles, num_records, start, length):
    """Create a single ASCII field descriptor with proper sub-classification."""
    t = num_records * 0.4
    all_digits = all(
        profiles[p]['digit'] + profiles[p]['space'] + profiles[p]['zero'] >= t
        for p in range(start, start + length)
    )
    has_separators = any(
        profiles[p]['separator'] > num_records * 0.05
        for p in range(start, start + length)
    )

    if length == 1 and all_digits:
        return {'offset': start, 'size': 1, 'type': 'PIC 9', 'pic': 'pic 9', 'confidence': 'HIGH'}
    elif all_digits:
        return {'offset': start, 'size': length, 'type': 'PIC 9', 'pic': f'pic 9({length})', 'confidence': 'HIGH'}
    else:
        conf = 'HIGH' if not has_separators else 'MEDIUM'
        return {'offset': start, 'size': length, 'type': 'PIC X', 'pic': f'pic x({length})', 'confidence': conf}


def _merge_tiny_fields(fields):
    """Merge adjacent fields that are < 3 bytes and the same type."""
    if len(fields) <= 1:
        return fields
    merged = [fields[0]]
    for f in fields[1:]:
        prev = merged[-1]
        if (prev['size'] < 3 or f['size'] < 3) and prev['type'] == f['type']:
            # Merge
            merged[-1] = {
                'offset': prev['offset'],
                'size': prev['size'] + f['size'],
                'type': prev['type'],
                'pic': f'{prev["type"].lower().replace(" ", " ")}({prev["size"] + f["size"]})'
                       if prev['type'] in ('PIC X', 'PIC 9') else prev['pic'],
                'confidence': min(prev.get('confidence', 'LOW'), f.get('confidence', 'LOW'),
                                  key=lambda x: {'HIGH': 2, 'MEDIUM': 1, 'LOW': 0}.get(x, 0)),
            }
            # Fix the pic string
            size = merged[-1]['size']
            if merged[-1]['type'] == 'PIC X':
                merged[-1]['pic'] = f'pic x({size})'
            elif merged[-1]['type'] == 'PIC 9':
                merged[-1]['pic'] = f'pic 9({size})'
        else:
            merged.append(f)
    return merged


# ---------------------------------------------------------------------------
# Field identification (top-level)
# ---------------------------------------------------------------------------

def identify_fields(profiles, num_records, record_size):
    """Identify field boundaries and types from byte profiles."""
    fields = []
    pos = 0

    while pos < record_size:
        cls = classify_byte(profiles[pos], num_records)

        if cls == 'ASCII':
            start = pos
            while pos < record_size and classify_byte(profiles[pos], num_records) == 'ASCII':
                pos += 1
            length = pos - start

            # Use sub-segmentation for large ASCII zones
            if length > 10:
                sub_fields = segment_ascii_zone(profiles, num_records, start, length)
                fields.extend(sub_fields)
            else:
                fields.append(_make_ascii_field(profiles, num_records, start, length))

        elif cls in ('BINARY', 'MIXED'):
            start = pos
            while pos < record_size and classify_byte(profiles[pos], num_records) in ('BINARY', 'MIXED'):
                pos += 1
            length = pos - start
            sub_fields = identify_binary_zone(profiles, num_records, start, length)
            fields.extend(sub_fields)

    # Post-processing: detect OCCURS arrays
    fields = detect_occurs_arrays(fields)

    return fields


# ---------------------------------------------------------------------------
# Binary zone analysis
# ---------------------------------------------------------------------------

def identify_binary_zone(profiles, num_records, start, length):
    """Break a binary zone into COMP-3, BINARY-LONG, BINARY-SHORT fields."""
    fields = []
    pos = start
    end = start + length
    t = num_records * 0.3

    while pos < end:
        # Try COMP-3 first (largest to smallest)
        found = False
        for comp3_size in [6, 5, 4, 3]:
            sign_pos = pos + comp3_size - 1
            if sign_pos < end and profiles[sign_pos]['comp3_sign'] >= t:
                if comp3_size >= 5:
                    pic = f'pic s9({(comp3_size - 1) * 2 - 2})v99 comp-3'
                elif comp3_size == 4:
                    pic = 'pic s9(5)v99 comp-3'
                else:
                    pic = f'pic s9({comp3_size * 2 - 1}) comp-3'
                fields.append({
                    'offset': pos, 'size': comp3_size, 'type': 'COMP-3',
                    'pic': pic, 'confidence': 'HIGH',
                })
                pos += comp3_size
                found = True
                break

        if found:
            continue

        # Binary fields
        remaining = end - pos
        if remaining >= 4:
            fields.append({
                'offset': pos, 'size': 4, 'type': 'BINARY-LONG',
                'pic': 'binary-long', 'confidence': 'MEDIUM',
            })
            pos += 4
        elif remaining == 2:
            fields.append({
                'offset': pos, 'size': 2, 'type': 'BINARY-SHORT',
                'pic': 'binary-short', 'confidence': 'MEDIUM',
            })
            pos += 2
        elif remaining == 1:
            fields.append({
                'offset': pos, 'size': 1, 'type': 'BINARY-CHAR',
                'pic': 'binary-char', 'confidence': 'LOW',
            })
            pos += 1
        else:
            while pos + 4 <= end:
                fields.append({
                    'offset': pos, 'size': 4, 'type': 'BINARY-LONG',
                    'pic': 'binary-long', 'confidence': 'LOW',
                })
                pos += 4
            if pos < end:
                rem = end - pos
                fields.append({
                    'offset': pos, 'size': rem, 'type': 'UNKNOWN',
                    'pic': f'pic x({rem})', 'confidence': 'LOW',
                })
                pos = end

    return fields


# ---------------------------------------------------------------------------
# OCCURS array detection
# ---------------------------------------------------------------------------

def detect_occurs_arrays(fields):
    """Detect sequences of identical field types that likely represent OCCURS arrays.

    Looks for runs of N consecutive fields with the same type and size.
    If N is divisible by common OCCURS counts (12, 6, 4, 3), proposes a group.
    """
    if len(fields) < 4:
        return fields

    result = []
    i = 0

    while i < len(fields):
        # Count consecutive fields with same type and size
        run_start = i
        ref_type = fields[i]['type']
        ref_size = fields[i]['size']

        while i < len(fields) and fields[i]['type'] == ref_type and fields[i]['size'] == ref_size:
            i += 1

        run_length = i - run_start

        if run_length >= 4 and ref_type in ('BINARY-LONG', 'BINARY-SHORT', 'COMP-3'):
            # Try to find the best OCCURS count
            best_occurs = None
            for candidate in [12, 6, 4, 3]:
                if run_length % candidate == 0:
                    best_occurs = candidate
                    break

            if best_occurs:
                num_groups = run_length // best_occurs
                for g in range(num_groups):
                    group_offset = fields[run_start + g * best_occurs]['offset']
                    group_size = ref_size * best_occurs
                    pic = fields[run_start]['pic']
                    result.append({
                        'offset': group_offset,
                        'size': group_size,
                        'type': f'{ref_type}-ARRAY',
                        'pic': f'{pic} occurs {best_occurs}',
                        'confidence': 'MEDIUM',
                        'occurs': best_occurs,
                        'element_size': ref_size,
                    })
            else:
                # No clean divisor — emit individually
                for j in range(run_start, run_start + run_length):
                    result.append(fields[j])
        else:
            # Short run or non-binary — emit individually
            for j in range(run_start, run_start + run_length):
                result.append(fields[j])

    return result


# ---------------------------------------------------------------------------
# Report string extraction
# ---------------------------------------------------------------------------

def extract_report_strings(decompiled_dir, file_prefix):
    """Extract string literals from decompiled report programs."""
    strings = []
    if not decompiled_dir or not os.path.isdir(decompiled_dir):
        return strings

    prefix_map = {
        'salesled': ['sl'],
        'purchled': ['pl'],
        'stockctl': ['st', 'stock'],
        'ledger': ['gl'],
        'posting': ['gl'],
        'irsacnts': ['irs'],
        'irspost': ['irs'],
        'irsdflt': ['irs'],
        'irsfinal': ['irs'],
        'pay': ['pl'],
        'cheque': ['pl'],
        'openitm5': ['pl'],
        'openitm3': ['sl'],
        'invoice': ['sl'],
        'pinvoice': ['pl'],
        'analysis': ['gl', 'sl', 'pl'],
        'batch': ['gl'],
        'value': ['sl', 'pl'],
        'delivery': ['sl'],
        'system': ['acas', 'sys', 'maps'],
        'delinvno': ['sl'],
        'slautogen': ['sl'],
        'postings2irs': ['irs', 'gl'],
        'postsort': ['gl'],
        'staudit': ['st'],
        'bostkitm': ['st'],
    }

    prefixes = prefix_map.get(file_prefix, [])
    if not prefixes:
        # Fallback: try common prefixes
        prefixes = ['acas', 'common']

    for fname in os.listdir(decompiled_dir):
        if not fname.endswith('.c'):
            continue
        base = fname.replace('.c', '').lower()
        if any(base.startswith(p) or f'_{p}' in base for p in prefixes):
            fpath = os.path.join(decompiled_dir, fname)
            try:
                with open(fpath, 'r', errors='replace') as f:
                    content = f.read()
                for match in re.finditer(r'"([^"]{5,})"', content):
                    s = match.group(1)
                    if (not s.startswith('0x') and not s.startswith('\\x')
                        and not all(c in '0' for c in s)):
                        strings.append({'source': fname, 'string': s})
            except Exception:
                pass

    return strings


def extract_column_names(report_strings):
    """Extract column header words from report program strings."""
    if not report_strings:
        return []

    candidates = []
    for rs in report_strings:
        s = rs['string'].strip()
        words = s.split()
        if (3 <= len(words) <= 20 and
            sum(1 for w in words if w and w[0].isupper()) >= len(words) * 0.5 and
            not any(c in s for c in '{}();=<>') and
            len(s) > 20):
            candidates.append(s)

    if candidates:
        best = max(candidates, key=len)
        return [w for w in best.split() if len(w) > 1]
    return []


# ---------------------------------------------------------------------------
# Copybook generation
# ---------------------------------------------------------------------------

def generate_copybook(file_name, fields, record_size, report_strings=None):
    """Generate a COBOL copybook from inferred fields."""
    base = file_name.replace('.dat', '')
    name = base.replace('-', '_').title().replace('_', '-')

    lines = []
    lines.append(f'*> Derived copybook for {file_name}')
    lines.append(f'*> Record size: {record_size} bytes')
    lines.append(f'*> Generated by automated binary schema inference (v2)')
    lines.append(f'*> Confidence: HIGH=strong evidence, MEDIUM=likely, LOW=uncertain')
    if report_strings:
        lines.append(f'*> Enriched with {len(report_strings)} string literals from decompiled programs')
    lines.append('*>')
    lines.append(f' fd  {name}-File.')
    lines.append('*>')
    lines.append(f' 01  {name}-Record.')

    col_names = extract_column_names(report_strings) if report_strings else []

    total_size = 0
    for i, field in enumerate(fields):
        if i < len(col_names) and col_names[i]:
            fname = f'{name}-{col_names[i]}'
        else:
            fname = f'{name}-field-{i+1}'
        fname = fname.replace(' ', '-').replace('_', '-')[:30]

        conf = field.get('confidence', 'LOW')
        occurs_note = ''
        if 'occurs' in field:
            occurs_note = f' (array of {field["occurs"]})'

        lines.append(f'     03  {fname:<30s} {field["pic"]}. *> [{conf}] +{field["offset"]}{occurs_note}')
        total_size += field['size']

    # Sanity check
    if total_size != record_size:
        lines.append(f'*> WARNING: total field sizes ({total_size}) != record size ({record_size})')

    lines.append('')
    return '\n'.join(lines)


# ---------------------------------------------------------------------------
# Main analysis pipeline
# ---------------------------------------------------------------------------

def analyze_file(dat_path, decompiled_dir=None):
    """Full analysis pipeline for a single .dat file."""
    data = read_file(dat_path)
    file_name = os.path.basename(dat_path)
    file_base = file_name.replace('.dat', '')

    result = {'file': file_name, 'size': len(data)}

    if len(data) < 128:
        result['status'] = 'too_small'
        result['note'] = f'File is only {len(data)} bytes'
        return result

    # Step 1: ISAM info
    result['isam'] = detect_isam_info(data)

    # Step 2: Find records (relaxed validation)
    record_size, records = find_data_records(data)
    if record_size is None or len(records) < 2:
        result['status'] = 'no_records_found'
        result['note'] = 'Could not find valid data records with consistent length prefix'
        return result

    result['record_size'] = record_size
    result['records_found'] = len(records)

    sample = records[:100]

    # Step 3: Byte profiles
    profiles = analyze_byte_profiles(sample, record_size)

    # Step 4: Field identification (with ASCII sub-segmentation + OCCURS detection)
    fields = identify_fields(profiles, len(sample), record_size)
    result['fields'] = fields
    result['field_count'] = len(fields)

    # Step 5: Report strings
    report_strings = []
    if decompiled_dir:
        report_strings = extract_report_strings(decompiled_dir, file_base)
    result['report_strings_found'] = len(report_strings)

    # Step 6: Generate copybook
    result['copybook'] = generate_copybook(file_name, fields, record_size, report_strings)
    result['status'] = 'success'

    return result


def main():
    import argparse
    parser = argparse.ArgumentParser(description='ACAS Binary Schema Inference v2')
    parser.add_argument('data_dir', help='Directory containing .dat files')
    parser.add_argument('--decompiled', help='Directory containing decompiled .c files')
    parser.add_argument('--output', help='Output directory for derived copybooks')
    parser.add_argument('--report', help='Output path for analysis report (JSON)')
    parser.add_argument('--single', help='Analyze a single .dat file')
    args = parser.parse_args()

    if args.output:
        os.makedirs(args.output, exist_ok=True)

    results = []

    if args.single:
        dat_files = [args.single]
    else:
        dat_files = sorted([
            os.path.join(args.data_dir, f)
            for f in os.listdir(args.data_dir)
            if f.endswith('.dat') and not any(f.endswith(s) for s in
                ['.dat.1', '.dat.2', '.dat.3', '-rdbms', '-saved', '-saved-2'])
        ])

    for dat_path in dat_files:
        if not os.path.isfile(dat_path):
            continue
        fname = os.path.basename(dat_path)
        size = os.path.getsize(dat_path)
        print(f'=== {fname} ({size:,} bytes) ===')

        result = analyze_file(dat_path, args.decompiled)
        results.append(result)

        if result['status'] == 'success':
            print(f'  Record size: {result["record_size"]} bytes')
            print(f'  Records: {result["records_found"]}')
            print(f'  Fields: {result["field_count"]}')
            print(f'  Report strings: {result["report_strings_found"]}')
            if args.output:
                cob_name = fname.replace('.dat', '-derived.cob')
                cob_path = os.path.join(args.output, cob_name)
                with open(cob_path, 'w') as f:
                    f.write(result['copybook'])
                print(f'  -> {cob_path}')
        else:
            print(f'  Status: {result["status"]}')
            if 'note' in result:
                print(f'  Note: {result["note"]}')
        print()

    if args.report:
        for r in results:
            r.pop('copybook', None)
        with open(args.report, 'w') as f:
            json.dump(results, f, indent=2, default=str)
        print(f'Report: {args.report}')

    print('=== SUMMARY ===')
    success = [r for r in results if r.get('status') == 'success']
    failed = [r for r in results if r.get('status') != 'success']
    print(f'Analyzed: {len(results)} | Success: {len(success)} | Failed: {len(failed)}')
    if failed:
        for r in failed:
            print(f'  SKIP: {r["file"]} — {r.get("status", "?")} ({r.get("note", "")})')


if __name__ == '__main__':
    main()
