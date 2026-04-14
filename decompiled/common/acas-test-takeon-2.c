// Ghidra decompiled output for: common_acas-test-takeon-2.dylib
// Decompiled at: Mon Apr 06 12:30:30 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas-test-takeon-2.cbl","3.2",0);
  return;
}


// ========================================
// Function: _takeon__2
// Address:  00000710
// ========================================

void _takeon__2(void)

{
  _takeon__2_(0);
  return;
}


// ========================================
// Function: _takeon__2_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _takeon__2_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *local_1128;
  undefined8 local_1120;
  undefined *local_1118;
  undefined *local_1110;
  undefined8 local_1108;
  undefined1 local_1100 [8];
  int local_10f8;
  uint local_10f4;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined1 local_38 [40];
  long local_10;
  
  local_10 = 0x72e;
  local_10f8 = param_1;
  lVar3 = ____chkstk_darwin();
  lVar3 = -lVar3;
  local_10 = *(long *)PTR____stack_chk_guard_00007010;
  local_1108 = 0;
  if (local_10f8 < 0) {
    if (local_10f8 == -10) {
      local_10f4 = 0;
    }
    else {
      if (local_10f8 != -0x14) {
        if (_takeon__2__initialized == 0) {
          local_10f4 = 0;
          goto LAB_00005f71;
        }
        if ((_takeon__2__module != 0) && (*(int *)(_takeon__2__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00007010 != local_10) goto LAB_00005fa8;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x5eb5;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_takeon__2__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x5edc;
          _cob_close(_takeon__2__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5eef;
        _cob_file_free(&_takeon__2__h_SYSTEM_FILE,&_takeon__2__k_SYSTEM_FILE);
        if (*(char *)((long)_takeon__2__h_CUSTOMERSIN + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x5f16;
          _cob_close(_takeon__2__h_CUSTOMERSIN,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5f26;
        _cob_file_free(&_takeon__2__h_CUSTOMERSIN,0);
        __takeon__2__call_maps09 = 0;
        __takeon__2__call_maps04 = 0;
        __takeon__2__call_acas022 = 0;
        _takeon__2__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5f5d;
        _cob_module_free(&_takeon__2__module);
        _takeon__2__initialized = 0;
      }
      local_10f4 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_takeon__2__module,local_1100,0,local_10f8,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_takeon__2__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000466b;
      if (_takeon__2__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4698;
        _takeon__2_module_init(_takeon__2__module);
        *(undefined8 *)(_takeon__2__module + 0x38) = 0;
        *(undefined **)(_takeon__2__module + 0x40) = &_takeon__2__f_564;
        *(undefined8 *)(_takeon__2__module + 0x48) = 0;
        *(undefined8 *)(_takeon__2__module + 0x98) = 0;
        *(undefined8 *)(_takeon__2__module + 0xa0) = 0;
        *(undefined8 *)(_takeon__2__module + 0xa8) = 0;
        *(undefined8 *)(_takeon__2__module + 0xb0) = 0;
        *(undefined8 *)(_takeon__2__module + 0xc0) = 0;
        *(undefined8 *)(_takeon__2__module + 0xb8) = 0;
        *(undefined8 *)(_takeon__2__module + 200) = 0;
        *(undefined8 *)(_takeon__2__module + 0xd0) = 0;
        *(undefined8 *)(_takeon__2__module + 0xd8) = 0;
        *(undefined8 *)(_takeon__2__module + 0xe0) = 0;
        *(undefined8 *)(_takeon__2__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x479a;
        _cob_set_cancel(_takeon__2__module);
        _takeon__2__b_2 = 0;
        _takeon__2__b_279 = s_PL_Takeon_2_3_02_03__000066b6[0];
        _takeon__2__b_279_1._0_1_ = s_PL_Takeon_2_3_02_03__000066b6[1];
        _takeon__2__b_279_1._1_1_ = s_PL_Takeon_2_3_02_03__000066b6[2];
        _takeon__2__b_279_1._2_1_ = s_PL_Takeon_2_3_02_03__000066b6[3];
        _takeon__2__b_279_1._3_1_ = s_PL_Takeon_2_3_02_03__000066b6[4];
        _takeon__2__b_279_1._4_1_ = s_PL_Takeon_2_3_02_03__000066b6[5];
        _takeon__2__b_279_1._5_1_ = s_PL_Takeon_2_3_02_03__000066b6[6];
        _takeon__2__b_279_1._6_1_ = s_PL_Takeon_2_3_02_03__000066b6[7];
        DAT_00008de8 = s_PL_Takeon_2_3_02_03__000066b6[8];
        DAT_00008de8_1._0_1_ = s_PL_Takeon_2_3_02_03__000066b6[9];
        DAT_00008de8_1._1_1_ = s_PL_Takeon_2_3_02_03__000066b6[10];
        DAT_00008de8_1._2_1_ = s_PL_Takeon_2_3_02_03__000066b6[0xb];
        DAT_00008de8_1._3_1_ = s_PL_Takeon_2_3_02_03__000066b6[0xc];
        DAT_00008de8_1._4_1_ = s_PL_Takeon_2_3_02_03__000066b6[0xd];
        DAT_00008de8_1._5_1_ = s_PL_Takeon_2_3_02_03__000066b6[0xe];
        DAT_00008de8_1._6_1_ = s_PL_Takeon_2_3_02_03__000066b6[0xf];
        DAT_00008df0 = s_PL_Takeon_2_3_02_03__000066b6[0x10];
        DAT_00008df0_1._0_1_ = s_PL_Takeon_2_3_02_03__000066b6[0x11];
        DAT_00008df0_1._1_1_ = s_PL_Takeon_2_3_02_03__000066b6[0x12];
        DAT_00008df0_1._2_1_ = s_PL_Takeon_2_3_02_03__000066b6[0x13];
        _takeon__2__b_280 = 0;
        _takeon__2__b_281 = 0;
        _takeon__2__b_282 = 0;
        _takeon__2__b_283 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47fe;
        _memset(&_takeon__2__b_284,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4814;
        _memset(&_takeon__2__b_285,0x20,500);
        _takeon__2__b_286 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4831;
        _memset(&_takeon__2__b_287,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4847;
        _memset(&_takeon__2__b_289,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x485d;
        _memset(&_takeon__2__b_290,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4877;
        _memset(&DAT_00009884,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4891;
        _memset(&DAT_00009888,0x30,6);
        DAT_0000988e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48ab;
        _memset(&_takeon__2__b_295,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48c5;
        _memset(&DAT_00009892,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48df;
        _memset(&DAT_00009896,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48f9;
        _memset(&DAT_0000989a,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4913;
        _memset(&DAT_0000989e,0x30,4);
        DAT_000098a2 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4934;
        _memset(&DAT_000098a3,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x494e;
        _memset(&DAT_000098a7,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4968;
        _memset(&DAT_000098ab,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4982;
        _memset(&DAT_000098af,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x499c;
        _memset(&DAT_000098cf,0x20,0xee);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49b9;
        _memset(&DAT_000099bd,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49d6;
        _memset(&DAT_000099c6,0x20,0x2c);
        DAT_000099f2 = 0x50;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49fa;
        _memset(&DAT_000099f3,0x20,5);
        DAT_000099f8 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a1e;
        _memset(&DAT_000099f9,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a3b;
        _memset(&DAT_00009a06,0x20,8);
        _DAT_00009a0e = 0;
        _takeon__2__b_349 = 0x31;
        DAT_00009a21 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a6d;
        _memset(&DAT_00009a22,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a83;
        _memset(&_takeon__2__b_355,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a9d;
        _memset(&DAT_00009a48,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ab7;
        _memset(&DAT_00009a4b,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4acd;
        _memset(&_takeon__2__b_363,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ae7;
        _memset(&DAT_00009a67,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b01;
        _memset(&DAT_00009a69,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b1b;
        _memset(&DAT_00009b23,0,0x2f);
        local_1120 = 6;
        local_1118 = &DAT_00009b52;
        local_1110 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b54;
        _cob_set_packed_zero(&local_1120);
        local_1120 = 6;
        local_1118 = &DAT_00009b58;
        local_1110 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b8d;
        _cob_set_packed_zero(&local_1120);
        local_1120 = 6;
        local_1118 = &DAT_00009b5e;
        local_1110 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bc6;
        _cob_set_packed_zero(&local_1120);
        local_1120 = 6;
        local_1118 = &DAT_00009b64;
        local_1110 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bff;
        _cob_set_packed_zero(&local_1120);
        local_1120 = 6;
        local_1118 = &DAT_00009b6a;
        local_1110 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c38;
        _cob_set_packed_zero(&local_1120);
        local_1120 = 6;
        local_1118 = &DAT_00009b70;
        local_1110 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c71;
        _cob_set_packed_zero(&local_1120);
        local_1120 = 6;
        local_1118 = &DAT_00009b76;
        local_1110 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4caa;
        _cob_set_packed_zero(&local_1120);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cc7;
        _memset(&DAT_00009b7c,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ce4;
        _memset(&DAT_00009b80,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cfa;
        _memset(&_takeon__2__b_402,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d11;
        _memset(&DAT_00009b9a,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d27;
        _memset(&_takeon__2__b_427,0x20,6);
        DAT_00009ba6 = 0x30;
        DAT_00009ba7 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d4b;
        _memset(&_takeon__2__b_432,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d62;
        _memset(&DAT_00009bb3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d7c;
        _memset(&DAT_00009bb7,0x30,2);
        DAT_00009bb9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d9d;
        _memset(&DAT_00009bba,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4db7;
        _memset(&DAT_00009bc2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4dd4;
        _memset(&DAT_00009dcf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4df1;
        _memset(&DAT_00009fdc,0x20,0x16);
        DAT_00009ff2 = 0x20;
        DAT_00009ff3 = 0x30;
        DAT_00009ff4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e23;
        _memset(&DAT_00009ff5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e40;
        _memset(&DAT_00009ff8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e5d;
        _memset(&DAT_00009ffd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e7a;
        _memset(&DAT_0000a1fd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e97;
        _memset(&DAT_0000a202,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4eb4;
        _memset(&DAT_0000a242,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ed1;
        _memset(&DAT_0000a329,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4eee;
        _memset(&DAT_0000a32b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f0b;
        _memset(&DAT_0000a332,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f28;
        _memset(&DAT_0000a33e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f45;
        _memset(&DAT_0000a34a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f62;
        _memset(&DAT_0000a356,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f7f;
        _memset(&DAT_0000a376,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f9c;
        _memset(&DAT_0000a3b6,0x20,5);
        DAT_0000a3bb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4fc0;
        _memset(&DAT_0000a3bc,0x30,5);
        _takeon__2__b_503 = s_pretrans_tmp_000066cb[0];
        _takeon__2__b_503_1._0_1_ = s_pretrans_tmp_000066cb[1];
        _takeon__2__b_503_1._1_1_ = s_pretrans_tmp_000066cb[2];
        _takeon__2__b_503_1._2_1_ = s_pretrans_tmp_000066cb[3];
        _takeon__2__b_503_1._3_1_ = s_pretrans_tmp_000066cb[4];
        _takeon__2__b_503_1._4_1_ = s_pretrans_tmp_000066cb[5];
        _takeon__2__b_503_1._5_1_ = s_pretrans_tmp_000066cb[6];
        _takeon__2__b_503_1._6_1_ = s_pretrans_tmp_000066cb[7];
        DAT_0000a3d8 = s_pretrans_tmp_000066cb[8];
        DAT_0000a3d8_1._0_1_ = s_pretrans_tmp_000066cb[9];
        DAT_0000a3d8_1._1_1_ = s_pretrans_tmp_000066cb[10];
        DAT_0000a3d8_1._2_1_ = s_pretrans_tmp_000066cb[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ff4;
        _memset(&DAT_0000a3dc,0x20,0x208);
        DAT_0000a5e4 = s_postrans_tmp_000066d8[0];
        DAT_0000a5e4_1._0_1_ = s_postrans_tmp_000066d8[1];
        DAT_0000a5e4_1._1_1_ = s_postrans_tmp_000066d8[2];
        DAT_0000a5e4_1._2_1_ = s_postrans_tmp_000066d8[3];
        DAT_0000a5e4_1._3_1_ = s_postrans_tmp_000066d8[4];
        DAT_0000a5e4_1._4_1_ = s_postrans_tmp_000066d8[5];
        DAT_0000a5e4_1._5_1_ = s_postrans_tmp_000066d8[6];
        DAT_0000a5e4_1._6_1_ = s_postrans_tmp_000066d8[7];
        DAT_0000a5ec = s_postrans_tmp_000066d8[8];
        DAT_0000a5ec_1._0_1_ = s_postrans_tmp_000066d8[9];
        DAT_0000a5ec_1._1_1_ = s_postrans_tmp_000066d8[10];
        DAT_0000a5ec_1._2_1_ = s_postrans_tmp_000066d8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x502f;
        _memset(&DAT_0000a5f0,0x20,0x208);
        DAT_0000a7f8 = s_system_dat_000066e5[0];
        DAT_0000a7f8_1._0_1_ = s_system_dat_000066e5[1];
        DAT_0000a7f8_1._1_1_ = s_system_dat_000066e5[2];
        DAT_0000a7f8_1._2_1_ = s_system_dat_000066e5[3];
        DAT_0000a7f8_1._3_1_ = s_system_dat_000066e5[4];
        DAT_0000a7f8_1._4_1_ = s_system_dat_000066e5[5];
        DAT_0000a7f8_1._5_1_ = s_system_dat_000066e5[6];
        DAT_0000a7f8_1._6_1_ = s_system_dat_000066e5[7];
        DAT_0000a800 = s_system_dat_000066e5[8];
        DAT_0000a800_1 = s_system_dat_000066e5[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x506c;
        _memset(&DAT_0000a802,0x20,0x20a);
        DAT_0000aa0c = s_archive_dat_000066f0[0];
        DAT_0000aa0c_1._0_1_ = s_archive_dat_000066f0[1];
        DAT_0000aa0c_1._1_1_ = s_archive_dat_000066f0[2];
        DAT_0000aa0c_1._2_1_ = s_archive_dat_000066f0[3];
        DAT_0000aa0c_1._3_1_ = s_archive_dat_000066f0[4];
        DAT_0000aa0c_1._4_1_ = s_archive_dat_000066f0[5];
        DAT_0000aa0c_1._5_1_ = s_archive_dat_000066f0[6];
        DAT_0000aa0c_1._6_1_ = s_archive_dat_000066f0[7];
        DAT_0000aa14 = s_archive_dat_000066f0[8];
        DAT_0000aa14_1 = s_archive_dat_000066f0[9];
        DAT_0000aa16 = s_archive_dat_000066f0[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x50b5;
        _memset(&DAT_0000aa17,0x20,0x209);
        DAT_0000ac20 = s_final_dat_000066fc[0];
        DAT_0000ac20_1._0_1_ = s_final_dat_000066fc[1];
        DAT_0000ac20_1._1_1_ = s_final_dat_000066fc[2];
        DAT_0000ac20_1._2_1_ = s_final_dat_000066fc[3];
        DAT_0000ac20_1._3_1_ = s_final_dat_000066fc[4];
        DAT_0000ac20_1._4_1_ = s_final_dat_000066fc[5];
        DAT_0000ac20_1._5_1_ = s_final_dat_000066fc[6];
        DAT_0000ac20_1._6_1_ = s_final_dat_000066fc[7];
        DAT_0000ac28 = s_final_dat_000066fc[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x50f0;
        _memset(&DAT_0000ac29,0x20,0x20b);
        DAT_0000ae34 = s_slautogen_dat_00006706[0];
        DAT_0000ae34_1._0_1_ = s_slautogen_dat_00006706[1];
        DAT_0000ae34_1._1_1_ = s_slautogen_dat_00006706[2];
        DAT_0000ae34_1._2_1_ = s_slautogen_dat_00006706[3];
        DAT_0000ae34_1._3_1_ = s_slautogen_dat_00006706[4];
        DAT_0000ae34_1._4_1_ = s_slautogen_dat_00006706[5];
        DAT_0000ae34_1._5_1_ = s_slautogen_dat_00006706[6];
        DAT_0000ae34_1._6_1_ = s_slautogen_dat_00006706[7];
        DAT_0000ae3c = s_slautogen_dat_00006706[8];
        DAT_0000ae3c_1._0_1_ = s_slautogen_dat_00006706[9];
        DAT_0000ae3c_1._1_1_ = s_slautogen_dat_00006706[10];
        DAT_0000ae3c_1._2_1_ = s_slautogen_dat_00006706[0xb];
        DAT_0000ae40 = s_slautogen_dat_00006706[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5137;
        _memset(&DAT_0000ae41,0x20,0x207);
        DAT_0000b048 = s_ledger_dat_00006714[0];
        DAT_0000b048_1._0_1_ = s_ledger_dat_00006714[1];
        DAT_0000b048_1._1_1_ = s_ledger_dat_00006714[2];
        DAT_0000b048_1._2_1_ = s_ledger_dat_00006714[3];
        DAT_0000b048_1._3_1_ = s_ledger_dat_00006714[4];
        DAT_0000b048_1._4_1_ = s_ledger_dat_00006714[5];
        DAT_0000b048_1._5_1_ = s_ledger_dat_00006714[6];
        DAT_0000b048_1._6_1_ = s_ledger_dat_00006714[7];
        DAT_0000b050 = s_ledger_dat_00006714[8];
        DAT_0000b050_1 = s_ledger_dat_00006714[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5174;
        _memset(&DAT_0000b052,0x20,0x20a);
        DAT_0000b25c = s_posting_dat_0000671f[0];
        DAT_0000b25c_1._0_1_ = s_posting_dat_0000671f[1];
        DAT_0000b25c_1._1_1_ = s_posting_dat_0000671f[2];
        DAT_0000b25c_1._2_1_ = s_posting_dat_0000671f[3];
        DAT_0000b25c_1._3_1_ = s_posting_dat_0000671f[4];
        DAT_0000b25c_1._4_1_ = s_posting_dat_0000671f[5];
        DAT_0000b25c_1._5_1_ = s_posting_dat_0000671f[6];
        DAT_0000b25c_1._6_1_ = s_posting_dat_0000671f[7];
        DAT_0000b264 = s_posting_dat_0000671f[8];
        DAT_0000b264_1 = s_posting_dat_0000671f[9];
        DAT_0000b266 = s_posting_dat_0000671f[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x51bd;
        _memset(&DAT_0000b267,0x20,0x209);
        DAT_0000b470 = s_batch_dat_0000672b[0];
        DAT_0000b470_1._0_1_ = s_batch_dat_0000672b[1];
        DAT_0000b470_1._1_1_ = s_batch_dat_0000672b[2];
        DAT_0000b470_1._2_1_ = s_batch_dat_0000672b[3];
        DAT_0000b470_1._3_1_ = s_batch_dat_0000672b[4];
        DAT_0000b470_1._4_1_ = s_batch_dat_0000672b[5];
        DAT_0000b470_1._5_1_ = s_batch_dat_0000672b[6];
        DAT_0000b470_1._6_1_ = s_batch_dat_0000672b[7];
        DAT_0000b478 = s_batch_dat_0000672b[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x51f8;
        _memset(&DAT_0000b479,0x20,0x20b);
        DAT_0000b684 = s_postings2irs_dat_00006735[0];
        DAT_0000b684_1._0_1_ = s_postings2irs_dat_00006735[1];
        DAT_0000b684_1._1_1_ = s_postings2irs_dat_00006735[2];
        DAT_0000b684_1._2_1_ = s_postings2irs_dat_00006735[3];
        DAT_0000b684_1._3_1_ = s_postings2irs_dat_00006735[4];
        DAT_0000b684_1._4_1_ = s_postings2irs_dat_00006735[5];
        DAT_0000b684_1._5_1_ = s_postings2irs_dat_00006735[6];
        DAT_0000b684_1._6_1_ = s_postings2irs_dat_00006735[7];
        DAT_0000b68c = s_postings2irs_dat_00006735[8];
        DAT_0000b68c_1._0_1_ = s_postings2irs_dat_00006735[9];
        DAT_0000b68c_1._1_1_ = s_postings2irs_dat_00006735[10];
        DAT_0000b68c_1._2_1_ = s_postings2irs_dat_00006735[0xb];
        DAT_0000b68c_1._3_1_ = s_postings2irs_dat_00006735[0xc];
        DAT_0000b68c_1._4_1_ = s_postings2irs_dat_00006735[0xd];
        DAT_0000b68c_1._5_1_ = s_postings2irs_dat_00006735[0xe];
        DAT_0000b68c_1._6_1_ = s_postings2irs_dat_00006735[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5235;
        _memset(&DAT_0000b694,0x20,0x204);
        DAT_0000b898 = s_tmp_stock_dat_00006746[0];
        DAT_0000b898_1._0_1_ = s_tmp_stock_dat_00006746[1];
        DAT_0000b898_1._1_1_ = s_tmp_stock_dat_00006746[2];
        DAT_0000b898_1._2_1_ = s_tmp_stock_dat_00006746[3];
        DAT_0000b898_1._3_1_ = s_tmp_stock_dat_00006746[4];
        DAT_0000b898_1._4_1_ = s_tmp_stock_dat_00006746[5];
        DAT_0000b898_1._5_1_ = s_tmp_stock_dat_00006746[6];
        DAT_0000b898_1._6_1_ = s_tmp_stock_dat_00006746[7];
        DAT_0000b8a0 = s_tmp_stock_dat_00006746[8];
        DAT_0000b8a0_1._0_1_ = s_tmp_stock_dat_00006746[9];
        DAT_0000b8a0_1._1_1_ = s_tmp_stock_dat_00006746[10];
        DAT_0000b8a0_1._2_1_ = s_tmp_stock_dat_00006746[0xb];
        DAT_0000b8a4 = s_tmp_stock_dat_00006746[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x527c;
        _memset(&DAT_0000b8a5,0x20,0x207);
        DAT_0000baac = s_staudit_dat_00006754[0];
        DAT_0000baac_1._0_1_ = s_staudit_dat_00006754[1];
        DAT_0000baac_1._1_1_ = s_staudit_dat_00006754[2];
        DAT_0000baac_1._2_1_ = s_staudit_dat_00006754[3];
        DAT_0000baac_1._3_1_ = s_staudit_dat_00006754[4];
        DAT_0000baac_1._4_1_ = s_staudit_dat_00006754[5];
        DAT_0000baac_1._5_1_ = s_staudit_dat_00006754[6];
        DAT_0000baac_1._6_1_ = s_staudit_dat_00006754[7];
        DAT_0000bab4 = s_staudit_dat_00006754[8];
        DAT_0000bab4_1 = s_staudit_dat_00006754[9];
        DAT_0000bab6 = s_staudit_dat_00006754[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x52c5;
        _memset(&DAT_0000bab7,0x20,0x209);
        DAT_0000bcc0 = s_stockctl_dat_00006760[0];
        DAT_0000bcc0_1._0_1_ = s_stockctl_dat_00006760[1];
        DAT_0000bcc0_1._1_1_ = s_stockctl_dat_00006760[2];
        DAT_0000bcc0_1._2_1_ = s_stockctl_dat_00006760[3];
        DAT_0000bcc0_1._3_1_ = s_stockctl_dat_00006760[4];
        DAT_0000bcc0_1._4_1_ = s_stockctl_dat_00006760[5];
        DAT_0000bcc0_1._5_1_ = s_stockctl_dat_00006760[6];
        DAT_0000bcc0_1._6_1_ = s_stockctl_dat_00006760[7];
        DAT_0000bcc8 = s_stockctl_dat_00006760[8];
        DAT_0000bcc8_1._0_1_ = s_stockctl_dat_00006760[9];
        DAT_0000bcc8_1._1_1_ = s_stockctl_dat_00006760[10];
        DAT_0000bcc8_1._2_1_ = s_stockctl_dat_00006760[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5300;
        _memset(&DAT_0000bccc,0x20,0x208);
        DAT_0000bed4 = s_salesled_dat_0000676d[0];
        DAT_0000bed4_1._0_1_ = s_salesled_dat_0000676d[1];
        DAT_0000bed4_1._1_1_ = s_salesled_dat_0000676d[2];
        DAT_0000bed4_1._2_1_ = s_salesled_dat_0000676d[3];
        DAT_0000bed4_1._3_1_ = s_salesled_dat_0000676d[4];
        DAT_0000bed4_1._4_1_ = s_salesled_dat_0000676d[5];
        DAT_0000bed4_1._5_1_ = s_salesled_dat_0000676d[6];
        DAT_0000bed4_1._6_1_ = s_salesled_dat_0000676d[7];
        DAT_0000bedc = s_salesled_dat_0000676d[8];
        DAT_0000bedc_1._0_1_ = s_salesled_dat_0000676d[9];
        DAT_0000bedc_1._1_1_ = s_salesled_dat_0000676d[10];
        DAT_0000bedc_1._2_1_ = s_salesled_dat_0000676d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x533b;
        _memset(&DAT_0000bee0,0x20,0x208);
        DAT_0000c0e8 = s_value_dat_0000677a[0];
        DAT_0000c0e8_1._0_1_ = s_value_dat_0000677a[1];
        DAT_0000c0e8_1._1_1_ = s_value_dat_0000677a[2];
        DAT_0000c0e8_1._2_1_ = s_value_dat_0000677a[3];
        DAT_0000c0e8_1._3_1_ = s_value_dat_0000677a[4];
        DAT_0000c0e8_1._4_1_ = s_value_dat_0000677a[5];
        DAT_0000c0e8_1._5_1_ = s_value_dat_0000677a[6];
        DAT_0000c0e8_1._6_1_ = s_value_dat_0000677a[7];
        DAT_0000c0f0 = s_value_dat_0000677a[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5376;
        _memset(&DAT_0000c0f1,0x20,0x20b);
        DAT_0000c2fc = s_delivery_dat_00006784[0];
        DAT_0000c2fc_1._0_1_ = s_delivery_dat_00006784[1];
        DAT_0000c2fc_1._1_1_ = s_delivery_dat_00006784[2];
        DAT_0000c2fc_1._2_1_ = s_delivery_dat_00006784[3];
        DAT_0000c2fc_1._3_1_ = s_delivery_dat_00006784[4];
        DAT_0000c2fc_1._4_1_ = s_delivery_dat_00006784[5];
        DAT_0000c2fc_1._5_1_ = s_delivery_dat_00006784[6];
        DAT_0000c2fc_1._6_1_ = s_delivery_dat_00006784[7];
        DAT_0000c304 = s_delivery_dat_00006784[8];
        DAT_0000c304_1._0_1_ = s_delivery_dat_00006784[9];
        DAT_0000c304_1._1_1_ = s_delivery_dat_00006784[10];
        DAT_0000c304_1._2_1_ = s_delivery_dat_00006784[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x53b1;
        _memset(&DAT_0000c308,0x20,0x208);
        DAT_0000c510 = s_analysis_dat_00006791[0];
        DAT_0000c510_1._0_1_ = s_analysis_dat_00006791[1];
        DAT_0000c510_1._1_1_ = s_analysis_dat_00006791[2];
        DAT_0000c510_1._2_1_ = s_analysis_dat_00006791[3];
        DAT_0000c510_1._3_1_ = s_analysis_dat_00006791[4];
        DAT_0000c510_1._4_1_ = s_analysis_dat_00006791[5];
        DAT_0000c510_1._5_1_ = s_analysis_dat_00006791[6];
        DAT_0000c510_1._6_1_ = s_analysis_dat_00006791[7];
        DAT_0000c518 = s_analysis_dat_00006791[8];
        DAT_0000c518_1._0_1_ = s_analysis_dat_00006791[9];
        DAT_0000c518_1._1_1_ = s_analysis_dat_00006791[10];
        DAT_0000c518_1._2_1_ = s_analysis_dat_00006791[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x53ec;
        _memset(&DAT_0000c51c,0x20,0x208);
        DAT_0000c724 = s_invoice_dat_0000679e[0];
        DAT_0000c724_1._0_1_ = s_invoice_dat_0000679e[1];
        DAT_0000c724_1._1_1_ = s_invoice_dat_0000679e[2];
        DAT_0000c724_1._2_1_ = s_invoice_dat_0000679e[3];
        DAT_0000c724_1._3_1_ = s_invoice_dat_0000679e[4];
        DAT_0000c724_1._4_1_ = s_invoice_dat_0000679e[5];
        DAT_0000c724_1._5_1_ = s_invoice_dat_0000679e[6];
        DAT_0000c724_1._6_1_ = s_invoice_dat_0000679e[7];
        DAT_0000c72c = s_invoice_dat_0000679e[8];
        DAT_0000c72c_1 = s_invoice_dat_0000679e[9];
        DAT_0000c72e = s_invoice_dat_0000679e[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5435;
        _memset(&DAT_0000c72f,0x20,0x209);
        DAT_0000c938 = s_delinvno_dat_000067aa[0];
        DAT_0000c938_1._0_1_ = s_delinvno_dat_000067aa[1];
        DAT_0000c938_1._1_1_ = s_delinvno_dat_000067aa[2];
        DAT_0000c938_1._2_1_ = s_delinvno_dat_000067aa[3];
        DAT_0000c938_1._3_1_ = s_delinvno_dat_000067aa[4];
        DAT_0000c938_1._4_1_ = s_delinvno_dat_000067aa[5];
        DAT_0000c938_1._5_1_ = s_delinvno_dat_000067aa[6];
        DAT_0000c938_1._6_1_ = s_delinvno_dat_000067aa[7];
        DAT_0000c940 = s_delinvno_dat_000067aa[8];
        DAT_0000c940_1._0_1_ = s_delinvno_dat_000067aa[9];
        DAT_0000c940_1._1_1_ = s_delinvno_dat_000067aa[10];
        DAT_0000c940_1._2_1_ = s_delinvno_dat_000067aa[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5470;
        _memset(&DAT_0000c944,0x20,0x208);
        DAT_0000cb4c = s_openitm2_dat_000067b7[0];
        DAT_0000cb4c_1._0_1_ = s_openitm2_dat_000067b7[1];
        DAT_0000cb4c_1._1_1_ = s_openitm2_dat_000067b7[2];
        DAT_0000cb4c_1._2_1_ = s_openitm2_dat_000067b7[3];
        DAT_0000cb4c_1._3_1_ = s_openitm2_dat_000067b7[4];
        DAT_0000cb4c_1._4_1_ = s_openitm2_dat_000067b7[5];
        DAT_0000cb4c_1._5_1_ = s_openitm2_dat_000067b7[6];
        DAT_0000cb4c_1._6_1_ = s_openitm2_dat_000067b7[7];
        DAT_0000cb54 = s_openitm2_dat_000067b7[8];
        DAT_0000cb54_1._0_1_ = s_openitm2_dat_000067b7[9];
        DAT_0000cb54_1._1_1_ = s_openitm2_dat_000067b7[10];
        DAT_0000cb54_1._2_1_ = s_openitm2_dat_000067b7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x54ab;
        _memset(&DAT_0000cb58,0x20,0x208);
        DAT_0000cd60 = s_openitm3_dat_000067c4[0];
        DAT_0000cd60_1._0_1_ = s_openitm3_dat_000067c4[1];
        DAT_0000cd60_1._1_1_ = s_openitm3_dat_000067c4[2];
        DAT_0000cd60_1._2_1_ = s_openitm3_dat_000067c4[3];
        DAT_0000cd60_1._3_1_ = s_openitm3_dat_000067c4[4];
        DAT_0000cd60_1._4_1_ = s_openitm3_dat_000067c4[5];
        DAT_0000cd60_1._5_1_ = s_openitm3_dat_000067c4[6];
        DAT_0000cd60_1._6_1_ = s_openitm3_dat_000067c4[7];
        DAT_0000cd68 = s_openitm3_dat_000067c4[8];
        DAT_0000cd68_1._0_1_ = s_openitm3_dat_000067c4[9];
        DAT_0000cd68_1._1_1_ = s_openitm3_dat_000067c4[10];
        DAT_0000cd68_1._2_1_ = s_openitm3_dat_000067c4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x54e6;
        _memset(&DAT_0000cd6c,0x20,0x208);
        DAT_0000cf74 = s_oisort_wrk_000067d1[0];
        DAT_0000cf74_1._0_1_ = s_oisort_wrk_000067d1[1];
        DAT_0000cf74_1._1_1_ = s_oisort_wrk_000067d1[2];
        DAT_0000cf74_1._2_1_ = s_oisort_wrk_000067d1[3];
        DAT_0000cf74_1._3_1_ = s_oisort_wrk_000067d1[4];
        DAT_0000cf74_1._4_1_ = s_oisort_wrk_000067d1[5];
        DAT_0000cf74_1._5_1_ = s_oisort_wrk_000067d1[6];
        DAT_0000cf74_1._6_1_ = s_oisort_wrk_000067d1[7];
        DAT_0000cf7c = s_oisort_wrk_000067d1[8];
        DAT_0000cf7c_1 = s_oisort_wrk_000067d1[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5523;
        _memset(&DAT_0000cf7e,0x20,0x20a);
        DAT_0000d188 = s_work_tmp_000067dc[0];
        DAT_0000d188_1._0_1_ = s_work_tmp_000067dc[1];
        DAT_0000d188_1._1_1_ = s_work_tmp_000067dc[2];
        DAT_0000d188_1._2_1_ = s_work_tmp_000067dc[3];
        DAT_0000d188_1._3_1_ = s_work_tmp_000067dc[4];
        DAT_0000d188_1._4_1_ = s_work_tmp_000067dc[5];
        DAT_0000d188_1._5_1_ = s_work_tmp_000067dc[6];
        DAT_0000d188_1._6_1_ = s_work_tmp_000067dc[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5552;
        _memset(&DAT_0000d190,0x20,0x20c);
        DAT_0000d39c = s_purchled_dat_000067e5[0];
        DAT_0000d39c_1._0_1_ = s_purchled_dat_000067e5[1];
        DAT_0000d39c_1._1_1_ = s_purchled_dat_000067e5[2];
        DAT_0000d39c_1._2_1_ = s_purchled_dat_000067e5[3];
        DAT_0000d39c_1._3_1_ = s_purchled_dat_000067e5[4];
        DAT_0000d39c_1._4_1_ = s_purchled_dat_000067e5[5];
        DAT_0000d39c_1._5_1_ = s_purchled_dat_000067e5[6];
        DAT_0000d39c_1._6_1_ = s_purchled_dat_000067e5[7];
        DAT_0000d3a4 = s_purchled_dat_000067e5[8];
        DAT_0000d3a4_1._0_1_ = s_purchled_dat_000067e5[9];
        DAT_0000d3a4_1._1_1_ = s_purchled_dat_000067e5[10];
        DAT_0000d3a4_1._2_1_ = s_purchled_dat_000067e5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x558d;
        _memset(&DAT_0000d3a8,0x20,0x208);
        DAT_0000d5b0 = s_delfolio_dat_000067f2[0];
        DAT_0000d5b0_1._0_1_ = s_delfolio_dat_000067f2[1];
        DAT_0000d5b0_1._1_1_ = s_delfolio_dat_000067f2[2];
        DAT_0000d5b0_1._2_1_ = s_delfolio_dat_000067f2[3];
        DAT_0000d5b0_1._3_1_ = s_delfolio_dat_000067f2[4];
        DAT_0000d5b0_1._4_1_ = s_delfolio_dat_000067f2[5];
        DAT_0000d5b0_1._5_1_ = s_delfolio_dat_000067f2[6];
        DAT_0000d5b0_1._6_1_ = s_delfolio_dat_000067f2[7];
        DAT_0000d5b8 = s_delfolio_dat_000067f2[8];
        DAT_0000d5b8_1._0_1_ = s_delfolio_dat_000067f2[9];
        DAT_0000d5b8_1._1_1_ = s_delfolio_dat_000067f2[10];
        DAT_0000d5b8_1._2_1_ = s_delfolio_dat_000067f2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x55c8;
        _memset(&DAT_0000d5bc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x55e5;
        _memset(&DAT_0000d7c4,0x20,0x214);
        DAT_0000d9d8 = s_pinvoice_dat_000067ff[0];
        DAT_0000d9d8_1._0_1_ = s_pinvoice_dat_000067ff[1];
        DAT_0000d9d8_1._1_1_ = s_pinvoice_dat_000067ff[2];
        DAT_0000d9d8_1._2_1_ = s_pinvoice_dat_000067ff[3];
        DAT_0000d9d8_1._3_1_ = s_pinvoice_dat_000067ff[4];
        DAT_0000d9d8_1._4_1_ = s_pinvoice_dat_000067ff[5];
        DAT_0000d9d8_1._5_1_ = s_pinvoice_dat_000067ff[6];
        DAT_0000d9d8_1._6_1_ = s_pinvoice_dat_000067ff[7];
        DAT_0000d9e0 = s_pinvoice_dat_000067ff[8];
        DAT_0000d9e0_1._0_1_ = s_pinvoice_dat_000067ff[9];
        DAT_0000d9e0_1._1_1_ = s_pinvoice_dat_000067ff[10];
        DAT_0000d9e0_1._2_1_ = s_pinvoice_dat_000067ff[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5620;
        _memset(&DAT_0000d9e4,0x20,0x208);
        DAT_0000dbec = s_poisort_wrk_0000680c[0];
        DAT_0000dbec_1._0_1_ = s_poisort_wrk_0000680c[1];
        DAT_0000dbec_1._1_1_ = s_poisort_wrk_0000680c[2];
        DAT_0000dbec_1._2_1_ = s_poisort_wrk_0000680c[3];
        DAT_0000dbec_1._3_1_ = s_poisort_wrk_0000680c[4];
        DAT_0000dbec_1._4_1_ = s_poisort_wrk_0000680c[5];
        DAT_0000dbec_1._5_1_ = s_poisort_wrk_0000680c[6];
        DAT_0000dbec_1._6_1_ = s_poisort_wrk_0000680c[7];
        DAT_0000dbf4 = s_poisort_wrk_0000680c[8];
        DAT_0000dbf4_1 = s_poisort_wrk_0000680c[9];
        DAT_0000dbf6 = s_poisort_wrk_0000680c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5669;
        _memset(&DAT_0000dbf7,0x20,0x209);
        DAT_0000de00 = s_openitm4_dat_00006818[0];
        DAT_0000de00_1._0_1_ = s_openitm4_dat_00006818[1];
        DAT_0000de00_1._1_1_ = s_openitm4_dat_00006818[2];
        DAT_0000de00_1._2_1_ = s_openitm4_dat_00006818[3];
        DAT_0000de00_1._3_1_ = s_openitm4_dat_00006818[4];
        DAT_0000de00_1._4_1_ = s_openitm4_dat_00006818[5];
        DAT_0000de00_1._5_1_ = s_openitm4_dat_00006818[6];
        DAT_0000de00_1._6_1_ = s_openitm4_dat_00006818[7];
        DAT_0000de08 = s_openitm4_dat_00006818[8];
        DAT_0000de08_1._0_1_ = s_openitm4_dat_00006818[9];
        DAT_0000de08_1._1_1_ = s_openitm4_dat_00006818[10];
        DAT_0000de08_1._2_1_ = s_openitm4_dat_00006818[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x56a4;
        _memset(&DAT_0000de0c,0x20,0x208);
        DAT_0000e014 = s_openitm5_dat_00006825[0];
        DAT_0000e014_1._0_1_ = s_openitm5_dat_00006825[1];
        DAT_0000e014_1._1_1_ = s_openitm5_dat_00006825[2];
        DAT_0000e014_1._2_1_ = s_openitm5_dat_00006825[3];
        DAT_0000e014_1._3_1_ = s_openitm5_dat_00006825[4];
        DAT_0000e014_1._4_1_ = s_openitm5_dat_00006825[5];
        DAT_0000e014_1._5_1_ = s_openitm5_dat_00006825[6];
        DAT_0000e014_1._6_1_ = s_openitm5_dat_00006825[7];
        DAT_0000e01c = s_openitm5_dat_00006825[8];
        DAT_0000e01c_1._0_1_ = s_openitm5_dat_00006825[9];
        DAT_0000e01c_1._1_1_ = s_openitm5_dat_00006825[10];
        DAT_0000e01c_1._2_1_ = s_openitm5_dat_00006825[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x56df;
        _memset(&DAT_0000e020,0x20,0x208);
        DAT_0000e228 = s_plautogen_dat_00006832[0];
        DAT_0000e228_1._0_1_ = s_plautogen_dat_00006832[1];
        DAT_0000e228_1._1_1_ = s_plautogen_dat_00006832[2];
        DAT_0000e228_1._2_1_ = s_plautogen_dat_00006832[3];
        DAT_0000e228_1._3_1_ = s_plautogen_dat_00006832[4];
        DAT_0000e228_1._4_1_ = s_plautogen_dat_00006832[5];
        DAT_0000e228_1._5_1_ = s_plautogen_dat_00006832[6];
        DAT_0000e228_1._6_1_ = s_plautogen_dat_00006832[7];
        DAT_0000e230 = s_plautogen_dat_00006832[8];
        DAT_0000e230_1._0_1_ = s_plautogen_dat_00006832[9];
        DAT_0000e230_1._1_1_ = s_plautogen_dat_00006832[10];
        DAT_0000e230_1._2_1_ = s_plautogen_dat_00006832[0xb];
        DAT_0000e234 = s_plautogen_dat_00006832[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5726;
        _memset(&DAT_0000e235,0x20,0x207);
        DAT_0000e43c = s_bostkitm_dat_00006840[0];
        DAT_0000e43c_1._0_1_ = s_bostkitm_dat_00006840[1];
        DAT_0000e43c_1._1_1_ = s_bostkitm_dat_00006840[2];
        DAT_0000e43c_1._2_1_ = s_bostkitm_dat_00006840[3];
        DAT_0000e43c_1._3_1_ = s_bostkitm_dat_00006840[4];
        DAT_0000e43c_1._4_1_ = s_bostkitm_dat_00006840[5];
        DAT_0000e43c_1._5_1_ = s_bostkitm_dat_00006840[6];
        DAT_0000e43c_1._6_1_ = s_bostkitm_dat_00006840[7];
        DAT_0000e444 = s_bostkitm_dat_00006840[8];
        DAT_0000e444_1._0_1_ = s_bostkitm_dat_00006840[9];
        DAT_0000e444_1._1_1_ = s_bostkitm_dat_00006840[10];
        DAT_0000e444_1._2_1_ = s_bostkitm_dat_00006840[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5761;
        _memset(&DAT_0000e448,0x20,0x208);
        DAT_0000e650 = s_pay_dat_0000684d[0];
        DAT_0000e650_1._0_1_ = s_pay_dat_0000684d[1];
        DAT_0000e650_1._1_1_ = s_pay_dat_0000684d[2];
        DAT_0000e650_1._2_1_ = s_pay_dat_0000684d[3];
        DAT_0000e654 = s_pay_dat_0000684d[4];
        DAT_0000e654_1 = s_pay_dat_0000684d[5];
        DAT_0000e656 = s_pay_dat_0000684d[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x57a8;
        _memset(&DAT_0000e657,0x20,0x20d);
        DAT_0000e864 = s_cheque_dat_00006855[0];
        DAT_0000e864_1._0_1_ = s_cheque_dat_00006855[1];
        DAT_0000e864_1._1_1_ = s_cheque_dat_00006855[2];
        DAT_0000e864_1._2_1_ = s_cheque_dat_00006855[3];
        DAT_0000e864_1._3_1_ = s_cheque_dat_00006855[4];
        DAT_0000e864_1._4_1_ = s_cheque_dat_00006855[5];
        DAT_0000e864_1._5_1_ = s_cheque_dat_00006855[6];
        DAT_0000e864_1._6_1_ = s_cheque_dat_00006855[7];
        DAT_0000e86c = s_cheque_dat_00006855[8];
        DAT_0000e86c_1 = s_cheque_dat_00006855[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x57e5;
        _memset(&DAT_0000e86e,0x20,0x20a);
        DAT_0000ea78 = s_irsacnts_dat_00006860[0];
        DAT_0000ea78_1._0_1_ = s_irsacnts_dat_00006860[1];
        DAT_0000ea78_1._1_1_ = s_irsacnts_dat_00006860[2];
        DAT_0000ea78_1._2_1_ = s_irsacnts_dat_00006860[3];
        DAT_0000ea78_1._3_1_ = s_irsacnts_dat_00006860[4];
        DAT_0000ea78_1._4_1_ = s_irsacnts_dat_00006860[5];
        DAT_0000ea78_1._5_1_ = s_irsacnts_dat_00006860[6];
        DAT_0000ea78_1._6_1_ = s_irsacnts_dat_00006860[7];
        DAT_0000ea80 = s_irsacnts_dat_00006860[8];
        DAT_0000ea80_1._0_1_ = s_irsacnts_dat_00006860[9];
        DAT_0000ea80_1._1_1_ = s_irsacnts_dat_00006860[10];
        DAT_0000ea80_1._2_1_ = s_irsacnts_dat_00006860[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5820;
        _memset(&DAT_0000ea84,0x20,0x208);
        DAT_0000ec8c = s_irsdflt_dat_0000686d[0];
        DAT_0000ec8c_1._0_1_ = s_irsdflt_dat_0000686d[1];
        DAT_0000ec8c_1._1_1_ = s_irsdflt_dat_0000686d[2];
        DAT_0000ec8c_1._2_1_ = s_irsdflt_dat_0000686d[3];
        DAT_0000ec8c_1._3_1_ = s_irsdflt_dat_0000686d[4];
        DAT_0000ec8c_1._4_1_ = s_irsdflt_dat_0000686d[5];
        DAT_0000ec8c_1._5_1_ = s_irsdflt_dat_0000686d[6];
        DAT_0000ec8c_1._6_1_ = s_irsdflt_dat_0000686d[7];
        DAT_0000ec94 = s_irsdflt_dat_0000686d[8];
        DAT_0000ec94_1 = s_irsdflt_dat_0000686d[9];
        DAT_0000ec96 = s_irsdflt_dat_0000686d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5869;
        _memset(&DAT_0000ec97,0x20,0x209);
        DAT_0000eea0 = s_irspost_dat_00006879[0];
        DAT_0000eea0_1._0_1_ = s_irspost_dat_00006879[1];
        DAT_0000eea0_1._1_1_ = s_irspost_dat_00006879[2];
        DAT_0000eea0_1._2_1_ = s_irspost_dat_00006879[3];
        DAT_0000eea0_1._3_1_ = s_irspost_dat_00006879[4];
        DAT_0000eea0_1._4_1_ = s_irspost_dat_00006879[5];
        DAT_0000eea0_1._5_1_ = s_irspost_dat_00006879[6];
        DAT_0000eea0_1._6_1_ = s_irspost_dat_00006879[7];
        DAT_0000eea8 = s_irspost_dat_00006879[8];
        DAT_0000eea8_1 = s_irspost_dat_00006879[9];
        DAT_0000eeaa = s_irspost_dat_00006879[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x58b2;
        _memset(&DAT_0000eeab,0x20,0x209);
        DAT_0000f0b4 = s_irsfinal_dat_00006885[0];
        DAT_0000f0b4_1._0_1_ = s_irsfinal_dat_00006885[1];
        DAT_0000f0b4_1._1_1_ = s_irsfinal_dat_00006885[2];
        DAT_0000f0b4_1._2_1_ = s_irsfinal_dat_00006885[3];
        DAT_0000f0b4_1._3_1_ = s_irsfinal_dat_00006885[4];
        DAT_0000f0b4_1._4_1_ = s_irsfinal_dat_00006885[5];
        DAT_0000f0b4_1._5_1_ = s_irsfinal_dat_00006885[6];
        DAT_0000f0b4_1._6_1_ = s_irsfinal_dat_00006885[7];
        DAT_0000f0bc = s_irsfinal_dat_00006885[8];
        DAT_0000f0bc_1._0_1_ = s_irsfinal_dat_00006885[9];
        DAT_0000f0bc_1._1_1_ = s_irsfinal_dat_00006885[10];
        DAT_0000f0bc_1._2_1_ = s_irsfinal_dat_00006885[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x58ed;
        _memset(&DAT_0000f0c0,0x20,0x208);
        DAT_0000f2c8 = s_postsort_dat_00006892[0];
        DAT_0000f2c8_1._0_1_ = s_postsort_dat_00006892[1];
        DAT_0000f2c8_1._1_1_ = s_postsort_dat_00006892[2];
        DAT_0000f2c8_1._2_1_ = s_postsort_dat_00006892[3];
        DAT_0000f2c8_1._3_1_ = s_postsort_dat_00006892[4];
        DAT_0000f2c8_1._4_1_ = s_postsort_dat_00006892[5];
        DAT_0000f2c8_1._5_1_ = s_postsort_dat_00006892[6];
        DAT_0000f2c8_1._6_1_ = s_postsort_dat_00006892[7];
        DAT_0000f2d0 = s_postsort_dat_00006892[8];
        DAT_0000f2d0_1._0_1_ = s_postsort_dat_00006892[9];
        DAT_0000f2d0_1._1_1_ = s_postsort_dat_00006892[10];
        DAT_0000f2d0_1._2_1_ = s_postsort_dat_00006892[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5928;
        _memset(&DAT_0000f2d4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x593b;
        _cob_move(&_c_83,&_takeon__2__f_546);
        DAT_0000f4de = 0x20;
        _takeon__2__b_548 = s_SL001_System_1_read_err___0000689f[0];
        _takeon__2__b_548_1._0_1_ = s_SL001_System_1_read_err___0000689f[1];
        _takeon__2__b_548_1._1_1_ = s_SL001_System_1_read_err___0000689f[2];
        _takeon__2__b_548_1._2_1_ = s_SL001_System_1_read_err___0000689f[3];
        _takeon__2__b_548_1._3_1_ = s_SL001_System_1_read_err___0000689f[4];
        _takeon__2__b_548_1._4_1_ = s_SL001_System_1_read_err___0000689f[5];
        _takeon__2__b_548_1._5_1_ = s_SL001_System_1_read_err___0000689f[6];
        _takeon__2__b_548_1._6_1_ = s_SL001_System_1_read_err___0000689f[7];
        DAT_0000f4e8 = s_SL001_System_1_read_err___0000689f[8];
        DAT_0000f4e8_1._0_1_ = s_SL001_System_1_read_err___0000689f[9];
        DAT_0000f4e8_1._1_1_ = s_SL001_System_1_read_err___0000689f[10];
        DAT_0000f4e8_1._2_1_ = s_SL001_System_1_read_err___0000689f[0xb];
        DAT_0000f4e8_1._3_1_ = s_SL001_System_1_read_err___0000689f[0xc];
        DAT_0000f4e8_1._4_1_ = s_SL001_System_1_read_err___0000689f[0xd];
        DAT_0000f4e8_1._5_1_ = s_SL001_System_1_read_err___0000689f[0xe];
        DAT_0000f4e8_1._6_1_ = s_SL001_System_1_read_err___0000689f[0xf];
        DAT_0000f4f0 = s_SL001_System_1_read_err___0000689f[0x10];
        DAT_0000f4f0_1._0_1_ = s_SL001_System_1_read_err___0000689f[0x11];
        DAT_0000f4f0_1._1_1_ = s_SL001_System_1_read_err___0000689f[0x12];
        DAT_0000f4f0_1._2_1_ = s_SL001_System_1_read_err___0000689f[0x13];
        DAT_0000f4f0_1._3_1_ = s_SL001_System_1_read_err___0000689f[0x14];
        DAT_0000f4f0_1._4_1_ = s_SL001_System_1_read_err___0000689f[0x15];
        DAT_0000f4f0_1._5_1_ = s_SL001_System_1_read_err___0000689f[0x16];
        DAT_0000f4f0_1._6_1_ = s_SL001_System_1_read_err___0000689f[0x17];
        DAT_0000f4f8 = s_SL001_System_1_read_err___0000689f[0x18];
        DAT_0000f4f8_1 = s_SL001_System_1_read_err___0000689f[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5996;
        _memcpy(&DAT_0000f4fa,"SL004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x59b2;
        _memcpy(&DAT_0000f535,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x59d1;
        _memcpy(&DAT_0000f573,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000f596 = s_SY008_Note_message___Hit_return_00006959[0];
        DAT_0000f596_1._0_1_ = s_SY008_Note_message___Hit_return_00006959[1];
        DAT_0000f596_1._1_1_ = s_SY008_Note_message___Hit_return_00006959[2];
        DAT_0000f596_1._2_1_ = s_SY008_Note_message___Hit_return_00006959[3];
        DAT_0000f596_1._3_1_ = s_SY008_Note_message___Hit_return_00006959[4];
        DAT_0000f596_1._4_1_ = s_SY008_Note_message___Hit_return_00006959[5];
        DAT_0000f596_1._5_1_ = s_SY008_Note_message___Hit_return_00006959[6];
        DAT_0000f596_1._6_1_ = s_SY008_Note_message___Hit_return_00006959[7];
        DAT_0000f59e = s_SY008_Note_message___Hit_return_00006959[8];
        DAT_0000f59e_1._0_1_ = s_SY008_Note_message___Hit_return_00006959[9];
        DAT_0000f59e_1._1_1_ = s_SY008_Note_message___Hit_return_00006959[10];
        DAT_0000f59e_1._2_1_ = s_SY008_Note_message___Hit_return_00006959[0xb];
        DAT_0000f59e_1._3_1_ = s_SY008_Note_message___Hit_return_00006959[0xc];
        DAT_0000f59e_1._4_1_ = s_SY008_Note_message___Hit_return_00006959[0xd];
        DAT_0000f59e_1._5_1_ = s_SY008_Note_message___Hit_return_00006959[0xe];
        DAT_0000f59e_1._6_1_ = s_SY008_Note_message___Hit_return_00006959[0xf];
        DAT_0000f5a6 = s_SY008_Note_message___Hit_return_00006959[0x10];
        DAT_0000f5a6_1._0_1_ = s_SY008_Note_message___Hit_return_00006959[0x11];
        DAT_0000f5a6_1._1_1_ = s_SY008_Note_message___Hit_return_00006959[0x12];
        DAT_0000f5a6_1._2_1_ = s_SY008_Note_message___Hit_return_00006959[0x13];
        DAT_0000f5a6_1._3_1_ = s_SY008_Note_message___Hit_return_00006959[0x14];
        DAT_0000f5a6_1._4_1_ = s_SY008_Note_message___Hit_return_00006959[0x15];
        DAT_0000f5a6_1._5_1_ = s_SY008_Note_message___Hit_return_00006959[0x16];
        DAT_0000f5a6_1._6_1_ = s_SY008_Note_message___Hit_return_00006959[0x17];
        DAT_0000f5ae = s_SY008_Note_message___Hit_return_00006959[0x18];
        DAT_0000f5ae_1._0_1_ = s_SY008_Note_message___Hit_return_00006959[0x19];
        DAT_0000f5ae_1._1_1_ = s_SY008_Note_message___Hit_return_00006959[0x1a];
        DAT_0000f5ae_1._2_1_ = s_SY008_Note_message___Hit_return_00006959[0x1b];
        DAT_0000f5b2 = s_SY008_Note_message___Hit_return_00006959[0x1c];
        DAT_0000f5b2_1 = s_SY008_Note_message___Hit_return_00006959[0x1d];
        DAT_0000f5b4 = s_SY008_Note_message___Hit_return_00006959[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5a40;
        _memcpy(&DAT_0000f5b5,"SY009 Environment variables not yet set up : ABORTING",0x35);
        DAT_0000f5ea = s_SL010_Duplicate_key_s_found___000069af[0];
        DAT_0000f5ea_1._0_1_ = s_SL010_Duplicate_key_s_found___000069af[1];
        DAT_0000f5ea_1._1_1_ = s_SL010_Duplicate_key_s_found___000069af[2];
        DAT_0000f5ea_1._2_1_ = s_SL010_Duplicate_key_s_found___000069af[3];
        DAT_0000f5ea_1._3_1_ = s_SL010_Duplicate_key_s_found___000069af[4];
        DAT_0000f5ea_1._4_1_ = s_SL010_Duplicate_key_s_found___000069af[5];
        DAT_0000f5ea_1._5_1_ = s_SL010_Duplicate_key_s_found___000069af[6];
        DAT_0000f5ea_1._6_1_ = s_SL010_Duplicate_key_s_found___000069af[7];
        DAT_0000f5f2 = s_SL010_Duplicate_key_s_found___000069af[8];
        DAT_0000f5f2_1._0_1_ = s_SL010_Duplicate_key_s_found___000069af[9];
        DAT_0000f5f2_1._1_1_ = s_SL010_Duplicate_key_s_found___000069af[10];
        DAT_0000f5f2_1._2_1_ = s_SL010_Duplicate_key_s_found___000069af[0xb];
        DAT_0000f5f2_1._3_1_ = s_SL010_Duplicate_key_s_found___000069af[0xc];
        DAT_0000f5f2_1._4_1_ = s_SL010_Duplicate_key_s_found___000069af[0xd];
        DAT_0000f5f2_1._5_1_ = s_SL010_Duplicate_key_s_found___000069af[0xe];
        DAT_0000f5f2_1._6_1_ = s_SL010_Duplicate_key_s_found___000069af[0xf];
        DAT_0000f5fa = s_SL010_Duplicate_key_s_found___000069af[0x10];
        DAT_0000f5fa_1._0_1_ = s_SL010_Duplicate_key_s_found___000069af[0x11];
        DAT_0000f5fa_1._1_1_ = s_SL010_Duplicate_key_s_found___000069af[0x12];
        DAT_0000f5fa_1._2_1_ = s_SL010_Duplicate_key_s_found___000069af[0x13];
        DAT_0000f5fa_1._3_1_ = s_SL010_Duplicate_key_s_found___000069af[0x14];
        DAT_0000f5fa_1._4_1_ = s_SL010_Duplicate_key_s_found___000069af[0x15];
        DAT_0000f5fa_1._5_1_ = s_SL010_Duplicate_key_s_found___000069af[0x16];
        DAT_0000f5fa_1._6_1_ = s_SL010_Duplicate_key_s_found___000069af[0x17];
        DAT_0000f602 = s_SL010_Duplicate_key_s_found___000069af[0x18];
        DAT_0000f602_1._0_1_ = s_SL010_Duplicate_key_s_found___000069af[0x19];
        DAT_0000f602_1._1_1_ = s_SL010_Duplicate_key_s_found___000069af[0x1a];
        DAT_0000f602_1._2_1_ = s_SL010_Duplicate_key_s_found___000069af[0x1b];
        DAT_0000f606 = s_SL010_Duplicate_key_s_found___000069af[0x1c];
        DAT_0000f606_1 = s_SL010_Duplicate_key_s_found___000069af[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5aa3;
        _memcpy(&DAT_0000f608,"SL011 Error on purchMT processing",0x21);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5ac2;
        _memcpy(&DAT_0000f629,"SL012 Error opening purch File = ",0x21);
        DAT_0000f64a = s_SL013_Error_on_reading_file___00006a12[0];
        DAT_0000f64a_1._0_1_ = s_SL013_Error_on_reading_file___00006a12[1];
        DAT_0000f64a_1._1_1_ = s_SL013_Error_on_reading_file___00006a12[2];
        DAT_0000f64a_1._2_1_ = s_SL013_Error_on_reading_file___00006a12[3];
        DAT_0000f64a_1._3_1_ = s_SL013_Error_on_reading_file___00006a12[4];
        DAT_0000f64a_1._4_1_ = s_SL013_Error_on_reading_file___00006a12[5];
        DAT_0000f64a_1._5_1_ = s_SL013_Error_on_reading_file___00006a12[6];
        DAT_0000f64a_1._6_1_ = s_SL013_Error_on_reading_file___00006a12[7];
        DAT_0000f652 = s_SL013_Error_on_reading_file___00006a12[8];
        DAT_0000f652_1._0_1_ = s_SL013_Error_on_reading_file___00006a12[9];
        DAT_0000f652_1._1_1_ = s_SL013_Error_on_reading_file___00006a12[10];
        DAT_0000f652_1._2_1_ = s_SL013_Error_on_reading_file___00006a12[0xb];
        DAT_0000f652_1._3_1_ = s_SL013_Error_on_reading_file___00006a12[0xc];
        DAT_0000f652_1._4_1_ = s_SL013_Error_on_reading_file___00006a12[0xd];
        DAT_0000f652_1._5_1_ = s_SL013_Error_on_reading_file___00006a12[0xe];
        DAT_0000f652_1._6_1_ = s_SL013_Error_on_reading_file___00006a12[0xf];
        DAT_0000f65a = s_SL013_Error_on_reading_file___00006a12[0x10];
        DAT_0000f65a_1._0_1_ = s_SL013_Error_on_reading_file___00006a12[0x11];
        DAT_0000f65a_1._1_1_ = s_SL013_Error_on_reading_file___00006a12[0x12];
        DAT_0000f65a_1._2_1_ = s_SL013_Error_on_reading_file___00006a12[0x13];
        DAT_0000f65a_1._3_1_ = s_SL013_Error_on_reading_file___00006a12[0x14];
        DAT_0000f65a_1._4_1_ = s_SL013_Error_on_reading_file___00006a12[0x15];
        DAT_0000f65a_1._5_1_ = s_SL013_Error_on_reading_file___00006a12[0x16];
        DAT_0000f65a_1._6_1_ = s_SL013_Error_on_reading_file___00006a12[0x17];
        DAT_0000f662 = s_SL013_Error_on_reading_file___00006a12[0x18];
        DAT_0000f662_1._0_1_ = s_SL013_Error_on_reading_file___00006a12[0x19];
        DAT_0000f662_1._1_1_ = s_SL013_Error_on_reading_file___00006a12[0x1a];
        DAT_0000f662_1._2_1_ = s_SL013_Error_on_reading_file___00006a12[0x1b];
        DAT_0000f666 = s_SL013_Error_on_reading_file___00006a12[0x1c];
        DAT_0000f666_1 = s_SL013_Error_on_reading_file___00006a12[0x1d];
        DAT_0000f668 = s_SL014_Error_on_writing_table___00006a31[0];
        DAT_0000f668_1._0_1_ = s_SL014_Error_on_writing_table___00006a31[1];
        DAT_0000f668_1._1_1_ = s_SL014_Error_on_writing_table___00006a31[2];
        DAT_0000f668_1._2_1_ = s_SL014_Error_on_writing_table___00006a31[3];
        DAT_0000f668_1._3_1_ = s_SL014_Error_on_writing_table___00006a31[4];
        DAT_0000f668_1._4_1_ = s_SL014_Error_on_writing_table___00006a31[5];
        DAT_0000f668_1._5_1_ = s_SL014_Error_on_writing_table___00006a31[6];
        DAT_0000f668_1._6_1_ = s_SL014_Error_on_writing_table___00006a31[7];
        DAT_0000f670 = s_SL014_Error_on_writing_table___00006a31[8];
        DAT_0000f670_1._0_1_ = s_SL014_Error_on_writing_table___00006a31[9];
        DAT_0000f670_1._1_1_ = s_SL014_Error_on_writing_table___00006a31[10];
        DAT_0000f670_1._2_1_ = s_SL014_Error_on_writing_table___00006a31[0xb];
        DAT_0000f670_1._3_1_ = s_SL014_Error_on_writing_table___00006a31[0xc];
        DAT_0000f670_1._4_1_ = s_SL014_Error_on_writing_table___00006a31[0xd];
        DAT_0000f670_1._5_1_ = s_SL014_Error_on_writing_table___00006a31[0xe];
        DAT_0000f670_1._6_1_ = s_SL014_Error_on_writing_table___00006a31[0xf];
        DAT_0000f678 = s_SL014_Error_on_writing_table___00006a31[0x10];
        DAT_0000f678_1._0_1_ = s_SL014_Error_on_writing_table___00006a31[0x11];
        DAT_0000f678_1._1_1_ = s_SL014_Error_on_writing_table___00006a31[0x12];
        DAT_0000f678_1._2_1_ = s_SL014_Error_on_writing_table___00006a31[0x13];
        DAT_0000f678_1._3_1_ = s_SL014_Error_on_writing_table___00006a31[0x14];
        DAT_0000f678_1._4_1_ = s_SL014_Error_on_writing_table___00006a31[0x15];
        DAT_0000f678_1._5_1_ = s_SL014_Error_on_writing_table___00006a31[0x16];
        DAT_0000f678_1._6_1_ = s_SL014_Error_on_writing_table___00006a31[0x17];
        DAT_0000f680 = s_SL014_Error_on_writing_table___00006a31[0x18];
        DAT_0000f680_1._0_1_ = s_SL014_Error_on_writing_table___00006a31[0x19];
        DAT_0000f680_1._1_1_ = s_SL014_Error_on_writing_table___00006a31[0x1a];
        DAT_0000f680_1._2_1_ = s_SL014_Error_on_writing_table___00006a31[0x1b];
        DAT_0000f684 = s_SL014_Error_on_writing_table___00006a31[0x1c];
        DAT_0000f684_1 = s_SL014_Error_on_writing_table___00006a31[0x1d];
        DAT_0000f686 = s_SL014_Error_on_writing_table___00006a31[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5b75;
        _memcpy(&DAT_0000f687,"SL015 Error opening purch Table = ",0x22);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5b94;
        _memcpy(&DAT_0000f6a9,"SL096 SL Delimiter not set - Aborting",0x25);
        DAT_0000f6ce = s_SL097_No_purch_file_present_00006a9a[0];
        DAT_0000f6ce_1._0_1_ = s_SL097_No_purch_file_present_00006a9a[1];
        DAT_0000f6ce_1._1_1_ = s_SL097_No_purch_file_present_00006a9a[2];
        DAT_0000f6ce_1._2_1_ = s_SL097_No_purch_file_present_00006a9a[3];
        DAT_0000f6ce_1._3_1_ = s_SL097_No_purch_file_present_00006a9a[4];
        DAT_0000f6ce_1._4_1_ = s_SL097_No_purch_file_present_00006a9a[5];
        DAT_0000f6ce_1._5_1_ = s_SL097_No_purch_file_present_00006a9a[6];
        DAT_0000f6ce_1._6_1_ = s_SL097_No_purch_file_present_00006a9a[7];
        DAT_0000f6d6 = s_SL097_No_purch_file_present_00006a9a[8];
        DAT_0000f6d6_1._0_1_ = s_SL097_No_purch_file_present_00006a9a[9];
        DAT_0000f6d6_1._1_1_ = s_SL097_No_purch_file_present_00006a9a[10];
        DAT_0000f6d6_1._2_1_ = s_SL097_No_purch_file_present_00006a9a[0xb];
        DAT_0000f6d6_1._3_1_ = s_SL097_No_purch_file_present_00006a9a[0xc];
        DAT_0000f6d6_1._4_1_ = s_SL097_No_purch_file_present_00006a9a[0xd];
        DAT_0000f6d6_1._5_1_ = s_SL097_No_purch_file_present_00006a9a[0xe];
        DAT_0000f6d6_1._6_1_ = s_SL097_No_purch_file_present_00006a9a[0xf];
        DAT_0000f6de = s_SL097_No_purch_file_present_00006a9a[0x10];
        DAT_0000f6de_1._0_1_ = s_SL097_No_purch_file_present_00006a9a[0x11];
        DAT_0000f6de_1._1_1_ = s_SL097_No_purch_file_present_00006a9a[0x12];
        DAT_0000f6de_1._2_1_ = s_SL097_No_purch_file_present_00006a9a[0x13];
        DAT_0000f6de_1._3_1_ = s_SL097_No_purch_file_present_00006a9a[0x14];
        DAT_0000f6de_1._4_1_ = s_SL097_No_purch_file_present_00006a9a[0x15];
        DAT_0000f6de_1._5_1_ = s_SL097_No_purch_file_present_00006a9a[0x16];
        DAT_0000f6de_1._6_1_ = s_SL097_No_purch_file_present_00006a9a[0x17];
        DAT_0000f6e6 = s_SL097_No_purch_file_present_00006a9a[0x18];
        DAT_0000f6e6_1._0_1_ = s_SL097_No_purch_file_present_00006a9a[0x19];
        DAT_0000f6e6_1._1_1_ = s_SL097_No_purch_file_present_00006a9a[0x1a];
        DAT_0000f6e6_1._2_1_ = s_SL097_No_purch_file_present_00006a9a[0x1b];
        DAT_0000f6ea = s_SL097_No_purch_file_present_00006a9a[0x1c];
        DAT_0000f6eb = s_SL099_Ignoring__00006ab8[0];
        DAT_0000f6eb_1._0_1_ = s_SL099_Ignoring__00006ab8[1];
        DAT_0000f6eb_1._1_1_ = s_SL099_Ignoring__00006ab8[2];
        DAT_0000f6eb_1._2_1_ = s_SL099_Ignoring__00006ab8[3];
        DAT_0000f6eb_1._3_1_ = s_SL099_Ignoring__00006ab8[4];
        DAT_0000f6eb_1._4_1_ = s_SL099_Ignoring__00006ab8[5];
        DAT_0000f6eb_1._5_1_ = s_SL099_Ignoring__00006ab8[6];
        DAT_0000f6eb_1._6_1_ = s_SL099_Ignoring__00006ab8[7];
        DAT_0000f6f3 = s_SL099_Ignoring__00006ab8[8];
        DAT_0000f6f3_1._0_1_ = s_SL099_Ignoring__00006ab8[9];
        DAT_0000f6f3_1._1_1_ = s_SL099_Ignoring__00006ab8[10];
        DAT_0000f6f3_1._2_1_ = s_SL099_Ignoring__00006ab8[0xb];
        DAT_0000f6f7 = s_SL099_Ignoring__00006ab8[0xc];
        DAT_0000f6f7_1 = s_SL099_Ignoring__00006ab8[0xd];
        DAT_0000f6f9 = s_SL099_Ignoring__00006ab8[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5c20;
        _memset(&_takeon__2__b_564,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5c3a;
        _cob_file_malloc(&_takeon__2__h_SYSTEM_FILE,&_takeon__2__k_SYSTEM_FILE,1,0);
        *_takeon__2__k_SYSTEM_FILE = &_takeon__2__f_434;
        *(undefined4 *)((long)_takeon__2__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_takeon__2__k_SYSTEM_FILE + 0x1c) = 3;
        *_takeon__2__h_SYSTEM_FILE = "system-file";
        _takeon__2__h_SYSTEM_FILE[1] = &_takeon__2__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5ca0;
        _memset(&_takeon__2__h_SYSTEM_FILE_status,0x30,2);
        _takeon__2__h_SYSTEM_FILE[2] = &_takeon__2__f_507;
        _takeon__2__h_SYSTEM_FILE[3] = &_takeon__2__f_275;
        _takeon__2__h_SYSTEM_FILE[4] = 0;
        _takeon__2__h_SYSTEM_FILE[10] = 0x400;
        _takeon__2__h_SYSTEM_FILE[0xb] = 0x400;
        _takeon__2__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_takeon__2__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_takeon__2__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_takeon__2__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_takeon__2__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_takeon__2__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_takeon__2__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_takeon__2__h_SYSTEM_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5d61;
        _cob_file_malloc(&_takeon__2__h_CUSTOMERSIN,0,0);
        *_takeon__2__h_CUSTOMERSIN = "customersin";
        _takeon__2__h_CUSTOMERSIN[1] = &_takeon__2__h_CUSTOMERSIN_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5d9a;
        _memset(&_takeon__2__h_CUSTOMERSIN_status,0x30,2);
        _takeon__2__h_CUSTOMERSIN[2] = &_c_84;
        _takeon__2__h_CUSTOMERSIN[3] = &_takeon__2__f_278;
        _takeon__2__h_CUSTOMERSIN[4] = 0;
        _takeon__2__h_CUSTOMERSIN[10] = 0;
        _takeon__2__h_CUSTOMERSIN[0xb] = 0x100;
        _takeon__2__h_CUSTOMERSIN[6] = 0;
        *(undefined1 *)((long)_takeon__2__h_CUSTOMERSIN + 0x6c) = 1;
        *(undefined1 *)((long)_takeon__2__h_CUSTOMERSIN + 0x6d) = 1;
        *(undefined1 *)((long)_takeon__2__h_CUSTOMERSIN + 0x6e) = 0;
        *(undefined1 *)((long)_takeon__2__h_CUSTOMERSIN + 0x6f) = 0;
        *(undefined1 *)(_takeon__2__h_CUSTOMERSIN + 0xe) = 0;
        *(undefined1 *)((long)_takeon__2__h_CUSTOMERSIN + 0x7c) = 0;
        *(undefined1 *)(_takeon__2__h_CUSTOMERSIN + 0xf) = 1;
        _takeon__2__initialized = 1;
      }
      *(int *)(_takeon__2__module + 0x60) = *(int *)(_takeon__2__module + 0x60) + 1;
      *(undefined8 *)((long)&local_10 + lVar3) = 0x862;
      _cob_display_field(&_takeon__2__f_279,0x400,"p",&_c_1);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x888;
      _cob_display_field(&_c_2,0,"p",&_c_3);
      local_1010 = 0x26;
      local_1018 = 0x8be;
      local_1128 = &local_1018;
      do {
        puVar4 = local_1128 + 2;
        *(undefined4 *)(local_1128 + 3) = 0x22;
        *puVar4 = &LAB_00003ef8;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3da5;
        _cob_get_environment(&_c_72,&_takeon__2__f_285);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3db8;
        _cob_get_environment(&_c_73,&_takeon__2__f_284);
        if ((_takeon__2__b_285 == ' ') || (_takeon__2__b_284 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3dfb;
          _cob_display_field(&_takeon__2__f_554,&DAT_00001400,"p",&_c_74);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3e23;
          _cob_display_field(&_takeon__2__f_553,0x1000,"pf",&_c_75,&_c_76);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3e43;
          _cob_accept_field(&_takeon__2__f_294,0,"p",&_c_77);
          if (*(long *)PTR____stack_chk_guard_00007010 != local_10) goto LAB_00005fa8;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3e71;
          _cob_stop_run(_takeon__2__b_2);
        }
        if ((_takeon__2__b_285 == '\\') || (_takeon__2__b_285 == '/')) {
          _takeon__2__b_283 = _takeon__2__b_285;
        }
        piVar1 = (int *)(local_1128 + 3);
        local_1128 = puVar4;
        if (*piVar1 == 0x22) {
                    /* WARNING: Could not recover jumptable at 0x00005fa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_10f4 = 0xffffffff;
  }
LAB_00005f71:
  if (*(long *)PTR____stack_chk_guard_00007010 == local_10) {
    return (ulong)local_10f4;
  }
LAB_00005fa8:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00005fad;
  ___stack_chk_fail();
}


// ========================================
// Function: _takeon__2_module_init
// Address:  00005fb0
// ========================================

void _takeon__2_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "takeon-2";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:38";
  *(char **)(param_1 + 0x20) = "acas-test-takeon-2.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da5e;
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
// Address:  0000611f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000611f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00008000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00006125
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006125. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00008008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000612b
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000612b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00008010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00006131
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006131. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00008018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00006137
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006137. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00008020)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000613d
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000613d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00008028)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00006143
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006143. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00008030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00006149
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006149. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00008038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000614f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000614f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00008040)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00006155
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006155. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00008048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000615b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000615b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00008050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00006161
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006161. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00008058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00006167
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006167. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00008060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000616d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000616d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00008068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00006173
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006173. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00008070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00006179
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006179. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00008078)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  0000617f
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000617f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00008080)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  00006185
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006185. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00008088)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0000618b
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000618b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_00008090)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  00006191
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006191. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_00008098)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  00006197
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006197. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_000080a0)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000619d
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000619d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_000080a8)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  000061a3
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_000080b0)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  000061a9
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_000080b8)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000061af
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_000080c0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  000061b5
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_000080c8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000061bb
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000080d0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000061c1
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000080d8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000061c7
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000080e0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000061cd
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000080e8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000061d3
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000080f0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  000061d9
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000080f8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  000061df
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_00008100)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000061e5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00008108)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000061eb
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00008110)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  000061f1
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00008118)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  000061f7
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00008120)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000061fd
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_00008128)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00006203
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006203. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00008130)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00006209
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006209. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00008138)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000620f
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000620f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00008140)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00006215
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006215. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00008148)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000621b
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000621b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00008150)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00006221
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006221. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00008158)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00006227
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006227. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00008160)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000622d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000622d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00008168)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00006233
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00006233. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00008170)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00006239
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00006239. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00008178)();
  return pvVar1;
}



// Summary: 52 functions decompiled, 0 failed
