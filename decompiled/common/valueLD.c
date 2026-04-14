// Ghidra decompiled output for: common_valueLD.dylib
// Decompiled at: Mon Apr 06 14:06:11 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("valueLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _valueLD
// Address:  00000710
// ========================================

void _valueLD(void)

{
  _valueLD_(0);
  return;
}


// ========================================
// Function: _valueLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _valueLD_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *local_1070;
  undefined8 local_1068;
  undefined *local_1060;
  undefined *local_1058;
  undefined8 local_1050;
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
  local_1050 = 0;
  if (local_103c < 0) {
    if (local_103c == -10) {
      local_1038 = 0;
    }
    else {
      if (local_103c != -0x14) {
        if (_valueLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004ec0;
        }
        if ((_valueLD__module != 0) && (*(int *)(_valueLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004ef7;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4e25;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_valueLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4e4c;
          _cob_close(_valueLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e5f;
        _cob_file_free(&_valueLD__h_SYSTEM_FILE,&_valueLD__k_SYSTEM_FILE);
        __valueLD__call_ACAS__Sysout = 0;
        __valueLD__call_MySQL_commit = 0;
        __valueLD__call_MySQL_rollback = 0;
        __valueLD__call_acas013 = 0;
        __valueLD__call_acas__get__params = 0;
        _valueLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4eac;
        _cob_module_free(&_valueLD__module);
        _valueLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_valueLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_valueLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000398e;
      if (_valueLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39bb;
        _valueLD_module_init(_valueLD__module);
        *(undefined8 *)(_valueLD__module + 0x38) = 0;
        *(undefined **)(_valueLD__module + 0x40) = &_valueLD__f_461;
        *(undefined8 *)(_valueLD__module + 0x48) = 0;
        *(undefined8 *)(_valueLD__module + 0x98) = 0;
        *(undefined8 *)(_valueLD__module + 0xa0) = 0;
        *(undefined8 *)(_valueLD__module + 0xa8) = 0;
        *(undefined8 *)(_valueLD__module + 0xb0) = 0;
        *(undefined8 *)(_valueLD__module + 0xc0) = 0;
        *(undefined8 *)(_valueLD__module + 0xb8) = 0;
        *(undefined8 *)(_valueLD__module + 200) = 0;
        *(undefined8 *)(_valueLD__module + 0xd0) = 0;
        *(undefined8 *)(_valueLD__module + 0xd8) = 0;
        *(undefined8 *)(_valueLD__module + 0xe0) = 0;
        *(undefined8 *)(_valueLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3abd;
        _cob_set_cancel(_valueLD__module);
        _valueLD__b_2 = 0;
        _valueLD__b_276 = s_valueLD__3_02_11__00005514[0];
        _valueLD__b_276_1._0_1_ = s_valueLD__3_02_11__00005514[1];
        _valueLD__b_276_1._1_1_ = s_valueLD__3_02_11__00005514[2];
        _valueLD__b_276_1._2_1_ = s_valueLD__3_02_11__00005514[3];
        _valueLD__b_276_1._3_1_ = s_valueLD__3_02_11__00005514[4];
        _valueLD__b_276_1._4_1_ = s_valueLD__3_02_11__00005514[5];
        _valueLD__b_276_1._5_1_ = s_valueLD__3_02_11__00005514[6];
        _valueLD__b_276_1._6_1_ = s_valueLD__3_02_11__00005514[7];
        DAT_00007af8 = s_valueLD__3_02_11__00005514[8];
        DAT_00007af8_1._0_1_ = s_valueLD__3_02_11__00005514[9];
        DAT_00007af8_1._1_1_ = s_valueLD__3_02_11__00005514[10];
        DAT_00007af8_1._2_1_ = s_valueLD__3_02_11__00005514[0xb];
        DAT_00007af8_1._3_1_ = s_valueLD__3_02_11__00005514[0xc];
        DAT_00007af8_1._4_1_ = s_valueLD__3_02_11__00005514[0xd];
        DAT_00007af8_1._5_1_ = s_valueLD__3_02_11__00005514[0xe];
        DAT_00007af8_1._6_1_ = s_valueLD__3_02_11__00005514[0xf];
        DAT_00007b00 = s_valueLD__3_02_11__00005514[0x10];
        _valueLD__b_277 = 0;
        _valueLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b13;
        _memset(&_valueLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b29;
        _memset(&_valueLD__b_280,0x20,500);
        _valueLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b46;
        _memset(&_valueLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b5c;
        _memset(&_valueLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b72;
        _memset(&_valueLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b8c;
        _memset(&DAT_00008574,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ba6;
        _memset(&DAT_00008578,0x30,6);
        DAT_0000857e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bc3;
        _memset(&_valueLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bd9;
        _memset(&_valueLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bef;
        _memset(&_valueLD__b_292,0x20,0x144);
        _valueLD__b_299 = 0x31;
        DAT_00008781 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c17;
        _memset(&DAT_00008782,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c2d;
        _memset(&_valueLD__b_305,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c47;
        _memset(&DAT_00008793,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c61;
        _memset(&DAT_00008799,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c78;
        _memset(&DAT_000087b4,0,0xc);
        local_1068 = 6;
        local_1060 = &DAT_000087c0;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3caf;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000087c6;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ce6;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_000087cc;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d1d;
        _cob_set_packed_zero(&local_1068);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d33;
        _memset(&_valueLD__b_320,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d4a;
        _memset(&DAT_000087e3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d64;
        _memset(&DAT_000087e7,0x30,2);
        DAT_000087e9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d85;
        _memset(&DAT_000087ea,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d9f;
        _memset(&DAT_000087f2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dbc;
        _memset(&DAT_000089ff,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dd9;
        _memset(&DAT_00008c0c,0x20,0x16);
        DAT_00008c22 = 0x20;
        DAT_00008c23 = 0x30;
        DAT_00008c24 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e0b;
        _memset(&DAT_00008c25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e28;
        _memset(&DAT_00008c28,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e45;
        _memset(&DAT_00008c2d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e62;
        _memset(&DAT_00008e2d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 15999;
        _memset(&DAT_00008e32,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e9c;
        _memset(&DAT_00008e72,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eb9;
        _memset(&DAT_00008f59,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ed6;
        _memset(&DAT_00008f5b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ef3;
        _memset(&DAT_00008f62,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f10;
        _memset(&DAT_00008f6e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f2d;
        _memset(&DAT_00008f7a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f4a;
        _memset(&DAT_00008f86,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f67;
        _memset(&DAT_00008fa6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f84;
        _memset(&DAT_00008fe6,0x20,5);
        DAT_00008feb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fa8;
        _memset(&DAT_00008fec,0x30,5);
        _valueLD__b_391 = s_pretrans_tmp_00005526[0];
        _valueLD__b_391_1._0_1_ = s_pretrans_tmp_00005526[1];
        _valueLD__b_391_1._1_1_ = s_pretrans_tmp_00005526[2];
        _valueLD__b_391_1._2_1_ = s_pretrans_tmp_00005526[3];
        _valueLD__b_391_1._3_1_ = s_pretrans_tmp_00005526[4];
        _valueLD__b_391_1._4_1_ = s_pretrans_tmp_00005526[5];
        _valueLD__b_391_1._5_1_ = s_pretrans_tmp_00005526[6];
        _valueLD__b_391_1._6_1_ = s_pretrans_tmp_00005526[7];
        DAT_00009008 = s_pretrans_tmp_00005526[8];
        DAT_00009008_1._0_1_ = s_pretrans_tmp_00005526[9];
        DAT_00009008_1._1_1_ = s_pretrans_tmp_00005526[10];
        DAT_00009008_1._2_1_ = s_pretrans_tmp_00005526[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fdc;
        _memset(&DAT_0000900c,0x20,0x208);
        DAT_00009214 = s_postrans_tmp_00005533[0];
        DAT_00009214_1._0_1_ = s_postrans_tmp_00005533[1];
        DAT_00009214_1._1_1_ = s_postrans_tmp_00005533[2];
        DAT_00009214_1._2_1_ = s_postrans_tmp_00005533[3];
        DAT_00009214_1._3_1_ = s_postrans_tmp_00005533[4];
        DAT_00009214_1._4_1_ = s_postrans_tmp_00005533[5];
        DAT_00009214_1._5_1_ = s_postrans_tmp_00005533[6];
        DAT_00009214_1._6_1_ = s_postrans_tmp_00005533[7];
        DAT_0000921c = s_postrans_tmp_00005533[8];
        DAT_0000921c_1._0_1_ = s_postrans_tmp_00005533[9];
        DAT_0000921c_1._1_1_ = s_postrans_tmp_00005533[10];
        DAT_0000921c_1._2_1_ = s_postrans_tmp_00005533[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4017;
        _memset(&DAT_00009220,0x20,0x208);
        DAT_00009428 = s_system_dat_00005540[0];
        DAT_00009428_1._0_1_ = s_system_dat_00005540[1];
        DAT_00009428_1._1_1_ = s_system_dat_00005540[2];
        DAT_00009428_1._2_1_ = s_system_dat_00005540[3];
        DAT_00009428_1._3_1_ = s_system_dat_00005540[4];
        DAT_00009428_1._4_1_ = s_system_dat_00005540[5];
        DAT_00009428_1._5_1_ = s_system_dat_00005540[6];
        DAT_00009428_1._6_1_ = s_system_dat_00005540[7];
        DAT_00009430 = s_system_dat_00005540[8];
        DAT_00009430_1 = s_system_dat_00005540[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4054;
        _memset(&DAT_00009432,0x20,0x20a);
        DAT_0000963c = s_archive_dat_0000554b[0];
        DAT_0000963c_1._0_1_ = s_archive_dat_0000554b[1];
        DAT_0000963c_1._1_1_ = s_archive_dat_0000554b[2];
        DAT_0000963c_1._2_1_ = s_archive_dat_0000554b[3];
        DAT_0000963c_1._3_1_ = s_archive_dat_0000554b[4];
        DAT_0000963c_1._4_1_ = s_archive_dat_0000554b[5];
        DAT_0000963c_1._5_1_ = s_archive_dat_0000554b[6];
        DAT_0000963c_1._6_1_ = s_archive_dat_0000554b[7];
        DAT_00009644 = s_archive_dat_0000554b[8];
        DAT_00009644_1 = s_archive_dat_0000554b[9];
        DAT_00009646 = s_archive_dat_0000554b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x409d;
        _memset(&DAT_00009647,0x20,0x209);
        DAT_00009850 = s_final_dat_00005557[0];
        DAT_00009850_1._0_1_ = s_final_dat_00005557[1];
        DAT_00009850_1._1_1_ = s_final_dat_00005557[2];
        DAT_00009850_1._2_1_ = s_final_dat_00005557[3];
        DAT_00009850_1._3_1_ = s_final_dat_00005557[4];
        DAT_00009850_1._4_1_ = s_final_dat_00005557[5];
        DAT_00009850_1._5_1_ = s_final_dat_00005557[6];
        DAT_00009850_1._6_1_ = s_final_dat_00005557[7];
        DAT_00009858 = s_final_dat_00005557[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40d8;
        _memset(&DAT_00009859,0x20,0x20b);
        DAT_00009a64 = s_slautogen_dat_00005561[0];
        DAT_00009a64_1._0_1_ = s_slautogen_dat_00005561[1];
        DAT_00009a64_1._1_1_ = s_slautogen_dat_00005561[2];
        DAT_00009a64_1._2_1_ = s_slautogen_dat_00005561[3];
        DAT_00009a64_1._3_1_ = s_slautogen_dat_00005561[4];
        DAT_00009a64_1._4_1_ = s_slautogen_dat_00005561[5];
        DAT_00009a64_1._5_1_ = s_slautogen_dat_00005561[6];
        DAT_00009a64_1._6_1_ = s_slautogen_dat_00005561[7];
        DAT_00009a6c = s_slautogen_dat_00005561[8];
        DAT_00009a6c_1._0_1_ = s_slautogen_dat_00005561[9];
        DAT_00009a6c_1._1_1_ = s_slautogen_dat_00005561[10];
        DAT_00009a6c_1._2_1_ = s_slautogen_dat_00005561[0xb];
        DAT_00009a70 = s_slautogen_dat_00005561[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x411f;
        _memset(&DAT_00009a71,0x20,0x207);
        DAT_00009c78 = s_ledger_dat_0000556f[0];
        DAT_00009c78_1._0_1_ = s_ledger_dat_0000556f[1];
        DAT_00009c78_1._1_1_ = s_ledger_dat_0000556f[2];
        DAT_00009c78_1._2_1_ = s_ledger_dat_0000556f[3];
        DAT_00009c78_1._3_1_ = s_ledger_dat_0000556f[4];
        DAT_00009c78_1._4_1_ = s_ledger_dat_0000556f[5];
        DAT_00009c78_1._5_1_ = s_ledger_dat_0000556f[6];
        DAT_00009c78_1._6_1_ = s_ledger_dat_0000556f[7];
        DAT_00009c80 = s_ledger_dat_0000556f[8];
        DAT_00009c80_1 = s_ledger_dat_0000556f[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x415c;
        _memset(&DAT_00009c82,0x20,0x20a);
        DAT_00009e8c = s_posting_dat_0000557a[0];
        DAT_00009e8c_1._0_1_ = s_posting_dat_0000557a[1];
        DAT_00009e8c_1._1_1_ = s_posting_dat_0000557a[2];
        DAT_00009e8c_1._2_1_ = s_posting_dat_0000557a[3];
        DAT_00009e8c_1._3_1_ = s_posting_dat_0000557a[4];
        DAT_00009e8c_1._4_1_ = s_posting_dat_0000557a[5];
        DAT_00009e8c_1._5_1_ = s_posting_dat_0000557a[6];
        DAT_00009e8c_1._6_1_ = s_posting_dat_0000557a[7];
        DAT_00009e94 = s_posting_dat_0000557a[8];
        DAT_00009e94_1 = s_posting_dat_0000557a[9];
        DAT_00009e96 = s_posting_dat_0000557a[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41a5;
        _memset(&DAT_00009e97,0x20,0x209);
        DAT_0000a0a0 = s_batch_dat_00005586[0];
        DAT_0000a0a0_1._0_1_ = s_batch_dat_00005586[1];
        DAT_0000a0a0_1._1_1_ = s_batch_dat_00005586[2];
        DAT_0000a0a0_1._2_1_ = s_batch_dat_00005586[3];
        DAT_0000a0a0_1._3_1_ = s_batch_dat_00005586[4];
        DAT_0000a0a0_1._4_1_ = s_batch_dat_00005586[5];
        DAT_0000a0a0_1._5_1_ = s_batch_dat_00005586[6];
        DAT_0000a0a0_1._6_1_ = s_batch_dat_00005586[7];
        DAT_0000a0a8 = s_batch_dat_00005586[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41e0;
        _memset(&DAT_0000a0a9,0x20,0x20b);
        DAT_0000a2b4 = s_postings2irs_dat_00005590[0];
        DAT_0000a2b4_1._0_1_ = s_postings2irs_dat_00005590[1];
        DAT_0000a2b4_1._1_1_ = s_postings2irs_dat_00005590[2];
        DAT_0000a2b4_1._2_1_ = s_postings2irs_dat_00005590[3];
        DAT_0000a2b4_1._3_1_ = s_postings2irs_dat_00005590[4];
        DAT_0000a2b4_1._4_1_ = s_postings2irs_dat_00005590[5];
        DAT_0000a2b4_1._5_1_ = s_postings2irs_dat_00005590[6];
        DAT_0000a2b4_1._6_1_ = s_postings2irs_dat_00005590[7];
        DAT_0000a2bc = s_postings2irs_dat_00005590[8];
        DAT_0000a2bc_1._0_1_ = s_postings2irs_dat_00005590[9];
        DAT_0000a2bc_1._1_1_ = s_postings2irs_dat_00005590[10];
        DAT_0000a2bc_1._2_1_ = s_postings2irs_dat_00005590[0xb];
        DAT_0000a2bc_1._3_1_ = s_postings2irs_dat_00005590[0xc];
        DAT_0000a2bc_1._4_1_ = s_postings2irs_dat_00005590[0xd];
        DAT_0000a2bc_1._5_1_ = s_postings2irs_dat_00005590[0xe];
        DAT_0000a2bc_1._6_1_ = s_postings2irs_dat_00005590[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x421d;
        _memset(&DAT_0000a2c4,0x20,0x204);
        DAT_0000a4c8 = s_tmp_stock_dat_000055a1[0];
        DAT_0000a4c8_1._0_1_ = s_tmp_stock_dat_000055a1[1];
        DAT_0000a4c8_1._1_1_ = s_tmp_stock_dat_000055a1[2];
        DAT_0000a4c8_1._2_1_ = s_tmp_stock_dat_000055a1[3];
        DAT_0000a4c8_1._3_1_ = s_tmp_stock_dat_000055a1[4];
        DAT_0000a4c8_1._4_1_ = s_tmp_stock_dat_000055a1[5];
        DAT_0000a4c8_1._5_1_ = s_tmp_stock_dat_000055a1[6];
        DAT_0000a4c8_1._6_1_ = s_tmp_stock_dat_000055a1[7];
        DAT_0000a4d0 = s_tmp_stock_dat_000055a1[8];
        DAT_0000a4d0_1._0_1_ = s_tmp_stock_dat_000055a1[9];
        DAT_0000a4d0_1._1_1_ = s_tmp_stock_dat_000055a1[10];
        DAT_0000a4d0_1._2_1_ = s_tmp_stock_dat_000055a1[0xb];
        DAT_0000a4d4 = s_tmp_stock_dat_000055a1[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4264;
        _memset(&DAT_0000a4d5,0x20,0x207);
        DAT_0000a6dc = s_staudit_dat_000055af[0];
        DAT_0000a6dc_1._0_1_ = s_staudit_dat_000055af[1];
        DAT_0000a6dc_1._1_1_ = s_staudit_dat_000055af[2];
        DAT_0000a6dc_1._2_1_ = s_staudit_dat_000055af[3];
        DAT_0000a6dc_1._3_1_ = s_staudit_dat_000055af[4];
        DAT_0000a6dc_1._4_1_ = s_staudit_dat_000055af[5];
        DAT_0000a6dc_1._5_1_ = s_staudit_dat_000055af[6];
        DAT_0000a6dc_1._6_1_ = s_staudit_dat_000055af[7];
        DAT_0000a6e4 = s_staudit_dat_000055af[8];
        DAT_0000a6e4_1 = s_staudit_dat_000055af[9];
        DAT_0000a6e6 = s_staudit_dat_000055af[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42ad;
        _memset(&DAT_0000a6e7,0x20,0x209);
        DAT_0000a8f0 = s_stockctl_dat_000055bb[0];
        DAT_0000a8f0_1._0_1_ = s_stockctl_dat_000055bb[1];
        DAT_0000a8f0_1._1_1_ = s_stockctl_dat_000055bb[2];
        DAT_0000a8f0_1._2_1_ = s_stockctl_dat_000055bb[3];
        DAT_0000a8f0_1._3_1_ = s_stockctl_dat_000055bb[4];
        DAT_0000a8f0_1._4_1_ = s_stockctl_dat_000055bb[5];
        DAT_0000a8f0_1._5_1_ = s_stockctl_dat_000055bb[6];
        DAT_0000a8f0_1._6_1_ = s_stockctl_dat_000055bb[7];
        DAT_0000a8f8 = s_stockctl_dat_000055bb[8];
        DAT_0000a8f8_1._0_1_ = s_stockctl_dat_000055bb[9];
        DAT_0000a8f8_1._1_1_ = s_stockctl_dat_000055bb[10];
        DAT_0000a8f8_1._2_1_ = s_stockctl_dat_000055bb[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42e8;
        _memset(&DAT_0000a8fc,0x20,0x208);
        DAT_0000ab04 = s_salesled_dat_000055c8[0];
        DAT_0000ab04_1._0_1_ = s_salesled_dat_000055c8[1];
        DAT_0000ab04_1._1_1_ = s_salesled_dat_000055c8[2];
        DAT_0000ab04_1._2_1_ = s_salesled_dat_000055c8[3];
        DAT_0000ab04_1._3_1_ = s_salesled_dat_000055c8[4];
        DAT_0000ab04_1._4_1_ = s_salesled_dat_000055c8[5];
        DAT_0000ab04_1._5_1_ = s_salesled_dat_000055c8[6];
        DAT_0000ab04_1._6_1_ = s_salesled_dat_000055c8[7];
        DAT_0000ab0c = s_salesled_dat_000055c8[8];
        DAT_0000ab0c_1._0_1_ = s_salesled_dat_000055c8[9];
        DAT_0000ab0c_1._1_1_ = s_salesled_dat_000055c8[10];
        DAT_0000ab0c_1._2_1_ = s_salesled_dat_000055c8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4323;
        _memset(&DAT_0000ab10,0x20,0x208);
        DAT_0000ad18 = s_value_dat_000055d5[0];
        DAT_0000ad18_1._0_1_ = s_value_dat_000055d5[1];
        DAT_0000ad18_1._1_1_ = s_value_dat_000055d5[2];
        DAT_0000ad18_1._2_1_ = s_value_dat_000055d5[3];
        DAT_0000ad18_1._3_1_ = s_value_dat_000055d5[4];
        DAT_0000ad18_1._4_1_ = s_value_dat_000055d5[5];
        DAT_0000ad18_1._5_1_ = s_value_dat_000055d5[6];
        DAT_0000ad18_1._6_1_ = s_value_dat_000055d5[7];
        DAT_0000ad20 = s_value_dat_000055d5[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x435e;
        _memset(&DAT_0000ad21,0x20,0x20b);
        DAT_0000af2c = s_delivery_dat_000055df[0];
        DAT_0000af2c_1._0_1_ = s_delivery_dat_000055df[1];
        DAT_0000af2c_1._1_1_ = s_delivery_dat_000055df[2];
        DAT_0000af2c_1._2_1_ = s_delivery_dat_000055df[3];
        DAT_0000af2c_1._3_1_ = s_delivery_dat_000055df[4];
        DAT_0000af2c_1._4_1_ = s_delivery_dat_000055df[5];
        DAT_0000af2c_1._5_1_ = s_delivery_dat_000055df[6];
        DAT_0000af2c_1._6_1_ = s_delivery_dat_000055df[7];
        DAT_0000af34 = s_delivery_dat_000055df[8];
        DAT_0000af34_1._0_1_ = s_delivery_dat_000055df[9];
        DAT_0000af34_1._1_1_ = s_delivery_dat_000055df[10];
        DAT_0000af34_1._2_1_ = s_delivery_dat_000055df[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4399;
        _memset(&DAT_0000af38,0x20,0x208);
        DAT_0000b140 = s_analysis_dat_000055ec[0];
        DAT_0000b140_1._0_1_ = s_analysis_dat_000055ec[1];
        DAT_0000b140_1._1_1_ = s_analysis_dat_000055ec[2];
        DAT_0000b140_1._2_1_ = s_analysis_dat_000055ec[3];
        DAT_0000b140_1._3_1_ = s_analysis_dat_000055ec[4];
        DAT_0000b140_1._4_1_ = s_analysis_dat_000055ec[5];
        DAT_0000b140_1._5_1_ = s_analysis_dat_000055ec[6];
        DAT_0000b140_1._6_1_ = s_analysis_dat_000055ec[7];
        DAT_0000b148 = s_analysis_dat_000055ec[8];
        DAT_0000b148_1._0_1_ = s_analysis_dat_000055ec[9];
        DAT_0000b148_1._1_1_ = s_analysis_dat_000055ec[10];
        DAT_0000b148_1._2_1_ = s_analysis_dat_000055ec[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43d4;
        _memset(&DAT_0000b14c,0x20,0x208);
        DAT_0000b354 = s_invoice_dat_000055f9[0];
        DAT_0000b354_1._0_1_ = s_invoice_dat_000055f9[1];
        DAT_0000b354_1._1_1_ = s_invoice_dat_000055f9[2];
        DAT_0000b354_1._2_1_ = s_invoice_dat_000055f9[3];
        DAT_0000b354_1._3_1_ = s_invoice_dat_000055f9[4];
        DAT_0000b354_1._4_1_ = s_invoice_dat_000055f9[5];
        DAT_0000b354_1._5_1_ = s_invoice_dat_000055f9[6];
        DAT_0000b354_1._6_1_ = s_invoice_dat_000055f9[7];
        DAT_0000b35c = s_invoice_dat_000055f9[8];
        DAT_0000b35c_1 = s_invoice_dat_000055f9[9];
        DAT_0000b35e = s_invoice_dat_000055f9[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x441d;
        _memset(&DAT_0000b35f,0x20,0x209);
        DAT_0000b568 = s_delinvno_dat_00005605[0];
        DAT_0000b568_1._0_1_ = s_delinvno_dat_00005605[1];
        DAT_0000b568_1._1_1_ = s_delinvno_dat_00005605[2];
        DAT_0000b568_1._2_1_ = s_delinvno_dat_00005605[3];
        DAT_0000b568_1._3_1_ = s_delinvno_dat_00005605[4];
        DAT_0000b568_1._4_1_ = s_delinvno_dat_00005605[5];
        DAT_0000b568_1._5_1_ = s_delinvno_dat_00005605[6];
        DAT_0000b568_1._6_1_ = s_delinvno_dat_00005605[7];
        DAT_0000b570 = s_delinvno_dat_00005605[8];
        DAT_0000b570_1._0_1_ = s_delinvno_dat_00005605[9];
        DAT_0000b570_1._1_1_ = s_delinvno_dat_00005605[10];
        DAT_0000b570_1._2_1_ = s_delinvno_dat_00005605[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4458;
        _memset(&DAT_0000b574,0x20,0x208);
        DAT_0000b77c = s_openitm2_dat_00005612[0];
        DAT_0000b77c_1._0_1_ = s_openitm2_dat_00005612[1];
        DAT_0000b77c_1._1_1_ = s_openitm2_dat_00005612[2];
        DAT_0000b77c_1._2_1_ = s_openitm2_dat_00005612[3];
        DAT_0000b77c_1._3_1_ = s_openitm2_dat_00005612[4];
        DAT_0000b77c_1._4_1_ = s_openitm2_dat_00005612[5];
        DAT_0000b77c_1._5_1_ = s_openitm2_dat_00005612[6];
        DAT_0000b77c_1._6_1_ = s_openitm2_dat_00005612[7];
        DAT_0000b784 = s_openitm2_dat_00005612[8];
        DAT_0000b784_1._0_1_ = s_openitm2_dat_00005612[9];
        DAT_0000b784_1._1_1_ = s_openitm2_dat_00005612[10];
        DAT_0000b784_1._2_1_ = s_openitm2_dat_00005612[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4493;
        _memset(&DAT_0000b788,0x20,0x208);
        DAT_0000b990 = s_openitm3_dat_0000561f[0];
        DAT_0000b990_1._0_1_ = s_openitm3_dat_0000561f[1];
        DAT_0000b990_1._1_1_ = s_openitm3_dat_0000561f[2];
        DAT_0000b990_1._2_1_ = s_openitm3_dat_0000561f[3];
        DAT_0000b990_1._3_1_ = s_openitm3_dat_0000561f[4];
        DAT_0000b990_1._4_1_ = s_openitm3_dat_0000561f[5];
        DAT_0000b990_1._5_1_ = s_openitm3_dat_0000561f[6];
        DAT_0000b990_1._6_1_ = s_openitm3_dat_0000561f[7];
        DAT_0000b998 = s_openitm3_dat_0000561f[8];
        DAT_0000b998_1._0_1_ = s_openitm3_dat_0000561f[9];
        DAT_0000b998_1._1_1_ = s_openitm3_dat_0000561f[10];
        DAT_0000b998_1._2_1_ = s_openitm3_dat_0000561f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44ce;
        _memset(&DAT_0000b99c,0x20,0x208);
        DAT_0000bba4 = s_oisort_wrk_0000562c[0];
        DAT_0000bba4_1._0_1_ = s_oisort_wrk_0000562c[1];
        DAT_0000bba4_1._1_1_ = s_oisort_wrk_0000562c[2];
        DAT_0000bba4_1._2_1_ = s_oisort_wrk_0000562c[3];
        DAT_0000bba4_1._3_1_ = s_oisort_wrk_0000562c[4];
        DAT_0000bba4_1._4_1_ = s_oisort_wrk_0000562c[5];
        DAT_0000bba4_1._5_1_ = s_oisort_wrk_0000562c[6];
        DAT_0000bba4_1._6_1_ = s_oisort_wrk_0000562c[7];
        DAT_0000bbac = s_oisort_wrk_0000562c[8];
        DAT_0000bbac_1 = s_oisort_wrk_0000562c[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x450b;
        _memset(&DAT_0000bbae,0x20,0x20a);
        DAT_0000bdb8 = s_work_tmp_00005637[0];
        DAT_0000bdb8_1._0_1_ = s_work_tmp_00005637[1];
        DAT_0000bdb8_1._1_1_ = s_work_tmp_00005637[2];
        DAT_0000bdb8_1._2_1_ = s_work_tmp_00005637[3];
        DAT_0000bdb8_1._3_1_ = s_work_tmp_00005637[4];
        DAT_0000bdb8_1._4_1_ = s_work_tmp_00005637[5];
        DAT_0000bdb8_1._5_1_ = s_work_tmp_00005637[6];
        DAT_0000bdb8_1._6_1_ = s_work_tmp_00005637[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x453a;
        _memset(&DAT_0000bdc0,0x20,0x20c);
        DAT_0000bfcc = s_purchled_dat_00005640[0];
        DAT_0000bfcc_1._0_1_ = s_purchled_dat_00005640[1];
        DAT_0000bfcc_1._1_1_ = s_purchled_dat_00005640[2];
        DAT_0000bfcc_1._2_1_ = s_purchled_dat_00005640[3];
        DAT_0000bfcc_1._3_1_ = s_purchled_dat_00005640[4];
        DAT_0000bfcc_1._4_1_ = s_purchled_dat_00005640[5];
        DAT_0000bfcc_1._5_1_ = s_purchled_dat_00005640[6];
        DAT_0000bfcc_1._6_1_ = s_purchled_dat_00005640[7];
        DAT_0000bfd4 = s_purchled_dat_00005640[8];
        DAT_0000bfd4_1._0_1_ = s_purchled_dat_00005640[9];
        DAT_0000bfd4_1._1_1_ = s_purchled_dat_00005640[10];
        DAT_0000bfd4_1._2_1_ = s_purchled_dat_00005640[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4575;
        _memset(&DAT_0000bfd8,0x20,0x208);
        DAT_0000c1e0 = s_delfolio_dat_0000564d[0];
        DAT_0000c1e0_1._0_1_ = s_delfolio_dat_0000564d[1];
        DAT_0000c1e0_1._1_1_ = s_delfolio_dat_0000564d[2];
        DAT_0000c1e0_1._2_1_ = s_delfolio_dat_0000564d[3];
        DAT_0000c1e0_1._3_1_ = s_delfolio_dat_0000564d[4];
        DAT_0000c1e0_1._4_1_ = s_delfolio_dat_0000564d[5];
        DAT_0000c1e0_1._5_1_ = s_delfolio_dat_0000564d[6];
        DAT_0000c1e0_1._6_1_ = s_delfolio_dat_0000564d[7];
        DAT_0000c1e8 = s_delfolio_dat_0000564d[8];
        DAT_0000c1e8_1._0_1_ = s_delfolio_dat_0000564d[9];
        DAT_0000c1e8_1._1_1_ = s_delfolio_dat_0000564d[10];
        DAT_0000c1e8_1._2_1_ = s_delfolio_dat_0000564d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45b0;
        _memset(&DAT_0000c1ec,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45cd;
        _memset(&DAT_0000c3f4,0x20,0x214);
        DAT_0000c608 = s_pinvoice_dat_0000565a[0];
        DAT_0000c608_1._0_1_ = s_pinvoice_dat_0000565a[1];
        DAT_0000c608_1._1_1_ = s_pinvoice_dat_0000565a[2];
        DAT_0000c608_1._2_1_ = s_pinvoice_dat_0000565a[3];
        DAT_0000c608_1._3_1_ = s_pinvoice_dat_0000565a[4];
        DAT_0000c608_1._4_1_ = s_pinvoice_dat_0000565a[5];
        DAT_0000c608_1._5_1_ = s_pinvoice_dat_0000565a[6];
        DAT_0000c608_1._6_1_ = s_pinvoice_dat_0000565a[7];
        DAT_0000c610 = s_pinvoice_dat_0000565a[8];
        DAT_0000c610_1._0_1_ = s_pinvoice_dat_0000565a[9];
        DAT_0000c610_1._1_1_ = s_pinvoice_dat_0000565a[10];
        DAT_0000c610_1._2_1_ = s_pinvoice_dat_0000565a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4608;
        _memset(&DAT_0000c614,0x20,0x208);
        DAT_0000c81c = s_poisort_wrk_00005667[0];
        DAT_0000c81c_1._0_1_ = s_poisort_wrk_00005667[1];
        DAT_0000c81c_1._1_1_ = s_poisort_wrk_00005667[2];
        DAT_0000c81c_1._2_1_ = s_poisort_wrk_00005667[3];
        DAT_0000c81c_1._3_1_ = s_poisort_wrk_00005667[4];
        DAT_0000c81c_1._4_1_ = s_poisort_wrk_00005667[5];
        DAT_0000c81c_1._5_1_ = s_poisort_wrk_00005667[6];
        DAT_0000c81c_1._6_1_ = s_poisort_wrk_00005667[7];
        DAT_0000c824 = s_poisort_wrk_00005667[8];
        DAT_0000c824_1 = s_poisort_wrk_00005667[9];
        DAT_0000c826 = s_poisort_wrk_00005667[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4651;
        _memset(&DAT_0000c827,0x20,0x209);
        DAT_0000ca30 = s_openitm4_dat_00005673[0];
        DAT_0000ca30_1._0_1_ = s_openitm4_dat_00005673[1];
        DAT_0000ca30_1._1_1_ = s_openitm4_dat_00005673[2];
        DAT_0000ca30_1._2_1_ = s_openitm4_dat_00005673[3];
        DAT_0000ca30_1._3_1_ = s_openitm4_dat_00005673[4];
        DAT_0000ca30_1._4_1_ = s_openitm4_dat_00005673[5];
        DAT_0000ca30_1._5_1_ = s_openitm4_dat_00005673[6];
        DAT_0000ca30_1._6_1_ = s_openitm4_dat_00005673[7];
        DAT_0000ca38 = s_openitm4_dat_00005673[8];
        DAT_0000ca38_1._0_1_ = s_openitm4_dat_00005673[9];
        DAT_0000ca38_1._1_1_ = s_openitm4_dat_00005673[10];
        DAT_0000ca38_1._2_1_ = s_openitm4_dat_00005673[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x468c;
        _memset(&DAT_0000ca3c,0x20,0x208);
        DAT_0000cc44 = s_openitm5_dat_00005680[0];
        DAT_0000cc44_1._0_1_ = s_openitm5_dat_00005680[1];
        DAT_0000cc44_1._1_1_ = s_openitm5_dat_00005680[2];
        DAT_0000cc44_1._2_1_ = s_openitm5_dat_00005680[3];
        DAT_0000cc44_1._3_1_ = s_openitm5_dat_00005680[4];
        DAT_0000cc44_1._4_1_ = s_openitm5_dat_00005680[5];
        DAT_0000cc44_1._5_1_ = s_openitm5_dat_00005680[6];
        DAT_0000cc44_1._6_1_ = s_openitm5_dat_00005680[7];
        DAT_0000cc4c = s_openitm5_dat_00005680[8];
        DAT_0000cc4c_1._0_1_ = s_openitm5_dat_00005680[9];
        DAT_0000cc4c_1._1_1_ = s_openitm5_dat_00005680[10];
        DAT_0000cc4c_1._2_1_ = s_openitm5_dat_00005680[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46c7;
        _memset(&DAT_0000cc50,0x20,0x208);
        DAT_0000ce58 = s_plautogen_dat_0000568d[0];
        DAT_0000ce58_1._0_1_ = s_plautogen_dat_0000568d[1];
        DAT_0000ce58_1._1_1_ = s_plautogen_dat_0000568d[2];
        DAT_0000ce58_1._2_1_ = s_plautogen_dat_0000568d[3];
        DAT_0000ce58_1._3_1_ = s_plautogen_dat_0000568d[4];
        DAT_0000ce58_1._4_1_ = s_plautogen_dat_0000568d[5];
        DAT_0000ce58_1._5_1_ = s_plautogen_dat_0000568d[6];
        DAT_0000ce58_1._6_1_ = s_plautogen_dat_0000568d[7];
        DAT_0000ce60 = s_plautogen_dat_0000568d[8];
        DAT_0000ce60_1._0_1_ = s_plautogen_dat_0000568d[9];
        DAT_0000ce60_1._1_1_ = s_plautogen_dat_0000568d[10];
        DAT_0000ce60_1._2_1_ = s_plautogen_dat_0000568d[0xb];
        DAT_0000ce64 = s_plautogen_dat_0000568d[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x470e;
        _memset(&DAT_0000ce65,0x20,0x207);
        DAT_0000d06c = s_bostkitm_dat_0000569b[0];
        DAT_0000d06c_1._0_1_ = s_bostkitm_dat_0000569b[1];
        DAT_0000d06c_1._1_1_ = s_bostkitm_dat_0000569b[2];
        DAT_0000d06c_1._2_1_ = s_bostkitm_dat_0000569b[3];
        DAT_0000d06c_1._3_1_ = s_bostkitm_dat_0000569b[4];
        DAT_0000d06c_1._4_1_ = s_bostkitm_dat_0000569b[5];
        DAT_0000d06c_1._5_1_ = s_bostkitm_dat_0000569b[6];
        DAT_0000d06c_1._6_1_ = s_bostkitm_dat_0000569b[7];
        DAT_0000d074 = s_bostkitm_dat_0000569b[8];
        DAT_0000d074_1._0_1_ = s_bostkitm_dat_0000569b[9];
        DAT_0000d074_1._1_1_ = s_bostkitm_dat_0000569b[10];
        DAT_0000d074_1._2_1_ = s_bostkitm_dat_0000569b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4749;
        _memset(&DAT_0000d078,0x20,0x208);
        DAT_0000d280 = s_pay_dat_000056a8[0];
        DAT_0000d280_1._0_1_ = s_pay_dat_000056a8[1];
        DAT_0000d280_1._1_1_ = s_pay_dat_000056a8[2];
        DAT_0000d280_1._2_1_ = s_pay_dat_000056a8[3];
        DAT_0000d284 = s_pay_dat_000056a8[4];
        DAT_0000d284_1 = s_pay_dat_000056a8[5];
        DAT_0000d286 = s_pay_dat_000056a8[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4790;
        _memset(&DAT_0000d287,0x20,0x20d);
        DAT_0000d494 = s_cheque_dat_000056b0[0];
        DAT_0000d494_1._0_1_ = s_cheque_dat_000056b0[1];
        DAT_0000d494_1._1_1_ = s_cheque_dat_000056b0[2];
        DAT_0000d494_1._2_1_ = s_cheque_dat_000056b0[3];
        DAT_0000d494_1._3_1_ = s_cheque_dat_000056b0[4];
        DAT_0000d494_1._4_1_ = s_cheque_dat_000056b0[5];
        DAT_0000d494_1._5_1_ = s_cheque_dat_000056b0[6];
        DAT_0000d494_1._6_1_ = s_cheque_dat_000056b0[7];
        DAT_0000d49c = s_cheque_dat_000056b0[8];
        DAT_0000d49c_1 = s_cheque_dat_000056b0[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47cd;
        _memset(&DAT_0000d49e,0x20,0x20a);
        DAT_0000d6a8 = s_irsacnts_dat_000056bb[0];
        DAT_0000d6a8_1._0_1_ = s_irsacnts_dat_000056bb[1];
        DAT_0000d6a8_1._1_1_ = s_irsacnts_dat_000056bb[2];
        DAT_0000d6a8_1._2_1_ = s_irsacnts_dat_000056bb[3];
        DAT_0000d6a8_1._3_1_ = s_irsacnts_dat_000056bb[4];
        DAT_0000d6a8_1._4_1_ = s_irsacnts_dat_000056bb[5];
        DAT_0000d6a8_1._5_1_ = s_irsacnts_dat_000056bb[6];
        DAT_0000d6a8_1._6_1_ = s_irsacnts_dat_000056bb[7];
        DAT_0000d6b0 = s_irsacnts_dat_000056bb[8];
        DAT_0000d6b0_1._0_1_ = s_irsacnts_dat_000056bb[9];
        DAT_0000d6b0_1._1_1_ = s_irsacnts_dat_000056bb[10];
        DAT_0000d6b0_1._2_1_ = s_irsacnts_dat_000056bb[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4808;
        _memset(&DAT_0000d6b4,0x20,0x208);
        DAT_0000d8bc = s_irsdflt_dat_000056c8[0];
        DAT_0000d8bc_1._0_1_ = s_irsdflt_dat_000056c8[1];
        DAT_0000d8bc_1._1_1_ = s_irsdflt_dat_000056c8[2];
        DAT_0000d8bc_1._2_1_ = s_irsdflt_dat_000056c8[3];
        DAT_0000d8bc_1._3_1_ = s_irsdflt_dat_000056c8[4];
        DAT_0000d8bc_1._4_1_ = s_irsdflt_dat_000056c8[5];
        DAT_0000d8bc_1._5_1_ = s_irsdflt_dat_000056c8[6];
        DAT_0000d8bc_1._6_1_ = s_irsdflt_dat_000056c8[7];
        DAT_0000d8c4 = s_irsdflt_dat_000056c8[8];
        DAT_0000d8c4_1 = s_irsdflt_dat_000056c8[9];
        DAT_0000d8c6 = s_irsdflt_dat_000056c8[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4851;
        _memset(&DAT_0000d8c7,0x20,0x209);
        DAT_0000dad0 = s_irspost_dat_000056d4[0];
        DAT_0000dad0_1._0_1_ = s_irspost_dat_000056d4[1];
        DAT_0000dad0_1._1_1_ = s_irspost_dat_000056d4[2];
        DAT_0000dad0_1._2_1_ = s_irspost_dat_000056d4[3];
        DAT_0000dad0_1._3_1_ = s_irspost_dat_000056d4[4];
        DAT_0000dad0_1._4_1_ = s_irspost_dat_000056d4[5];
        DAT_0000dad0_1._5_1_ = s_irspost_dat_000056d4[6];
        DAT_0000dad0_1._6_1_ = s_irspost_dat_000056d4[7];
        DAT_0000dad8 = s_irspost_dat_000056d4[8];
        DAT_0000dad8_1 = s_irspost_dat_000056d4[9];
        DAT_0000dada = s_irspost_dat_000056d4[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x489a;
        _memset(&DAT_0000dadb,0x20,0x209);
        DAT_0000dce4 = s_irsfinal_dat_000056e0[0];
        DAT_0000dce4_1._0_1_ = s_irsfinal_dat_000056e0[1];
        DAT_0000dce4_1._1_1_ = s_irsfinal_dat_000056e0[2];
        DAT_0000dce4_1._2_1_ = s_irsfinal_dat_000056e0[3];
        DAT_0000dce4_1._3_1_ = s_irsfinal_dat_000056e0[4];
        DAT_0000dce4_1._4_1_ = s_irsfinal_dat_000056e0[5];
        DAT_0000dce4_1._5_1_ = s_irsfinal_dat_000056e0[6];
        DAT_0000dce4_1._6_1_ = s_irsfinal_dat_000056e0[7];
        DAT_0000dcec = s_irsfinal_dat_000056e0[8];
        DAT_0000dcec_1._0_1_ = s_irsfinal_dat_000056e0[9];
        DAT_0000dcec_1._1_1_ = s_irsfinal_dat_000056e0[10];
        DAT_0000dcec_1._2_1_ = s_irsfinal_dat_000056e0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48d5;
        _memset(&DAT_0000dcf0,0x20,0x208);
        DAT_0000def8 = s_postsort_dat_000056ed[0];
        DAT_0000def8_1._0_1_ = s_postsort_dat_000056ed[1];
        DAT_0000def8_1._1_1_ = s_postsort_dat_000056ed[2];
        DAT_0000def8_1._2_1_ = s_postsort_dat_000056ed[3];
        DAT_0000def8_1._3_1_ = s_postsort_dat_000056ed[4];
        DAT_0000def8_1._4_1_ = s_postsort_dat_000056ed[5];
        DAT_0000def8_1._5_1_ = s_postsort_dat_000056ed[6];
        DAT_0000def8_1._6_1_ = s_postsort_dat_000056ed[7];
        DAT_0000df00 = s_postsort_dat_000056ed[8];
        DAT_0000df00_1._0_1_ = s_postsort_dat_000056ed[9];
        DAT_0000df00_1._1_1_ = s_postsort_dat_000056ed[10];
        DAT_0000df00_1._2_1_ = s_postsort_dat_000056ed[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4910;
        _memset(&DAT_0000df04,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4923;
        _cob_move(&_c_43,&_valueLD__f_434);
        DAT_0000e10e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4940;
        _memset(&_valueLD__b_436,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x495a;
        _memset(&DAT_0000e128,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4974;
        _memset(&DAT_0000e12b,0x20,0xd);
        _valueLD__b_444 = s_SY001_System_1_read_err___000056fa[0];
        _valueLD__b_444_1._0_1_ = s_SY001_System_1_read_err___000056fa[1];
        _valueLD__b_444_1._1_1_ = s_SY001_System_1_read_err___000056fa[2];
        _valueLD__b_444_1._2_1_ = s_SY001_System_1_read_err___000056fa[3];
        _valueLD__b_444_1._3_1_ = s_SY001_System_1_read_err___000056fa[4];
        _valueLD__b_444_1._4_1_ = s_SY001_System_1_read_err___000056fa[5];
        _valueLD__b_444_1._5_1_ = s_SY001_System_1_read_err___000056fa[6];
        _valueLD__b_444_1._6_1_ = s_SY001_System_1_read_err___000056fa[7];
        DAT_0000e148 = s_SY001_System_1_read_err___000056fa[8];
        DAT_0000e148_1._0_1_ = s_SY001_System_1_read_err___000056fa[9];
        DAT_0000e148_1._1_1_ = s_SY001_System_1_read_err___000056fa[10];
        DAT_0000e148_1._2_1_ = s_SY001_System_1_read_err___000056fa[0xb];
        DAT_0000e148_1._3_1_ = s_SY001_System_1_read_err___000056fa[0xc];
        DAT_0000e148_1._4_1_ = s_SY001_System_1_read_err___000056fa[0xd];
        DAT_0000e148_1._5_1_ = s_SY001_System_1_read_err___000056fa[0xe];
        DAT_0000e148_1._6_1_ = s_SY001_System_1_read_err___000056fa[0xf];
        DAT_0000e150 = s_SY001_System_1_read_err___000056fa[0x10];
        DAT_0000e150_1._0_1_ = s_SY001_System_1_read_err___000056fa[0x11];
        DAT_0000e150_1._1_1_ = s_SY001_System_1_read_err___000056fa[0x12];
        DAT_0000e150_1._2_1_ = s_SY001_System_1_read_err___000056fa[0x13];
        DAT_0000e150_1._3_1_ = s_SY001_System_1_read_err___000056fa[0x14];
        DAT_0000e150_1._4_1_ = s_SY001_System_1_read_err___000056fa[0x15];
        DAT_0000e150_1._5_1_ = s_SY001_System_1_read_err___000056fa[0x16];
        DAT_0000e150_1._6_1_ = s_SY001_System_1_read_err___000056fa[0x17];
        DAT_0000e158 = s_SY001_System_1_read_err___000056fa[0x18];
        DAT_0000e158_1 = s_SY001_System_1_read_err___000056fa[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49c8;
        _memcpy(&DAT_0000e15a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49e4;
        _memcpy(&DAT_0000e195,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a03;
        _memcpy(&DAT_0000e1d3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e1f6 = s_SY008_Note_message___Hit_return_000057b4[0];
        DAT_0000e1f6_1._0_1_ = s_SY008_Note_message___Hit_return_000057b4[1];
        DAT_0000e1f6_1._1_1_ = s_SY008_Note_message___Hit_return_000057b4[2];
        DAT_0000e1f6_1._2_1_ = s_SY008_Note_message___Hit_return_000057b4[3];
        DAT_0000e1f6_1._3_1_ = s_SY008_Note_message___Hit_return_000057b4[4];
        DAT_0000e1f6_1._4_1_ = s_SY008_Note_message___Hit_return_000057b4[5];
        DAT_0000e1f6_1._5_1_ = s_SY008_Note_message___Hit_return_000057b4[6];
        DAT_0000e1f6_1._6_1_ = s_SY008_Note_message___Hit_return_000057b4[7];
        DAT_0000e1fe = s_SY008_Note_message___Hit_return_000057b4[8];
        DAT_0000e1fe_1._0_1_ = s_SY008_Note_message___Hit_return_000057b4[9];
        DAT_0000e1fe_1._1_1_ = s_SY008_Note_message___Hit_return_000057b4[10];
        DAT_0000e1fe_1._2_1_ = s_SY008_Note_message___Hit_return_000057b4[0xb];
        DAT_0000e1fe_1._3_1_ = s_SY008_Note_message___Hit_return_000057b4[0xc];
        DAT_0000e1fe_1._4_1_ = s_SY008_Note_message___Hit_return_000057b4[0xd];
        DAT_0000e1fe_1._5_1_ = s_SY008_Note_message___Hit_return_000057b4[0xe];
        DAT_0000e1fe_1._6_1_ = s_SY008_Note_message___Hit_return_000057b4[0xf];
        DAT_0000e206 = s_SY008_Note_message___Hit_return_000057b4[0x10];
        DAT_0000e206_1._0_1_ = s_SY008_Note_message___Hit_return_000057b4[0x11];
        DAT_0000e206_1._1_1_ = s_SY008_Note_message___Hit_return_000057b4[0x12];
        DAT_0000e206_1._2_1_ = s_SY008_Note_message___Hit_return_000057b4[0x13];
        DAT_0000e206_1._3_1_ = s_SY008_Note_message___Hit_return_000057b4[0x14];
        DAT_0000e206_1._4_1_ = s_SY008_Note_message___Hit_return_000057b4[0x15];
        DAT_0000e206_1._5_1_ = s_SY008_Note_message___Hit_return_000057b4[0x16];
        DAT_0000e206_1._6_1_ = s_SY008_Note_message___Hit_return_000057b4[0x17];
        DAT_0000e20e = s_SY008_Note_message___Hit_return_000057b4[0x18];
        DAT_0000e20e_1._0_1_ = s_SY008_Note_message___Hit_return_000057b4[0x19];
        DAT_0000e20e_1._1_1_ = s_SY008_Note_message___Hit_return_000057b4[0x1a];
        DAT_0000e20e_1._2_1_ = s_SY008_Note_message___Hit_return_000057b4[0x1b];
        DAT_0000e212 = s_SY008_Note_message___Hit_return_000057b4[0x1c];
        DAT_0000e212_1 = s_SY008_Note_message___Hit_return_000057b4[0x1d];
        DAT_0000e214 = s_SY008_Note_message___Hit_return_000057b4[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a72;
        _memcpy(&DAT_0000e215,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a91;
        _memcpy(&DAT_0000e24a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e270 = s_SL010_Duplicate_key_s_found___00005831[0];
        DAT_0000e270_1._0_1_ = s_SL010_Duplicate_key_s_found___00005831[1];
        DAT_0000e270_1._1_1_ = s_SL010_Duplicate_key_s_found___00005831[2];
        DAT_0000e270_1._2_1_ = s_SL010_Duplicate_key_s_found___00005831[3];
        DAT_0000e270_1._3_1_ = s_SL010_Duplicate_key_s_found___00005831[4];
        DAT_0000e270_1._4_1_ = s_SL010_Duplicate_key_s_found___00005831[5];
        DAT_0000e270_1._5_1_ = s_SL010_Duplicate_key_s_found___00005831[6];
        DAT_0000e270_1._6_1_ = s_SL010_Duplicate_key_s_found___00005831[7];
        DAT_0000e278 = s_SL010_Duplicate_key_s_found___00005831[8];
        DAT_0000e278_1._0_1_ = s_SL010_Duplicate_key_s_found___00005831[9];
        DAT_0000e278_1._1_1_ = s_SL010_Duplicate_key_s_found___00005831[10];
        DAT_0000e278_1._2_1_ = s_SL010_Duplicate_key_s_found___00005831[0xb];
        DAT_0000e278_1._3_1_ = s_SL010_Duplicate_key_s_found___00005831[0xc];
        DAT_0000e278_1._4_1_ = s_SL010_Duplicate_key_s_found___00005831[0xd];
        DAT_0000e278_1._5_1_ = s_SL010_Duplicate_key_s_found___00005831[0xe];
        DAT_0000e278_1._6_1_ = s_SL010_Duplicate_key_s_found___00005831[0xf];
        DAT_0000e280 = s_SL010_Duplicate_key_s_found___00005831[0x10];
        DAT_0000e280_1._0_1_ = s_SL010_Duplicate_key_s_found___00005831[0x11];
        DAT_0000e280_1._1_1_ = s_SL010_Duplicate_key_s_found___00005831[0x12];
        DAT_0000e280_1._2_1_ = s_SL010_Duplicate_key_s_found___00005831[0x13];
        DAT_0000e280_1._3_1_ = s_SL010_Duplicate_key_s_found___00005831[0x14];
        DAT_0000e280_1._4_1_ = s_SL010_Duplicate_key_s_found___00005831[0x15];
        DAT_0000e280_1._5_1_ = s_SL010_Duplicate_key_s_found___00005831[0x16];
        DAT_0000e280_1._6_1_ = s_SL010_Duplicate_key_s_found___00005831[0x17];
        DAT_0000e288 = s_SL010_Duplicate_key_s_found___00005831[0x18];
        DAT_0000e288_1._0_1_ = s_SL010_Duplicate_key_s_found___00005831[0x19];
        DAT_0000e288_1._1_1_ = s_SL010_Duplicate_key_s_found___00005831[0x1a];
        DAT_0000e288_1._2_1_ = s_SL010_Duplicate_key_s_found___00005831[0x1b];
        DAT_0000e28c = s_SL010_Duplicate_key_s_found___00005831[0x1c];
        DAT_0000e28c_1 = s_SL010_Duplicate_key_s_found___00005831[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4af4;
        _memcpy(&DAT_0000e28e,"SL011 Error on valueMT processing",0x21);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b13;
        _memcpy(&DAT_0000e2af,"SL012 Error opening value File = ",0x21);
        DAT_0000e2d0 = s_SL013_Error_on_reading_file___00005894[0];
        DAT_0000e2d0_1._0_1_ = s_SL013_Error_on_reading_file___00005894[1];
        DAT_0000e2d0_1._1_1_ = s_SL013_Error_on_reading_file___00005894[2];
        DAT_0000e2d0_1._2_1_ = s_SL013_Error_on_reading_file___00005894[3];
        DAT_0000e2d0_1._3_1_ = s_SL013_Error_on_reading_file___00005894[4];
        DAT_0000e2d0_1._4_1_ = s_SL013_Error_on_reading_file___00005894[5];
        DAT_0000e2d0_1._5_1_ = s_SL013_Error_on_reading_file___00005894[6];
        DAT_0000e2d0_1._6_1_ = s_SL013_Error_on_reading_file___00005894[7];
        DAT_0000e2d8 = s_SL013_Error_on_reading_file___00005894[8];
        DAT_0000e2d8_1._0_1_ = s_SL013_Error_on_reading_file___00005894[9];
        DAT_0000e2d8_1._1_1_ = s_SL013_Error_on_reading_file___00005894[10];
        DAT_0000e2d8_1._2_1_ = s_SL013_Error_on_reading_file___00005894[0xb];
        DAT_0000e2d8_1._3_1_ = s_SL013_Error_on_reading_file___00005894[0xc];
        DAT_0000e2d8_1._4_1_ = s_SL013_Error_on_reading_file___00005894[0xd];
        DAT_0000e2d8_1._5_1_ = s_SL013_Error_on_reading_file___00005894[0xe];
        DAT_0000e2d8_1._6_1_ = s_SL013_Error_on_reading_file___00005894[0xf];
        DAT_0000e2e0 = s_SL013_Error_on_reading_file___00005894[0x10];
        DAT_0000e2e0_1._0_1_ = s_SL013_Error_on_reading_file___00005894[0x11];
        DAT_0000e2e0_1._1_1_ = s_SL013_Error_on_reading_file___00005894[0x12];
        DAT_0000e2e0_1._2_1_ = s_SL013_Error_on_reading_file___00005894[0x13];
        DAT_0000e2e0_1._3_1_ = s_SL013_Error_on_reading_file___00005894[0x14];
        DAT_0000e2e0_1._4_1_ = s_SL013_Error_on_reading_file___00005894[0x15];
        DAT_0000e2e0_1._5_1_ = s_SL013_Error_on_reading_file___00005894[0x16];
        DAT_0000e2e0_1._6_1_ = s_SL013_Error_on_reading_file___00005894[0x17];
        DAT_0000e2e8 = s_SL013_Error_on_reading_file___00005894[0x18];
        DAT_0000e2e8_1._0_1_ = s_SL013_Error_on_reading_file___00005894[0x19];
        DAT_0000e2e8_1._1_1_ = s_SL013_Error_on_reading_file___00005894[0x1a];
        DAT_0000e2e8_1._2_1_ = s_SL013_Error_on_reading_file___00005894[0x1b];
        DAT_0000e2ec = s_SL013_Error_on_reading_file___00005894[0x1c];
        DAT_0000e2ec_1 = s_SL013_Error_on_reading_file___00005894[0x1d];
        DAT_0000e2ee = s_SL014_Error_on_writing_table___000058b3[0];
        DAT_0000e2ee_1._0_1_ = s_SL014_Error_on_writing_table___000058b3[1];
        DAT_0000e2ee_1._1_1_ = s_SL014_Error_on_writing_table___000058b3[2];
        DAT_0000e2ee_1._2_1_ = s_SL014_Error_on_writing_table___000058b3[3];
        DAT_0000e2ee_1._3_1_ = s_SL014_Error_on_writing_table___000058b3[4];
        DAT_0000e2ee_1._4_1_ = s_SL014_Error_on_writing_table___000058b3[5];
        DAT_0000e2ee_1._5_1_ = s_SL014_Error_on_writing_table___000058b3[6];
        DAT_0000e2ee_1._6_1_ = s_SL014_Error_on_writing_table___000058b3[7];
        DAT_0000e2f6 = s_SL014_Error_on_writing_table___000058b3[8];
        DAT_0000e2f6_1._0_1_ = s_SL014_Error_on_writing_table___000058b3[9];
        DAT_0000e2f6_1._1_1_ = s_SL014_Error_on_writing_table___000058b3[10];
        DAT_0000e2f6_1._2_1_ = s_SL014_Error_on_writing_table___000058b3[0xb];
        DAT_0000e2f6_1._3_1_ = s_SL014_Error_on_writing_table___000058b3[0xc];
        DAT_0000e2f6_1._4_1_ = s_SL014_Error_on_writing_table___000058b3[0xd];
        DAT_0000e2f6_1._5_1_ = s_SL014_Error_on_writing_table___000058b3[0xe];
        DAT_0000e2f6_1._6_1_ = s_SL014_Error_on_writing_table___000058b3[0xf];
        DAT_0000e2fe = s_SL014_Error_on_writing_table___000058b3[0x10];
        DAT_0000e2fe_1._0_1_ = s_SL014_Error_on_writing_table___000058b3[0x11];
        DAT_0000e2fe_1._1_1_ = s_SL014_Error_on_writing_table___000058b3[0x12];
        DAT_0000e2fe_1._2_1_ = s_SL014_Error_on_writing_table___000058b3[0x13];
        DAT_0000e2fe_1._3_1_ = s_SL014_Error_on_writing_table___000058b3[0x14];
        DAT_0000e2fe_1._4_1_ = s_SL014_Error_on_writing_table___000058b3[0x15];
        DAT_0000e2fe_1._5_1_ = s_SL014_Error_on_writing_table___000058b3[0x16];
        DAT_0000e2fe_1._6_1_ = s_SL014_Error_on_writing_table___000058b3[0x17];
        DAT_0000e306 = s_SL014_Error_on_writing_table___000058b3[0x18];
        DAT_0000e306_1._0_1_ = s_SL014_Error_on_writing_table___000058b3[0x19];
        DAT_0000e306_1._1_1_ = s_SL014_Error_on_writing_table___000058b3[0x1a];
        DAT_0000e306_1._2_1_ = s_SL014_Error_on_writing_table___000058b3[0x1b];
        DAT_0000e30a = s_SL014_Error_on_writing_table___000058b3[0x1c];
        DAT_0000e30a_1 = s_SL014_Error_on_writing_table___000058b3[0x1d];
        DAT_0000e30c = s_SL014_Error_on_writing_table___000058b3[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bc6;
        _memcpy(&DAT_0000e30d,"SL015 Error opening Value Table = ",0x22);
        DAT_0000e32f = s_SL018_RDBMS_details___000058f6[0];
        DAT_0000e32f_1._0_1_ = s_SL018_RDBMS_details___000058f6[1];
        DAT_0000e32f_1._1_1_ = s_SL018_RDBMS_details___000058f6[2];
        DAT_0000e32f_1._2_1_ = s_SL018_RDBMS_details___000058f6[3];
        DAT_0000e32f_1._3_1_ = s_SL018_RDBMS_details___000058f6[4];
        DAT_0000e32f_1._4_1_ = s_SL018_RDBMS_details___000058f6[5];
        DAT_0000e32f_1._5_1_ = s_SL018_RDBMS_details___000058f6[6];
        DAT_0000e32f_1._6_1_ = s_SL018_RDBMS_details___000058f6[7];
        DAT_0000e337 = s_SL018_RDBMS_details___000058f6[8];
        DAT_0000e337_1._0_1_ = s_SL018_RDBMS_details___000058f6[9];
        DAT_0000e337_1._1_1_ = s_SL018_RDBMS_details___000058f6[10];
        DAT_0000e337_1._2_1_ = s_SL018_RDBMS_details___000058f6[0xb];
        DAT_0000e337_1._3_1_ = s_SL018_RDBMS_details___000058f6[0xc];
        DAT_0000e337_1._4_1_ = s_SL018_RDBMS_details___000058f6[0xd];
        DAT_0000e337_1._5_1_ = s_SL018_RDBMS_details___000058f6[0xe];
        DAT_0000e337_1._6_1_ = s_SL018_RDBMS_details___000058f6[0xf];
        DAT_0000e33f = s_SL018_RDBMS_details___000058f6[0x10];
        DAT_0000e33f_1._0_1_ = s_SL018_RDBMS_details___000058f6[0x11];
        DAT_0000e33f_1._1_1_ = s_SL018_RDBMS_details___000058f6[0x12];
        DAT_0000e33f_1._2_1_ = s_SL018_RDBMS_details___000058f6[0x13];
        DAT_0000e343 = s_SL018_RDBMS_details___000058f6[0x14];
        DAT_0000e343_1 = s_SL018_RDBMS_details___000058f6[0x15];
        DAT_0000e345 = s_SL096_No_Value_file_present_0000590d[0];
        DAT_0000e345_1._0_1_ = s_SL096_No_Value_file_present_0000590d[1];
        DAT_0000e345_1._1_1_ = s_SL096_No_Value_file_present_0000590d[2];
        DAT_0000e345_1._2_1_ = s_SL096_No_Value_file_present_0000590d[3];
        DAT_0000e345_1._3_1_ = s_SL096_No_Value_file_present_0000590d[4];
        DAT_0000e345_1._4_1_ = s_SL096_No_Value_file_present_0000590d[5];
        DAT_0000e345_1._5_1_ = s_SL096_No_Value_file_present_0000590d[6];
        DAT_0000e345_1._6_1_ = s_SL096_No_Value_file_present_0000590d[7];
        DAT_0000e34d = s_SL096_No_Value_file_present_0000590d[8];
        DAT_0000e34d_1._0_1_ = s_SL096_No_Value_file_present_0000590d[9];
        DAT_0000e34d_1._1_1_ = s_SL096_No_Value_file_present_0000590d[10];
        DAT_0000e34d_1._2_1_ = s_SL096_No_Value_file_present_0000590d[0xb];
        DAT_0000e34d_1._3_1_ = s_SL096_No_Value_file_present_0000590d[0xc];
        DAT_0000e34d_1._4_1_ = s_SL096_No_Value_file_present_0000590d[0xd];
        DAT_0000e34d_1._5_1_ = s_SL096_No_Value_file_present_0000590d[0xe];
        DAT_0000e34d_1._6_1_ = s_SL096_No_Value_file_present_0000590d[0xf];
        DAT_0000e355 = s_SL096_No_Value_file_present_0000590d[0x10];
        DAT_0000e355_1._0_1_ = s_SL096_No_Value_file_present_0000590d[0x11];
        DAT_0000e355_1._1_1_ = s_SL096_No_Value_file_present_0000590d[0x12];
        DAT_0000e355_1._2_1_ = s_SL096_No_Value_file_present_0000590d[0x13];
        DAT_0000e355_1._3_1_ = s_SL096_No_Value_file_present_0000590d[0x14];
        DAT_0000e355_1._4_1_ = s_SL096_No_Value_file_present_0000590d[0x15];
        DAT_0000e355_1._5_1_ = s_SL096_No_Value_file_present_0000590d[0x16];
        DAT_0000e355_1._6_1_ = s_SL096_No_Value_file_present_0000590d[0x17];
        DAT_0000e35d = s_SL096_No_Value_file_present_0000590d[0x18];
        DAT_0000e35d_1 = s_SL096_No_Value_file_present_0000590d[0x19];
        DAT_0000e35f = s_SL096_No_Value_file_present_0000590d[0x1a];
        DAT_0000e360 = s_SL099_Ignoring__00005929[0];
        DAT_0000e360_1._0_1_ = s_SL099_Ignoring__00005929[1];
        DAT_0000e360_1._1_1_ = s_SL099_Ignoring__00005929[2];
        DAT_0000e360_1._2_1_ = s_SL099_Ignoring__00005929[3];
        DAT_0000e360_1._3_1_ = s_SL099_Ignoring__00005929[4];
        DAT_0000e360_1._4_1_ = s_SL099_Ignoring__00005929[5];
        DAT_0000e360_1._5_1_ = s_SL099_Ignoring__00005929[6];
        DAT_0000e360_1._6_1_ = s_SL099_Ignoring__00005929[7];
        DAT_0000e368 = s_SL099_Ignoring__00005929[8];
        DAT_0000e368_1._0_1_ = s_SL099_Ignoring__00005929[9];
        DAT_0000e368_1._1_1_ = s_SL099_Ignoring__00005929[10];
        DAT_0000e368_1._2_1_ = s_SL099_Ignoring__00005929[0xb];
        DAT_0000e36c = s_SL099_Ignoring__00005929[0xc];
        DAT_0000e36c_1 = s_SL099_Ignoring__00005929[0xd];
        DAT_0000e36e = s_SL099_Ignoring__00005929[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c8a;
        _memset(&_valueLD__b_461,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ca4;
        _cob_file_malloc(&_valueLD__h_SYSTEM_FILE,&_valueLD__k_SYSTEM_FILE,1,0);
        *_valueLD__k_SYSTEM_FILE = &_valueLD__f_322;
        *(undefined4 *)((long)_valueLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_valueLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_valueLD__h_SYSTEM_FILE = "system-file";
        _valueLD__h_SYSTEM_FILE[1] = &_valueLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d0a;
        _memset(&_valueLD__h_SYSTEM_FILE_status,0x30,2);
        _valueLD__h_SYSTEM_FILE[2] = &_valueLD__f_395;
        _valueLD__h_SYSTEM_FILE[3] = &_valueLD__f_275;
        _valueLD__h_SYSTEM_FILE[4] = 0;
        _valueLD__h_SYSTEM_FILE[10] = 0x400;
        _valueLD__h_SYSTEM_FILE[0xb] = 0x400;
        _valueLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_valueLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_valueLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_valueLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_valueLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_valueLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_valueLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_valueLD__h_SYSTEM_FILE + 0xf) = 1;
        _valueLD__initialized = 1;
      }
      *(int *)(_valueLD__module + 0x60) = *(int *)(_valueLD__module + 0x60) + 1;
      local_1010 = 0x16;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x12;
        *puVar4 = &LAB_00003126;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fd3;
        _cob_get_environment(&_c_30,&_valueLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fe6;
        _cob_get_environment(&_c_31,&_valueLD__f_279);
        if ((_valueLD__b_280 == ' ') || (_valueLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3029;
          _cob_display_field(&_valueLD__f_450,&DAT_00001400,"p",&_c_32);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3051;
          _cob_display_field(&_valueLD__f_449,0x1000,"pf",&_c_33,&_c_34);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3071;
          _cob_accept_field(&_valueLD__f_289,0,"p",&_c_35);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004ef7;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x309f;
          _cob_stop_run(_valueLD__b_2);
        }
        if ((_valueLD__b_280 == '\\') || (_valueLD__b_280 == '/')) {
          _valueLD__b_278 = _valueLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x12) {
                    /* WARNING: Could not recover jumptable at 0x00004ef5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004ec0:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004ef7:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004efc;
  ___stack_chk_fail();
}


// ========================================
// Function: _valueLD_module_init
// Address:  00004f00
// ========================================

void _valueLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "valueLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:40";
  *(char **)(param_1 + 0x20) = "valueLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dac4;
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
// Address:  0000506f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000506f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00005075
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005075. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000507b
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000507b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00005081
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005081. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00005087
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005087. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000508d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000508d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00005093
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005093. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00005099
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005099. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000509f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000509f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000050a5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  000050ab
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000050b1
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000050b7
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000050bd
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000050c3
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  000050c9
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  000050cf
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  000050d5
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000050db
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000050e1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000050e7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000050ed
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000050f3
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000050f9
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  000050ff
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00005105
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005105. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000510b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000510b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00005111
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005111. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00005117
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005117. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000511d
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000511d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00005123
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005123. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00005129
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005129. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000512f
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000512f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00005135
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005135. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000513b
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000513b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00005141
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005141. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007118)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00005147
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005147. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007120)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000514d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000514d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007128)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00005153
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005153. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007130)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00005159
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005159. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007138)();
  return pvVar1;
}



// Summary: 44 functions decompiled, 0 failed
