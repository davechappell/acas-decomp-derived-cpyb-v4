// Ghidra decompiled output for: common_otm3LD.dylib
// Decompiled at: Mon Apr 06 13:19:04 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("otm3LD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _otm3LD
// Address:  00000710
// ========================================

void _otm3LD(void)

{
  _otm3LD_(0);
  return;
}


// ========================================
// Function: _otm3LD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _otm3LD_(int param_1)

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
        if (_otm3LD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004e79;
        }
        if ((_otm3LD__module != 0) && (*(int *)(_otm3LD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004eb0;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4dde;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_otm3LD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4e05;
          _cob_close(_otm3LD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e18;
        _cob_file_free(&_otm3LD__h_SYSTEM_FILE,&_otm3LD__k_SYSTEM_FILE);
        __otm3LD__call_ACAS__Sysout = 0;
        __otm3LD__call_MySQL_commit = 0;
        __otm3LD__call_MySQL_rollback = 0;
        __otm3LD__call_acas019 = 0;
        __otm3LD__call_acas__get__params = 0;
        _otm3LD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e65;
        _cob_module_free(&_otm3LD__module);
        _otm3LD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_otm3LD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_otm3LD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_00003747;
      if (_otm3LD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3774;
        _otm3LD_module_init(_otm3LD__module);
        *(undefined8 *)(_otm3LD__module + 0x38) = 0;
        *(undefined **)(_otm3LD__module + 0x40) = &_otm3LD__f_485;
        *(undefined8 *)(_otm3LD__module + 0x48) = 0;
        *(undefined8 *)(_otm3LD__module + 0x98) = 0;
        *(undefined8 *)(_otm3LD__module + 0xa0) = 0;
        *(undefined8 *)(_otm3LD__module + 0xa8) = 0;
        *(undefined8 *)(_otm3LD__module + 0xb0) = 0;
        *(undefined8 *)(_otm3LD__module + 0xc0) = 0;
        *(undefined8 *)(_otm3LD__module + 0xb8) = 0;
        *(undefined8 *)(_otm3LD__module + 200) = 0;
        *(undefined8 *)(_otm3LD__module + 0xd0) = 0;
        *(undefined8 *)(_otm3LD__module + 0xd8) = 0;
        *(undefined8 *)(_otm3LD__module + 0xe0) = 0;
        *(undefined8 *)(_otm3LD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3876;
        _cob_set_cancel(_otm3LD__module);
        _otm3LD__b_2 = 0;
        _otm3LD__b_276 = s_otm3LD__3_02_12__000054c3[0];
        _otm3LD__b_276_1._0_1_ = s_otm3LD__3_02_12__000054c3[1];
        _otm3LD__b_276_1._1_1_ = s_otm3LD__3_02_12__000054c3[2];
        _otm3LD__b_276_1._2_1_ = s_otm3LD__3_02_12__000054c3[3];
        _otm3LD__b_276_1._3_1_ = s_otm3LD__3_02_12__000054c3[4];
        _otm3LD__b_276_1._4_1_ = s_otm3LD__3_02_12__000054c3[5];
        _otm3LD__b_276_1._5_1_ = s_otm3LD__3_02_12__000054c3[6];
        _otm3LD__b_276_1._6_1_ = s_otm3LD__3_02_12__000054c3[7];
        DAT_00007ad8 = s_otm3LD__3_02_12__000054c3[8];
        DAT_00007ad8_1._0_1_ = s_otm3LD__3_02_12__000054c3[9];
        DAT_00007ad8_1._1_1_ = s_otm3LD__3_02_12__000054c3[10];
        DAT_00007ad8_1._2_1_ = s_otm3LD__3_02_12__000054c3[0xb];
        DAT_00007ad8_1._3_1_ = s_otm3LD__3_02_12__000054c3[0xc];
        DAT_00007ad8_1._4_1_ = s_otm3LD__3_02_12__000054c3[0xd];
        DAT_00007ad8_1._5_1_ = s_otm3LD__3_02_12__000054c3[0xe];
        DAT_00007ad8_1._6_1_ = s_otm3LD__3_02_12__000054c3[0xf];
        DAT_00007ae0 = s_otm3LD__3_02_12__000054c3[0x10];
        DAT_00007ae0_1._0_1_ = s_otm3LD__3_02_12__000054c3[0x11];
        DAT_00007ae0_1._1_1_ = s_otm3LD__3_02_12__000054c3[0x12];
        DAT_00007ae0_1._2_1_ = s_otm3LD__3_02_12__000054c3[0x13];
        DAT_00007ae4 = s_otm3LD__3_02_12__000054c3[0x14];
        DAT_00007ae4_1 = s_otm3LD__3_02_12__000054c3[0x15];
        _otm3LD__b_277 = 0;
        _otm3LD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38da;
        _memset(&_otm3LD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38f0;
        _memset(&_otm3LD__b_280,0x20,500);
        _otm3LD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x390d;
        _memset(&_otm3LD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3923;
        _memset(&_otm3LD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3939;
        _memset(&_otm3LD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3953;
        _memset(&DAT_00008554,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x396d;
        _memset(&DAT_00008558,0x30,6);
        DAT_0000855e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x398a;
        _memset(&_otm3LD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39a0;
        _memset(&_otm3LD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39b6;
        _memset(&_otm3LD__b_292,0x20,0x144);
        _otm3LD__b_299 = 0x31;
        DAT_00008761 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39de;
        _memset(&DAT_00008762,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39f4;
        _memset(&_otm3LD__b_305,0x20,6);
        DAT_00008776 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a15;
        _memset(&DAT_00008777,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a2c;
        _memset(&DAT_0000877f,0,10);
        DAT_00008789 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a4d;
        _memset(&DAT_0000878a,0x20,0x1b);
        local_1068 = 5;
        local_1060 = &DAT_000087a5;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a84;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087aa;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3abb;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087af;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3af2;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087b4;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b29;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087b9;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b60;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087be;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b97;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087c3;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bce;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087c8;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c05;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087cd;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c3c;
        _cob_set_packed_zero(&local_1068);
        DAT_000087d2 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c5a;
        _memset(&DAT_000087d3,0,0xe);
        DAT_000087e1 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c78;
        _memset(&DAT_000087e2,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c8e;
        _memset(&_otm3LD__b_342,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ca5;
        _memset(&DAT_000087f3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cbf;
        _memset(&DAT_000087f7,0x30,2);
        DAT_000087f9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ce0;
        _memset(&DAT_000087fa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cfa;
        _memset(&DAT_00008802,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d17;
        _memset(&DAT_00008a0f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d34;
        _memset(&DAT_00008c1c,0x20,0x16);
        DAT_00008c32 = 0x20;
        DAT_00008c33 = 0x30;
        DAT_00008c34 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d66;
        _memset(&DAT_00008c35,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d83;
        _memset(&DAT_00008c38,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3da0;
        _memset(&DAT_00008c3d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dbd;
        _memset(&DAT_00008e3d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dda;
        _memset(&DAT_00008e42,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3df7;
        _memset(&DAT_00008e82,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e14;
        _memset(&DAT_00008f69,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e31;
        _memset(&DAT_00008f6b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e4e;
        _memset(&DAT_00008f72,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e6b;
        _memset(&DAT_00008f7e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e88;
        _memset(&DAT_00008f8a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ea5;
        _memset(&DAT_00008f96,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ec2;
        _memset(&DAT_00008fb6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3edf;
        _memset(&DAT_00008ff6,0x20,5);
        DAT_00008ffb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f03;
        _memset(&DAT_00008ffc,0x30,5);
        _otm3LD__b_413 = s_pretrans_tmp_000054da[0];
        _otm3LD__b_413_1._0_1_ = s_pretrans_tmp_000054da[1];
        _otm3LD__b_413_1._1_1_ = s_pretrans_tmp_000054da[2];
        _otm3LD__b_413_1._2_1_ = s_pretrans_tmp_000054da[3];
        _otm3LD__b_413_1._3_1_ = s_pretrans_tmp_000054da[4];
        _otm3LD__b_413_1._4_1_ = s_pretrans_tmp_000054da[5];
        _otm3LD__b_413_1._5_1_ = s_pretrans_tmp_000054da[6];
        _otm3LD__b_413_1._6_1_ = s_pretrans_tmp_000054da[7];
        DAT_00009018 = s_pretrans_tmp_000054da[8];
        DAT_00009018_1._0_1_ = s_pretrans_tmp_000054da[9];
        DAT_00009018_1._1_1_ = s_pretrans_tmp_000054da[10];
        DAT_00009018_1._2_1_ = s_pretrans_tmp_000054da[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f37;
        _memset(&DAT_0000901c,0x20,0x208);
        DAT_00009224 = s_postrans_tmp_000054e7[0];
        DAT_00009224_1._0_1_ = s_postrans_tmp_000054e7[1];
        DAT_00009224_1._1_1_ = s_postrans_tmp_000054e7[2];
        DAT_00009224_1._2_1_ = s_postrans_tmp_000054e7[3];
        DAT_00009224_1._3_1_ = s_postrans_tmp_000054e7[4];
        DAT_00009224_1._4_1_ = s_postrans_tmp_000054e7[5];
        DAT_00009224_1._5_1_ = s_postrans_tmp_000054e7[6];
        DAT_00009224_1._6_1_ = s_postrans_tmp_000054e7[7];
        DAT_0000922c = s_postrans_tmp_000054e7[8];
        DAT_0000922c_1._0_1_ = s_postrans_tmp_000054e7[9];
        DAT_0000922c_1._1_1_ = s_postrans_tmp_000054e7[10];
        DAT_0000922c_1._2_1_ = s_postrans_tmp_000054e7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f72;
        _memset(&DAT_00009230,0x20,0x208);
        DAT_00009438 = s_system_dat_000054f4[0];
        DAT_00009438_1._0_1_ = s_system_dat_000054f4[1];
        DAT_00009438_1._1_1_ = s_system_dat_000054f4[2];
        DAT_00009438_1._2_1_ = s_system_dat_000054f4[3];
        DAT_00009438_1._3_1_ = s_system_dat_000054f4[4];
        DAT_00009438_1._4_1_ = s_system_dat_000054f4[5];
        DAT_00009438_1._5_1_ = s_system_dat_000054f4[6];
        DAT_00009438_1._6_1_ = s_system_dat_000054f4[7];
        DAT_00009440 = s_system_dat_000054f4[8];
        DAT_00009440_1 = s_system_dat_000054f4[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3faf;
        _memset(&DAT_00009442,0x20,0x20a);
        DAT_0000964c = s_archive_dat_000054ff[0];
        DAT_0000964c_1._0_1_ = s_archive_dat_000054ff[1];
        DAT_0000964c_1._1_1_ = s_archive_dat_000054ff[2];
        DAT_0000964c_1._2_1_ = s_archive_dat_000054ff[3];
        DAT_0000964c_1._3_1_ = s_archive_dat_000054ff[4];
        DAT_0000964c_1._4_1_ = s_archive_dat_000054ff[5];
        DAT_0000964c_1._5_1_ = s_archive_dat_000054ff[6];
        DAT_0000964c_1._6_1_ = s_archive_dat_000054ff[7];
        DAT_00009654 = s_archive_dat_000054ff[8];
        DAT_00009654_1 = s_archive_dat_000054ff[9];
        DAT_00009656 = s_archive_dat_000054ff[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ff8;
        _memset(&DAT_00009657,0x20,0x209);
        DAT_00009860 = s_final_dat_0000550b[0];
        DAT_00009860_1._0_1_ = s_final_dat_0000550b[1];
        DAT_00009860_1._1_1_ = s_final_dat_0000550b[2];
        DAT_00009860_1._2_1_ = s_final_dat_0000550b[3];
        DAT_00009860_1._3_1_ = s_final_dat_0000550b[4];
        DAT_00009860_1._4_1_ = s_final_dat_0000550b[5];
        DAT_00009860_1._5_1_ = s_final_dat_0000550b[6];
        DAT_00009860_1._6_1_ = s_final_dat_0000550b[7];
        DAT_00009868 = s_final_dat_0000550b[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4033;
        _memset(&DAT_00009869,0x20,0x20b);
        DAT_00009a74 = s_slautogen_dat_00005515[0];
        DAT_00009a74_1._0_1_ = s_slautogen_dat_00005515[1];
        DAT_00009a74_1._1_1_ = s_slautogen_dat_00005515[2];
        DAT_00009a74_1._2_1_ = s_slautogen_dat_00005515[3];
        DAT_00009a74_1._3_1_ = s_slautogen_dat_00005515[4];
        DAT_00009a74_1._4_1_ = s_slautogen_dat_00005515[5];
        DAT_00009a74_1._5_1_ = s_slautogen_dat_00005515[6];
        DAT_00009a74_1._6_1_ = s_slautogen_dat_00005515[7];
        DAT_00009a7c = s_slautogen_dat_00005515[8];
        DAT_00009a7c_1._0_1_ = s_slautogen_dat_00005515[9];
        DAT_00009a7c_1._1_1_ = s_slautogen_dat_00005515[10];
        DAT_00009a7c_1._2_1_ = s_slautogen_dat_00005515[0xb];
        DAT_00009a80 = s_slautogen_dat_00005515[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x407a;
        _memset(&DAT_00009a81,0x20,0x207);
        DAT_00009c88 = s_ledger_dat_00005523[0];
        DAT_00009c88_1._0_1_ = s_ledger_dat_00005523[1];
        DAT_00009c88_1._1_1_ = s_ledger_dat_00005523[2];
        DAT_00009c88_1._2_1_ = s_ledger_dat_00005523[3];
        DAT_00009c88_1._3_1_ = s_ledger_dat_00005523[4];
        DAT_00009c88_1._4_1_ = s_ledger_dat_00005523[5];
        DAT_00009c88_1._5_1_ = s_ledger_dat_00005523[6];
        DAT_00009c88_1._6_1_ = s_ledger_dat_00005523[7];
        DAT_00009c90 = s_ledger_dat_00005523[8];
        DAT_00009c90_1 = s_ledger_dat_00005523[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40b7;
        _memset(&DAT_00009c92,0x20,0x20a);
        DAT_00009e9c = s_posting_dat_0000552e[0];
        DAT_00009e9c_1._0_1_ = s_posting_dat_0000552e[1];
        DAT_00009e9c_1._1_1_ = s_posting_dat_0000552e[2];
        DAT_00009e9c_1._2_1_ = s_posting_dat_0000552e[3];
        DAT_00009e9c_1._3_1_ = s_posting_dat_0000552e[4];
        DAT_00009e9c_1._4_1_ = s_posting_dat_0000552e[5];
        DAT_00009e9c_1._5_1_ = s_posting_dat_0000552e[6];
        DAT_00009e9c_1._6_1_ = s_posting_dat_0000552e[7];
        DAT_00009ea4 = s_posting_dat_0000552e[8];
        DAT_00009ea4_1 = s_posting_dat_0000552e[9];
        DAT_00009ea6 = s_posting_dat_0000552e[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4100;
        _memset(&DAT_00009ea7,0x20,0x209);
        DAT_0000a0b0 = s_batch_dat_0000553a[0];
        DAT_0000a0b0_1._0_1_ = s_batch_dat_0000553a[1];
        DAT_0000a0b0_1._1_1_ = s_batch_dat_0000553a[2];
        DAT_0000a0b0_1._2_1_ = s_batch_dat_0000553a[3];
        DAT_0000a0b0_1._3_1_ = s_batch_dat_0000553a[4];
        DAT_0000a0b0_1._4_1_ = s_batch_dat_0000553a[5];
        DAT_0000a0b0_1._5_1_ = s_batch_dat_0000553a[6];
        DAT_0000a0b0_1._6_1_ = s_batch_dat_0000553a[7];
        DAT_0000a0b8 = s_batch_dat_0000553a[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x413b;
        _memset(&DAT_0000a0b9,0x20,0x20b);
        DAT_0000a2c4 = s_postings2irs_dat_00005544[0];
        DAT_0000a2c4_1._0_1_ = s_postings2irs_dat_00005544[1];
        DAT_0000a2c4_1._1_1_ = s_postings2irs_dat_00005544[2];
        DAT_0000a2c4_1._2_1_ = s_postings2irs_dat_00005544[3];
        DAT_0000a2c4_1._3_1_ = s_postings2irs_dat_00005544[4];
        DAT_0000a2c4_1._4_1_ = s_postings2irs_dat_00005544[5];
        DAT_0000a2c4_1._5_1_ = s_postings2irs_dat_00005544[6];
        DAT_0000a2c4_1._6_1_ = s_postings2irs_dat_00005544[7];
        DAT_0000a2cc = s_postings2irs_dat_00005544[8];
        DAT_0000a2cc_1._0_1_ = s_postings2irs_dat_00005544[9];
        DAT_0000a2cc_1._1_1_ = s_postings2irs_dat_00005544[10];
        DAT_0000a2cc_1._2_1_ = s_postings2irs_dat_00005544[0xb];
        DAT_0000a2cc_1._3_1_ = s_postings2irs_dat_00005544[0xc];
        DAT_0000a2cc_1._4_1_ = s_postings2irs_dat_00005544[0xd];
        DAT_0000a2cc_1._5_1_ = s_postings2irs_dat_00005544[0xe];
        DAT_0000a2cc_1._6_1_ = s_postings2irs_dat_00005544[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4178;
        _memset(&DAT_0000a2d4,0x20,0x204);
        DAT_0000a4d8 = s_tmp_stock_dat_00005555[0];
        DAT_0000a4d8_1._0_1_ = s_tmp_stock_dat_00005555[1];
        DAT_0000a4d8_1._1_1_ = s_tmp_stock_dat_00005555[2];
        DAT_0000a4d8_1._2_1_ = s_tmp_stock_dat_00005555[3];
        DAT_0000a4d8_1._3_1_ = s_tmp_stock_dat_00005555[4];
        DAT_0000a4d8_1._4_1_ = s_tmp_stock_dat_00005555[5];
        DAT_0000a4d8_1._5_1_ = s_tmp_stock_dat_00005555[6];
        DAT_0000a4d8_1._6_1_ = s_tmp_stock_dat_00005555[7];
        DAT_0000a4e0 = s_tmp_stock_dat_00005555[8];
        DAT_0000a4e0_1._0_1_ = s_tmp_stock_dat_00005555[9];
        DAT_0000a4e0_1._1_1_ = s_tmp_stock_dat_00005555[10];
        DAT_0000a4e0_1._2_1_ = s_tmp_stock_dat_00005555[0xb];
        DAT_0000a4e4 = s_tmp_stock_dat_00005555[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41bf;
        _memset(&DAT_0000a4e5,0x20,0x207);
        DAT_0000a6ec = s_staudit_dat_00005563[0];
        DAT_0000a6ec_1._0_1_ = s_staudit_dat_00005563[1];
        DAT_0000a6ec_1._1_1_ = s_staudit_dat_00005563[2];
        DAT_0000a6ec_1._2_1_ = s_staudit_dat_00005563[3];
        DAT_0000a6ec_1._3_1_ = s_staudit_dat_00005563[4];
        DAT_0000a6ec_1._4_1_ = s_staudit_dat_00005563[5];
        DAT_0000a6ec_1._5_1_ = s_staudit_dat_00005563[6];
        DAT_0000a6ec_1._6_1_ = s_staudit_dat_00005563[7];
        DAT_0000a6f4 = s_staudit_dat_00005563[8];
        DAT_0000a6f4_1 = s_staudit_dat_00005563[9];
        DAT_0000a6f6 = s_staudit_dat_00005563[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4208;
        _memset(&DAT_0000a6f7,0x20,0x209);
        DAT_0000a900 = s_stockctl_dat_0000556f[0];
        DAT_0000a900_1._0_1_ = s_stockctl_dat_0000556f[1];
        DAT_0000a900_1._1_1_ = s_stockctl_dat_0000556f[2];
        DAT_0000a900_1._2_1_ = s_stockctl_dat_0000556f[3];
        DAT_0000a900_1._3_1_ = s_stockctl_dat_0000556f[4];
        DAT_0000a900_1._4_1_ = s_stockctl_dat_0000556f[5];
        DAT_0000a900_1._5_1_ = s_stockctl_dat_0000556f[6];
        DAT_0000a900_1._6_1_ = s_stockctl_dat_0000556f[7];
        DAT_0000a908 = s_stockctl_dat_0000556f[8];
        DAT_0000a908_1._0_1_ = s_stockctl_dat_0000556f[9];
        DAT_0000a908_1._1_1_ = s_stockctl_dat_0000556f[10];
        DAT_0000a908_1._2_1_ = s_stockctl_dat_0000556f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4243;
        _memset(&DAT_0000a90c,0x20,0x208);
        DAT_0000ab14 = s_salesled_dat_0000557c[0];
        DAT_0000ab14_1._0_1_ = s_salesled_dat_0000557c[1];
        DAT_0000ab14_1._1_1_ = s_salesled_dat_0000557c[2];
        DAT_0000ab14_1._2_1_ = s_salesled_dat_0000557c[3];
        DAT_0000ab14_1._3_1_ = s_salesled_dat_0000557c[4];
        DAT_0000ab14_1._4_1_ = s_salesled_dat_0000557c[5];
        DAT_0000ab14_1._5_1_ = s_salesled_dat_0000557c[6];
        DAT_0000ab14_1._6_1_ = s_salesled_dat_0000557c[7];
        DAT_0000ab1c = s_salesled_dat_0000557c[8];
        DAT_0000ab1c_1._0_1_ = s_salesled_dat_0000557c[9];
        DAT_0000ab1c_1._1_1_ = s_salesled_dat_0000557c[10];
        DAT_0000ab1c_1._2_1_ = s_salesled_dat_0000557c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x427e;
        _memset(&DAT_0000ab20,0x20,0x208);
        DAT_0000ad28 = s_value_dat_00005589[0];
        DAT_0000ad28_1._0_1_ = s_value_dat_00005589[1];
        DAT_0000ad28_1._1_1_ = s_value_dat_00005589[2];
        DAT_0000ad28_1._2_1_ = s_value_dat_00005589[3];
        DAT_0000ad28_1._3_1_ = s_value_dat_00005589[4];
        DAT_0000ad28_1._4_1_ = s_value_dat_00005589[5];
        DAT_0000ad28_1._5_1_ = s_value_dat_00005589[6];
        DAT_0000ad28_1._6_1_ = s_value_dat_00005589[7];
        DAT_0000ad30 = s_value_dat_00005589[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42b9;
        _memset(&DAT_0000ad31,0x20,0x20b);
        DAT_0000af3c = s_delivery_dat_00005593[0];
        DAT_0000af3c_1._0_1_ = s_delivery_dat_00005593[1];
        DAT_0000af3c_1._1_1_ = s_delivery_dat_00005593[2];
        DAT_0000af3c_1._2_1_ = s_delivery_dat_00005593[3];
        DAT_0000af3c_1._3_1_ = s_delivery_dat_00005593[4];
        DAT_0000af3c_1._4_1_ = s_delivery_dat_00005593[5];
        DAT_0000af3c_1._5_1_ = s_delivery_dat_00005593[6];
        DAT_0000af3c_1._6_1_ = s_delivery_dat_00005593[7];
        DAT_0000af44 = s_delivery_dat_00005593[8];
        DAT_0000af44_1._0_1_ = s_delivery_dat_00005593[9];
        DAT_0000af44_1._1_1_ = s_delivery_dat_00005593[10];
        DAT_0000af44_1._2_1_ = s_delivery_dat_00005593[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42f4;
        _memset(&DAT_0000af48,0x20,0x208);
        DAT_0000b150 = s_analysis_dat_000055a0[0];
        DAT_0000b150_1._0_1_ = s_analysis_dat_000055a0[1];
        DAT_0000b150_1._1_1_ = s_analysis_dat_000055a0[2];
        DAT_0000b150_1._2_1_ = s_analysis_dat_000055a0[3];
        DAT_0000b150_1._3_1_ = s_analysis_dat_000055a0[4];
        DAT_0000b150_1._4_1_ = s_analysis_dat_000055a0[5];
        DAT_0000b150_1._5_1_ = s_analysis_dat_000055a0[6];
        DAT_0000b150_1._6_1_ = s_analysis_dat_000055a0[7];
        DAT_0000b158 = s_analysis_dat_000055a0[8];
        DAT_0000b158_1._0_1_ = s_analysis_dat_000055a0[9];
        DAT_0000b158_1._1_1_ = s_analysis_dat_000055a0[10];
        DAT_0000b158_1._2_1_ = s_analysis_dat_000055a0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x432f;
        _memset(&DAT_0000b15c,0x20,0x208);
        DAT_0000b364 = s_invoice_dat_000055ad[0];
        DAT_0000b364_1._0_1_ = s_invoice_dat_000055ad[1];
        DAT_0000b364_1._1_1_ = s_invoice_dat_000055ad[2];
        DAT_0000b364_1._2_1_ = s_invoice_dat_000055ad[3];
        DAT_0000b364_1._3_1_ = s_invoice_dat_000055ad[4];
        DAT_0000b364_1._4_1_ = s_invoice_dat_000055ad[5];
        DAT_0000b364_1._5_1_ = s_invoice_dat_000055ad[6];
        DAT_0000b364_1._6_1_ = s_invoice_dat_000055ad[7];
        DAT_0000b36c = s_invoice_dat_000055ad[8];
        DAT_0000b36c_1 = s_invoice_dat_000055ad[9];
        DAT_0000b36e = s_invoice_dat_000055ad[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4378;
        _memset(&DAT_0000b36f,0x20,0x209);
        DAT_0000b578 = s_delinvno_dat_000055b9[0];
        DAT_0000b578_1._0_1_ = s_delinvno_dat_000055b9[1];
        DAT_0000b578_1._1_1_ = s_delinvno_dat_000055b9[2];
        DAT_0000b578_1._2_1_ = s_delinvno_dat_000055b9[3];
        DAT_0000b578_1._3_1_ = s_delinvno_dat_000055b9[4];
        DAT_0000b578_1._4_1_ = s_delinvno_dat_000055b9[5];
        DAT_0000b578_1._5_1_ = s_delinvno_dat_000055b9[6];
        DAT_0000b578_1._6_1_ = s_delinvno_dat_000055b9[7];
        DAT_0000b580 = s_delinvno_dat_000055b9[8];
        DAT_0000b580_1._0_1_ = s_delinvno_dat_000055b9[9];
        DAT_0000b580_1._1_1_ = s_delinvno_dat_000055b9[10];
        DAT_0000b580_1._2_1_ = s_delinvno_dat_000055b9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43b3;
        _memset(&DAT_0000b584,0x20,0x208);
        DAT_0000b78c = s_openitm2_dat_000055c6[0];
        DAT_0000b78c_1._0_1_ = s_openitm2_dat_000055c6[1];
        DAT_0000b78c_1._1_1_ = s_openitm2_dat_000055c6[2];
        DAT_0000b78c_1._2_1_ = s_openitm2_dat_000055c6[3];
        DAT_0000b78c_1._3_1_ = s_openitm2_dat_000055c6[4];
        DAT_0000b78c_1._4_1_ = s_openitm2_dat_000055c6[5];
        DAT_0000b78c_1._5_1_ = s_openitm2_dat_000055c6[6];
        DAT_0000b78c_1._6_1_ = s_openitm2_dat_000055c6[7];
        DAT_0000b794 = s_openitm2_dat_000055c6[8];
        DAT_0000b794_1._0_1_ = s_openitm2_dat_000055c6[9];
        DAT_0000b794_1._1_1_ = s_openitm2_dat_000055c6[10];
        DAT_0000b794_1._2_1_ = s_openitm2_dat_000055c6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43ee;
        _memset(&DAT_0000b798,0x20,0x208);
        DAT_0000b9a0 = s_openitm3_dat_000055d3[0];
        DAT_0000b9a0_1._0_1_ = s_openitm3_dat_000055d3[1];
        DAT_0000b9a0_1._1_1_ = s_openitm3_dat_000055d3[2];
        DAT_0000b9a0_1._2_1_ = s_openitm3_dat_000055d3[3];
        DAT_0000b9a0_1._3_1_ = s_openitm3_dat_000055d3[4];
        DAT_0000b9a0_1._4_1_ = s_openitm3_dat_000055d3[5];
        DAT_0000b9a0_1._5_1_ = s_openitm3_dat_000055d3[6];
        DAT_0000b9a0_1._6_1_ = s_openitm3_dat_000055d3[7];
        DAT_0000b9a8 = s_openitm3_dat_000055d3[8];
        DAT_0000b9a8_1._0_1_ = s_openitm3_dat_000055d3[9];
        DAT_0000b9a8_1._1_1_ = s_openitm3_dat_000055d3[10];
        DAT_0000b9a8_1._2_1_ = s_openitm3_dat_000055d3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4429;
        _memset(&DAT_0000b9ac,0x20,0x208);
        DAT_0000bbb4 = s_oisort_wrk_000055e0[0];
        DAT_0000bbb4_1._0_1_ = s_oisort_wrk_000055e0[1];
        DAT_0000bbb4_1._1_1_ = s_oisort_wrk_000055e0[2];
        DAT_0000bbb4_1._2_1_ = s_oisort_wrk_000055e0[3];
        DAT_0000bbb4_1._3_1_ = s_oisort_wrk_000055e0[4];
        DAT_0000bbb4_1._4_1_ = s_oisort_wrk_000055e0[5];
        DAT_0000bbb4_1._5_1_ = s_oisort_wrk_000055e0[6];
        DAT_0000bbb4_1._6_1_ = s_oisort_wrk_000055e0[7];
        DAT_0000bbbc = s_oisort_wrk_000055e0[8];
        DAT_0000bbbc_1 = s_oisort_wrk_000055e0[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4466;
        _memset(&DAT_0000bbbe,0x20,0x20a);
        DAT_0000bdc8 = s_work_tmp_000055eb[0];
        DAT_0000bdc8_1._0_1_ = s_work_tmp_000055eb[1];
        DAT_0000bdc8_1._1_1_ = s_work_tmp_000055eb[2];
        DAT_0000bdc8_1._2_1_ = s_work_tmp_000055eb[3];
        DAT_0000bdc8_1._3_1_ = s_work_tmp_000055eb[4];
        DAT_0000bdc8_1._4_1_ = s_work_tmp_000055eb[5];
        DAT_0000bdc8_1._5_1_ = s_work_tmp_000055eb[6];
        DAT_0000bdc8_1._6_1_ = s_work_tmp_000055eb[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4495;
        _memset(&DAT_0000bdd0,0x20,0x20c);
        DAT_0000bfdc = s_purchled_dat_000055f4[0];
        DAT_0000bfdc_1._0_1_ = s_purchled_dat_000055f4[1];
        DAT_0000bfdc_1._1_1_ = s_purchled_dat_000055f4[2];
        DAT_0000bfdc_1._2_1_ = s_purchled_dat_000055f4[3];
        DAT_0000bfdc_1._3_1_ = s_purchled_dat_000055f4[4];
        DAT_0000bfdc_1._4_1_ = s_purchled_dat_000055f4[5];
        DAT_0000bfdc_1._5_1_ = s_purchled_dat_000055f4[6];
        DAT_0000bfdc_1._6_1_ = s_purchled_dat_000055f4[7];
        DAT_0000bfe4 = s_purchled_dat_000055f4[8];
        DAT_0000bfe4_1._0_1_ = s_purchled_dat_000055f4[9];
        DAT_0000bfe4_1._1_1_ = s_purchled_dat_000055f4[10];
        DAT_0000bfe4_1._2_1_ = s_purchled_dat_000055f4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44d0;
        _memset(&DAT_0000bfe8,0x20,0x208);
        DAT_0000c1f0 = s_delfolio_dat_00005601[0];
        DAT_0000c1f0_1._0_1_ = s_delfolio_dat_00005601[1];
        DAT_0000c1f0_1._1_1_ = s_delfolio_dat_00005601[2];
        DAT_0000c1f0_1._2_1_ = s_delfolio_dat_00005601[3];
        DAT_0000c1f0_1._3_1_ = s_delfolio_dat_00005601[4];
        DAT_0000c1f0_1._4_1_ = s_delfolio_dat_00005601[5];
        DAT_0000c1f0_1._5_1_ = s_delfolio_dat_00005601[6];
        DAT_0000c1f0_1._6_1_ = s_delfolio_dat_00005601[7];
        DAT_0000c1f8 = s_delfolio_dat_00005601[8];
        DAT_0000c1f8_1._0_1_ = s_delfolio_dat_00005601[9];
        DAT_0000c1f8_1._1_1_ = s_delfolio_dat_00005601[10];
        DAT_0000c1f8_1._2_1_ = s_delfolio_dat_00005601[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x450b;
        _memset(&DAT_0000c1fc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4528;
        _memset(&DAT_0000c404,0x20,0x214);
        DAT_0000c618 = s_pinvoice_dat_0000560e[0];
        DAT_0000c618_1._0_1_ = s_pinvoice_dat_0000560e[1];
        DAT_0000c618_1._1_1_ = s_pinvoice_dat_0000560e[2];
        DAT_0000c618_1._2_1_ = s_pinvoice_dat_0000560e[3];
        DAT_0000c618_1._3_1_ = s_pinvoice_dat_0000560e[4];
        DAT_0000c618_1._4_1_ = s_pinvoice_dat_0000560e[5];
        DAT_0000c618_1._5_1_ = s_pinvoice_dat_0000560e[6];
        DAT_0000c618_1._6_1_ = s_pinvoice_dat_0000560e[7];
        DAT_0000c620 = s_pinvoice_dat_0000560e[8];
        DAT_0000c620_1._0_1_ = s_pinvoice_dat_0000560e[9];
        DAT_0000c620_1._1_1_ = s_pinvoice_dat_0000560e[10];
        DAT_0000c620_1._2_1_ = s_pinvoice_dat_0000560e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4563;
        _memset(&DAT_0000c624,0x20,0x208);
        DAT_0000c82c = s_poisort_wrk_0000561b[0];
        DAT_0000c82c_1._0_1_ = s_poisort_wrk_0000561b[1];
        DAT_0000c82c_1._1_1_ = s_poisort_wrk_0000561b[2];
        DAT_0000c82c_1._2_1_ = s_poisort_wrk_0000561b[3];
        DAT_0000c82c_1._3_1_ = s_poisort_wrk_0000561b[4];
        DAT_0000c82c_1._4_1_ = s_poisort_wrk_0000561b[5];
        DAT_0000c82c_1._5_1_ = s_poisort_wrk_0000561b[6];
        DAT_0000c82c_1._6_1_ = s_poisort_wrk_0000561b[7];
        DAT_0000c834 = s_poisort_wrk_0000561b[8];
        DAT_0000c834_1 = s_poisort_wrk_0000561b[9];
        DAT_0000c836 = s_poisort_wrk_0000561b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45ac;
        _memset(&DAT_0000c837,0x20,0x209);
        DAT_0000ca40 = s_openitm4_dat_00005627[0];
        DAT_0000ca40_1._0_1_ = s_openitm4_dat_00005627[1];
        DAT_0000ca40_1._1_1_ = s_openitm4_dat_00005627[2];
        DAT_0000ca40_1._2_1_ = s_openitm4_dat_00005627[3];
        DAT_0000ca40_1._3_1_ = s_openitm4_dat_00005627[4];
        DAT_0000ca40_1._4_1_ = s_openitm4_dat_00005627[5];
        DAT_0000ca40_1._5_1_ = s_openitm4_dat_00005627[6];
        DAT_0000ca40_1._6_1_ = s_openitm4_dat_00005627[7];
        DAT_0000ca48 = s_openitm4_dat_00005627[8];
        DAT_0000ca48_1._0_1_ = s_openitm4_dat_00005627[9];
        DAT_0000ca48_1._1_1_ = s_openitm4_dat_00005627[10];
        DAT_0000ca48_1._2_1_ = s_openitm4_dat_00005627[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45e7;
        _memset(&DAT_0000ca4c,0x20,0x208);
        DAT_0000cc54 = s_openitm5_dat_00005634[0];
        DAT_0000cc54_1._0_1_ = s_openitm5_dat_00005634[1];
        DAT_0000cc54_1._1_1_ = s_openitm5_dat_00005634[2];
        DAT_0000cc54_1._2_1_ = s_openitm5_dat_00005634[3];
        DAT_0000cc54_1._3_1_ = s_openitm5_dat_00005634[4];
        DAT_0000cc54_1._4_1_ = s_openitm5_dat_00005634[5];
        DAT_0000cc54_1._5_1_ = s_openitm5_dat_00005634[6];
        DAT_0000cc54_1._6_1_ = s_openitm5_dat_00005634[7];
        DAT_0000cc5c = s_openitm5_dat_00005634[8];
        DAT_0000cc5c_1._0_1_ = s_openitm5_dat_00005634[9];
        DAT_0000cc5c_1._1_1_ = s_openitm5_dat_00005634[10];
        DAT_0000cc5c_1._2_1_ = s_openitm5_dat_00005634[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4622;
        _memset(&DAT_0000cc60,0x20,0x208);
        DAT_0000ce68 = s_plautogen_dat_00005641[0];
        DAT_0000ce68_1._0_1_ = s_plautogen_dat_00005641[1];
        DAT_0000ce68_1._1_1_ = s_plautogen_dat_00005641[2];
        DAT_0000ce68_1._2_1_ = s_plautogen_dat_00005641[3];
        DAT_0000ce68_1._3_1_ = s_plautogen_dat_00005641[4];
        DAT_0000ce68_1._4_1_ = s_plautogen_dat_00005641[5];
        DAT_0000ce68_1._5_1_ = s_plautogen_dat_00005641[6];
        DAT_0000ce68_1._6_1_ = s_plautogen_dat_00005641[7];
        DAT_0000ce70 = s_plautogen_dat_00005641[8];
        DAT_0000ce70_1._0_1_ = s_plautogen_dat_00005641[9];
        DAT_0000ce70_1._1_1_ = s_plautogen_dat_00005641[10];
        DAT_0000ce70_1._2_1_ = s_plautogen_dat_00005641[0xb];
        DAT_0000ce74 = s_plautogen_dat_00005641[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4669;
        _memset(&DAT_0000ce75,0x20,0x207);
        DAT_0000d07c = s_bostkitm_dat_0000564f[0];
        DAT_0000d07c_1._0_1_ = s_bostkitm_dat_0000564f[1];
        DAT_0000d07c_1._1_1_ = s_bostkitm_dat_0000564f[2];
        DAT_0000d07c_1._2_1_ = s_bostkitm_dat_0000564f[3];
        DAT_0000d07c_1._3_1_ = s_bostkitm_dat_0000564f[4];
        DAT_0000d07c_1._4_1_ = s_bostkitm_dat_0000564f[5];
        DAT_0000d07c_1._5_1_ = s_bostkitm_dat_0000564f[6];
        DAT_0000d07c_1._6_1_ = s_bostkitm_dat_0000564f[7];
        DAT_0000d084 = s_bostkitm_dat_0000564f[8];
        DAT_0000d084_1._0_1_ = s_bostkitm_dat_0000564f[9];
        DAT_0000d084_1._1_1_ = s_bostkitm_dat_0000564f[10];
        DAT_0000d084_1._2_1_ = s_bostkitm_dat_0000564f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46a4;
        _memset(&DAT_0000d088,0x20,0x208);
        DAT_0000d290 = s_pay_dat_0000565c[0];
        DAT_0000d290_1._0_1_ = s_pay_dat_0000565c[1];
        DAT_0000d290_1._1_1_ = s_pay_dat_0000565c[2];
        DAT_0000d290_1._2_1_ = s_pay_dat_0000565c[3];
        DAT_0000d294 = s_pay_dat_0000565c[4];
        DAT_0000d294_1 = s_pay_dat_0000565c[5];
        DAT_0000d296 = s_pay_dat_0000565c[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46eb;
        _memset(&DAT_0000d297,0x20,0x20d);
        DAT_0000d4a4 = s_cheque_dat_00005664[0];
        DAT_0000d4a4_1._0_1_ = s_cheque_dat_00005664[1];
        DAT_0000d4a4_1._1_1_ = s_cheque_dat_00005664[2];
        DAT_0000d4a4_1._2_1_ = s_cheque_dat_00005664[3];
        DAT_0000d4a4_1._3_1_ = s_cheque_dat_00005664[4];
        DAT_0000d4a4_1._4_1_ = s_cheque_dat_00005664[5];
        DAT_0000d4a4_1._5_1_ = s_cheque_dat_00005664[6];
        DAT_0000d4a4_1._6_1_ = s_cheque_dat_00005664[7];
        DAT_0000d4ac = s_cheque_dat_00005664[8];
        DAT_0000d4ac_1 = s_cheque_dat_00005664[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4728;
        _memset(&DAT_0000d4ae,0x20,0x20a);
        DAT_0000d6b8 = s_irsacnts_dat_0000566f[0];
        DAT_0000d6b8_1._0_1_ = s_irsacnts_dat_0000566f[1];
        DAT_0000d6b8_1._1_1_ = s_irsacnts_dat_0000566f[2];
        DAT_0000d6b8_1._2_1_ = s_irsacnts_dat_0000566f[3];
        DAT_0000d6b8_1._3_1_ = s_irsacnts_dat_0000566f[4];
        DAT_0000d6b8_1._4_1_ = s_irsacnts_dat_0000566f[5];
        DAT_0000d6b8_1._5_1_ = s_irsacnts_dat_0000566f[6];
        DAT_0000d6b8_1._6_1_ = s_irsacnts_dat_0000566f[7];
        DAT_0000d6c0 = s_irsacnts_dat_0000566f[8];
        DAT_0000d6c0_1._0_1_ = s_irsacnts_dat_0000566f[9];
        DAT_0000d6c0_1._1_1_ = s_irsacnts_dat_0000566f[10];
        DAT_0000d6c0_1._2_1_ = s_irsacnts_dat_0000566f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4763;
        _memset(&DAT_0000d6c4,0x20,0x208);
        DAT_0000d8cc = s_irsdflt_dat_0000567c[0];
        DAT_0000d8cc_1._0_1_ = s_irsdflt_dat_0000567c[1];
        DAT_0000d8cc_1._1_1_ = s_irsdflt_dat_0000567c[2];
        DAT_0000d8cc_1._2_1_ = s_irsdflt_dat_0000567c[3];
        DAT_0000d8cc_1._3_1_ = s_irsdflt_dat_0000567c[4];
        DAT_0000d8cc_1._4_1_ = s_irsdflt_dat_0000567c[5];
        DAT_0000d8cc_1._5_1_ = s_irsdflt_dat_0000567c[6];
        DAT_0000d8cc_1._6_1_ = s_irsdflt_dat_0000567c[7];
        DAT_0000d8d4 = s_irsdflt_dat_0000567c[8];
        DAT_0000d8d4_1 = s_irsdflt_dat_0000567c[9];
        DAT_0000d8d6 = s_irsdflt_dat_0000567c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47ac;
        _memset(&DAT_0000d8d7,0x20,0x209);
        DAT_0000dae0 = s_irspost_dat_00005688[0];
        DAT_0000dae0_1._0_1_ = s_irspost_dat_00005688[1];
        DAT_0000dae0_1._1_1_ = s_irspost_dat_00005688[2];
        DAT_0000dae0_1._2_1_ = s_irspost_dat_00005688[3];
        DAT_0000dae0_1._3_1_ = s_irspost_dat_00005688[4];
        DAT_0000dae0_1._4_1_ = s_irspost_dat_00005688[5];
        DAT_0000dae0_1._5_1_ = s_irspost_dat_00005688[6];
        DAT_0000dae0_1._6_1_ = s_irspost_dat_00005688[7];
        DAT_0000dae8 = s_irspost_dat_00005688[8];
        DAT_0000dae8_1 = s_irspost_dat_00005688[9];
        DAT_0000daea = s_irspost_dat_00005688[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47f5;
        _memset(&DAT_0000daeb,0x20,0x209);
        DAT_0000dcf4 = s_irsfinal_dat_00005694[0];
        DAT_0000dcf4_1._0_1_ = s_irsfinal_dat_00005694[1];
        DAT_0000dcf4_1._1_1_ = s_irsfinal_dat_00005694[2];
        DAT_0000dcf4_1._2_1_ = s_irsfinal_dat_00005694[3];
        DAT_0000dcf4_1._3_1_ = s_irsfinal_dat_00005694[4];
        DAT_0000dcf4_1._4_1_ = s_irsfinal_dat_00005694[5];
        DAT_0000dcf4_1._5_1_ = s_irsfinal_dat_00005694[6];
        DAT_0000dcf4_1._6_1_ = s_irsfinal_dat_00005694[7];
        DAT_0000dcfc = s_irsfinal_dat_00005694[8];
        DAT_0000dcfc_1._0_1_ = s_irsfinal_dat_00005694[9];
        DAT_0000dcfc_1._1_1_ = s_irsfinal_dat_00005694[10];
        DAT_0000dcfc_1._2_1_ = s_irsfinal_dat_00005694[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4830;
        _memset(&DAT_0000dd00,0x20,0x208);
        DAT_0000df08 = s_postsort_dat_000056a1[0];
        DAT_0000df08_1._0_1_ = s_postsort_dat_000056a1[1];
        DAT_0000df08_1._1_1_ = s_postsort_dat_000056a1[2];
        DAT_0000df08_1._2_1_ = s_postsort_dat_000056a1[3];
        DAT_0000df08_1._3_1_ = s_postsort_dat_000056a1[4];
        DAT_0000df08_1._4_1_ = s_postsort_dat_000056a1[5];
        DAT_0000df08_1._5_1_ = s_postsort_dat_000056a1[6];
        DAT_0000df08_1._6_1_ = s_postsort_dat_000056a1[7];
        DAT_0000df10 = s_postsort_dat_000056a1[8];
        DAT_0000df10_1._0_1_ = s_postsort_dat_000056a1[9];
        DAT_0000df10_1._1_1_ = s_postsort_dat_000056a1[10];
        DAT_0000df10_1._2_1_ = s_postsort_dat_000056a1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x486b;
        _memset(&DAT_0000df14,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x487e;
        _cob_move(&_c_43,&_otm3LD__f_456);
        DAT_0000e11e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x489b;
        _memset(&_otm3LD__b_458,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48b5;
        _memset(&DAT_0000e138,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48cf;
        _memset(&DAT_0000e13b,0x20,0xd);
        _otm3LD__b_466 = s_SY001_System_1_read_err___000056ae[0];
        _otm3LD__b_466_1._0_1_ = s_SY001_System_1_read_err___000056ae[1];
        _otm3LD__b_466_1._1_1_ = s_SY001_System_1_read_err___000056ae[2];
        _otm3LD__b_466_1._2_1_ = s_SY001_System_1_read_err___000056ae[3];
        _otm3LD__b_466_1._3_1_ = s_SY001_System_1_read_err___000056ae[4];
        _otm3LD__b_466_1._4_1_ = s_SY001_System_1_read_err___000056ae[5];
        _otm3LD__b_466_1._5_1_ = s_SY001_System_1_read_err___000056ae[6];
        _otm3LD__b_466_1._6_1_ = s_SY001_System_1_read_err___000056ae[7];
        DAT_0000e158 = s_SY001_System_1_read_err___000056ae[8];
        DAT_0000e158_1._0_1_ = s_SY001_System_1_read_err___000056ae[9];
        DAT_0000e158_1._1_1_ = s_SY001_System_1_read_err___000056ae[10];
        DAT_0000e158_1._2_1_ = s_SY001_System_1_read_err___000056ae[0xb];
        DAT_0000e158_1._3_1_ = s_SY001_System_1_read_err___000056ae[0xc];
        DAT_0000e158_1._4_1_ = s_SY001_System_1_read_err___000056ae[0xd];
        DAT_0000e158_1._5_1_ = s_SY001_System_1_read_err___000056ae[0xe];
        DAT_0000e158_1._6_1_ = s_SY001_System_1_read_err___000056ae[0xf];
        DAT_0000e160 = s_SY001_System_1_read_err___000056ae[0x10];
        DAT_0000e160_1._0_1_ = s_SY001_System_1_read_err___000056ae[0x11];
        DAT_0000e160_1._1_1_ = s_SY001_System_1_read_err___000056ae[0x12];
        DAT_0000e160_1._2_1_ = s_SY001_System_1_read_err___000056ae[0x13];
        DAT_0000e160_1._3_1_ = s_SY001_System_1_read_err___000056ae[0x14];
        DAT_0000e160_1._4_1_ = s_SY001_System_1_read_err___000056ae[0x15];
        DAT_0000e160_1._5_1_ = s_SY001_System_1_read_err___000056ae[0x16];
        DAT_0000e160_1._6_1_ = s_SY001_System_1_read_err___000056ae[0x17];
        DAT_0000e168 = s_SY001_System_1_read_err___000056ae[0x18];
        DAT_0000e168_1 = s_SY001_System_1_read_err___000056ae[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4923;
        _memcpy(&DAT_0000e16a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x493f;
        _memcpy(&DAT_0000e1a5,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x495e;
        _memcpy(&DAT_0000e1e3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e206 = s_SY008_Note_message___Hit_return_00005768[0];
        DAT_0000e206_1._0_1_ = s_SY008_Note_message___Hit_return_00005768[1];
        DAT_0000e206_1._1_1_ = s_SY008_Note_message___Hit_return_00005768[2];
        DAT_0000e206_1._2_1_ = s_SY008_Note_message___Hit_return_00005768[3];
        DAT_0000e206_1._3_1_ = s_SY008_Note_message___Hit_return_00005768[4];
        DAT_0000e206_1._4_1_ = s_SY008_Note_message___Hit_return_00005768[5];
        DAT_0000e206_1._5_1_ = s_SY008_Note_message___Hit_return_00005768[6];
        DAT_0000e206_1._6_1_ = s_SY008_Note_message___Hit_return_00005768[7];
        DAT_0000e20e = s_SY008_Note_message___Hit_return_00005768[8];
        DAT_0000e20e_1._0_1_ = s_SY008_Note_message___Hit_return_00005768[9];
        DAT_0000e20e_1._1_1_ = s_SY008_Note_message___Hit_return_00005768[10];
        DAT_0000e20e_1._2_1_ = s_SY008_Note_message___Hit_return_00005768[0xb];
        DAT_0000e20e_1._3_1_ = s_SY008_Note_message___Hit_return_00005768[0xc];
        DAT_0000e20e_1._4_1_ = s_SY008_Note_message___Hit_return_00005768[0xd];
        DAT_0000e20e_1._5_1_ = s_SY008_Note_message___Hit_return_00005768[0xe];
        DAT_0000e20e_1._6_1_ = s_SY008_Note_message___Hit_return_00005768[0xf];
        DAT_0000e216 = s_SY008_Note_message___Hit_return_00005768[0x10];
        DAT_0000e216_1._0_1_ = s_SY008_Note_message___Hit_return_00005768[0x11];
        DAT_0000e216_1._1_1_ = s_SY008_Note_message___Hit_return_00005768[0x12];
        DAT_0000e216_1._2_1_ = s_SY008_Note_message___Hit_return_00005768[0x13];
        DAT_0000e216_1._3_1_ = s_SY008_Note_message___Hit_return_00005768[0x14];
        DAT_0000e216_1._4_1_ = s_SY008_Note_message___Hit_return_00005768[0x15];
        DAT_0000e216_1._5_1_ = s_SY008_Note_message___Hit_return_00005768[0x16];
        DAT_0000e216_1._6_1_ = s_SY008_Note_message___Hit_return_00005768[0x17];
        DAT_0000e21e = s_SY008_Note_message___Hit_return_00005768[0x18];
        DAT_0000e21e_1._0_1_ = s_SY008_Note_message___Hit_return_00005768[0x19];
        DAT_0000e21e_1._1_1_ = s_SY008_Note_message___Hit_return_00005768[0x1a];
        DAT_0000e21e_1._2_1_ = s_SY008_Note_message___Hit_return_00005768[0x1b];
        DAT_0000e222 = s_SY008_Note_message___Hit_return_00005768[0x1c];
        DAT_0000e222_1 = s_SY008_Note_message___Hit_return_00005768[0x1d];
        DAT_0000e224 = s_SY008_Note_message___Hit_return_00005768[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49cd;
        _memcpy(&DAT_0000e225,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49ec;
        _memcpy(&DAT_0000e25a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e280 = s_SL910_Duplicate_key_s_found___000057e5[0];
        DAT_0000e280_1._0_1_ = s_SL910_Duplicate_key_s_found___000057e5[1];
        DAT_0000e280_1._1_1_ = s_SL910_Duplicate_key_s_found___000057e5[2];
        DAT_0000e280_1._2_1_ = s_SL910_Duplicate_key_s_found___000057e5[3];
        DAT_0000e280_1._3_1_ = s_SL910_Duplicate_key_s_found___000057e5[4];
        DAT_0000e280_1._4_1_ = s_SL910_Duplicate_key_s_found___000057e5[5];
        DAT_0000e280_1._5_1_ = s_SL910_Duplicate_key_s_found___000057e5[6];
        DAT_0000e280_1._6_1_ = s_SL910_Duplicate_key_s_found___000057e5[7];
        DAT_0000e288 = s_SL910_Duplicate_key_s_found___000057e5[8];
        DAT_0000e288_1._0_1_ = s_SL910_Duplicate_key_s_found___000057e5[9];
        DAT_0000e288_1._1_1_ = s_SL910_Duplicate_key_s_found___000057e5[10];
        DAT_0000e288_1._2_1_ = s_SL910_Duplicate_key_s_found___000057e5[0xb];
        DAT_0000e288_1._3_1_ = s_SL910_Duplicate_key_s_found___000057e5[0xc];
        DAT_0000e288_1._4_1_ = s_SL910_Duplicate_key_s_found___000057e5[0xd];
        DAT_0000e288_1._5_1_ = s_SL910_Duplicate_key_s_found___000057e5[0xe];
        DAT_0000e288_1._6_1_ = s_SL910_Duplicate_key_s_found___000057e5[0xf];
        DAT_0000e290 = s_SL910_Duplicate_key_s_found___000057e5[0x10];
        DAT_0000e290_1._0_1_ = s_SL910_Duplicate_key_s_found___000057e5[0x11];
        DAT_0000e290_1._1_1_ = s_SL910_Duplicate_key_s_found___000057e5[0x12];
        DAT_0000e290_1._2_1_ = s_SL910_Duplicate_key_s_found___000057e5[0x13];
        DAT_0000e290_1._3_1_ = s_SL910_Duplicate_key_s_found___000057e5[0x14];
        DAT_0000e290_1._4_1_ = s_SL910_Duplicate_key_s_found___000057e5[0x15];
        DAT_0000e290_1._5_1_ = s_SL910_Duplicate_key_s_found___000057e5[0x16];
        DAT_0000e290_1._6_1_ = s_SL910_Duplicate_key_s_found___000057e5[0x17];
        DAT_0000e298 = s_SL910_Duplicate_key_s_found___000057e5[0x18];
        DAT_0000e298_1._0_1_ = s_SL910_Duplicate_key_s_found___000057e5[0x19];
        DAT_0000e298_1._1_1_ = s_SL910_Duplicate_key_s_found___000057e5[0x1a];
        DAT_0000e298_1._2_1_ = s_SL910_Duplicate_key_s_found___000057e5[0x1b];
        DAT_0000e29c = s_SL910_Duplicate_key_s_found___000057e5[0x1c];
        DAT_0000e29c_1 = s_SL910_Duplicate_key_s_found___000057e5[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a4f;
        _memcpy(&DAT_0000e29e,"SL911 Error on otm3MT processing       ",0x27);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a6e;
        _memcpy(&DAT_0000e2c5,"SL912 Error opening OTM3 File =     ",0x24);
        DAT_0000e2e9 = s_SL913_Error_on_reading_file___00005851[0];
        DAT_0000e2e9_1._0_1_ = s_SL913_Error_on_reading_file___00005851[1];
        DAT_0000e2e9_1._1_1_ = s_SL913_Error_on_reading_file___00005851[2];
        DAT_0000e2e9_1._2_1_ = s_SL913_Error_on_reading_file___00005851[3];
        DAT_0000e2e9_1._3_1_ = s_SL913_Error_on_reading_file___00005851[4];
        DAT_0000e2e9_1._4_1_ = s_SL913_Error_on_reading_file___00005851[5];
        DAT_0000e2e9_1._5_1_ = s_SL913_Error_on_reading_file___00005851[6];
        DAT_0000e2e9_1._6_1_ = s_SL913_Error_on_reading_file___00005851[7];
        DAT_0000e2f1 = s_SL913_Error_on_reading_file___00005851[8];
        DAT_0000e2f1_1._0_1_ = s_SL913_Error_on_reading_file___00005851[9];
        DAT_0000e2f1_1._1_1_ = s_SL913_Error_on_reading_file___00005851[10];
        DAT_0000e2f1_1._2_1_ = s_SL913_Error_on_reading_file___00005851[0xb];
        DAT_0000e2f1_1._3_1_ = s_SL913_Error_on_reading_file___00005851[0xc];
        DAT_0000e2f1_1._4_1_ = s_SL913_Error_on_reading_file___00005851[0xd];
        DAT_0000e2f1_1._5_1_ = s_SL913_Error_on_reading_file___00005851[0xe];
        DAT_0000e2f1_1._6_1_ = s_SL913_Error_on_reading_file___00005851[0xf];
        DAT_0000e2f9 = s_SL913_Error_on_reading_file___00005851[0x10];
        DAT_0000e2f9_1._0_1_ = s_SL913_Error_on_reading_file___00005851[0x11];
        DAT_0000e2f9_1._1_1_ = s_SL913_Error_on_reading_file___00005851[0x12];
        DAT_0000e2f9_1._2_1_ = s_SL913_Error_on_reading_file___00005851[0x13];
        DAT_0000e2f9_1._3_1_ = s_SL913_Error_on_reading_file___00005851[0x14];
        DAT_0000e2f9_1._4_1_ = s_SL913_Error_on_reading_file___00005851[0x15];
        DAT_0000e2f9_1._5_1_ = s_SL913_Error_on_reading_file___00005851[0x16];
        DAT_0000e2f9_1._6_1_ = s_SL913_Error_on_reading_file___00005851[0x17];
        DAT_0000e301 = s_SL913_Error_on_reading_file___00005851[0x18];
        DAT_0000e301_1._0_1_ = s_SL913_Error_on_reading_file___00005851[0x19];
        DAT_0000e301_1._1_1_ = s_SL913_Error_on_reading_file___00005851[0x1a];
        DAT_0000e301_1._2_1_ = s_SL913_Error_on_reading_file___00005851[0x1b];
        DAT_0000e305 = s_SL913_Error_on_reading_file___00005851[0x1c];
        DAT_0000e305_1 = s_SL913_Error_on_reading_file___00005851[0x1d];
        DAT_0000e307 = s_SL914_Error_on_writing_table___00005870[0];
        DAT_0000e307_1._0_1_ = s_SL914_Error_on_writing_table___00005870[1];
        DAT_0000e307_1._1_1_ = s_SL914_Error_on_writing_table___00005870[2];
        DAT_0000e307_1._2_1_ = s_SL914_Error_on_writing_table___00005870[3];
        DAT_0000e307_1._3_1_ = s_SL914_Error_on_writing_table___00005870[4];
        DAT_0000e307_1._4_1_ = s_SL914_Error_on_writing_table___00005870[5];
        DAT_0000e307_1._5_1_ = s_SL914_Error_on_writing_table___00005870[6];
        DAT_0000e307_1._6_1_ = s_SL914_Error_on_writing_table___00005870[7];
        DAT_0000e30f = s_SL914_Error_on_writing_table___00005870[8];
        DAT_0000e30f_1._0_1_ = s_SL914_Error_on_writing_table___00005870[9];
        DAT_0000e30f_1._1_1_ = s_SL914_Error_on_writing_table___00005870[10];
        DAT_0000e30f_1._2_1_ = s_SL914_Error_on_writing_table___00005870[0xb];
        DAT_0000e30f_1._3_1_ = s_SL914_Error_on_writing_table___00005870[0xc];
        DAT_0000e30f_1._4_1_ = s_SL914_Error_on_writing_table___00005870[0xd];
        DAT_0000e30f_1._5_1_ = s_SL914_Error_on_writing_table___00005870[0xe];
        DAT_0000e30f_1._6_1_ = s_SL914_Error_on_writing_table___00005870[0xf];
        DAT_0000e317 = s_SL914_Error_on_writing_table___00005870[0x10];
        DAT_0000e317_1._0_1_ = s_SL914_Error_on_writing_table___00005870[0x11];
        DAT_0000e317_1._1_1_ = s_SL914_Error_on_writing_table___00005870[0x12];
        DAT_0000e317_1._2_1_ = s_SL914_Error_on_writing_table___00005870[0x13];
        DAT_0000e317_1._3_1_ = s_SL914_Error_on_writing_table___00005870[0x14];
        DAT_0000e317_1._4_1_ = s_SL914_Error_on_writing_table___00005870[0x15];
        DAT_0000e317_1._5_1_ = s_SL914_Error_on_writing_table___00005870[0x16];
        DAT_0000e317_1._6_1_ = s_SL914_Error_on_writing_table___00005870[0x17];
        DAT_0000e31f = s_SL914_Error_on_writing_table___00005870[0x18];
        DAT_0000e31f_1._0_1_ = s_SL914_Error_on_writing_table___00005870[0x19];
        DAT_0000e31f_1._1_1_ = s_SL914_Error_on_writing_table___00005870[0x1a];
        DAT_0000e31f_1._2_1_ = s_SL914_Error_on_writing_table___00005870[0x1b];
        DAT_0000e323 = s_SL914_Error_on_writing_table___00005870[0x1c];
        DAT_0000e323_1 = s_SL914_Error_on_writing_table___00005870[0x1d];
        DAT_0000e325 = s_SL914_Error_on_writing_table___00005870[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b21;
        _memcpy(&DAT_0000e326,"SL915 Error opening OTM3 Table = ",0x21);
        DAT_0000e347 = s_SL918_RDBMS_details___000058b2[0];
        DAT_0000e347_1._0_1_ = s_SL918_RDBMS_details___000058b2[1];
        DAT_0000e347_1._1_1_ = s_SL918_RDBMS_details___000058b2[2];
        DAT_0000e347_1._2_1_ = s_SL918_RDBMS_details___000058b2[3];
        DAT_0000e347_1._3_1_ = s_SL918_RDBMS_details___000058b2[4];
        DAT_0000e347_1._4_1_ = s_SL918_RDBMS_details___000058b2[5];
        DAT_0000e347_1._5_1_ = s_SL918_RDBMS_details___000058b2[6];
        DAT_0000e347_1._6_1_ = s_SL918_RDBMS_details___000058b2[7];
        DAT_0000e34f = s_SL918_RDBMS_details___000058b2[8];
        DAT_0000e34f_1._0_1_ = s_SL918_RDBMS_details___000058b2[9];
        DAT_0000e34f_1._1_1_ = s_SL918_RDBMS_details___000058b2[10];
        DAT_0000e34f_1._2_1_ = s_SL918_RDBMS_details___000058b2[0xb];
        DAT_0000e34f_1._3_1_ = s_SL918_RDBMS_details___000058b2[0xc];
        DAT_0000e34f_1._4_1_ = s_SL918_RDBMS_details___000058b2[0xd];
        DAT_0000e34f_1._5_1_ = s_SL918_RDBMS_details___000058b2[0xe];
        DAT_0000e34f_1._6_1_ = s_SL918_RDBMS_details___000058b2[0xf];
        DAT_0000e357 = s_SL918_RDBMS_details___000058b2[0x10];
        DAT_0000e357_1._0_1_ = s_SL918_RDBMS_details___000058b2[0x11];
        DAT_0000e357_1._1_1_ = s_SL918_RDBMS_details___000058b2[0x12];
        DAT_0000e357_1._2_1_ = s_SL918_RDBMS_details___000058b2[0x13];
        DAT_0000e35b = s_SL918_RDBMS_details___000058b2[0x14];
        DAT_0000e35b_1 = s_SL918_RDBMS_details___000058b2[0x15];
        DAT_0000e35d = s_SL919_No_Data___aborting_000058c9[0];
        DAT_0000e35d_1._0_1_ = s_SL919_No_Data___aborting_000058c9[1];
        DAT_0000e35d_1._1_1_ = s_SL919_No_Data___aborting_000058c9[2];
        DAT_0000e35d_1._2_1_ = s_SL919_No_Data___aborting_000058c9[3];
        DAT_0000e35d_1._3_1_ = s_SL919_No_Data___aborting_000058c9[4];
        DAT_0000e35d_1._4_1_ = s_SL919_No_Data___aborting_000058c9[5];
        DAT_0000e35d_1._5_1_ = s_SL919_No_Data___aborting_000058c9[6];
        DAT_0000e35d_1._6_1_ = s_SL919_No_Data___aborting_000058c9[7];
        DAT_0000e365 = s_SL919_No_Data___aborting_000058c9[8];
        DAT_0000e365_1._0_1_ = s_SL919_No_Data___aborting_000058c9[9];
        DAT_0000e365_1._1_1_ = s_SL919_No_Data___aborting_000058c9[10];
        DAT_0000e365_1._2_1_ = s_SL919_No_Data___aborting_000058c9[0xb];
        DAT_0000e365_1._3_1_ = s_SL919_No_Data___aborting_000058c9[0xc];
        DAT_0000e365_1._4_1_ = s_SL919_No_Data___aborting_000058c9[0xd];
        DAT_0000e365_1._5_1_ = s_SL919_No_Data___aborting_000058c9[0xe];
        DAT_0000e365_1._6_1_ = s_SL919_No_Data___aborting_000058c9[0xf];
        DAT_0000e36d = s_SL919_No_Data___aborting_000058c9[0x10];
        DAT_0000e36d_1._0_1_ = s_SL919_No_Data___aborting_000058c9[0x11];
        DAT_0000e36d_1._1_1_ = s_SL919_No_Data___aborting_000058c9[0x12];
        DAT_0000e36d_1._2_1_ = s_SL919_No_Data___aborting_000058c9[0x13];
        DAT_0000e36d_1._3_1_ = s_SL919_No_Data___aborting_000058c9[0x14];
        DAT_0000e36d_1._4_1_ = s_SL919_No_Data___aborting_000058c9[0x15];
        DAT_0000e36d_1._5_1_ = s_SL919_No_Data___aborting_000058c9[0x16];
        DAT_0000e36d_1._6_1_ = s_SL919_No_Data___aborting_000058c9[0x17];
        DAT_0000e375 = s_SL997_No_OTM3_file_present_000058e2[0];
        DAT_0000e375_1._0_1_ = s_SL997_No_OTM3_file_present_000058e2[1];
        DAT_0000e375_1._1_1_ = s_SL997_No_OTM3_file_present_000058e2[2];
        DAT_0000e375_1._2_1_ = s_SL997_No_OTM3_file_present_000058e2[3];
        DAT_0000e375_1._3_1_ = s_SL997_No_OTM3_file_present_000058e2[4];
        DAT_0000e375_1._4_1_ = s_SL997_No_OTM3_file_present_000058e2[5];
        DAT_0000e375_1._5_1_ = s_SL997_No_OTM3_file_present_000058e2[6];
        DAT_0000e375_1._6_1_ = s_SL997_No_OTM3_file_present_000058e2[7];
        DAT_0000e37d = s_SL997_No_OTM3_file_present_000058e2[8];
        DAT_0000e37d_1._0_1_ = s_SL997_No_OTM3_file_present_000058e2[9];
        DAT_0000e37d_1._1_1_ = s_SL997_No_OTM3_file_present_000058e2[10];
        DAT_0000e37d_1._2_1_ = s_SL997_No_OTM3_file_present_000058e2[0xb];
        DAT_0000e37d_1._3_1_ = s_SL997_No_OTM3_file_present_000058e2[0xc];
        DAT_0000e37d_1._4_1_ = s_SL997_No_OTM3_file_present_000058e2[0xd];
        DAT_0000e37d_1._5_1_ = s_SL997_No_OTM3_file_present_000058e2[0xe];
        DAT_0000e37d_1._6_1_ = s_SL997_No_OTM3_file_present_000058e2[0xf];
        DAT_0000e385 = s_SL997_No_OTM3_file_present_000058e2[0x10];
        DAT_0000e385_1._0_1_ = s_SL997_No_OTM3_file_present_000058e2[0x11];
        DAT_0000e385_1._1_1_ = s_SL997_No_OTM3_file_present_000058e2[0x12];
        DAT_0000e385_1._2_1_ = s_SL997_No_OTM3_file_present_000058e2[0x13];
        DAT_0000e385_1._3_1_ = s_SL997_No_OTM3_file_present_000058e2[0x14];
        DAT_0000e385_1._4_1_ = s_SL997_No_OTM3_file_present_000058e2[0x15];
        DAT_0000e385_1._5_1_ = s_SL997_No_OTM3_file_present_000058e2[0x16];
        DAT_0000e385_1._6_1_ = s_SL997_No_OTM3_file_present_000058e2[0x17];
        DAT_0000e38d = s_SL997_No_OTM3_file_present_000058e2[0x18];
        DAT_0000e38d_1._0_1_ = s_SL997_No_OTM3_file_present_000058e2[0x19];
        DAT_0000e38d_1._1_1_ = s_SL997_No_OTM3_file_present_000058e2[0x1a];
        DAT_0000e38d_1._2_1_ = s_SL997_No_OTM3_file_present_000058e2[0x1b];
        DAT_0000e391 = s_SL997_No_OTM3_file_present_000058e2[0x1c];
        DAT_0000e391_1 = s_SL997_No_OTM3_file_present_000058e2[0x1d];
        DAT_0000e393 = s_SL998_Rewriting_00005901[0];
        DAT_0000e393_1._0_1_ = s_SL998_Rewriting_00005901[1];
        DAT_0000e393_1._1_1_ = s_SL998_Rewriting_00005901[2];
        DAT_0000e393_1._2_1_ = s_SL998_Rewriting_00005901[3];
        DAT_0000e393_1._3_1_ = s_SL998_Rewriting_00005901[4];
        DAT_0000e393_1._4_1_ = s_SL998_Rewriting_00005901[5];
        DAT_0000e393_1._5_1_ = s_SL998_Rewriting_00005901[6];
        DAT_0000e393_1._6_1_ = s_SL998_Rewriting_00005901[7];
        DAT_0000e39b = s_SL998_Rewriting_00005901[8];
        DAT_0000e39b_1._0_1_ = s_SL998_Rewriting_00005901[9];
        DAT_0000e39b_1._1_1_ = s_SL998_Rewriting_00005901[10];
        DAT_0000e39b_1._2_1_ = s_SL998_Rewriting_00005901[0xb];
        DAT_0000e39f = s_SL998_Rewriting_00005901[0xc];
        DAT_0000e39f_1 = s_SL998_Rewriting_00005901[0xd];
        DAT_0000e3a1 = s_SL998_Rewriting_00005901[0xe];
        DAT_0000e3a2 = s_SL999_Ignoring__00005911[0];
        DAT_0000e3a2_1._0_1_ = s_SL999_Ignoring__00005911[1];
        DAT_0000e3a2_1._1_1_ = s_SL999_Ignoring__00005911[2];
        DAT_0000e3a2_1._2_1_ = s_SL999_Ignoring__00005911[3];
        DAT_0000e3a2_1._3_1_ = s_SL999_Ignoring__00005911[4];
        DAT_0000e3a2_1._4_1_ = s_SL999_Ignoring__00005911[5];
        DAT_0000e3a2_1._5_1_ = s_SL999_Ignoring__00005911[6];
        DAT_0000e3a2_1._6_1_ = s_SL999_Ignoring__00005911[7];
        DAT_0000e3aa = s_SL999_Ignoring__00005911[8];
        DAT_0000e3aa_1._0_1_ = s_SL999_Ignoring__00005911[9];
        DAT_0000e3aa_1._1_1_ = s_SL999_Ignoring__00005911[10];
        DAT_0000e3aa_1._2_1_ = s_SL999_Ignoring__00005911[0xb];
        DAT_0000e3ae = s_SL999_Ignoring__00005911[0xc];
        DAT_0000e3ae_1 = s_SL999_Ignoring__00005911[0xd];
        DAT_0000e3b0 = s_SL999_Ignoring__00005911[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c43;
        _memset(&_otm3LD__b_485,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c5d;
        _cob_file_malloc(&_otm3LD__h_SYSTEM_FILE,&_otm3LD__k_SYSTEM_FILE,1,0);
        *_otm3LD__k_SYSTEM_FILE = &_otm3LD__f_344;
        *(undefined4 *)((long)_otm3LD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_otm3LD__k_SYSTEM_FILE + 0x1c) = 3;
        *_otm3LD__h_SYSTEM_FILE = "system-file";
        _otm3LD__h_SYSTEM_FILE[1] = &_otm3LD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cc3;
        _memset(&_otm3LD__h_SYSTEM_FILE_status,0x30,2);
        _otm3LD__h_SYSTEM_FILE[2] = &_otm3LD__f_417;
        _otm3LD__h_SYSTEM_FILE[3] = &_otm3LD__f_275;
        _otm3LD__h_SYSTEM_FILE[4] = 0;
        _otm3LD__h_SYSTEM_FILE[10] = 0x400;
        _otm3LD__h_SYSTEM_FILE[0xb] = 0x400;
        _otm3LD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_otm3LD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_otm3LD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_otm3LD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_otm3LD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_otm3LD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_otm3LD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_otm3LD__h_SYSTEM_FILE + 0xf) = 1;
        _otm3LD__initialized = 1;
      }
      *(int *)(_otm3LD__module + 0x60) = *(int *)(_otm3LD__module + 0x60) + 1;
      local_1010 = 0x17;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x13;
        *puVar4 = &LAB_00002edf;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d8c;
        _cob_get_environment(&_c_30,&_otm3LD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d9f;
        _cob_get_environment(&_c_31,&_otm3LD__f_279);
        if ((_otm3LD__b_280 == ' ') || (_otm3LD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2de2;
          _cob_display_field(&_otm3LD__f_472,&DAT_00001400,"p",&_c_32);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2e0a;
          _cob_display_field(&_otm3LD__f_471,0x1000,"pf",&_c_33,&_c_34);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2e2a;
          _cob_accept_field(&_otm3LD__f_289,0,"p",&_c_35);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004eb0;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2e58;
          _cob_stop_run(_otm3LD__b_2);
        }
        if ((_otm3LD__b_280 == '\\') || (_otm3LD__b_280 == '/')) {
          _otm3LD__b_278 = _otm3LD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x13) {
                    /* WARNING: Could not recover jumptable at 0x00004eae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004e79:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004eb0:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004eb5;
  ___stack_chk_fail();
}


// ========================================
// Function: _otm3LD_module_init
// Address:  00004ec0
// ========================================

void _otm3LD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "otm3LD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:16";
  *(char **)(param_1 + 0x20) = "otm3LD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daac;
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
// Address:  0000502f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000502f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00005035
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005035. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  0000503b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000503b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00005041
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005041. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00005047
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005047. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000504d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000504d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00005053
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005053. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00005059
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005059. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000505f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000505f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007040)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00005065
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000506b
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000506b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00005071
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005071. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00005077
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005077. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000507d
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000507d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007068)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00005083
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005083. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00005089
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005089. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  0000508f
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000508f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00005095
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005095. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000509b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000509b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000050a1
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000050a7
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000050ad
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000050b3
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  000050b9
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000050bf
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000050c5
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  000050cb
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  000050d1
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000050d7
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000050dd
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000050e3
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000050e9
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  000050ef
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  000050f5
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  000050fb
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00005101
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005101. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00005107
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005107. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007120)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000510d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000510d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00005113
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005113. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
