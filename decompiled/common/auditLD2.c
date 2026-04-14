// Ghidra decompiled output for: common_auditLD2.dylib
// Decompiled at: Mon Apr 06 12:39:18 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("auditLD2.cbl","3.2",0);
  return;
}


// ========================================
// Function: _auditLD
// Address:  00000710
// ========================================

void _auditLD(void)

{
  _auditLD_(0);
  return;
}


// ========================================
// Function: _auditLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _auditLD_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *local_10a8;
  undefined1 local_1080 [8];
  int local_1078;
  uint local_1074;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined1 local_38 [40];
  long local_10;
  
  local_10 = 0x72e;
  local_1078 = param_1;
  lVar3 = ____chkstk_darwin();
  lVar3 = -lVar3;
  local_10 = *(long *)PTR____stack_chk_guard_00005000;
  if (local_1078 < 0) {
    if (local_1078 == -10) {
      local_1074 = 0;
    }
    else {
      if (local_1078 != -0x14) {
        if (_auditLD__initialized == 0) {
          local_1074 = 0;
          goto LAB_000038bc;
        }
        if ((_auditLD__module != 0) && (*(int *)(_auditLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00005000 != local_10) goto LAB_000038f3;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x37f5;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_auditLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x381c;
          _cob_close(_auditLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x382f;
        _cob_file_free(&_auditLD__h_SYSTEM_FILE,&_auditLD__k_SYSTEM_FILE);
        if (*(char *)((long)_auditLD__h_STOCK_AUDIT + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3856;
          _cob_close(_auditLD__h_STOCK_AUDIT,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3866;
        _cob_file_free(&_auditLD__h_STOCK_AUDIT,0);
        __auditLD__call_fhlogger = 0;
        __auditLD__call_MySQL_commit = 0;
        __auditLD__call_MySQL_rollback = 0;
        __auditLD__call_acas010 = 0;
        _auditLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38a8;
        _cob_module_free(&_auditLD__module);
        _auditLD__initialized = 0;
      }
      local_1074 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_auditLD__module,local_1080,0,local_1078,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_auditLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_000023e0;
      if (_auditLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x240d;
        _auditLD_module_init(_auditLD__module);
        *(undefined8 *)(_auditLD__module + 0x38) = 0;
        *(undefined **)(_auditLD__module + 0x40) = &_auditLD__f_473;
        *(undefined8 *)(_auditLD__module + 0x48) = 0;
        *(undefined8 *)(_auditLD__module + 0x98) = 0;
        *(undefined8 *)(_auditLD__module + 0xa0) = 0;
        *(undefined8 *)(_auditLD__module + 0xa8) = 0;
        *(undefined8 *)(_auditLD__module + 0xb0) = 0;
        *(undefined8 *)(_auditLD__module + 0xc0) = 0;
        *(undefined8 *)(_auditLD__module + 0xb8) = 0;
        *(undefined8 *)(_auditLD__module + 200) = 0;
        *(undefined8 *)(_auditLD__module + 0xd0) = 0;
        *(undefined8 *)(_auditLD__module + 0xd8) = 0;
        *(undefined8 *)(_auditLD__module + 0xe0) = 0;
        *(undefined8 *)(_auditLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x250f;
        _cob_set_cancel(_auditLD__module);
        _auditLD__b_2 = 0;
        _auditLD__b_295 = s_auditLD__3_02_04__00003d32[0];
        _auditLD__b_295_1._0_1_ = s_auditLD__3_02_04__00003d32[1];
        _auditLD__b_295_1._1_1_ = s_auditLD__3_02_04__00003d32[2];
        _auditLD__b_295_1._2_1_ = s_auditLD__3_02_04__00003d32[3];
        _auditLD__b_295_1._3_1_ = s_auditLD__3_02_04__00003d32[4];
        _auditLD__b_295_1._4_1_ = s_auditLD__3_02_04__00003d32[5];
        _auditLD__b_295_1._5_1_ = s_auditLD__3_02_04__00003d32[6];
        _auditLD__b_295_1._6_1_ = s_auditLD__3_02_04__00003d32[7];
        DAT_00006a68 = s_auditLD__3_02_04__00003d32[8];
        DAT_00006a68_1._0_1_ = s_auditLD__3_02_04__00003d32[9];
        DAT_00006a68_1._1_1_ = s_auditLD__3_02_04__00003d32[10];
        DAT_00006a68_1._2_1_ = s_auditLD__3_02_04__00003d32[0xb];
        DAT_00006a68_1._3_1_ = s_auditLD__3_02_04__00003d32[0xc];
        DAT_00006a68_1._4_1_ = s_auditLD__3_02_04__00003d32[0xd];
        DAT_00006a68_1._5_1_ = s_auditLD__3_02_04__00003d32[0xe];
        DAT_00006a68_1._6_1_ = s_auditLD__3_02_04__00003d32[0xf];
        DAT_00006a70 = s_auditLD__3_02_04__00003d32[0x10];
        _auditLD__b_296 = 0;
        _auditLD__b_297 = 0x2f;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2565;
        _memset(&_auditLD__b_298,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x257b;
        _memset(&_auditLD__b_299,0x20,500);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2591;
        _memset(&_auditLD__b_300,0x20,500);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25a7;
        _memset(&_auditLD__b_301,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25bd;
        _memset(&_auditLD__b_302,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25d7;
        _memset(&DAT_000072b4,0x30,4);
        DAT_000072b8 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25f8;
        _memset(&DAT_000072b9,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2612;
        _memset(&DAT_000072c1,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x262c;
        _memset(&DAT_000072c9,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2646;
        _memset(&DAT_000072ce,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2660;
        _memset(&DAT_000072d6,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x267a;
        _memset(&DAT_000072de,0x20,5);
        DAT_000072e3 = 0x20;
        _auditLD__b_320 = 0x31;
        DAT_000072f1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26a9;
        _memset(&DAT_000072f2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26bf;
        _memset(&_auditLD__b_326,0x20,0xd);
        DAT_0000730d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26e0;
        _memset(&DAT_0000730e,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26fa;
        _memset(&DAT_0000731e,0x20,0x2a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2714;
        _memset(&DAT_00007348,0x30,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x272a;
        _memset(&_auditLD__b_345,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2741;
        _memset(&DAT_00007373,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x275b;
        _memset(&DAT_00007377,0x30,2);
        DAT_00007379 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x277c;
        _memset(&DAT_0000737a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2796;
        _memset(&DAT_00007382,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27b3;
        _memset(&DAT_0000758f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27d0;
        _memset(&DAT_0000779c,0x20,0x16);
        DAT_000077b2 = 0x20;
        DAT_000077b3 = 0x30;
        DAT_000077b4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2802;
        _memset(&DAT_000077b5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x281f;
        _memset(&DAT_000077b8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x283c;
        _memset(&DAT_000077bd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2859;
        _memset(&DAT_000079bd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2876;
        _memset(&DAT_000079c2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2893;
        _memset(&DAT_00007a02,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28b0;
        _memset(&DAT_00007ae9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28cd;
        _memset(&DAT_00007aeb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28ea;
        _memset(&DAT_00007af2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2907;
        _memset(&DAT_00007afe,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2924;
        _memset(&DAT_00007b0a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2941;
        _memset(&DAT_00007b16,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x295e;
        _memset(&DAT_00007b36,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x297b;
        _memset(&DAT_00007b76,0x20,5);
        DAT_00007b7b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x299f;
        _memset(&DAT_00007b7c,0x30,5);
        _auditLD__b_416 = s_pretrans_tmp_00003d44[0];
        _auditLD__b_416_1._0_1_ = s_pretrans_tmp_00003d44[1];
        _auditLD__b_416_1._1_1_ = s_pretrans_tmp_00003d44[2];
        _auditLD__b_416_1._2_1_ = s_pretrans_tmp_00003d44[3];
        _auditLD__b_416_1._3_1_ = s_pretrans_tmp_00003d44[4];
        _auditLD__b_416_1._4_1_ = s_pretrans_tmp_00003d44[5];
        _auditLD__b_416_1._5_1_ = s_pretrans_tmp_00003d44[6];
        _auditLD__b_416_1._6_1_ = s_pretrans_tmp_00003d44[7];
        DAT_00007b98 = s_pretrans_tmp_00003d44[8];
        DAT_00007b98_1._0_1_ = s_pretrans_tmp_00003d44[9];
        DAT_00007b98_1._1_1_ = s_pretrans_tmp_00003d44[10];
        DAT_00007b98_1._2_1_ = s_pretrans_tmp_00003d44[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29d3;
        _memset(&DAT_00007b9c,0x20,0x208);
        DAT_00007da4 = s_postrans_tmp_00003d51[0];
        DAT_00007da4_1._0_1_ = s_postrans_tmp_00003d51[1];
        DAT_00007da4_1._1_1_ = s_postrans_tmp_00003d51[2];
        DAT_00007da4_1._2_1_ = s_postrans_tmp_00003d51[3];
        DAT_00007da4_1._3_1_ = s_postrans_tmp_00003d51[4];
        DAT_00007da4_1._4_1_ = s_postrans_tmp_00003d51[5];
        DAT_00007da4_1._5_1_ = s_postrans_tmp_00003d51[6];
        DAT_00007da4_1._6_1_ = s_postrans_tmp_00003d51[7];
        DAT_00007dac = s_postrans_tmp_00003d51[8];
        DAT_00007dac_1._0_1_ = s_postrans_tmp_00003d51[9];
        DAT_00007dac_1._1_1_ = s_postrans_tmp_00003d51[10];
        DAT_00007dac_1._2_1_ = s_postrans_tmp_00003d51[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a0e;
        _memset(&DAT_00007db0,0x20,0x208);
        DAT_00007fb8 = s_system_dat_00003d5e[0];
        DAT_00007fb8_1._0_1_ = s_system_dat_00003d5e[1];
        DAT_00007fb8_1._1_1_ = s_system_dat_00003d5e[2];
        DAT_00007fb8_1._2_1_ = s_system_dat_00003d5e[3];
        DAT_00007fb8_1._3_1_ = s_system_dat_00003d5e[4];
        DAT_00007fb8_1._4_1_ = s_system_dat_00003d5e[5];
        DAT_00007fb8_1._5_1_ = s_system_dat_00003d5e[6];
        DAT_00007fb8_1._6_1_ = s_system_dat_00003d5e[7];
        DAT_00007fc0 = s_system_dat_00003d5e[8];
        DAT_00007fc0_1 = s_system_dat_00003d5e[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a4b;
        _memset(&DAT_00007fc2,0x20,0x20a);
        DAT_000081cc = s_archive_dat_00003d69[0];
        DAT_000081cc_1._0_1_ = s_archive_dat_00003d69[1];
        DAT_000081cc_1._1_1_ = s_archive_dat_00003d69[2];
        DAT_000081cc_1._2_1_ = s_archive_dat_00003d69[3];
        DAT_000081cc_1._3_1_ = s_archive_dat_00003d69[4];
        DAT_000081cc_1._4_1_ = s_archive_dat_00003d69[5];
        DAT_000081cc_1._5_1_ = s_archive_dat_00003d69[6];
        DAT_000081cc_1._6_1_ = s_archive_dat_00003d69[7];
        DAT_000081d4 = s_archive_dat_00003d69[8];
        DAT_000081d4_1 = s_archive_dat_00003d69[9];
        DAT_000081d6 = s_archive_dat_00003d69[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a94;
        _memset(&DAT_000081d7,0x20,0x209);
        DAT_000083e0 = s_final_dat_00003d75[0];
        DAT_000083e0_1._0_1_ = s_final_dat_00003d75[1];
        DAT_000083e0_1._1_1_ = s_final_dat_00003d75[2];
        DAT_000083e0_1._2_1_ = s_final_dat_00003d75[3];
        DAT_000083e0_1._3_1_ = s_final_dat_00003d75[4];
        DAT_000083e0_1._4_1_ = s_final_dat_00003d75[5];
        DAT_000083e0_1._5_1_ = s_final_dat_00003d75[6];
        DAT_000083e0_1._6_1_ = s_final_dat_00003d75[7];
        DAT_000083e8 = s_final_dat_00003d75[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2acf;
        _memset(&DAT_000083e9,0x20,0x20b);
        DAT_000085f4 = s_slautogen_dat_00003d7f[0];
        DAT_000085f4_1._0_1_ = s_slautogen_dat_00003d7f[1];
        DAT_000085f4_1._1_1_ = s_slautogen_dat_00003d7f[2];
        DAT_000085f4_1._2_1_ = s_slautogen_dat_00003d7f[3];
        DAT_000085f4_1._3_1_ = s_slautogen_dat_00003d7f[4];
        DAT_000085f4_1._4_1_ = s_slautogen_dat_00003d7f[5];
        DAT_000085f4_1._5_1_ = s_slautogen_dat_00003d7f[6];
        DAT_000085f4_1._6_1_ = s_slautogen_dat_00003d7f[7];
        DAT_000085fc = s_slautogen_dat_00003d7f[8];
        DAT_000085fc_1._0_1_ = s_slautogen_dat_00003d7f[9];
        DAT_000085fc_1._1_1_ = s_slautogen_dat_00003d7f[10];
        DAT_000085fc_1._2_1_ = s_slautogen_dat_00003d7f[0xb];
        DAT_00008600 = s_slautogen_dat_00003d7f[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b16;
        _memset(&DAT_00008601,0x20,0x207);
        DAT_00008808 = s_ledger_dat_00003d8d[0];
        DAT_00008808_1._0_1_ = s_ledger_dat_00003d8d[1];
        DAT_00008808_1._1_1_ = s_ledger_dat_00003d8d[2];
        DAT_00008808_1._2_1_ = s_ledger_dat_00003d8d[3];
        DAT_00008808_1._3_1_ = s_ledger_dat_00003d8d[4];
        DAT_00008808_1._4_1_ = s_ledger_dat_00003d8d[5];
        DAT_00008808_1._5_1_ = s_ledger_dat_00003d8d[6];
        DAT_00008808_1._6_1_ = s_ledger_dat_00003d8d[7];
        DAT_00008810 = s_ledger_dat_00003d8d[8];
        DAT_00008810_1 = s_ledger_dat_00003d8d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b53;
        _memset(&DAT_00008812,0x20,0x20a);
        DAT_00008a1c = s_posting_dat_00003d98[0];
        DAT_00008a1c_1._0_1_ = s_posting_dat_00003d98[1];
        DAT_00008a1c_1._1_1_ = s_posting_dat_00003d98[2];
        DAT_00008a1c_1._2_1_ = s_posting_dat_00003d98[3];
        DAT_00008a1c_1._3_1_ = s_posting_dat_00003d98[4];
        DAT_00008a1c_1._4_1_ = s_posting_dat_00003d98[5];
        DAT_00008a1c_1._5_1_ = s_posting_dat_00003d98[6];
        DAT_00008a1c_1._6_1_ = s_posting_dat_00003d98[7];
        DAT_00008a24 = s_posting_dat_00003d98[8];
        DAT_00008a24_1 = s_posting_dat_00003d98[9];
        DAT_00008a26 = s_posting_dat_00003d98[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b9c;
        _memset(&DAT_00008a27,0x20,0x209);
        DAT_00008c30 = s_batch_dat_00003da4[0];
        DAT_00008c30_1._0_1_ = s_batch_dat_00003da4[1];
        DAT_00008c30_1._1_1_ = s_batch_dat_00003da4[2];
        DAT_00008c30_1._2_1_ = s_batch_dat_00003da4[3];
        DAT_00008c30_1._3_1_ = s_batch_dat_00003da4[4];
        DAT_00008c30_1._4_1_ = s_batch_dat_00003da4[5];
        DAT_00008c30_1._5_1_ = s_batch_dat_00003da4[6];
        DAT_00008c30_1._6_1_ = s_batch_dat_00003da4[7];
        DAT_00008c38 = s_batch_dat_00003da4[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bd7;
        _memset(&DAT_00008c39,0x20,0x20b);
        DAT_00008e44 = s_postings2irs_dat_00003dae[0];
        DAT_00008e44_1._0_1_ = s_postings2irs_dat_00003dae[1];
        DAT_00008e44_1._1_1_ = s_postings2irs_dat_00003dae[2];
        DAT_00008e44_1._2_1_ = s_postings2irs_dat_00003dae[3];
        DAT_00008e44_1._3_1_ = s_postings2irs_dat_00003dae[4];
        DAT_00008e44_1._4_1_ = s_postings2irs_dat_00003dae[5];
        DAT_00008e44_1._5_1_ = s_postings2irs_dat_00003dae[6];
        DAT_00008e44_1._6_1_ = s_postings2irs_dat_00003dae[7];
        DAT_00008e4c = s_postings2irs_dat_00003dae[8];
        DAT_00008e4c_1._0_1_ = s_postings2irs_dat_00003dae[9];
        DAT_00008e4c_1._1_1_ = s_postings2irs_dat_00003dae[10];
        DAT_00008e4c_1._2_1_ = s_postings2irs_dat_00003dae[0xb];
        DAT_00008e4c_1._3_1_ = s_postings2irs_dat_00003dae[0xc];
        DAT_00008e4c_1._4_1_ = s_postings2irs_dat_00003dae[0xd];
        DAT_00008e4c_1._5_1_ = s_postings2irs_dat_00003dae[0xe];
        DAT_00008e4c_1._6_1_ = s_postings2irs_dat_00003dae[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2c14;
        _memset(&DAT_00008e54,0x20,0x204);
        DAT_00009058 = s_tmp_stock_dat_00003dbf[0];
        DAT_00009058_1._0_1_ = s_tmp_stock_dat_00003dbf[1];
        DAT_00009058_1._1_1_ = s_tmp_stock_dat_00003dbf[2];
        DAT_00009058_1._2_1_ = s_tmp_stock_dat_00003dbf[3];
        DAT_00009058_1._3_1_ = s_tmp_stock_dat_00003dbf[4];
        DAT_00009058_1._4_1_ = s_tmp_stock_dat_00003dbf[5];
        DAT_00009058_1._5_1_ = s_tmp_stock_dat_00003dbf[6];
        DAT_00009058_1._6_1_ = s_tmp_stock_dat_00003dbf[7];
        DAT_00009060 = s_tmp_stock_dat_00003dbf[8];
        DAT_00009060_1._0_1_ = s_tmp_stock_dat_00003dbf[9];
        DAT_00009060_1._1_1_ = s_tmp_stock_dat_00003dbf[10];
        DAT_00009060_1._2_1_ = s_tmp_stock_dat_00003dbf[0xb];
        DAT_00009064 = s_tmp_stock_dat_00003dbf[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2c5b;
        _memset(&DAT_00009065,0x20,0x207);
        DAT_0000926c = s_staudit_dat_00003dcd[0];
        DAT_0000926c_1._0_1_ = s_staudit_dat_00003dcd[1];
        DAT_0000926c_1._1_1_ = s_staudit_dat_00003dcd[2];
        DAT_0000926c_1._2_1_ = s_staudit_dat_00003dcd[3];
        DAT_0000926c_1._3_1_ = s_staudit_dat_00003dcd[4];
        DAT_0000926c_1._4_1_ = s_staudit_dat_00003dcd[5];
        DAT_0000926c_1._5_1_ = s_staudit_dat_00003dcd[6];
        DAT_0000926c_1._6_1_ = s_staudit_dat_00003dcd[7];
        DAT_00009274 = s_staudit_dat_00003dcd[8];
        DAT_00009274_1 = s_staudit_dat_00003dcd[9];
        DAT_00009276 = s_staudit_dat_00003dcd[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ca4;
        _memset(&DAT_00009277,0x20,0x209);
        DAT_00009480 = s_stockctl_dat_00003dd9[0];
        DAT_00009480_1._0_1_ = s_stockctl_dat_00003dd9[1];
        DAT_00009480_1._1_1_ = s_stockctl_dat_00003dd9[2];
        DAT_00009480_1._2_1_ = s_stockctl_dat_00003dd9[3];
        DAT_00009480_1._3_1_ = s_stockctl_dat_00003dd9[4];
        DAT_00009480_1._4_1_ = s_stockctl_dat_00003dd9[5];
        DAT_00009480_1._5_1_ = s_stockctl_dat_00003dd9[6];
        DAT_00009480_1._6_1_ = s_stockctl_dat_00003dd9[7];
        DAT_00009488 = s_stockctl_dat_00003dd9[8];
        DAT_00009488_1._0_1_ = s_stockctl_dat_00003dd9[9];
        DAT_00009488_1._1_1_ = s_stockctl_dat_00003dd9[10];
        DAT_00009488_1._2_1_ = s_stockctl_dat_00003dd9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2cdf;
        _memset(&DAT_0000948c,0x20,0x208);
        DAT_00009694 = s_salesled_dat_00003de6[0];
        DAT_00009694_1._0_1_ = s_salesled_dat_00003de6[1];
        DAT_00009694_1._1_1_ = s_salesled_dat_00003de6[2];
        DAT_00009694_1._2_1_ = s_salesled_dat_00003de6[3];
        DAT_00009694_1._3_1_ = s_salesled_dat_00003de6[4];
        DAT_00009694_1._4_1_ = s_salesled_dat_00003de6[5];
        DAT_00009694_1._5_1_ = s_salesled_dat_00003de6[6];
        DAT_00009694_1._6_1_ = s_salesled_dat_00003de6[7];
        DAT_0000969c = s_salesled_dat_00003de6[8];
        DAT_0000969c_1._0_1_ = s_salesled_dat_00003de6[9];
        DAT_0000969c_1._1_1_ = s_salesled_dat_00003de6[10];
        DAT_0000969c_1._2_1_ = s_salesled_dat_00003de6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d1a;
        _memset(&DAT_000096a0,0x20,0x208);
        DAT_000098a8 = s_value_dat_00003df3[0];
        DAT_000098a8_1._0_1_ = s_value_dat_00003df3[1];
        DAT_000098a8_1._1_1_ = s_value_dat_00003df3[2];
        DAT_000098a8_1._2_1_ = s_value_dat_00003df3[3];
        DAT_000098a8_1._3_1_ = s_value_dat_00003df3[4];
        DAT_000098a8_1._4_1_ = s_value_dat_00003df3[5];
        DAT_000098a8_1._5_1_ = s_value_dat_00003df3[6];
        DAT_000098a8_1._6_1_ = s_value_dat_00003df3[7];
        DAT_000098b0 = s_value_dat_00003df3[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d55;
        _memset(&DAT_000098b1,0x20,0x20b);
        DAT_00009abc = s_delivery_dat_00003dfd[0];
        DAT_00009abc_1._0_1_ = s_delivery_dat_00003dfd[1];
        DAT_00009abc_1._1_1_ = s_delivery_dat_00003dfd[2];
        DAT_00009abc_1._2_1_ = s_delivery_dat_00003dfd[3];
        DAT_00009abc_1._3_1_ = s_delivery_dat_00003dfd[4];
        DAT_00009abc_1._4_1_ = s_delivery_dat_00003dfd[5];
        DAT_00009abc_1._5_1_ = s_delivery_dat_00003dfd[6];
        DAT_00009abc_1._6_1_ = s_delivery_dat_00003dfd[7];
        DAT_00009ac4 = s_delivery_dat_00003dfd[8];
        DAT_00009ac4_1._0_1_ = s_delivery_dat_00003dfd[9];
        DAT_00009ac4_1._1_1_ = s_delivery_dat_00003dfd[10];
        DAT_00009ac4_1._2_1_ = s_delivery_dat_00003dfd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d90;
        _memset(&DAT_00009ac8,0x20,0x208);
        DAT_00009cd0 = s_analysis_dat_00003e0a[0];
        DAT_00009cd0_1._0_1_ = s_analysis_dat_00003e0a[1];
        DAT_00009cd0_1._1_1_ = s_analysis_dat_00003e0a[2];
        DAT_00009cd0_1._2_1_ = s_analysis_dat_00003e0a[3];
        DAT_00009cd0_1._3_1_ = s_analysis_dat_00003e0a[4];
        DAT_00009cd0_1._4_1_ = s_analysis_dat_00003e0a[5];
        DAT_00009cd0_1._5_1_ = s_analysis_dat_00003e0a[6];
        DAT_00009cd0_1._6_1_ = s_analysis_dat_00003e0a[7];
        DAT_00009cd8 = s_analysis_dat_00003e0a[8];
        DAT_00009cd8_1._0_1_ = s_analysis_dat_00003e0a[9];
        DAT_00009cd8_1._1_1_ = s_analysis_dat_00003e0a[10];
        DAT_00009cd8_1._2_1_ = s_analysis_dat_00003e0a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2dcb;
        _memset(&DAT_00009cdc,0x20,0x208);
        DAT_00009ee4 = s_invoice_dat_00003e17[0];
        DAT_00009ee4_1._0_1_ = s_invoice_dat_00003e17[1];
        DAT_00009ee4_1._1_1_ = s_invoice_dat_00003e17[2];
        DAT_00009ee4_1._2_1_ = s_invoice_dat_00003e17[3];
        DAT_00009ee4_1._3_1_ = s_invoice_dat_00003e17[4];
        DAT_00009ee4_1._4_1_ = s_invoice_dat_00003e17[5];
        DAT_00009ee4_1._5_1_ = s_invoice_dat_00003e17[6];
        DAT_00009ee4_1._6_1_ = s_invoice_dat_00003e17[7];
        DAT_00009eec = s_invoice_dat_00003e17[8];
        DAT_00009eec_1 = s_invoice_dat_00003e17[9];
        DAT_00009eee = s_invoice_dat_00003e17[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e14;
        _memset(&DAT_00009eef,0x20,0x209);
        DAT_0000a0f8 = s_delinvno_dat_00003e23[0];
        DAT_0000a0f8_1._0_1_ = s_delinvno_dat_00003e23[1];
        DAT_0000a0f8_1._1_1_ = s_delinvno_dat_00003e23[2];
        DAT_0000a0f8_1._2_1_ = s_delinvno_dat_00003e23[3];
        DAT_0000a0f8_1._3_1_ = s_delinvno_dat_00003e23[4];
        DAT_0000a0f8_1._4_1_ = s_delinvno_dat_00003e23[5];
        DAT_0000a0f8_1._5_1_ = s_delinvno_dat_00003e23[6];
        DAT_0000a0f8_1._6_1_ = s_delinvno_dat_00003e23[7];
        DAT_0000a100 = s_delinvno_dat_00003e23[8];
        DAT_0000a100_1._0_1_ = s_delinvno_dat_00003e23[9];
        DAT_0000a100_1._1_1_ = s_delinvno_dat_00003e23[10];
        DAT_0000a100_1._2_1_ = s_delinvno_dat_00003e23[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e4f;
        _memset(&DAT_0000a104,0x20,0x208);
        DAT_0000a30c = s_openitm2_dat_00003e30[0];
        DAT_0000a30c_1._0_1_ = s_openitm2_dat_00003e30[1];
        DAT_0000a30c_1._1_1_ = s_openitm2_dat_00003e30[2];
        DAT_0000a30c_1._2_1_ = s_openitm2_dat_00003e30[3];
        DAT_0000a30c_1._3_1_ = s_openitm2_dat_00003e30[4];
        DAT_0000a30c_1._4_1_ = s_openitm2_dat_00003e30[5];
        DAT_0000a30c_1._5_1_ = s_openitm2_dat_00003e30[6];
        DAT_0000a30c_1._6_1_ = s_openitm2_dat_00003e30[7];
        DAT_0000a314 = s_openitm2_dat_00003e30[8];
        DAT_0000a314_1._0_1_ = s_openitm2_dat_00003e30[9];
        DAT_0000a314_1._1_1_ = s_openitm2_dat_00003e30[10];
        DAT_0000a314_1._2_1_ = s_openitm2_dat_00003e30[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e8a;
        _memset(&DAT_0000a318,0x20,0x208);
        DAT_0000a520 = s_openitm3_dat_00003e3d[0];
        DAT_0000a520_1._0_1_ = s_openitm3_dat_00003e3d[1];
        DAT_0000a520_1._1_1_ = s_openitm3_dat_00003e3d[2];
        DAT_0000a520_1._2_1_ = s_openitm3_dat_00003e3d[3];
        DAT_0000a520_1._3_1_ = s_openitm3_dat_00003e3d[4];
        DAT_0000a520_1._4_1_ = s_openitm3_dat_00003e3d[5];
        DAT_0000a520_1._5_1_ = s_openitm3_dat_00003e3d[6];
        DAT_0000a520_1._6_1_ = s_openitm3_dat_00003e3d[7];
        DAT_0000a528 = s_openitm3_dat_00003e3d[8];
        DAT_0000a528_1._0_1_ = s_openitm3_dat_00003e3d[9];
        DAT_0000a528_1._1_1_ = s_openitm3_dat_00003e3d[10];
        DAT_0000a528_1._2_1_ = s_openitm3_dat_00003e3d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ec5;
        _memset(&DAT_0000a52c,0x20,0x208);
        DAT_0000a734 = s_oisort_wrk_00003e4a[0];
        DAT_0000a734_1._0_1_ = s_oisort_wrk_00003e4a[1];
        DAT_0000a734_1._1_1_ = s_oisort_wrk_00003e4a[2];
        DAT_0000a734_1._2_1_ = s_oisort_wrk_00003e4a[3];
        DAT_0000a734_1._3_1_ = s_oisort_wrk_00003e4a[4];
        DAT_0000a734_1._4_1_ = s_oisort_wrk_00003e4a[5];
        DAT_0000a734_1._5_1_ = s_oisort_wrk_00003e4a[6];
        DAT_0000a734_1._6_1_ = s_oisort_wrk_00003e4a[7];
        DAT_0000a73c = s_oisort_wrk_00003e4a[8];
        DAT_0000a73c_1 = s_oisort_wrk_00003e4a[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f02;
        _memset(&DAT_0000a73e,0x20,0x20a);
        DAT_0000a948 = s_work_tmp_00003e55[0];
        DAT_0000a948_1._0_1_ = s_work_tmp_00003e55[1];
        DAT_0000a948_1._1_1_ = s_work_tmp_00003e55[2];
        DAT_0000a948_1._2_1_ = s_work_tmp_00003e55[3];
        DAT_0000a948_1._3_1_ = s_work_tmp_00003e55[4];
        DAT_0000a948_1._4_1_ = s_work_tmp_00003e55[5];
        DAT_0000a948_1._5_1_ = s_work_tmp_00003e55[6];
        DAT_0000a948_1._6_1_ = s_work_tmp_00003e55[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f31;
        _memset(&DAT_0000a950,0x20,0x20c);
        DAT_0000ab5c = s_purchled_dat_00003e5e[0];
        DAT_0000ab5c_1._0_1_ = s_purchled_dat_00003e5e[1];
        DAT_0000ab5c_1._1_1_ = s_purchled_dat_00003e5e[2];
        DAT_0000ab5c_1._2_1_ = s_purchled_dat_00003e5e[3];
        DAT_0000ab5c_1._3_1_ = s_purchled_dat_00003e5e[4];
        DAT_0000ab5c_1._4_1_ = s_purchled_dat_00003e5e[5];
        DAT_0000ab5c_1._5_1_ = s_purchled_dat_00003e5e[6];
        DAT_0000ab5c_1._6_1_ = s_purchled_dat_00003e5e[7];
        DAT_0000ab64 = s_purchled_dat_00003e5e[8];
        DAT_0000ab64_1._0_1_ = s_purchled_dat_00003e5e[9];
        DAT_0000ab64_1._1_1_ = s_purchled_dat_00003e5e[10];
        DAT_0000ab64_1._2_1_ = s_purchled_dat_00003e5e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f6c;
        _memset(&DAT_0000ab68,0x20,0x208);
        DAT_0000ad70 = s_delfolio_dat_00003e6b[0];
        DAT_0000ad70_1._0_1_ = s_delfolio_dat_00003e6b[1];
        DAT_0000ad70_1._1_1_ = s_delfolio_dat_00003e6b[2];
        DAT_0000ad70_1._2_1_ = s_delfolio_dat_00003e6b[3];
        DAT_0000ad70_1._3_1_ = s_delfolio_dat_00003e6b[4];
        DAT_0000ad70_1._4_1_ = s_delfolio_dat_00003e6b[5];
        DAT_0000ad70_1._5_1_ = s_delfolio_dat_00003e6b[6];
        DAT_0000ad70_1._6_1_ = s_delfolio_dat_00003e6b[7];
        DAT_0000ad78 = s_delfolio_dat_00003e6b[8];
        DAT_0000ad78_1._0_1_ = s_delfolio_dat_00003e6b[9];
        DAT_0000ad78_1._1_1_ = s_delfolio_dat_00003e6b[10];
        DAT_0000ad78_1._2_1_ = s_delfolio_dat_00003e6b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fa7;
        _memset(&DAT_0000ad7c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fc4;
        _memset(&DAT_0000af84,0x20,0x214);
        DAT_0000b198 = s_pinvoice_dat_00003e78[0];
        DAT_0000b198_1._0_1_ = s_pinvoice_dat_00003e78[1];
        DAT_0000b198_1._1_1_ = s_pinvoice_dat_00003e78[2];
        DAT_0000b198_1._2_1_ = s_pinvoice_dat_00003e78[3];
        DAT_0000b198_1._3_1_ = s_pinvoice_dat_00003e78[4];
        DAT_0000b198_1._4_1_ = s_pinvoice_dat_00003e78[5];
        DAT_0000b198_1._5_1_ = s_pinvoice_dat_00003e78[6];
        DAT_0000b198_1._6_1_ = s_pinvoice_dat_00003e78[7];
        DAT_0000b1a0 = s_pinvoice_dat_00003e78[8];
        DAT_0000b1a0_1._0_1_ = s_pinvoice_dat_00003e78[9];
        DAT_0000b1a0_1._1_1_ = s_pinvoice_dat_00003e78[10];
        DAT_0000b1a0_1._2_1_ = s_pinvoice_dat_00003e78[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fff;
        _memset(&DAT_0000b1a4,0x20,0x208);
        DAT_0000b3ac = s_poisort_wrk_00003e85[0];
        DAT_0000b3ac_1._0_1_ = s_poisort_wrk_00003e85[1];
        DAT_0000b3ac_1._1_1_ = s_poisort_wrk_00003e85[2];
        DAT_0000b3ac_1._2_1_ = s_poisort_wrk_00003e85[3];
        DAT_0000b3ac_1._3_1_ = s_poisort_wrk_00003e85[4];
        DAT_0000b3ac_1._4_1_ = s_poisort_wrk_00003e85[5];
        DAT_0000b3ac_1._5_1_ = s_poisort_wrk_00003e85[6];
        DAT_0000b3ac_1._6_1_ = s_poisort_wrk_00003e85[7];
        DAT_0000b3b4 = s_poisort_wrk_00003e85[8];
        DAT_0000b3b4_1 = s_poisort_wrk_00003e85[9];
        DAT_0000b3b6 = s_poisort_wrk_00003e85[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3048;
        _memset(&DAT_0000b3b7,0x20,0x209);
        DAT_0000b5c0 = s_openitm4_dat_00003e91[0];
        DAT_0000b5c0_1._0_1_ = s_openitm4_dat_00003e91[1];
        DAT_0000b5c0_1._1_1_ = s_openitm4_dat_00003e91[2];
        DAT_0000b5c0_1._2_1_ = s_openitm4_dat_00003e91[3];
        DAT_0000b5c0_1._3_1_ = s_openitm4_dat_00003e91[4];
        DAT_0000b5c0_1._4_1_ = s_openitm4_dat_00003e91[5];
        DAT_0000b5c0_1._5_1_ = s_openitm4_dat_00003e91[6];
        DAT_0000b5c0_1._6_1_ = s_openitm4_dat_00003e91[7];
        DAT_0000b5c8 = s_openitm4_dat_00003e91[8];
        DAT_0000b5c8_1._0_1_ = s_openitm4_dat_00003e91[9];
        DAT_0000b5c8_1._1_1_ = s_openitm4_dat_00003e91[10];
        DAT_0000b5c8_1._2_1_ = s_openitm4_dat_00003e91[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3083;
        _memset(&DAT_0000b5cc,0x20,0x208);
        DAT_0000b7d4 = s_openitm5_dat_00003e9e[0];
        DAT_0000b7d4_1._0_1_ = s_openitm5_dat_00003e9e[1];
        DAT_0000b7d4_1._1_1_ = s_openitm5_dat_00003e9e[2];
        DAT_0000b7d4_1._2_1_ = s_openitm5_dat_00003e9e[3];
        DAT_0000b7d4_1._3_1_ = s_openitm5_dat_00003e9e[4];
        DAT_0000b7d4_1._4_1_ = s_openitm5_dat_00003e9e[5];
        DAT_0000b7d4_1._5_1_ = s_openitm5_dat_00003e9e[6];
        DAT_0000b7d4_1._6_1_ = s_openitm5_dat_00003e9e[7];
        DAT_0000b7dc = s_openitm5_dat_00003e9e[8];
        DAT_0000b7dc_1._0_1_ = s_openitm5_dat_00003e9e[9];
        DAT_0000b7dc_1._1_1_ = s_openitm5_dat_00003e9e[10];
        DAT_0000b7dc_1._2_1_ = s_openitm5_dat_00003e9e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30be;
        _memset(&DAT_0000b7e0,0x20,0x208);
        DAT_0000b9e8 = s_plautogen_dat_00003eab[0];
        DAT_0000b9e8_1._0_1_ = s_plautogen_dat_00003eab[1];
        DAT_0000b9e8_1._1_1_ = s_plautogen_dat_00003eab[2];
        DAT_0000b9e8_1._2_1_ = s_plautogen_dat_00003eab[3];
        DAT_0000b9e8_1._3_1_ = s_plautogen_dat_00003eab[4];
        DAT_0000b9e8_1._4_1_ = s_plautogen_dat_00003eab[5];
        DAT_0000b9e8_1._5_1_ = s_plautogen_dat_00003eab[6];
        DAT_0000b9e8_1._6_1_ = s_plautogen_dat_00003eab[7];
        DAT_0000b9f0 = s_plautogen_dat_00003eab[8];
        DAT_0000b9f0_1._0_1_ = s_plautogen_dat_00003eab[9];
        DAT_0000b9f0_1._1_1_ = s_plautogen_dat_00003eab[10];
        DAT_0000b9f0_1._2_1_ = s_plautogen_dat_00003eab[0xb];
        DAT_0000b9f4 = s_plautogen_dat_00003eab[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3105;
        _memset(&DAT_0000b9f5,0x20,0x207);
        DAT_0000bbfc = s_bostkitm_dat_00003eb9[0];
        DAT_0000bbfc_1._0_1_ = s_bostkitm_dat_00003eb9[1];
        DAT_0000bbfc_1._1_1_ = s_bostkitm_dat_00003eb9[2];
        DAT_0000bbfc_1._2_1_ = s_bostkitm_dat_00003eb9[3];
        DAT_0000bbfc_1._3_1_ = s_bostkitm_dat_00003eb9[4];
        DAT_0000bbfc_1._4_1_ = s_bostkitm_dat_00003eb9[5];
        DAT_0000bbfc_1._5_1_ = s_bostkitm_dat_00003eb9[6];
        DAT_0000bbfc_1._6_1_ = s_bostkitm_dat_00003eb9[7];
        DAT_0000bc04 = s_bostkitm_dat_00003eb9[8];
        DAT_0000bc04_1._0_1_ = s_bostkitm_dat_00003eb9[9];
        DAT_0000bc04_1._1_1_ = s_bostkitm_dat_00003eb9[10];
        DAT_0000bc04_1._2_1_ = s_bostkitm_dat_00003eb9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3140;
        _memset(&DAT_0000bc08,0x20,0x208);
        DAT_0000be10 = s_pay_dat_00003ec6[0];
        DAT_0000be10_1._0_1_ = s_pay_dat_00003ec6[1];
        DAT_0000be10_1._1_1_ = s_pay_dat_00003ec6[2];
        DAT_0000be10_1._2_1_ = s_pay_dat_00003ec6[3];
        DAT_0000be14 = s_pay_dat_00003ec6[4];
        DAT_0000be14_1 = s_pay_dat_00003ec6[5];
        DAT_0000be16 = s_pay_dat_00003ec6[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3187;
        _memset(&DAT_0000be17,0x20,0x20d);
        DAT_0000c024 = s_cheque_dat_00003ece[0];
        DAT_0000c024_1._0_1_ = s_cheque_dat_00003ece[1];
        DAT_0000c024_1._1_1_ = s_cheque_dat_00003ece[2];
        DAT_0000c024_1._2_1_ = s_cheque_dat_00003ece[3];
        DAT_0000c024_1._3_1_ = s_cheque_dat_00003ece[4];
        DAT_0000c024_1._4_1_ = s_cheque_dat_00003ece[5];
        DAT_0000c024_1._5_1_ = s_cheque_dat_00003ece[6];
        DAT_0000c024_1._6_1_ = s_cheque_dat_00003ece[7];
        DAT_0000c02c = s_cheque_dat_00003ece[8];
        DAT_0000c02c_1 = s_cheque_dat_00003ece[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31c4;
        _memset(&DAT_0000c02e,0x20,0x20a);
        DAT_0000c238 = s_irsacnts_dat_00003ed9[0];
        DAT_0000c238_1._0_1_ = s_irsacnts_dat_00003ed9[1];
        DAT_0000c238_1._1_1_ = s_irsacnts_dat_00003ed9[2];
        DAT_0000c238_1._2_1_ = s_irsacnts_dat_00003ed9[3];
        DAT_0000c238_1._3_1_ = s_irsacnts_dat_00003ed9[4];
        DAT_0000c238_1._4_1_ = s_irsacnts_dat_00003ed9[5];
        DAT_0000c238_1._5_1_ = s_irsacnts_dat_00003ed9[6];
        DAT_0000c238_1._6_1_ = s_irsacnts_dat_00003ed9[7];
        DAT_0000c240 = s_irsacnts_dat_00003ed9[8];
        DAT_0000c240_1._0_1_ = s_irsacnts_dat_00003ed9[9];
        DAT_0000c240_1._1_1_ = s_irsacnts_dat_00003ed9[10];
        DAT_0000c240_1._2_1_ = s_irsacnts_dat_00003ed9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31ff;
        _memset(&DAT_0000c244,0x20,0x208);
        DAT_0000c44c = s_irsdflt_dat_00003ee6[0];
        DAT_0000c44c_1._0_1_ = s_irsdflt_dat_00003ee6[1];
        DAT_0000c44c_1._1_1_ = s_irsdflt_dat_00003ee6[2];
        DAT_0000c44c_1._2_1_ = s_irsdflt_dat_00003ee6[3];
        DAT_0000c44c_1._3_1_ = s_irsdflt_dat_00003ee6[4];
        DAT_0000c44c_1._4_1_ = s_irsdflt_dat_00003ee6[5];
        DAT_0000c44c_1._5_1_ = s_irsdflt_dat_00003ee6[6];
        DAT_0000c44c_1._6_1_ = s_irsdflt_dat_00003ee6[7];
        DAT_0000c454 = s_irsdflt_dat_00003ee6[8];
        DAT_0000c454_1 = s_irsdflt_dat_00003ee6[9];
        DAT_0000c456 = s_irsdflt_dat_00003ee6[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3248;
        _memset(&DAT_0000c457,0x20,0x209);
        DAT_0000c660 = s_irspost_dat_00003ef2[0];
        DAT_0000c660_1._0_1_ = s_irspost_dat_00003ef2[1];
        DAT_0000c660_1._1_1_ = s_irspost_dat_00003ef2[2];
        DAT_0000c660_1._2_1_ = s_irspost_dat_00003ef2[3];
        DAT_0000c660_1._3_1_ = s_irspost_dat_00003ef2[4];
        DAT_0000c660_1._4_1_ = s_irspost_dat_00003ef2[5];
        DAT_0000c660_1._5_1_ = s_irspost_dat_00003ef2[6];
        DAT_0000c660_1._6_1_ = s_irspost_dat_00003ef2[7];
        DAT_0000c668 = s_irspost_dat_00003ef2[8];
        DAT_0000c668_1 = s_irspost_dat_00003ef2[9];
        DAT_0000c66a = s_irspost_dat_00003ef2[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3291;
        _memset(&DAT_0000c66b,0x20,0x209);
        DAT_0000c874 = s_irsfinal_dat_00003efe[0];
        DAT_0000c874_1._0_1_ = s_irsfinal_dat_00003efe[1];
        DAT_0000c874_1._1_1_ = s_irsfinal_dat_00003efe[2];
        DAT_0000c874_1._2_1_ = s_irsfinal_dat_00003efe[3];
        DAT_0000c874_1._3_1_ = s_irsfinal_dat_00003efe[4];
        DAT_0000c874_1._4_1_ = s_irsfinal_dat_00003efe[5];
        DAT_0000c874_1._5_1_ = s_irsfinal_dat_00003efe[6];
        DAT_0000c874_1._6_1_ = s_irsfinal_dat_00003efe[7];
        DAT_0000c87c = s_irsfinal_dat_00003efe[8];
        DAT_0000c87c_1._0_1_ = s_irsfinal_dat_00003efe[9];
        DAT_0000c87c_1._1_1_ = s_irsfinal_dat_00003efe[10];
        DAT_0000c87c_1._2_1_ = s_irsfinal_dat_00003efe[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32cc;
        _memset(&DAT_0000c880,0x20,0x208);
        DAT_0000ca88 = s_postsort_dat_00003f0b[0];
        DAT_0000ca88_1._0_1_ = s_postsort_dat_00003f0b[1];
        DAT_0000ca88_1._1_1_ = s_postsort_dat_00003f0b[2];
        DAT_0000ca88_1._2_1_ = s_postsort_dat_00003f0b[3];
        DAT_0000ca88_1._3_1_ = s_postsort_dat_00003f0b[4];
        DAT_0000ca88_1._4_1_ = s_postsort_dat_00003f0b[5];
        DAT_0000ca88_1._5_1_ = s_postsort_dat_00003f0b[6];
        DAT_0000ca88_1._6_1_ = s_postsort_dat_00003f0b[7];
        DAT_0000ca90 = s_postsort_dat_00003f0b[8];
        DAT_0000ca90_1._0_1_ = s_postsort_dat_00003f0b[9];
        DAT_0000ca90_1._1_1_ = s_postsort_dat_00003f0b[10];
        DAT_0000ca90_1._2_1_ = s_postsort_dat_00003f0b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3307;
        _memset(&DAT_0000ca94,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x331a;
        _cob_move(&_c_54,&_auditLD__f_459);
        DAT_0000cc9e = 0x20;
        _auditLD__b_461 = s_SL001_System_1_read_err___00003f18[0];
        _auditLD__b_461_1._0_1_ = s_SL001_System_1_read_err___00003f18[1];
        _auditLD__b_461_1._1_1_ = s_SL001_System_1_read_err___00003f18[2];
        _auditLD__b_461_1._2_1_ = s_SL001_System_1_read_err___00003f18[3];
        _auditLD__b_461_1._3_1_ = s_SL001_System_1_read_err___00003f18[4];
        _auditLD__b_461_1._4_1_ = s_SL001_System_1_read_err___00003f18[5];
        _auditLD__b_461_1._5_1_ = s_SL001_System_1_read_err___00003f18[6];
        _auditLD__b_461_1._6_1_ = s_SL001_System_1_read_err___00003f18[7];
        DAT_0000cca8 = s_SL001_System_1_read_err___00003f18[8];
        DAT_0000cca8_1._0_1_ = s_SL001_System_1_read_err___00003f18[9];
        DAT_0000cca8_1._1_1_ = s_SL001_System_1_read_err___00003f18[10];
        DAT_0000cca8_1._2_1_ = s_SL001_System_1_read_err___00003f18[0xb];
        DAT_0000cca8_1._3_1_ = s_SL001_System_1_read_err___00003f18[0xc];
        DAT_0000cca8_1._4_1_ = s_SL001_System_1_read_err___00003f18[0xd];
        DAT_0000cca8_1._5_1_ = s_SL001_System_1_read_err___00003f18[0xe];
        DAT_0000cca8_1._6_1_ = s_SL001_System_1_read_err___00003f18[0xf];
        DAT_0000ccb0 = s_SL001_System_1_read_err___00003f18[0x10];
        DAT_0000ccb0_1._0_1_ = s_SL001_System_1_read_err___00003f18[0x11];
        DAT_0000ccb0_1._1_1_ = s_SL001_System_1_read_err___00003f18[0x12];
        DAT_0000ccb0_1._2_1_ = s_SL001_System_1_read_err___00003f18[0x13];
        DAT_0000ccb0_1._3_1_ = s_SL001_System_1_read_err___00003f18[0x14];
        DAT_0000ccb0_1._4_1_ = s_SL001_System_1_read_err___00003f18[0x15];
        DAT_0000ccb0_1._5_1_ = s_SL001_System_1_read_err___00003f18[0x16];
        DAT_0000ccb0_1._6_1_ = s_SL001_System_1_read_err___00003f18[0x17];
        DAT_0000ccb8 = s_SL001_System_1_read_err___00003f18[0x18];
        DAT_0000ccb8_1 = s_SL001_System_1_read_err___00003f18[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3375;
        _memcpy(&DAT_0000ccba,"SL004 Problem with opening system file. Hit return to clear",0x3b);
        DAT_0000ccf5 = s_SL008_Note_message___Hit_return_00003f6f[0];
        DAT_0000ccf5_1._0_1_ = s_SL008_Note_message___Hit_return_00003f6f[1];
        DAT_0000ccf5_1._1_1_ = s_SL008_Note_message___Hit_return_00003f6f[2];
        DAT_0000ccf5_1._2_1_ = s_SL008_Note_message___Hit_return_00003f6f[3];
        DAT_0000ccf5_1._3_1_ = s_SL008_Note_message___Hit_return_00003f6f[4];
        DAT_0000ccf5_1._4_1_ = s_SL008_Note_message___Hit_return_00003f6f[5];
        DAT_0000ccf5_1._5_1_ = s_SL008_Note_message___Hit_return_00003f6f[6];
        DAT_0000ccf5_1._6_1_ = s_SL008_Note_message___Hit_return_00003f6f[7];
        DAT_0000ccfd = s_SL008_Note_message___Hit_return_00003f6f[8];
        DAT_0000ccfd_1._0_1_ = s_SL008_Note_message___Hit_return_00003f6f[9];
        DAT_0000ccfd_1._1_1_ = s_SL008_Note_message___Hit_return_00003f6f[10];
        DAT_0000ccfd_1._2_1_ = s_SL008_Note_message___Hit_return_00003f6f[0xb];
        DAT_0000ccfd_1._3_1_ = s_SL008_Note_message___Hit_return_00003f6f[0xc];
        DAT_0000ccfd_1._4_1_ = s_SL008_Note_message___Hit_return_00003f6f[0xd];
        DAT_0000ccfd_1._5_1_ = s_SL008_Note_message___Hit_return_00003f6f[0xe];
        DAT_0000ccfd_1._6_1_ = s_SL008_Note_message___Hit_return_00003f6f[0xf];
        DAT_0000cd05 = s_SL008_Note_message___Hit_return_00003f6f[0x10];
        DAT_0000cd05_1._0_1_ = s_SL008_Note_message___Hit_return_00003f6f[0x11];
        DAT_0000cd05_1._1_1_ = s_SL008_Note_message___Hit_return_00003f6f[0x12];
        DAT_0000cd05_1._2_1_ = s_SL008_Note_message___Hit_return_00003f6f[0x13];
        DAT_0000cd05_1._3_1_ = s_SL008_Note_message___Hit_return_00003f6f[0x14];
        DAT_0000cd05_1._4_1_ = s_SL008_Note_message___Hit_return_00003f6f[0x15];
        DAT_0000cd05_1._5_1_ = s_SL008_Note_message___Hit_return_00003f6f[0x16];
        DAT_0000cd05_1._6_1_ = s_SL008_Note_message___Hit_return_00003f6f[0x17];
        DAT_0000cd0d = s_SL008_Note_message___Hit_return_00003f6f[0x18];
        DAT_0000cd0d_1._0_1_ = s_SL008_Note_message___Hit_return_00003f6f[0x19];
        DAT_0000cd0d_1._1_1_ = s_SL008_Note_message___Hit_return_00003f6f[0x1a];
        DAT_0000cd0d_1._2_1_ = s_SL008_Note_message___Hit_return_00003f6f[0x1b];
        DAT_0000cd11 = s_SL008_Note_message___Hit_return_00003f6f[0x1c];
        DAT_0000cd11_1 = s_SL008_Note_message___Hit_return_00003f6f[0x1d];
        DAT_0000cd13 = s_SL008_Note_message___Hit_return_00003f6f[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33e1;
        _memcpy(&DAT_0000cd14,"SL009 Environment variables not yet set up : ABORTING",0x35);
        DAT_0000cd49 = s_SL010_Duplicate_key_s_found___00003fc5[0];
        DAT_0000cd49_1._0_1_ = s_SL010_Duplicate_key_s_found___00003fc5[1];
        DAT_0000cd49_1._1_1_ = s_SL010_Duplicate_key_s_found___00003fc5[2];
        DAT_0000cd49_1._2_1_ = s_SL010_Duplicate_key_s_found___00003fc5[3];
        DAT_0000cd49_1._3_1_ = s_SL010_Duplicate_key_s_found___00003fc5[4];
        DAT_0000cd49_1._4_1_ = s_SL010_Duplicate_key_s_found___00003fc5[5];
        DAT_0000cd49_1._5_1_ = s_SL010_Duplicate_key_s_found___00003fc5[6];
        DAT_0000cd49_1._6_1_ = s_SL010_Duplicate_key_s_found___00003fc5[7];
        DAT_0000cd51 = s_SL010_Duplicate_key_s_found___00003fc5[8];
        DAT_0000cd51_1._0_1_ = s_SL010_Duplicate_key_s_found___00003fc5[9];
        DAT_0000cd51_1._1_1_ = s_SL010_Duplicate_key_s_found___00003fc5[10];
        DAT_0000cd51_1._2_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0xb];
        DAT_0000cd51_1._3_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0xc];
        DAT_0000cd51_1._4_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0xd];
        DAT_0000cd51_1._5_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0xe];
        DAT_0000cd51_1._6_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0xf];
        DAT_0000cd59 = s_SL010_Duplicate_key_s_found___00003fc5[0x10];
        DAT_0000cd59_1._0_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0x11];
        DAT_0000cd59_1._1_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0x12];
        DAT_0000cd59_1._2_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0x13];
        DAT_0000cd59_1._3_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0x14];
        DAT_0000cd59_1._4_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0x15];
        DAT_0000cd59_1._5_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0x16];
        DAT_0000cd59_1._6_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0x17];
        DAT_0000cd61 = s_SL010_Duplicate_key_s_found___00003fc5[0x18];
        DAT_0000cd61_1._0_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0x19];
        DAT_0000cd61_1._1_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0x1a];
        DAT_0000cd61_1._2_1_ = s_SL010_Duplicate_key_s_found___00003fc5[0x1b];
        DAT_0000cd65 = s_SL010_Duplicate_key_s_found___00003fc5[0x1c];
        DAT_0000cd65_1 = s_SL010_Duplicate_key_s_found___00003fc5[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3444;
        _memcpy(&DAT_0000cd67,"SL011 Error on auditMT processing",0x21);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3463;
        _memcpy(&DAT_0000cd88,"SL012 Error opening Audit File = ",0x21);
        DAT_0000cda9 = s_SL013_Error_on_reading_file___00004028[0];
        DAT_0000cda9_1._0_1_ = s_SL013_Error_on_reading_file___00004028[1];
        DAT_0000cda9_1._1_1_ = s_SL013_Error_on_reading_file___00004028[2];
        DAT_0000cda9_1._2_1_ = s_SL013_Error_on_reading_file___00004028[3];
        DAT_0000cda9_1._3_1_ = s_SL013_Error_on_reading_file___00004028[4];
        DAT_0000cda9_1._4_1_ = s_SL013_Error_on_reading_file___00004028[5];
        DAT_0000cda9_1._5_1_ = s_SL013_Error_on_reading_file___00004028[6];
        DAT_0000cda9_1._6_1_ = s_SL013_Error_on_reading_file___00004028[7];
        DAT_0000cdb1 = s_SL013_Error_on_reading_file___00004028[8];
        DAT_0000cdb1_1._0_1_ = s_SL013_Error_on_reading_file___00004028[9];
        DAT_0000cdb1_1._1_1_ = s_SL013_Error_on_reading_file___00004028[10];
        DAT_0000cdb1_1._2_1_ = s_SL013_Error_on_reading_file___00004028[0xb];
        DAT_0000cdb1_1._3_1_ = s_SL013_Error_on_reading_file___00004028[0xc];
        DAT_0000cdb1_1._4_1_ = s_SL013_Error_on_reading_file___00004028[0xd];
        DAT_0000cdb1_1._5_1_ = s_SL013_Error_on_reading_file___00004028[0xe];
        DAT_0000cdb1_1._6_1_ = s_SL013_Error_on_reading_file___00004028[0xf];
        DAT_0000cdb9 = s_SL013_Error_on_reading_file___00004028[0x10];
        DAT_0000cdb9_1._0_1_ = s_SL013_Error_on_reading_file___00004028[0x11];
        DAT_0000cdb9_1._1_1_ = s_SL013_Error_on_reading_file___00004028[0x12];
        DAT_0000cdb9_1._2_1_ = s_SL013_Error_on_reading_file___00004028[0x13];
        DAT_0000cdb9_1._3_1_ = s_SL013_Error_on_reading_file___00004028[0x14];
        DAT_0000cdb9_1._4_1_ = s_SL013_Error_on_reading_file___00004028[0x15];
        DAT_0000cdb9_1._5_1_ = s_SL013_Error_on_reading_file___00004028[0x16];
        DAT_0000cdb9_1._6_1_ = s_SL013_Error_on_reading_file___00004028[0x17];
        DAT_0000cdc1 = s_SL013_Error_on_reading_file___00004028[0x18];
        DAT_0000cdc1_1._0_1_ = s_SL013_Error_on_reading_file___00004028[0x19];
        DAT_0000cdc1_1._1_1_ = s_SL013_Error_on_reading_file___00004028[0x1a];
        DAT_0000cdc1_1._2_1_ = s_SL013_Error_on_reading_file___00004028[0x1b];
        DAT_0000cdc5 = s_SL013_Error_on_reading_file___00004028[0x1c];
        DAT_0000cdc5_1 = s_SL013_Error_on_reading_file___00004028[0x1d];
        DAT_0000cdc7 = s_SL014_Error_on_writing_table___00004047[0];
        DAT_0000cdc7_1._0_1_ = s_SL014_Error_on_writing_table___00004047[1];
        DAT_0000cdc7_1._1_1_ = s_SL014_Error_on_writing_table___00004047[2];
        DAT_0000cdc7_1._2_1_ = s_SL014_Error_on_writing_table___00004047[3];
        DAT_0000cdc7_1._3_1_ = s_SL014_Error_on_writing_table___00004047[4];
        DAT_0000cdc7_1._4_1_ = s_SL014_Error_on_writing_table___00004047[5];
        DAT_0000cdc7_1._5_1_ = s_SL014_Error_on_writing_table___00004047[6];
        DAT_0000cdc7_1._6_1_ = s_SL014_Error_on_writing_table___00004047[7];
        DAT_0000cdcf = s_SL014_Error_on_writing_table___00004047[8];
        DAT_0000cdcf_1._0_1_ = s_SL014_Error_on_writing_table___00004047[9];
        DAT_0000cdcf_1._1_1_ = s_SL014_Error_on_writing_table___00004047[10];
        DAT_0000cdcf_1._2_1_ = s_SL014_Error_on_writing_table___00004047[0xb];
        DAT_0000cdcf_1._3_1_ = s_SL014_Error_on_writing_table___00004047[0xc];
        DAT_0000cdcf_1._4_1_ = s_SL014_Error_on_writing_table___00004047[0xd];
        DAT_0000cdcf_1._5_1_ = s_SL014_Error_on_writing_table___00004047[0xe];
        DAT_0000cdcf_1._6_1_ = s_SL014_Error_on_writing_table___00004047[0xf];
        DAT_0000cdd7 = s_SL014_Error_on_writing_table___00004047[0x10];
        DAT_0000cdd7_1._0_1_ = s_SL014_Error_on_writing_table___00004047[0x11];
        DAT_0000cdd7_1._1_1_ = s_SL014_Error_on_writing_table___00004047[0x12];
        DAT_0000cdd7_1._2_1_ = s_SL014_Error_on_writing_table___00004047[0x13];
        DAT_0000cdd7_1._3_1_ = s_SL014_Error_on_writing_table___00004047[0x14];
        DAT_0000cdd7_1._4_1_ = s_SL014_Error_on_writing_table___00004047[0x15];
        DAT_0000cdd7_1._5_1_ = s_SL014_Error_on_writing_table___00004047[0x16];
        DAT_0000cdd7_1._6_1_ = s_SL014_Error_on_writing_table___00004047[0x17];
        DAT_0000cddf = s_SL014_Error_on_writing_table___00004047[0x18];
        DAT_0000cddf_1._0_1_ = s_SL014_Error_on_writing_table___00004047[0x19];
        DAT_0000cddf_1._1_1_ = s_SL014_Error_on_writing_table___00004047[0x1a];
        DAT_0000cddf_1._2_1_ = s_SL014_Error_on_writing_table___00004047[0x1b];
        DAT_0000cde3 = s_SL014_Error_on_writing_table___00004047[0x1c];
        DAT_0000cde3_1 = s_SL014_Error_on_writing_table___00004047[0x1d];
        DAT_0000cde5 = s_SL014_Error_on_writing_table___00004047[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3516;
        _memcpy(&DAT_0000cde6,"SL015 Error opening Audit Table = ",0x22);
        DAT_0000ce08 = s_SL099_Ignoring__0000408a[0];
        DAT_0000ce08_1._0_1_ = s_SL099_Ignoring__0000408a[1];
        DAT_0000ce08_1._1_1_ = s_SL099_Ignoring__0000408a[2];
        DAT_0000ce08_1._2_1_ = s_SL099_Ignoring__0000408a[3];
        DAT_0000ce08_1._3_1_ = s_SL099_Ignoring__0000408a[4];
        DAT_0000ce08_1._4_1_ = s_SL099_Ignoring__0000408a[5];
        DAT_0000ce08_1._5_1_ = s_SL099_Ignoring__0000408a[6];
        DAT_0000ce08_1._6_1_ = s_SL099_Ignoring__0000408a[7];
        DAT_0000ce10 = s_SL099_Ignoring__0000408a[8];
        DAT_0000ce10_1._0_1_ = s_SL099_Ignoring__0000408a[9];
        DAT_0000ce10_1._1_1_ = s_SL099_Ignoring__0000408a[10];
        DAT_0000ce10_1._2_1_ = s_SL099_Ignoring__0000408a[0xb];
        DAT_0000ce14 = s_SL099_Ignoring__0000408a[0xc];
        DAT_0000ce14_1 = s_SL099_Ignoring__0000408a[0xd];
        DAT_0000ce16 = s_SL099_Ignoring__0000408a[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3560;
        _memset(&_auditLD__b_473,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x357a;
        _cob_file_malloc(&_auditLD__h_SYSTEM_FILE,&_auditLD__k_SYSTEM_FILE,1,0);
        *_auditLD__k_SYSTEM_FILE = &_auditLD__f_347;
        *(undefined4 *)((long)_auditLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_auditLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_auditLD__h_SYSTEM_FILE = "system-file";
        _auditLD__h_SYSTEM_FILE[1] = &_auditLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35e0;
        _memset(&_auditLD__h_SYSTEM_FILE_status,0x30,2);
        _auditLD__h_SYSTEM_FILE[2] = &_auditLD__f_420;
        _auditLD__h_SYSTEM_FILE[3] = &_auditLD__f_275;
        _auditLD__h_SYSTEM_FILE[4] = 0;
        _auditLD__h_SYSTEM_FILE[10] = 0x400;
        _auditLD__h_SYSTEM_FILE[0xb] = 0x400;
        _auditLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_auditLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_auditLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_auditLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_auditLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_auditLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_auditLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_auditLD__h_SYSTEM_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36a1;
        _cob_file_malloc(&_auditLD__h_STOCK_AUDIT,0,0);
        *_auditLD__h_STOCK_AUDIT = "Stock-Audit";
        _auditLD__h_STOCK_AUDIT[1] = &_auditLD__h_STOCK_AUDIT_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36da;
        _memset(&_auditLD__h_STOCK_AUDIT_status,0x30,2);
        _auditLD__h_STOCK_AUDIT[2] = &_auditLD__f_429;
        _auditLD__h_STOCK_AUDIT[3] = &_auditLD__f_294;
        _auditLD__h_STOCK_AUDIT[4] = 0;
        _auditLD__h_STOCK_AUDIT[10] = 0x68;
        _auditLD__h_STOCK_AUDIT[0xb] = 0x68;
        _auditLD__h_STOCK_AUDIT[6] = 0;
        *(undefined1 *)((long)_auditLD__h_STOCK_AUDIT + 0x6c) = 0;
        *(undefined1 *)((long)_auditLD__h_STOCK_AUDIT + 0x6d) = 1;
        *(undefined1 *)((long)_auditLD__h_STOCK_AUDIT + 0x6e) = 0;
        *(undefined1 *)((long)_auditLD__h_STOCK_AUDIT + 0x6f) = 0;
        *(undefined1 *)(_auditLD__h_STOCK_AUDIT + 0xe) = 1;
        *(undefined1 *)((long)_auditLD__h_STOCK_AUDIT + 0x7c) = 0;
        *(undefined1 *)(_auditLD__h_STOCK_AUDIT + 0xf) = 1;
        _auditLD__initialized = 1;
      }
      *(int *)(_auditLD__module + 0x60) = *(int *)(_auditLD__module + 0x60) + 1;
      local_1010 = 0x14;
      local_1018 = 0x864;
      local_10a8 = &local_1018;
      do {
        puVar4 = local_10a8 + 2;
        *(undefined4 *)(local_10a8 + 3) = 0x10;
        *puVar4 = &LAB_00002189;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2012;
        _cob_get_environment(&_c_47,&_auditLD__f_300);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2025;
        _cob_get_environment(&_c_48,&_auditLD__f_299);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2038;
        _cob_get_environment(&_c_49,&_auditLD__f_298);
        if (((_auditLD__b_299 == ' ') || (_auditLD__b_300 == ' ')) || (_auditLD__b_298 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x208a;
          _cob_display_field(&_auditLD__f_465,&DAT_00001400,"p",&_c_50);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x20b2;
          _cob_display_field(&_auditLD__f_464,0x1000,"pf",&_c_51,&_c_52);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x20d2;
          _cob_accept_field(&_auditLD__f_319,0,"p",&_c_53);
          if (*(long *)PTR____stack_chk_guard_00005000 != local_10) goto LAB_000038f3;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2100;
          _cob_stop_run(_auditLD__b_2);
        }
        if (_auditLD__b_300 == '/') {
          _auditLD__b_297 = 0x2f;
        }
        if (_auditLD__b_300 == '\\') {
          _auditLD__b_297 = 0x5c;
        }
        piVar1 = (int *)(local_10a8 + 3);
        local_10a8 = puVar4;
        if (*piVar1 == 0x10) {
                    /* WARNING: Could not recover jumptable at 0x000038f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1074 = 0xffffffff;
  }
LAB_000038bc:
  if (*(long *)PTR____stack_chk_guard_00005000 == local_10) {
    return (ulong)local_1074;
  }
LAB_000038f3:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_000038f8;
  ___stack_chk_fail();
}


// ========================================
// Function: _auditLD_module_init
// Address:  00003900
// ========================================

void _auditLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "auditLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:53";
  *(char **)(param_1 + 0x20) = "auditLD2.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da6d;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0x2e;
  *(undefined1 *)(param_1 + 0x7e) = 0x24;
  *(undefined1 *)(param_1 + 0x7f) = 0x2c;
  *(undefined1 *)(param_1 + 0x80) = 1;
  *(undefined1 *)(param_1 + 0x81) = 1;
  *(undefined1 *)(param_1 + 0x82) = 1;
  *(undefined1 *)(param_1 + 0x83) = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  *(undefined1 *)(param_1 + 0x85) = 0;
  *(undefined1 *)(param_1 + 0x86) = 0;
  *(undefined1 *)(param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  *(undefined1 *)(param_1 + 0x89) = 0;
  *(undefined1 *)(param_1 + 0xf8) = 1;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  return;
}


// ========================================
// Function: ____chkstk_darwin
// Address:  00003a6f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00006000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003a75
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00006008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00003a7b
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00006010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003a81
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00006018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00003a87
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00006020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00003a8d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00006028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00003a93
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00006030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00003a99
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00006038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00003a9f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00006040)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00003aa5
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003aa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00006048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003aab
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003aab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00006050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00003ab1
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ab1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00006058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003ab7
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ab7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00006060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003abd
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003abd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00006068)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00003ac3
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ac3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00006070)();
  return;
}


// ========================================
// Function: _cob_intr_current_date
// Address:  00003ac9
// ========================================

void _cob_intr_current_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ac9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00006078)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003acf
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003acf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_current_date_5_00006080)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00003ad5
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ad5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00006088)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00003adb
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003adb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00006090)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00003ae1
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ae1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00006098)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00003ae7
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ae7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000060a0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00003aed
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003aed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000060a8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00003af3
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003af3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000060b0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00003af9
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003af9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000060b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00003aff
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003aff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000060c0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00003b05
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000060c8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00003b0b
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000060d0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00003b11
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000060d8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00003b17
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000060e0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00003b1d
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000060e8)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  00003b23
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000060f0)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  00003b29
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003b29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_sub_int_5_000060f8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00003b2f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003b2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00006100)();
  return pvVar1;
}



// Summary: 37 functions decompiled, 0 failed
