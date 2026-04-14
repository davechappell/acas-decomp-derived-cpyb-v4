// Ghidra decompiled output for: common_acas-test-takeon-1.dylib
// Decompiled at: Mon Apr 06 12:30:11 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas-test-takeon-1.cbl","3.2",0);
  return;
}


// ========================================
// Function: _takeon__1
// Address:  00000710
// ========================================

void _takeon__1(void)

{
  _takeon__1_(0);
  return;
}


// ========================================
// Function: _takeon__1_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _takeon__1_(int param_1)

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
  local_10 = *(long *)PTR____stack_chk_guard_00008010;
  local_1108 = 0;
  if (local_10f8 < 0) {
    if (local_10f8 == -10) {
      local_10f4 = 0;
    }
    else {
      if (local_10f8 != -0x14) {
        if (_takeon__1__initialized == 0) {
          local_10f4 = 0;
          goto LAB_000061bc;
        }
        if ((_takeon__1__module != 0) && (*(int *)(_takeon__1__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00008010 != local_10) goto LAB_000061f3;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x6100;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_takeon__1__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x6127;
          _cob_close(_takeon__1__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x613a;
        _cob_file_free(&_takeon__1__h_SYSTEM_FILE,&_takeon__1__k_SYSTEM_FILE);
        if (*(char *)((long)_takeon__1__h_CUSTOMERSIN + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x6161;
          _cob_close(_takeon__1__h_CUSTOMERSIN,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x6171;
        _cob_file_free(&_takeon__1__h_CUSTOMERSIN,0);
        __takeon__1__call_maps09 = 0;
        __takeon__1__call_maps04 = 0;
        __takeon__1__call_acas012 = 0;
        _takeon__1__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 25000;
        _cob_module_free(&_takeon__1__module);
        _takeon__1__initialized = 0;
      }
      local_10f4 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_takeon__1__module,local_1100,0,local_10f8,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_takeon__1__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_00004893;
      if (_takeon__1__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48c0;
        _takeon__1_module_init(_takeon__1__module);
        *(undefined8 *)(_takeon__1__module + 0x38) = 0;
        *(undefined **)(_takeon__1__module + 0x40) = &_takeon__1__f_578;
        *(undefined8 *)(_takeon__1__module + 0x48) = 0;
        *(undefined8 *)(_takeon__1__module + 0x98) = 0;
        *(undefined8 *)(_takeon__1__module + 0xa0) = 0;
        *(undefined8 *)(_takeon__1__module + 0xa8) = 0;
        *(undefined8 *)(_takeon__1__module + 0xb0) = 0;
        *(undefined8 *)(_takeon__1__module + 0xc0) = 0;
        *(undefined8 *)(_takeon__1__module + 0xb8) = 0;
        *(undefined8 *)(_takeon__1__module + 200) = 0;
        *(undefined8 *)(_takeon__1__module + 0xd0) = 0;
        *(undefined8 *)(_takeon__1__module + 0xd8) = 0;
        *(undefined8 *)(_takeon__1__module + 0xe0) = 0;
        *(undefined8 *)(_takeon__1__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49c2;
        _cob_set_cancel(_takeon__1__module);
        _takeon__1__b_2 = 0;
        _takeon__1__b_279 = s_SL_Takeon_1_3_02_03__000068ce[0];
        _takeon__1__b_279_1._0_1_ = s_SL_Takeon_1_3_02_03__000068ce[1];
        _takeon__1__b_279_1._1_1_ = s_SL_Takeon_1_3_02_03__000068ce[2];
        _takeon__1__b_279_1._2_1_ = s_SL_Takeon_1_3_02_03__000068ce[3];
        _takeon__1__b_279_1._3_1_ = s_SL_Takeon_1_3_02_03__000068ce[4];
        _takeon__1__b_279_1._4_1_ = s_SL_Takeon_1_3_02_03__000068ce[5];
        _takeon__1__b_279_1._5_1_ = s_SL_Takeon_1_3_02_03__000068ce[6];
        _takeon__1__b_279_1._6_1_ = s_SL_Takeon_1_3_02_03__000068ce[7];
        DAT_00009dc8 = s_SL_Takeon_1_3_02_03__000068ce[8];
        DAT_00009dc8_1._0_1_ = s_SL_Takeon_1_3_02_03__000068ce[9];
        DAT_00009dc8_1._1_1_ = s_SL_Takeon_1_3_02_03__000068ce[10];
        DAT_00009dc8_1._2_1_ = s_SL_Takeon_1_3_02_03__000068ce[0xb];
        DAT_00009dc8_1._3_1_ = s_SL_Takeon_1_3_02_03__000068ce[0xc];
        DAT_00009dc8_1._4_1_ = s_SL_Takeon_1_3_02_03__000068ce[0xd];
        DAT_00009dc8_1._5_1_ = s_SL_Takeon_1_3_02_03__000068ce[0xe];
        DAT_00009dc8_1._6_1_ = s_SL_Takeon_1_3_02_03__000068ce[0xf];
        DAT_00009dd0 = s_SL_Takeon_1_3_02_03__000068ce[0x10];
        DAT_00009dd0_1._0_1_ = s_SL_Takeon_1_3_02_03__000068ce[0x11];
        DAT_00009dd0_1._1_1_ = s_SL_Takeon_1_3_02_03__000068ce[0x12];
        DAT_00009dd0_1._2_1_ = s_SL_Takeon_1_3_02_03__000068ce[0x13];
        _takeon__1__b_280 = 0;
        _takeon__1__b_281 = 0;
        _takeon__1__b_282 = 0;
        _takeon__1__b_283 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a26;
        _memset(&_takeon__1__b_284,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a3c;
        _memset(&_takeon__1__b_285,0x20,500);
        _takeon__1__b_286 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a59;
        _memset(&_takeon__1__b_287,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a6f;
        _memset(&_takeon__1__b_289,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a85;
        _memset(&_takeon__1__b_290,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a9f;
        _memset(&DAT_0000a864,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ab9;
        _memset(&DAT_0000a868,0x30,6);
        DAT_0000a86e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ad3;
        _memset(&_takeon__1__b_295,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4aed;
        _memset(&DAT_0000a872,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b07;
        _memset(&DAT_0000a876,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b21;
        _memset(&DAT_0000a87a,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b3b;
        _memset(&DAT_0000a87e,0x30,4);
        DAT_0000a882 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b5c;
        _memset(&DAT_0000a883,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b76;
        _memset(&DAT_0000a887,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b90;
        _memset(&DAT_0000a88b,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4baa;
        _memset(&DAT_0000a88f,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bc4;
        _memset(&DAT_0000a8af,0x20,0xee);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4be1;
        _memset(&DAT_0000a99d,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bfe;
        _memset(&DAT_0000a9a6,0x20,0x2c);
        DAT_0000a9d2 = 0x53;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c22;
        _memset(&DAT_0000a9d3,0x20,5);
        DAT_0000a9d8 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c46;
        _memset(&DAT_0000a9d9,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c63;
        _memset(&DAT_0000a9e6,0x20,8);
        _DAT_0000a9ee = 0;
        _takeon__1__b_349 = 0x31;
        DAT_0000aa01 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c95;
        _memset(&DAT_0000aa02,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cab;
        _memset(&_takeon__1__b_355,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cc5;
        _memset(&DAT_0000aa28,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cdf;
        _memset(&DAT_0000aa2b,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cf5;
        _memset(&_takeon__1__b_363,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d12;
        _memset(&DAT_0000ab01,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d2f;
        _memset(&DAT_0000ab09,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d4c;
        _memset(&DAT_0000ab0c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d66;
        _memset(&DAT_0000ab0e,0,0x2a);
        local_1120 = 6;
        local_1118 = &DAT_0000ab38;
        local_1110 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d9f;
        _cob_set_packed_zero(&local_1120);
        local_1120 = 6;
        local_1118 = &DAT_0000ab3e;
        local_1110 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4dd8;
        _cob_set_packed_zero(&local_1120);
        local_1120 = 6;
        local_1118 = &DAT_0000ab44;
        local_1110 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e11;
        _cob_set_packed_zero(&local_1120);
        local_1120 = 6;
        local_1118 = &DAT_0000ab4a;
        local_1110 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e4a;
        _cob_set_packed_zero(&local_1120);
        local_1120 = 6;
        local_1118 = &DAT_0000ab50;
        local_1110 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e83;
        _cob_set_packed_zero(&local_1120);
        local_1120 = 6;
        local_1118 = &DAT_0000ab56;
        local_1110 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ebc;
        _cob_set_packed_zero(&local_1120);
        local_1120 = 6;
        local_1118 = &DAT_0000ab5c;
        local_1110 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ef5;
        _cob_set_packed_zero(&local_1120);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f12;
        _memset(&DAT_0000ab62,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f2f;
        _memset(&DAT_0000ab66,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f45;
        _memset(&_takeon__1__b_416,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f5c;
        _memset(&DAT_0000ab7a,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f72;
        _memset(&_takeon__1__b_441,0x20,6);
        DAT_0000ab86 = 0x30;
        DAT_0000ab87 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4f96;
        _memset(&_takeon__1__b_446,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4fad;
        _memset(&DAT_0000ab93,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4fc7;
        _memset(&DAT_0000ab97,0x30,2);
        DAT_0000ab99 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4fe8;
        _memset(&DAT_0000ab9a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5002;
        _memset(&DAT_0000aba2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x501f;
        _memset(&DAT_0000adaf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x503c;
        _memset(&DAT_0000afbc,0x20,0x16);
        DAT_0000afd2 = 0x20;
        DAT_0000afd3 = 0x30;
        DAT_0000afd4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x506e;
        _memset(&DAT_0000afd5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x508b;
        _memset(&DAT_0000afd8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x50a8;
        _memset(&DAT_0000afdd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x50c5;
        _memset(&DAT_0000b1dd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x50e2;
        _memset(&DAT_0000b1e2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x50ff;
        _memset(&DAT_0000b222,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x511c;
        _memset(&DAT_0000b309,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5139;
        _memset(&DAT_0000b30b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5156;
        _memset(&DAT_0000b312,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5173;
        _memset(&DAT_0000b31e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5190;
        _memset(&DAT_0000b32a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x51ad;
        _memset(&DAT_0000b336,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x51ca;
        _memset(&DAT_0000b356,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x51e7;
        _memset(&DAT_0000b396,0x20,5);
        DAT_0000b39b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x520b;
        _memset(&DAT_0000b39c,0x30,5);
        _takeon__1__b_517 = s_pretrans_tmp_000068e3[0];
        _takeon__1__b_517_1._0_1_ = s_pretrans_tmp_000068e3[1];
        _takeon__1__b_517_1._1_1_ = s_pretrans_tmp_000068e3[2];
        _takeon__1__b_517_1._2_1_ = s_pretrans_tmp_000068e3[3];
        _takeon__1__b_517_1._3_1_ = s_pretrans_tmp_000068e3[4];
        _takeon__1__b_517_1._4_1_ = s_pretrans_tmp_000068e3[5];
        _takeon__1__b_517_1._5_1_ = s_pretrans_tmp_000068e3[6];
        _takeon__1__b_517_1._6_1_ = s_pretrans_tmp_000068e3[7];
        DAT_0000b3b8 = s_pretrans_tmp_000068e3[8];
        DAT_0000b3b8_1._0_1_ = s_pretrans_tmp_000068e3[9];
        DAT_0000b3b8_1._1_1_ = s_pretrans_tmp_000068e3[10];
        DAT_0000b3b8_1._2_1_ = s_pretrans_tmp_000068e3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x523f;
        _memset(&DAT_0000b3bc,0x20,0x208);
        DAT_0000b5c4 = s_postrans_tmp_000068f0[0];
        DAT_0000b5c4_1._0_1_ = s_postrans_tmp_000068f0[1];
        DAT_0000b5c4_1._1_1_ = s_postrans_tmp_000068f0[2];
        DAT_0000b5c4_1._2_1_ = s_postrans_tmp_000068f0[3];
        DAT_0000b5c4_1._3_1_ = s_postrans_tmp_000068f0[4];
        DAT_0000b5c4_1._4_1_ = s_postrans_tmp_000068f0[5];
        DAT_0000b5c4_1._5_1_ = s_postrans_tmp_000068f0[6];
        DAT_0000b5c4_1._6_1_ = s_postrans_tmp_000068f0[7];
        DAT_0000b5cc = s_postrans_tmp_000068f0[8];
        DAT_0000b5cc_1._0_1_ = s_postrans_tmp_000068f0[9];
        DAT_0000b5cc_1._1_1_ = s_postrans_tmp_000068f0[10];
        DAT_0000b5cc_1._2_1_ = s_postrans_tmp_000068f0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x527a;
        _memset(&DAT_0000b5d0,0x20,0x208);
        DAT_0000b7d8 = s_system_dat_000068fd[0];
        DAT_0000b7d8_1._0_1_ = s_system_dat_000068fd[1];
        DAT_0000b7d8_1._1_1_ = s_system_dat_000068fd[2];
        DAT_0000b7d8_1._2_1_ = s_system_dat_000068fd[3];
        DAT_0000b7d8_1._3_1_ = s_system_dat_000068fd[4];
        DAT_0000b7d8_1._4_1_ = s_system_dat_000068fd[5];
        DAT_0000b7d8_1._5_1_ = s_system_dat_000068fd[6];
        DAT_0000b7d8_1._6_1_ = s_system_dat_000068fd[7];
        DAT_0000b7e0 = s_system_dat_000068fd[8];
        DAT_0000b7e0_1 = s_system_dat_000068fd[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x52b7;
        _memset(&DAT_0000b7e2,0x20,0x20a);
        DAT_0000b9ec = s_archive_dat_00006908[0];
        DAT_0000b9ec_1._0_1_ = s_archive_dat_00006908[1];
        DAT_0000b9ec_1._1_1_ = s_archive_dat_00006908[2];
        DAT_0000b9ec_1._2_1_ = s_archive_dat_00006908[3];
        DAT_0000b9ec_1._3_1_ = s_archive_dat_00006908[4];
        DAT_0000b9ec_1._4_1_ = s_archive_dat_00006908[5];
        DAT_0000b9ec_1._5_1_ = s_archive_dat_00006908[6];
        DAT_0000b9ec_1._6_1_ = s_archive_dat_00006908[7];
        DAT_0000b9f4 = s_archive_dat_00006908[8];
        DAT_0000b9f4_1 = s_archive_dat_00006908[9];
        DAT_0000b9f6 = s_archive_dat_00006908[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5300;
        _memset(&DAT_0000b9f7,0x20,0x209);
        DAT_0000bc00 = s_final_dat_00006914[0];
        DAT_0000bc00_1._0_1_ = s_final_dat_00006914[1];
        DAT_0000bc00_1._1_1_ = s_final_dat_00006914[2];
        DAT_0000bc00_1._2_1_ = s_final_dat_00006914[3];
        DAT_0000bc00_1._3_1_ = s_final_dat_00006914[4];
        DAT_0000bc00_1._4_1_ = s_final_dat_00006914[5];
        DAT_0000bc00_1._5_1_ = s_final_dat_00006914[6];
        DAT_0000bc00_1._6_1_ = s_final_dat_00006914[7];
        DAT_0000bc08 = s_final_dat_00006914[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x533b;
        _memset(&DAT_0000bc09,0x20,0x20b);
        DAT_0000be14 = s_slautogen_dat_0000691e[0];
        DAT_0000be14_1._0_1_ = s_slautogen_dat_0000691e[1];
        DAT_0000be14_1._1_1_ = s_slautogen_dat_0000691e[2];
        DAT_0000be14_1._2_1_ = s_slautogen_dat_0000691e[3];
        DAT_0000be14_1._3_1_ = s_slautogen_dat_0000691e[4];
        DAT_0000be14_1._4_1_ = s_slautogen_dat_0000691e[5];
        DAT_0000be14_1._5_1_ = s_slautogen_dat_0000691e[6];
        DAT_0000be14_1._6_1_ = s_slautogen_dat_0000691e[7];
        DAT_0000be1c = s_slautogen_dat_0000691e[8];
        DAT_0000be1c_1._0_1_ = s_slautogen_dat_0000691e[9];
        DAT_0000be1c_1._1_1_ = s_slautogen_dat_0000691e[10];
        DAT_0000be1c_1._2_1_ = s_slautogen_dat_0000691e[0xb];
        DAT_0000be20 = s_slautogen_dat_0000691e[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5382;
        _memset(&DAT_0000be21,0x20,0x207);
        DAT_0000c028 = s_ledger_dat_0000692c[0];
        DAT_0000c028_1._0_1_ = s_ledger_dat_0000692c[1];
        DAT_0000c028_1._1_1_ = s_ledger_dat_0000692c[2];
        DAT_0000c028_1._2_1_ = s_ledger_dat_0000692c[3];
        DAT_0000c028_1._3_1_ = s_ledger_dat_0000692c[4];
        DAT_0000c028_1._4_1_ = s_ledger_dat_0000692c[5];
        DAT_0000c028_1._5_1_ = s_ledger_dat_0000692c[6];
        DAT_0000c028_1._6_1_ = s_ledger_dat_0000692c[7];
        DAT_0000c030 = s_ledger_dat_0000692c[8];
        DAT_0000c030_1 = s_ledger_dat_0000692c[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x53bf;
        _memset(&DAT_0000c032,0x20,0x20a);
        DAT_0000c23c = s_posting_dat_00006937[0];
        DAT_0000c23c_1._0_1_ = s_posting_dat_00006937[1];
        DAT_0000c23c_1._1_1_ = s_posting_dat_00006937[2];
        DAT_0000c23c_1._2_1_ = s_posting_dat_00006937[3];
        DAT_0000c23c_1._3_1_ = s_posting_dat_00006937[4];
        DAT_0000c23c_1._4_1_ = s_posting_dat_00006937[5];
        DAT_0000c23c_1._5_1_ = s_posting_dat_00006937[6];
        DAT_0000c23c_1._6_1_ = s_posting_dat_00006937[7];
        DAT_0000c244 = s_posting_dat_00006937[8];
        DAT_0000c244_1 = s_posting_dat_00006937[9];
        DAT_0000c246 = s_posting_dat_00006937[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5408;
        _memset(&DAT_0000c247,0x20,0x209);
        DAT_0000c450 = s_batch_dat_00006943[0];
        DAT_0000c450_1._0_1_ = s_batch_dat_00006943[1];
        DAT_0000c450_1._1_1_ = s_batch_dat_00006943[2];
        DAT_0000c450_1._2_1_ = s_batch_dat_00006943[3];
        DAT_0000c450_1._3_1_ = s_batch_dat_00006943[4];
        DAT_0000c450_1._4_1_ = s_batch_dat_00006943[5];
        DAT_0000c450_1._5_1_ = s_batch_dat_00006943[6];
        DAT_0000c450_1._6_1_ = s_batch_dat_00006943[7];
        DAT_0000c458 = s_batch_dat_00006943[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5443;
        _memset(&DAT_0000c459,0x20,0x20b);
        DAT_0000c664 = s_postings2irs_dat_0000694d[0];
        DAT_0000c664_1._0_1_ = s_postings2irs_dat_0000694d[1];
        DAT_0000c664_1._1_1_ = s_postings2irs_dat_0000694d[2];
        DAT_0000c664_1._2_1_ = s_postings2irs_dat_0000694d[3];
        DAT_0000c664_1._3_1_ = s_postings2irs_dat_0000694d[4];
        DAT_0000c664_1._4_1_ = s_postings2irs_dat_0000694d[5];
        DAT_0000c664_1._5_1_ = s_postings2irs_dat_0000694d[6];
        DAT_0000c664_1._6_1_ = s_postings2irs_dat_0000694d[7];
        DAT_0000c66c = s_postings2irs_dat_0000694d[8];
        DAT_0000c66c_1._0_1_ = s_postings2irs_dat_0000694d[9];
        DAT_0000c66c_1._1_1_ = s_postings2irs_dat_0000694d[10];
        DAT_0000c66c_1._2_1_ = s_postings2irs_dat_0000694d[0xb];
        DAT_0000c66c_1._3_1_ = s_postings2irs_dat_0000694d[0xc];
        DAT_0000c66c_1._4_1_ = s_postings2irs_dat_0000694d[0xd];
        DAT_0000c66c_1._5_1_ = s_postings2irs_dat_0000694d[0xe];
        DAT_0000c66c_1._6_1_ = s_postings2irs_dat_0000694d[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5480;
        _memset(&DAT_0000c674,0x20,0x204);
        DAT_0000c878 = s_tmp_stock_dat_0000695e[0];
        DAT_0000c878_1._0_1_ = s_tmp_stock_dat_0000695e[1];
        DAT_0000c878_1._1_1_ = s_tmp_stock_dat_0000695e[2];
        DAT_0000c878_1._2_1_ = s_tmp_stock_dat_0000695e[3];
        DAT_0000c878_1._3_1_ = s_tmp_stock_dat_0000695e[4];
        DAT_0000c878_1._4_1_ = s_tmp_stock_dat_0000695e[5];
        DAT_0000c878_1._5_1_ = s_tmp_stock_dat_0000695e[6];
        DAT_0000c878_1._6_1_ = s_tmp_stock_dat_0000695e[7];
        DAT_0000c880 = s_tmp_stock_dat_0000695e[8];
        DAT_0000c880_1._0_1_ = s_tmp_stock_dat_0000695e[9];
        DAT_0000c880_1._1_1_ = s_tmp_stock_dat_0000695e[10];
        DAT_0000c880_1._2_1_ = s_tmp_stock_dat_0000695e[0xb];
        DAT_0000c884 = s_tmp_stock_dat_0000695e[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x54c7;
        _memset(&DAT_0000c885,0x20,0x207);
        DAT_0000ca8c = s_staudit_dat_0000696c[0];
        DAT_0000ca8c_1._0_1_ = s_staudit_dat_0000696c[1];
        DAT_0000ca8c_1._1_1_ = s_staudit_dat_0000696c[2];
        DAT_0000ca8c_1._2_1_ = s_staudit_dat_0000696c[3];
        DAT_0000ca8c_1._3_1_ = s_staudit_dat_0000696c[4];
        DAT_0000ca8c_1._4_1_ = s_staudit_dat_0000696c[5];
        DAT_0000ca8c_1._5_1_ = s_staudit_dat_0000696c[6];
        DAT_0000ca8c_1._6_1_ = s_staudit_dat_0000696c[7];
        DAT_0000ca94 = s_staudit_dat_0000696c[8];
        DAT_0000ca94_1 = s_staudit_dat_0000696c[9];
        DAT_0000ca96 = s_staudit_dat_0000696c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5510;
        _memset(&DAT_0000ca97,0x20,0x209);
        DAT_0000cca0 = s_stockctl_dat_00006978[0];
        DAT_0000cca0_1._0_1_ = s_stockctl_dat_00006978[1];
        DAT_0000cca0_1._1_1_ = s_stockctl_dat_00006978[2];
        DAT_0000cca0_1._2_1_ = s_stockctl_dat_00006978[3];
        DAT_0000cca0_1._3_1_ = s_stockctl_dat_00006978[4];
        DAT_0000cca0_1._4_1_ = s_stockctl_dat_00006978[5];
        DAT_0000cca0_1._5_1_ = s_stockctl_dat_00006978[6];
        DAT_0000cca0_1._6_1_ = s_stockctl_dat_00006978[7];
        DAT_0000cca8 = s_stockctl_dat_00006978[8];
        DAT_0000cca8_1._0_1_ = s_stockctl_dat_00006978[9];
        DAT_0000cca8_1._1_1_ = s_stockctl_dat_00006978[10];
        DAT_0000cca8_1._2_1_ = s_stockctl_dat_00006978[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x554b;
        _memset(&DAT_0000ccac,0x20,0x208);
        DAT_0000ceb4 = s_salesled_dat_00006985[0];
        DAT_0000ceb4_1._0_1_ = s_salesled_dat_00006985[1];
        DAT_0000ceb4_1._1_1_ = s_salesled_dat_00006985[2];
        DAT_0000ceb4_1._2_1_ = s_salesled_dat_00006985[3];
        DAT_0000ceb4_1._3_1_ = s_salesled_dat_00006985[4];
        DAT_0000ceb4_1._4_1_ = s_salesled_dat_00006985[5];
        DAT_0000ceb4_1._5_1_ = s_salesled_dat_00006985[6];
        DAT_0000ceb4_1._6_1_ = s_salesled_dat_00006985[7];
        DAT_0000cebc = s_salesled_dat_00006985[8];
        DAT_0000cebc_1._0_1_ = s_salesled_dat_00006985[9];
        DAT_0000cebc_1._1_1_ = s_salesled_dat_00006985[10];
        DAT_0000cebc_1._2_1_ = s_salesled_dat_00006985[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5586;
        _memset(&DAT_0000cec0,0x20,0x208);
        DAT_0000d0c8 = s_value_dat_00006992[0];
        DAT_0000d0c8_1._0_1_ = s_value_dat_00006992[1];
        DAT_0000d0c8_1._1_1_ = s_value_dat_00006992[2];
        DAT_0000d0c8_1._2_1_ = s_value_dat_00006992[3];
        DAT_0000d0c8_1._3_1_ = s_value_dat_00006992[4];
        DAT_0000d0c8_1._4_1_ = s_value_dat_00006992[5];
        DAT_0000d0c8_1._5_1_ = s_value_dat_00006992[6];
        DAT_0000d0c8_1._6_1_ = s_value_dat_00006992[7];
        DAT_0000d0d0 = s_value_dat_00006992[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x55c1;
        _memset(&DAT_0000d0d1,0x20,0x20b);
        DAT_0000d2dc = s_delivery_dat_0000699c[0];
        DAT_0000d2dc_1._0_1_ = s_delivery_dat_0000699c[1];
        DAT_0000d2dc_1._1_1_ = s_delivery_dat_0000699c[2];
        DAT_0000d2dc_1._2_1_ = s_delivery_dat_0000699c[3];
        DAT_0000d2dc_1._3_1_ = s_delivery_dat_0000699c[4];
        DAT_0000d2dc_1._4_1_ = s_delivery_dat_0000699c[5];
        DAT_0000d2dc_1._5_1_ = s_delivery_dat_0000699c[6];
        DAT_0000d2dc_1._6_1_ = s_delivery_dat_0000699c[7];
        DAT_0000d2e4 = s_delivery_dat_0000699c[8];
        DAT_0000d2e4_1._0_1_ = s_delivery_dat_0000699c[9];
        DAT_0000d2e4_1._1_1_ = s_delivery_dat_0000699c[10];
        DAT_0000d2e4_1._2_1_ = s_delivery_dat_0000699c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x55fc;
        _memset(&DAT_0000d2e8,0x20,0x208);
        DAT_0000d4f0 = s_analysis_dat_000069a9[0];
        DAT_0000d4f0_1._0_1_ = s_analysis_dat_000069a9[1];
        DAT_0000d4f0_1._1_1_ = s_analysis_dat_000069a9[2];
        DAT_0000d4f0_1._2_1_ = s_analysis_dat_000069a9[3];
        DAT_0000d4f0_1._3_1_ = s_analysis_dat_000069a9[4];
        DAT_0000d4f0_1._4_1_ = s_analysis_dat_000069a9[5];
        DAT_0000d4f0_1._5_1_ = s_analysis_dat_000069a9[6];
        DAT_0000d4f0_1._6_1_ = s_analysis_dat_000069a9[7];
        DAT_0000d4f8 = s_analysis_dat_000069a9[8];
        DAT_0000d4f8_1._0_1_ = s_analysis_dat_000069a9[9];
        DAT_0000d4f8_1._1_1_ = s_analysis_dat_000069a9[10];
        DAT_0000d4f8_1._2_1_ = s_analysis_dat_000069a9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5637;
        _memset(&DAT_0000d4fc,0x20,0x208);
        DAT_0000d704 = s_invoice_dat_000069b6[0];
        DAT_0000d704_1._0_1_ = s_invoice_dat_000069b6[1];
        DAT_0000d704_1._1_1_ = s_invoice_dat_000069b6[2];
        DAT_0000d704_1._2_1_ = s_invoice_dat_000069b6[3];
        DAT_0000d704_1._3_1_ = s_invoice_dat_000069b6[4];
        DAT_0000d704_1._4_1_ = s_invoice_dat_000069b6[5];
        DAT_0000d704_1._5_1_ = s_invoice_dat_000069b6[6];
        DAT_0000d704_1._6_1_ = s_invoice_dat_000069b6[7];
        DAT_0000d70c = s_invoice_dat_000069b6[8];
        DAT_0000d70c_1 = s_invoice_dat_000069b6[9];
        DAT_0000d70e = s_invoice_dat_000069b6[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5680;
        _memset(&DAT_0000d70f,0x20,0x209);
        DAT_0000d918 = s_delinvno_dat_000069c2[0];
        DAT_0000d918_1._0_1_ = s_delinvno_dat_000069c2[1];
        DAT_0000d918_1._1_1_ = s_delinvno_dat_000069c2[2];
        DAT_0000d918_1._2_1_ = s_delinvno_dat_000069c2[3];
        DAT_0000d918_1._3_1_ = s_delinvno_dat_000069c2[4];
        DAT_0000d918_1._4_1_ = s_delinvno_dat_000069c2[5];
        DAT_0000d918_1._5_1_ = s_delinvno_dat_000069c2[6];
        DAT_0000d918_1._6_1_ = s_delinvno_dat_000069c2[7];
        DAT_0000d920 = s_delinvno_dat_000069c2[8];
        DAT_0000d920_1._0_1_ = s_delinvno_dat_000069c2[9];
        DAT_0000d920_1._1_1_ = s_delinvno_dat_000069c2[10];
        DAT_0000d920_1._2_1_ = s_delinvno_dat_000069c2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x56bb;
        _memset(&DAT_0000d924,0x20,0x208);
        DAT_0000db2c = s_openitm2_dat_000069cf[0];
        DAT_0000db2c_1._0_1_ = s_openitm2_dat_000069cf[1];
        DAT_0000db2c_1._1_1_ = s_openitm2_dat_000069cf[2];
        DAT_0000db2c_1._2_1_ = s_openitm2_dat_000069cf[3];
        DAT_0000db2c_1._3_1_ = s_openitm2_dat_000069cf[4];
        DAT_0000db2c_1._4_1_ = s_openitm2_dat_000069cf[5];
        DAT_0000db2c_1._5_1_ = s_openitm2_dat_000069cf[6];
        DAT_0000db2c_1._6_1_ = s_openitm2_dat_000069cf[7];
        DAT_0000db34 = s_openitm2_dat_000069cf[8];
        DAT_0000db34_1._0_1_ = s_openitm2_dat_000069cf[9];
        DAT_0000db34_1._1_1_ = s_openitm2_dat_000069cf[10];
        DAT_0000db34_1._2_1_ = s_openitm2_dat_000069cf[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x56f6;
        _memset(&DAT_0000db38,0x20,0x208);
        DAT_0000dd40 = s_openitm3_dat_000069dc[0];
        DAT_0000dd40_1._0_1_ = s_openitm3_dat_000069dc[1];
        DAT_0000dd40_1._1_1_ = s_openitm3_dat_000069dc[2];
        DAT_0000dd40_1._2_1_ = s_openitm3_dat_000069dc[3];
        DAT_0000dd40_1._3_1_ = s_openitm3_dat_000069dc[4];
        DAT_0000dd40_1._4_1_ = s_openitm3_dat_000069dc[5];
        DAT_0000dd40_1._5_1_ = s_openitm3_dat_000069dc[6];
        DAT_0000dd40_1._6_1_ = s_openitm3_dat_000069dc[7];
        DAT_0000dd48 = s_openitm3_dat_000069dc[8];
        DAT_0000dd48_1._0_1_ = s_openitm3_dat_000069dc[9];
        DAT_0000dd48_1._1_1_ = s_openitm3_dat_000069dc[10];
        DAT_0000dd48_1._2_1_ = s_openitm3_dat_000069dc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5731;
        _memset(&DAT_0000dd4c,0x20,0x208);
        DAT_0000df54 = s_oisort_wrk_000069e9[0];
        DAT_0000df54_1._0_1_ = s_oisort_wrk_000069e9[1];
        DAT_0000df54_1._1_1_ = s_oisort_wrk_000069e9[2];
        DAT_0000df54_1._2_1_ = s_oisort_wrk_000069e9[3];
        DAT_0000df54_1._3_1_ = s_oisort_wrk_000069e9[4];
        DAT_0000df54_1._4_1_ = s_oisort_wrk_000069e9[5];
        DAT_0000df54_1._5_1_ = s_oisort_wrk_000069e9[6];
        DAT_0000df54_1._6_1_ = s_oisort_wrk_000069e9[7];
        DAT_0000df5c = s_oisort_wrk_000069e9[8];
        DAT_0000df5c_1 = s_oisort_wrk_000069e9[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x576e;
        _memset(&DAT_0000df5e,0x20,0x20a);
        DAT_0000e168 = s_work_tmp_000069f4[0];
        DAT_0000e168_1._0_1_ = s_work_tmp_000069f4[1];
        DAT_0000e168_1._1_1_ = s_work_tmp_000069f4[2];
        DAT_0000e168_1._2_1_ = s_work_tmp_000069f4[3];
        DAT_0000e168_1._3_1_ = s_work_tmp_000069f4[4];
        DAT_0000e168_1._4_1_ = s_work_tmp_000069f4[5];
        DAT_0000e168_1._5_1_ = s_work_tmp_000069f4[6];
        DAT_0000e168_1._6_1_ = s_work_tmp_000069f4[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x579d;
        _memset(&DAT_0000e170,0x20,0x20c);
        DAT_0000e37c = s_purchled_dat_000069fd[0];
        DAT_0000e37c_1._0_1_ = s_purchled_dat_000069fd[1];
        DAT_0000e37c_1._1_1_ = s_purchled_dat_000069fd[2];
        DAT_0000e37c_1._2_1_ = s_purchled_dat_000069fd[3];
        DAT_0000e37c_1._3_1_ = s_purchled_dat_000069fd[4];
        DAT_0000e37c_1._4_1_ = s_purchled_dat_000069fd[5];
        DAT_0000e37c_1._5_1_ = s_purchled_dat_000069fd[6];
        DAT_0000e37c_1._6_1_ = s_purchled_dat_000069fd[7];
        DAT_0000e384 = s_purchled_dat_000069fd[8];
        DAT_0000e384_1._0_1_ = s_purchled_dat_000069fd[9];
        DAT_0000e384_1._1_1_ = s_purchled_dat_000069fd[10];
        DAT_0000e384_1._2_1_ = s_purchled_dat_000069fd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x57d8;
        _memset(&DAT_0000e388,0x20,0x208);
        DAT_0000e590 = s_delfolio_dat_00006a0a[0];
        DAT_0000e590_1._0_1_ = s_delfolio_dat_00006a0a[1];
        DAT_0000e590_1._1_1_ = s_delfolio_dat_00006a0a[2];
        DAT_0000e590_1._2_1_ = s_delfolio_dat_00006a0a[3];
        DAT_0000e590_1._3_1_ = s_delfolio_dat_00006a0a[4];
        DAT_0000e590_1._4_1_ = s_delfolio_dat_00006a0a[5];
        DAT_0000e590_1._5_1_ = s_delfolio_dat_00006a0a[6];
        DAT_0000e590_1._6_1_ = s_delfolio_dat_00006a0a[7];
        DAT_0000e598 = s_delfolio_dat_00006a0a[8];
        DAT_0000e598_1._0_1_ = s_delfolio_dat_00006a0a[9];
        DAT_0000e598_1._1_1_ = s_delfolio_dat_00006a0a[10];
        DAT_0000e598_1._2_1_ = s_delfolio_dat_00006a0a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5813;
        _memset(&DAT_0000e59c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5830;
        _memset(&DAT_0000e7a4,0x20,0x214);
        DAT_0000e9b8 = s_pinvoice_dat_00006a17[0];
        DAT_0000e9b8_1._0_1_ = s_pinvoice_dat_00006a17[1];
        DAT_0000e9b8_1._1_1_ = s_pinvoice_dat_00006a17[2];
        DAT_0000e9b8_1._2_1_ = s_pinvoice_dat_00006a17[3];
        DAT_0000e9b8_1._3_1_ = s_pinvoice_dat_00006a17[4];
        DAT_0000e9b8_1._4_1_ = s_pinvoice_dat_00006a17[5];
        DAT_0000e9b8_1._5_1_ = s_pinvoice_dat_00006a17[6];
        DAT_0000e9b8_1._6_1_ = s_pinvoice_dat_00006a17[7];
        DAT_0000e9c0 = s_pinvoice_dat_00006a17[8];
        DAT_0000e9c0_1._0_1_ = s_pinvoice_dat_00006a17[9];
        DAT_0000e9c0_1._1_1_ = s_pinvoice_dat_00006a17[10];
        DAT_0000e9c0_1._2_1_ = s_pinvoice_dat_00006a17[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x586b;
        _memset(&DAT_0000e9c4,0x20,0x208);
        DAT_0000ebcc = s_poisort_wrk_00006a24[0];
        DAT_0000ebcc_1._0_1_ = s_poisort_wrk_00006a24[1];
        DAT_0000ebcc_1._1_1_ = s_poisort_wrk_00006a24[2];
        DAT_0000ebcc_1._2_1_ = s_poisort_wrk_00006a24[3];
        DAT_0000ebcc_1._3_1_ = s_poisort_wrk_00006a24[4];
        DAT_0000ebcc_1._4_1_ = s_poisort_wrk_00006a24[5];
        DAT_0000ebcc_1._5_1_ = s_poisort_wrk_00006a24[6];
        DAT_0000ebcc_1._6_1_ = s_poisort_wrk_00006a24[7];
        DAT_0000ebd4 = s_poisort_wrk_00006a24[8];
        DAT_0000ebd4_1 = s_poisort_wrk_00006a24[9];
        DAT_0000ebd6 = s_poisort_wrk_00006a24[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x58b4;
        _memset(&DAT_0000ebd7,0x20,0x209);
        DAT_0000ede0 = s_openitm4_dat_00006a30[0];
        DAT_0000ede0_1._0_1_ = s_openitm4_dat_00006a30[1];
        DAT_0000ede0_1._1_1_ = s_openitm4_dat_00006a30[2];
        DAT_0000ede0_1._2_1_ = s_openitm4_dat_00006a30[3];
        DAT_0000ede0_1._3_1_ = s_openitm4_dat_00006a30[4];
        DAT_0000ede0_1._4_1_ = s_openitm4_dat_00006a30[5];
        DAT_0000ede0_1._5_1_ = s_openitm4_dat_00006a30[6];
        DAT_0000ede0_1._6_1_ = s_openitm4_dat_00006a30[7];
        DAT_0000ede8 = s_openitm4_dat_00006a30[8];
        DAT_0000ede8_1._0_1_ = s_openitm4_dat_00006a30[9];
        DAT_0000ede8_1._1_1_ = s_openitm4_dat_00006a30[10];
        DAT_0000ede8_1._2_1_ = s_openitm4_dat_00006a30[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x58ef;
        _memset(&DAT_0000edec,0x20,0x208);
        DAT_0000eff4 = s_openitm5_dat_00006a3d[0];
        DAT_0000eff4_1._0_1_ = s_openitm5_dat_00006a3d[1];
        DAT_0000eff4_1._1_1_ = s_openitm5_dat_00006a3d[2];
        DAT_0000eff4_1._2_1_ = s_openitm5_dat_00006a3d[3];
        DAT_0000eff4_1._3_1_ = s_openitm5_dat_00006a3d[4];
        DAT_0000eff4_1._4_1_ = s_openitm5_dat_00006a3d[5];
        DAT_0000eff4_1._5_1_ = s_openitm5_dat_00006a3d[6];
        DAT_0000eff4_1._6_1_ = s_openitm5_dat_00006a3d[7];
        DAT_0000effc = s_openitm5_dat_00006a3d[8];
        DAT_0000effc_1._0_1_ = s_openitm5_dat_00006a3d[9];
        DAT_0000effc_1._1_1_ = s_openitm5_dat_00006a3d[10];
        DAT_0000effc_1._2_1_ = s_openitm5_dat_00006a3d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x592a;
        _memset(&DAT_0000f000,0x20,0x208);
        DAT_0000f208 = s_plautogen_dat_00006a4a[0];
        DAT_0000f208_1._0_1_ = s_plautogen_dat_00006a4a[1];
        DAT_0000f208_1._1_1_ = s_plautogen_dat_00006a4a[2];
        DAT_0000f208_1._2_1_ = s_plautogen_dat_00006a4a[3];
        DAT_0000f208_1._3_1_ = s_plautogen_dat_00006a4a[4];
        DAT_0000f208_1._4_1_ = s_plautogen_dat_00006a4a[5];
        DAT_0000f208_1._5_1_ = s_plautogen_dat_00006a4a[6];
        DAT_0000f208_1._6_1_ = s_plautogen_dat_00006a4a[7];
        DAT_0000f210 = s_plautogen_dat_00006a4a[8];
        DAT_0000f210_1._0_1_ = s_plautogen_dat_00006a4a[9];
        DAT_0000f210_1._1_1_ = s_plautogen_dat_00006a4a[10];
        DAT_0000f210_1._2_1_ = s_plautogen_dat_00006a4a[0xb];
        DAT_0000f214 = s_plautogen_dat_00006a4a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5971;
        _memset(&DAT_0000f215,0x20,0x207);
        DAT_0000f41c = s_bostkitm_dat_00006a58[0];
        DAT_0000f41c_1._0_1_ = s_bostkitm_dat_00006a58[1];
        DAT_0000f41c_1._1_1_ = s_bostkitm_dat_00006a58[2];
        DAT_0000f41c_1._2_1_ = s_bostkitm_dat_00006a58[3];
        DAT_0000f41c_1._3_1_ = s_bostkitm_dat_00006a58[4];
        DAT_0000f41c_1._4_1_ = s_bostkitm_dat_00006a58[5];
        DAT_0000f41c_1._5_1_ = s_bostkitm_dat_00006a58[6];
        DAT_0000f41c_1._6_1_ = s_bostkitm_dat_00006a58[7];
        DAT_0000f424 = s_bostkitm_dat_00006a58[8];
        DAT_0000f424_1._0_1_ = s_bostkitm_dat_00006a58[9];
        DAT_0000f424_1._1_1_ = s_bostkitm_dat_00006a58[10];
        DAT_0000f424_1._2_1_ = s_bostkitm_dat_00006a58[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x59ac;
        _memset(&DAT_0000f428,0x20,0x208);
        DAT_0000f630 = s_pay_dat_00006a65[0];
        DAT_0000f630_1._0_1_ = s_pay_dat_00006a65[1];
        DAT_0000f630_1._1_1_ = s_pay_dat_00006a65[2];
        DAT_0000f630_1._2_1_ = s_pay_dat_00006a65[3];
        DAT_0000f634 = s_pay_dat_00006a65[4];
        DAT_0000f634_1 = s_pay_dat_00006a65[5];
        DAT_0000f636 = s_pay_dat_00006a65[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x59f3;
        _memset(&DAT_0000f637,0x20,0x20d);
        DAT_0000f844 = s_cheque_dat_00006a6d[0];
        DAT_0000f844_1._0_1_ = s_cheque_dat_00006a6d[1];
        DAT_0000f844_1._1_1_ = s_cheque_dat_00006a6d[2];
        DAT_0000f844_1._2_1_ = s_cheque_dat_00006a6d[3];
        DAT_0000f844_1._3_1_ = s_cheque_dat_00006a6d[4];
        DAT_0000f844_1._4_1_ = s_cheque_dat_00006a6d[5];
        DAT_0000f844_1._5_1_ = s_cheque_dat_00006a6d[6];
        DAT_0000f844_1._6_1_ = s_cheque_dat_00006a6d[7];
        DAT_0000f84c = s_cheque_dat_00006a6d[8];
        DAT_0000f84c_1 = s_cheque_dat_00006a6d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5a30;
        _memset(&DAT_0000f84e,0x20,0x20a);
        DAT_0000fa58 = s_irsacnts_dat_00006a78[0];
        DAT_0000fa58_1._0_1_ = s_irsacnts_dat_00006a78[1];
        DAT_0000fa58_1._1_1_ = s_irsacnts_dat_00006a78[2];
        DAT_0000fa58_1._2_1_ = s_irsacnts_dat_00006a78[3];
        DAT_0000fa58_1._3_1_ = s_irsacnts_dat_00006a78[4];
        DAT_0000fa58_1._4_1_ = s_irsacnts_dat_00006a78[5];
        DAT_0000fa58_1._5_1_ = s_irsacnts_dat_00006a78[6];
        DAT_0000fa58_1._6_1_ = s_irsacnts_dat_00006a78[7];
        DAT_0000fa60 = s_irsacnts_dat_00006a78[8];
        DAT_0000fa60_1._0_1_ = s_irsacnts_dat_00006a78[9];
        DAT_0000fa60_1._1_1_ = s_irsacnts_dat_00006a78[10];
        DAT_0000fa60_1._2_1_ = s_irsacnts_dat_00006a78[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5a6b;
        _memset(&DAT_0000fa64,0x20,0x208);
        DAT_0000fc6c = s_irsdflt_dat_00006a85[0];
        DAT_0000fc6c_1._0_1_ = s_irsdflt_dat_00006a85[1];
        DAT_0000fc6c_1._1_1_ = s_irsdflt_dat_00006a85[2];
        DAT_0000fc6c_1._2_1_ = s_irsdflt_dat_00006a85[3];
        DAT_0000fc6c_1._3_1_ = s_irsdflt_dat_00006a85[4];
        DAT_0000fc6c_1._4_1_ = s_irsdflt_dat_00006a85[5];
        DAT_0000fc6c_1._5_1_ = s_irsdflt_dat_00006a85[6];
        DAT_0000fc6c_1._6_1_ = s_irsdflt_dat_00006a85[7];
        DAT_0000fc74 = s_irsdflt_dat_00006a85[8];
        DAT_0000fc74_1 = s_irsdflt_dat_00006a85[9];
        DAT_0000fc76 = s_irsdflt_dat_00006a85[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5ab4;
        _memset(&DAT_0000fc77,0x20,0x209);
        DAT_0000fe80 = s_irspost_dat_00006a91[0];
        DAT_0000fe80_1._0_1_ = s_irspost_dat_00006a91[1];
        DAT_0000fe80_1._1_1_ = s_irspost_dat_00006a91[2];
        DAT_0000fe80_1._2_1_ = s_irspost_dat_00006a91[3];
        DAT_0000fe80_1._3_1_ = s_irspost_dat_00006a91[4];
        DAT_0000fe80_1._4_1_ = s_irspost_dat_00006a91[5];
        DAT_0000fe80_1._5_1_ = s_irspost_dat_00006a91[6];
        DAT_0000fe80_1._6_1_ = s_irspost_dat_00006a91[7];
        DAT_0000fe88 = s_irspost_dat_00006a91[8];
        DAT_0000fe88_1 = s_irspost_dat_00006a91[9];
        DAT_0000fe8a = s_irspost_dat_00006a91[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5afd;
        _memset(&DAT_0000fe8b,0x20,0x209);
        DAT_00010094 = s_irsfinal_dat_00006a9d[0];
        DAT_00010094_1._0_1_ = s_irsfinal_dat_00006a9d[1];
        DAT_00010094_1._1_1_ = s_irsfinal_dat_00006a9d[2];
        DAT_00010094_1._2_1_ = s_irsfinal_dat_00006a9d[3];
        DAT_00010094_1._3_1_ = s_irsfinal_dat_00006a9d[4];
        DAT_00010094_1._4_1_ = s_irsfinal_dat_00006a9d[5];
        DAT_00010094_1._5_1_ = s_irsfinal_dat_00006a9d[6];
        DAT_00010094_1._6_1_ = s_irsfinal_dat_00006a9d[7];
        DAT_0001009c = s_irsfinal_dat_00006a9d[8];
        DAT_0001009c_1._0_1_ = s_irsfinal_dat_00006a9d[9];
        DAT_0001009c_1._1_1_ = s_irsfinal_dat_00006a9d[10];
        DAT_0001009c_1._2_1_ = s_irsfinal_dat_00006a9d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5b38;
        _memset(&DAT_000100a0,0x20,0x208);
        DAT_000102a8 = s_postsort_dat_00006aaa[0];
        DAT_000102a8_1._0_1_ = s_postsort_dat_00006aaa[1];
        DAT_000102a8_1._1_1_ = s_postsort_dat_00006aaa[2];
        DAT_000102a8_1._2_1_ = s_postsort_dat_00006aaa[3];
        DAT_000102a8_1._3_1_ = s_postsort_dat_00006aaa[4];
        DAT_000102a8_1._4_1_ = s_postsort_dat_00006aaa[5];
        DAT_000102a8_1._5_1_ = s_postsort_dat_00006aaa[6];
        DAT_000102a8_1._6_1_ = s_postsort_dat_00006aaa[7];
        DAT_000102b0 = s_postsort_dat_00006aaa[8];
        DAT_000102b0_1._0_1_ = s_postsort_dat_00006aaa[9];
        DAT_000102b0_1._1_1_ = s_postsort_dat_00006aaa[10];
        DAT_000102b0_1._2_1_ = s_postsort_dat_00006aaa[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5b73;
        _memset(&DAT_000102b4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5b86;
        _cob_move(&_c_88,&_takeon__1__f_560);
        DAT_000104be = 0x20;
        _takeon__1__b_562 = s_SL001_System_1_read_err___00006ab7[0];
        _takeon__1__b_562_1._0_1_ = s_SL001_System_1_read_err___00006ab7[1];
        _takeon__1__b_562_1._1_1_ = s_SL001_System_1_read_err___00006ab7[2];
        _takeon__1__b_562_1._2_1_ = s_SL001_System_1_read_err___00006ab7[3];
        _takeon__1__b_562_1._3_1_ = s_SL001_System_1_read_err___00006ab7[4];
        _takeon__1__b_562_1._4_1_ = s_SL001_System_1_read_err___00006ab7[5];
        _takeon__1__b_562_1._5_1_ = s_SL001_System_1_read_err___00006ab7[6];
        _takeon__1__b_562_1._6_1_ = s_SL001_System_1_read_err___00006ab7[7];
        DAT_000104c8 = s_SL001_System_1_read_err___00006ab7[8];
        DAT_000104c8_1._0_1_ = s_SL001_System_1_read_err___00006ab7[9];
        DAT_000104c8_1._1_1_ = s_SL001_System_1_read_err___00006ab7[10];
        DAT_000104c8_1._2_1_ = s_SL001_System_1_read_err___00006ab7[0xb];
        DAT_000104c8_1._3_1_ = s_SL001_System_1_read_err___00006ab7[0xc];
        DAT_000104c8_1._4_1_ = s_SL001_System_1_read_err___00006ab7[0xd];
        DAT_000104c8_1._5_1_ = s_SL001_System_1_read_err___00006ab7[0xe];
        DAT_000104c8_1._6_1_ = s_SL001_System_1_read_err___00006ab7[0xf];
        DAT_000104d0 = s_SL001_System_1_read_err___00006ab7[0x10];
        DAT_000104d0_1._0_1_ = s_SL001_System_1_read_err___00006ab7[0x11];
        DAT_000104d0_1._1_1_ = s_SL001_System_1_read_err___00006ab7[0x12];
        DAT_000104d0_1._2_1_ = s_SL001_System_1_read_err___00006ab7[0x13];
        DAT_000104d0_1._3_1_ = s_SL001_System_1_read_err___00006ab7[0x14];
        DAT_000104d0_1._4_1_ = s_SL001_System_1_read_err___00006ab7[0x15];
        DAT_000104d0_1._5_1_ = s_SL001_System_1_read_err___00006ab7[0x16];
        DAT_000104d0_1._6_1_ = s_SL001_System_1_read_err___00006ab7[0x17];
        DAT_000104d8 = s_SL001_System_1_read_err___00006ab7[0x18];
        DAT_000104d8_1 = s_SL001_System_1_read_err___00006ab7[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5be1;
        _memcpy(&DAT_000104da,"SL004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5bfd;
        _memcpy(&DAT_00010515,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5c1c;
        _memcpy(&DAT_00010553,"SY007 Program arguments incorrect: ",0x23);
        DAT_00010576 = s_SY008_Note_message___Hit_return_00006b71[0];
        DAT_00010576_1._0_1_ = s_SY008_Note_message___Hit_return_00006b71[1];
        DAT_00010576_1._1_1_ = s_SY008_Note_message___Hit_return_00006b71[2];
        DAT_00010576_1._2_1_ = s_SY008_Note_message___Hit_return_00006b71[3];
        DAT_00010576_1._3_1_ = s_SY008_Note_message___Hit_return_00006b71[4];
        DAT_00010576_1._4_1_ = s_SY008_Note_message___Hit_return_00006b71[5];
        DAT_00010576_1._5_1_ = s_SY008_Note_message___Hit_return_00006b71[6];
        DAT_00010576_1._6_1_ = s_SY008_Note_message___Hit_return_00006b71[7];
        DAT_0001057e = s_SY008_Note_message___Hit_return_00006b71[8];
        DAT_0001057e_1._0_1_ = s_SY008_Note_message___Hit_return_00006b71[9];
        DAT_0001057e_1._1_1_ = s_SY008_Note_message___Hit_return_00006b71[10];
        DAT_0001057e_1._2_1_ = s_SY008_Note_message___Hit_return_00006b71[0xb];
        DAT_0001057e_1._3_1_ = s_SY008_Note_message___Hit_return_00006b71[0xc];
        DAT_0001057e_1._4_1_ = s_SY008_Note_message___Hit_return_00006b71[0xd];
        DAT_0001057e_1._5_1_ = s_SY008_Note_message___Hit_return_00006b71[0xe];
        DAT_0001057e_1._6_1_ = s_SY008_Note_message___Hit_return_00006b71[0xf];
        DAT_00010586 = s_SY008_Note_message___Hit_return_00006b71[0x10];
        DAT_00010586_1._0_1_ = s_SY008_Note_message___Hit_return_00006b71[0x11];
        DAT_00010586_1._1_1_ = s_SY008_Note_message___Hit_return_00006b71[0x12];
        DAT_00010586_1._2_1_ = s_SY008_Note_message___Hit_return_00006b71[0x13];
        DAT_00010586_1._3_1_ = s_SY008_Note_message___Hit_return_00006b71[0x14];
        DAT_00010586_1._4_1_ = s_SY008_Note_message___Hit_return_00006b71[0x15];
        DAT_00010586_1._5_1_ = s_SY008_Note_message___Hit_return_00006b71[0x16];
        DAT_00010586_1._6_1_ = s_SY008_Note_message___Hit_return_00006b71[0x17];
        DAT_0001058e = s_SY008_Note_message___Hit_return_00006b71[0x18];
        DAT_0001058e_1._0_1_ = s_SY008_Note_message___Hit_return_00006b71[0x19];
        DAT_0001058e_1._1_1_ = s_SY008_Note_message___Hit_return_00006b71[0x1a];
        DAT_0001058e_1._2_1_ = s_SY008_Note_message___Hit_return_00006b71[0x1b];
        DAT_00010592 = s_SY008_Note_message___Hit_return_00006b71[0x1c];
        DAT_00010592_1 = s_SY008_Note_message___Hit_return_00006b71[0x1d];
        DAT_00010594 = s_SY008_Note_message___Hit_return_00006b71[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5c8b;
        _memcpy(&DAT_00010595,"SY009 Environment variables not yet set up : ABORTING",0x35);
        DAT_000105ca = s_SL010_Duplicate_key_s_found___00006bc7[0];
        DAT_000105ca_1._0_1_ = s_SL010_Duplicate_key_s_found___00006bc7[1];
        DAT_000105ca_1._1_1_ = s_SL010_Duplicate_key_s_found___00006bc7[2];
        DAT_000105ca_1._2_1_ = s_SL010_Duplicate_key_s_found___00006bc7[3];
        DAT_000105ca_1._3_1_ = s_SL010_Duplicate_key_s_found___00006bc7[4];
        DAT_000105ca_1._4_1_ = s_SL010_Duplicate_key_s_found___00006bc7[5];
        DAT_000105ca_1._5_1_ = s_SL010_Duplicate_key_s_found___00006bc7[6];
        DAT_000105ca_1._6_1_ = s_SL010_Duplicate_key_s_found___00006bc7[7];
        DAT_000105d2 = s_SL010_Duplicate_key_s_found___00006bc7[8];
        DAT_000105d2_1._0_1_ = s_SL010_Duplicate_key_s_found___00006bc7[9];
        DAT_000105d2_1._1_1_ = s_SL010_Duplicate_key_s_found___00006bc7[10];
        DAT_000105d2_1._2_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0xb];
        DAT_000105d2_1._3_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0xc];
        DAT_000105d2_1._4_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0xd];
        DAT_000105d2_1._5_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0xe];
        DAT_000105d2_1._6_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0xf];
        DAT_000105da = s_SL010_Duplicate_key_s_found___00006bc7[0x10];
        DAT_000105da_1._0_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0x11];
        DAT_000105da_1._1_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0x12];
        DAT_000105da_1._2_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0x13];
        DAT_000105da_1._3_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0x14];
        DAT_000105da_1._4_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0x15];
        DAT_000105da_1._5_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0x16];
        DAT_000105da_1._6_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0x17];
        DAT_000105e2 = s_SL010_Duplicate_key_s_found___00006bc7[0x18];
        DAT_000105e2_1._0_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0x19];
        DAT_000105e2_1._1_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0x1a];
        DAT_000105e2_1._2_1_ = s_SL010_Duplicate_key_s_found___00006bc7[0x1b];
        DAT_000105e6 = s_SL010_Duplicate_key_s_found___00006bc7[0x1c];
        DAT_000105e6_1 = s_SL010_Duplicate_key_s_found___00006bc7[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5cee;
        _memcpy(&DAT_000105e8,"SL011 Error on salesMT processing",0x21);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5d0d;
        _memcpy(&DAT_00010609,"SL012 Error opening sales File = ",0x21);
        DAT_0001062a = s_SL013_Error_on_reading_file___00006c2a[0];
        DAT_0001062a_1._0_1_ = s_SL013_Error_on_reading_file___00006c2a[1];
        DAT_0001062a_1._1_1_ = s_SL013_Error_on_reading_file___00006c2a[2];
        DAT_0001062a_1._2_1_ = s_SL013_Error_on_reading_file___00006c2a[3];
        DAT_0001062a_1._3_1_ = s_SL013_Error_on_reading_file___00006c2a[4];
        DAT_0001062a_1._4_1_ = s_SL013_Error_on_reading_file___00006c2a[5];
        DAT_0001062a_1._5_1_ = s_SL013_Error_on_reading_file___00006c2a[6];
        DAT_0001062a_1._6_1_ = s_SL013_Error_on_reading_file___00006c2a[7];
        DAT_00010632 = s_SL013_Error_on_reading_file___00006c2a[8];
        DAT_00010632_1._0_1_ = s_SL013_Error_on_reading_file___00006c2a[9];
        DAT_00010632_1._1_1_ = s_SL013_Error_on_reading_file___00006c2a[10];
        DAT_00010632_1._2_1_ = s_SL013_Error_on_reading_file___00006c2a[0xb];
        DAT_00010632_1._3_1_ = s_SL013_Error_on_reading_file___00006c2a[0xc];
        DAT_00010632_1._4_1_ = s_SL013_Error_on_reading_file___00006c2a[0xd];
        DAT_00010632_1._5_1_ = s_SL013_Error_on_reading_file___00006c2a[0xe];
        DAT_00010632_1._6_1_ = s_SL013_Error_on_reading_file___00006c2a[0xf];
        DAT_0001063a = s_SL013_Error_on_reading_file___00006c2a[0x10];
        DAT_0001063a_1._0_1_ = s_SL013_Error_on_reading_file___00006c2a[0x11];
        DAT_0001063a_1._1_1_ = s_SL013_Error_on_reading_file___00006c2a[0x12];
        DAT_0001063a_1._2_1_ = s_SL013_Error_on_reading_file___00006c2a[0x13];
        DAT_0001063a_1._3_1_ = s_SL013_Error_on_reading_file___00006c2a[0x14];
        DAT_0001063a_1._4_1_ = s_SL013_Error_on_reading_file___00006c2a[0x15];
        DAT_0001063a_1._5_1_ = s_SL013_Error_on_reading_file___00006c2a[0x16];
        DAT_0001063a_1._6_1_ = s_SL013_Error_on_reading_file___00006c2a[0x17];
        DAT_00010642 = s_SL013_Error_on_reading_file___00006c2a[0x18];
        DAT_00010642_1._0_1_ = s_SL013_Error_on_reading_file___00006c2a[0x19];
        DAT_00010642_1._1_1_ = s_SL013_Error_on_reading_file___00006c2a[0x1a];
        DAT_00010642_1._2_1_ = s_SL013_Error_on_reading_file___00006c2a[0x1b];
        DAT_00010646 = s_SL013_Error_on_reading_file___00006c2a[0x1c];
        DAT_00010646_1 = s_SL013_Error_on_reading_file___00006c2a[0x1d];
        DAT_00010648 = s_SL014_Error_on_writing_table___00006c49[0];
        DAT_00010648_1._0_1_ = s_SL014_Error_on_writing_table___00006c49[1];
        DAT_00010648_1._1_1_ = s_SL014_Error_on_writing_table___00006c49[2];
        DAT_00010648_1._2_1_ = s_SL014_Error_on_writing_table___00006c49[3];
        DAT_00010648_1._3_1_ = s_SL014_Error_on_writing_table___00006c49[4];
        DAT_00010648_1._4_1_ = s_SL014_Error_on_writing_table___00006c49[5];
        DAT_00010648_1._5_1_ = s_SL014_Error_on_writing_table___00006c49[6];
        DAT_00010648_1._6_1_ = s_SL014_Error_on_writing_table___00006c49[7];
        DAT_00010650 = s_SL014_Error_on_writing_table___00006c49[8];
        DAT_00010650_1._0_1_ = s_SL014_Error_on_writing_table___00006c49[9];
        DAT_00010650_1._1_1_ = s_SL014_Error_on_writing_table___00006c49[10];
        DAT_00010650_1._2_1_ = s_SL014_Error_on_writing_table___00006c49[0xb];
        DAT_00010650_1._3_1_ = s_SL014_Error_on_writing_table___00006c49[0xc];
        DAT_00010650_1._4_1_ = s_SL014_Error_on_writing_table___00006c49[0xd];
        DAT_00010650_1._5_1_ = s_SL014_Error_on_writing_table___00006c49[0xe];
        DAT_00010650_1._6_1_ = s_SL014_Error_on_writing_table___00006c49[0xf];
        DAT_00010658 = s_SL014_Error_on_writing_table___00006c49[0x10];
        DAT_00010658_1._0_1_ = s_SL014_Error_on_writing_table___00006c49[0x11];
        DAT_00010658_1._1_1_ = s_SL014_Error_on_writing_table___00006c49[0x12];
        DAT_00010658_1._2_1_ = s_SL014_Error_on_writing_table___00006c49[0x13];
        DAT_00010658_1._3_1_ = s_SL014_Error_on_writing_table___00006c49[0x14];
        DAT_00010658_1._4_1_ = s_SL014_Error_on_writing_table___00006c49[0x15];
        DAT_00010658_1._5_1_ = s_SL014_Error_on_writing_table___00006c49[0x16];
        DAT_00010658_1._6_1_ = s_SL014_Error_on_writing_table___00006c49[0x17];
        DAT_00010660 = s_SL014_Error_on_writing_table___00006c49[0x18];
        DAT_00010660_1._0_1_ = s_SL014_Error_on_writing_table___00006c49[0x19];
        DAT_00010660_1._1_1_ = s_SL014_Error_on_writing_table___00006c49[0x1a];
        DAT_00010660_1._2_1_ = s_SL014_Error_on_writing_table___00006c49[0x1b];
        DAT_00010664 = s_SL014_Error_on_writing_table___00006c49[0x1c];
        DAT_00010664_1 = s_SL014_Error_on_writing_table___00006c49[0x1d];
        DAT_00010666 = s_SL014_Error_on_writing_table___00006c49[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 24000;
        _memcpy(&DAT_00010667,"SL015 Error opening sales Table = ",0x22);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5ddf;
        _memcpy(&DAT_00010689,"SL096 SL Delimiter not set - Aborting",0x25);
        DAT_000106ae = s_SL097_No_Sales_file_present_00006cb2[0];
        DAT_000106ae_1._0_1_ = s_SL097_No_Sales_file_present_00006cb2[1];
        DAT_000106ae_1._1_1_ = s_SL097_No_Sales_file_present_00006cb2[2];
        DAT_000106ae_1._2_1_ = s_SL097_No_Sales_file_present_00006cb2[3];
        DAT_000106ae_1._3_1_ = s_SL097_No_Sales_file_present_00006cb2[4];
        DAT_000106ae_1._4_1_ = s_SL097_No_Sales_file_present_00006cb2[5];
        DAT_000106ae_1._5_1_ = s_SL097_No_Sales_file_present_00006cb2[6];
        DAT_000106ae_1._6_1_ = s_SL097_No_Sales_file_present_00006cb2[7];
        DAT_000106b6 = s_SL097_No_Sales_file_present_00006cb2[8];
        DAT_000106b6_1._0_1_ = s_SL097_No_Sales_file_present_00006cb2[9];
        DAT_000106b6_1._1_1_ = s_SL097_No_Sales_file_present_00006cb2[10];
        DAT_000106b6_1._2_1_ = s_SL097_No_Sales_file_present_00006cb2[0xb];
        DAT_000106b6_1._3_1_ = s_SL097_No_Sales_file_present_00006cb2[0xc];
        DAT_000106b6_1._4_1_ = s_SL097_No_Sales_file_present_00006cb2[0xd];
        DAT_000106b6_1._5_1_ = s_SL097_No_Sales_file_present_00006cb2[0xe];
        DAT_000106b6_1._6_1_ = s_SL097_No_Sales_file_present_00006cb2[0xf];
        DAT_000106be = s_SL097_No_Sales_file_present_00006cb2[0x10];
        DAT_000106be_1._0_1_ = s_SL097_No_Sales_file_present_00006cb2[0x11];
        DAT_000106be_1._1_1_ = s_SL097_No_Sales_file_present_00006cb2[0x12];
        DAT_000106be_1._2_1_ = s_SL097_No_Sales_file_present_00006cb2[0x13];
        DAT_000106be_1._3_1_ = s_SL097_No_Sales_file_present_00006cb2[0x14];
        DAT_000106be_1._4_1_ = s_SL097_No_Sales_file_present_00006cb2[0x15];
        DAT_000106be_1._5_1_ = s_SL097_No_Sales_file_present_00006cb2[0x16];
        DAT_000106be_1._6_1_ = s_SL097_No_Sales_file_present_00006cb2[0x17];
        DAT_000106c6 = s_SL097_No_Sales_file_present_00006cb2[0x18];
        DAT_000106c6_1._0_1_ = s_SL097_No_Sales_file_present_00006cb2[0x19];
        DAT_000106c6_1._1_1_ = s_SL097_No_Sales_file_present_00006cb2[0x1a];
        DAT_000106c6_1._2_1_ = s_SL097_No_Sales_file_present_00006cb2[0x1b];
        DAT_000106ca = s_SL097_No_Sales_file_present_00006cb2[0x1c];
        DAT_000106cb = s_SL099_Ignoring__00006cd0[0];
        DAT_000106cb_1._0_1_ = s_SL099_Ignoring__00006cd0[1];
        DAT_000106cb_1._1_1_ = s_SL099_Ignoring__00006cd0[2];
        DAT_000106cb_1._2_1_ = s_SL099_Ignoring__00006cd0[3];
        DAT_000106cb_1._3_1_ = s_SL099_Ignoring__00006cd0[4];
        DAT_000106cb_1._4_1_ = s_SL099_Ignoring__00006cd0[5];
        DAT_000106cb_1._5_1_ = s_SL099_Ignoring__00006cd0[6];
        DAT_000106cb_1._6_1_ = s_SL099_Ignoring__00006cd0[7];
        DAT_000106d3 = s_SL099_Ignoring__00006cd0[8];
        DAT_000106d3_1._0_1_ = s_SL099_Ignoring__00006cd0[9];
        DAT_000106d3_1._1_1_ = s_SL099_Ignoring__00006cd0[10];
        DAT_000106d3_1._2_1_ = s_SL099_Ignoring__00006cd0[0xb];
        DAT_000106d7 = s_SL099_Ignoring__00006cd0[0xc];
        DAT_000106d7_1 = s_SL099_Ignoring__00006cd0[0xd];
        DAT_000106d9 = s_SL099_Ignoring__00006cd0[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5e6b;
        _memset(&_takeon__1__b_578,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5e85;
        _cob_file_malloc(&_takeon__1__h_SYSTEM_FILE,&_takeon__1__k_SYSTEM_FILE,1,0);
        *_takeon__1__k_SYSTEM_FILE = &_takeon__1__f_448;
        *(undefined4 *)((long)_takeon__1__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_takeon__1__k_SYSTEM_FILE + 0x1c) = 3;
        *_takeon__1__h_SYSTEM_FILE = "system-file";
        _takeon__1__h_SYSTEM_FILE[1] = &_takeon__1__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5eeb;
        _memset(&_takeon__1__h_SYSTEM_FILE_status,0x30,2);
        _takeon__1__h_SYSTEM_FILE[2] = &_takeon__1__f_521;
        _takeon__1__h_SYSTEM_FILE[3] = &_takeon__1__f_275;
        _takeon__1__h_SYSTEM_FILE[4] = 0;
        _takeon__1__h_SYSTEM_FILE[10] = 0x400;
        _takeon__1__h_SYSTEM_FILE[0xb] = 0x400;
        _takeon__1__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_takeon__1__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_takeon__1__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_takeon__1__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_takeon__1__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_takeon__1__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_takeon__1__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_takeon__1__h_SYSTEM_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5fac;
        _cob_file_malloc(&_takeon__1__h_CUSTOMERSIN,0,0);
        *_takeon__1__h_CUSTOMERSIN = "customersin";
        _takeon__1__h_CUSTOMERSIN[1] = &_takeon__1__h_CUSTOMERSIN_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x5fe5;
        _memset(&_takeon__1__h_CUSTOMERSIN_status,0x30,2);
        _takeon__1__h_CUSTOMERSIN[2] = &_c_89;
        _takeon__1__h_CUSTOMERSIN[3] = &_takeon__1__f_278;
        _takeon__1__h_CUSTOMERSIN[4] = 0;
        _takeon__1__h_CUSTOMERSIN[10] = 0;
        _takeon__1__h_CUSTOMERSIN[0xb] = 0x100;
        _takeon__1__h_CUSTOMERSIN[6] = 0;
        *(undefined1 *)((long)_takeon__1__h_CUSTOMERSIN + 0x6c) = 1;
        *(undefined1 *)((long)_takeon__1__h_CUSTOMERSIN + 0x6d) = 1;
        *(undefined1 *)((long)_takeon__1__h_CUSTOMERSIN + 0x6e) = 0;
        *(undefined1 *)((long)_takeon__1__h_CUSTOMERSIN + 0x6f) = 0;
        *(undefined1 *)(_takeon__1__h_CUSTOMERSIN + 0xe) = 0;
        *(undefined1 *)((long)_takeon__1__h_CUSTOMERSIN + 0x7c) = 0;
        *(undefined1 *)(_takeon__1__h_CUSTOMERSIN + 0xf) = 1;
        _takeon__1__initialized = 1;
      }
      *(int *)(_takeon__1__module + 0x60) = *(int *)(_takeon__1__module + 0x60) + 1;
      *(undefined8 *)((long)&local_10 + lVar3) = 0x862;
      _cob_display_field(&_takeon__1__f_279,0x400,"p",&_c_1);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x888;
      _cob_display_field(&_c_2,0,"p",&_c_3);
      local_1010 = 0x26;
      local_1018 = 0x8be;
      local_1128 = &local_1018;
      do {
        puVar4 = local_1128 + 2;
        *(undefined4 *)(local_1128 + 3) = 0x22;
        *puVar4 = &LAB_00004120;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fcd;
        _cob_get_environment(&_c_77,&_takeon__1__f_285);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fe0;
        _cob_get_environment(&_c_78,&_takeon__1__f_284);
        if ((_takeon__1__b_285 == ' ') || (_takeon__1__b_284 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4023;
          _cob_display_field(&_takeon__1__f_568,&DAT_00001400,"p",&_c_79);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x404b;
          _cob_display_field(&_takeon__1__f_567,0x1000,"pf",&_c_80,&_c_81);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x406b;
          _cob_accept_field(&_takeon__1__f_294,0,"p",&_c_82);
          if (*(long *)PTR____stack_chk_guard_00008010 != local_10) goto LAB_000061f3;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4099;
          _cob_stop_run(_takeon__1__b_2);
        }
        if ((_takeon__1__b_285 == '\\') || (_takeon__1__b_285 == '/')) {
          _takeon__1__b_283 = _takeon__1__b_285;
        }
        piVar1 = (int *)(local_1128 + 3);
        local_1128 = puVar4;
        if (*piVar1 == 0x22) {
                    /* WARNING: Could not recover jumptable at 0x000061f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_10f4 = 0xffffffff;
  }
LAB_000061bc:
  if (*(long *)PTR____stack_chk_guard_00008010 == local_10) {
    return (ulong)local_10f4;
  }
LAB_000061f3:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_000061f8;
  ___stack_chk_fail();
}


// ========================================
// Function: _takeon__1_module_init
// Address:  00006200
// ========================================

void _takeon__1_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "takeon-1";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:38";
  *(char **)(param_1 + 0x20) = "acas-test-takeon-1.cbl";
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
// Address:  0000636f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000636f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00009000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00006375
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006375. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00009008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000637b
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000637b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00009010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00006381
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006381. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00009018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00006387
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006387. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00009020)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000638d
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000638d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00009028)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00006393
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006393. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00009030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00006399
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006399. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00009038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000639f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000639f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00009040)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  000063a5
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00009048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000063ab
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00009050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  000063b1
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00009058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000063b7
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00009060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000063bd
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00009068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000063c3
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00009070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000063c9
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00009078)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  000063cf
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00009080)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  000063d5
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00009088)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  000063db
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_00009090)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  000063e1
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_00009098)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  000063e7
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_000090a0)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  000063ed
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_000090a8)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  000063f3
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_000090b0)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  000063f9
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_000090b8)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000063ff
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000063ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_000090c0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  00006405
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006405. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_000090c8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000640b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000640b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000090d0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00006411
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006411. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000090d8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00006417
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006417. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000090e0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000641d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000641d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000090e8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00006423
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006423. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000090f0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00006429
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006429. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000090f8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000642f
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000642f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_00009100)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00006435
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006435. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00009108)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000643b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000643b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00009110)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00006441
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006441. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00009118)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00006447
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006447. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00009120)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000644d
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000644d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_00009128)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00006453
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006453. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00009130)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00006459
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006459. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00009138)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000645f
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000645f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00009140)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00006465
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006465. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00009148)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000646b
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000646b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00009150)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00006471
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006471. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00009158)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00006477
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006477. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00009160)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000647d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000647d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00009168)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00006483
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00006483. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00009170)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00006489
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00006489. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00009178)();
  return pvVar1;
}



// Summary: 52 functions decompiled, 0 failed
