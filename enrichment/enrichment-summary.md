# ACAS Decompiled Code Enrichment Summary

**Date:** 2026-04-10
**Files analyzed:** 263

## Module Distribution

| Module | Programs |
|---|---|
| Common/Shared | 151 |
| Sales Ledger | 36 |
| Purchase Ledger | 33 |
| General Ledger | 18 |
| Irish Tax | 15 |
| Stock Control | 10 |

## String Literal Extraction

| Category | Count |
|---|---|
| Column headers | 67 |
| Field labels | 53 |
| Error messages | 685 |
| Report titles | 29 |
| Other | 462 |
| **Total** | **1296** |

## Data File Cross-Reference

| Data File | Programs | Modules | Field Hints |
|---|---|---|---|
| analysis | 82 | Common/Shared, General Ledger, Purchase Ledger, Sales Ledger, Stock Control | 0 |
| batch | 82 | Common/Shared, General Ledger, Purchase Ledger, Sales Ledger, Stock Control | 32 |
| delinvno | 89 | Common/Shared, General Ledger, Purchase Ledger, Sales Ledger, Stock Control | 0 |
| delivery | 82 | Common/Shared, General Ledger, Purchase Ledger, Sales Ledger, Stock Control | 0 |
| invoice | 108 | Common/Shared, General Ledger, Purchase Ledger, Sales Ledger, Stock Control | 74 |
| irsacnts | 6 | Common/Shared | 22 |
| irspost | 91 | Common/Shared, General Ledger, Irish Tax, Purchase Ledger, Sales Ledger, Stock Control | 22 |
| ledger | 90 | Common/Shared, General Ledger, Purchase Ledger, Sales Ledger, Stock Control | 33 |
| openitm3 | 30 | Common/Shared, Purchase Ledger, Sales Ledger | 58 |
| openitm5 | 89 | Common/Shared, General Ledger, Purchase Ledger, Sales Ledger, Stock Control | 63 |
| pay | 78 | Common/Shared, General Ledger, Purchase Ledger, Sales Ledger, Stock Control | 0 |
| posting | 94 | Common/Shared, General Ledger, Irish Tax, Purchase Ledger, Sales Ledger, Stock Control | 32 |
| purchled | 84 | Common/Shared, General Ledger, Purchase Ledger, Sales Ledger, Stock Control | 54 |
| salesled | 84 | Common/Shared, General Ledger, Purchase Ledger, Sales Ledger, Stock Control | 38 |
| slautogen | 79 | Common/Shared, General Ledger, Purchase Ledger, Sales Ledger, Stock Control | 2 |
| staudit | 80 | Common/Shared, General Ledger, Purchase Ledger, Sales Ledger, Stock Control | 7 |
| stockctl | 89 | Common/Shared, General Ledger, Purchase Ledger, Sales Ledger, Stock Control | 10 |
| system | 72 | Common/Shared | 2 |
| value | 82 | Common/Shared, General Ledger, Purchase Ledger, Sales Ledger, Stock Control | 0 |

## Call Graph Statistics

- Unique call targets: 69
- Most-called programs:
  - `acas000`: called by 81 programs
  - `acas008`: called by 81 programs
  - `ACAS__Sysout`: called by 79 programs
  - `acas012`: called by 73 programs
  - `acas022`: called by 73 programs
  - `acas010`: called by 73 programs
  - `acas015`: called by 72 programs
  - `acas023`: called by 72 programs
  - `acas014`: called by 72 programs
  - `acas007`: called by 72 programs
  - `acas006`: called by 72 programs
  - `acas005`: called by 72 programs
  - `acas019`: called by 72 programs
  - `acas029`: called by 72 programs
  - `acas032`: called by 72 programs

## Field Name Hints Per Data File

### batch

- **----------** (from: gl051)
- **-------------Legend------------** (from: gl072)
- **---Credit--** (from: gl072)
- **---Date--- --Debit--** (from: gl051)
- **---Debit---** (from: gl072)
- **--Balance--** (from: gl072)
- **--Credit-** (from: gl051)
- **--Date--** (from: gl072)
- **<--------This  Year-------->** (from: gl120)
- **Account** (from: gl072)
- **Batch** (from: gl060, gl070)
- **Br/P C** (from: gl072)
- **C** (from: gl090a)
- **Code** (from: gl051)
- **Credit** (from: gl090a, gl090b)
- **Debit** (from: gl090a, gl090b)
- **For the period to** (from: gl120)
- **GL03A Requested account already exists** (from: gl030)
- **GL03B Got error on writing new GL record, reply=** (from: gl030)
- **Last** (from: gl060, gl070)
- **Ledger** (from: gl060, gl070)
- **Ledger - Print** (from: gl105)
- **Net Amount** (from: gl051)
- **Number** (from: gl051)
- **Number        Name** (from: gl030)
- **Profit & Loss Account** (from: gl120)
- **Redit** (from: gl090a)
- **Status** (from: gl060, gl070)
- **Trans** (from: gl072)
- **VAT Account** (from: gl051)
- **VAT Amount** (from: gl051)
- **VAT Side** (from: gl051)

### invoice

- **30 +** (from: pl910, pl930)
- **60 +** (from: pl910, pl930)
- **90 +** (from: pl910, pl930)
- **<------------ Payee ------------->** (from: pl950)
- **<------------- T u r n o v e r ------------> <--Purchases-->** (from: pl170)
- **<---Net-->** (from: sl050, sl820)
- **<---Net-->  <---Vat-->  <--Gross->** (from: sl140)
- **<---Vat-->** (from: sl050, sl820)
- **<--Date of Last-->** (from: pl170)
- **<--Gross->** (from: sl050, sl820)
- **<--Value-->** (from: pl950)
- **Account <<<** (from: pl020, pl030, sl910, sl920)
- **Acct No          Name** (from: pl170)
- **Agen-Invoice-File** (from: acas004, acas030, plautogenRES, plautogenUNL, slautogenRES, slautogenUNL)
- **Agen-Invoice-File-Seq** (from: slautogenRES, slautogenUNL)
- **Anal Vat** (from: sl050, sl820)
- **Apportioned** (from: pl100, sl100)
- **Carriage** (from: pl050, pl140, sl050, sl140, sl820)
- **Cheque Nos** (from: pl950)
- **Code** (from: pl130, sl130)
- **Credit Note <<<** (from: pl020, pl030)
- **Credit Note <<<Pro-Forma <<<** (from: sl910, sl920)
- **Credit Notes** (from: pl050, sl050, sl820)
- **Credit Terms** (from: pl170)
- **Current** (from: pl130, pl910, pl930, sl130)
- **Date** (from: pl910, pl930)
- **Days** (from: pl170)
- **Deduction** (from: pl100, sl100)
- **Discount** (from: sl050, sl140, sl820)
- **Do you wish to force processing in Customer / item order Only (Y/N) ?** (from: sl910)
- **Email-Print-File** (from: sl930)
- **Enter characters in positions to match** (from: pl170, pl190)
- **Enter number of invoices & operator** (from: pl170, pl190)
- **Folio M** (from: pl910, pl930)
- **Goods** (from: pl050, pl140, sl050, sl140, sl820)
- **Gross** (from: pl050, pl140, sl050, sl140, sl820)
- **Invoice** (from: pl170, pl910, pl930)
- **Invoice-File** (from: acas016, acas026, acasconvert3, plinvoiceRES, plinvoiceUNL, slinvoiceRES, slinvoiceUNL)
- **Invoice-File-Seq** (from: slinvoiceRES, slinvoiceUNL)
- **Invoices** (from: pl050, sl050, sl820)
- **Item Description** (from: sl950)
- **Last** (from: pl170)
- **Limit** (from: pl170)
- **Mvmt Average** (from: pl170)
- **Net** (from: pl050, pl140, sl050, sl140, sl820)
- **New Balance** (from: pl100, sl100)
- **Number   Supplier** (from: pl910)
- **Old Balance** (from: pl100, sl100)
- **Old-Invoice-File** (from: acasconvert3)
- **PLA12 Error on analMT processing** (from: pl070)
- **PLA14 Error on valueMT processing** (from: pl070)
- **Payment** (from: pl100, pl170, sl100)
- **Previous** (from: pl130, sl130)
- **Process Back Orders as there are nnn to Invoice ? [ ]** (from: sl910)
- **Proformas** (from: sl050, sl820)
- **Prompt Pay** (from: pl050, pl140, sl050, sl140, sl820)
- **Purchase Ledger Dump** (from: pl190)
- **Qtr 1** (from: pl170)
- **Qtr 2** (from: pl170)
- **Qtr 3** (from: pl170)
- **Qtr 4 Current** (from: pl170)
- **Receipt <<<** (from: pl020, pl030, sl910, sl920)
- **Receipts** (from: pl050, sl050, sl820)
- **Temp-Invoice-File** (from: xl150)
- **There are nnn / nnn items that need to be processed in DATE order** (from: sl910)
- **Total** (from: pl910, pl930)
- **Total to Pay** (from: pl910, pl930)
- **Trans. Amount** (from: pl130, sl130)
- **V.A.T. Reconciliation** (from: pl050, sl050, sl820)
- **Vat** (from: pl050, pl140, sl050, sl140, sl820)
- **Would you like to see a list of BO items ? [ ]** (from: sl910)
- **Y. to D** (from: pl130, sl130)
- **Year To Date** (from: sl130)
- **Year to Date** (from: pl130)

### irsacnts

- **---Account---** (from: irs050)
- **AUG SEPT** (from: irs090)
- **Account     ----------Name----------** (from: irs040)
- **Code** (from: irs050)
- **DEC** (from: irs090)
- **Date** (from: irs050)
- **FEB MARCHAPRIL MAY** (from: irs090)
- **JAN** (from: irs090)
- **JUNEJULY** (from: irs090)
- **NOV** (from: irs090)
- **Net** (from: irs050)
- **Net Amount** (from: irs050)
- **Note that above values are subject to rounding** (from: irs090)
- **OCT** (from: irs090)
- **Press return to continue or Esc to quit** (from: irs050)
- **Return for next screen or <X> to exit....[ ]** (from: irs050)
- **Transaction** (from: irs050)
- **Transaction    Date     Code** (from: irs050)
- **Type** (from: irs050)
- **VAT** (from: irs050)
- **VAT Amount** (from: irs050)
- **is a Sub-nominal account, you must specify a Main account only** (from: irs060)

### irspost

- **---Account---** (from: irs050)
- **AUG SEPT** (from: irs090)
- **Account     ----------Name----------** (from: irs040)
- **Code** (from: irs050)
- **DEC** (from: irs090)
- **Date** (from: irs050)
- **FEB MARCHAPRIL MAY** (from: irs090)
- **JAN** (from: irs090)
- **JUNEJULY** (from: irs090)
- **NOV** (from: irs090)
- **Net** (from: irs050)
- **Net Amount** (from: irs050)
- **Note that above values are subject to rounding** (from: irs090)
- **OCT** (from: irs090)
- **Press return to continue or Esc to quit** (from: irs050)
- **Return for next screen or <X> to exit....[ ]** (from: irs050)
- **Transaction** (from: irs050)
- **Transaction    Date     Code** (from: irs050)
- **Type** (from: irs050)
- **VAT** (from: irs050)
- **VAT Amount** (from: irs050)
- **is a Sub-nominal account, you must specify a Main account only** (from: irs060)

### ledger

- **----------** (from: gl051)
- **-------------Legend------------** (from: gl072)
- **---Credit--** (from: gl072)
- **---Date--- --Debit--** (from: gl051)
- **---Debit---** (from: gl072)
- **--Balance--** (from: gl072)
- **--Credit-** (from: gl051)
- **--Date--** (from: gl072)
- **<--------This  Year-------->** (from: gl120)
- **Account** (from: gl072)
- **Batch** (from: gl060, gl070)
- **Br/P C** (from: gl072)
- **C** (from: gl090a)
- **Code** (from: gl051)
- **Credit** (from: gl090a, gl090b)
- **Debit** (from: gl090a, gl090b)
- **For the period to** (from: gl120)
- **GL03A Requested account already exists** (from: gl030)
- **GL03B Got error on writing new GL record, reply=** (from: gl030)
- **Last** (from: gl060, gl070)
- **Ledger** (from: gl060, gl070)
- **Ledger - Print** (from: gl105)
- **Ledger-File** (from: acas005, nominalRES, nominalUNL)
- **Net Amount** (from: gl051)
- **Number** (from: gl051)
- **Number        Name** (from: gl030)
- **Profit & Loss Account** (from: gl120)
- **Redit** (from: gl090a)
- **Status** (from: gl060, gl070)
- **Trans** (from: gl072)
- **VAT Account** (from: gl051)
- **VAT Amount** (from: gl051)
- **VAT Side** (from: gl051)

### openitm3

- **30** (from: pl120, sl120)
- **60** (from: pl120, sl120)
- **90 & Over** (from: sl120)
- **90 & over** (from: pl120)
- **<-------------Customer------------->** (from: sl095)
- **<---Net-->** (from: sl050, sl820)
- **<---Net-->  <---Vat-->  <--Gross->** (from: sl140)
- **<---Vat-->** (from: sl050, sl820)
- **<--Gross->** (from: sl050, sl820)
- **A/C               Name** (from: pl095, sl095)
- **Account <<<** (from: sl910, sl920)
- **Anal Vat** (from: sl050, sl820)
- **Apportioned** (from: sl100)
- **Batch** (from: pl095, sl095)
- **Carriage** (from: sl050, sl140, sl820)
- **Code** (from: sl130)
- **Credit Note <<<Pro-Forma <<<** (from: sl910, sl920)
- **Credit Notes** (from: sl050, sl820)
- **Current** (from: pl120, sl120, sl130)
- **Customer** (from: sl120)
- **Date** (from: pl120, sl120)
- **Deduction** (from: sl100)
- **Discount** (from: sl050, sl140, sl820)
- **Do you wish to force processing in Customer / item order Only (Y/N) ?** (from: sl910)
- **Email-Print-File** (from: sl930)
- **Folio** (from: pl120)
- **Goods** (from: sl050, sl140, sl820)
- **Gross** (from: sl050, sl140, sl820)
- **Invoice** (from: sl120)
- **Invoices** (from: sl050, sl820)
- **Item Description** (from: sl950)
- **Name** (from: pl120, sl120)
- **Net** (from: sl050, sl140, sl820)
- **New Balance** (from: sl100)
- **Old Balance** (from: sl100)
- **PLEASE RETURN A COPY OF STATEMENT WITH YOUR PAYMENT** (from: sl110)
- **Pay Date** (from: sl095)
- **Payment** (from: sl100)
- **Payments** (from: pl120, sl120)
- **Previous** (from: sl130)
- **Process Back Orders as there are nnn to Invoice ? [ ]** (from: sl910)
- **Proformas** (from: sl050, sl820)
- **Prompt Pay** (from: sl050, sl140, sl820)
- **Receipt <<<** (from: sl910, sl920)
- **Receipts** (from: sl050, sl820)
- **Supplier** (from: pl120)
- **TP Pay Date <-------------Supplier------------->** (from: pl095)
- **Telephone** (from: pl120, sl120)
- **Temp-Invoice-File** (from: xl150)
- **There are nnn / nnn items that need to be processed in DATE order** (from: sl910)
- **Total** (from: pl120, sl120)
- **Tp** (from: sl095)
- **Trans. Amount** (from: sl130)
- **V.A.T. Reconciliation** (from: sl050, sl820)
- **Vat** (from: sl050, sl140, sl820)
- **Would you like to see a list of BO items ? [ ]** (from: sl910)
- **Y. to D** (from: sl130)
- **Year To Date** (from: sl130)

### openitm5

- **--Customer--** (from: sl060)
- **--Supplier--** (from: pl060)
- **30 +** (from: pl910, pl930)
- **60 +** (from: pl910, pl930)
- **90 +** (from: pl910, pl930)
- **<------------ Payee ------------->** (from: pl950)
- **<------------- T u r n o v e r ------------> <--Purchases-->** (from: pl170)
- **<------------Customer------------>** (from: sl060)
- **<------------Supplier------------>** (from: pl060)
- **<--Date of Last-->** (from: pl170)
- **<--Value-->** (from: pl950)
- **Account <<<** (from: pl020, pl030)
- **Acct No          Name** (from: pl170)
- **Applied** (from: pl060, sl060)
- **Apportioned** (from: pl100)
- **Bal C/F** (from: pl060, sl060)
- **Carriage** (from: pl050, pl140)
- **Cheque Nos** (from: pl950)
- **Code** (from: pl130)
- **Cr. Note** (from: pl060, sl060)
- **Credit Note <<<** (from: pl020, pl030)
- **Credit Notes** (from: pl050)
- **Credit Terms** (from: pl170)
- **Current** (from: pl130, pl910, pl930)
- **Date** (from: pl060, pl910, pl930, sl060)
- **Days** (from: pl170)
- **Dedn** (from: sl060)
- **Deduction** (from: pl100)
- **Enter characters in positions to match** (from: pl170, pl190)
- **Enter number of invoices & operator** (from: pl170, pl190)
- **Folio M** (from: pl910, pl930)
- **Goods** (from: pl050, pl140)
- **Gross** (from: pl050, pl060, pl140, sl060)
- **Invoice** (from: pl060, pl170, pl910, pl930, sl060)
- **Invoices** (from: pl050)
- **Last** (from: pl170)
- **Limit** (from: pl170)
- **Mvmt Average** (from: pl170)
- **Net** (from: pl050, pl060, pl140, sl060)
- **New Balance** (from: pl060, pl100, sl060)
- **Number** (from: pl060, sl060)
- **Number   Supplier** (from: pl910)
- **Old Balance** (from: pl060, pl100, sl060)
- **PLA12 Error on analMT processing** (from: pl070)
- **PLA14 Error on valueMT processing** (from: pl070)
- **Payment** (from: pl100, pl170)
- **Previous** (from: pl130)
- **Prompt Pay** (from: pl050, pl140)
- **Purchase Ledger Dump** (from: pl190)
- **Qtr 1** (from: pl170)
- **Qtr 2** (from: pl170)
- **Qtr 3** (from: pl170)
- **Qtr 4 Current** (from: pl170)
- **Receipt <<<** (from: pl020, pl030)
- **Receipts** (from: pl050)
- **Total** (from: pl910, pl930)
- **Total to Pay** (from: pl910, pl930)
- **Trans. Amount** (from: pl130)
- **Type** (from: pl060, sl060)
- **V.A.T. Reconciliation** (from: pl050)
- **Vat** (from: pl050, pl060, pl140, sl060)
- **Y. to D** (from: pl130)
- **Year to Date** (from: pl130)

### posting

- **----------** (from: gl051)
- **-------------Legend------------** (from: gl072)
- **---Credit--** (from: gl072)
- **---Date--- --Debit--** (from: gl051)
- **---Debit---** (from: gl072)
- **--Balance--** (from: gl072)
- **--Credit-** (from: gl051)
- **--Date--** (from: gl072)
- **<--------This  Year-------->** (from: gl120)
- **Account** (from: gl072)
- **Batch** (from: gl060, gl070)
- **Br/P C** (from: gl072)
- **C** (from: gl090a)
- **Code** (from: gl051)
- **Credit** (from: gl090a, gl090b)
- **Debit** (from: gl090a, gl090b)
- **For the period to** (from: gl120)
- **GL03A Requested account already exists** (from: gl030)
- **GL03B Got error on writing new GL record, reply=** (from: gl030)
- **Last** (from: gl060, gl070)
- **Ledger** (from: gl060, gl070)
- **Ledger - Print** (from: gl105)
- **Net Amount** (from: gl051)
- **Number** (from: gl051)
- **Number        Name** (from: gl030)
- **Profit & Loss Account** (from: gl120)
- **Redit** (from: gl090a)
- **Status** (from: gl060, gl070)
- **Trans** (from: gl072)
- **VAT Account** (from: gl051)
- **VAT Amount** (from: gl051)
- **VAT Side** (from: gl051)

### purchled

- **30 +** (from: pl910, pl930)
- **60 +** (from: pl910, pl930)
- **90 +** (from: pl910, pl930)
- **<------------ Payee ------------->** (from: pl950)
- **<------------- T u r n o v e r ------------> <--Purchases-->** (from: pl170)
- **<--Date of Last-->** (from: pl170)
- **<--Value-->** (from: pl950)
- **Account <<<** (from: pl020, pl030)
- **Acct No          Name** (from: pl170)
- **Apportioned** (from: pl100)
- **Carriage** (from: pl050, pl140)
- **Cheque Nos** (from: pl950)
- **Code** (from: pl130)
- **Credit Note <<<** (from: pl020, pl030)
- **Credit Notes** (from: pl050)
- **Credit Terms** (from: pl170)
- **Current** (from: pl130, pl910, pl930)
- **Date** (from: pl910, pl930)
- **Days** (from: pl170)
- **Deduction** (from: pl100)
- **Enter characters in positions to match** (from: pl170, pl190)
- **Enter number of invoices & operator** (from: pl170, pl190)
- **Folio M** (from: pl910, pl930)
- **Goods** (from: pl050, pl140)
- **Gross** (from: pl050, pl140)
- **Invoice** (from: pl170, pl910, pl930)
- **Invoices** (from: pl050)
- **Last** (from: pl170)
- **Limit** (from: pl170)
- **Mvmt Average** (from: pl170)
- **Net** (from: pl050, pl140)
- **New Balance** (from: pl100)
- **Number   Supplier** (from: pl910)
- **Old Balance** (from: pl100)
- **PLA12 Error on analMT processing** (from: pl070)
- **PLA14 Error on valueMT processing** (from: pl070)
- **Payment** (from: pl100, pl170)
- **Previous** (from: pl130)
- **Prompt Pay** (from: pl050, pl140)
- **Purchase Ledger Dump** (from: pl190)
- **Qtr 1** (from: pl170)
- **Qtr 2** (from: pl170)
- **Qtr 3** (from: pl170)
- **Qtr 4 Current** (from: pl170)
- **Receipt <<<** (from: pl020, pl030)
- **Receipts** (from: pl050)
- **Temp-Invoice-File** (from: xl150)
- **Total** (from: pl910, pl930)
- **Total to Pay** (from: pl910, pl930)
- **Trans. Amount** (from: pl130)
- **V.A.T. Reconciliation** (from: pl050)
- **Vat** (from: pl050, pl140)
- **Y. to D** (from: pl130)
- **Year to Date** (from: pl130)

### salesled

- **<---Net-->** (from: sl050, sl820)
- **<---Net-->  <---Vat-->  <--Gross->** (from: sl140)
- **<---Vat-->** (from: sl050, sl820)
- **<--Gross->** (from: sl050, sl820)
- **Account <<<** (from: sl910, sl920)
- **Anal Vat** (from: sl050, sl820)
- **Apportioned** (from: sl100)
- **Carriage** (from: sl050, sl140, sl820)
- **Code** (from: sl130)
- **Credit Note <<<Pro-Forma <<<** (from: sl910, sl920)
- **Credit Notes** (from: sl050, sl820)
- **Current** (from: sl130)
- **Deduction** (from: sl100)
- **Discount** (from: sl050, sl140, sl820)
- **Do you wish to force processing in Customer / item order Only (Y/N) ?** (from: sl910)
- **Email-Print-File** (from: sl930)
- **Goods** (from: sl050, sl140, sl820)
- **Gross** (from: sl050, sl140, sl820)
- **Invoices** (from: sl050, sl820)
- **Item Description** (from: sl950)
- **Net** (from: sl050, sl140, sl820)
- **New Balance** (from: sl100)
- **Old Balance** (from: sl100)
- **Payment** (from: sl100)
- **Previous** (from: sl130)
- **Process Back Orders as there are nnn to Invoice ? [ ]** (from: sl910)
- **Proformas** (from: sl050, sl820)
- **Prompt Pay** (from: sl050, sl140, sl820)
- **Receipt <<<** (from: sl910, sl920)
- **Receipts** (from: sl050, sl820)
- **Temp-Invoice-File** (from: xl150)
- **There are nnn / nnn items that need to be processed in DATE order** (from: sl910)
- **Trans. Amount** (from: sl130)
- **V.A.T. Reconciliation** (from: sl050, sl820)
- **Vat** (from: sl050, sl140, sl820)
- **Would you like to see a list of BO items ? [ ]** (from: sl910)
- **Y. to D** (from: sl130)
- **Year To Date** (from: sl130)

### slautogen

- **Agen-Invoice-File** (from: acas004, acas030, plautogenRES, plautogenUNL, slautogenRES, slautogenUNL)
- **Agen-Invoice-File-Seq** (from: slautogenRES, slautogenUNL)

### staudit

- **Date Due** (from: st020)
- **Description** (from: st020)
- **Order Date** (from: st020)
- **Order Status** (from: st020)
- **Qty** (from: st020)
- **Stock Number** (from: st020)
- **Stock-Audit** (from: acas010, auditLD2, auditRES, auditUNL)

### stockctl

- **Date Due** (from: st020)
- **Description** (from: st020)
- **Old-Stock-File** (from: stockconvert2)
- **Order Date** (from: st020)
- **Order Status** (from: st020)
- **Qty** (from: st020)
- **Stock Number** (from: st020)
- **Stock-File** (from: acas011, stockRES, stockUNL, stockconvert2)
- **Stock-File-Seq** (from: stockRES, stockUNL)
- **Temp-Stock-File** (from: st050, stockconvert2)

### system

- **Stock-Audit** (from: auditLD2)
- **StockLD** (from: stockLD)


## Output Files

- `call-graph.json` — Program-to-program dependency graph
- `file-mapping.json` — Data file to program mapping
- `string-literals.json` — All extracted string literals
- `module-affinity.json` — Program module classification
- `field-name-hints.json` — Inferred field names per data file
