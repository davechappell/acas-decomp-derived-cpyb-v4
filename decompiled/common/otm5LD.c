// Ghidra decompiled output for: common_otm5LD.dylib
// Decompiled at: Mon Apr 06 13:22:26 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("otm5LD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _otm5LD
// Address:  00000710
// ========================================

void _otm5LD(void)

{
  _otm5LD_(0);
  return;
}


// ========================================
// Function: _otm5LD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _otm5LD_(int param_1)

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
        if (_otm5LD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004f1e;
        }
        if ((_otm5LD__module != 0) && (*(int *)(_otm5LD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004f55;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4e83;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_otm5LD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4eaa;
          _cob_close(_otm5LD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ebd;
        _cob_file_free(&_otm5LD__h_SYSTEM_FILE,&_otm5LD__k_SYSTEM_FILE);
        __otm5LD__call_ACAS__Sysout = 0;
        __otm5LD__call_MySQL_commit = 0;
        __otm5LD__call_MySQL_rollback = 0;
        __otm5LD__call_acas029 = 0;
        __otm5LD__call_acas__get__params = 0;
        _otm5LD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f0a;
        _cob_module_free(&_otm5LD__module);
        _otm5LD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_otm5LD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_otm5LD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_000037ec;
      if (_otm5LD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3819;
        _otm5LD_module_init(_otm5LD__module);
        *(undefined8 *)(_otm5LD__module + 0x38) = 0;
        *(undefined **)(_otm5LD__module + 0x40) = &_otm5LD__f_487;
        *(undefined8 *)(_otm5LD__module + 0x48) = 0;
        *(undefined8 *)(_otm5LD__module + 0x98) = 0;
        *(undefined8 *)(_otm5LD__module + 0xa0) = 0;
        *(undefined8 *)(_otm5LD__module + 0xa8) = 0;
        *(undefined8 *)(_otm5LD__module + 0xb0) = 0;
        *(undefined8 *)(_otm5LD__module + 0xc0) = 0;
        *(undefined8 *)(_otm5LD__module + 0xb8) = 0;
        *(undefined8 *)(_otm5LD__module + 200) = 0;
        *(undefined8 *)(_otm5LD__module + 0xd0) = 0;
        *(undefined8 *)(_otm5LD__module + 0xd8) = 0;
        *(undefined8 *)(_otm5LD__module + 0xe0) = 0;
        *(undefined8 *)(_otm5LD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x391b;
        _cob_set_cancel(_otm5LD__module);
        _otm5LD__b_2 = 0;
        _otm5LD__b_276 = s_otm5LD__3_02_13__00005563[0];
        _otm5LD__b_276_1._0_1_ = s_otm5LD__3_02_13__00005563[1];
        _otm5LD__b_276_1._1_1_ = s_otm5LD__3_02_13__00005563[2];
        _otm5LD__b_276_1._2_1_ = s_otm5LD__3_02_13__00005563[3];
        _otm5LD__b_276_1._3_1_ = s_otm5LD__3_02_13__00005563[4];
        _otm5LD__b_276_1._4_1_ = s_otm5LD__3_02_13__00005563[5];
        _otm5LD__b_276_1._5_1_ = s_otm5LD__3_02_13__00005563[6];
        _otm5LD__b_276_1._6_1_ = s_otm5LD__3_02_13__00005563[7];
        DAT_00007ae8 = s_otm5LD__3_02_13__00005563[8];
        DAT_00007ae8_1._0_1_ = s_otm5LD__3_02_13__00005563[9];
        DAT_00007ae8_1._1_1_ = s_otm5LD__3_02_13__00005563[10];
        DAT_00007ae8_1._2_1_ = s_otm5LD__3_02_13__00005563[0xb];
        DAT_00007ae8_1._3_1_ = s_otm5LD__3_02_13__00005563[0xc];
        DAT_00007ae8_1._4_1_ = s_otm5LD__3_02_13__00005563[0xd];
        DAT_00007ae8_1._5_1_ = s_otm5LD__3_02_13__00005563[0xe];
        DAT_00007ae8_1._6_1_ = s_otm5LD__3_02_13__00005563[0xf];
        DAT_00007af0 = s_otm5LD__3_02_13__00005563[0x10];
        DAT_00007af0_1._0_1_ = s_otm5LD__3_02_13__00005563[0x11];
        DAT_00007af0_1._1_1_ = s_otm5LD__3_02_13__00005563[0x12];
        DAT_00007af0_1._2_1_ = s_otm5LD__3_02_13__00005563[0x13];
        DAT_00007af4 = s_otm5LD__3_02_13__00005563[0x14];
        DAT_00007af4_1 = s_otm5LD__3_02_13__00005563[0x15];
        _otm5LD__b_277 = 0;
        _otm5LD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x397f;
        _memset(&_otm5LD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3995;
        _memset(&_otm5LD__b_280,0x20,500);
        _otm5LD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39b2;
        _memset(&_otm5LD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39c8;
        _memset(&_otm5LD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39de;
        _memset(&_otm5LD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39f8;
        _memset(&DAT_00008564,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a12;
        _memset(&DAT_00008568,0x30,6);
        DAT_0000856e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a2f;
        _memset(&_otm5LD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a45;
        _memset(&_otm5LD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a5b;
        _memset(&_otm5LD__b_292,0x20,0x144);
        _otm5LD__b_299 = 0x31;
        DAT_00008771 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a83;
        _memset(&DAT_00008772,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a99;
        _memset(&_otm5LD__b_305,0x20,6);
        DAT_00008786 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aba;
        _memset(&DAT_00008787,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ad1;
        _memset(&DAT_0000878f,0,10);
        DAT_00008799 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3af2;
        _memset(&DAT_0000879a,0x20,0x16);
        local_1068 = 5;
        local_1060 = &DAT_000087b0;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b29;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087b5;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b60;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087ba;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b97;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087bf;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bce;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087c4;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c05;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087c9;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c3c;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087ce;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c73;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087d3;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3caa;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 5;
        local_1060 = &DAT_000087d8;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ce1;
        _cob_set_packed_zero(&local_1068);
        DAT_000087dd = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cff;
        _memset(&DAT_000087de,0,0xe);
        DAT_000087ec = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d1d;
        _memset(&DAT_000087ed,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d33;
        _memset(&_otm5LD__b_344,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d4a;
        _memset(&DAT_00008803,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d64;
        _memset(&DAT_00008807,0x30,2);
        DAT_00008809 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d85;
        _memset(&DAT_0000880a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d9f;
        _memset(&DAT_00008812,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dbc;
        _memset(&DAT_00008a1f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dd9;
        _memset(&DAT_00008c2c,0x20,0x16);
        DAT_00008c42 = 0x20;
        DAT_00008c43 = 0x30;
        DAT_00008c44 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e0b;
        _memset(&DAT_00008c45,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e28;
        _memset(&DAT_00008c48,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e45;
        _memset(&DAT_00008c4d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e62;
        _memset(&DAT_00008e4d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 15999;
        _memset(&DAT_00008e52,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e9c;
        _memset(&DAT_00008e92,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eb9;
        _memset(&DAT_00008f79,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ed6;
        _memset(&DAT_00008f7b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ef3;
        _memset(&DAT_00008f82,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f10;
        _memset(&DAT_00008f8e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f2d;
        _memset(&DAT_00008f9a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f4a;
        _memset(&DAT_00008fa6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f67;
        _memset(&DAT_00008fc6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f84;
        _memset(&DAT_00009006,0x20,5);
        DAT_0000900b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fa8;
        _memset(&DAT_0000900c,0x30,5);
        _otm5LD__b_415 = s_pretrans_tmp_0000557a[0];
        _otm5LD__b_415_1._0_1_ = s_pretrans_tmp_0000557a[1];
        _otm5LD__b_415_1._1_1_ = s_pretrans_tmp_0000557a[2];
        _otm5LD__b_415_1._2_1_ = s_pretrans_tmp_0000557a[3];
        _otm5LD__b_415_1._3_1_ = s_pretrans_tmp_0000557a[4];
        _otm5LD__b_415_1._4_1_ = s_pretrans_tmp_0000557a[5];
        _otm5LD__b_415_1._5_1_ = s_pretrans_tmp_0000557a[6];
        _otm5LD__b_415_1._6_1_ = s_pretrans_tmp_0000557a[7];
        DAT_00009028 = s_pretrans_tmp_0000557a[8];
        DAT_00009028_1._0_1_ = s_pretrans_tmp_0000557a[9];
        DAT_00009028_1._1_1_ = s_pretrans_tmp_0000557a[10];
        DAT_00009028_1._2_1_ = s_pretrans_tmp_0000557a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fdc;
        _memset(&DAT_0000902c,0x20,0x208);
        DAT_00009234 = s_postrans_tmp_00005587[0];
        DAT_00009234_1._0_1_ = s_postrans_tmp_00005587[1];
        DAT_00009234_1._1_1_ = s_postrans_tmp_00005587[2];
        DAT_00009234_1._2_1_ = s_postrans_tmp_00005587[3];
        DAT_00009234_1._3_1_ = s_postrans_tmp_00005587[4];
        DAT_00009234_1._4_1_ = s_postrans_tmp_00005587[5];
        DAT_00009234_1._5_1_ = s_postrans_tmp_00005587[6];
        DAT_00009234_1._6_1_ = s_postrans_tmp_00005587[7];
        DAT_0000923c = s_postrans_tmp_00005587[8];
        DAT_0000923c_1._0_1_ = s_postrans_tmp_00005587[9];
        DAT_0000923c_1._1_1_ = s_postrans_tmp_00005587[10];
        DAT_0000923c_1._2_1_ = s_postrans_tmp_00005587[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4017;
        _memset(&DAT_00009240,0x20,0x208);
        DAT_00009448 = s_system_dat_00005594[0];
        DAT_00009448_1._0_1_ = s_system_dat_00005594[1];
        DAT_00009448_1._1_1_ = s_system_dat_00005594[2];
        DAT_00009448_1._2_1_ = s_system_dat_00005594[3];
        DAT_00009448_1._3_1_ = s_system_dat_00005594[4];
        DAT_00009448_1._4_1_ = s_system_dat_00005594[5];
        DAT_00009448_1._5_1_ = s_system_dat_00005594[6];
        DAT_00009448_1._6_1_ = s_system_dat_00005594[7];
        DAT_00009450 = s_system_dat_00005594[8];
        DAT_00009450_1 = s_system_dat_00005594[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4054;
        _memset(&DAT_00009452,0x20,0x20a);
        DAT_0000965c = s_archive_dat_0000559f[0];
        DAT_0000965c_1._0_1_ = s_archive_dat_0000559f[1];
        DAT_0000965c_1._1_1_ = s_archive_dat_0000559f[2];
        DAT_0000965c_1._2_1_ = s_archive_dat_0000559f[3];
        DAT_0000965c_1._3_1_ = s_archive_dat_0000559f[4];
        DAT_0000965c_1._4_1_ = s_archive_dat_0000559f[5];
        DAT_0000965c_1._5_1_ = s_archive_dat_0000559f[6];
        DAT_0000965c_1._6_1_ = s_archive_dat_0000559f[7];
        DAT_00009664 = s_archive_dat_0000559f[8];
        DAT_00009664_1 = s_archive_dat_0000559f[9];
        DAT_00009666 = s_archive_dat_0000559f[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x409d;
        _memset(&DAT_00009667,0x20,0x209);
        DAT_00009870 = s_final_dat_000055ab[0];
        DAT_00009870_1._0_1_ = s_final_dat_000055ab[1];
        DAT_00009870_1._1_1_ = s_final_dat_000055ab[2];
        DAT_00009870_1._2_1_ = s_final_dat_000055ab[3];
        DAT_00009870_1._3_1_ = s_final_dat_000055ab[4];
        DAT_00009870_1._4_1_ = s_final_dat_000055ab[5];
        DAT_00009870_1._5_1_ = s_final_dat_000055ab[6];
        DAT_00009870_1._6_1_ = s_final_dat_000055ab[7];
        DAT_00009878 = s_final_dat_000055ab[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40d8;
        _memset(&DAT_00009879,0x20,0x20b);
        DAT_00009a84 = s_slautogen_dat_000055b5[0];
        DAT_00009a84_1._0_1_ = s_slautogen_dat_000055b5[1];
        DAT_00009a84_1._1_1_ = s_slautogen_dat_000055b5[2];
        DAT_00009a84_1._2_1_ = s_slautogen_dat_000055b5[3];
        DAT_00009a84_1._3_1_ = s_slautogen_dat_000055b5[4];
        DAT_00009a84_1._4_1_ = s_slautogen_dat_000055b5[5];
        DAT_00009a84_1._5_1_ = s_slautogen_dat_000055b5[6];
        DAT_00009a84_1._6_1_ = s_slautogen_dat_000055b5[7];
        DAT_00009a8c = s_slautogen_dat_000055b5[8];
        DAT_00009a8c_1._0_1_ = s_slautogen_dat_000055b5[9];
        DAT_00009a8c_1._1_1_ = s_slautogen_dat_000055b5[10];
        DAT_00009a8c_1._2_1_ = s_slautogen_dat_000055b5[0xb];
        DAT_00009a90 = s_slautogen_dat_000055b5[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x411f;
        _memset(&DAT_00009a91,0x20,0x207);
        DAT_00009c98 = s_ledger_dat_000055c3[0];
        DAT_00009c98_1._0_1_ = s_ledger_dat_000055c3[1];
        DAT_00009c98_1._1_1_ = s_ledger_dat_000055c3[2];
        DAT_00009c98_1._2_1_ = s_ledger_dat_000055c3[3];
        DAT_00009c98_1._3_1_ = s_ledger_dat_000055c3[4];
        DAT_00009c98_1._4_1_ = s_ledger_dat_000055c3[5];
        DAT_00009c98_1._5_1_ = s_ledger_dat_000055c3[6];
        DAT_00009c98_1._6_1_ = s_ledger_dat_000055c3[7];
        DAT_00009ca0 = s_ledger_dat_000055c3[8];
        DAT_00009ca0_1 = s_ledger_dat_000055c3[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x415c;
        _memset(&DAT_00009ca2,0x20,0x20a);
        DAT_00009eac = s_posting_dat_000055ce[0];
        DAT_00009eac_1._0_1_ = s_posting_dat_000055ce[1];
        DAT_00009eac_1._1_1_ = s_posting_dat_000055ce[2];
        DAT_00009eac_1._2_1_ = s_posting_dat_000055ce[3];
        DAT_00009eac_1._3_1_ = s_posting_dat_000055ce[4];
        DAT_00009eac_1._4_1_ = s_posting_dat_000055ce[5];
        DAT_00009eac_1._5_1_ = s_posting_dat_000055ce[6];
        DAT_00009eac_1._6_1_ = s_posting_dat_000055ce[7];
        DAT_00009eb4 = s_posting_dat_000055ce[8];
        DAT_00009eb4_1 = s_posting_dat_000055ce[9];
        DAT_00009eb6 = s_posting_dat_000055ce[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41a5;
        _memset(&DAT_00009eb7,0x20,0x209);
        DAT_0000a0c0 = s_batch_dat_000055da[0];
        DAT_0000a0c0_1._0_1_ = s_batch_dat_000055da[1];
        DAT_0000a0c0_1._1_1_ = s_batch_dat_000055da[2];
        DAT_0000a0c0_1._2_1_ = s_batch_dat_000055da[3];
        DAT_0000a0c0_1._3_1_ = s_batch_dat_000055da[4];
        DAT_0000a0c0_1._4_1_ = s_batch_dat_000055da[5];
        DAT_0000a0c0_1._5_1_ = s_batch_dat_000055da[6];
        DAT_0000a0c0_1._6_1_ = s_batch_dat_000055da[7];
        DAT_0000a0c8 = s_batch_dat_000055da[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41e0;
        _memset(&DAT_0000a0c9,0x20,0x20b);
        DAT_0000a2d4 = s_postings2irs_dat_000055e4[0];
        DAT_0000a2d4_1._0_1_ = s_postings2irs_dat_000055e4[1];
        DAT_0000a2d4_1._1_1_ = s_postings2irs_dat_000055e4[2];
        DAT_0000a2d4_1._2_1_ = s_postings2irs_dat_000055e4[3];
        DAT_0000a2d4_1._3_1_ = s_postings2irs_dat_000055e4[4];
        DAT_0000a2d4_1._4_1_ = s_postings2irs_dat_000055e4[5];
        DAT_0000a2d4_1._5_1_ = s_postings2irs_dat_000055e4[6];
        DAT_0000a2d4_1._6_1_ = s_postings2irs_dat_000055e4[7];
        DAT_0000a2dc = s_postings2irs_dat_000055e4[8];
        DAT_0000a2dc_1._0_1_ = s_postings2irs_dat_000055e4[9];
        DAT_0000a2dc_1._1_1_ = s_postings2irs_dat_000055e4[10];
        DAT_0000a2dc_1._2_1_ = s_postings2irs_dat_000055e4[0xb];
        DAT_0000a2dc_1._3_1_ = s_postings2irs_dat_000055e4[0xc];
        DAT_0000a2dc_1._4_1_ = s_postings2irs_dat_000055e4[0xd];
        DAT_0000a2dc_1._5_1_ = s_postings2irs_dat_000055e4[0xe];
        DAT_0000a2dc_1._6_1_ = s_postings2irs_dat_000055e4[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x421d;
        _memset(&DAT_0000a2e4,0x20,0x204);
        DAT_0000a4e8 = s_tmp_stock_dat_000055f5[0];
        DAT_0000a4e8_1._0_1_ = s_tmp_stock_dat_000055f5[1];
        DAT_0000a4e8_1._1_1_ = s_tmp_stock_dat_000055f5[2];
        DAT_0000a4e8_1._2_1_ = s_tmp_stock_dat_000055f5[3];
        DAT_0000a4e8_1._3_1_ = s_tmp_stock_dat_000055f5[4];
        DAT_0000a4e8_1._4_1_ = s_tmp_stock_dat_000055f5[5];
        DAT_0000a4e8_1._5_1_ = s_tmp_stock_dat_000055f5[6];
        DAT_0000a4e8_1._6_1_ = s_tmp_stock_dat_000055f5[7];
        DAT_0000a4f0 = s_tmp_stock_dat_000055f5[8];
        DAT_0000a4f0_1._0_1_ = s_tmp_stock_dat_000055f5[9];
        DAT_0000a4f0_1._1_1_ = s_tmp_stock_dat_000055f5[10];
        DAT_0000a4f0_1._2_1_ = s_tmp_stock_dat_000055f5[0xb];
        DAT_0000a4f4 = s_tmp_stock_dat_000055f5[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4264;
        _memset(&DAT_0000a4f5,0x20,0x207);
        DAT_0000a6fc = s_staudit_dat_00005603[0];
        DAT_0000a6fc_1._0_1_ = s_staudit_dat_00005603[1];
        DAT_0000a6fc_1._1_1_ = s_staudit_dat_00005603[2];
        DAT_0000a6fc_1._2_1_ = s_staudit_dat_00005603[3];
        DAT_0000a6fc_1._3_1_ = s_staudit_dat_00005603[4];
        DAT_0000a6fc_1._4_1_ = s_staudit_dat_00005603[5];
        DAT_0000a6fc_1._5_1_ = s_staudit_dat_00005603[6];
        DAT_0000a6fc_1._6_1_ = s_staudit_dat_00005603[7];
        DAT_0000a704 = s_staudit_dat_00005603[8];
        DAT_0000a704_1 = s_staudit_dat_00005603[9];
        DAT_0000a706 = s_staudit_dat_00005603[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42ad;
        _memset(&DAT_0000a707,0x20,0x209);
        DAT_0000a910 = s_stockctl_dat_0000560f[0];
        DAT_0000a910_1._0_1_ = s_stockctl_dat_0000560f[1];
        DAT_0000a910_1._1_1_ = s_stockctl_dat_0000560f[2];
        DAT_0000a910_1._2_1_ = s_stockctl_dat_0000560f[3];
        DAT_0000a910_1._3_1_ = s_stockctl_dat_0000560f[4];
        DAT_0000a910_1._4_1_ = s_stockctl_dat_0000560f[5];
        DAT_0000a910_1._5_1_ = s_stockctl_dat_0000560f[6];
        DAT_0000a910_1._6_1_ = s_stockctl_dat_0000560f[7];
        DAT_0000a918 = s_stockctl_dat_0000560f[8];
        DAT_0000a918_1._0_1_ = s_stockctl_dat_0000560f[9];
        DAT_0000a918_1._1_1_ = s_stockctl_dat_0000560f[10];
        DAT_0000a918_1._2_1_ = s_stockctl_dat_0000560f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42e8;
        _memset(&DAT_0000a91c,0x20,0x208);
        DAT_0000ab24 = s_salesled_dat_0000561c[0];
        DAT_0000ab24_1._0_1_ = s_salesled_dat_0000561c[1];
        DAT_0000ab24_1._1_1_ = s_salesled_dat_0000561c[2];
        DAT_0000ab24_1._2_1_ = s_salesled_dat_0000561c[3];
        DAT_0000ab24_1._3_1_ = s_salesled_dat_0000561c[4];
        DAT_0000ab24_1._4_1_ = s_salesled_dat_0000561c[5];
        DAT_0000ab24_1._5_1_ = s_salesled_dat_0000561c[6];
        DAT_0000ab24_1._6_1_ = s_salesled_dat_0000561c[7];
        DAT_0000ab2c = s_salesled_dat_0000561c[8];
        DAT_0000ab2c_1._0_1_ = s_salesled_dat_0000561c[9];
        DAT_0000ab2c_1._1_1_ = s_salesled_dat_0000561c[10];
        DAT_0000ab2c_1._2_1_ = s_salesled_dat_0000561c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4323;
        _memset(&DAT_0000ab30,0x20,0x208);
        DAT_0000ad38 = s_value_dat_00005629[0];
        DAT_0000ad38_1._0_1_ = s_value_dat_00005629[1];
        DAT_0000ad38_1._1_1_ = s_value_dat_00005629[2];
        DAT_0000ad38_1._2_1_ = s_value_dat_00005629[3];
        DAT_0000ad38_1._3_1_ = s_value_dat_00005629[4];
        DAT_0000ad38_1._4_1_ = s_value_dat_00005629[5];
        DAT_0000ad38_1._5_1_ = s_value_dat_00005629[6];
        DAT_0000ad38_1._6_1_ = s_value_dat_00005629[7];
        DAT_0000ad40 = s_value_dat_00005629[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x435e;
        _memset(&DAT_0000ad41,0x20,0x20b);
        DAT_0000af4c = s_delivery_dat_00005633[0];
        DAT_0000af4c_1._0_1_ = s_delivery_dat_00005633[1];
        DAT_0000af4c_1._1_1_ = s_delivery_dat_00005633[2];
        DAT_0000af4c_1._2_1_ = s_delivery_dat_00005633[3];
        DAT_0000af4c_1._3_1_ = s_delivery_dat_00005633[4];
        DAT_0000af4c_1._4_1_ = s_delivery_dat_00005633[5];
        DAT_0000af4c_1._5_1_ = s_delivery_dat_00005633[6];
        DAT_0000af4c_1._6_1_ = s_delivery_dat_00005633[7];
        DAT_0000af54 = s_delivery_dat_00005633[8];
        DAT_0000af54_1._0_1_ = s_delivery_dat_00005633[9];
        DAT_0000af54_1._1_1_ = s_delivery_dat_00005633[10];
        DAT_0000af54_1._2_1_ = s_delivery_dat_00005633[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4399;
        _memset(&DAT_0000af58,0x20,0x208);
        DAT_0000b160 = s_analysis_dat_00005640[0];
        DAT_0000b160_1._0_1_ = s_analysis_dat_00005640[1];
        DAT_0000b160_1._1_1_ = s_analysis_dat_00005640[2];
        DAT_0000b160_1._2_1_ = s_analysis_dat_00005640[3];
        DAT_0000b160_1._3_1_ = s_analysis_dat_00005640[4];
        DAT_0000b160_1._4_1_ = s_analysis_dat_00005640[5];
        DAT_0000b160_1._5_1_ = s_analysis_dat_00005640[6];
        DAT_0000b160_1._6_1_ = s_analysis_dat_00005640[7];
        DAT_0000b168 = s_analysis_dat_00005640[8];
        DAT_0000b168_1._0_1_ = s_analysis_dat_00005640[9];
        DAT_0000b168_1._1_1_ = s_analysis_dat_00005640[10];
        DAT_0000b168_1._2_1_ = s_analysis_dat_00005640[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43d4;
        _memset(&DAT_0000b16c,0x20,0x208);
        DAT_0000b374 = s_invoice_dat_0000564d[0];
        DAT_0000b374_1._0_1_ = s_invoice_dat_0000564d[1];
        DAT_0000b374_1._1_1_ = s_invoice_dat_0000564d[2];
        DAT_0000b374_1._2_1_ = s_invoice_dat_0000564d[3];
        DAT_0000b374_1._3_1_ = s_invoice_dat_0000564d[4];
        DAT_0000b374_1._4_1_ = s_invoice_dat_0000564d[5];
        DAT_0000b374_1._5_1_ = s_invoice_dat_0000564d[6];
        DAT_0000b374_1._6_1_ = s_invoice_dat_0000564d[7];
        DAT_0000b37c = s_invoice_dat_0000564d[8];
        DAT_0000b37c_1 = s_invoice_dat_0000564d[9];
        DAT_0000b37e = s_invoice_dat_0000564d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x441d;
        _memset(&DAT_0000b37f,0x20,0x209);
        DAT_0000b588 = s_delinvno_dat_00005659[0];
        DAT_0000b588_1._0_1_ = s_delinvno_dat_00005659[1];
        DAT_0000b588_1._1_1_ = s_delinvno_dat_00005659[2];
        DAT_0000b588_1._2_1_ = s_delinvno_dat_00005659[3];
        DAT_0000b588_1._3_1_ = s_delinvno_dat_00005659[4];
        DAT_0000b588_1._4_1_ = s_delinvno_dat_00005659[5];
        DAT_0000b588_1._5_1_ = s_delinvno_dat_00005659[6];
        DAT_0000b588_1._6_1_ = s_delinvno_dat_00005659[7];
        DAT_0000b590 = s_delinvno_dat_00005659[8];
        DAT_0000b590_1._0_1_ = s_delinvno_dat_00005659[9];
        DAT_0000b590_1._1_1_ = s_delinvno_dat_00005659[10];
        DAT_0000b590_1._2_1_ = s_delinvno_dat_00005659[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4458;
        _memset(&DAT_0000b594,0x20,0x208);
        DAT_0000b79c = s_openitm2_dat_00005666[0];
        DAT_0000b79c_1._0_1_ = s_openitm2_dat_00005666[1];
        DAT_0000b79c_1._1_1_ = s_openitm2_dat_00005666[2];
        DAT_0000b79c_1._2_1_ = s_openitm2_dat_00005666[3];
        DAT_0000b79c_1._3_1_ = s_openitm2_dat_00005666[4];
        DAT_0000b79c_1._4_1_ = s_openitm2_dat_00005666[5];
        DAT_0000b79c_1._5_1_ = s_openitm2_dat_00005666[6];
        DAT_0000b79c_1._6_1_ = s_openitm2_dat_00005666[7];
        DAT_0000b7a4 = s_openitm2_dat_00005666[8];
        DAT_0000b7a4_1._0_1_ = s_openitm2_dat_00005666[9];
        DAT_0000b7a4_1._1_1_ = s_openitm2_dat_00005666[10];
        DAT_0000b7a4_1._2_1_ = s_openitm2_dat_00005666[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4493;
        _memset(&DAT_0000b7a8,0x20,0x208);
        DAT_0000b9b0 = s_openitm3_dat_00005673[0];
        DAT_0000b9b0_1._0_1_ = s_openitm3_dat_00005673[1];
        DAT_0000b9b0_1._1_1_ = s_openitm3_dat_00005673[2];
        DAT_0000b9b0_1._2_1_ = s_openitm3_dat_00005673[3];
        DAT_0000b9b0_1._3_1_ = s_openitm3_dat_00005673[4];
        DAT_0000b9b0_1._4_1_ = s_openitm3_dat_00005673[5];
        DAT_0000b9b0_1._5_1_ = s_openitm3_dat_00005673[6];
        DAT_0000b9b0_1._6_1_ = s_openitm3_dat_00005673[7];
        DAT_0000b9b8 = s_openitm3_dat_00005673[8];
        DAT_0000b9b8_1._0_1_ = s_openitm3_dat_00005673[9];
        DAT_0000b9b8_1._1_1_ = s_openitm3_dat_00005673[10];
        DAT_0000b9b8_1._2_1_ = s_openitm3_dat_00005673[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44ce;
        _memset(&DAT_0000b9bc,0x20,0x208);
        DAT_0000bbc4 = s_oisort_wrk_00005680[0];
        DAT_0000bbc4_1._0_1_ = s_oisort_wrk_00005680[1];
        DAT_0000bbc4_1._1_1_ = s_oisort_wrk_00005680[2];
        DAT_0000bbc4_1._2_1_ = s_oisort_wrk_00005680[3];
        DAT_0000bbc4_1._3_1_ = s_oisort_wrk_00005680[4];
        DAT_0000bbc4_1._4_1_ = s_oisort_wrk_00005680[5];
        DAT_0000bbc4_1._5_1_ = s_oisort_wrk_00005680[6];
        DAT_0000bbc4_1._6_1_ = s_oisort_wrk_00005680[7];
        DAT_0000bbcc = s_oisort_wrk_00005680[8];
        DAT_0000bbcc_1 = s_oisort_wrk_00005680[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x450b;
        _memset(&DAT_0000bbce,0x20,0x20a);
        DAT_0000bdd8 = s_work_tmp_0000568b[0];
        DAT_0000bdd8_1._0_1_ = s_work_tmp_0000568b[1];
        DAT_0000bdd8_1._1_1_ = s_work_tmp_0000568b[2];
        DAT_0000bdd8_1._2_1_ = s_work_tmp_0000568b[3];
        DAT_0000bdd8_1._3_1_ = s_work_tmp_0000568b[4];
        DAT_0000bdd8_1._4_1_ = s_work_tmp_0000568b[5];
        DAT_0000bdd8_1._5_1_ = s_work_tmp_0000568b[6];
        DAT_0000bdd8_1._6_1_ = s_work_tmp_0000568b[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x453a;
        _memset(&DAT_0000bde0,0x20,0x20c);
        DAT_0000bfec = s_purchled_dat_00005694[0];
        DAT_0000bfec_1._0_1_ = s_purchled_dat_00005694[1];
        DAT_0000bfec_1._1_1_ = s_purchled_dat_00005694[2];
        DAT_0000bfec_1._2_1_ = s_purchled_dat_00005694[3];
        DAT_0000bfec_1._3_1_ = s_purchled_dat_00005694[4];
        DAT_0000bfec_1._4_1_ = s_purchled_dat_00005694[5];
        DAT_0000bfec_1._5_1_ = s_purchled_dat_00005694[6];
        DAT_0000bfec_1._6_1_ = s_purchled_dat_00005694[7];
        DAT_0000bff4 = s_purchled_dat_00005694[8];
        DAT_0000bff4_1._0_1_ = s_purchled_dat_00005694[9];
        DAT_0000bff4_1._1_1_ = s_purchled_dat_00005694[10];
        DAT_0000bff4_1._2_1_ = s_purchled_dat_00005694[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4575;
        _memset(&DAT_0000bff8,0x20,0x208);
        DAT_0000c200 = s_delfolio_dat_000056a1[0];
        DAT_0000c200_1._0_1_ = s_delfolio_dat_000056a1[1];
        DAT_0000c200_1._1_1_ = s_delfolio_dat_000056a1[2];
        DAT_0000c200_1._2_1_ = s_delfolio_dat_000056a1[3];
        DAT_0000c200_1._3_1_ = s_delfolio_dat_000056a1[4];
        DAT_0000c200_1._4_1_ = s_delfolio_dat_000056a1[5];
        DAT_0000c200_1._5_1_ = s_delfolio_dat_000056a1[6];
        DAT_0000c200_1._6_1_ = s_delfolio_dat_000056a1[7];
        DAT_0000c208 = s_delfolio_dat_000056a1[8];
        DAT_0000c208_1._0_1_ = s_delfolio_dat_000056a1[9];
        DAT_0000c208_1._1_1_ = s_delfolio_dat_000056a1[10];
        DAT_0000c208_1._2_1_ = s_delfolio_dat_000056a1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45b0;
        _memset(&DAT_0000c20c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45cd;
        _memset(&DAT_0000c414,0x20,0x214);
        DAT_0000c628 = s_pinvoice_dat_000056ae[0];
        DAT_0000c628_1._0_1_ = s_pinvoice_dat_000056ae[1];
        DAT_0000c628_1._1_1_ = s_pinvoice_dat_000056ae[2];
        DAT_0000c628_1._2_1_ = s_pinvoice_dat_000056ae[3];
        DAT_0000c628_1._3_1_ = s_pinvoice_dat_000056ae[4];
        DAT_0000c628_1._4_1_ = s_pinvoice_dat_000056ae[5];
        DAT_0000c628_1._5_1_ = s_pinvoice_dat_000056ae[6];
        DAT_0000c628_1._6_1_ = s_pinvoice_dat_000056ae[7];
        DAT_0000c630 = s_pinvoice_dat_000056ae[8];
        DAT_0000c630_1._0_1_ = s_pinvoice_dat_000056ae[9];
        DAT_0000c630_1._1_1_ = s_pinvoice_dat_000056ae[10];
        DAT_0000c630_1._2_1_ = s_pinvoice_dat_000056ae[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4608;
        _memset(&DAT_0000c634,0x20,0x208);
        DAT_0000c83c = s_poisort_wrk_000056bb[0];
        DAT_0000c83c_1._0_1_ = s_poisort_wrk_000056bb[1];
        DAT_0000c83c_1._1_1_ = s_poisort_wrk_000056bb[2];
        DAT_0000c83c_1._2_1_ = s_poisort_wrk_000056bb[3];
        DAT_0000c83c_1._3_1_ = s_poisort_wrk_000056bb[4];
        DAT_0000c83c_1._4_1_ = s_poisort_wrk_000056bb[5];
        DAT_0000c83c_1._5_1_ = s_poisort_wrk_000056bb[6];
        DAT_0000c83c_1._6_1_ = s_poisort_wrk_000056bb[7];
        DAT_0000c844 = s_poisort_wrk_000056bb[8];
        DAT_0000c844_1 = s_poisort_wrk_000056bb[9];
        DAT_0000c846 = s_poisort_wrk_000056bb[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4651;
        _memset(&DAT_0000c847,0x20,0x209);
        DAT_0000ca50 = s_openitm4_dat_000056c7[0];
        DAT_0000ca50_1._0_1_ = s_openitm4_dat_000056c7[1];
        DAT_0000ca50_1._1_1_ = s_openitm4_dat_000056c7[2];
        DAT_0000ca50_1._2_1_ = s_openitm4_dat_000056c7[3];
        DAT_0000ca50_1._3_1_ = s_openitm4_dat_000056c7[4];
        DAT_0000ca50_1._4_1_ = s_openitm4_dat_000056c7[5];
        DAT_0000ca50_1._5_1_ = s_openitm4_dat_000056c7[6];
        DAT_0000ca50_1._6_1_ = s_openitm4_dat_000056c7[7];
        DAT_0000ca58 = s_openitm4_dat_000056c7[8];
        DAT_0000ca58_1._0_1_ = s_openitm4_dat_000056c7[9];
        DAT_0000ca58_1._1_1_ = s_openitm4_dat_000056c7[10];
        DAT_0000ca58_1._2_1_ = s_openitm4_dat_000056c7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x468c;
        _memset(&DAT_0000ca5c,0x20,0x208);
        DAT_0000cc64 = s_openitm5_dat_000056d4[0];
        DAT_0000cc64_1._0_1_ = s_openitm5_dat_000056d4[1];
        DAT_0000cc64_1._1_1_ = s_openitm5_dat_000056d4[2];
        DAT_0000cc64_1._2_1_ = s_openitm5_dat_000056d4[3];
        DAT_0000cc64_1._3_1_ = s_openitm5_dat_000056d4[4];
        DAT_0000cc64_1._4_1_ = s_openitm5_dat_000056d4[5];
        DAT_0000cc64_1._5_1_ = s_openitm5_dat_000056d4[6];
        DAT_0000cc64_1._6_1_ = s_openitm5_dat_000056d4[7];
        DAT_0000cc6c = s_openitm5_dat_000056d4[8];
        DAT_0000cc6c_1._0_1_ = s_openitm5_dat_000056d4[9];
        DAT_0000cc6c_1._1_1_ = s_openitm5_dat_000056d4[10];
        DAT_0000cc6c_1._2_1_ = s_openitm5_dat_000056d4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46c7;
        _memset(&DAT_0000cc70,0x20,0x208);
        DAT_0000ce78 = s_plautogen_dat_000056e1[0];
        DAT_0000ce78_1._0_1_ = s_plautogen_dat_000056e1[1];
        DAT_0000ce78_1._1_1_ = s_plautogen_dat_000056e1[2];
        DAT_0000ce78_1._2_1_ = s_plautogen_dat_000056e1[3];
        DAT_0000ce78_1._3_1_ = s_plautogen_dat_000056e1[4];
        DAT_0000ce78_1._4_1_ = s_plautogen_dat_000056e1[5];
        DAT_0000ce78_1._5_1_ = s_plautogen_dat_000056e1[6];
        DAT_0000ce78_1._6_1_ = s_plautogen_dat_000056e1[7];
        DAT_0000ce80 = s_plautogen_dat_000056e1[8];
        DAT_0000ce80_1._0_1_ = s_plautogen_dat_000056e1[9];
        DAT_0000ce80_1._1_1_ = s_plautogen_dat_000056e1[10];
        DAT_0000ce80_1._2_1_ = s_plautogen_dat_000056e1[0xb];
        DAT_0000ce84 = s_plautogen_dat_000056e1[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x470e;
        _memset(&DAT_0000ce85,0x20,0x207);
        DAT_0000d08c = s_bostkitm_dat_000056ef[0];
        DAT_0000d08c_1._0_1_ = s_bostkitm_dat_000056ef[1];
        DAT_0000d08c_1._1_1_ = s_bostkitm_dat_000056ef[2];
        DAT_0000d08c_1._2_1_ = s_bostkitm_dat_000056ef[3];
        DAT_0000d08c_1._3_1_ = s_bostkitm_dat_000056ef[4];
        DAT_0000d08c_1._4_1_ = s_bostkitm_dat_000056ef[5];
        DAT_0000d08c_1._5_1_ = s_bostkitm_dat_000056ef[6];
        DAT_0000d08c_1._6_1_ = s_bostkitm_dat_000056ef[7];
        DAT_0000d094 = s_bostkitm_dat_000056ef[8];
        DAT_0000d094_1._0_1_ = s_bostkitm_dat_000056ef[9];
        DAT_0000d094_1._1_1_ = s_bostkitm_dat_000056ef[10];
        DAT_0000d094_1._2_1_ = s_bostkitm_dat_000056ef[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4749;
        _memset(&DAT_0000d098,0x20,0x208);
        DAT_0000d2a0 = s_pay_dat_000056fc[0];
        DAT_0000d2a0_1._0_1_ = s_pay_dat_000056fc[1];
        DAT_0000d2a0_1._1_1_ = s_pay_dat_000056fc[2];
        DAT_0000d2a0_1._2_1_ = s_pay_dat_000056fc[3];
        DAT_0000d2a4 = s_pay_dat_000056fc[4];
        DAT_0000d2a4_1 = s_pay_dat_000056fc[5];
        DAT_0000d2a6 = s_pay_dat_000056fc[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4790;
        _memset(&DAT_0000d2a7,0x20,0x20d);
        DAT_0000d4b4 = s_cheque_dat_00005704[0];
        DAT_0000d4b4_1._0_1_ = s_cheque_dat_00005704[1];
        DAT_0000d4b4_1._1_1_ = s_cheque_dat_00005704[2];
        DAT_0000d4b4_1._2_1_ = s_cheque_dat_00005704[3];
        DAT_0000d4b4_1._3_1_ = s_cheque_dat_00005704[4];
        DAT_0000d4b4_1._4_1_ = s_cheque_dat_00005704[5];
        DAT_0000d4b4_1._5_1_ = s_cheque_dat_00005704[6];
        DAT_0000d4b4_1._6_1_ = s_cheque_dat_00005704[7];
        DAT_0000d4bc = s_cheque_dat_00005704[8];
        DAT_0000d4bc_1 = s_cheque_dat_00005704[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47cd;
        _memset(&DAT_0000d4be,0x20,0x20a);
        DAT_0000d6c8 = s_irsacnts_dat_0000570f[0];
        DAT_0000d6c8_1._0_1_ = s_irsacnts_dat_0000570f[1];
        DAT_0000d6c8_1._1_1_ = s_irsacnts_dat_0000570f[2];
        DAT_0000d6c8_1._2_1_ = s_irsacnts_dat_0000570f[3];
        DAT_0000d6c8_1._3_1_ = s_irsacnts_dat_0000570f[4];
        DAT_0000d6c8_1._4_1_ = s_irsacnts_dat_0000570f[5];
        DAT_0000d6c8_1._5_1_ = s_irsacnts_dat_0000570f[6];
        DAT_0000d6c8_1._6_1_ = s_irsacnts_dat_0000570f[7];
        DAT_0000d6d0 = s_irsacnts_dat_0000570f[8];
        DAT_0000d6d0_1._0_1_ = s_irsacnts_dat_0000570f[9];
        DAT_0000d6d0_1._1_1_ = s_irsacnts_dat_0000570f[10];
        DAT_0000d6d0_1._2_1_ = s_irsacnts_dat_0000570f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4808;
        _memset(&DAT_0000d6d4,0x20,0x208);
        DAT_0000d8dc = s_irsdflt_dat_0000571c[0];
        DAT_0000d8dc_1._0_1_ = s_irsdflt_dat_0000571c[1];
        DAT_0000d8dc_1._1_1_ = s_irsdflt_dat_0000571c[2];
        DAT_0000d8dc_1._2_1_ = s_irsdflt_dat_0000571c[3];
        DAT_0000d8dc_1._3_1_ = s_irsdflt_dat_0000571c[4];
        DAT_0000d8dc_1._4_1_ = s_irsdflt_dat_0000571c[5];
        DAT_0000d8dc_1._5_1_ = s_irsdflt_dat_0000571c[6];
        DAT_0000d8dc_1._6_1_ = s_irsdflt_dat_0000571c[7];
        DAT_0000d8e4 = s_irsdflt_dat_0000571c[8];
        DAT_0000d8e4_1 = s_irsdflt_dat_0000571c[9];
        DAT_0000d8e6 = s_irsdflt_dat_0000571c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4851;
        _memset(&DAT_0000d8e7,0x20,0x209);
        DAT_0000daf0 = s_irspost_dat_00005728[0];
        DAT_0000daf0_1._0_1_ = s_irspost_dat_00005728[1];
        DAT_0000daf0_1._1_1_ = s_irspost_dat_00005728[2];
        DAT_0000daf0_1._2_1_ = s_irspost_dat_00005728[3];
        DAT_0000daf0_1._3_1_ = s_irspost_dat_00005728[4];
        DAT_0000daf0_1._4_1_ = s_irspost_dat_00005728[5];
        DAT_0000daf0_1._5_1_ = s_irspost_dat_00005728[6];
        DAT_0000daf0_1._6_1_ = s_irspost_dat_00005728[7];
        DAT_0000daf8 = s_irspost_dat_00005728[8];
        DAT_0000daf8_1 = s_irspost_dat_00005728[9];
        DAT_0000dafa = s_irspost_dat_00005728[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x489a;
        _memset(&DAT_0000dafb,0x20,0x209);
        DAT_0000dd04 = s_irsfinal_dat_00005734[0];
        DAT_0000dd04_1._0_1_ = s_irsfinal_dat_00005734[1];
        DAT_0000dd04_1._1_1_ = s_irsfinal_dat_00005734[2];
        DAT_0000dd04_1._2_1_ = s_irsfinal_dat_00005734[3];
        DAT_0000dd04_1._3_1_ = s_irsfinal_dat_00005734[4];
        DAT_0000dd04_1._4_1_ = s_irsfinal_dat_00005734[5];
        DAT_0000dd04_1._5_1_ = s_irsfinal_dat_00005734[6];
        DAT_0000dd04_1._6_1_ = s_irsfinal_dat_00005734[7];
        DAT_0000dd0c = s_irsfinal_dat_00005734[8];
        DAT_0000dd0c_1._0_1_ = s_irsfinal_dat_00005734[9];
        DAT_0000dd0c_1._1_1_ = s_irsfinal_dat_00005734[10];
        DAT_0000dd0c_1._2_1_ = s_irsfinal_dat_00005734[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48d5;
        _memset(&DAT_0000dd10,0x20,0x208);
        DAT_0000df18 = s_postsort_dat_00005741[0];
        DAT_0000df18_1._0_1_ = s_postsort_dat_00005741[1];
        DAT_0000df18_1._1_1_ = s_postsort_dat_00005741[2];
        DAT_0000df18_1._2_1_ = s_postsort_dat_00005741[3];
        DAT_0000df18_1._3_1_ = s_postsort_dat_00005741[4];
        DAT_0000df18_1._4_1_ = s_postsort_dat_00005741[5];
        DAT_0000df18_1._5_1_ = s_postsort_dat_00005741[6];
        DAT_0000df18_1._6_1_ = s_postsort_dat_00005741[7];
        DAT_0000df20 = s_postsort_dat_00005741[8];
        DAT_0000df20_1._0_1_ = s_postsort_dat_00005741[9];
        DAT_0000df20_1._1_1_ = s_postsort_dat_00005741[10];
        DAT_0000df20_1._2_1_ = s_postsort_dat_00005741[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4910;
        _memset(&DAT_0000df24,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4923;
        _cob_move(&_c_41,&_otm5LD__f_458);
        DAT_0000e12e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4940;
        _memset(&_otm5LD__b_460,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x495a;
        _memset(&DAT_0000e148,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4974;
        _memset(&DAT_0000e14b,0x20,0xd);
        _otm5LD__b_468 = s_SY001_System_1_read_err___0000574e[0];
        _otm5LD__b_468_1._0_1_ = s_SY001_System_1_read_err___0000574e[1];
        _otm5LD__b_468_1._1_1_ = s_SY001_System_1_read_err___0000574e[2];
        _otm5LD__b_468_1._2_1_ = s_SY001_System_1_read_err___0000574e[3];
        _otm5LD__b_468_1._3_1_ = s_SY001_System_1_read_err___0000574e[4];
        _otm5LD__b_468_1._4_1_ = s_SY001_System_1_read_err___0000574e[5];
        _otm5LD__b_468_1._5_1_ = s_SY001_System_1_read_err___0000574e[6];
        _otm5LD__b_468_1._6_1_ = s_SY001_System_1_read_err___0000574e[7];
        DAT_0000e168 = s_SY001_System_1_read_err___0000574e[8];
        DAT_0000e168_1._0_1_ = s_SY001_System_1_read_err___0000574e[9];
        DAT_0000e168_1._1_1_ = s_SY001_System_1_read_err___0000574e[10];
        DAT_0000e168_1._2_1_ = s_SY001_System_1_read_err___0000574e[0xb];
        DAT_0000e168_1._3_1_ = s_SY001_System_1_read_err___0000574e[0xc];
        DAT_0000e168_1._4_1_ = s_SY001_System_1_read_err___0000574e[0xd];
        DAT_0000e168_1._5_1_ = s_SY001_System_1_read_err___0000574e[0xe];
        DAT_0000e168_1._6_1_ = s_SY001_System_1_read_err___0000574e[0xf];
        DAT_0000e170 = s_SY001_System_1_read_err___0000574e[0x10];
        DAT_0000e170_1._0_1_ = s_SY001_System_1_read_err___0000574e[0x11];
        DAT_0000e170_1._1_1_ = s_SY001_System_1_read_err___0000574e[0x12];
        DAT_0000e170_1._2_1_ = s_SY001_System_1_read_err___0000574e[0x13];
        DAT_0000e170_1._3_1_ = s_SY001_System_1_read_err___0000574e[0x14];
        DAT_0000e170_1._4_1_ = s_SY001_System_1_read_err___0000574e[0x15];
        DAT_0000e170_1._5_1_ = s_SY001_System_1_read_err___0000574e[0x16];
        DAT_0000e170_1._6_1_ = s_SY001_System_1_read_err___0000574e[0x17];
        DAT_0000e178 = s_SY001_System_1_read_err___0000574e[0x18];
        DAT_0000e178_1 = s_SY001_System_1_read_err___0000574e[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49c8;
        _memcpy(&DAT_0000e17a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49e4;
        _memcpy(&DAT_0000e1b5,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a03;
        _memcpy(&DAT_0000e1f3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e216 = s_SY008_Note_message___Hit_return_00005808[0];
        DAT_0000e216_1._0_1_ = s_SY008_Note_message___Hit_return_00005808[1];
        DAT_0000e216_1._1_1_ = s_SY008_Note_message___Hit_return_00005808[2];
        DAT_0000e216_1._2_1_ = s_SY008_Note_message___Hit_return_00005808[3];
        DAT_0000e216_1._3_1_ = s_SY008_Note_message___Hit_return_00005808[4];
        DAT_0000e216_1._4_1_ = s_SY008_Note_message___Hit_return_00005808[5];
        DAT_0000e216_1._5_1_ = s_SY008_Note_message___Hit_return_00005808[6];
        DAT_0000e216_1._6_1_ = s_SY008_Note_message___Hit_return_00005808[7];
        DAT_0000e21e = s_SY008_Note_message___Hit_return_00005808[8];
        DAT_0000e21e_1._0_1_ = s_SY008_Note_message___Hit_return_00005808[9];
        DAT_0000e21e_1._1_1_ = s_SY008_Note_message___Hit_return_00005808[10];
        DAT_0000e21e_1._2_1_ = s_SY008_Note_message___Hit_return_00005808[0xb];
        DAT_0000e21e_1._3_1_ = s_SY008_Note_message___Hit_return_00005808[0xc];
        DAT_0000e21e_1._4_1_ = s_SY008_Note_message___Hit_return_00005808[0xd];
        DAT_0000e21e_1._5_1_ = s_SY008_Note_message___Hit_return_00005808[0xe];
        DAT_0000e21e_1._6_1_ = s_SY008_Note_message___Hit_return_00005808[0xf];
        DAT_0000e226 = s_SY008_Note_message___Hit_return_00005808[0x10];
        DAT_0000e226_1._0_1_ = s_SY008_Note_message___Hit_return_00005808[0x11];
        DAT_0000e226_1._1_1_ = s_SY008_Note_message___Hit_return_00005808[0x12];
        DAT_0000e226_1._2_1_ = s_SY008_Note_message___Hit_return_00005808[0x13];
        DAT_0000e226_1._3_1_ = s_SY008_Note_message___Hit_return_00005808[0x14];
        DAT_0000e226_1._4_1_ = s_SY008_Note_message___Hit_return_00005808[0x15];
        DAT_0000e226_1._5_1_ = s_SY008_Note_message___Hit_return_00005808[0x16];
        DAT_0000e226_1._6_1_ = s_SY008_Note_message___Hit_return_00005808[0x17];
        DAT_0000e22e = s_SY008_Note_message___Hit_return_00005808[0x18];
        DAT_0000e22e_1._0_1_ = s_SY008_Note_message___Hit_return_00005808[0x19];
        DAT_0000e22e_1._1_1_ = s_SY008_Note_message___Hit_return_00005808[0x1a];
        DAT_0000e22e_1._2_1_ = s_SY008_Note_message___Hit_return_00005808[0x1b];
        DAT_0000e232 = s_SY008_Note_message___Hit_return_00005808[0x1c];
        DAT_0000e232_1 = s_SY008_Note_message___Hit_return_00005808[0x1d];
        DAT_0000e234 = s_SY008_Note_message___Hit_return_00005808[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a72;
        _memcpy(&DAT_0000e235,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a91;
        _memcpy(&DAT_0000e26a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e290 = s_PL910_Duplicate_key_s_found___00005885[0];
        DAT_0000e290_1._0_1_ = s_PL910_Duplicate_key_s_found___00005885[1];
        DAT_0000e290_1._1_1_ = s_PL910_Duplicate_key_s_found___00005885[2];
        DAT_0000e290_1._2_1_ = s_PL910_Duplicate_key_s_found___00005885[3];
        DAT_0000e290_1._3_1_ = s_PL910_Duplicate_key_s_found___00005885[4];
        DAT_0000e290_1._4_1_ = s_PL910_Duplicate_key_s_found___00005885[5];
        DAT_0000e290_1._5_1_ = s_PL910_Duplicate_key_s_found___00005885[6];
        DAT_0000e290_1._6_1_ = s_PL910_Duplicate_key_s_found___00005885[7];
        DAT_0000e298 = s_PL910_Duplicate_key_s_found___00005885[8];
        DAT_0000e298_1._0_1_ = s_PL910_Duplicate_key_s_found___00005885[9];
        DAT_0000e298_1._1_1_ = s_PL910_Duplicate_key_s_found___00005885[10];
        DAT_0000e298_1._2_1_ = s_PL910_Duplicate_key_s_found___00005885[0xb];
        DAT_0000e298_1._3_1_ = s_PL910_Duplicate_key_s_found___00005885[0xc];
        DAT_0000e298_1._4_1_ = s_PL910_Duplicate_key_s_found___00005885[0xd];
        DAT_0000e298_1._5_1_ = s_PL910_Duplicate_key_s_found___00005885[0xe];
        DAT_0000e298_1._6_1_ = s_PL910_Duplicate_key_s_found___00005885[0xf];
        DAT_0000e2a0 = s_PL910_Duplicate_key_s_found___00005885[0x10];
        DAT_0000e2a0_1._0_1_ = s_PL910_Duplicate_key_s_found___00005885[0x11];
        DAT_0000e2a0_1._1_1_ = s_PL910_Duplicate_key_s_found___00005885[0x12];
        DAT_0000e2a0_1._2_1_ = s_PL910_Duplicate_key_s_found___00005885[0x13];
        DAT_0000e2a0_1._3_1_ = s_PL910_Duplicate_key_s_found___00005885[0x14];
        DAT_0000e2a0_1._4_1_ = s_PL910_Duplicate_key_s_found___00005885[0x15];
        DAT_0000e2a0_1._5_1_ = s_PL910_Duplicate_key_s_found___00005885[0x16];
        DAT_0000e2a0_1._6_1_ = s_PL910_Duplicate_key_s_found___00005885[0x17];
        DAT_0000e2a8 = s_PL910_Duplicate_key_s_found___00005885[0x18];
        DAT_0000e2a8_1._0_1_ = s_PL910_Duplicate_key_s_found___00005885[0x19];
        DAT_0000e2a8_1._1_1_ = s_PL910_Duplicate_key_s_found___00005885[0x1a];
        DAT_0000e2a8_1._2_1_ = s_PL910_Duplicate_key_s_found___00005885[0x1b];
        DAT_0000e2ac = s_PL910_Duplicate_key_s_found___00005885[0x1c];
        DAT_0000e2ac_1 = s_PL910_Duplicate_key_s_found___00005885[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4af4;
        _memcpy(&DAT_0000e2ae,"PL911 Error on otm5MT processing       ",0x27);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b13;
        _memcpy(&DAT_0000e2d5,"PL912 Error opening OTM5 File =     ",0x24);
        DAT_0000e2f9 = s_PL913_Error_on_reading_file___000058f1[0];
        DAT_0000e2f9_1._0_1_ = s_PL913_Error_on_reading_file___000058f1[1];
        DAT_0000e2f9_1._1_1_ = s_PL913_Error_on_reading_file___000058f1[2];
        DAT_0000e2f9_1._2_1_ = s_PL913_Error_on_reading_file___000058f1[3];
        DAT_0000e2f9_1._3_1_ = s_PL913_Error_on_reading_file___000058f1[4];
        DAT_0000e2f9_1._4_1_ = s_PL913_Error_on_reading_file___000058f1[5];
        DAT_0000e2f9_1._5_1_ = s_PL913_Error_on_reading_file___000058f1[6];
        DAT_0000e2f9_1._6_1_ = s_PL913_Error_on_reading_file___000058f1[7];
        DAT_0000e301 = s_PL913_Error_on_reading_file___000058f1[8];
        DAT_0000e301_1._0_1_ = s_PL913_Error_on_reading_file___000058f1[9];
        DAT_0000e301_1._1_1_ = s_PL913_Error_on_reading_file___000058f1[10];
        DAT_0000e301_1._2_1_ = s_PL913_Error_on_reading_file___000058f1[0xb];
        DAT_0000e301_1._3_1_ = s_PL913_Error_on_reading_file___000058f1[0xc];
        DAT_0000e301_1._4_1_ = s_PL913_Error_on_reading_file___000058f1[0xd];
        DAT_0000e301_1._5_1_ = s_PL913_Error_on_reading_file___000058f1[0xe];
        DAT_0000e301_1._6_1_ = s_PL913_Error_on_reading_file___000058f1[0xf];
        DAT_0000e309 = s_PL913_Error_on_reading_file___000058f1[0x10];
        DAT_0000e309_1._0_1_ = s_PL913_Error_on_reading_file___000058f1[0x11];
        DAT_0000e309_1._1_1_ = s_PL913_Error_on_reading_file___000058f1[0x12];
        DAT_0000e309_1._2_1_ = s_PL913_Error_on_reading_file___000058f1[0x13];
        DAT_0000e309_1._3_1_ = s_PL913_Error_on_reading_file___000058f1[0x14];
        DAT_0000e309_1._4_1_ = s_PL913_Error_on_reading_file___000058f1[0x15];
        DAT_0000e309_1._5_1_ = s_PL913_Error_on_reading_file___000058f1[0x16];
        DAT_0000e309_1._6_1_ = s_PL913_Error_on_reading_file___000058f1[0x17];
        DAT_0000e311 = s_PL913_Error_on_reading_file___000058f1[0x18];
        DAT_0000e311_1._0_1_ = s_PL913_Error_on_reading_file___000058f1[0x19];
        DAT_0000e311_1._1_1_ = s_PL913_Error_on_reading_file___000058f1[0x1a];
        DAT_0000e311_1._2_1_ = s_PL913_Error_on_reading_file___000058f1[0x1b];
        DAT_0000e315 = s_PL913_Error_on_reading_file___000058f1[0x1c];
        DAT_0000e315_1 = s_PL913_Error_on_reading_file___000058f1[0x1d];
        DAT_0000e317 = s_PL914_Error_on_writing_table___00005910[0];
        DAT_0000e317_1._0_1_ = s_PL914_Error_on_writing_table___00005910[1];
        DAT_0000e317_1._1_1_ = s_PL914_Error_on_writing_table___00005910[2];
        DAT_0000e317_1._2_1_ = s_PL914_Error_on_writing_table___00005910[3];
        DAT_0000e317_1._3_1_ = s_PL914_Error_on_writing_table___00005910[4];
        DAT_0000e317_1._4_1_ = s_PL914_Error_on_writing_table___00005910[5];
        DAT_0000e317_1._5_1_ = s_PL914_Error_on_writing_table___00005910[6];
        DAT_0000e317_1._6_1_ = s_PL914_Error_on_writing_table___00005910[7];
        DAT_0000e31f = s_PL914_Error_on_writing_table___00005910[8];
        DAT_0000e31f_1._0_1_ = s_PL914_Error_on_writing_table___00005910[9];
        DAT_0000e31f_1._1_1_ = s_PL914_Error_on_writing_table___00005910[10];
        DAT_0000e31f_1._2_1_ = s_PL914_Error_on_writing_table___00005910[0xb];
        DAT_0000e31f_1._3_1_ = s_PL914_Error_on_writing_table___00005910[0xc];
        DAT_0000e31f_1._4_1_ = s_PL914_Error_on_writing_table___00005910[0xd];
        DAT_0000e31f_1._5_1_ = s_PL914_Error_on_writing_table___00005910[0xe];
        DAT_0000e31f_1._6_1_ = s_PL914_Error_on_writing_table___00005910[0xf];
        DAT_0000e327 = s_PL914_Error_on_writing_table___00005910[0x10];
        DAT_0000e327_1._0_1_ = s_PL914_Error_on_writing_table___00005910[0x11];
        DAT_0000e327_1._1_1_ = s_PL914_Error_on_writing_table___00005910[0x12];
        DAT_0000e327_1._2_1_ = s_PL914_Error_on_writing_table___00005910[0x13];
        DAT_0000e327_1._3_1_ = s_PL914_Error_on_writing_table___00005910[0x14];
        DAT_0000e327_1._4_1_ = s_PL914_Error_on_writing_table___00005910[0x15];
        DAT_0000e327_1._5_1_ = s_PL914_Error_on_writing_table___00005910[0x16];
        DAT_0000e327_1._6_1_ = s_PL914_Error_on_writing_table___00005910[0x17];
        DAT_0000e32f = s_PL914_Error_on_writing_table___00005910[0x18];
        DAT_0000e32f_1._0_1_ = s_PL914_Error_on_writing_table___00005910[0x19];
        DAT_0000e32f_1._1_1_ = s_PL914_Error_on_writing_table___00005910[0x1a];
        DAT_0000e32f_1._2_1_ = s_PL914_Error_on_writing_table___00005910[0x1b];
        DAT_0000e333 = s_PL914_Error_on_writing_table___00005910[0x1c];
        DAT_0000e333_1 = s_PL914_Error_on_writing_table___00005910[0x1d];
        DAT_0000e335 = s_PL914_Error_on_writing_table___00005910[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bc6;
        _memcpy(&DAT_0000e336,"PL915 Error opening OTM5 Table = ",0x21);
        DAT_0000e357 = s_PL918_RDBMS_details___00005952[0];
        DAT_0000e357_1._0_1_ = s_PL918_RDBMS_details___00005952[1];
        DAT_0000e357_1._1_1_ = s_PL918_RDBMS_details___00005952[2];
        DAT_0000e357_1._2_1_ = s_PL918_RDBMS_details___00005952[3];
        DAT_0000e357_1._3_1_ = s_PL918_RDBMS_details___00005952[4];
        DAT_0000e357_1._4_1_ = s_PL918_RDBMS_details___00005952[5];
        DAT_0000e357_1._5_1_ = s_PL918_RDBMS_details___00005952[6];
        DAT_0000e357_1._6_1_ = s_PL918_RDBMS_details___00005952[7];
        DAT_0000e35f = s_PL918_RDBMS_details___00005952[8];
        DAT_0000e35f_1._0_1_ = s_PL918_RDBMS_details___00005952[9];
        DAT_0000e35f_1._1_1_ = s_PL918_RDBMS_details___00005952[10];
        DAT_0000e35f_1._2_1_ = s_PL918_RDBMS_details___00005952[0xb];
        DAT_0000e35f_1._3_1_ = s_PL918_RDBMS_details___00005952[0xc];
        DAT_0000e35f_1._4_1_ = s_PL918_RDBMS_details___00005952[0xd];
        DAT_0000e35f_1._5_1_ = s_PL918_RDBMS_details___00005952[0xe];
        DAT_0000e35f_1._6_1_ = s_PL918_RDBMS_details___00005952[0xf];
        DAT_0000e367 = s_PL918_RDBMS_details___00005952[0x10];
        DAT_0000e367_1._0_1_ = s_PL918_RDBMS_details___00005952[0x11];
        DAT_0000e367_1._1_1_ = s_PL918_RDBMS_details___00005952[0x12];
        DAT_0000e367_1._2_1_ = s_PL918_RDBMS_details___00005952[0x13];
        DAT_0000e36b = s_PL918_RDBMS_details___00005952[0x14];
        DAT_0000e36b_1 = s_PL918_RDBMS_details___00005952[0x15];
        DAT_0000e36d = s_PL919_No_Data___aborting_00005969[0];
        DAT_0000e36d_1._0_1_ = s_PL919_No_Data___aborting_00005969[1];
        DAT_0000e36d_1._1_1_ = s_PL919_No_Data___aborting_00005969[2];
        DAT_0000e36d_1._2_1_ = s_PL919_No_Data___aborting_00005969[3];
        DAT_0000e36d_1._3_1_ = s_PL919_No_Data___aborting_00005969[4];
        DAT_0000e36d_1._4_1_ = s_PL919_No_Data___aborting_00005969[5];
        DAT_0000e36d_1._5_1_ = s_PL919_No_Data___aborting_00005969[6];
        DAT_0000e36d_1._6_1_ = s_PL919_No_Data___aborting_00005969[7];
        DAT_0000e375 = s_PL919_No_Data___aborting_00005969[8];
        DAT_0000e375_1._0_1_ = s_PL919_No_Data___aborting_00005969[9];
        DAT_0000e375_1._1_1_ = s_PL919_No_Data___aborting_00005969[10];
        DAT_0000e375_1._2_1_ = s_PL919_No_Data___aborting_00005969[0xb];
        DAT_0000e375_1._3_1_ = s_PL919_No_Data___aborting_00005969[0xc];
        DAT_0000e375_1._4_1_ = s_PL919_No_Data___aborting_00005969[0xd];
        DAT_0000e375_1._5_1_ = s_PL919_No_Data___aborting_00005969[0xe];
        DAT_0000e375_1._6_1_ = s_PL919_No_Data___aborting_00005969[0xf];
        DAT_0000e37d = s_PL919_No_Data___aborting_00005969[0x10];
        DAT_0000e37d_1._0_1_ = s_PL919_No_Data___aborting_00005969[0x11];
        DAT_0000e37d_1._1_1_ = s_PL919_No_Data___aborting_00005969[0x12];
        DAT_0000e37d_1._2_1_ = s_PL919_No_Data___aborting_00005969[0x13];
        DAT_0000e37d_1._3_1_ = s_PL919_No_Data___aborting_00005969[0x14];
        DAT_0000e37d_1._4_1_ = s_PL919_No_Data___aborting_00005969[0x15];
        DAT_0000e37d_1._5_1_ = s_PL919_No_Data___aborting_00005969[0x16];
        DAT_0000e37d_1._6_1_ = s_PL919_No_Data___aborting_00005969[0x17];
        DAT_0000e385 = s_PL997_No_OTM5_file_present_00005982[0];
        DAT_0000e385_1._0_1_ = s_PL997_No_OTM5_file_present_00005982[1];
        DAT_0000e385_1._1_1_ = s_PL997_No_OTM5_file_present_00005982[2];
        DAT_0000e385_1._2_1_ = s_PL997_No_OTM5_file_present_00005982[3];
        DAT_0000e385_1._3_1_ = s_PL997_No_OTM5_file_present_00005982[4];
        DAT_0000e385_1._4_1_ = s_PL997_No_OTM5_file_present_00005982[5];
        DAT_0000e385_1._5_1_ = s_PL997_No_OTM5_file_present_00005982[6];
        DAT_0000e385_1._6_1_ = s_PL997_No_OTM5_file_present_00005982[7];
        DAT_0000e38d = s_PL997_No_OTM5_file_present_00005982[8];
        DAT_0000e38d_1._0_1_ = s_PL997_No_OTM5_file_present_00005982[9];
        DAT_0000e38d_1._1_1_ = s_PL997_No_OTM5_file_present_00005982[10];
        DAT_0000e38d_1._2_1_ = s_PL997_No_OTM5_file_present_00005982[0xb];
        DAT_0000e38d_1._3_1_ = s_PL997_No_OTM5_file_present_00005982[0xc];
        DAT_0000e38d_1._4_1_ = s_PL997_No_OTM5_file_present_00005982[0xd];
        DAT_0000e38d_1._5_1_ = s_PL997_No_OTM5_file_present_00005982[0xe];
        DAT_0000e38d_1._6_1_ = s_PL997_No_OTM5_file_present_00005982[0xf];
        DAT_0000e395 = s_PL997_No_OTM5_file_present_00005982[0x10];
        DAT_0000e395_1._0_1_ = s_PL997_No_OTM5_file_present_00005982[0x11];
        DAT_0000e395_1._1_1_ = s_PL997_No_OTM5_file_present_00005982[0x12];
        DAT_0000e395_1._2_1_ = s_PL997_No_OTM5_file_present_00005982[0x13];
        DAT_0000e395_1._3_1_ = s_PL997_No_OTM5_file_present_00005982[0x14];
        DAT_0000e395_1._4_1_ = s_PL997_No_OTM5_file_present_00005982[0x15];
        DAT_0000e395_1._5_1_ = s_PL997_No_OTM5_file_present_00005982[0x16];
        DAT_0000e395_1._6_1_ = s_PL997_No_OTM5_file_present_00005982[0x17];
        DAT_0000e39d = s_PL997_No_OTM5_file_present_00005982[0x18];
        DAT_0000e39d_1._0_1_ = s_PL997_No_OTM5_file_present_00005982[0x19];
        DAT_0000e39d_1._1_1_ = s_PL997_No_OTM5_file_present_00005982[0x1a];
        DAT_0000e39d_1._2_1_ = s_PL997_No_OTM5_file_present_00005982[0x1b];
        DAT_0000e3a1 = s_PL997_No_OTM5_file_present_00005982[0x1c];
        DAT_0000e3a1_1 = s_PL997_No_OTM5_file_present_00005982[0x1d];
        DAT_0000e3a3 = s_PL998_Rewriting_000059a1[0];
        DAT_0000e3a3_1._0_1_ = s_PL998_Rewriting_000059a1[1];
        DAT_0000e3a3_1._1_1_ = s_PL998_Rewriting_000059a1[2];
        DAT_0000e3a3_1._2_1_ = s_PL998_Rewriting_000059a1[3];
        DAT_0000e3a3_1._3_1_ = s_PL998_Rewriting_000059a1[4];
        DAT_0000e3a3_1._4_1_ = s_PL998_Rewriting_000059a1[5];
        DAT_0000e3a3_1._5_1_ = s_PL998_Rewriting_000059a1[6];
        DAT_0000e3a3_1._6_1_ = s_PL998_Rewriting_000059a1[7];
        DAT_0000e3ab = s_PL998_Rewriting_000059a1[8];
        DAT_0000e3ab_1._0_1_ = s_PL998_Rewriting_000059a1[9];
        DAT_0000e3ab_1._1_1_ = s_PL998_Rewriting_000059a1[10];
        DAT_0000e3ab_1._2_1_ = s_PL998_Rewriting_000059a1[0xb];
        DAT_0000e3af = s_PL998_Rewriting_000059a1[0xc];
        DAT_0000e3af_1 = s_PL998_Rewriting_000059a1[0xd];
        DAT_0000e3b1 = s_PL998_Rewriting_000059a1[0xe];
        DAT_0000e3b2 = s_PL999_Ignoring__000059b1[0];
        DAT_0000e3b2_1._0_1_ = s_PL999_Ignoring__000059b1[1];
        DAT_0000e3b2_1._1_1_ = s_PL999_Ignoring__000059b1[2];
        DAT_0000e3b2_1._2_1_ = s_PL999_Ignoring__000059b1[3];
        DAT_0000e3b2_1._3_1_ = s_PL999_Ignoring__000059b1[4];
        DAT_0000e3b2_1._4_1_ = s_PL999_Ignoring__000059b1[5];
        DAT_0000e3b2_1._5_1_ = s_PL999_Ignoring__000059b1[6];
        DAT_0000e3b2_1._6_1_ = s_PL999_Ignoring__000059b1[7];
        DAT_0000e3ba = s_PL999_Ignoring__000059b1[8];
        DAT_0000e3ba_1._0_1_ = s_PL999_Ignoring__000059b1[9];
        DAT_0000e3ba_1._1_1_ = s_PL999_Ignoring__000059b1[10];
        DAT_0000e3ba_1._2_1_ = s_PL999_Ignoring__000059b1[0xb];
        DAT_0000e3be = s_PL999_Ignoring__000059b1[0xc];
        DAT_0000e3be_1 = s_PL999_Ignoring__000059b1[0xd];
        DAT_0000e3c0 = s_PL999_Ignoring__000059b1[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ce8;
        _memset(&_otm5LD__b_487,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d02;
        _cob_file_malloc(&_otm5LD__h_SYSTEM_FILE,&_otm5LD__k_SYSTEM_FILE,1,0);
        *_otm5LD__k_SYSTEM_FILE = &_otm5LD__f_346;
        *(undefined4 *)((long)_otm5LD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_otm5LD__k_SYSTEM_FILE + 0x1c) = 3;
        *_otm5LD__h_SYSTEM_FILE = "system-file";
        _otm5LD__h_SYSTEM_FILE[1] = &_otm5LD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d68;
        _memset(&_otm5LD__h_SYSTEM_FILE_status,0x30,2);
        _otm5LD__h_SYSTEM_FILE[2] = &_otm5LD__f_419;
        _otm5LD__h_SYSTEM_FILE[3] = &_otm5LD__f_275;
        _otm5LD__h_SYSTEM_FILE[4] = 0;
        _otm5LD__h_SYSTEM_FILE[10] = 0x400;
        _otm5LD__h_SYSTEM_FILE[0xb] = 0x400;
        _otm5LD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_otm5LD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_otm5LD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_otm5LD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_otm5LD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_otm5LD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_otm5LD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_otm5LD__h_SYSTEM_FILE + 0xf) = 1;
        _otm5LD__initialized = 1;
      }
      *(int *)(_otm5LD__module + 0x60) = *(int *)(_otm5LD__module + 0x60) + 1;
      local_1010 = 0x17;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x13;
        *puVar4 = &LAB_00002f84;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e31;
        _cob_get_environment(&_c_28,&_otm5LD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e44;
        _cob_get_environment(&_c_29,&_otm5LD__f_279);
        if ((_otm5LD__b_280 == ' ') || (_otm5LD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2e87;
          _cob_display_field(&_otm5LD__f_474,&DAT_00001400,"p",&_c_30);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2eaf;
          _cob_display_field(&_otm5LD__f_473,0x1000,"pf",&_c_31,&_c_32);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ecf;
          _cob_accept_field(&_otm5LD__f_289,0,"p",&_c_33);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004f55;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2efd;
          _cob_stop_run(_otm5LD__b_2);
        }
        if ((_otm5LD__b_280 == '\\') || (_otm5LD__b_280 == '/')) {
          _otm5LD__b_278 = _otm5LD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x13) {
                    /* WARNING: Could not recover jumptable at 0x00004f53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004f1e:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004f55:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004f5a;
  ___stack_chk_fail();
}


// ========================================
// Function: _otm5LD_module_init
// Address:  00004f60
// ========================================

void _otm5LD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "otm5LD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:18";
  *(char **)(param_1 + 0x20) = "otm5LD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daae;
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
// Address:  000050cf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000050d5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  000050db
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  000050e1
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  000050e7
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000050ed
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  000050f3
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  000050f9
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000050ff
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007040)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00005105
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005105. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000510b
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000510b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00005111
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005111. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00005117
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005117. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000511d
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000511d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007068)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00005123
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005123. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00005129
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005129. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  0000512f
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000512f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00005135
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005135. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000513b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000513b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00005141
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005141. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00005147
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005147. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000514d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000514d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00005153
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005153. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00005159
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005159. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000515f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000515f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00005165
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005165. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000516b
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000516b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00005171
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005171. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00005177
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005177. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000517d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000517d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00005183
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005183. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00005189
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005189. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000518f
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000518f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00005195
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005195. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000519b
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000519b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  000051a1
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x000051a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000051a7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000051a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007120)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  000051ad
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000051ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000051b3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000051b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
