# Copybook Scoring Report

Comparison of derived (inferred) COBOL copybooks against original answer-key copybooks.
This scores how well automated binary analysis recovered the original record layouts
from raw ISAM `.dat` files with no source code available.

**Date:** 2026-04-06
**Files scored:** 19

## Per-File Results

| Data File | Description | Rec Size (D/O) | Size Match | Fields (D/O) | Boundary % | Type % | Coverage % | Notes |
|-----------|-------------|----------------|------------|--------------|------------|--------|------------|-------|
| analysis.dat | Analysis | 36/36 | YES | 3/6 | 50% (3/6) | 100% (3/3) | 100% |  |
| batch.dat | Batch | 96/96 | YES | 21/22 | 32% (7/22) | 86% (6/7) | 72% |  |
| bostkitm.dat | Bill of Stock Items | 72/72 | YES | 11/13 | 62% (8/13) | 62% (5/8) | 88% |  |
| delinvno.dat | Deleted Invoice Nos | 256/19 | NO | 69/3 | 100% (3/3) | 33% (1/3) | 32% | size 256 vs 19 |
| delivery.dat | Delivery | 256/134 | NO | 71/5 | 40% (2/5) | 0% (0/2) | 4% | size 256 vs 134 |
| invoice.dat | Sales Invoice | 137/137 | YES | 23/8 | 50% (4/8) | 75% (3/4) | 17% |  |
| irsacnts.dat | IRS Accounts (NL) | 116/116 | YES | 23/15 | 87% (13/15) | 100% (13/13) | 100% |  |
| irspost.dat | IRS Posting | 79/86 | NO | 4/11 | 9% (1/11) | 0% (0/1) | 52% | size 79 vs 86 |
| ledger.dat | Nominal Ledger | 126/126 | YES | 9/14 | 64% (9/14) | 78% (7/9) | 52% |  |
| openitm3.dat | Open Item 3 (SL) | 118/118 | YES | 26/4 | 50% (2/4) | 100% (2/2) | 40% |  |
| openitm5.dat | Open Item 5 (PL) | 113/113 | YES | 25/4 | 50% (2/4) | 100% (2/2) | 24% |  |
| pay.dat | Payment | 32/238 | NO | 7/53 | 4% (2/53) | 50% (1/2) | 4% | size 32 vs 238 |
| pinvoice.dat | Purchase Invoice | 100/100 | YES | 8/8 | 12% (1/8) | 0% (0/1) | 38% |  |
| posting.dat | Posting/GL | 103/103 | YES | 6/15 | 20% (3/15) | 33% (1/3) | 52% |  |
| purchled.dat | Purchase Ledger | 300/300 | YES | 27/32 | 38% (12/32) | 92% (11/12) | 72% |  |
| salesled.dat | Sales Ledger | 300/300 | YES | 26/40 | 35% (14/40) | 86% (12/14) | 74% |  |
| stockctl.dat | Stock Control | 400/400 | YES | 87/85 | 21% (18/85) | 67% (12/18) | 82% |  |
| system.dat | System Parameters | 1024/1020 | NO | 29/172 | 6% (11/172) | 55% (6/11) | 19% | size 1024 vs 1020 |
| value.dat | Value/Analysis | 256/66 | NO | 70/12 | 42% (5/12) | 40% (2/5) | 24% | size 256 vs 66 |

## Summary Statistics

| Metric | Value |
|--------|-------|
| Files scored | 19 |
| Record size exact matches | 13/19 (68%) |
| Avg field boundary accuracy | 40.6% (simple avg), 23.0% (weighted) |
| Avg type accuracy | 60.9% (simple avg), 72.5% (weighted) |
| Avg byte coverage | 49.8% (simple avg), 44.2% (weighted) |

## Grading

| Dimension | Weighted Score | Grade |
|-----------|---------------|-------|
| Field boundaries | 23.0% | F |
| Type accuracy | 72.5% | C |
| Byte coverage | 44.2% | D |
| **Overall** | **46.6%** | **D** |

### Grade scale

- **A** (90-100%): Excellent -- layout substantially recovered
- **B** (75-89%): Good -- most fields identified, some gaps
- **C** (60-74%): Fair -- partial recovery, needs manual refinement
- **D** (40-59%): Poor -- significant gaps
- **F** (<40%): Failed -- layout not meaningfully recovered

## Detailed Field Comparisons

### analysis.dat (Analysis)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | pa-system | ALPHA | 1 | Analysis-field-1 | ALPHA | 3 | HIT | HIT |
| +1 | pa-first | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +2 | pa-second | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +3 | pa-gl | NUMERIC | 6 | Analysis-field-2 | NUMERIC | 6 | HIT | HIT |
| +9 | pa-desc | ALPHA | 24 | Analysis-field-3 | ALPHA | 27 | HIT | HIT |
| +33 | pa-print | ALPHA | 3 | -- | -- | -- | MISS | -- |

### batch.dat (Batch)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | Ledger | NUMERIC | 1 | Batch-field-1 | NUMERIC | 12 | HIT | HIT |
| +1 | Batch-Nos | NUMERIC | 5 | -- | -- | -- | MISS | -- |
| +6 | Items | NUMERIC | 2 | -- | -- | -- | MISS | -- |
| +8 | Batch-Status | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +9 | Cleared-Status | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +10 | Bcycle | NUMERIC | 2 | -- | -- | -- | MISS | -- |
| +12 | Entered | COMP | 4 | Batch-field-2 | COMP | 1 | HIT | HIT |
| +16 | Proofed | COMP | 4 | -- | -- | -- | MISS | -- |
| +20 | Posted | COMP | 4 | -- | -- | -- | MISS | -- |
| +24 | Stored | COMP | 4 | -- | -- | -- | MISS | -- |
| +28 | Input-Gross | COMP-3 | 6 | -- | -- | -- | MISS | -- |
| +34 | Input-Vat | COMP-3 | 6 | -- | -- | -- | MISS | -- |
| +40 | Actual-Gross | COMP-3 | 6 | -- | -- | -- | MISS | -- |
| +46 | Actual-Vat | COMP-3 | 6 | -- | -- | -- | MISS | -- |
| +52 | Description | ALPHA | 24 | Batch-field-13 | ALPHA | 13 | HIT | HIT |
| +76 | bDefault | NUMERIC | 2 | Batch-field-15 | ALPHA | 4 | HIT | MISS |
| +78 | Convention | ALPHA | 2 | -- | -- | -- | MISS | -- |
| +80 | Batch-Def-AC | NUMERIC | 6 | Batch-field-16 | NUMERIC | 8 | HIT | HIT |
| +86 | Batch-Def-PC | NUMERIC | 2 | -- | -- | -- | MISS | -- |
| +88 | Batch-Def-Code | ALPHA | 2 | Batch-field-17 | ALPHA | 3 | HIT | HIT |
| +90 | Batch-Def-Vat | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +91 | Batch-Start | NUMERIC | 5 | Batch-field-18 | NUMERIC | 5 | HIT | HIT |

### bostkitm.dat (Bill of Stock Items)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | BO-Stk-Cust-No | ALPHA | 7 | Bostkitm-field-1 | ALPHA | 8 | HIT | HIT |
| +7 | BO-Stk-Item-No | ALPHA | 13 | -- | -- | -- | MISS | -- |
| +20 | BO-Serial | NUMERIC | 2 | Bostkitm-field-3 | ALPHA | 12 | HIT | MISS |
| +22 | BO-Stk-PO | ALPHA | 10 | -- | -- | -- | MISS | -- |
| +32 | BO-Stk-Ref | ALPHA | 10 | Bostkitm-field-4 | ALPHA | 10 | HIT | HIT |
| +42 | BO-Stk-Orig-Inv-No | NUMERIC | 8 | Bostkitm-field-5 | NUMERIC | 14 | HIT | HIT |
| +50 | BO-Stk-BO-Qty | NUMERIC | 6 | -- | -- | -- | MISS | -- |
| +56 | BO-Stk-BO-Arr-Date | COMP | 4 | Bostkitm-field-6 | COMP | 4 | HIT | HIT |
| +60 | BO-Stk-Order-Date | COMP | 4 | Bostkitm-field-7 | COMP | 4 | HIT | HIT |
| +64 | BO-Stk-Price | COMP-3 | 5 | Bostkitm-field-8 | ALPHA | 3 | HIT | MISS |
| +69 | BO-Stk-Arrived-Flag | ALPHA | 1 | Bostkitm-field-11 | NUMERIC | 3 | HIT | MISS |
| +70 | BO-Stk-Inv-Type | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +71 | filler | ALPHA | 1 | -- | -- | -- | MISS | -- |

### delinvno.dat (Deleted Invoice Nos)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | Del-Inv-Nos | NUMERIC | 8 | Delinvno-field-1 | COMP | 4 | HIT | MISS |
| +8 | Del-Inv-Dat | COMP | 4 | Delinvno-field-4(1) | COMP | 4 | HIT | HIT |
| +12 | Del-Inv-Cus | ALPHA | 7 | Delinvno-field-4(2) | COMP | 4 | HIT | MISS |

### delivery.dat (Delivery)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | Deliv-Key-Type | ALPHA | 1 | Delivery-field-1 | COMP | 4 | HIT | MISS |
| +1 | Deliv-Purchase-Key | ALPHA | 7 | -- | -- | -- | MISS | -- |
| +8 | Deliv-Name | ALPHA | 30 | Delivery-field-4 | COMP | 4 | HIT | MISS |
| +38 | Deliv-Addr1 | ALPHA | 48 | -- | -- | -- | MISS | -- |
| +86 | Deliv-Addr2 | ALPHA | 48 | -- | -- | -- | MISS | -- |

### invoice.dat (Sales Invoice)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | Invoice-Nos | NUMERIC | 8 | Invoice-field-1 | NUMERIC | 17 | HIT | HIT |
| +8 | Item-Nos | NUMERIC | 2 | -- | -- | -- | MISS | -- |
| +10 | Invoice-Customer | ALPHA | 7 | -- | -- | -- | MISS | -- |
| +17 | Invoice-Date | COMP | 4 | Invoice-field-2 | COMP | 1 | HIT | HIT |
| +21 | filler | ALPHA | 10 | Invoice-field-5 | NUMERIC | 10 | HIT | MISS |
| +31 | Invoice-Type | NUMERIC | 1 | Invoice-field-6 | NUMERIC | 29 | HIT | HIT |
| +32 | filler | ALPHA | 10 | -- | -- | -- | MISS | -- |
| +42 | filler | ALPHA | 95 | -- | -- | -- | MISS | -- |

### irsacnts.dat (IRS Accounts (NL))

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | Owning | NUMERIC | 5 | Irsacnts-field-1 | NUMERIC | 10 | HIT | HIT |
| +5 | Sub-Nominal | NUMERIC | 5 | -- | -- | -- | MISS | -- |
| +10 | Tipe | ALPHA | 1 | Irsacnts-field-2 | ALPHA | 25 | HIT | HIT |
| +11 | NL-Name | ALPHA | 24 | -- | -- | -- | MISS | -- |
| +35 | DR | COMP | 8 | Irsacnts-field-3(1) | COMP | 4 | HIT | HIT |
| +43 | CR | COMP | 8 | Irsacnts-field-3(3) | COMP | 4 | HIT | HIT |
| +51 | DR-Last(1) | COMP | 8 | Irsacnts-field-4(1) | COMP | 4 | HIT | HIT |
| +59 | DR-Last(2) | COMP | 8 | Irsacnts-field-4(3) | COMP | 4 | HIT | HIT |
| +67 | DR-Last(3) | COMP | 8 | Irsacnts-field-5(1) | COMP | 4 | HIT | HIT |
| +75 | DR-Last(4) | COMP | 8 | Irsacnts-field-5(3) | COMP | 4 | HIT | HIT |
| +83 | CR-Last(1) | COMP | 8 | Irsacnts-field-6(1) | COMP | 4 | HIT | HIT |
| +91 | CR-Last(2) | COMP | 8 | Irsacnts-field-6(3) | COMP | 4 | HIT | HIT |
| +99 | CR-Last(3) | COMP | 8 | Irsacnts-field-7(1) | COMP | 4 | HIT | HIT |
| +107 | CR-Last(4) | COMP | 8 | Irsacnts-field-7(3) | COMP | 4 | HIT | HIT |
| +115 | AC | ALPHA | 1 | Irsacnts-field-8 | ALPHA | 1 | HIT | HIT |

### irspost.dat (IRS Posting)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | irs-batch | NUMERIC | 5 | Irspost-field-1 | ALPHA | 34 | HIT | MISS |
| +5 | irs-post-number | NUMERIC | 5 | -- | -- | -- | MISS | -- |
| +10 | irs-post-code | ALPHA | 2 | -- | -- | -- | MISS | -- |
| +12 | irs-post-date | ALPHA | 8 | -- | -- | -- | MISS | -- |
| +20 | irs-post-dr | NUMERIC | 5 | -- | -- | -- | MISS | -- |
| +25 | irs-post-cr | NUMERIC | 5 | -- | -- | -- | MISS | -- |
| +30 | irs-post-amount | NUMERIC | 10 | -- | -- | -- | MISS | -- |
| +40 | irs-post-legend | ALPHA | 32 | -- | -- | -- | MISS | -- |
| +72 | irs-vat-ac-def | NUMERIC | 2 | -- | -- | -- | MISS | -- |
| +74 | irs-post-vat-side | ALPHA | 2 | -- | -- | -- | MISS | -- |
| +76 | irs-vat-amount | NUMERIC | 10 | -- | -- | -- | MISS | -- |

### ledger.dat (Nominal Ledger)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | ledger-nos | NUMERIC | 6 | Ledger-field-1 | ALPHA | 16 | HIT | MISS |
| +6 | ledger-pc | NUMERIC | 2 | -- | -- | -- | MISS | -- |
| +8 | ledger-type | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +9 | ledger-place | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +10 | ledger-level | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +11 | filler | ALPHA | 5 | -- | -- | -- | MISS | -- |
| +16 | ledger-name | ALPHA | 24 | Ledger-field-2 | ALPHA | 24 | HIT | HIT |
| +40 | ledger-balance | COMP-3 | 6 | Ledger-field-3(1) | COMP-3 | 6 | HIT | HIT |
| +46 | ledger-last | COMP-3 | 6 | Ledger-field-3(2) | COMP-3 | 6 | HIT | HIT |
| +52 | ledger-q1 | COMP-3 | 6 | Ledger-field-3(3) | COMP-3 | 6 | HIT | HIT |
| +58 | ledger-q2 | COMP-3 | 6 | Ledger-field-3(4) | COMP-3 | 6 | HIT | HIT |
| +64 | ledger-q3 | COMP-3 | 6 | Ledger-field-3(5) | COMP-3 | 6 | HIT | HIT |
| +70 | ledger-q4 | COMP-3 | 6 | Ledger-field-3(6) | COMP-3 | 6 | HIT | HIT |
| +76 | filler | ALPHA | 50 | Ledger-field-4 | NUMERIC | 50 | HIT | MISS |

### openitm3.dat (Open Item 3 (SL))

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | OI3-Customer | ALPHA | 7 | Openitm3-field-1 | ALPHA | 2 | HIT | HIT |
| +7 | OI3-Invoice | NUMERIC | 8 | -- | -- | -- | MISS | -- |
| +15 | OI3-Date | COMP | 4 | Openitm3-field-3 | COMP | 1 | HIT | HIT |
| +19 | filler | ALPHA | 99 | -- | -- | -- | MISS | -- |

### openitm5.dat (Open Item 5 (PL))

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | oi5-supplier | ALPHA | 7 | Openitm5-field-1 | ALPHA | 2 | HIT | HIT |
| +7 | oi5-invoice | NUMERIC | 8 | -- | -- | -- | MISS | -- |
| +15 | oi5-date | COMP | 4 | Openitm5-field-3 | COMP | 1 | HIT | HIT |
| +19 | filler | ALPHA | 94 | -- | -- | -- | MISS | -- |

### pay.dat (Payment)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | Pay-Supl-Key | ALPHA | 7 | Pay-field-1 | COMP | 4 | HIT | MISS |
| +7 | Pay-Nos | NUMERIC | 2 | -- | -- | -- | MISS | -- |
| +9 | Pay-Cont | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +10 | Pay-Date | COMP | 4 | -- | -- | -- | MISS | -- |
| +14 | Pay-Cheque | COMP | 4 | -- | -- | -- | MISS | -- |
| +18 | Pay-SortCode | COMP | 4 | -- | -- | -- | MISS | -- |
| +22 | Pay-Account | COMP | 4 | -- | -- | -- | MISS | -- |
| +26 | Pay-Gross | COMP-3 | 5 | -- | -- | -- | MISS | -- |
| +31 | Pay-Folio(1) | COMP | 4 | Pay-field-7 | COMP | 1 | HIT | HIT |
| +35 | Pay-Folio(2) | COMP | 4 | -- | -- | -- | MISS | -- |
| +39 | Pay-Folio(3) | COMP | 4 | -- | -- | -- | MISS | -- |
| +43 | Pay-Folio(4) | COMP | 4 | -- | -- | -- | MISS | -- |
| +47 | Pay-Folio(5) | COMP | 4 | -- | -- | -- | MISS | -- |
| +51 | Pay-Folio(6) | COMP | 4 | -- | -- | -- | MISS | -- |
| +55 | Pay-Folio(7) | COMP | 4 | -- | -- | -- | MISS | -- |
| +59 | Pay-Folio(8) | COMP | 4 | -- | -- | -- | MISS | -- |
| +63 | Pay-Folio(9) | COMP | 4 | -- | -- | -- | MISS | -- |
| +67 | Pay-Period(1) | COMP | 1 | -- | -- | -- | MISS | -- |
| +68 | Pay-Period(2) | COMP | 1 | -- | -- | -- | MISS | -- |
| +69 | Pay-Period(3) | COMP | 1 | -- | -- | -- | MISS | -- |
| +70 | Pay-Period(4) | COMP | 1 | -- | -- | -- | MISS | -- |
| +71 | Pay-Period(5) | COMP | 1 | -- | -- | -- | MISS | -- |
| +72 | Pay-Period(6) | COMP | 1 | -- | -- | -- | MISS | -- |
| +73 | Pay-Period(7) | COMP | 1 | -- | -- | -- | MISS | -- |
| +74 | Pay-Period(8) | COMP | 1 | -- | -- | -- | MISS | -- |
| +75 | Pay-Period(9) | COMP | 1 | -- | -- | -- | MISS | -- |
| +76 | Pay-Value(1) | COMP-3 | 5 | -- | -- | -- | MISS | -- |
| +81 | Pay-Value(2) | COMP-3 | 5 | -- | -- | -- | MISS | -- |
| +86 | Pay-Value(3) | COMP-3 | 5 | -- | -- | -- | MISS | -- |
| +91 | Pay-Value(4) | COMP-3 | 5 | -- | -- | -- | MISS | -- |
| +96 | Pay-Value(5) | COMP-3 | 5 | -- | -- | -- | MISS | -- |
| +101 | Pay-Value(6) | COMP-3 | 5 | -- | -- | -- | MISS | -- |
| +106 | Pay-Value(7) | COMP-3 | 5 | -- | -- | -- | MISS | -- |
| +111 | Pay-Value(8) | COMP-3 | 5 | -- | -- | -- | MISS | -- |
| +116 | Pay-Value(9) | COMP-3 | 5 | -- | -- | -- | MISS | -- |
| +121 | Pay-Deduct(1) | COMP-3 | 3 | -- | -- | -- | MISS | -- |
| +124 | Pay-Deduct(2) | COMP-3 | 3 | -- | -- | -- | MISS | -- |
| +127 | Pay-Deduct(3) | COMP-3 | 3 | -- | -- | -- | MISS | -- |
| +130 | Pay-Deduct(4) | COMP-3 | 3 | -- | -- | -- | MISS | -- |
| +133 | Pay-Deduct(5) | COMP-3 | 3 | -- | -- | -- | MISS | -- |
| +136 | Pay-Deduct(6) | COMP-3 | 3 | -- | -- | -- | MISS | -- |
| +139 | Pay-Deduct(7) | COMP-3 | 3 | -- | -- | -- | MISS | -- |
| +142 | Pay-Deduct(8) | COMP-3 | 3 | -- | -- | -- | MISS | -- |
| +145 | Pay-Deduct(9) | COMP-3 | 3 | -- | -- | -- | MISS | -- |
| +148 | Pay-Invoice(1) | ALPHA | 10 | -- | -- | -- | MISS | -- |
| +158 | Pay-Invoice(2) | ALPHA | 10 | -- | -- | -- | MISS | -- |
| +168 | Pay-Invoice(3) | ALPHA | 10 | -- | -- | -- | MISS | -- |
| +178 | Pay-Invoice(4) | ALPHA | 10 | -- | -- | -- | MISS | -- |
| +188 | Pay-Invoice(5) | ALPHA | 10 | -- | -- | -- | MISS | -- |
| +198 | Pay-Invoice(6) | ALPHA | 10 | -- | -- | -- | MISS | -- |
| +208 | Pay-Invoice(7) | ALPHA | 10 | -- | -- | -- | MISS | -- |
| +218 | Pay-Invoice(8) | ALPHA | 10 | -- | -- | -- | MISS | -- |
| +228 | Pay-Invoice(9) | ALPHA | 10 | -- | -- | -- | MISS | -- |

### pinvoice.dat (Purchase Invoice)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | invoice-nos | NUMERIC | 8 | Pinvoice-field-1 | ALPHA | 27 | HIT | MISS |
| +8 | item-nos | NUMERIC | 2 | -- | -- | -- | MISS | -- |
| +10 | invoice-supplier | ALPHA | 7 | -- | -- | -- | MISS | -- |
| +17 | invoice-date | COMP | 4 | -- | -- | -- | MISS | -- |
| +21 | inv-order | ALPHA | 10 | -- | -- | -- | MISS | -- |
| +31 | invoice-type | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +32 | filler | ALPHA | 10 | -- | -- | -- | MISS | -- |
| +42 | filler | ALPHA | 58 | -- | -- | -- | MISS | -- |

### posting.dat (Posting/GL)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | Post-rrn | NUMERIC | 5 | Posting-field-1 | ALPHA | 55 | HIT | MISS |
| +5 | Batch | NUMERIC | 5 | -- | -- | -- | MISS | -- |
| +10 | Post-Number | NUMERIC | 5 | -- | -- | -- | MISS | -- |
| +15 | Post-Code | ALPHA | 2 | -- | -- | -- | MISS | -- |
| +17 | Post-Date | ALPHA | 8 | -- | -- | -- | MISS | -- |
| +25 | Post-DR | NUMERIC | 6 | -- | -- | -- | MISS | -- |
| +31 | DR-PC | NUMERIC | 2 | -- | -- | -- | MISS | -- |
| +33 | Post-CR | NUMERIC | 6 | -- | -- | -- | MISS | -- |
| +39 | CR-PC | NUMERIC | 2 | -- | -- | -- | MISS | -- |
| +41 | Post-Amount | NUMERIC | 10 | -- | -- | -- | MISS | -- |
| +51 | Post-Legend | ALPHA | 32 | -- | -- | -- | MISS | -- |
| +83 | Vat-AC | NUMERIC | 6 | Posting-field-5 | ALPHA | 10 | HIT | MISS |
| +89 | Vat-PC | NUMERIC | 2 | -- | -- | -- | MISS | -- |
| +91 | Post-Vat-Side | ALPHA | 2 | -- | -- | -- | MISS | -- |
| +93 | Vat-Amount | NUMERIC | 10 | Posting-field-6 | NUMERIC | 10 | HIT | HIT |

### purchled.dat (Purchase Ledger)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | Purch-Key | ALPHA | 7 | Purchled-field-1 | ALPHA | 2 | HIT | HIT |
| +7 | purch-status | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +8 | Purch-Notes-Tag | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +9 | purch-name | ALPHA | 30 | Purchled-field-3 | ALPHA | 30 | HIT | HIT |
| +39 | purch-addr1 | ALPHA | 48 | Purchled-field-4 | ALPHA | 96 | HIT | HIT |
| +87 | purch-addr2 | ALPHA | 48 | -- | -- | -- | MISS | -- |
| +135 | purch-phone | ALPHA | 13 | Purchled-field-5 | NUMERIC | 60 | HIT | MISS |
| +148 | purch-ext | ALPHA | 4 | -- | -- | -- | MISS | -- |
| +152 | purch-fax | ALPHA | 13 | -- | -- | -- | MISS | -- |
| +165 | purch-email | ALPHA | 30 | -- | -- | -- | MISS | -- |
| +195 | purch-discount | COMP | 2 | Purchled-field-6 | COMP | 4 | HIT | HIT |
| +197 | purch-credit | COMP | 1 | -- | -- | -- | MISS | -- |
| +198 | purch-sortcode | COMP | 4 | -- | -- | -- | MISS | -- |
| +202 | purch-accountno | COMP | 4 | -- | -- | -- | MISS | -- |
| +206 | purch-limit | COMP | 4 | -- | -- | -- | MISS | -- |
| +210 | purch-activety | COMP | 4 | -- | -- | -- | MISS | -- |
| +214 | purch-last-inv | COMP | 4 | -- | -- | -- | MISS | -- |
| +218 | purch-last-pay | COMP | 4 | -- | -- | -- | MISS | -- |
| +222 | purch-average | COMP | 4 | -- | -- | -- | MISS | -- |
| +226 | purch-create-date | COMP | 4 | -- | -- | -- | MISS | -- |
| +230 | purch-pay-activety | COMP | 4 | -- | -- | -- | MISS | -- |
| +234 | purch-pay-average | COMP | 4 | -- | -- | -- | MISS | -- |
| +238 | purch-pay-worst | COMP | 4 | -- | -- | -- | MISS | -- |
| +242 | purch-current | COMP-3 | 6 | -- | -- | -- | MISS | -- |
| +248 | purch-last | COMP-3 | 6 | Purchled-field-15(1) | COMP-3 | 6 | HIT | HIT |
| +254 | turnover-q1 | COMP-3 | 6 | Purchled-field-15(2) | COMP-3 | 6 | HIT | HIT |
| +260 | turnover-q2 | COMP-3 | 6 | Purchled-field-15(3) | COMP-3 | 6 | HIT | HIT |
| +266 | turnover-q3 | COMP-3 | 6 | Purchled-field-15(4) | COMP-3 | 6 | HIT | HIT |
| +272 | turnover-q4 | COMP-3 | 6 | Purchled-field-15(5) | COMP-3 | 6 | HIT | HIT |
| +278 | purch-unapplied | COMP-3 | 6 | Purchled-field-15(6) | COMP-3 | 6 | HIT | HIT |
| +284 | Purch-Stats-Date | NUMERIC | 4 | Purchled-field-16 | NUMERIC | 16 | HIT | HIT |
| +288 | filler | ALPHA | 12 | -- | -- | -- | MISS | -- |

### salesled.dat (Sales Ledger)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | Sales-Key | ALPHA | 7 | Salesled-field-1 | ALPHA | 2 | HIT | HIT |
| +7 | Sales-Name | ALPHA | 30 | Salesled-field-3 | ALPHA | 30 | HIT | HIT |
| +37 | Sales-Addr1 | ALPHA | 48 | Salesled-field-4 | ALPHA | 96 | HIT | HIT |
| +85 | Sales-Addr2 | ALPHA | 48 | -- | -- | -- | MISS | -- |
| +133 | Sales-Phone | ALPHA | 13 | Salesled-field-5 | NUMERIC | 60 | HIT | MISS |
| +146 | Sales-Ext | ALPHA | 4 | -- | -- | -- | MISS | -- |
| +150 | Sales-Email | ALPHA | 30 | -- | -- | -- | MISS | -- |
| +180 | Sales-Fax | ALPHA | 13 | -- | -- | -- | MISS | -- |
| +193 | Sales-Status | NUMERIC | 1 | Salesled-field-6 | NUMERIC | 13 | HIT | HIT |
| +194 | Sales-Late | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +195 | Sales-Dunning | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +196 | Email-Invoice | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +197 | Email-Statement | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +198 | Email-Letters | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +199 | Delivery-Tag | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +200 | Notes-Tag | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +201 | filler | ALPHA | 3 | -- | -- | -- | MISS | -- |
| +204 | Sales-Credit | NUMERIC | 2 | -- | -- | -- | MISS | -- |
| +206 | Sales-Discount | COMP | 2 | Salesled-field-7(1) | COMP | 4 | HIT | HIT |
| +208 | Sales-Late-Min | COMP | 2 | -- | -- | -- | MISS | -- |
| +210 | Sales-Late-Max | COMP | 2 | Salesled-field-7(2) | COMP | 4 | HIT | HIT |
| +212 | Sales-Limit | COMP | 4 | -- | -- | -- | MISS | -- |
| +216 | Sales-Activety | COMP | 4 | -- | -- | -- | MISS | -- |
| +220 | Sales-Last-Inv | COMP | 4 | -- | -- | -- | MISS | -- |
| +224 | Sales-Last-Pay | COMP | 4 | -- | -- | -- | MISS | -- |
| +228 | Sales-Average | COMP | 4 | -- | -- | -- | MISS | -- |
| +232 | Sales-Pay-Activety | COMP | 4 | -- | -- | -- | MISS | -- |
| +236 | Sales-Pay-Average | COMP | 4 | -- | -- | -- | MISS | -- |
| +240 | Sales-Pay-Worst | COMP | 4 | -- | -- | -- | MISS | -- |
| +244 | Sales-Create-Date | COMP | 4 | -- | -- | -- | MISS | -- |
| +248 | Sales-Current | COMP-3 | 6 | -- | -- | -- | MISS | -- |
| +254 | Sales-Last | COMP-3 | 6 | Salesled-field-14(1) | COMP-3 | 6 | HIT | HIT |
| +260 | Turnover-Q1 | COMP-3 | 6 | Salesled-field-14(2) | COMP-3 | 6 | HIT | HIT |
| +266 | Turnover-Q2 | COMP-3 | 6 | Salesled-field-14(3) | COMP-3 | 6 | HIT | HIT |
| +272 | Turnover-Q3 | COMP-3 | 6 | Salesled-field-14(4) | COMP-3 | 6 | HIT | HIT |
| +278 | Turnover-Q4 | COMP-3 | 6 | Salesled-field-14(5) | COMP-3 | 6 | HIT | HIT |
| +284 | Sales-Unapplied | COMP-3 | 6 | Salesled-field-14(6) | COMP-3 | 6 | HIT | HIT |
| +290 | Sales-Stats-Date | NUMERIC | 4 | Salesled-field-15 | ALPHA | 10 | HIT | MISS |
| +294 | Sales-Partial-Ship-Flag | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +295 | filler | ALPHA | 5 | -- | -- | -- | MISS | -- |

### stockctl.dat (Stock Control)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | Stock-Key | ALPHA | 13 | Stockctl-field-1 | ALPHA | 13 | HIT | HIT |
| +13 | Stock-Abrev-Key | ALPHA | 7 | Stockctl-field-2 | ALPHA | 9 | HIT | HIT |
| +20 | Stock-Supplier-P1 | ALPHA | 7 | -- | -- | -- | MISS | -- |
| +27 | Stock-Supplier-P2 | ALPHA | 7 | -- | -- | -- | MISS | -- |
| +34 | Stock-Supplier-P3 | ALPHA | 7 | -- | -- | -- | MISS | -- |
| +41 | Stock-Desc | ALPHA | 32 | Stockctl-field-4 | ALPHA | 45 | HIT | HIT |
| +73 | Stock-Construct-Item | ALPHA | 13 | -- | -- | -- | MISS | -- |
| +86 | Stock-Location | ALPHA | 10 | Stockctl-field-5 | ALPHA | 10 | HIT | HIT |
| +96 | Stock-pa-System | ALPHA | 1 | Stockctl-field-6 | ALPHA | 7 | HIT | HIT |
| +97 | Stock-pa-First | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +98 | Stock-pa-Second | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +99 | Stock-sa-System | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +100 | Stock-sa-First | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +101 | Stock-sa-Second | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +102 | Stock-Services-Flag | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +103 | Stock-Last-Actual-Cost | COMP-3 | 5 | Stockctl-field-7 | COMP | 4 | HIT | MISS |
| +108 | Stock-Arrived-Date | COMP | 4 | Stockctl-field-9 | NUMERIC | 4 | HIT | MISS |
| +112 | filler | ALPHA | 4 | Stockctl-field-10(1) | COMP | 4 | HIT | MISS |
| +116 | Stock-Construct-Bundle | COMP | 4 | Stockctl-field-10(2) | COMP | 4 | HIT | HIT |
| +120 | Stock-Under-Construction | COMP | 4 | Stockctl-field-10(3) | COMP | 4 | HIT | HIT |
| +124 | Stock-Work-in-Progress | COMP | 4 | Stockctl-field-10(4) | COMP | 4 | HIT | HIT |
| +128 | Stock-ReOrder-Pnt | COMP | 4 | Stockctl-field-11 | ALPHA | 3 | HIT | MISS |
| +132 | Stock-Std-ReOrder | COMP | 4 | Stockctl-field-13 | ALPHA | 3 | HIT | MISS |
| +136 | Stock-Back-Ordered | COMP | 4 | Stockctl-field-15(1) | COMP | 4 | HIT | HIT |
| +140 | Stock-On-Order | COMP | 4 | Stockctl-field-15(2) | COMP | 4 | HIT | HIT |
| +144 | Stock-Held | COMP | 4 | Stockctl-field-15(3) | COMP | 4 | HIT | HIT |
| +148 | Stock-Pre-Sales | COMP | 4 | Stockctl-field-15(4) | COMP | 4 | HIT | HIT |
| +152 | Stock-Retail | COMP-3 | 5 | Stockctl-field-16 | COMP | 2 | HIT | MISS |
| +157 | Stock-Cost | COMP-3 | 6 | -- | -- | -- | MISS | -- |
| +163 | Stock-Value | COMP-3 | 6 | -- | -- | -- | MISS | -- |
| +169 | Stock-Order-Due | COMP | 4 | -- | -- | -- | MISS | -- |
| +173 | Stock-Order-Date | COMP | 4 | -- | -- | -- | MISS | -- |
| +177 | Stock-Adds | COMP | 4 | -- | -- | -- | MISS | -- |
| +181 | Stock-Deducts | COMP | 4 | -- | -- | -- | MISS | -- |
| +185 | Stock-Wip-Adds | COMP | 4 | -- | -- | -- | MISS | -- |
| +189 | Stock-Wip-Deds | COMP | 4 | -- | -- | -- | MISS | -- |
| +193 | Stock-TD-Adds(1) | COMP | 4 | -- | -- | -- | MISS | -- |
| +197 | Stock-TD-Adds(2) | COMP | 4 | -- | -- | -- | MISS | -- |
| +201 | Stock-TD-Adds(3) | COMP | 4 | -- | -- | -- | MISS | -- |
| +205 | Stock-TD-Adds(4) | COMP | 4 | -- | -- | -- | MISS | -- |
| +209 | Stock-TD-Adds(5) | COMP | 4 | -- | -- | -- | MISS | -- |
| +213 | Stock-TD-Adds(6) | COMP | 4 | -- | -- | -- | MISS | -- |
| +217 | Stock-TD-Adds(7) | COMP | 4 | -- | -- | -- | MISS | -- |
| +221 | Stock-TD-Adds(8) | COMP | 4 | -- | -- | -- | MISS | -- |
| +225 | Stock-TD-Adds(9) | COMP | 4 | -- | -- | -- | MISS | -- |
| +229 | Stock-TD-Adds(10) | COMP | 4 | -- | -- | -- | MISS | -- |
| +233 | Stock-TD-Adds(11) | COMP | 4 | -- | -- | -- | MISS | -- |
| +237 | Stock-TD-Adds(12) | COMP | 4 | -- | -- | -- | MISS | -- |
| +241 | Stock-TD-Deds(1) | COMP | 4 | -- | -- | -- | MISS | -- |
| +245 | Stock-TD-Deds(2) | COMP | 4 | -- | -- | -- | MISS | -- |
| +249 | Stock-TD-Deds(3) | COMP | 4 | -- | -- | -- | MISS | -- |
| +253 | Stock-TD-Deds(4) | COMP | 4 | -- | -- | -- | MISS | -- |
| +257 | Stock-TD-Deds(5) | COMP | 4 | -- | -- | -- | MISS | -- |
| +261 | Stock-TD-Deds(6) | COMP | 4 | -- | -- | -- | MISS | -- |
| +265 | Stock-TD-Deds(7) | COMP | 4 | -- | -- | -- | MISS | -- |
| +269 | Stock-TD-Deds(8) | COMP | 4 | -- | -- | -- | MISS | -- |
| +273 | Stock-TD-Deds(9) | COMP | 4 | -- | -- | -- | MISS | -- |
| +277 | Stock-TD-Deds(10) | COMP | 4 | -- | -- | -- | MISS | -- |
| +281 | Stock-TD-Deds(11) | COMP | 4 | -- | -- | -- | MISS | -- |
| +285 | Stock-TD-Deds(12) | COMP | 4 | -- | -- | -- | MISS | -- |
| +289 | Stock-TD-Wip-Adds(1) | COMP | 4 | -- | -- | -- | MISS | -- |
| +293 | Stock-TD-Wip-Adds(2) | COMP | 4 | -- | -- | -- | MISS | -- |
| +297 | Stock-TD-Wip-Adds(3) | COMP | 4 | -- | -- | -- | MISS | -- |
| +301 | Stock-TD-Wip-Adds(4) | COMP | 4 | -- | -- | -- | MISS | -- |
| +305 | Stock-TD-Wip-Adds(5) | COMP | 4 | -- | -- | -- | MISS | -- |
| +309 | Stock-TD-Wip-Adds(6) | COMP | 4 | -- | -- | -- | MISS | -- |
| +313 | Stock-TD-Wip-Adds(7) | COMP | 4 | -- | -- | -- | MISS | -- |
| +317 | Stock-TD-Wip-Adds(8) | COMP | 4 | -- | -- | -- | MISS | -- |
| +321 | Stock-TD-Wip-Adds(9) | COMP | 4 | -- | -- | -- | MISS | -- |
| +325 | Stock-TD-Wip-Adds(10) | COMP | 4 | -- | -- | -- | MISS | -- |
| +329 | Stock-TD-Wip-Adds(11) | COMP | 4 | -- | -- | -- | MISS | -- |
| +333 | Stock-TD-Wip-Adds(12) | COMP | 4 | -- | -- | -- | MISS | -- |
| +337 | Stock-TD-Wip-Deds(1) | COMP | 4 | -- | -- | -- | MISS | -- |
| +341 | Stock-TD-Wip-Deds(2) | COMP | 4 | -- | -- | -- | MISS | -- |
| +345 | Stock-TD-Wip-Deds(3) | COMP | 4 | -- | -- | -- | MISS | -- |
| +349 | Stock-TD-Wip-Deds(4) | COMP | 4 | -- | -- | -- | MISS | -- |
| +353 | Stock-TD-Wip-Deds(5) | COMP | 4 | -- | -- | -- | MISS | -- |
| +357 | Stock-TD-Wip-Deds(6) | COMP | 4 | -- | -- | -- | MISS | -- |
| +361 | Stock-TD-Wip-Deds(7) | COMP | 4 | -- | -- | -- | MISS | -- |
| +365 | Stock-TD-Wip-Deds(8) | COMP | 4 | -- | -- | -- | MISS | -- |
| +369 | Stock-TD-Wip-Deds(9) | COMP | 4 | -- | -- | -- | MISS | -- |
| +373 | Stock-TD-Wip-Deds(10) | COMP | 4 | -- | -- | -- | MISS | -- |
| +377 | Stock-TD-Wip-Deds(11) | COMP | 4 | -- | -- | -- | MISS | -- |
| +381 | Stock-TD-Wip-Deds(12) | COMP | 4 | -- | -- | -- | MISS | -- |
| +385 | filler | ALPHA | 15 | -- | -- | -- | MISS | -- |

### system.dat (System Parameters)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | System-Record-Version-Prime | COMP | 1 | System-field-1 | COMP | 4 | HIT | HIT |
| +1 | System-Record-Version-Secondary | COMP | 1 | -- | -- | -- | MISS | -- |
| +2 | Vat-Rate-1 | COMP | 2 | -- | -- | -- | MISS | -- |
| +4 | Vat-Rate-2 | COMP | 2 | System-field-2 | COMP | 4 | HIT | HIT |
| +6 | Vat-Rate-3 | COMP | 2 | -- | -- | -- | MISS | -- |
| +8 | Vat-Rate-4 | COMP | 2 | System-field-3 | COMP-3 | 3 | HIT | MISS |
| +10 | Vat-Rate-5 | COMP | 2 | -- | -- | -- | MISS | -- |
| +12 | Cyclea | COMP | 1 | -- | -- | -- | MISS | -- |
| +13 | Period | COMP | 1 | -- | -- | -- | MISS | -- |
| +14 | Page-Lines | COMP | 1 | -- | -- | -- | MISS | -- |
| +15 | Next-Invoice | COMP | 4 | -- | -- | -- | MISS | -- |
| +19 | Run-Date | COMP | 4 | System-field-6 | ALPHA | 4 | HIT | MISS |
| +23 | Start-Date | COMP | 4 | System-field-7 | COMP | 2 | HIT | HIT |
| +27 | End-Date | COMP | 4 | -- | -- | -- | MISS | -- |
| +31 | Usera | ALPHA | 32 | -- | -- | -- | MISS | -- |
| +63 | User-Code | ALPHA | 32 | -- | -- | -- | MISS | -- |
| +95 | Address-1 | ALPHA | 24 | -- | -- | -- | MISS | -- |
| +119 | Address-2 | ALPHA | 24 | -- | -- | -- | MISS | -- |
| +143 | Address-3 | ALPHA | 24 | -- | -- | -- | MISS | -- |
| +167 | Address-4 | ALPHA | 24 | -- | -- | -- | MISS | -- |
| +191 | Post-Code | ALPHA | 12 | -- | -- | -- | MISS | -- |
| +203 | Country | ALPHA | 24 | -- | -- | -- | MISS | -- |
| +227 | Print-Spool-Name | ALPHA | 48 | -- | -- | -- | MISS | -- |
| +275 | filler | ALPHA | 32 | -- | -- | -- | MISS | -- |
| +307 | Pass-Value | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +308 | Level-1 | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +309 | Level-2 | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +310 | Level-3 | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +311 | Level-4 | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +312 | Level-5 | NUMERIC | 1 | System-field-19 | NUMERIC | 58 | HIT | HIT |
| +313 | Level-6 | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +314 | Pass-Word | ALPHA | 4 | -- | -- | -- | MISS | -- |
| +318 | Host | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +319 | Op-System | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +320 | Current-Quarter | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +321 | File-System-Used | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +322 | File-Duplicates-In-Use | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +323 | Maps-Ser-xx | ALPHA | 2 | -- | -- | -- | MISS | -- |
| +325 | Maps-Ser-nn | COMP | 2 | -- | -- | -- | MISS | -- |
| +327 | Date-Form | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +328 | Data-Capture-Used | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +329 | RDBMS-DB-Name | ALPHA | 12 | -- | -- | -- | MISS | -- |
| +341 | RDBMS-User | ALPHA | 12 | -- | -- | -- | MISS | -- |
| +353 | RDBMS-Passwd | ALPHA | 12 | -- | -- | -- | MISS | -- |
| +365 | VAT-Reg-Number | ALPHA | 11 | -- | -- | -- | MISS | -- |
| +376 | Param-Restrict | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +377 | RDBMS-Port | ALPHA | 5 | -- | -- | -- | MISS | -- |
| +382 | RDBMS-Host | ALPHA | 32 | -- | -- | -- | MISS | -- |
| +414 | RDBMS-Socket | ALPHA | 64 | -- | -- | -- | MISS | -- |
| +478 | Stats-Date-Period | NUMERIC | 4 | -- | -- | -- | MISS | -- |
| +482 | Company-Email | ALPHA | 30 | -- | -- | -- | MISS | -- |
| +512 | P-C | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +513 | P-C-Grouped | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +514 | P-C-Level | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +515 | Comps | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +516 | Comps-Active | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +517 | M-V | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +518 | Arch | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +519 | Trans-Print | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +520 | Trans-Printed | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +521 | Header-Level | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +522 | Sales-Range | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +523 | Purchase-Range | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +524 | Vat | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +525 | Batch-Id | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +526 | Ledger-2nd-Index | ALPHA | 1 | System-field-22 | NUMERIC | 6 | HIT | MISS |
| +527 | IRS-Instead | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +528 | Ledger-Sec | COMP | 2 | -- | -- | -- | MISS | -- |
| +530 | Updates | COMP | 2 | -- | -- | -- | MISS | -- |
| +532 | Postings | COMP | 2 | System-field-23 | NUMERIC | 65 | HIT | MISS |
| +534 | Next-Batch | COMP | 2 | -- | -- | -- | MISS | -- |
| +536 | Extra-Charge-Ac | COMP | 4 | -- | -- | -- | MISS | -- |
| +540 | Vat-Ac | COMP | 4 | -- | -- | -- | MISS | -- |
| +544 | Print-Spool-Name2 | ALPHA | 48 | -- | -- | -- | MISS | -- |
| +592 | Next-Folio | COMP | 4 | -- | -- | -- | MISS | -- |
| +596 | BL-Pay-Ac | COMP | 4 | -- | -- | -- | MISS | -- |
| +600 | P-Creditors | COMP | 4 | -- | -- | -- | MISS | -- |
| +604 | BL-Purch-Ac | COMP | 4 | -- | -- | -- | MISS | -- |
| +608 | BL-End-Cycle-Date | COMP | 4 | -- | -- | -- | MISS | -- |
| +612 | BL-Next-Batch | COMP | 2 | -- | -- | -- | MISS | -- |
| +614 | Age-To-Pay | COMP | 1 | -- | -- | -- | MISS | -- |
| +615 | Purchase-Ledger | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +616 | PL-Delim | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +617 | Entry-Level | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +618 | P-Flag-A | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +619 | P-Flag-I | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +620 | P-Flag-P | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +621 | PL-Stock-Link | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +622 | Print-Spool-Name3 | ALPHA | 48 | -- | -- | -- | MISS | -- |
| +670 | PL-Autogen | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +671 | PL-Next-Rec | COMP | 2 | -- | -- | -- | MISS | -- |
| +673 | filler | ALPHA | 7 | -- | -- | -- | MISS | -- |
| +680 | Sales-Ledger | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +681 | SL-Delim | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +682 | Oi-3-Flag | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +683 | Cust-Flag | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +684 | Oi-5-Flag | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +685 | S-Flag-Oi-3 | ALPHA | 1 | System-field-25 | NUMERIC | 104 | HIT | MISS |
| +686 | Full-Invoicing | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +687 | S-Flag-A | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +688 | S-Flag-I | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +689 | S-Flag-P | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +690 | SL-Dunning | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +691 | SL-Charges | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +692 | Sl-Own-Nos | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +693 | SL-Stats-Run | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +694 | Sl-Day-Book | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +695 | invoicer | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +696 | Extra-Desc | ALPHA | 14 | -- | -- | -- | MISS | -- |
| +710 | Extra-Type | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +711 | Extra-Print | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +712 | SL-Stock-Link | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +713 | SL-Stock-Audit | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +714 | SL-Late-Per | COMP | 2 | -- | -- | -- | MISS | -- |
| +716 | SL-Disc | COMP | 2 | -- | -- | -- | MISS | -- |
| +718 | Extra-Rate | COMP | 2 | -- | -- | -- | MISS | -- |
| +720 | SL-Days-1 | COMP | 1 | -- | -- | -- | MISS | -- |
| +721 | SL-Days-2 | COMP | 1 | -- | -- | -- | MISS | -- |
| +722 | SL-Days-3 | COMP | 1 | -- | -- | -- | MISS | -- |
| +723 | SL-Credit | COMP | 1 | -- | -- | -- | MISS | -- |
| +724 | filler | COMP | 2 | -- | -- | -- | MISS | -- |
| +726 | SL-Min | COMP | 2 | -- | -- | -- | MISS | -- |
| +728 | SL-Max | COMP | 2 | -- | -- | -- | MISS | -- |
| +730 | PF-Retention | COMP | 2 | -- | -- | -- | MISS | -- |
| +732 | First-Sl-Batch | COMP | 2 | -- | -- | -- | MISS | -- |
| +734 | First-Sl-Inv | COMP | 4 | -- | -- | -- | MISS | -- |
| +738 | SL-Limit | COMP | 4 | -- | -- | -- | MISS | -- |
| +742 | SL-Pay-Ac | COMP | 4 | -- | -- | -- | MISS | -- |
| +746 | S-Debtors | COMP | 4 | -- | -- | -- | MISS | -- |
| +750 | SL-Sales-Ac | COMP | 4 | -- | -- | -- | MISS | -- |
| +754 | S-End-Cycle-Date | COMP | 4 | -- | -- | -- | MISS | -- |
| +758 | SL-VAT-Printed | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +759 | SL-Invoice-Lines | NUMERIC | 2 | -- | -- | -- | MISS | -- |
| +761 | SL-Autogen | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +762 | SL-Next-Rec | COMP | 2 | -- | -- | -- | MISS | -- |
| +764 | SL-BO-Flag | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +765 | SL-BO-Default | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +766 | filler | ALPHA | 14 | -- | -- | -- | MISS | -- |
| +780 | GL-BL-Pay-Ac | COMP | 4 | -- | -- | -- | MISS | -- |
| +784 | GL-P-Creditors | COMP | 4 | -- | -- | -- | MISS | -- |
| +788 | GL-BL-Purch-Ac | COMP | 4 | -- | -- | -- | MISS | -- |
| +792 | GL-SL-Pay-Ac | COMP | 4 | -- | -- | -- | MISS | -- |
| +796 | GL-S-Debtors | COMP | 4 | -- | -- | -- | MISS | -- |
| +800 | GL-SL-Sales-Ac | COMP | 4 | -- | -- | -- | MISS | -- |
| +804 | Stk-Abrev-Ref | ALPHA | 6 | -- | -- | -- | MISS | -- |
| +810 | Stk-Debug | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +811 | Stk-Manu-Used | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +812 | Stk-OE-Used | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +813 | Stk-Audit-Used | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +814 | Stk-Mov-Audit | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +815 | Stk-Period-Cur | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +816 | Stk-Period-dat | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +817 | filler | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +818 | Stock-Control | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +819 | Stk-Averaging | NUMERIC | 1 | System-field-27 | NUMERIC | 82 | HIT | HIT |
| +820 | Stk-Activity-Rep-Run | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +821 | Stk-BO-Active | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +822 | Stk-Page-Lines | COMP | 1 | -- | -- | -- | MISS | -- |
| +823 | Stk-Audit-No | COMP | 1 | -- | -- | -- | MISS | -- |
| +824 | FILLER | ALPHA | 68 | -- | -- | -- | MISS | -- |
| +892 | Client | ALPHA | 24 | -- | -- | -- | MISS | -- |
| +916 | Next-Post | NUMERIC | 5 | -- | -- | -- | MISS | -- |
| +921 | vat1 | NUMERIC | 4 | -- | -- | -- | MISS | -- |
| +925 | vat2 | NUMERIC | 4 | System-field-29 | NUMERIC | 99 | HIT | HIT |
| +929 | vat3 | NUMERIC | 4 | -- | -- | -- | MISS | -- |
| +933 | IRS-Pass-Value | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +934 | Save-Sequ | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +935 | System-Work-Group | ALPHA | 18 | -- | -- | -- | MISS | -- |
| +953 | PL-App-Created | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +954 | PL-Approp-AC6 | NUMERIC | 6 | -- | -- | -- | MISS | -- |
| +960 | 1st-Time-Flag | NUMERIC | 1 | -- | -- | -- | MISS | -- |
| +961 | FILLER | ALPHA | 59 | -- | -- | -- | MISS | -- |

### value.dat (Value/Analysis)

| Offset | Original Field | Orig Type | Orig Size | Derived Match | Der Type | Der Size | Boundary | Type |
|--------|---------------|-----------|-----------|---------------|----------|----------|----------|------|
| +0 | va-system | ALPHA | 1 | Value-field-1 | COMP | 4 | HIT | MISS |
| +1 | va-first | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +2 | va-second | ALPHA | 1 | -- | -- | -- | MISS | -- |
| +3 | va-gl | NUMERIC | 6 | -- | -- | -- | MISS | -- |
| +9 | va-desc | ALPHA | 24 | -- | -- | -- | MISS | -- |
| +33 | va-print | ALPHA | 3 | -- | -- | -- | MISS | -- |
| +36 | va-t-this | COMP | 4 | Value-field-6(2) | COMP | 4 | HIT | HIT |
| +40 | va-t-last | COMP | 4 | Value-field-6(3) | COMP | 4 | HIT | HIT |
| +44 | va-t-year | COMP | 4 | Value-field-7 | ALPHA | 3 | HIT | MISS |
| +48 | va-v-this | COMP-3 | 6 | Value-field-9 | COMP | 4 | HIT | MISS |
| +54 | va-v-last | COMP-3 | 6 | -- | -- | -- | MISS | -- |
| +60 | va-v-year | COMP-3 | 6 | -- | -- | -- | MISS | -- |
