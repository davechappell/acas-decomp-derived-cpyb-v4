# ACAS — Recovered Accounting System (Lost-Source Reconstruction)

## What This Is

This repository represents the output of **automated source recovery from compiled COBOL binaries**. The original ACAS (Applewood Computers Accounting System) source code is unavailable; this analysis works only from:

- **263 Ghidra-decompiled C pseudocode files** (from compiled .dylib binaries)
- **22 derived COBOL copybooks** (inferred from binary ISAM `.dat` data files using statistical schema analysis)
- **Enrichment metadata** (string literals, call graphs, file mappings extracted from decompiled code)

This is a proof-of-concept showing how Cognatix Prepare can analyze mainframe codebases when source code is lost.

## What ACAS Is

ACAS is a **double-entry accounting system** for small businesses, originally written in COBOL with 48 years of continuous development. It manages the complete financial cycle across six functional modules:

| Module | Purpose | Program Prefix |
|---|---|---|
| **Sales Ledger** | Customer accounts, invoicing, receipts, statements | `sl*` |
| **Purchase Ledger** | Supplier accounts, invoices, payments, remittance | `pl*` |
| **General Ledger** | Chart of accounts, batch posting, trial balance, P&L | `gl*`, `xl*` |
| **Stock Control** | Inventory items, movements, valuation, reorder | `st*`, `sc*` |
| **Irish Tax (IRS)** | Tax compliance, period reporting, VAT reconciliation | `irs*` |
| **Common/Shared** | Data access layer, file handlers, utilities, menus | `acas*`, `maps*` |

## Architecture: The Entity Quad Pattern

ACAS follows a consistent **four-program pattern** for each business entity:

| Program Suffix | Purpose | Example |
|---|---|---|
| `MT` | Maintenance (interactive screen CRUD) | `salesMT` |
| `LD` | Load (batch ingest from external) | `salesLD` |
| `RES` | Restore (from sequential backup) | `salesRES` |
| `UNL` | Unload (sequential backup export) | `salesUNL` |

Each entity also has its corresponding **Data Access Layer** module that abstracts ISAM file access, allowing dual-mode storage (ISAM files OR MySQL/MariaDB):

| DAL Module | Data File | Purpose |
|---|---|---|
| `acas004` | `slautogen.dat` | Sales auto-generation templates |
| `acas005` | `ledger.dat` | General ledger nominal accounts |
| `acas006` | `posting.dat` | GL posting transactions |
| `acas007` | `batch.dat` | Batch headers |
| `acas008` | `irspost.dat` | IRS posting records |
| `acas010` | `staudit.dat` | Stock audit trail |
| `acas011` | `stockctl.dat` | Stock items |
| `acas012` | `salesled.dat` | Sales customer master |
| `acas013` | `value.dat` | Product analysis values |
| `acas014` | `delivery.dat` | Delivery addresses/notes |
| `acas015` | `analysis.dat` | Product analysis codes |
| `acas016` | `invoice.dat` | Sales invoice headers |
| `acas017` | `delinvno.dat` | Deleted invoice numbers |
| `acas019` | `openitm5.dat` | Purchase open items (remittance) |
| `acas022` | `purchled.dat` | Purchase supplier master |
| `acas026` | `invoice.dat` | Sales invoice headers (alt) |
| `acas029` | `openitm5.dat` | Purchase open items (alt) |
| `acas030` | `slautogen.dat` | Sales auto-generation (alt) |
| `acas032` | `pay.dat` | Payment records |

## Data Layout

All accounting data is stored in **VBISAM indexed sequential files** with fixed-length records and packed decimal (COMP-3) for monetary amounts. The 22 derived copybooks in `derived-copybooks/` describe these record layouts.

**Each derived copybook contains annotations derived from the decompiled code** including:
- Record size and field count (from statistical binary schema analysis)
- Programs that read/write this file (from call graph extraction)
- Reports produced from this file (from string literal analysis)
- Field name hints extracted from column headers and labels in accessing programs
- Related error messages providing business rule context
- Inline field type annotations (confidence level, byte offset, generic type classification)

## How to Read the Annotated Copybooks

Each `derived-copybooks/*-derived.cob` file starts with a comment block. Use this hierarchy when interpreting the fields:

1. **Check PROGRAMS THAT READ/WRITE** — which programs depend on this data structure
2. **Read the FIELD NAME HINTS** — actual names extracted from program string literals
3. **Check RELATED ERROR MESSAGES** — business rules implied by error handling
4. **Read the inline field annotations** — confidence level and generic type classification

## Source Recovery Quality Notes

The derived copybooks were inferred from binary data files with the following accuracy (per `scoring/scoring-report.md`):
- Record sizes: 13/19 exact (68%)
- Type accuracy: 72.5% weighted
- Byte coverage: 44.2% weighted
- Overall: D grade (46.6%)

**Field names are NOT recovered from binary data** — they are inferred from cross-referencing decompiled program string literals (column headers, error messages, report titles) with the data files those programs access. The `FIELD NAME HINTS` sections in each copybook contain the actual recovered names.

## Files in This Repository

```
acas-recovered/
├── CONTEXT.md                  # This file — read first
├── README.md                   # Repository overview
├── decompiled/                 # 263 Ghidra-decompiled .c files
├── derived-copybooks/          # 22 annotated COBOL copybooks (V4)
├── enrichment/                 # Sidecar metadata (call graphs, hints, mappings)
├── data-analysis/              # Hex dumps, schema inference evidence
└── scoring/                    # Accuracy reports comparing to original copybooks
```
