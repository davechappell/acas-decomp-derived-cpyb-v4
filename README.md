# ACAS — Recovered (Lost Source Code Simulation)

This repo represents the output of **automated source recovery** from compiled COBOL binaries and binary ISAM data files — no original source code or copybooks were used as input.

This is a proof-of-concept for [Cognatix](https://sage-tech.ai) Prepare's ability to analyze mainframe codebases where the customer has lost their source code.

## What's here

```
derived-copybooks/   22 COBOL copybooks inferred from binary .dat files
decompiled/         263 Ghidra pseudocode files from compiled .dylib binaries
data-analysis/        Inference tooling and analysis report
scoring/              Accuracy scoring against original copybooks
```

### Derived Copybooks

COBOL FD-format record layouts reverse-engineered from GnuCOBOL ISAM `.dat` files using:
- **ISAM header parsing** to find record boundaries
- **Statistical byte profiling** across hundreds of records per file
- **COMP-3 packed decimal detection** via sign-nibble scanning
- **ASCII sub-segmentation** via space-padding gradient analysis
- **OCCURS array detection** for repeating field groups
- **Cross-reference** with string literals from decompiled report programs

### Decompiled Programs

Ghidra 12.0.4 pseudocode from 263 GnuCOBOL-compiled ACAS programs across 6 modules:
- `common/` (151) — shared routines, menu system, utilities
- `purchase/` (33) — purchase ledger (supplier payments)
- `sales/` (36) — sales ledger
- `general/` (18) — general ledger
- `irs/` (15) — Irish tax/reporting
- `stock/` (10) — stock/inventory

## Recovery Quality

Scored against the original ACAS copybooks (19 files with matching originals):

| Metric | Score |
|--------|-------|
| Record size exact matches | **13/19 (68%)** |
| Type accuracy (when boundary matched) | **72.5%** |
| Byte coverage | **44.2%** |
| COMP-3 field detection | **100%** (all packed decimal fields correctly identified) |

**Highlights:**
- salesled.dat (300 bytes): exact record size, 7 COMP-3 fields detected, OCCURS grouping correct
- purchled.dat (300 bytes): exact record size, key/name/address zones separated
- stockctl.dat (400 bytes): exact record size, 3 COMP-3 fields + binary history arrays detected
- irsacnts.dat (116 bytes): 87% field boundary accuracy, 100% type accuracy

See `scoring/scoring-report.md` for detailed field-by-field comparison.

## Source

- **Original system:** ACAS (Applewood Computers Accounting System) by V.B. Coen
- **License:** GPLv3 (SourceForge)
- **Compilation:** GnuCOBOL 3.2 → x86_64 Mach-O → Ghidra decompilation
- **Data files:** ACAS-Test-Data.rar from SourceForge (48 ISAM .dat files)

## Purpose

Input for Cognatix Prepare analysis. Compare entity extraction and business rule recovery against:
- `acas` (cycle 7) — original COBOL source analysis (baseline)
- `acas-gnu-decompiled` — decompiled programs only, no copybooks
- `acas-gnu-decompiled-with-artifacts` — decompiled + original copybooks

This repo adds **inferred copybooks from binary data files** — testing whether automated schema recovery improves Prepare's analysis beyond what decompiled code alone provides.

## Related Repos

- [acas-gnu-decompiled](https://github.com/davechappell/acas-gnu-decompiled) — decompiled-only (worst case)
- [acas-gnu-decompiled-with-artifacts](https://github.com/davechappell/acas-gnu-decompiled-with-artifacts) — decompiled + original copybooks (best case)
