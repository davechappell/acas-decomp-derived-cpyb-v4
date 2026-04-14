// Ghidra decompiled output for: common_systemUNL.dylib
// Decompiled at: Mon Apr 06 14:05:40 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("systemUNL.cbl","3.2",0);
  return;
}


// ========================================
// Function: _SystemUNL
// Address:  00000710
// ========================================

void _SystemUNL(void)

{
  _SystemUNL_(0);
  return;
}


// ========================================
// Function: _SystemUNL_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _SystemUNL_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *local_1050;
  undefined8 local_1048;
  undefined *local_1040;
  undefined *local_1038;
  undefined8 local_1030;
  undefined1 local_1028 [12];
  int local_101c;
  uint local_1018;
  undefined *local_1008;
  undefined4 local_1000;
  undefined8 local_ff8;
  undefined4 local_ff0;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x72e;
  local_101c = param_1;
  lVar3 = ____chkstk_darwin();
  lVar3 = -lVar3;
  local_10 = *(long *)PTR____stack_chk_guard_00005008;
  local_1030 = 0;
  if (local_101c < 0) {
    if (local_101c == -10) {
      local_1018 = 0;
    }
    else {
      if (local_101c != -0x14) {
        if (_SystemUNL__initialized == 0) {
          local_1018 = 0;
          goto LAB_000041c7;
        }
        if ((_SystemUNL__module != 0) && (*(int *)(_SystemUNL__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00005008 != local_10) goto LAB_000041fe;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4121;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_SystemUNL__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4148;
          _cob_close(_SystemUNL__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x415b;
        _cob_file_free(&_SystemUNL__h_SYSTEM_FILE,&_SystemUNL__k_SYSTEM_FILE);
        if (*(char *)((long)_SystemUNL__h_SYSTEM_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4182;
          _cob_close(_SystemUNL__h_SYSTEM_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4192;
        _cob_file_free(&_SystemUNL__h_SYSTEM_FILE_SEQ,0);
        __SystemUNL__call_ACAS__Sysout = 0;
        _SystemUNL__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41b3;
        _cob_module_free(&_SystemUNL__module);
        _SystemUNL__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_SystemUNL__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_SystemUNL__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_000027f9;
      if (_SystemUNL__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2826;
        _SystemUNL_module_init(_SystemUNL__module);
        *(undefined8 *)(_SystemUNL__module + 0x38) = 0;
        *(undefined **)(_SystemUNL__module + 0x40) = &_SystemUNL__f_727;
        *(undefined8 *)(_SystemUNL__module + 0x48) = 0;
        *(undefined8 *)(_SystemUNL__module + 0x98) = 0;
        *(undefined8 *)(_SystemUNL__module + 0xa0) = 0;
        *(undefined8 *)(_SystemUNL__module + 0xa8) = 0;
        *(undefined8 *)(_SystemUNL__module + 0xb0) = 0;
        *(undefined8 *)(_SystemUNL__module + 0xc0) = 0;
        *(undefined8 *)(_SystemUNL__module + 0xb8) = 0;
        *(undefined8 *)(_SystemUNL__module + 200) = 0;
        *(undefined8 *)(_SystemUNL__module + 0xd0) = 0;
        *(undefined8 *)(_SystemUNL__module + 0xd8) = 0;
        *(undefined8 *)(_SystemUNL__module + 0xe0) = 0;
        *(undefined8 *)(_SystemUNL__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2928;
        _cob_set_cancel(_SystemUNL__module);
        _SystemUNL__b_2 = 0;
        _SystemUNL__b_535 = s_SystemUNL__3_02_03__000047e3[0];
        _SystemUNL__b_535_1._0_1_ = s_SystemUNL__3_02_03__000047e3[1];
        _SystemUNL__b_535_1._1_1_ = s_SystemUNL__3_02_03__000047e3[2];
        _SystemUNL__b_535_1._2_1_ = s_SystemUNL__3_02_03__000047e3[3];
        _SystemUNL__b_535_1._3_1_ = s_SystemUNL__3_02_03__000047e3[4];
        _SystemUNL__b_535_1._4_1_ = s_SystemUNL__3_02_03__000047e3[5];
        _SystemUNL__b_535_1._5_1_ = s_SystemUNL__3_02_03__000047e3[6];
        _SystemUNL__b_535_1._6_1_ = s_SystemUNL__3_02_03__000047e3[7];
        DAT_00006da8 = s_SystemUNL__3_02_03__000047e3[8];
        DAT_00006da8_1._0_1_ = s_SystemUNL__3_02_03__000047e3[9];
        DAT_00006da8_1._1_1_ = s_SystemUNL__3_02_03__000047e3[10];
        DAT_00006da8_1._2_1_ = s_SystemUNL__3_02_03__000047e3[0xb];
        DAT_00006da8_1._3_1_ = s_SystemUNL__3_02_03__000047e3[0xc];
        DAT_00006da8_1._4_1_ = s_SystemUNL__3_02_03__000047e3[0xd];
        DAT_00006da8_1._5_1_ = s_SystemUNL__3_02_03__000047e3[0xe];
        DAT_00006da8_1._6_1_ = s_SystemUNL__3_02_03__000047e3[0xf];
        DAT_00006db0 = s_SystemUNL__3_02_03__000047e3[0x10];
        DAT_00006db0_1._0_1_ = s_SystemUNL__3_02_03__000047e3[0x11];
        DAT_00006db0_1._1_1_ = s_SystemUNL__3_02_03__000047e3[0x12];
        DAT_00006db0_1._2_1_ = s_SystemUNL__3_02_03__000047e3[0x13];
        _SystemUNL__b_536 = 0;
        _SystemUNL__b_537 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x297e;
        _memset(&_SystemUNL__b_538,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2994;
        _memset(&_SystemUNL__b_539,0x20,500);
        _SystemUNL__b_540 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29b1;
        _memset(&_SystemUNL__b_541,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29c7;
        _memset(&_SystemUNL__b_543,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29dd;
        _memset(&_SystemUNL__b_544,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29f7;
        _memset(&DAT_00007823,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a11;
        _memset(&DAT_00007826,0x30,3);
        DAT_00007829 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a32;
        _memset(&DAT_0000782a,0x20,0x28);
        DAT_00007852 = 0x31;
        DAT_00007853 = 0x31;
        DAT_00007854 = 0x31;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a61;
        _memset(&DAT_00007855,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a77;
        _memset(&_SystemUNL__b_554,0x20,0xa0);
        _SystemUNL__b_555 = 0x31;
        DAT_00007901 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a9f;
        _memset(&DAT_00007902,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ab2;
        _memset(&_SystemUNL__b_561,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2acc;
        _memset(&DAT_00007914,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2afd;
        ___memcpy_chk(&DAT_00007917,&_SystemUNL__b_561,7,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b20;
        ___memcpy_chk(&DAT_0000791e,&_SystemUNL__b_561,0xe,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b43;
        ___memcpy_chk(&DAT_0000792c,&_SystemUNL__b_561,0x1c,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b66;
        ___memcpy_chk(&DAT_00007948,&_SystemUNL__b_561,0x38,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b89;
        ___memcpy_chk(&DAT_00007980,&_SystemUNL__b_561,0x70,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2baf;
        ___memcpy_chk(&DAT_000079f0,&_SystemUNL__b_561,7,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bc5;
        _memset(&_SystemUNL__b_566,0x20,0x1a0);
        local_1048 = 6;
        local_1040 = &_SystemUNL__b_568;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bf8;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007ba6;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2c2f;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007bac;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2c66;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007bb2;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2c9d;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007bb8;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2cd4;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007bbe;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d0b;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007bc4;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d42;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007bca;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d79;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007bd0;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2db0;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007bd6;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2de7;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007bdc;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e1e;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007be2;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e55;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007be8;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e8c;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007bee;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ec3;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007bf4;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2efa;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007bfa;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f31;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = (undefined *)0x7c00;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f68;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007c06;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f9f;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007c0c;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fd6;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00007c12;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x300d;
        _cob_set_packed_zero(&local_1048);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3027;
        _memset(&DAT_00007c18,0x20,0x388);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x303d;
        _memset(&_SystemUNL__b_592,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3054;
        _memset(&DAT_00007fa3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x306e;
        _memset(&DAT_00007fa7,0x30,2);
        DAT_00007fa9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x308f;
        _memset(&DAT_00007faa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30a9;
        _memset(&DAT_00007fb2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30c6;
        _memset(&DAT_000081bf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30e3;
        _memset(&DAT_000083cc,0x20,0x16);
        DAT_000083e2 = 0x20;
        DAT_000083e3 = 0x30;
        DAT_000083e4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3115;
        _memset(&DAT_000083e5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3132;
        _memset(&DAT_000083e8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x314f;
        _memset(&DAT_000083ed,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x316c;
        _memset(&DAT_000085ed,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3189;
        _memset(&DAT_000085f2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31a6;
        _memset(&DAT_00008632,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31c3;
        _memset(&DAT_00008719,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31e0;
        _memset(&DAT_0000871b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31fd;
        _memset(&DAT_00008722,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x321a;
        _memset(&DAT_0000872e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3237;
        _memset(&DAT_0000873a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3254;
        _memset(&DAT_00008746,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3271;
        _memset(&DAT_00008766,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x328e;
        _memset(&DAT_000087a6,0x20,5);
        DAT_000087ab = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32b2;
        _memset(&DAT_000087ac,0x30,5);
        _SystemUNL__b_663 = s_pretrans_tmp_000047f8[0];
        _SystemUNL__b_663_1._0_1_ = s_pretrans_tmp_000047f8[1];
        _SystemUNL__b_663_1._1_1_ = s_pretrans_tmp_000047f8[2];
        _SystemUNL__b_663_1._2_1_ = s_pretrans_tmp_000047f8[3];
        _SystemUNL__b_663_1._3_1_ = s_pretrans_tmp_000047f8[4];
        _SystemUNL__b_663_1._4_1_ = s_pretrans_tmp_000047f8[5];
        _SystemUNL__b_663_1._5_1_ = s_pretrans_tmp_000047f8[6];
        _SystemUNL__b_663_1._6_1_ = s_pretrans_tmp_000047f8[7];
        DAT_000087c8 = s_pretrans_tmp_000047f8[8];
        DAT_000087c8_1._0_1_ = s_pretrans_tmp_000047f8[9];
        DAT_000087c8_1._1_1_ = s_pretrans_tmp_000047f8[10];
        DAT_000087c8_1._2_1_ = s_pretrans_tmp_000047f8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32e6;
        _memset(&DAT_000087cc,0x20,0x208);
        DAT_000089d4 = s_postrans_tmp_00004805[0];
        DAT_000089d4_1._0_1_ = s_postrans_tmp_00004805[1];
        DAT_000089d4_1._1_1_ = s_postrans_tmp_00004805[2];
        DAT_000089d4_1._2_1_ = s_postrans_tmp_00004805[3];
        DAT_000089d4_1._3_1_ = s_postrans_tmp_00004805[4];
        DAT_000089d4_1._4_1_ = s_postrans_tmp_00004805[5];
        DAT_000089d4_1._5_1_ = s_postrans_tmp_00004805[6];
        DAT_000089d4_1._6_1_ = s_postrans_tmp_00004805[7];
        DAT_000089dc = s_postrans_tmp_00004805[8];
        DAT_000089dc_1._0_1_ = s_postrans_tmp_00004805[9];
        DAT_000089dc_1._1_1_ = s_postrans_tmp_00004805[10];
        DAT_000089dc_1._2_1_ = s_postrans_tmp_00004805[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3321;
        _memset(&DAT_000089e0,0x20,0x208);
        DAT_00008be8 = s_system_dat_00004812[0];
        DAT_00008be8_1._0_1_ = s_system_dat_00004812[1];
        DAT_00008be8_1._1_1_ = s_system_dat_00004812[2];
        DAT_00008be8_1._2_1_ = s_system_dat_00004812[3];
        DAT_00008be8_1._3_1_ = s_system_dat_00004812[4];
        DAT_00008be8_1._4_1_ = s_system_dat_00004812[5];
        DAT_00008be8_1._5_1_ = s_system_dat_00004812[6];
        DAT_00008be8_1._6_1_ = s_system_dat_00004812[7];
        DAT_00008bf0 = s_system_dat_00004812[8];
        DAT_00008bf0_1 = s_system_dat_00004812[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x335e;
        _memset(&DAT_00008bf2,0x20,0x20a);
        DAT_00008dfc = s_archive_dat_0000481d[0];
        DAT_00008dfc_1._0_1_ = s_archive_dat_0000481d[1];
        DAT_00008dfc_1._1_1_ = s_archive_dat_0000481d[2];
        DAT_00008dfc_1._2_1_ = s_archive_dat_0000481d[3];
        DAT_00008dfc_1._3_1_ = s_archive_dat_0000481d[4];
        DAT_00008dfc_1._4_1_ = s_archive_dat_0000481d[5];
        DAT_00008dfc_1._5_1_ = s_archive_dat_0000481d[6];
        DAT_00008dfc_1._6_1_ = s_archive_dat_0000481d[7];
        DAT_00008e04 = s_archive_dat_0000481d[8];
        DAT_00008e04_1 = s_archive_dat_0000481d[9];
        DAT_00008e06 = s_archive_dat_0000481d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33a7;
        _memset(&DAT_00008e07,0x20,0x209);
        DAT_00009010 = s_final_dat_00004829[0];
        DAT_00009010_1._0_1_ = s_final_dat_00004829[1];
        DAT_00009010_1._1_1_ = s_final_dat_00004829[2];
        DAT_00009010_1._2_1_ = s_final_dat_00004829[3];
        DAT_00009010_1._3_1_ = s_final_dat_00004829[4];
        DAT_00009010_1._4_1_ = s_final_dat_00004829[5];
        DAT_00009010_1._5_1_ = s_final_dat_00004829[6];
        DAT_00009010_1._6_1_ = s_final_dat_00004829[7];
        DAT_00009018 = s_final_dat_00004829[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33e2;
        _memset(&DAT_00009019,0x20,0x20b);
        DAT_00009224 = s_slautogen_dat_00004833[0];
        DAT_00009224_1._0_1_ = s_slautogen_dat_00004833[1];
        DAT_00009224_1._1_1_ = s_slautogen_dat_00004833[2];
        DAT_00009224_1._2_1_ = s_slautogen_dat_00004833[3];
        DAT_00009224_1._3_1_ = s_slautogen_dat_00004833[4];
        DAT_00009224_1._4_1_ = s_slautogen_dat_00004833[5];
        DAT_00009224_1._5_1_ = s_slautogen_dat_00004833[6];
        DAT_00009224_1._6_1_ = s_slautogen_dat_00004833[7];
        DAT_0000922c = s_slautogen_dat_00004833[8];
        DAT_0000922c_1._0_1_ = s_slautogen_dat_00004833[9];
        DAT_0000922c_1._1_1_ = s_slautogen_dat_00004833[10];
        DAT_0000922c_1._2_1_ = s_slautogen_dat_00004833[0xb];
        DAT_00009230 = s_slautogen_dat_00004833[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3429;
        _memset(&DAT_00009231,0x20,0x207);
        DAT_00009438 = s_ledger_dat_00004841[0];
        DAT_00009438_1._0_1_ = s_ledger_dat_00004841[1];
        DAT_00009438_1._1_1_ = s_ledger_dat_00004841[2];
        DAT_00009438_1._2_1_ = s_ledger_dat_00004841[3];
        DAT_00009438_1._3_1_ = s_ledger_dat_00004841[4];
        DAT_00009438_1._4_1_ = s_ledger_dat_00004841[5];
        DAT_00009438_1._5_1_ = s_ledger_dat_00004841[6];
        DAT_00009438_1._6_1_ = s_ledger_dat_00004841[7];
        DAT_00009440 = s_ledger_dat_00004841[8];
        DAT_00009440_1 = s_ledger_dat_00004841[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3466;
        _memset(&DAT_00009442,0x20,0x20a);
        DAT_0000964c = s_posting_dat_0000484c[0];
        DAT_0000964c_1._0_1_ = s_posting_dat_0000484c[1];
        DAT_0000964c_1._1_1_ = s_posting_dat_0000484c[2];
        DAT_0000964c_1._2_1_ = s_posting_dat_0000484c[3];
        DAT_0000964c_1._3_1_ = s_posting_dat_0000484c[4];
        DAT_0000964c_1._4_1_ = s_posting_dat_0000484c[5];
        DAT_0000964c_1._5_1_ = s_posting_dat_0000484c[6];
        DAT_0000964c_1._6_1_ = s_posting_dat_0000484c[7];
        DAT_00009654 = s_posting_dat_0000484c[8];
        DAT_00009654_1 = s_posting_dat_0000484c[9];
        DAT_00009656 = s_posting_dat_0000484c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34af;
        _memset(&DAT_00009657,0x20,0x209);
        DAT_00009860 = s_batch_dat_00004858[0];
        DAT_00009860_1._0_1_ = s_batch_dat_00004858[1];
        DAT_00009860_1._1_1_ = s_batch_dat_00004858[2];
        DAT_00009860_1._2_1_ = s_batch_dat_00004858[3];
        DAT_00009860_1._3_1_ = s_batch_dat_00004858[4];
        DAT_00009860_1._4_1_ = s_batch_dat_00004858[5];
        DAT_00009860_1._5_1_ = s_batch_dat_00004858[6];
        DAT_00009860_1._6_1_ = s_batch_dat_00004858[7];
        DAT_00009868 = s_batch_dat_00004858[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34ea;
        _memset(&DAT_00009869,0x20,0x20b);
        DAT_00009a74 = s_postings2irs_dat_00004862[0];
        DAT_00009a74_1._0_1_ = s_postings2irs_dat_00004862[1];
        DAT_00009a74_1._1_1_ = s_postings2irs_dat_00004862[2];
        DAT_00009a74_1._2_1_ = s_postings2irs_dat_00004862[3];
        DAT_00009a74_1._3_1_ = s_postings2irs_dat_00004862[4];
        DAT_00009a74_1._4_1_ = s_postings2irs_dat_00004862[5];
        DAT_00009a74_1._5_1_ = s_postings2irs_dat_00004862[6];
        DAT_00009a74_1._6_1_ = s_postings2irs_dat_00004862[7];
        DAT_00009a7c = s_postings2irs_dat_00004862[8];
        DAT_00009a7c_1._0_1_ = s_postings2irs_dat_00004862[9];
        DAT_00009a7c_1._1_1_ = s_postings2irs_dat_00004862[10];
        DAT_00009a7c_1._2_1_ = s_postings2irs_dat_00004862[0xb];
        DAT_00009a7c_1._3_1_ = s_postings2irs_dat_00004862[0xc];
        DAT_00009a7c_1._4_1_ = s_postings2irs_dat_00004862[0xd];
        DAT_00009a7c_1._5_1_ = s_postings2irs_dat_00004862[0xe];
        DAT_00009a7c_1._6_1_ = s_postings2irs_dat_00004862[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3527;
        _memset(&DAT_00009a84,0x20,0x204);
        DAT_00009c88 = s_tmp_stock_dat_00004873[0];
        DAT_00009c88_1._0_1_ = s_tmp_stock_dat_00004873[1];
        DAT_00009c88_1._1_1_ = s_tmp_stock_dat_00004873[2];
        DAT_00009c88_1._2_1_ = s_tmp_stock_dat_00004873[3];
        DAT_00009c88_1._3_1_ = s_tmp_stock_dat_00004873[4];
        DAT_00009c88_1._4_1_ = s_tmp_stock_dat_00004873[5];
        DAT_00009c88_1._5_1_ = s_tmp_stock_dat_00004873[6];
        DAT_00009c88_1._6_1_ = s_tmp_stock_dat_00004873[7];
        DAT_00009c90 = s_tmp_stock_dat_00004873[8];
        DAT_00009c90_1._0_1_ = s_tmp_stock_dat_00004873[9];
        DAT_00009c90_1._1_1_ = s_tmp_stock_dat_00004873[10];
        DAT_00009c90_1._2_1_ = s_tmp_stock_dat_00004873[0xb];
        DAT_00009c94 = s_tmp_stock_dat_00004873[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x356e;
        _memset(&DAT_00009c95,0x20,0x207);
        DAT_00009e9c = s_staudit_dat_00004881[0];
        DAT_00009e9c_1._0_1_ = s_staudit_dat_00004881[1];
        DAT_00009e9c_1._1_1_ = s_staudit_dat_00004881[2];
        DAT_00009e9c_1._2_1_ = s_staudit_dat_00004881[3];
        DAT_00009e9c_1._3_1_ = s_staudit_dat_00004881[4];
        DAT_00009e9c_1._4_1_ = s_staudit_dat_00004881[5];
        DAT_00009e9c_1._5_1_ = s_staudit_dat_00004881[6];
        DAT_00009e9c_1._6_1_ = s_staudit_dat_00004881[7];
        DAT_00009ea4 = s_staudit_dat_00004881[8];
        DAT_00009ea4_1 = s_staudit_dat_00004881[9];
        DAT_00009ea6 = s_staudit_dat_00004881[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35b7;
        _memset(&DAT_00009ea7,0x20,0x209);
        DAT_0000a0b0 = s_stockctl_dat_0000488d[0];
        DAT_0000a0b0_1._0_1_ = s_stockctl_dat_0000488d[1];
        DAT_0000a0b0_1._1_1_ = s_stockctl_dat_0000488d[2];
        DAT_0000a0b0_1._2_1_ = s_stockctl_dat_0000488d[3];
        DAT_0000a0b0_1._3_1_ = s_stockctl_dat_0000488d[4];
        DAT_0000a0b0_1._4_1_ = s_stockctl_dat_0000488d[5];
        DAT_0000a0b0_1._5_1_ = s_stockctl_dat_0000488d[6];
        DAT_0000a0b0_1._6_1_ = s_stockctl_dat_0000488d[7];
        DAT_0000a0b8 = s_stockctl_dat_0000488d[8];
        DAT_0000a0b8_1._0_1_ = s_stockctl_dat_0000488d[9];
        DAT_0000a0b8_1._1_1_ = s_stockctl_dat_0000488d[10];
        DAT_0000a0b8_1._2_1_ = s_stockctl_dat_0000488d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35f2;
        _memset(&DAT_0000a0bc,0x20,0x208);
        DAT_0000a2c4 = s_salesled_dat_0000489a[0];
        DAT_0000a2c4_1._0_1_ = s_salesled_dat_0000489a[1];
        DAT_0000a2c4_1._1_1_ = s_salesled_dat_0000489a[2];
        DAT_0000a2c4_1._2_1_ = s_salesled_dat_0000489a[3];
        DAT_0000a2c4_1._3_1_ = s_salesled_dat_0000489a[4];
        DAT_0000a2c4_1._4_1_ = s_salesled_dat_0000489a[5];
        DAT_0000a2c4_1._5_1_ = s_salesled_dat_0000489a[6];
        DAT_0000a2c4_1._6_1_ = s_salesled_dat_0000489a[7];
        DAT_0000a2cc = s_salesled_dat_0000489a[8];
        DAT_0000a2cc_1._0_1_ = s_salesled_dat_0000489a[9];
        DAT_0000a2cc_1._1_1_ = s_salesled_dat_0000489a[10];
        DAT_0000a2cc_1._2_1_ = s_salesled_dat_0000489a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x362d;
        _memset(&DAT_0000a2d0,0x20,0x208);
        DAT_0000a4d8 = s_value_dat_000048a7[0];
        DAT_0000a4d8_1._0_1_ = s_value_dat_000048a7[1];
        DAT_0000a4d8_1._1_1_ = s_value_dat_000048a7[2];
        DAT_0000a4d8_1._2_1_ = s_value_dat_000048a7[3];
        DAT_0000a4d8_1._3_1_ = s_value_dat_000048a7[4];
        DAT_0000a4d8_1._4_1_ = s_value_dat_000048a7[5];
        DAT_0000a4d8_1._5_1_ = s_value_dat_000048a7[6];
        DAT_0000a4d8_1._6_1_ = s_value_dat_000048a7[7];
        DAT_0000a4e0 = s_value_dat_000048a7[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3668;
        _memset(&DAT_0000a4e1,0x20,0x20b);
        DAT_0000a6ec = s_delivery_dat_000048b1[0];
        DAT_0000a6ec_1._0_1_ = s_delivery_dat_000048b1[1];
        DAT_0000a6ec_1._1_1_ = s_delivery_dat_000048b1[2];
        DAT_0000a6ec_1._2_1_ = s_delivery_dat_000048b1[3];
        DAT_0000a6ec_1._3_1_ = s_delivery_dat_000048b1[4];
        DAT_0000a6ec_1._4_1_ = s_delivery_dat_000048b1[5];
        DAT_0000a6ec_1._5_1_ = s_delivery_dat_000048b1[6];
        DAT_0000a6ec_1._6_1_ = s_delivery_dat_000048b1[7];
        DAT_0000a6f4 = s_delivery_dat_000048b1[8];
        DAT_0000a6f4_1._0_1_ = s_delivery_dat_000048b1[9];
        DAT_0000a6f4_1._1_1_ = s_delivery_dat_000048b1[10];
        DAT_0000a6f4_1._2_1_ = s_delivery_dat_000048b1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36a3;
        _memset(&DAT_0000a6f8,0x20,0x208);
        DAT_0000a900 = s_analysis_dat_000048be[0];
        DAT_0000a900_1._0_1_ = s_analysis_dat_000048be[1];
        DAT_0000a900_1._1_1_ = s_analysis_dat_000048be[2];
        DAT_0000a900_1._2_1_ = s_analysis_dat_000048be[3];
        DAT_0000a900_1._3_1_ = s_analysis_dat_000048be[4];
        DAT_0000a900_1._4_1_ = s_analysis_dat_000048be[5];
        DAT_0000a900_1._5_1_ = s_analysis_dat_000048be[6];
        DAT_0000a900_1._6_1_ = s_analysis_dat_000048be[7];
        DAT_0000a908 = s_analysis_dat_000048be[8];
        DAT_0000a908_1._0_1_ = s_analysis_dat_000048be[9];
        DAT_0000a908_1._1_1_ = s_analysis_dat_000048be[10];
        DAT_0000a908_1._2_1_ = s_analysis_dat_000048be[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36de;
        _memset(&DAT_0000a90c,0x20,0x208);
        DAT_0000ab14 = s_invoice_dat_000048cb[0];
        DAT_0000ab14_1._0_1_ = s_invoice_dat_000048cb[1];
        DAT_0000ab14_1._1_1_ = s_invoice_dat_000048cb[2];
        DAT_0000ab14_1._2_1_ = s_invoice_dat_000048cb[3];
        DAT_0000ab14_1._3_1_ = s_invoice_dat_000048cb[4];
        DAT_0000ab14_1._4_1_ = s_invoice_dat_000048cb[5];
        DAT_0000ab14_1._5_1_ = s_invoice_dat_000048cb[6];
        DAT_0000ab14_1._6_1_ = s_invoice_dat_000048cb[7];
        DAT_0000ab1c = s_invoice_dat_000048cb[8];
        DAT_0000ab1c_1 = s_invoice_dat_000048cb[9];
        DAT_0000ab1e = s_invoice_dat_000048cb[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3727;
        _memset(&DAT_0000ab1f,0x20,0x209);
        DAT_0000ad28 = s_delinvno_dat_000048d7[0];
        DAT_0000ad28_1._0_1_ = s_delinvno_dat_000048d7[1];
        DAT_0000ad28_1._1_1_ = s_delinvno_dat_000048d7[2];
        DAT_0000ad28_1._2_1_ = s_delinvno_dat_000048d7[3];
        DAT_0000ad28_1._3_1_ = s_delinvno_dat_000048d7[4];
        DAT_0000ad28_1._4_1_ = s_delinvno_dat_000048d7[5];
        DAT_0000ad28_1._5_1_ = s_delinvno_dat_000048d7[6];
        DAT_0000ad28_1._6_1_ = s_delinvno_dat_000048d7[7];
        DAT_0000ad30 = s_delinvno_dat_000048d7[8];
        DAT_0000ad30_1._0_1_ = s_delinvno_dat_000048d7[9];
        DAT_0000ad30_1._1_1_ = s_delinvno_dat_000048d7[10];
        DAT_0000ad30_1._2_1_ = s_delinvno_dat_000048d7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3762;
        _memset(&DAT_0000ad34,0x20,0x208);
        DAT_0000af3c = s_openitm2_dat_000048e4[0];
        DAT_0000af3c_1._0_1_ = s_openitm2_dat_000048e4[1];
        DAT_0000af3c_1._1_1_ = s_openitm2_dat_000048e4[2];
        DAT_0000af3c_1._2_1_ = s_openitm2_dat_000048e4[3];
        DAT_0000af3c_1._3_1_ = s_openitm2_dat_000048e4[4];
        DAT_0000af3c_1._4_1_ = s_openitm2_dat_000048e4[5];
        DAT_0000af3c_1._5_1_ = s_openitm2_dat_000048e4[6];
        DAT_0000af3c_1._6_1_ = s_openitm2_dat_000048e4[7];
        DAT_0000af44 = s_openitm2_dat_000048e4[8];
        DAT_0000af44_1._0_1_ = s_openitm2_dat_000048e4[9];
        DAT_0000af44_1._1_1_ = s_openitm2_dat_000048e4[10];
        DAT_0000af44_1._2_1_ = s_openitm2_dat_000048e4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x379d;
        _memset(&DAT_0000af48,0x20,0x208);
        DAT_0000b150 = s_openitm3_dat_000048f1[0];
        DAT_0000b150_1._0_1_ = s_openitm3_dat_000048f1[1];
        DAT_0000b150_1._1_1_ = s_openitm3_dat_000048f1[2];
        DAT_0000b150_1._2_1_ = s_openitm3_dat_000048f1[3];
        DAT_0000b150_1._3_1_ = s_openitm3_dat_000048f1[4];
        DAT_0000b150_1._4_1_ = s_openitm3_dat_000048f1[5];
        DAT_0000b150_1._5_1_ = s_openitm3_dat_000048f1[6];
        DAT_0000b150_1._6_1_ = s_openitm3_dat_000048f1[7];
        DAT_0000b158 = s_openitm3_dat_000048f1[8];
        DAT_0000b158_1._0_1_ = s_openitm3_dat_000048f1[9];
        DAT_0000b158_1._1_1_ = s_openitm3_dat_000048f1[10];
        DAT_0000b158_1._2_1_ = s_openitm3_dat_000048f1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37d8;
        _memset(&DAT_0000b15c,0x20,0x208);
        DAT_0000b364 = s_oisort_wrk_000048fe[0];
        DAT_0000b364_1._0_1_ = s_oisort_wrk_000048fe[1];
        DAT_0000b364_1._1_1_ = s_oisort_wrk_000048fe[2];
        DAT_0000b364_1._2_1_ = s_oisort_wrk_000048fe[3];
        DAT_0000b364_1._3_1_ = s_oisort_wrk_000048fe[4];
        DAT_0000b364_1._4_1_ = s_oisort_wrk_000048fe[5];
        DAT_0000b364_1._5_1_ = s_oisort_wrk_000048fe[6];
        DAT_0000b364_1._6_1_ = s_oisort_wrk_000048fe[7];
        DAT_0000b36c = s_oisort_wrk_000048fe[8];
        DAT_0000b36c_1 = s_oisort_wrk_000048fe[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3815;
        _memset(&DAT_0000b36e,0x20,0x20a);
        DAT_0000b578 = s_work_tmp_00004909[0];
        DAT_0000b578_1._0_1_ = s_work_tmp_00004909[1];
        DAT_0000b578_1._1_1_ = s_work_tmp_00004909[2];
        DAT_0000b578_1._2_1_ = s_work_tmp_00004909[3];
        DAT_0000b578_1._3_1_ = s_work_tmp_00004909[4];
        DAT_0000b578_1._4_1_ = s_work_tmp_00004909[5];
        DAT_0000b578_1._5_1_ = s_work_tmp_00004909[6];
        DAT_0000b578_1._6_1_ = s_work_tmp_00004909[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3844;
        _memset(&DAT_0000b580,0x20,0x20c);
        DAT_0000b78c = s_purchled_dat_00004912[0];
        DAT_0000b78c_1._0_1_ = s_purchled_dat_00004912[1];
        DAT_0000b78c_1._1_1_ = s_purchled_dat_00004912[2];
        DAT_0000b78c_1._2_1_ = s_purchled_dat_00004912[3];
        DAT_0000b78c_1._3_1_ = s_purchled_dat_00004912[4];
        DAT_0000b78c_1._4_1_ = s_purchled_dat_00004912[5];
        DAT_0000b78c_1._5_1_ = s_purchled_dat_00004912[6];
        DAT_0000b78c_1._6_1_ = s_purchled_dat_00004912[7];
        DAT_0000b794 = s_purchled_dat_00004912[8];
        DAT_0000b794_1._0_1_ = s_purchled_dat_00004912[9];
        DAT_0000b794_1._1_1_ = s_purchled_dat_00004912[10];
        DAT_0000b794_1._2_1_ = s_purchled_dat_00004912[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x387f;
        _memset(&DAT_0000b798,0x20,0x208);
        DAT_0000b9a0 = s_delfolio_dat_0000491f[0];
        DAT_0000b9a0_1._0_1_ = s_delfolio_dat_0000491f[1];
        DAT_0000b9a0_1._1_1_ = s_delfolio_dat_0000491f[2];
        DAT_0000b9a0_1._2_1_ = s_delfolio_dat_0000491f[3];
        DAT_0000b9a0_1._3_1_ = s_delfolio_dat_0000491f[4];
        DAT_0000b9a0_1._4_1_ = s_delfolio_dat_0000491f[5];
        DAT_0000b9a0_1._5_1_ = s_delfolio_dat_0000491f[6];
        DAT_0000b9a0_1._6_1_ = s_delfolio_dat_0000491f[7];
        DAT_0000b9a8 = s_delfolio_dat_0000491f[8];
        DAT_0000b9a8_1._0_1_ = s_delfolio_dat_0000491f[9];
        DAT_0000b9a8_1._1_1_ = s_delfolio_dat_0000491f[10];
        DAT_0000b9a8_1._2_1_ = s_delfolio_dat_0000491f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38ba;
        _memset(&DAT_0000b9ac,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38d7;
        _memset(&DAT_0000bbb4,0x20,0x214);
        DAT_0000bdc8 = s_pinvoice_dat_0000492c[0];
        DAT_0000bdc8_1._0_1_ = s_pinvoice_dat_0000492c[1];
        DAT_0000bdc8_1._1_1_ = s_pinvoice_dat_0000492c[2];
        DAT_0000bdc8_1._2_1_ = s_pinvoice_dat_0000492c[3];
        DAT_0000bdc8_1._3_1_ = s_pinvoice_dat_0000492c[4];
        DAT_0000bdc8_1._4_1_ = s_pinvoice_dat_0000492c[5];
        DAT_0000bdc8_1._5_1_ = s_pinvoice_dat_0000492c[6];
        DAT_0000bdc8_1._6_1_ = s_pinvoice_dat_0000492c[7];
        DAT_0000bdd0 = s_pinvoice_dat_0000492c[8];
        DAT_0000bdd0_1._0_1_ = s_pinvoice_dat_0000492c[9];
        DAT_0000bdd0_1._1_1_ = s_pinvoice_dat_0000492c[10];
        DAT_0000bdd0_1._2_1_ = s_pinvoice_dat_0000492c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3912;
        _memset(&DAT_0000bdd4,0x20,0x208);
        DAT_0000bfdc = s_poisort_wrk_00004939[0];
        DAT_0000bfdc_1._0_1_ = s_poisort_wrk_00004939[1];
        DAT_0000bfdc_1._1_1_ = s_poisort_wrk_00004939[2];
        DAT_0000bfdc_1._2_1_ = s_poisort_wrk_00004939[3];
        DAT_0000bfdc_1._3_1_ = s_poisort_wrk_00004939[4];
        DAT_0000bfdc_1._4_1_ = s_poisort_wrk_00004939[5];
        DAT_0000bfdc_1._5_1_ = s_poisort_wrk_00004939[6];
        DAT_0000bfdc_1._6_1_ = s_poisort_wrk_00004939[7];
        DAT_0000bfe4 = s_poisort_wrk_00004939[8];
        DAT_0000bfe4_1 = s_poisort_wrk_00004939[9];
        DAT_0000bfe6 = s_poisort_wrk_00004939[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x395b;
        _memset(&DAT_0000bfe7,0x20,0x209);
        DAT_0000c1f0 = s_openitm4_dat_00004945[0];
        DAT_0000c1f0_1._0_1_ = s_openitm4_dat_00004945[1];
        DAT_0000c1f0_1._1_1_ = s_openitm4_dat_00004945[2];
        DAT_0000c1f0_1._2_1_ = s_openitm4_dat_00004945[3];
        DAT_0000c1f0_1._3_1_ = s_openitm4_dat_00004945[4];
        DAT_0000c1f0_1._4_1_ = s_openitm4_dat_00004945[5];
        DAT_0000c1f0_1._5_1_ = s_openitm4_dat_00004945[6];
        DAT_0000c1f0_1._6_1_ = s_openitm4_dat_00004945[7];
        DAT_0000c1f8 = s_openitm4_dat_00004945[8];
        DAT_0000c1f8_1._0_1_ = s_openitm4_dat_00004945[9];
        DAT_0000c1f8_1._1_1_ = s_openitm4_dat_00004945[10];
        DAT_0000c1f8_1._2_1_ = s_openitm4_dat_00004945[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3996;
        _memset(&DAT_0000c1fc,0x20,0x208);
        DAT_0000c404 = s_openitm5_dat_00004952[0];
        DAT_0000c404_1._0_1_ = s_openitm5_dat_00004952[1];
        DAT_0000c404_1._1_1_ = s_openitm5_dat_00004952[2];
        DAT_0000c404_1._2_1_ = s_openitm5_dat_00004952[3];
        DAT_0000c404_1._3_1_ = s_openitm5_dat_00004952[4];
        DAT_0000c404_1._4_1_ = s_openitm5_dat_00004952[5];
        DAT_0000c404_1._5_1_ = s_openitm5_dat_00004952[6];
        DAT_0000c404_1._6_1_ = s_openitm5_dat_00004952[7];
        DAT_0000c40c = s_openitm5_dat_00004952[8];
        DAT_0000c40c_1._0_1_ = s_openitm5_dat_00004952[9];
        DAT_0000c40c_1._1_1_ = s_openitm5_dat_00004952[10];
        DAT_0000c40c_1._2_1_ = s_openitm5_dat_00004952[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39d1;
        _memset(&DAT_0000c410,0x20,0x208);
        DAT_0000c618 = s_plautogen_dat_0000495f[0];
        DAT_0000c618_1._0_1_ = s_plautogen_dat_0000495f[1];
        DAT_0000c618_1._1_1_ = s_plautogen_dat_0000495f[2];
        DAT_0000c618_1._2_1_ = s_plautogen_dat_0000495f[3];
        DAT_0000c618_1._3_1_ = s_plautogen_dat_0000495f[4];
        DAT_0000c618_1._4_1_ = s_plautogen_dat_0000495f[5];
        DAT_0000c618_1._5_1_ = s_plautogen_dat_0000495f[6];
        DAT_0000c618_1._6_1_ = s_plautogen_dat_0000495f[7];
        DAT_0000c620 = s_plautogen_dat_0000495f[8];
        DAT_0000c620_1._0_1_ = s_plautogen_dat_0000495f[9];
        DAT_0000c620_1._1_1_ = s_plautogen_dat_0000495f[10];
        DAT_0000c620_1._2_1_ = s_plautogen_dat_0000495f[0xb];
        DAT_0000c624 = s_plautogen_dat_0000495f[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a18;
        _memset(&DAT_0000c625,0x20,0x207);
        DAT_0000c82c = s_bostkitm_dat_0000496d[0];
        DAT_0000c82c_1._0_1_ = s_bostkitm_dat_0000496d[1];
        DAT_0000c82c_1._1_1_ = s_bostkitm_dat_0000496d[2];
        DAT_0000c82c_1._2_1_ = s_bostkitm_dat_0000496d[3];
        DAT_0000c82c_1._3_1_ = s_bostkitm_dat_0000496d[4];
        DAT_0000c82c_1._4_1_ = s_bostkitm_dat_0000496d[5];
        DAT_0000c82c_1._5_1_ = s_bostkitm_dat_0000496d[6];
        DAT_0000c82c_1._6_1_ = s_bostkitm_dat_0000496d[7];
        DAT_0000c834 = s_bostkitm_dat_0000496d[8];
        DAT_0000c834_1._0_1_ = s_bostkitm_dat_0000496d[9];
        DAT_0000c834_1._1_1_ = s_bostkitm_dat_0000496d[10];
        DAT_0000c834_1._2_1_ = s_bostkitm_dat_0000496d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a53;
        _memset(&DAT_0000c838,0x20,0x208);
        DAT_0000ca40 = s_pay_dat_0000497a[0];
        DAT_0000ca40_1._0_1_ = s_pay_dat_0000497a[1];
        DAT_0000ca40_1._1_1_ = s_pay_dat_0000497a[2];
        DAT_0000ca40_1._2_1_ = s_pay_dat_0000497a[3];
        DAT_0000ca44 = s_pay_dat_0000497a[4];
        DAT_0000ca44_1 = s_pay_dat_0000497a[5];
        DAT_0000ca46 = s_pay_dat_0000497a[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a9a;
        _memset(&DAT_0000ca47,0x20,0x20d);
        DAT_0000cc54 = s_cheque_dat_00004982[0];
        DAT_0000cc54_1._0_1_ = s_cheque_dat_00004982[1];
        DAT_0000cc54_1._1_1_ = s_cheque_dat_00004982[2];
        DAT_0000cc54_1._2_1_ = s_cheque_dat_00004982[3];
        DAT_0000cc54_1._3_1_ = s_cheque_dat_00004982[4];
        DAT_0000cc54_1._4_1_ = s_cheque_dat_00004982[5];
        DAT_0000cc54_1._5_1_ = s_cheque_dat_00004982[6];
        DAT_0000cc54_1._6_1_ = s_cheque_dat_00004982[7];
        DAT_0000cc5c = s_cheque_dat_00004982[8];
        DAT_0000cc5c_1 = s_cheque_dat_00004982[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ad7;
        _memset(&DAT_0000cc5e,0x20,0x20a);
        DAT_0000ce68 = s_irsacnts_dat_0000498d[0];
        DAT_0000ce68_1._0_1_ = s_irsacnts_dat_0000498d[1];
        DAT_0000ce68_1._1_1_ = s_irsacnts_dat_0000498d[2];
        DAT_0000ce68_1._2_1_ = s_irsacnts_dat_0000498d[3];
        DAT_0000ce68_1._3_1_ = s_irsacnts_dat_0000498d[4];
        DAT_0000ce68_1._4_1_ = s_irsacnts_dat_0000498d[5];
        DAT_0000ce68_1._5_1_ = s_irsacnts_dat_0000498d[6];
        DAT_0000ce68_1._6_1_ = s_irsacnts_dat_0000498d[7];
        DAT_0000ce70 = s_irsacnts_dat_0000498d[8];
        DAT_0000ce70_1._0_1_ = s_irsacnts_dat_0000498d[9];
        DAT_0000ce70_1._1_1_ = s_irsacnts_dat_0000498d[10];
        DAT_0000ce70_1._2_1_ = s_irsacnts_dat_0000498d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b12;
        _memset(&DAT_0000ce74,0x20,0x208);
        DAT_0000d07c = s_irsdflt_dat_0000499a[0];
        DAT_0000d07c_1._0_1_ = s_irsdflt_dat_0000499a[1];
        DAT_0000d07c_1._1_1_ = s_irsdflt_dat_0000499a[2];
        DAT_0000d07c_1._2_1_ = s_irsdflt_dat_0000499a[3];
        DAT_0000d07c_1._3_1_ = s_irsdflt_dat_0000499a[4];
        DAT_0000d07c_1._4_1_ = s_irsdflt_dat_0000499a[5];
        DAT_0000d07c_1._5_1_ = s_irsdflt_dat_0000499a[6];
        DAT_0000d07c_1._6_1_ = s_irsdflt_dat_0000499a[7];
        DAT_0000d084 = s_irsdflt_dat_0000499a[8];
        DAT_0000d084_1 = s_irsdflt_dat_0000499a[9];
        DAT_0000d086 = s_irsdflt_dat_0000499a[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b5b;
        _memset(&DAT_0000d087,0x20,0x209);
        DAT_0000d290 = s_irspost_dat_000049a6[0];
        DAT_0000d290_1._0_1_ = s_irspost_dat_000049a6[1];
        DAT_0000d290_1._1_1_ = s_irspost_dat_000049a6[2];
        DAT_0000d290_1._2_1_ = s_irspost_dat_000049a6[3];
        DAT_0000d290_1._3_1_ = s_irspost_dat_000049a6[4];
        DAT_0000d290_1._4_1_ = s_irspost_dat_000049a6[5];
        DAT_0000d290_1._5_1_ = s_irspost_dat_000049a6[6];
        DAT_0000d290_1._6_1_ = s_irspost_dat_000049a6[7];
        DAT_0000d298 = s_irspost_dat_000049a6[8];
        DAT_0000d298_1 = s_irspost_dat_000049a6[9];
        DAT_0000d29a = s_irspost_dat_000049a6[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ba4;
        _memset(&DAT_0000d29b,0x20,0x209);
        DAT_0000d4a4 = s_irsfinal_dat_000049b2[0];
        DAT_0000d4a4_1._0_1_ = s_irsfinal_dat_000049b2[1];
        DAT_0000d4a4_1._1_1_ = s_irsfinal_dat_000049b2[2];
        DAT_0000d4a4_1._2_1_ = s_irsfinal_dat_000049b2[3];
        DAT_0000d4a4_1._3_1_ = s_irsfinal_dat_000049b2[4];
        DAT_0000d4a4_1._4_1_ = s_irsfinal_dat_000049b2[5];
        DAT_0000d4a4_1._5_1_ = s_irsfinal_dat_000049b2[6];
        DAT_0000d4a4_1._6_1_ = s_irsfinal_dat_000049b2[7];
        DAT_0000d4ac = s_irsfinal_dat_000049b2[8];
        DAT_0000d4ac_1._0_1_ = s_irsfinal_dat_000049b2[9];
        DAT_0000d4ac_1._1_1_ = s_irsfinal_dat_000049b2[10];
        DAT_0000d4ac_1._2_1_ = s_irsfinal_dat_000049b2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bdf;
        _memset(&DAT_0000d4b0,0x20,0x208);
        DAT_0000d6b8 = s_postsort_dat_000049bf[0];
        DAT_0000d6b8_1._0_1_ = s_postsort_dat_000049bf[1];
        DAT_0000d6b8_1._1_1_ = s_postsort_dat_000049bf[2];
        DAT_0000d6b8_1._2_1_ = s_postsort_dat_000049bf[3];
        DAT_0000d6b8_1._3_1_ = s_postsort_dat_000049bf[4];
        DAT_0000d6b8_1._4_1_ = s_postsort_dat_000049bf[5];
        DAT_0000d6b8_1._5_1_ = s_postsort_dat_000049bf[6];
        DAT_0000d6b8_1._6_1_ = s_postsort_dat_000049bf[7];
        DAT_0000d6c0 = s_postsort_dat_000049bf[8];
        DAT_0000d6c0_1._0_1_ = s_postsort_dat_000049bf[9];
        DAT_0000d6c0_1._1_1_ = s_postsort_dat_000049bf[10];
        DAT_0000d6c0_1._2_1_ = s_postsort_dat_000049bf[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c1a;
        _memset(&DAT_0000d6c4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c2d;
        _cob_move(&_c_43,&_SystemUNL__f_706);
        DAT_0000d8ce = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c4a;
        _memset(&_SystemUNL__b_708,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c64;
        _memset(&DAT_0000d8e8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c7e;
        _memset(&DAT_0000d8eb,0x20,0xd);
        _SystemUNL__b_716 = s_SY001A_System_1_read_err___000049cc[0];
        _SystemUNL__b_716_1._0_1_ = s_SY001A_System_1_read_err___000049cc[1];
        _SystemUNL__b_716_1._1_1_ = s_SY001A_System_1_read_err___000049cc[2];
        _SystemUNL__b_716_1._2_1_ = s_SY001A_System_1_read_err___000049cc[3];
        _SystemUNL__b_716_1._3_1_ = s_SY001A_System_1_read_err___000049cc[4];
        _SystemUNL__b_716_1._4_1_ = s_SY001A_System_1_read_err___000049cc[5];
        _SystemUNL__b_716_1._5_1_ = s_SY001A_System_1_read_err___000049cc[6];
        _SystemUNL__b_716_1._6_1_ = s_SY001A_System_1_read_err___000049cc[7];
        DAT_0000d908 = s_SY001A_System_1_read_err___000049cc[8];
        DAT_0000d908_1._0_1_ = s_SY001A_System_1_read_err___000049cc[9];
        DAT_0000d908_1._1_1_ = s_SY001A_System_1_read_err___000049cc[10];
        DAT_0000d908_1._2_1_ = s_SY001A_System_1_read_err___000049cc[0xb];
        DAT_0000d908_1._3_1_ = s_SY001A_System_1_read_err___000049cc[0xc];
        DAT_0000d908_1._4_1_ = s_SY001A_System_1_read_err___000049cc[0xd];
        DAT_0000d908_1._5_1_ = s_SY001A_System_1_read_err___000049cc[0xe];
        DAT_0000d908_1._6_1_ = s_SY001A_System_1_read_err___000049cc[0xf];
        DAT_0000d910 = s_SY001A_System_1_read_err___000049cc[0x10];
        DAT_0000d910_1._0_1_ = s_SY001A_System_1_read_err___000049cc[0x11];
        DAT_0000d910_1._1_1_ = s_SY001A_System_1_read_err___000049cc[0x12];
        DAT_0000d910_1._2_1_ = s_SY001A_System_1_read_err___000049cc[0x13];
        DAT_0000d910_1._3_1_ = s_SY001A_System_1_read_err___000049cc[0x14];
        DAT_0000d910_1._4_1_ = s_SY001A_System_1_read_err___000049cc[0x15];
        DAT_0000d910_1._5_1_ = s_SY001A_System_1_read_err___000049cc[0x16];
        DAT_0000d910_1._6_1_ = s_SY001A_System_1_read_err___000049cc[0x17];
        DAT_0000d918 = s_SY001A_System_1_read_err___000049cc[0x18];
        DAT_0000d918_1 = s_SY001A_System_1_read_err___000049cc[0x19];
        DAT_0000d91a = s_SY001A_System_1_read_err___000049cc[0x1a];
        DAT_0000d91b = s_SY001B_System_2_read_err___000049e8[0];
        DAT_0000d91b_1._0_1_ = s_SY001B_System_2_read_err___000049e8[1];
        DAT_0000d91b_1._1_1_ = s_SY001B_System_2_read_err___000049e8[2];
        DAT_0000d91b_1._2_1_ = s_SY001B_System_2_read_err___000049e8[3];
        DAT_0000d91b_1._3_1_ = s_SY001B_System_2_read_err___000049e8[4];
        DAT_0000d91b_1._4_1_ = s_SY001B_System_2_read_err___000049e8[5];
        DAT_0000d91b_1._5_1_ = s_SY001B_System_2_read_err___000049e8[6];
        DAT_0000d91b_1._6_1_ = s_SY001B_System_2_read_err___000049e8[7];
        DAT_0000d923 = s_SY001B_System_2_read_err___000049e8[8];
        DAT_0000d923_1._0_1_ = s_SY001B_System_2_read_err___000049e8[9];
        DAT_0000d923_1._1_1_ = s_SY001B_System_2_read_err___000049e8[10];
        DAT_0000d923_1._2_1_ = s_SY001B_System_2_read_err___000049e8[0xb];
        DAT_0000d923_1._3_1_ = s_SY001B_System_2_read_err___000049e8[0xc];
        DAT_0000d923_1._4_1_ = s_SY001B_System_2_read_err___000049e8[0xd];
        DAT_0000d923_1._5_1_ = s_SY001B_System_2_read_err___000049e8[0xe];
        DAT_0000d923_1._6_1_ = s_SY001B_System_2_read_err___000049e8[0xf];
        DAT_0000d92b = s_SY001B_System_2_read_err___000049e8[0x10];
        DAT_0000d92b_1._0_1_ = s_SY001B_System_2_read_err___000049e8[0x11];
        DAT_0000d92b_1._1_1_ = s_SY001B_System_2_read_err___000049e8[0x12];
        DAT_0000d92b_1._2_1_ = s_SY001B_System_2_read_err___000049e8[0x13];
        DAT_0000d92b_1._3_1_ = s_SY001B_System_2_read_err___000049e8[0x14];
        DAT_0000d92b_1._4_1_ = s_SY001B_System_2_read_err___000049e8[0x15];
        DAT_0000d92b_1._5_1_ = s_SY001B_System_2_read_err___000049e8[0x16];
        DAT_0000d92b_1._6_1_ = s_SY001B_System_2_read_err___000049e8[0x17];
        DAT_0000d933 = s_SY001B_System_2_read_err___000049e8[0x18];
        DAT_0000d933_1 = s_SY001B_System_2_read_err___000049e8[0x19];
        DAT_0000d935 = s_SY001B_System_2_read_err___000049e8[0x1a];
        DAT_0000d936 = s_SY001C_System_3_read_err___00004a04[0];
        DAT_0000d936_1._0_1_ = s_SY001C_System_3_read_err___00004a04[1];
        DAT_0000d936_1._1_1_ = s_SY001C_System_3_read_err___00004a04[2];
        DAT_0000d936_1._2_1_ = s_SY001C_System_3_read_err___00004a04[3];
        DAT_0000d936_1._3_1_ = s_SY001C_System_3_read_err___00004a04[4];
        DAT_0000d936_1._4_1_ = s_SY001C_System_3_read_err___00004a04[5];
        DAT_0000d936_1._5_1_ = s_SY001C_System_3_read_err___00004a04[6];
        DAT_0000d936_1._6_1_ = s_SY001C_System_3_read_err___00004a04[7];
        DAT_0000d93e = s_SY001C_System_3_read_err___00004a04[8];
        DAT_0000d93e_1._0_1_ = s_SY001C_System_3_read_err___00004a04[9];
        DAT_0000d93e_1._1_1_ = s_SY001C_System_3_read_err___00004a04[10];
        DAT_0000d93e_1._2_1_ = s_SY001C_System_3_read_err___00004a04[0xb];
        DAT_0000d93e_1._3_1_ = s_SY001C_System_3_read_err___00004a04[0xc];
        DAT_0000d93e_1._4_1_ = s_SY001C_System_3_read_err___00004a04[0xd];
        DAT_0000d93e_1._5_1_ = s_SY001C_System_3_read_err___00004a04[0xe];
        DAT_0000d93e_1._6_1_ = s_SY001C_System_3_read_err___00004a04[0xf];
        DAT_0000d946 = s_SY001C_System_3_read_err___00004a04[0x10];
        DAT_0000d946_1._0_1_ = s_SY001C_System_3_read_err___00004a04[0x11];
        DAT_0000d946_1._1_1_ = s_SY001C_System_3_read_err___00004a04[0x12];
        DAT_0000d946_1._2_1_ = s_SY001C_System_3_read_err___00004a04[0x13];
        DAT_0000d946_1._3_1_ = s_SY001C_System_3_read_err___00004a04[0x14];
        DAT_0000d946_1._4_1_ = s_SY001C_System_3_read_err___00004a04[0x15];
        DAT_0000d946_1._5_1_ = s_SY001C_System_3_read_err___00004a04[0x16];
        DAT_0000d946_1._6_1_ = s_SY001C_System_3_read_err___00004a04[0x17];
        DAT_0000d94e = s_SY001C_System_3_read_err___00004a04[0x18];
        DAT_0000d94e_1 = s_SY001C_System_3_read_err___00004a04[0x19];
        DAT_0000d950 = s_SY001C_System_3_read_err___00004a04[0x1a];
        DAT_0000d951 = s_SY001D_System_4_read_err___00004a20[0];
        DAT_0000d951_1._0_1_ = s_SY001D_System_4_read_err___00004a20[1];
        DAT_0000d951_1._1_1_ = s_SY001D_System_4_read_err___00004a20[2];
        DAT_0000d951_1._2_1_ = s_SY001D_System_4_read_err___00004a20[3];
        DAT_0000d951_1._3_1_ = s_SY001D_System_4_read_err___00004a20[4];
        DAT_0000d951_1._4_1_ = s_SY001D_System_4_read_err___00004a20[5];
        DAT_0000d951_1._5_1_ = s_SY001D_System_4_read_err___00004a20[6];
        DAT_0000d951_1._6_1_ = s_SY001D_System_4_read_err___00004a20[7];
        DAT_0000d959 = s_SY001D_System_4_read_err___00004a20[8];
        DAT_0000d959_1._0_1_ = s_SY001D_System_4_read_err___00004a20[9];
        DAT_0000d959_1._1_1_ = s_SY001D_System_4_read_err___00004a20[10];
        DAT_0000d959_1._2_1_ = s_SY001D_System_4_read_err___00004a20[0xb];
        DAT_0000d959_1._3_1_ = s_SY001D_System_4_read_err___00004a20[0xc];
        DAT_0000d959_1._4_1_ = s_SY001D_System_4_read_err___00004a20[0xd];
        DAT_0000d959_1._5_1_ = s_SY001D_System_4_read_err___00004a20[0xe];
        DAT_0000d959_1._6_1_ = s_SY001D_System_4_read_err___00004a20[0xf];
        DAT_0000d961 = s_SY001D_System_4_read_err___00004a20[0x10];
        DAT_0000d961_1._0_1_ = s_SY001D_System_4_read_err___00004a20[0x11];
        DAT_0000d961_1._1_1_ = s_SY001D_System_4_read_err___00004a20[0x12];
        DAT_0000d961_1._2_1_ = s_SY001D_System_4_read_err___00004a20[0x13];
        DAT_0000d961_1._3_1_ = s_SY001D_System_4_read_err___00004a20[0x14];
        DAT_0000d961_1._4_1_ = s_SY001D_System_4_read_err___00004a20[0x15];
        DAT_0000d961_1._5_1_ = s_SY001D_System_4_read_err___00004a20[0x16];
        DAT_0000d961_1._6_1_ = s_SY001D_System_4_read_err___00004a20[0x17];
        DAT_0000d969 = s_SY001D_System_4_read_err___00004a20[0x18];
        DAT_0000d969_1 = s_SY001D_System_4_read_err___00004a20[0x19];
        DAT_0000d96b = s_SY001D_System_4_read_err___00004a20[0x1a];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3daa;
        _memcpy(&DAT_0000d96c,"SY004 Problem with opening system file",0x26);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dc9;
        _memcpy(&DAT_0000d992,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000d9b5 = s_SY008_Note_message___Hit_return_00004a87[0];
        DAT_0000d9b5_1._0_1_ = s_SY008_Note_message___Hit_return_00004a87[1];
        DAT_0000d9b5_1._1_1_ = s_SY008_Note_message___Hit_return_00004a87[2];
        DAT_0000d9b5_1._2_1_ = s_SY008_Note_message___Hit_return_00004a87[3];
        DAT_0000d9b5_1._3_1_ = s_SY008_Note_message___Hit_return_00004a87[4];
        DAT_0000d9b5_1._4_1_ = s_SY008_Note_message___Hit_return_00004a87[5];
        DAT_0000d9b5_1._5_1_ = s_SY008_Note_message___Hit_return_00004a87[6];
        DAT_0000d9b5_1._6_1_ = s_SY008_Note_message___Hit_return_00004a87[7];
        DAT_0000d9bd = s_SY008_Note_message___Hit_return_00004a87[8];
        DAT_0000d9bd_1._0_1_ = s_SY008_Note_message___Hit_return_00004a87[9];
        DAT_0000d9bd_1._1_1_ = s_SY008_Note_message___Hit_return_00004a87[10];
        DAT_0000d9bd_1._2_1_ = s_SY008_Note_message___Hit_return_00004a87[0xb];
        DAT_0000d9bd_1._3_1_ = s_SY008_Note_message___Hit_return_00004a87[0xc];
        DAT_0000d9bd_1._4_1_ = s_SY008_Note_message___Hit_return_00004a87[0xd];
        DAT_0000d9bd_1._5_1_ = s_SY008_Note_message___Hit_return_00004a87[0xe];
        DAT_0000d9bd_1._6_1_ = s_SY008_Note_message___Hit_return_00004a87[0xf];
        DAT_0000d9c5 = s_SY008_Note_message___Hit_return_00004a87[0x10];
        DAT_0000d9c5_1._0_1_ = s_SY008_Note_message___Hit_return_00004a87[0x11];
        DAT_0000d9c5_1._1_1_ = s_SY008_Note_message___Hit_return_00004a87[0x12];
        DAT_0000d9c5_1._2_1_ = s_SY008_Note_message___Hit_return_00004a87[0x13];
        DAT_0000d9c5_1._3_1_ = s_SY008_Note_message___Hit_return_00004a87[0x14];
        DAT_0000d9c5_1._4_1_ = s_SY008_Note_message___Hit_return_00004a87[0x15];
        DAT_0000d9c5_1._5_1_ = s_SY008_Note_message___Hit_return_00004a87[0x16];
        DAT_0000d9c5_1._6_1_ = s_SY008_Note_message___Hit_return_00004a87[0x17];
        DAT_0000d9cd = s_SY008_Note_message___Hit_return_00004a87[0x18];
        DAT_0000d9cd_1._0_1_ = s_SY008_Note_message___Hit_return_00004a87[0x19];
        DAT_0000d9cd_1._1_1_ = s_SY008_Note_message___Hit_return_00004a87[0x1a];
        DAT_0000d9cd_1._2_1_ = s_SY008_Note_message___Hit_return_00004a87[0x1b];
        DAT_0000d9d1 = s_SY008_Note_message___Hit_return_00004a87[0x1c];
        DAT_0000d9d1_1 = s_SY008_Note_message___Hit_return_00004a87[0x1d];
        DAT_0000d9d3 = s_SY008_Note_message___Hit_return_00004a87[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e38;
        _memcpy(&DAT_0000d9d4,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e57;
        _memcpy(&DAT_0000da09,"SY019 DB is NOT set up in Param file.",0x25);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e76;
        _memcpy(&DAT_0000da2e,"SY020 DB IS set up in Param file :",0x22);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e8c;
        _memset(&_SystemUNL__b_727,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ea6;
        _cob_file_malloc(&_SystemUNL__h_SYSTEM_FILE,&_SystemUNL__k_SYSTEM_FILE,1,0);
        *_SystemUNL__k_SYSTEM_FILE = &_SystemUNL__f_594;
        *(undefined4 *)((long)_SystemUNL__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_SystemUNL__k_SYSTEM_FILE + 0x1c) = 3;
        *_SystemUNL__h_SYSTEM_FILE = "system-file";
        _SystemUNL__h_SYSTEM_FILE[1] = &_SystemUNL__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f0c;
        _memset(&_SystemUNL__h_SYSTEM_FILE_status,0x30,2);
        _SystemUNL__h_SYSTEM_FILE[2] = &_SystemUNL__f_667;
        _SystemUNL__h_SYSTEM_FILE[3] = &_SystemUNL__f_275;
        _SystemUNL__h_SYSTEM_FILE[4] = 0;
        _SystemUNL__h_SYSTEM_FILE[10] = 0x400;
        _SystemUNL__h_SYSTEM_FILE[0xb] = 0x400;
        _SystemUNL__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_SystemUNL__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_SystemUNL__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_SystemUNL__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_SystemUNL__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_SystemUNL__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_SystemUNL__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_SystemUNL__h_SYSTEM_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fcd;
        _cob_file_malloc(&_SystemUNL__h_SYSTEM_FILE_SEQ,0,0);
        *_SystemUNL__h_SYSTEM_FILE_SEQ = "System-File-Seq";
        _SystemUNL__h_SYSTEM_FILE_SEQ[1] = &_SystemUNL__h_SYSTEM_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4006;
        _memset(&_SystemUNL__h_SYSTEM_FILE_SEQ_status,0x30,2);
        _SystemUNL__h_SYSTEM_FILE_SEQ[2] = &_c_44;
        _SystemUNL__h_SYSTEM_FILE_SEQ[3] = &_SystemUNL__f_534;
        _SystemUNL__h_SYSTEM_FILE_SEQ[4] = 0;
        _SystemUNL__h_SYSTEM_FILE_SEQ[10] = 0x400;
        _SystemUNL__h_SYSTEM_FILE_SEQ[0xb] = 0x400;
        _SystemUNL__h_SYSTEM_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_SystemUNL__h_SYSTEM_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_SystemUNL__h_SYSTEM_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_SystemUNL__h_SYSTEM_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_SystemUNL__h_SYSTEM_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_SystemUNL__h_SYSTEM_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_SystemUNL__h_SYSTEM_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_SystemUNL__h_SYSTEM_FILE_SEQ + 0xf) = 1;
        _SystemUNL__initialized = 1;
      }
      *(int *)(_SystemUNL__module + 0x60) = *(int *)(_SystemUNL__module + 0x60) + 1;
      local_ff0 = 9;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 5;
        *puVar4 = &LAB_00001f91;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e3e;
        _cob_get_environment(&_c_33,&_SystemUNL__f_539);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e51;
        _cob_get_environment(&_c_34,&_SystemUNL__f_538);
        if ((_SystemUNL__b_539 == ' ') || (_SystemUNL__b_538 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1e94;
          _cob_display_field(&_SystemUNL__f_724,&DAT_00001400,"p",&_c_35);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1ebc;
          _cob_display_field(&_SystemUNL__f_723,0x1000,"pf",&_c_36,&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1edc;
          _cob_accept_field(&_SystemUNL__f_548,0,"p",&_c_37);
          if (*(long *)PTR____stack_chk_guard_00005008 != local_10) goto LAB_000041fe;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1f0a;
          _cob_stop_run(_SystemUNL__b_2);
        }
        if ((_SystemUNL__b_539 == '\\') || (_SystemUNL__b_539 == '/')) {
          _SystemUNL__b_537 = _SystemUNL__b_539;
        }
        piVar1 = (int *)(local_1050 + 3);
        local_1050 = puVar4;
        if (*piVar1 == 5) {
                    /* WARNING: Could not recover jumptable at 0x000041fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1018 = 0xffffffff;
  }
LAB_000041c7:
  if (*(long *)PTR____stack_chk_guard_00005008 == local_10) {
    return (ulong)local_1018;
  }
LAB_000041fe:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004203;
  ___stack_chk_fail();
}


// ========================================
// Function: _SystemUNL_module_init
// Address:  00004210
// ========================================

void _SystemUNL_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "SystemUNL";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:40";
  *(char **)(param_1 + 0x20) = "systemUNL.cbl";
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
// Address:  0000437f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000437f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00006000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00004385
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004385. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00006008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000438b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000438b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00006010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004391
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004391. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00006018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004397
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004397. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00006020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000439d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000439d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00006028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000043a3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00006030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  000043a9
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00006038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  000043af
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00006040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000043b5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00006048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000043bb
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00006050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000043c1
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00006058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000043c7
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00006060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000043cd
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00006068)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  000043d3
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00006070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  000043d9
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00006078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  000043df
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00006080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000043e5
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00006088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000043eb
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00006090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000043f1
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00006098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000043f7
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000060a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000043fd
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000060a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004403
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004403. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000060b0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004409
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004409. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000060b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000440f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000440f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000060c0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004415
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004415. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000060c8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000441b
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000441b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000060d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004421
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004421. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000060d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004427
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004427. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000060e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000442d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000442d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000060e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004433
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004433. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000060f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004439
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004439. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000060f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000443f
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000443f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00006100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004445
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004445. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00006108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000444b
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000444b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00006110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004451
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004451. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00006118)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00004457
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004457. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_00006120)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000445d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000445d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00006128)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004463
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004463. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00006130)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004469
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004469. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00006138)();
  return pvVar1;
}



// Summary: 44 functions decompiled, 0 failed
