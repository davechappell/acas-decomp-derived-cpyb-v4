// Ghidra decompiled output for: common_analLD.dylib
// Decompiled at: Mon Apr 06 12:36:43 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("analLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _analLD
// Address:  00000710
// ========================================

void _analLD(void)

{
  _analLD_(0);
  return;
}


// ========================================
// Function: _analLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _analLD_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *local_1070;
  undefined1 local_1048 [12];
  int local_103c;
  uint local_1038;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined1 local_38 [40];
  long local_10;
  
  local_10 = 0x72e;
  local_103c = param_1;
  lVar3 = ____chkstk_darwin();
  lVar3 = -lVar3;
  local_10 = *(long *)PTR____stack_chk_guard_00006008;
  if (local_103c < 0) {
    if (local_103c == -10) {
      local_1038 = 0;
    }
    else {
      if (local_103c != -0x14) {
        if (_analLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004ce0;
        }
        if ((_analLD__module != 0) && (*(int *)(_analLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004d17;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4c45;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_analLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4c6c;
          _cob_close(_analLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c7f;
        _cob_file_free(&_analLD__h_SYSTEM_FILE,&_analLD__k_SYSTEM_FILE);
        __analLD__call_ACAS__Sysout = 0;
        __analLD__call_MySQL_commit = 0;
        __analLD__call_MySQL_rollback = 0;
        __analLD__call_acas015 = 0;
        __analLD__call_acas__get__params = 0;
        _analLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ccc;
        _cob_module_free(&_analLD__module);
        _analLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_analLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_analLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_00003876;
      if (_analLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38a3;
        _analLD_module_init(_analLD__module);
        *(undefined8 *)(_analLD__module + 0x38) = 0;
        *(undefined **)(_analLD__module + 0x40) = &_analLD__f_455;
        *(undefined8 *)(_analLD__module + 0x48) = 0;
        *(undefined8 *)(_analLD__module + 0x98) = 0;
        *(undefined8 *)(_analLD__module + 0xa0) = 0;
        *(undefined8 *)(_analLD__module + 0xa8) = 0;
        *(undefined8 *)(_analLD__module + 0xb0) = 0;
        *(undefined8 *)(_analLD__module + 0xc0) = 0;
        *(undefined8 *)(_analLD__module + 0xb8) = 0;
        *(undefined8 *)(_analLD__module + 200) = 0;
        *(undefined8 *)(_analLD__module + 0xd0) = 0;
        *(undefined8 *)(_analLD__module + 0xd8) = 0;
        *(undefined8 *)(_analLD__module + 0xe0) = 0;
        *(undefined8 *)(_analLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39a5;
        _cob_set_cancel(_analLD__module);
        _analLD__b_2 = 0;
        _analLD__b_276 = s_analLD__3_02_12__000052f3[0];
        _analLD__b_276_1._0_1_ = s_analLD__3_02_12__000052f3[1];
        _analLD__b_276_1._1_1_ = s_analLD__3_02_12__000052f3[2];
        _analLD__b_276_1._2_1_ = s_analLD__3_02_12__000052f3[3];
        _analLD__b_276_1._3_1_ = s_analLD__3_02_12__000052f3[4];
        _analLD__b_276_1._4_1_ = s_analLD__3_02_12__000052f3[5];
        _analLD__b_276_1._5_1_ = s_analLD__3_02_12__000052f3[6];
        _analLD__b_276_1._6_1_ = s_analLD__3_02_12__000052f3[7];
        DAT_00007af8 = s_analLD__3_02_12__000052f3[8];
        DAT_00007af8_1._0_1_ = s_analLD__3_02_12__000052f3[9];
        DAT_00007af8_1._1_1_ = s_analLD__3_02_12__000052f3[10];
        DAT_00007af8_1._2_1_ = s_analLD__3_02_12__000052f3[0xb];
        DAT_00007af8_1._3_1_ = s_analLD__3_02_12__000052f3[0xc];
        DAT_00007af8_1._4_1_ = s_analLD__3_02_12__000052f3[0xd];
        DAT_00007af8_1._5_1_ = s_analLD__3_02_12__000052f3[0xe];
        DAT_00007af8_1._6_1_ = s_analLD__3_02_12__000052f3[0xf];
        _analLD__b_277 = 0;
        _analLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39ef;
        _memset(&_analLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a05;
        _memset(&_analLD__b_280,0x20,500);
        _analLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a22;
        _memset(&_analLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a38;
        _memset(&_analLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a4e;
        _memset(&_analLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a68;
        _memset(&DAT_00008564,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a82;
        _memset(&DAT_00008568,0x30,6);
        DAT_0000856e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a9f;
        _memset(&_analLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ab5;
        _memset(&_analLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3acb;
        _memset(&_analLD__b_292,0x20,0x144);
        _analLD__b_299 = 0x31;
        DAT_00008771 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3af3;
        _memset(&DAT_00008772,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b09;
        _memset(&_analLD__b_305,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b23;
        _memset(&DAT_00008783,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b3d;
        _memset(&DAT_00008789,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b53;
        _memset(&_analLD__b_314,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b6a;
        _memset(&DAT_000087b3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b84;
        _memset(&DAT_000087b7,0x30,2);
        DAT_000087b9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ba5;
        _memset(&DAT_000087ba,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bbf;
        _memset(&DAT_000087c2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bdc;
        _memset(&DAT_000089cf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bf9;
        _memset(&DAT_00008bdc,0x20,0x16);
        DAT_00008bf2 = 0x20;
        DAT_00008bf3 = 0x30;
        DAT_00008bf4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c2b;
        _memset(&DAT_00008bf5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c48;
        _memset(&DAT_00008bf8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c65;
        _memset(&DAT_00008bfd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c82;
        _memset(&DAT_00008dfd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c9f;
        _memset(&DAT_00008e02,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cbc;
        _memset(&DAT_00008e42,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cd9;
        _memset(&DAT_00008f29,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cf6;
        _memset(&DAT_00008f2b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d13;
        _memset(&DAT_00008f32,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d30;
        _memset(&DAT_00008f3e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d4d;
        _memset(&DAT_00008f4a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d6a;
        _memset(&DAT_00008f56,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d87;
        _memset(&DAT_00008f76,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3da4;
        _memset(&DAT_00008fb6,0x20,5);
        DAT_00008fbb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dc8;
        _memset(&DAT_00008fbc,0x30,5);
        _analLD__b_385 = s_pretrans_tmp_00005304[0];
        _analLD__b_385_1._0_1_ = s_pretrans_tmp_00005304[1];
        _analLD__b_385_1._1_1_ = s_pretrans_tmp_00005304[2];
        _analLD__b_385_1._2_1_ = s_pretrans_tmp_00005304[3];
        _analLD__b_385_1._3_1_ = s_pretrans_tmp_00005304[4];
        _analLD__b_385_1._4_1_ = s_pretrans_tmp_00005304[5];
        _analLD__b_385_1._5_1_ = s_pretrans_tmp_00005304[6];
        _analLD__b_385_1._6_1_ = s_pretrans_tmp_00005304[7];
        DAT_00008fd8 = s_pretrans_tmp_00005304[8];
        DAT_00008fd8_1._0_1_ = s_pretrans_tmp_00005304[9];
        DAT_00008fd8_1._1_1_ = s_pretrans_tmp_00005304[10];
        DAT_00008fd8_1._2_1_ = s_pretrans_tmp_00005304[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dfc;
        _memset(&DAT_00008fdc,0x20,0x208);
        DAT_000091e4 = s_postrans_tmp_00005311[0];
        DAT_000091e4_1._0_1_ = s_postrans_tmp_00005311[1];
        DAT_000091e4_1._1_1_ = s_postrans_tmp_00005311[2];
        DAT_000091e4_1._2_1_ = s_postrans_tmp_00005311[3];
        DAT_000091e4_1._3_1_ = s_postrans_tmp_00005311[4];
        DAT_000091e4_1._4_1_ = s_postrans_tmp_00005311[5];
        DAT_000091e4_1._5_1_ = s_postrans_tmp_00005311[6];
        DAT_000091e4_1._6_1_ = s_postrans_tmp_00005311[7];
        DAT_000091ec = s_postrans_tmp_00005311[8];
        DAT_000091ec_1._0_1_ = s_postrans_tmp_00005311[9];
        DAT_000091ec_1._1_1_ = s_postrans_tmp_00005311[10];
        DAT_000091ec_1._2_1_ = s_postrans_tmp_00005311[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e37;
        _memset(&DAT_000091f0,0x20,0x208);
        DAT_000093f8 = s_system_dat_0000531e[0];
        DAT_000093f8_1._0_1_ = s_system_dat_0000531e[1];
        DAT_000093f8_1._1_1_ = s_system_dat_0000531e[2];
        DAT_000093f8_1._2_1_ = s_system_dat_0000531e[3];
        DAT_000093f8_1._3_1_ = s_system_dat_0000531e[4];
        DAT_000093f8_1._4_1_ = s_system_dat_0000531e[5];
        DAT_000093f8_1._5_1_ = s_system_dat_0000531e[6];
        DAT_000093f8_1._6_1_ = s_system_dat_0000531e[7];
        DAT_00009400 = s_system_dat_0000531e[8];
        DAT_00009400_1 = s_system_dat_0000531e[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e74;
        _memset(&DAT_00009402,0x20,0x20a);
        DAT_0000960c = s_archive_dat_00005329[0];
        DAT_0000960c_1._0_1_ = s_archive_dat_00005329[1];
        DAT_0000960c_1._1_1_ = s_archive_dat_00005329[2];
        DAT_0000960c_1._2_1_ = s_archive_dat_00005329[3];
        DAT_0000960c_1._3_1_ = s_archive_dat_00005329[4];
        DAT_0000960c_1._4_1_ = s_archive_dat_00005329[5];
        DAT_0000960c_1._5_1_ = s_archive_dat_00005329[6];
        DAT_0000960c_1._6_1_ = s_archive_dat_00005329[7];
        DAT_00009614 = s_archive_dat_00005329[8];
        DAT_00009614_1 = s_archive_dat_00005329[9];
        DAT_00009616 = s_archive_dat_00005329[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ebd;
        _memset(&DAT_00009617,0x20,0x209);
        DAT_00009820 = s_final_dat_00005335[0];
        DAT_00009820_1._0_1_ = s_final_dat_00005335[1];
        DAT_00009820_1._1_1_ = s_final_dat_00005335[2];
        DAT_00009820_1._2_1_ = s_final_dat_00005335[3];
        DAT_00009820_1._3_1_ = s_final_dat_00005335[4];
        DAT_00009820_1._4_1_ = s_final_dat_00005335[5];
        DAT_00009820_1._5_1_ = s_final_dat_00005335[6];
        DAT_00009820_1._6_1_ = s_final_dat_00005335[7];
        DAT_00009828 = s_final_dat_00005335[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ef8;
        _memset(&DAT_00009829,0x20,0x20b);
        DAT_00009a34 = s_slautogen_dat_0000533f[0];
        DAT_00009a34_1._0_1_ = s_slautogen_dat_0000533f[1];
        DAT_00009a34_1._1_1_ = s_slautogen_dat_0000533f[2];
        DAT_00009a34_1._2_1_ = s_slautogen_dat_0000533f[3];
        DAT_00009a34_1._3_1_ = s_slautogen_dat_0000533f[4];
        DAT_00009a34_1._4_1_ = s_slautogen_dat_0000533f[5];
        DAT_00009a34_1._5_1_ = s_slautogen_dat_0000533f[6];
        DAT_00009a34_1._6_1_ = s_slautogen_dat_0000533f[7];
        DAT_00009a3c = s_slautogen_dat_0000533f[8];
        DAT_00009a3c_1._0_1_ = s_slautogen_dat_0000533f[9];
        DAT_00009a3c_1._1_1_ = s_slautogen_dat_0000533f[10];
        DAT_00009a3c_1._2_1_ = s_slautogen_dat_0000533f[0xb];
        DAT_00009a40 = s_slautogen_dat_0000533f[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f3f;
        _memset(&DAT_00009a41,0x20,0x207);
        DAT_00009c48 = s_ledger_dat_0000534d[0];
        DAT_00009c48_1._0_1_ = s_ledger_dat_0000534d[1];
        DAT_00009c48_1._1_1_ = s_ledger_dat_0000534d[2];
        DAT_00009c48_1._2_1_ = s_ledger_dat_0000534d[3];
        DAT_00009c48_1._3_1_ = s_ledger_dat_0000534d[4];
        DAT_00009c48_1._4_1_ = s_ledger_dat_0000534d[5];
        DAT_00009c48_1._5_1_ = s_ledger_dat_0000534d[6];
        DAT_00009c48_1._6_1_ = s_ledger_dat_0000534d[7];
        DAT_00009c50 = s_ledger_dat_0000534d[8];
        DAT_00009c50_1 = s_ledger_dat_0000534d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f7c;
        _memset(&DAT_00009c52,0x20,0x20a);
        DAT_00009e5c = s_posting_dat_00005358[0];
        DAT_00009e5c_1._0_1_ = s_posting_dat_00005358[1];
        DAT_00009e5c_1._1_1_ = s_posting_dat_00005358[2];
        DAT_00009e5c_1._2_1_ = s_posting_dat_00005358[3];
        DAT_00009e5c_1._3_1_ = s_posting_dat_00005358[4];
        DAT_00009e5c_1._4_1_ = s_posting_dat_00005358[5];
        DAT_00009e5c_1._5_1_ = s_posting_dat_00005358[6];
        DAT_00009e5c_1._6_1_ = s_posting_dat_00005358[7];
        DAT_00009e64 = s_posting_dat_00005358[8];
        DAT_00009e64_1 = s_posting_dat_00005358[9];
        DAT_00009e66 = s_posting_dat_00005358[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fc5;
        _memset(&DAT_00009e67,0x20,0x209);
        DAT_0000a070 = s_batch_dat_00005364[0];
        DAT_0000a070_1._0_1_ = s_batch_dat_00005364[1];
        DAT_0000a070_1._1_1_ = s_batch_dat_00005364[2];
        DAT_0000a070_1._2_1_ = s_batch_dat_00005364[3];
        DAT_0000a070_1._3_1_ = s_batch_dat_00005364[4];
        DAT_0000a070_1._4_1_ = s_batch_dat_00005364[5];
        DAT_0000a070_1._5_1_ = s_batch_dat_00005364[6];
        DAT_0000a070_1._6_1_ = s_batch_dat_00005364[7];
        DAT_0000a078 = s_batch_dat_00005364[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4000;
        _memset(&DAT_0000a079,0x20,0x20b);
        DAT_0000a284 = s_postings2irs_dat_0000536e[0];
        DAT_0000a284_1._0_1_ = s_postings2irs_dat_0000536e[1];
        DAT_0000a284_1._1_1_ = s_postings2irs_dat_0000536e[2];
        DAT_0000a284_1._2_1_ = s_postings2irs_dat_0000536e[3];
        DAT_0000a284_1._3_1_ = s_postings2irs_dat_0000536e[4];
        DAT_0000a284_1._4_1_ = s_postings2irs_dat_0000536e[5];
        DAT_0000a284_1._5_1_ = s_postings2irs_dat_0000536e[6];
        DAT_0000a284_1._6_1_ = s_postings2irs_dat_0000536e[7];
        DAT_0000a28c = s_postings2irs_dat_0000536e[8];
        DAT_0000a28c_1._0_1_ = s_postings2irs_dat_0000536e[9];
        DAT_0000a28c_1._1_1_ = s_postings2irs_dat_0000536e[10];
        DAT_0000a28c_1._2_1_ = s_postings2irs_dat_0000536e[0xb];
        DAT_0000a28c_1._3_1_ = s_postings2irs_dat_0000536e[0xc];
        DAT_0000a28c_1._4_1_ = s_postings2irs_dat_0000536e[0xd];
        DAT_0000a28c_1._5_1_ = s_postings2irs_dat_0000536e[0xe];
        DAT_0000a28c_1._6_1_ = s_postings2irs_dat_0000536e[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x403d;
        _memset(&DAT_0000a294,0x20,0x204);
        DAT_0000a498 = s_tmp_stock_dat_0000537f[0];
        DAT_0000a498_1._0_1_ = s_tmp_stock_dat_0000537f[1];
        DAT_0000a498_1._1_1_ = s_tmp_stock_dat_0000537f[2];
        DAT_0000a498_1._2_1_ = s_tmp_stock_dat_0000537f[3];
        DAT_0000a498_1._3_1_ = s_tmp_stock_dat_0000537f[4];
        DAT_0000a498_1._4_1_ = s_tmp_stock_dat_0000537f[5];
        DAT_0000a498_1._5_1_ = s_tmp_stock_dat_0000537f[6];
        DAT_0000a498_1._6_1_ = s_tmp_stock_dat_0000537f[7];
        DAT_0000a4a0 = s_tmp_stock_dat_0000537f[8];
        DAT_0000a4a0_1._0_1_ = s_tmp_stock_dat_0000537f[9];
        DAT_0000a4a0_1._1_1_ = s_tmp_stock_dat_0000537f[10];
        DAT_0000a4a0_1._2_1_ = s_tmp_stock_dat_0000537f[0xb];
        DAT_0000a4a4 = s_tmp_stock_dat_0000537f[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4084;
        _memset(&DAT_0000a4a5,0x20,0x207);
        DAT_0000a6ac = s_staudit_dat_0000538d[0];
        DAT_0000a6ac_1._0_1_ = s_staudit_dat_0000538d[1];
        DAT_0000a6ac_1._1_1_ = s_staudit_dat_0000538d[2];
        DAT_0000a6ac_1._2_1_ = s_staudit_dat_0000538d[3];
        DAT_0000a6ac_1._3_1_ = s_staudit_dat_0000538d[4];
        DAT_0000a6ac_1._4_1_ = s_staudit_dat_0000538d[5];
        DAT_0000a6ac_1._5_1_ = s_staudit_dat_0000538d[6];
        DAT_0000a6ac_1._6_1_ = s_staudit_dat_0000538d[7];
        DAT_0000a6b4 = s_staudit_dat_0000538d[8];
        DAT_0000a6b4_1 = s_staudit_dat_0000538d[9];
        DAT_0000a6b6 = s_staudit_dat_0000538d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40cd;
        _memset(&DAT_0000a6b7,0x20,0x209);
        DAT_0000a8c0 = s_stockctl_dat_00005399[0];
        DAT_0000a8c0_1._0_1_ = s_stockctl_dat_00005399[1];
        DAT_0000a8c0_1._1_1_ = s_stockctl_dat_00005399[2];
        DAT_0000a8c0_1._2_1_ = s_stockctl_dat_00005399[3];
        DAT_0000a8c0_1._3_1_ = s_stockctl_dat_00005399[4];
        DAT_0000a8c0_1._4_1_ = s_stockctl_dat_00005399[5];
        DAT_0000a8c0_1._5_1_ = s_stockctl_dat_00005399[6];
        DAT_0000a8c0_1._6_1_ = s_stockctl_dat_00005399[7];
        DAT_0000a8c8 = s_stockctl_dat_00005399[8];
        DAT_0000a8c8_1._0_1_ = s_stockctl_dat_00005399[9];
        DAT_0000a8c8_1._1_1_ = s_stockctl_dat_00005399[10];
        DAT_0000a8c8_1._2_1_ = s_stockctl_dat_00005399[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4108;
        _memset(&DAT_0000a8cc,0x20,0x208);
        DAT_0000aad4 = s_salesled_dat_000053a6[0];
        DAT_0000aad4_1._0_1_ = s_salesled_dat_000053a6[1];
        DAT_0000aad4_1._1_1_ = s_salesled_dat_000053a6[2];
        DAT_0000aad4_1._2_1_ = s_salesled_dat_000053a6[3];
        DAT_0000aad4_1._3_1_ = s_salesled_dat_000053a6[4];
        DAT_0000aad4_1._4_1_ = s_salesled_dat_000053a6[5];
        DAT_0000aad4_1._5_1_ = s_salesled_dat_000053a6[6];
        DAT_0000aad4_1._6_1_ = s_salesled_dat_000053a6[7];
        DAT_0000aadc = s_salesled_dat_000053a6[8];
        DAT_0000aadc_1._0_1_ = s_salesled_dat_000053a6[9];
        DAT_0000aadc_1._1_1_ = s_salesled_dat_000053a6[10];
        DAT_0000aadc_1._2_1_ = s_salesled_dat_000053a6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4143;
        _memset(&DAT_0000aae0,0x20,0x208);
        DAT_0000ace8 = s_value_dat_000053b3[0];
        DAT_0000ace8_1._0_1_ = s_value_dat_000053b3[1];
        DAT_0000ace8_1._1_1_ = s_value_dat_000053b3[2];
        DAT_0000ace8_1._2_1_ = s_value_dat_000053b3[3];
        DAT_0000ace8_1._3_1_ = s_value_dat_000053b3[4];
        DAT_0000ace8_1._4_1_ = s_value_dat_000053b3[5];
        DAT_0000ace8_1._5_1_ = s_value_dat_000053b3[6];
        DAT_0000ace8_1._6_1_ = s_value_dat_000053b3[7];
        DAT_0000acf0 = s_value_dat_000053b3[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x417e;
        _memset(&DAT_0000acf1,0x20,0x20b);
        DAT_0000aefc = s_delivery_dat_000053bd[0];
        DAT_0000aefc_1._0_1_ = s_delivery_dat_000053bd[1];
        DAT_0000aefc_1._1_1_ = s_delivery_dat_000053bd[2];
        DAT_0000aefc_1._2_1_ = s_delivery_dat_000053bd[3];
        DAT_0000aefc_1._3_1_ = s_delivery_dat_000053bd[4];
        DAT_0000aefc_1._4_1_ = s_delivery_dat_000053bd[5];
        DAT_0000aefc_1._5_1_ = s_delivery_dat_000053bd[6];
        DAT_0000aefc_1._6_1_ = s_delivery_dat_000053bd[7];
        DAT_0000af04 = s_delivery_dat_000053bd[8];
        DAT_0000af04_1._0_1_ = s_delivery_dat_000053bd[9];
        DAT_0000af04_1._1_1_ = s_delivery_dat_000053bd[10];
        DAT_0000af04_1._2_1_ = s_delivery_dat_000053bd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41b9;
        _memset(&DAT_0000af08,0x20,0x208);
        DAT_0000b110 = s_analysis_dat_000053ca[0];
        DAT_0000b110_1._0_1_ = s_analysis_dat_000053ca[1];
        DAT_0000b110_1._1_1_ = s_analysis_dat_000053ca[2];
        DAT_0000b110_1._2_1_ = s_analysis_dat_000053ca[3];
        DAT_0000b110_1._3_1_ = s_analysis_dat_000053ca[4];
        DAT_0000b110_1._4_1_ = s_analysis_dat_000053ca[5];
        DAT_0000b110_1._5_1_ = s_analysis_dat_000053ca[6];
        DAT_0000b110_1._6_1_ = s_analysis_dat_000053ca[7];
        DAT_0000b118 = s_analysis_dat_000053ca[8];
        DAT_0000b118_1._0_1_ = s_analysis_dat_000053ca[9];
        DAT_0000b118_1._1_1_ = s_analysis_dat_000053ca[10];
        DAT_0000b118_1._2_1_ = s_analysis_dat_000053ca[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41f4;
        _memset(&DAT_0000b11c,0x20,0x208);
        DAT_0000b324 = s_invoice_dat_000053d7[0];
        DAT_0000b324_1._0_1_ = s_invoice_dat_000053d7[1];
        DAT_0000b324_1._1_1_ = s_invoice_dat_000053d7[2];
        DAT_0000b324_1._2_1_ = s_invoice_dat_000053d7[3];
        DAT_0000b324_1._3_1_ = s_invoice_dat_000053d7[4];
        DAT_0000b324_1._4_1_ = s_invoice_dat_000053d7[5];
        DAT_0000b324_1._5_1_ = s_invoice_dat_000053d7[6];
        DAT_0000b324_1._6_1_ = s_invoice_dat_000053d7[7];
        DAT_0000b32c = s_invoice_dat_000053d7[8];
        DAT_0000b32c_1 = s_invoice_dat_000053d7[9];
        DAT_0000b32e = s_invoice_dat_000053d7[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x423d;
        _memset(&DAT_0000b32f,0x20,0x209);
        DAT_0000b538 = s_delinvno_dat_000053e3[0];
        DAT_0000b538_1._0_1_ = s_delinvno_dat_000053e3[1];
        DAT_0000b538_1._1_1_ = s_delinvno_dat_000053e3[2];
        DAT_0000b538_1._2_1_ = s_delinvno_dat_000053e3[3];
        DAT_0000b538_1._3_1_ = s_delinvno_dat_000053e3[4];
        DAT_0000b538_1._4_1_ = s_delinvno_dat_000053e3[5];
        DAT_0000b538_1._5_1_ = s_delinvno_dat_000053e3[6];
        DAT_0000b538_1._6_1_ = s_delinvno_dat_000053e3[7];
        DAT_0000b540 = s_delinvno_dat_000053e3[8];
        DAT_0000b540_1._0_1_ = s_delinvno_dat_000053e3[9];
        DAT_0000b540_1._1_1_ = s_delinvno_dat_000053e3[10];
        DAT_0000b540_1._2_1_ = s_delinvno_dat_000053e3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4278;
        _memset(&DAT_0000b544,0x20,0x208);
        DAT_0000b74c = s_openitm2_dat_000053f0[0];
        DAT_0000b74c_1._0_1_ = s_openitm2_dat_000053f0[1];
        DAT_0000b74c_1._1_1_ = s_openitm2_dat_000053f0[2];
        DAT_0000b74c_1._2_1_ = s_openitm2_dat_000053f0[3];
        DAT_0000b74c_1._3_1_ = s_openitm2_dat_000053f0[4];
        DAT_0000b74c_1._4_1_ = s_openitm2_dat_000053f0[5];
        DAT_0000b74c_1._5_1_ = s_openitm2_dat_000053f0[6];
        DAT_0000b74c_1._6_1_ = s_openitm2_dat_000053f0[7];
        DAT_0000b754 = s_openitm2_dat_000053f0[8];
        DAT_0000b754_1._0_1_ = s_openitm2_dat_000053f0[9];
        DAT_0000b754_1._1_1_ = s_openitm2_dat_000053f0[10];
        DAT_0000b754_1._2_1_ = s_openitm2_dat_000053f0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42b3;
        _memset(&DAT_0000b758,0x20,0x208);
        DAT_0000b960 = s_openitm3_dat_000053fd[0];
        DAT_0000b960_1._0_1_ = s_openitm3_dat_000053fd[1];
        DAT_0000b960_1._1_1_ = s_openitm3_dat_000053fd[2];
        DAT_0000b960_1._2_1_ = s_openitm3_dat_000053fd[3];
        DAT_0000b960_1._3_1_ = s_openitm3_dat_000053fd[4];
        DAT_0000b960_1._4_1_ = s_openitm3_dat_000053fd[5];
        DAT_0000b960_1._5_1_ = s_openitm3_dat_000053fd[6];
        DAT_0000b960_1._6_1_ = s_openitm3_dat_000053fd[7];
        DAT_0000b968 = s_openitm3_dat_000053fd[8];
        DAT_0000b968_1._0_1_ = s_openitm3_dat_000053fd[9];
        DAT_0000b968_1._1_1_ = s_openitm3_dat_000053fd[10];
        DAT_0000b968_1._2_1_ = s_openitm3_dat_000053fd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42ee;
        _memset(&DAT_0000b96c,0x20,0x208);
        DAT_0000bb74 = s_oisort_wrk_0000540a[0];
        DAT_0000bb74_1._0_1_ = s_oisort_wrk_0000540a[1];
        DAT_0000bb74_1._1_1_ = s_oisort_wrk_0000540a[2];
        DAT_0000bb74_1._2_1_ = s_oisort_wrk_0000540a[3];
        DAT_0000bb74_1._3_1_ = s_oisort_wrk_0000540a[4];
        DAT_0000bb74_1._4_1_ = s_oisort_wrk_0000540a[5];
        DAT_0000bb74_1._5_1_ = s_oisort_wrk_0000540a[6];
        DAT_0000bb74_1._6_1_ = s_oisort_wrk_0000540a[7];
        DAT_0000bb7c = s_oisort_wrk_0000540a[8];
        DAT_0000bb7c_1 = s_oisort_wrk_0000540a[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x432b;
        _memset(&DAT_0000bb7e,0x20,0x20a);
        DAT_0000bd88 = s_work_tmp_00005415[0];
        DAT_0000bd88_1._0_1_ = s_work_tmp_00005415[1];
        DAT_0000bd88_1._1_1_ = s_work_tmp_00005415[2];
        DAT_0000bd88_1._2_1_ = s_work_tmp_00005415[3];
        DAT_0000bd88_1._3_1_ = s_work_tmp_00005415[4];
        DAT_0000bd88_1._4_1_ = s_work_tmp_00005415[5];
        DAT_0000bd88_1._5_1_ = s_work_tmp_00005415[6];
        DAT_0000bd88_1._6_1_ = s_work_tmp_00005415[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x435a;
        _memset(&DAT_0000bd90,0x20,0x20c);
        DAT_0000bf9c = s_purchled_dat_0000541e[0];
        DAT_0000bf9c_1._0_1_ = s_purchled_dat_0000541e[1];
        DAT_0000bf9c_1._1_1_ = s_purchled_dat_0000541e[2];
        DAT_0000bf9c_1._2_1_ = s_purchled_dat_0000541e[3];
        DAT_0000bf9c_1._3_1_ = s_purchled_dat_0000541e[4];
        DAT_0000bf9c_1._4_1_ = s_purchled_dat_0000541e[5];
        DAT_0000bf9c_1._5_1_ = s_purchled_dat_0000541e[6];
        DAT_0000bf9c_1._6_1_ = s_purchled_dat_0000541e[7];
        DAT_0000bfa4 = s_purchled_dat_0000541e[8];
        DAT_0000bfa4_1._0_1_ = s_purchled_dat_0000541e[9];
        DAT_0000bfa4_1._1_1_ = s_purchled_dat_0000541e[10];
        DAT_0000bfa4_1._2_1_ = s_purchled_dat_0000541e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4395;
        _memset(&DAT_0000bfa8,0x20,0x208);
        DAT_0000c1b0 = s_delfolio_dat_0000542b[0];
        DAT_0000c1b0_1._0_1_ = s_delfolio_dat_0000542b[1];
        DAT_0000c1b0_1._1_1_ = s_delfolio_dat_0000542b[2];
        DAT_0000c1b0_1._2_1_ = s_delfolio_dat_0000542b[3];
        DAT_0000c1b0_1._3_1_ = s_delfolio_dat_0000542b[4];
        DAT_0000c1b0_1._4_1_ = s_delfolio_dat_0000542b[5];
        DAT_0000c1b0_1._5_1_ = s_delfolio_dat_0000542b[6];
        DAT_0000c1b0_1._6_1_ = s_delfolio_dat_0000542b[7];
        DAT_0000c1b8 = s_delfolio_dat_0000542b[8];
        DAT_0000c1b8_1._0_1_ = s_delfolio_dat_0000542b[9];
        DAT_0000c1b8_1._1_1_ = s_delfolio_dat_0000542b[10];
        DAT_0000c1b8_1._2_1_ = s_delfolio_dat_0000542b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43d0;
        _memset(&DAT_0000c1bc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43ed;
        _memset(&DAT_0000c3c4,0x20,0x214);
        DAT_0000c5d8 = s_pinvoice_dat_00005438[0];
        DAT_0000c5d8_1._0_1_ = s_pinvoice_dat_00005438[1];
        DAT_0000c5d8_1._1_1_ = s_pinvoice_dat_00005438[2];
        DAT_0000c5d8_1._2_1_ = s_pinvoice_dat_00005438[3];
        DAT_0000c5d8_1._3_1_ = s_pinvoice_dat_00005438[4];
        DAT_0000c5d8_1._4_1_ = s_pinvoice_dat_00005438[5];
        DAT_0000c5d8_1._5_1_ = s_pinvoice_dat_00005438[6];
        DAT_0000c5d8_1._6_1_ = s_pinvoice_dat_00005438[7];
        DAT_0000c5e0 = s_pinvoice_dat_00005438[8];
        DAT_0000c5e0_1._0_1_ = s_pinvoice_dat_00005438[9];
        DAT_0000c5e0_1._1_1_ = s_pinvoice_dat_00005438[10];
        DAT_0000c5e0_1._2_1_ = s_pinvoice_dat_00005438[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4428;
        _memset(&DAT_0000c5e4,0x20,0x208);
        DAT_0000c7ec = s_poisort_wrk_00005445[0];
        DAT_0000c7ec_1._0_1_ = s_poisort_wrk_00005445[1];
        DAT_0000c7ec_1._1_1_ = s_poisort_wrk_00005445[2];
        DAT_0000c7ec_1._2_1_ = s_poisort_wrk_00005445[3];
        DAT_0000c7ec_1._3_1_ = s_poisort_wrk_00005445[4];
        DAT_0000c7ec_1._4_1_ = s_poisort_wrk_00005445[5];
        DAT_0000c7ec_1._5_1_ = s_poisort_wrk_00005445[6];
        DAT_0000c7ec_1._6_1_ = s_poisort_wrk_00005445[7];
        DAT_0000c7f4 = s_poisort_wrk_00005445[8];
        DAT_0000c7f4_1 = s_poisort_wrk_00005445[9];
        DAT_0000c7f6 = s_poisort_wrk_00005445[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4471;
        _memset(&DAT_0000c7f7,0x20,0x209);
        DAT_0000ca00 = s_openitm4_dat_00005451[0];
        DAT_0000ca00_1._0_1_ = s_openitm4_dat_00005451[1];
        DAT_0000ca00_1._1_1_ = s_openitm4_dat_00005451[2];
        DAT_0000ca00_1._2_1_ = s_openitm4_dat_00005451[3];
        DAT_0000ca00_1._3_1_ = s_openitm4_dat_00005451[4];
        DAT_0000ca00_1._4_1_ = s_openitm4_dat_00005451[5];
        DAT_0000ca00_1._5_1_ = s_openitm4_dat_00005451[6];
        DAT_0000ca00_1._6_1_ = s_openitm4_dat_00005451[7];
        DAT_0000ca08 = s_openitm4_dat_00005451[8];
        DAT_0000ca08_1._0_1_ = s_openitm4_dat_00005451[9];
        DAT_0000ca08_1._1_1_ = s_openitm4_dat_00005451[10];
        DAT_0000ca08_1._2_1_ = s_openitm4_dat_00005451[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44ac;
        _memset(&DAT_0000ca0c,0x20,0x208);
        DAT_0000cc14 = s_openitm5_dat_0000545e[0];
        DAT_0000cc14_1._0_1_ = s_openitm5_dat_0000545e[1];
        DAT_0000cc14_1._1_1_ = s_openitm5_dat_0000545e[2];
        DAT_0000cc14_1._2_1_ = s_openitm5_dat_0000545e[3];
        DAT_0000cc14_1._3_1_ = s_openitm5_dat_0000545e[4];
        DAT_0000cc14_1._4_1_ = s_openitm5_dat_0000545e[5];
        DAT_0000cc14_1._5_1_ = s_openitm5_dat_0000545e[6];
        DAT_0000cc14_1._6_1_ = s_openitm5_dat_0000545e[7];
        DAT_0000cc1c = s_openitm5_dat_0000545e[8];
        DAT_0000cc1c_1._0_1_ = s_openitm5_dat_0000545e[9];
        DAT_0000cc1c_1._1_1_ = s_openitm5_dat_0000545e[10];
        DAT_0000cc1c_1._2_1_ = s_openitm5_dat_0000545e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44e7;
        _memset(&DAT_0000cc20,0x20,0x208);
        DAT_0000ce28 = s_plautogen_dat_0000546b[0];
        DAT_0000ce28_1._0_1_ = s_plautogen_dat_0000546b[1];
        DAT_0000ce28_1._1_1_ = s_plautogen_dat_0000546b[2];
        DAT_0000ce28_1._2_1_ = s_plautogen_dat_0000546b[3];
        DAT_0000ce28_1._3_1_ = s_plautogen_dat_0000546b[4];
        DAT_0000ce28_1._4_1_ = s_plautogen_dat_0000546b[5];
        DAT_0000ce28_1._5_1_ = s_plautogen_dat_0000546b[6];
        DAT_0000ce28_1._6_1_ = s_plautogen_dat_0000546b[7];
        DAT_0000ce30 = s_plautogen_dat_0000546b[8];
        DAT_0000ce30_1._0_1_ = s_plautogen_dat_0000546b[9];
        DAT_0000ce30_1._1_1_ = s_plautogen_dat_0000546b[10];
        DAT_0000ce30_1._2_1_ = s_plautogen_dat_0000546b[0xb];
        DAT_0000ce34 = s_plautogen_dat_0000546b[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x452e;
        _memset(&DAT_0000ce35,0x20,0x207);
        DAT_0000d03c = s_bostkitm_dat_00005479[0];
        DAT_0000d03c_1._0_1_ = s_bostkitm_dat_00005479[1];
        DAT_0000d03c_1._1_1_ = s_bostkitm_dat_00005479[2];
        DAT_0000d03c_1._2_1_ = s_bostkitm_dat_00005479[3];
        DAT_0000d03c_1._3_1_ = s_bostkitm_dat_00005479[4];
        DAT_0000d03c_1._4_1_ = s_bostkitm_dat_00005479[5];
        DAT_0000d03c_1._5_1_ = s_bostkitm_dat_00005479[6];
        DAT_0000d03c_1._6_1_ = s_bostkitm_dat_00005479[7];
        DAT_0000d044 = s_bostkitm_dat_00005479[8];
        DAT_0000d044_1._0_1_ = s_bostkitm_dat_00005479[9];
        DAT_0000d044_1._1_1_ = s_bostkitm_dat_00005479[10];
        DAT_0000d044_1._2_1_ = s_bostkitm_dat_00005479[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4569;
        _memset(&DAT_0000d048,0x20,0x208);
        DAT_0000d250 = s_pay_dat_00005486[0];
        DAT_0000d250_1._0_1_ = s_pay_dat_00005486[1];
        DAT_0000d250_1._1_1_ = s_pay_dat_00005486[2];
        DAT_0000d250_1._2_1_ = s_pay_dat_00005486[3];
        DAT_0000d254 = s_pay_dat_00005486[4];
        DAT_0000d254_1 = s_pay_dat_00005486[5];
        DAT_0000d256 = s_pay_dat_00005486[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45b0;
        _memset(&DAT_0000d257,0x20,0x20d);
        DAT_0000d464 = s_cheque_dat_0000548e[0];
        DAT_0000d464_1._0_1_ = s_cheque_dat_0000548e[1];
        DAT_0000d464_1._1_1_ = s_cheque_dat_0000548e[2];
        DAT_0000d464_1._2_1_ = s_cheque_dat_0000548e[3];
        DAT_0000d464_1._3_1_ = s_cheque_dat_0000548e[4];
        DAT_0000d464_1._4_1_ = s_cheque_dat_0000548e[5];
        DAT_0000d464_1._5_1_ = s_cheque_dat_0000548e[6];
        DAT_0000d464_1._6_1_ = s_cheque_dat_0000548e[7];
        DAT_0000d46c = s_cheque_dat_0000548e[8];
        DAT_0000d46c_1 = s_cheque_dat_0000548e[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45ed;
        _memset(&DAT_0000d46e,0x20,0x20a);
        DAT_0000d678 = s_irsacnts_dat_00005499[0];
        DAT_0000d678_1._0_1_ = s_irsacnts_dat_00005499[1];
        DAT_0000d678_1._1_1_ = s_irsacnts_dat_00005499[2];
        DAT_0000d678_1._2_1_ = s_irsacnts_dat_00005499[3];
        DAT_0000d678_1._3_1_ = s_irsacnts_dat_00005499[4];
        DAT_0000d678_1._4_1_ = s_irsacnts_dat_00005499[5];
        DAT_0000d678_1._5_1_ = s_irsacnts_dat_00005499[6];
        DAT_0000d678_1._6_1_ = s_irsacnts_dat_00005499[7];
        DAT_0000d680 = s_irsacnts_dat_00005499[8];
        DAT_0000d680_1._0_1_ = s_irsacnts_dat_00005499[9];
        DAT_0000d680_1._1_1_ = s_irsacnts_dat_00005499[10];
        DAT_0000d680_1._2_1_ = s_irsacnts_dat_00005499[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4628;
        _memset(&DAT_0000d684,0x20,0x208);
        DAT_0000d88c = s_irsdflt_dat_000054a6[0];
        DAT_0000d88c_1._0_1_ = s_irsdflt_dat_000054a6[1];
        DAT_0000d88c_1._1_1_ = s_irsdflt_dat_000054a6[2];
        DAT_0000d88c_1._2_1_ = s_irsdflt_dat_000054a6[3];
        DAT_0000d88c_1._3_1_ = s_irsdflt_dat_000054a6[4];
        DAT_0000d88c_1._4_1_ = s_irsdflt_dat_000054a6[5];
        DAT_0000d88c_1._5_1_ = s_irsdflt_dat_000054a6[6];
        DAT_0000d88c_1._6_1_ = s_irsdflt_dat_000054a6[7];
        DAT_0000d894 = s_irsdflt_dat_000054a6[8];
        DAT_0000d894_1 = s_irsdflt_dat_000054a6[9];
        DAT_0000d896 = s_irsdflt_dat_000054a6[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4671;
        _memset(&DAT_0000d897,0x20,0x209);
        DAT_0000daa0 = s_irspost_dat_000054b2[0];
        DAT_0000daa0_1._0_1_ = s_irspost_dat_000054b2[1];
        DAT_0000daa0_1._1_1_ = s_irspost_dat_000054b2[2];
        DAT_0000daa0_1._2_1_ = s_irspost_dat_000054b2[3];
        DAT_0000daa0_1._3_1_ = s_irspost_dat_000054b2[4];
        DAT_0000daa0_1._4_1_ = s_irspost_dat_000054b2[5];
        DAT_0000daa0_1._5_1_ = s_irspost_dat_000054b2[6];
        DAT_0000daa0_1._6_1_ = s_irspost_dat_000054b2[7];
        DAT_0000daa8 = s_irspost_dat_000054b2[8];
        DAT_0000daa8_1 = s_irspost_dat_000054b2[9];
        DAT_0000daaa = s_irspost_dat_000054b2[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46ba;
        _memset(&DAT_0000daab,0x20,0x209);
        DAT_0000dcb4 = s_irsfinal_dat_000054be[0];
        DAT_0000dcb4_1._0_1_ = s_irsfinal_dat_000054be[1];
        DAT_0000dcb4_1._1_1_ = s_irsfinal_dat_000054be[2];
        DAT_0000dcb4_1._2_1_ = s_irsfinal_dat_000054be[3];
        DAT_0000dcb4_1._3_1_ = s_irsfinal_dat_000054be[4];
        DAT_0000dcb4_1._4_1_ = s_irsfinal_dat_000054be[5];
        DAT_0000dcb4_1._5_1_ = s_irsfinal_dat_000054be[6];
        DAT_0000dcb4_1._6_1_ = s_irsfinal_dat_000054be[7];
        DAT_0000dcbc = s_irsfinal_dat_000054be[8];
        DAT_0000dcbc_1._0_1_ = s_irsfinal_dat_000054be[9];
        DAT_0000dcbc_1._1_1_ = s_irsfinal_dat_000054be[10];
        DAT_0000dcbc_1._2_1_ = s_irsfinal_dat_000054be[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46f5;
        _memset(&DAT_0000dcc0,0x20,0x208);
        DAT_0000dec8 = s_postsort_dat_000054cb[0];
        DAT_0000dec8_1._0_1_ = s_postsort_dat_000054cb[1];
        DAT_0000dec8_1._1_1_ = s_postsort_dat_000054cb[2];
        DAT_0000dec8_1._2_1_ = s_postsort_dat_000054cb[3];
        DAT_0000dec8_1._3_1_ = s_postsort_dat_000054cb[4];
        DAT_0000dec8_1._4_1_ = s_postsort_dat_000054cb[5];
        DAT_0000dec8_1._5_1_ = s_postsort_dat_000054cb[6];
        DAT_0000dec8_1._6_1_ = s_postsort_dat_000054cb[7];
        DAT_0000ded0 = s_postsort_dat_000054cb[8];
        DAT_0000ded0_1._0_1_ = s_postsort_dat_000054cb[9];
        DAT_0000ded0_1._1_1_ = s_postsort_dat_000054cb[10];
        DAT_0000ded0_1._2_1_ = s_postsort_dat_000054cb[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4730;
        _memset(&DAT_0000ded4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4743;
        _cob_move(&_c_41,&_analLD__f_428);
        DAT_0000e0de = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4760;
        _memset(&_analLD__b_430,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x477a;
        _memset(&DAT_0000e0f8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4794;
        _memset(&DAT_0000e0fb,0x20,0xd);
        _analLD__b_438 = s_SY001_System_1_read_err___000054d8[0];
        _analLD__b_438_1._0_1_ = s_SY001_System_1_read_err___000054d8[1];
        _analLD__b_438_1._1_1_ = s_SY001_System_1_read_err___000054d8[2];
        _analLD__b_438_1._2_1_ = s_SY001_System_1_read_err___000054d8[3];
        _analLD__b_438_1._3_1_ = s_SY001_System_1_read_err___000054d8[4];
        _analLD__b_438_1._4_1_ = s_SY001_System_1_read_err___000054d8[5];
        _analLD__b_438_1._5_1_ = s_SY001_System_1_read_err___000054d8[6];
        _analLD__b_438_1._6_1_ = s_SY001_System_1_read_err___000054d8[7];
        DAT_0000e118 = s_SY001_System_1_read_err___000054d8[8];
        DAT_0000e118_1._0_1_ = s_SY001_System_1_read_err___000054d8[9];
        DAT_0000e118_1._1_1_ = s_SY001_System_1_read_err___000054d8[10];
        DAT_0000e118_1._2_1_ = s_SY001_System_1_read_err___000054d8[0xb];
        DAT_0000e118_1._3_1_ = s_SY001_System_1_read_err___000054d8[0xc];
        DAT_0000e118_1._4_1_ = s_SY001_System_1_read_err___000054d8[0xd];
        DAT_0000e118_1._5_1_ = s_SY001_System_1_read_err___000054d8[0xe];
        DAT_0000e118_1._6_1_ = s_SY001_System_1_read_err___000054d8[0xf];
        DAT_0000e120 = s_SY001_System_1_read_err___000054d8[0x10];
        DAT_0000e120_1._0_1_ = s_SY001_System_1_read_err___000054d8[0x11];
        DAT_0000e120_1._1_1_ = s_SY001_System_1_read_err___000054d8[0x12];
        DAT_0000e120_1._2_1_ = s_SY001_System_1_read_err___000054d8[0x13];
        DAT_0000e120_1._3_1_ = s_SY001_System_1_read_err___000054d8[0x14];
        DAT_0000e120_1._4_1_ = s_SY001_System_1_read_err___000054d8[0x15];
        DAT_0000e120_1._5_1_ = s_SY001_System_1_read_err___000054d8[0x16];
        DAT_0000e120_1._6_1_ = s_SY001_System_1_read_err___000054d8[0x17];
        DAT_0000e128 = s_SY001_System_1_read_err___000054d8[0x18];
        DAT_0000e128_1 = s_SY001_System_1_read_err___000054d8[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47e8;
        _memcpy(&DAT_0000e12a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4804;
        _memcpy(&DAT_0000e165,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4823;
        _memcpy(&DAT_0000e1a3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e1c6 = s_SY008_Note_message___Hit_return_00005592[0];
        DAT_0000e1c6_1._0_1_ = s_SY008_Note_message___Hit_return_00005592[1];
        DAT_0000e1c6_1._1_1_ = s_SY008_Note_message___Hit_return_00005592[2];
        DAT_0000e1c6_1._2_1_ = s_SY008_Note_message___Hit_return_00005592[3];
        DAT_0000e1c6_1._3_1_ = s_SY008_Note_message___Hit_return_00005592[4];
        DAT_0000e1c6_1._4_1_ = s_SY008_Note_message___Hit_return_00005592[5];
        DAT_0000e1c6_1._5_1_ = s_SY008_Note_message___Hit_return_00005592[6];
        DAT_0000e1c6_1._6_1_ = s_SY008_Note_message___Hit_return_00005592[7];
        DAT_0000e1ce = s_SY008_Note_message___Hit_return_00005592[8];
        DAT_0000e1ce_1._0_1_ = s_SY008_Note_message___Hit_return_00005592[9];
        DAT_0000e1ce_1._1_1_ = s_SY008_Note_message___Hit_return_00005592[10];
        DAT_0000e1ce_1._2_1_ = s_SY008_Note_message___Hit_return_00005592[0xb];
        DAT_0000e1ce_1._3_1_ = s_SY008_Note_message___Hit_return_00005592[0xc];
        DAT_0000e1ce_1._4_1_ = s_SY008_Note_message___Hit_return_00005592[0xd];
        DAT_0000e1ce_1._5_1_ = s_SY008_Note_message___Hit_return_00005592[0xe];
        DAT_0000e1ce_1._6_1_ = s_SY008_Note_message___Hit_return_00005592[0xf];
        DAT_0000e1d6 = s_SY008_Note_message___Hit_return_00005592[0x10];
        DAT_0000e1d6_1._0_1_ = s_SY008_Note_message___Hit_return_00005592[0x11];
        DAT_0000e1d6_1._1_1_ = s_SY008_Note_message___Hit_return_00005592[0x12];
        DAT_0000e1d6_1._2_1_ = s_SY008_Note_message___Hit_return_00005592[0x13];
        DAT_0000e1d6_1._3_1_ = s_SY008_Note_message___Hit_return_00005592[0x14];
        DAT_0000e1d6_1._4_1_ = s_SY008_Note_message___Hit_return_00005592[0x15];
        DAT_0000e1d6_1._5_1_ = s_SY008_Note_message___Hit_return_00005592[0x16];
        DAT_0000e1d6_1._6_1_ = s_SY008_Note_message___Hit_return_00005592[0x17];
        DAT_0000e1de = s_SY008_Note_message___Hit_return_00005592[0x18];
        DAT_0000e1de_1._0_1_ = s_SY008_Note_message___Hit_return_00005592[0x19];
        DAT_0000e1de_1._1_1_ = s_SY008_Note_message___Hit_return_00005592[0x1a];
        DAT_0000e1de_1._2_1_ = s_SY008_Note_message___Hit_return_00005592[0x1b];
        DAT_0000e1e2 = s_SY008_Note_message___Hit_return_00005592[0x1c];
        DAT_0000e1e2_1 = s_SY008_Note_message___Hit_return_00005592[0x1d];
        DAT_0000e1e4 = s_SY008_Note_message___Hit_return_00005592[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4892;
        _memcpy(&DAT_0000e1e5,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48b1;
        _memcpy(&DAT_0000e21a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e240 = s_SL010_Duplicate_key_s_found___0000560f[0];
        DAT_0000e240_1._0_1_ = s_SL010_Duplicate_key_s_found___0000560f[1];
        DAT_0000e240_1._1_1_ = s_SL010_Duplicate_key_s_found___0000560f[2];
        DAT_0000e240_1._2_1_ = s_SL010_Duplicate_key_s_found___0000560f[3];
        DAT_0000e240_1._3_1_ = s_SL010_Duplicate_key_s_found___0000560f[4];
        DAT_0000e240_1._4_1_ = s_SL010_Duplicate_key_s_found___0000560f[5];
        DAT_0000e240_1._5_1_ = s_SL010_Duplicate_key_s_found___0000560f[6];
        DAT_0000e240_1._6_1_ = s_SL010_Duplicate_key_s_found___0000560f[7];
        DAT_0000e248 = s_SL010_Duplicate_key_s_found___0000560f[8];
        DAT_0000e248_1._0_1_ = s_SL010_Duplicate_key_s_found___0000560f[9];
        DAT_0000e248_1._1_1_ = s_SL010_Duplicate_key_s_found___0000560f[10];
        DAT_0000e248_1._2_1_ = s_SL010_Duplicate_key_s_found___0000560f[0xb];
        DAT_0000e248_1._3_1_ = s_SL010_Duplicate_key_s_found___0000560f[0xc];
        DAT_0000e248_1._4_1_ = s_SL010_Duplicate_key_s_found___0000560f[0xd];
        DAT_0000e248_1._5_1_ = s_SL010_Duplicate_key_s_found___0000560f[0xe];
        DAT_0000e248_1._6_1_ = s_SL010_Duplicate_key_s_found___0000560f[0xf];
        DAT_0000e250 = s_SL010_Duplicate_key_s_found___0000560f[0x10];
        DAT_0000e250_1._0_1_ = s_SL010_Duplicate_key_s_found___0000560f[0x11];
        DAT_0000e250_1._1_1_ = s_SL010_Duplicate_key_s_found___0000560f[0x12];
        DAT_0000e250_1._2_1_ = s_SL010_Duplicate_key_s_found___0000560f[0x13];
        DAT_0000e250_1._3_1_ = s_SL010_Duplicate_key_s_found___0000560f[0x14];
        DAT_0000e250_1._4_1_ = s_SL010_Duplicate_key_s_found___0000560f[0x15];
        DAT_0000e250_1._5_1_ = s_SL010_Duplicate_key_s_found___0000560f[0x16];
        DAT_0000e250_1._6_1_ = s_SL010_Duplicate_key_s_found___0000560f[0x17];
        DAT_0000e258 = s_SL010_Duplicate_key_s_found___0000560f[0x18];
        DAT_0000e258_1._0_1_ = s_SL010_Duplicate_key_s_found___0000560f[0x19];
        DAT_0000e258_1._1_1_ = s_SL010_Duplicate_key_s_found___0000560f[0x1a];
        DAT_0000e258_1._2_1_ = s_SL010_Duplicate_key_s_found___0000560f[0x1b];
        DAT_0000e25c = s_SL010_Duplicate_key_s_found___0000560f[0x1c];
        DAT_0000e25c_1 = s_SL010_Duplicate_key_s_found___0000560f[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4914;
        _memcpy(&DAT_0000e25e,"SL011 Error on analMT processing ",0x21);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4933;
        _memcpy(&DAT_0000e27f,"SL012 Error opening analysis File = ",0x24);
        DAT_0000e2a3 = s_SL013_Error_on_reading_file___00005675[0];
        DAT_0000e2a3_1._0_1_ = s_SL013_Error_on_reading_file___00005675[1];
        DAT_0000e2a3_1._1_1_ = s_SL013_Error_on_reading_file___00005675[2];
        DAT_0000e2a3_1._2_1_ = s_SL013_Error_on_reading_file___00005675[3];
        DAT_0000e2a3_1._3_1_ = s_SL013_Error_on_reading_file___00005675[4];
        DAT_0000e2a3_1._4_1_ = s_SL013_Error_on_reading_file___00005675[5];
        DAT_0000e2a3_1._5_1_ = s_SL013_Error_on_reading_file___00005675[6];
        DAT_0000e2a3_1._6_1_ = s_SL013_Error_on_reading_file___00005675[7];
        DAT_0000e2ab = s_SL013_Error_on_reading_file___00005675[8];
        DAT_0000e2ab_1._0_1_ = s_SL013_Error_on_reading_file___00005675[9];
        DAT_0000e2ab_1._1_1_ = s_SL013_Error_on_reading_file___00005675[10];
        DAT_0000e2ab_1._2_1_ = s_SL013_Error_on_reading_file___00005675[0xb];
        DAT_0000e2ab_1._3_1_ = s_SL013_Error_on_reading_file___00005675[0xc];
        DAT_0000e2ab_1._4_1_ = s_SL013_Error_on_reading_file___00005675[0xd];
        DAT_0000e2ab_1._5_1_ = s_SL013_Error_on_reading_file___00005675[0xe];
        DAT_0000e2ab_1._6_1_ = s_SL013_Error_on_reading_file___00005675[0xf];
        DAT_0000e2b3 = s_SL013_Error_on_reading_file___00005675[0x10];
        DAT_0000e2b3_1._0_1_ = s_SL013_Error_on_reading_file___00005675[0x11];
        DAT_0000e2b3_1._1_1_ = s_SL013_Error_on_reading_file___00005675[0x12];
        DAT_0000e2b3_1._2_1_ = s_SL013_Error_on_reading_file___00005675[0x13];
        DAT_0000e2b3_1._3_1_ = s_SL013_Error_on_reading_file___00005675[0x14];
        DAT_0000e2b3_1._4_1_ = s_SL013_Error_on_reading_file___00005675[0x15];
        DAT_0000e2b3_1._5_1_ = s_SL013_Error_on_reading_file___00005675[0x16];
        DAT_0000e2b3_1._6_1_ = s_SL013_Error_on_reading_file___00005675[0x17];
        DAT_0000e2bb = s_SL013_Error_on_reading_file___00005675[0x18];
        DAT_0000e2bb_1._0_1_ = s_SL013_Error_on_reading_file___00005675[0x19];
        DAT_0000e2bb_1._1_1_ = s_SL013_Error_on_reading_file___00005675[0x1a];
        DAT_0000e2bb_1._2_1_ = s_SL013_Error_on_reading_file___00005675[0x1b];
        DAT_0000e2bf = s_SL013_Error_on_reading_file___00005675[0x1c];
        DAT_0000e2bf_1 = s_SL013_Error_on_reading_file___00005675[0x1d];
        DAT_0000e2c1 = s_SL014_Error_on_writing_table___00005694[0];
        DAT_0000e2c1_1._0_1_ = s_SL014_Error_on_writing_table___00005694[1];
        DAT_0000e2c1_1._1_1_ = s_SL014_Error_on_writing_table___00005694[2];
        DAT_0000e2c1_1._2_1_ = s_SL014_Error_on_writing_table___00005694[3];
        DAT_0000e2c1_1._3_1_ = s_SL014_Error_on_writing_table___00005694[4];
        DAT_0000e2c1_1._4_1_ = s_SL014_Error_on_writing_table___00005694[5];
        DAT_0000e2c1_1._5_1_ = s_SL014_Error_on_writing_table___00005694[6];
        DAT_0000e2c1_1._6_1_ = s_SL014_Error_on_writing_table___00005694[7];
        DAT_0000e2c9 = s_SL014_Error_on_writing_table___00005694[8];
        DAT_0000e2c9_1._0_1_ = s_SL014_Error_on_writing_table___00005694[9];
        DAT_0000e2c9_1._1_1_ = s_SL014_Error_on_writing_table___00005694[10];
        DAT_0000e2c9_1._2_1_ = s_SL014_Error_on_writing_table___00005694[0xb];
        DAT_0000e2c9_1._3_1_ = s_SL014_Error_on_writing_table___00005694[0xc];
        DAT_0000e2c9_1._4_1_ = s_SL014_Error_on_writing_table___00005694[0xd];
        DAT_0000e2c9_1._5_1_ = s_SL014_Error_on_writing_table___00005694[0xe];
        DAT_0000e2c9_1._6_1_ = s_SL014_Error_on_writing_table___00005694[0xf];
        DAT_0000e2d1 = s_SL014_Error_on_writing_table___00005694[0x10];
        DAT_0000e2d1_1._0_1_ = s_SL014_Error_on_writing_table___00005694[0x11];
        DAT_0000e2d1_1._1_1_ = s_SL014_Error_on_writing_table___00005694[0x12];
        DAT_0000e2d1_1._2_1_ = s_SL014_Error_on_writing_table___00005694[0x13];
        DAT_0000e2d1_1._3_1_ = s_SL014_Error_on_writing_table___00005694[0x14];
        DAT_0000e2d1_1._4_1_ = s_SL014_Error_on_writing_table___00005694[0x15];
        DAT_0000e2d1_1._5_1_ = s_SL014_Error_on_writing_table___00005694[0x16];
        DAT_0000e2d1_1._6_1_ = s_SL014_Error_on_writing_table___00005694[0x17];
        DAT_0000e2d9 = s_SL014_Error_on_writing_table___00005694[0x18];
        DAT_0000e2d9_1._0_1_ = s_SL014_Error_on_writing_table___00005694[0x19];
        DAT_0000e2d9_1._1_1_ = s_SL014_Error_on_writing_table___00005694[0x1a];
        DAT_0000e2d9_1._2_1_ = s_SL014_Error_on_writing_table___00005694[0x1b];
        DAT_0000e2dd = s_SL014_Error_on_writing_table___00005694[0x1c];
        DAT_0000e2dd_1 = s_SL014_Error_on_writing_table___00005694[0x1d];
        DAT_0000e2df = s_SL014_Error_on_writing_table___00005694[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49e6;
        _memcpy(&DAT_0000e2e0,"SL015 Error opening Analysis Table = ",0x25);
        DAT_0000e305 = s_SL018_RDBMS_details___000056da[0];
        DAT_0000e305_1._0_1_ = s_SL018_RDBMS_details___000056da[1];
        DAT_0000e305_1._1_1_ = s_SL018_RDBMS_details___000056da[2];
        DAT_0000e305_1._2_1_ = s_SL018_RDBMS_details___000056da[3];
        DAT_0000e305_1._3_1_ = s_SL018_RDBMS_details___000056da[4];
        DAT_0000e305_1._4_1_ = s_SL018_RDBMS_details___000056da[5];
        DAT_0000e305_1._5_1_ = s_SL018_RDBMS_details___000056da[6];
        DAT_0000e305_1._6_1_ = s_SL018_RDBMS_details___000056da[7];
        DAT_0000e30d = s_SL018_RDBMS_details___000056da[8];
        DAT_0000e30d_1._0_1_ = s_SL018_RDBMS_details___000056da[9];
        DAT_0000e30d_1._1_1_ = s_SL018_RDBMS_details___000056da[10];
        DAT_0000e30d_1._2_1_ = s_SL018_RDBMS_details___000056da[0xb];
        DAT_0000e30d_1._3_1_ = s_SL018_RDBMS_details___000056da[0xc];
        DAT_0000e30d_1._4_1_ = s_SL018_RDBMS_details___000056da[0xd];
        DAT_0000e30d_1._5_1_ = s_SL018_RDBMS_details___000056da[0xe];
        DAT_0000e30d_1._6_1_ = s_SL018_RDBMS_details___000056da[0xf];
        DAT_0000e315 = s_SL018_RDBMS_details___000056da[0x10];
        DAT_0000e315_1._0_1_ = s_SL018_RDBMS_details___000056da[0x11];
        DAT_0000e315_1._1_1_ = s_SL018_RDBMS_details___000056da[0x12];
        DAT_0000e315_1._2_1_ = s_SL018_RDBMS_details___000056da[0x13];
        DAT_0000e319 = s_SL018_RDBMS_details___000056da[0x14];
        DAT_0000e319_1 = s_SL018_RDBMS_details___000056da[0x15];
        DAT_0000e31b = s_SL097_No_Analysis_file_present_000056f1[0];
        DAT_0000e31b_1._0_1_ = s_SL097_No_Analysis_file_present_000056f1[1];
        DAT_0000e31b_1._1_1_ = s_SL097_No_Analysis_file_present_000056f1[2];
        DAT_0000e31b_1._2_1_ = s_SL097_No_Analysis_file_present_000056f1[3];
        DAT_0000e31b_1._3_1_ = s_SL097_No_Analysis_file_present_000056f1[4];
        DAT_0000e31b_1._4_1_ = s_SL097_No_Analysis_file_present_000056f1[5];
        DAT_0000e31b_1._5_1_ = s_SL097_No_Analysis_file_present_000056f1[6];
        DAT_0000e31b_1._6_1_ = s_SL097_No_Analysis_file_present_000056f1[7];
        DAT_0000e323 = s_SL097_No_Analysis_file_present_000056f1[8];
        DAT_0000e323_1._0_1_ = s_SL097_No_Analysis_file_present_000056f1[9];
        DAT_0000e323_1._1_1_ = s_SL097_No_Analysis_file_present_000056f1[10];
        DAT_0000e323_1._2_1_ = s_SL097_No_Analysis_file_present_000056f1[0xb];
        DAT_0000e323_1._3_1_ = s_SL097_No_Analysis_file_present_000056f1[0xc];
        DAT_0000e323_1._4_1_ = s_SL097_No_Analysis_file_present_000056f1[0xd];
        DAT_0000e323_1._5_1_ = s_SL097_No_Analysis_file_present_000056f1[0xe];
        DAT_0000e323_1._6_1_ = s_SL097_No_Analysis_file_present_000056f1[0xf];
        DAT_0000e32b = s_SL097_No_Analysis_file_present_000056f1[0x10];
        DAT_0000e32b_1._0_1_ = s_SL097_No_Analysis_file_present_000056f1[0x11];
        DAT_0000e32b_1._1_1_ = s_SL097_No_Analysis_file_present_000056f1[0x12];
        DAT_0000e32b_1._2_1_ = s_SL097_No_Analysis_file_present_000056f1[0x13];
        DAT_0000e32b_1._3_1_ = s_SL097_No_Analysis_file_present_000056f1[0x14];
        DAT_0000e32b_1._4_1_ = s_SL097_No_Analysis_file_present_000056f1[0x15];
        DAT_0000e32b_1._5_1_ = s_SL097_No_Analysis_file_present_000056f1[0x16];
        DAT_0000e32b_1._6_1_ = s_SL097_No_Analysis_file_present_000056f1[0x17];
        DAT_0000e333 = s_SL097_No_Analysis_file_present_000056f1[0x18];
        DAT_0000e333_1._0_1_ = s_SL097_No_Analysis_file_present_000056f1[0x19];
        DAT_0000e333_1._1_1_ = s_SL097_No_Analysis_file_present_000056f1[0x1a];
        DAT_0000e333_1._2_1_ = s_SL097_No_Analysis_file_present_000056f1[0x1b];
        DAT_0000e337 = s_SL097_No_Analysis_file_present_000056f1[0x1c];
        DAT_0000e337_1 = s_SL097_No_Analysis_file_present_000056f1[0x1d];
        DAT_0000e339 = s_SL099_Ignoring__00005710[0];
        DAT_0000e339_1._0_1_ = s_SL099_Ignoring__00005710[1];
        DAT_0000e339_1._1_1_ = s_SL099_Ignoring__00005710[2];
        DAT_0000e339_1._2_1_ = s_SL099_Ignoring__00005710[3];
        DAT_0000e339_1._3_1_ = s_SL099_Ignoring__00005710[4];
        DAT_0000e339_1._4_1_ = s_SL099_Ignoring__00005710[5];
        DAT_0000e339_1._5_1_ = s_SL099_Ignoring__00005710[6];
        DAT_0000e339_1._6_1_ = s_SL099_Ignoring__00005710[7];
        DAT_0000e341 = s_SL099_Ignoring__00005710[8];
        DAT_0000e341_1._0_1_ = s_SL099_Ignoring__00005710[9];
        DAT_0000e341_1._1_1_ = s_SL099_Ignoring__00005710[10];
        DAT_0000e341_1._2_1_ = s_SL099_Ignoring__00005710[0xb];
        DAT_0000e345 = s_SL099_Ignoring__00005710[0xc];
        DAT_0000e345_1 = s_SL099_Ignoring__00005710[0xd];
        DAT_0000e347 = s_SL099_Ignoring__00005710[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4aaa;
        _memset(&_analLD__b_455,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ac4;
        _cob_file_malloc(&_analLD__h_SYSTEM_FILE,&_analLD__k_SYSTEM_FILE,1,0);
        *_analLD__k_SYSTEM_FILE = &_analLD__f_316;
        *(undefined4 *)((long)_analLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_analLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_analLD__h_SYSTEM_FILE = "system-file";
        _analLD__h_SYSTEM_FILE[1] = &_analLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b2a;
        _memset(&_analLD__h_SYSTEM_FILE_status,0x30,2);
        _analLD__h_SYSTEM_FILE[2] = &_analLD__f_389;
        _analLD__h_SYSTEM_FILE[3] = &_analLD__f_275;
        _analLD__h_SYSTEM_FILE[4] = 0;
        _analLD__h_SYSTEM_FILE[10] = 0x400;
        _analLD__h_SYSTEM_FILE[0xb] = 0x400;
        _analLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_analLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_analLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_analLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_analLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_analLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_analLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_analLD__h_SYSTEM_FILE + 0xf) = 1;
        _analLD__initialized = 1;
      }
      *(int *)(_analLD__module + 0x60) = *(int *)(_analLD__module + 0x60) + 1;
      local_1010 = 0x16;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x12;
        *puVar4 = &LAB_0000300e;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ebb;
        _cob_get_environment(&_c_28,&_analLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ece;
        _cob_get_environment(&_c_29,&_analLD__f_279);
        if ((_analLD__b_280 == ' ') || (_analLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f11;
          _cob_display_field(&_analLD__f_444,&DAT_00001400,"p",&_c_30);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f39;
          _cob_display_field(&_analLD__f_443,0x1000,"pf",&_c_31,&_c_32);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f59;
          _cob_accept_field(&_analLD__f_289,0,"p",&_c_33);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004d17;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f87;
          _cob_stop_run(_analLD__b_2);
        }
        if ((_analLD__b_280 == '\\') || (_analLD__b_280 == '/')) {
          _analLD__b_278 = _analLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x12) {
                    /* WARNING: Could not recover jumptable at 0x00004d15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004ce0:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004d17:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004d1c;
  ___stack_chk_fail();
}


// ========================================
// Function: _analLD_module_init
// Address:  00004d20
// ========================================

void _analLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "analLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:51";
  *(char **)(param_1 + 0x20) = "analLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da6b;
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
// Address:  00004e8f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004e95
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004e9b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004ea1
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ea1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004ea7
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ea7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004ead
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ead. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004eb3
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004eb9
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004ebf
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ebf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007040)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004ec5
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ec5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004ecb
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ecb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004ed1
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ed1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004ed7
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ed7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004edd
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004edd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007068)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004ee3
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ee3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004ee9
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ee9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004eef
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004ef5
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ef5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004efb
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004efb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004f01
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004f07
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004f0d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004f13
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004f19
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004f1f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004f25
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004f2b
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004f31
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004f37
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004f3d
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004f43
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004f49
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004f4f
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00004f55
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004f5b
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004f61
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004f61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004f67
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004f67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004f6d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004f6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
