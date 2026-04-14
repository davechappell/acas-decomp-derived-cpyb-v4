// Ghidra decompiled output for: pl170.dylib
// Decompiled at: Mon Apr 06 12:04:32 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl170.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl170
// Address:  00000710
// ========================================

void _pl170(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_30 = 0;
  local_38 = 0;
  local_40 = 0;
  local_48 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 4;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_30 = param_1;
  }
  if (1 < _cob_call_params) {
    local_38 = param_2;
  }
  if (2 < _cob_call_params) {
    local_40 = param_3;
  }
  if (3 < _cob_call_params) {
    local_48 = param_4;
  }
  _pl170_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl170_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl170_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5)

{
  long lVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  int iVar6;
  ulong uVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  code *local_1190;
  code **local_1168;
  undefined8 local_1160;
  undefined *local_1158;
  undefined *local_1150;
  undefined8 local_1148;
  undefined8 local_1140;
  long local_1138;
  undefined8 local_1130;
  undefined8 *local_1128;
  long local_1120;
  undefined8 local_1118;
  int local_1110;
  uint local_110c;
  undefined *local_1028;
  undefined4 local_1020;
  code *local_1018;
  int local_1010;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_1110 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1120 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000e008;
  local_1140 = 0;
  local_1148 = 0;
  local_1130 = param_5;
  local_1128 = param_4;
  local_1118 = param_2;
  if (local_1110 < 0) {
    if (local_1110 == -10) {
      local_110c = 0;
    }
    else {
      if (local_1110 != -0x14) {
        if (_pl170__initialized == 0) {
          local_110c = 0;
          goto LAB_0000d1e9;
        }
        if ((_pl170__module != 0) && (*(int *)(_pl170__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000d220;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xd096;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl170__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xd0bd;
          _cob_close(_pl170__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0cd;
        _cob_file_free(&_pl170__h_PRINT_FILE,0);
        _pl170__call_acas032 = (code *)0x0;
        _pl170__call_acas030 = (code *)0x0;
        _pl170__call_acas029 = (code *)0x0;
        _pl170__call_acas026 = (code *)0x0;
        _pl170__call_acas023 = (code *)0x0;
        _pl170__call_acas022 = (code *)0x0;
        _pl170__call_acas019 = (code *)0x0;
        _pl170__call_acas017 = (code *)0x0;
        _pl170__call_acas016 = (code *)0x0;
        _pl170__call_acas015 = (code *)0x0;
        _pl170__call_acas014 = (code *)0x0;
        _pl170__call_acas013 = (code *)0x0;
        _pl170__call_acas012 = (code *)0x0;
        _pl170__call_acas011 = (code *)0x0;
        _pl170__call_acas010 = (code *)0x0;
        _pl170__call_acas008 = (code *)0x0;
        _pl170__call_acas007 = (code *)0x0;
        _pl170__call_acas006 = (code *)0x0;
        _pl170__call_acas005 = (code *)0x0;
        _pl170__call_acas004 = (code *)0x0;
        _pl170__call_acas000 = (code *)0x0;
        _pl170__call_maps04 = (code *)0x0;
        __pl170__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1d5;
        _cob_module_free(&_pl170__module);
        _pl170__initialized = 0;
      }
      local_110c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_pl170__module,&local_1138,0,local_1110,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl170__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00009fa8;
      if (_pl170__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9fd5;
        _pl170_module_init(_pl170__module);
        *(undefined8 *)(_pl170__module + 0x38) = 0;
        *(undefined8 *)(_pl170__module + 0x40) = 0xfc00;
        *(undefined8 *)(_pl170__module + 0x48) = 0;
        *(undefined8 *)(_pl170__module + 0x98) = 0;
        *(undefined8 *)(_pl170__module + 0xa0) = 0;
        *(undefined8 *)(_pl170__module + 0xa8) = 0;
        *(undefined8 *)(_pl170__module + 0xb0) = 0;
        *(undefined8 *)(_pl170__module + 0xc0) = 0;
        *(undefined8 *)(_pl170__module + 0xb8) = 0;
        *(undefined8 *)(_pl170__module + 200) = 0;
        *(undefined8 *)(_pl170__module + 0xd0) = 0;
        *(undefined8 *)(_pl170__module + 0xd8) = 0;
        *(undefined8 *)(_pl170__module + 0xe0) = 0;
        *(undefined8 *)(_pl170__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0d7;
        _cob_set_cancel(_pl170__module);
        __pl170__b_2 = 0;
        _pl170__b_19 = s_PL170__3_02_07__0000d774[0];
        _pl170__b_19_1._0_1_ = s_PL170__3_02_07__0000d774[1];
        _pl170__b_19_1._1_1_ = s_PL170__3_02_07__0000d774[2];
        _pl170__b_19_1._2_1_ = s_PL170__3_02_07__0000d774[3];
        _pl170__b_19_1._3_1_ = s_PL170__3_02_07__0000d774[4];
        _pl170__b_19_1._4_1_ = s_PL170__3_02_07__0000d774[5];
        _pl170__b_19_1._5_1_ = s_PL170__3_02_07__0000d774[6];
        _pl170__b_19_1._6_1_ = s_PL170__3_02_07__0000d774[7];
        DAT_000110c8 = s_PL170__3_02_07__0000d774[8];
        DAT_000110c8_1._0_1_ = s_PL170__3_02_07__0000d774[9];
        DAT_000110c8_1._1_1_ = s_PL170__3_02_07__0000d774[10];
        DAT_000110c8_1._2_1_ = s_PL170__3_02_07__0000d774[0xb];
        DAT_000110cc = s_PL170__3_02_07__0000d774[0xc];
        DAT_000110cc_1 = s_PL170__3_02_07__0000d774[0xd];
        DAT_000110ce = s_PL170__3_02_07__0000d774[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa12d;
        _memcpy(&_pl170__b_20,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa149;
        _memcpy(&DAT_00011145,"Smart_Tank_7300                                 ",0x30);
        DAT_00011175 = s_prt_1_0000d82b[0];
        DAT_00011175_1._0_1_ = s_prt_1_0000d82b[1];
        DAT_00011175_1._1_1_ = s_prt_1_0000d82b[2];
        DAT_00011175_1._2_1_ = s_prt_1_0000d82b[3];
        DAT_00011175_1._3_1_ = s_prt_1_0000d82b[4];
        DAT_00011175_1._4_1_ = s_prt_1_0000d82b[5];
        DAT_00011175_1._5_1_ = s_prt_1_0000d82b[6];
        DAT_00011175_1._6_1_ = s_prt_1_0000d82b[7];
        DAT_0001117d = s_prt_1_0000d82b[8];
        DAT_0001117d_1._0_1_ = s_prt_1_0000d82b[9];
        DAT_0001117d_1._1_1_ = s_prt_1_0000d82b[10];
        DAT_0001117d_1._2_1_ = s_prt_1_0000d82b[0xb];
        DAT_0001117d_1._3_1_ = s_prt_1_0000d82b[0xc];
        DAT_0001117d_1._4_1_ = s_prt_1_0000d82b[0xd];
        DAT_0001117d_1._5_1_ = s_prt_1_0000d82b[0xe];
        DAT_0001117d_1._6_1_ = s_prt_1_0000d82b[0xf];
        DAT_00011185 = s_prt_1_0000d82b[0x10];
        DAT_00011185_1._0_1_ = s_prt_1_0000d82b[0x11];
        DAT_00011185_1._1_1_ = s_prt_1_0000d82b[0x12];
        DAT_00011185_1._2_1_ = s_prt_1_0000d82b[0x13];
        DAT_00011185_1._3_1_ = s_prt_1_0000d82b[0x14];
        DAT_00011185_1._4_1_ = s_prt_1_0000d82b[0x15];
        DAT_00011185_1._5_1_ = s_prt_1_0000d82b[0x16];
        DAT_00011185_1._6_1_ = s_prt_1_0000d82b[0x17];
        _pl170__b_24 = s_prt_1_0000d82b[0];
        _pl170__b_24_1._0_1_ = s_prt_1_0000d82b[1];
        _pl170__b_24_1._1_1_ = s_prt_1_0000d82b[2];
        _pl170__b_24_1._2_1_ = s_prt_1_0000d82b[3];
        _pl170__b_24_1._3_1_ = s_prt_1_0000d82b[4];
        _pl170__b_24_1._4_1_ = s_prt_1_0000d82b[5];
        _pl170__b_24_1._5_1_ = s_prt_1_0000d82b[6];
        _pl170__b_24_1._6_1_ = s_prt_1_0000d82b[7];
        DAT_00011198 = s_prt_1_0000d82b[8];
        DAT_00011198_1._0_1_ = s_prt_1_0000d82b[9];
        DAT_00011198_1._1_1_ = s_prt_1_0000d82b[10];
        DAT_00011198_1._2_1_ = s_prt_1_0000d82b[0xb];
        DAT_00011198_1._3_1_ = s_prt_1_0000d82b[0xc];
        DAT_00011198_1._4_1_ = s_prt_1_0000d82b[0xd];
        DAT_00011198_1._5_1_ = s_prt_1_0000d82b[0xe];
        DAT_00011198_1._6_1_ = s_prt_1_0000d82b[0xf];
        DAT_000111a0 = s_prt_1_0000d82b[0x10];
        DAT_000111a0_1._0_1_ = s_prt_1_0000d82b[0x11];
        DAT_000111a0_1._1_1_ = s_prt_1_0000d82b[0x12];
        DAT_000111a0_1._2_1_ = s_prt_1_0000d82b[0x13];
        DAT_000111a0_1._3_1_ = s_prt_1_0000d82b[0x14];
        DAT_000111a0_1._4_1_ = s_prt_1_0000d82b[0x15];
        DAT_000111a0_1._5_1_ = s_prt_1_0000d82b[0x16];
        DAT_000111a0_1._6_1_ = s_prt_1_0000d82b[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1b3;
        _memset(&_pl170__b_25,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1ca;
        _memset(&DAT_000111ba,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1e0;
        _memset(&_pl170__b_50,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1f7;
        _memset(&DAT_000111c3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa211;
        _memset(&DAT_000111c7,0x30,2);
        DAT_000111c9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa232;
        _memset(&DAT_000111ca,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa24c;
        _memset(&DAT_000111d2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa269;
        _memset(&DAT_000113df,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa286;
        _memset(&DAT_000115ec,0x20,0x16);
        DAT_00011602 = 0x20;
        DAT_00011603 = 0x30;
        DAT_00011604 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2b8;
        _memset(&DAT_00011605,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2d5;
        _memset(&DAT_00011608,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2f2;
        _memset(&DAT_0001160d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa30f;
        _memset(&DAT_0001180d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa32c;
        _memset(&DAT_00011812,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa349;
        _memset(&DAT_00011852,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa366;
        _memset(&DAT_00011939,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa383;
        _memset(&DAT_0001193b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3a0;
        _memset(&DAT_00011942,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3bd;
        _memset(&DAT_0001194e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3da;
        _memset(&DAT_0001195a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3f7;
        _memset(&DAT_00011966,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa414;
        _memset(&DAT_00011986,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa431;
        _memset(&DAT_000119c6,0x20,5);
        DAT_000119cb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa455;
        _memset(&DAT_000119cc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa46b;
        _memset(&_pl170__b_121,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa485;
        _memset(&DAT_000119e7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa49f;
        _memset(&DAT_000119e9,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4b9;
        _memset(&DAT_00011aa3,0,0x2f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4c5;
        _cob_set_packed_zero(&_pl170__f_148);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4d1;
        _cob_set_packed_zero(&_pl170__f_149);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4dd;
        _cob_set_packed_zero(&_pl170__f_151);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4e9;
        _cob_set_packed_zero(&_pl170__f_152);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4f5;
        _cob_set_packed_zero(&_pl170__f_153);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa501;
        _cob_set_packed_zero(&_pl170__f_154);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa50d;
        _cob_set_packed_zero(&_pl170__f_157);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa52a;
        _memset(&DAT_00011afc,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa547;
        _memset(&DAT_00011b00,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa55d;
        _memset(&_pl170__b_160,0x20,0x13);
        _pl170__b_180 = 0x31;
        DAT_00011b31 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa585;
        _memset(&DAT_00011b32,0x30,6);
        _pl170__b_186 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa5a6;
        _memset(&DAT_00011b41,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa5bd;
        _memset(&DAT_00011b48,0,8);
        DAT_00011b50 = 0x20;
        _DAT_00011b51 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa5e8;
        _memset(&DAT_00011b55,0x20,0x7c);
        DAT_00011bd1 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa60c;
        _memset(&DAT_00011bd2,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa629;
        _memset(&DAT_00011bd9,0x20,6);
        DAT_00011bdf = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa64d;
        _memset(&DAT_00011be0,0x30,2);
        DAT_00011be2 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa671;
        _memset(&DAT_00011be3,0x30,5);
        DAT_00011be8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa695;
        _memset(&DAT_00011be9,0x30,5);
        DAT_00011bee = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa6b9;
        _memset(&DAT_00011bef,0x30,5);
        DAT_00011bf4 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa6dd;
        _memset(&DAT_00011bf5,0x20,10);
        DAT_00011bff = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa6fa;
        _memset(&_pl170__b_215,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa710;
        _memset(&_pl170__b_368,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa726;
        _memset(&_pl170__b_369,0x20,0x16);
        _pl170__b_391 = s_PL005_Invalid_Date_0000d844[0];
        _pl170__b_391_1._0_1_ = s_PL005_Invalid_Date_0000d844[1];
        _pl170__b_391_1._1_1_ = s_PL005_Invalid_Date_0000d844[2];
        _pl170__b_391_1._2_1_ = s_PL005_Invalid_Date_0000d844[3];
        _pl170__b_391_1._3_1_ = s_PL005_Invalid_Date_0000d844[4];
        _pl170__b_391_1._4_1_ = s_PL005_Invalid_Date_0000d844[5];
        _pl170__b_391_1._5_1_ = s_PL005_Invalid_Date_0000d844[6];
        _pl170__b_391_1._6_1_ = s_PL005_Invalid_Date_0000d844[7];
        DAT_00011c48 = s_PL005_Invalid_Date_0000d844[8];
        DAT_00011c48_1._0_1_ = s_PL005_Invalid_Date_0000d844[9];
        DAT_00011c48_1._1_1_ = s_PL005_Invalid_Date_0000d844[10];
        DAT_00011c48_1._2_1_ = s_PL005_Invalid_Date_0000d844[0xb];
        DAT_00011c48_1._3_1_ = s_PL005_Invalid_Date_0000d844[0xc];
        DAT_00011c48_1._4_1_ = s_PL005_Invalid_Date_0000d844[0xd];
        DAT_00011c48_1._5_1_ = s_PL005_Invalid_Date_0000d844[0xe];
        DAT_00011c48_1._6_1_ = s_PL005_Invalid_Date_0000d844[0xf];
        DAT_00011c50 = s_PL005_Invalid_Date_0000d844[0x10];
        DAT_00011c50_1 = s_PL005_Invalid_Date_0000d844[0x11];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa766;
        _memset(&_pl170__b_393,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa77c;
        _memset(&_pl170__b_394,0x20,0x33);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa798;
        _memcpy(&DAT_00011ca3,
                "Purchase Ledger Turnover Report                                          ",0x49);
        DAT_00011cec = s_Page_0000d8a1[0];
        DAT_00011cec_1._0_1_ = s_Page_0000d8a1[1];
        DAT_00011cec_1._1_1_ = s_Page_0000d8a1[2];
        DAT_00011cec_1._2_1_ = s_Page_0000d8a1[3];
        DAT_00011cf0 = s_Page_0000d8a1[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa7c3;
        _cob_move(&_cob_all_zero,&_pl170__f_398);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa7d9;
        _memset(&_pl170__b_399,0x20,0x33);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa7f3;
        _memset(&DAT_00011d33,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa80d;
        _memset(&DAT_00011d52,0x20,0x28);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa827;
        _memset(&DAT_00011d7a,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa83d;
        _memset(&_pl170__b_404,0x20,0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa859;
        _memcpy(&DAT_00011db6,
                "Credit Terms  <------------- T u r n o v e r ------------> <--Purchases-->  <--Date of Last-->"
                ,0x5e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa871;
        _memcpy(&_pl170__b_407,"Acct No          Name                 ",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa88d;
        _memcpy(&DAT_00011e46,
                "Days   Limit  Mvmt Average   Qtr 1   Qtr 2   Qtr 3   Qtr 4 Current    Last  Invoice    Payment"
                ,0x5e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8a3;
        _memset(&_pl170__b_410,0x20,0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8b6;
        _cob_move(&_cob_all_zero,&_pl170__f_413);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8c9;
        _cob_move(&_cob_all_zero,&_pl170__f_414);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8dc;
        _cob_move(&_cob_all_zero,&_pl170__f_415);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8ef;
        _cob_move(&_cob_all_zero,&_pl170__f_416);
        local_1160 = 8;
        local_1158 = &DAT_00011ef0;
        local_1150 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa92d;
        _cob_move(&_cob_all_zero,&local_1160);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa962;
        ___memcpy_chk(&DAT_00011ef8,&DAT_00011ef0,8,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa985;
        ___memcpy_chk(&DAT_00011f00,&DAT_00011ef0,0x10,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa998;
        _cob_move(&_cob_all_zero,&_pl170__f_418);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9ab;
        _cob_move(&_cob_all_zero,&_pl170__f_419);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9c5;
        _memset(&DAT_00011f20,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9df;
        _memset(&DAT_00011f22,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9f9;
        _memset(&DAT_00011f2c,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa13;
        _memset(&DAT_00011f2e,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa29;
        _memset(&_pl170__b_782,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa3d;
        _cob_file_malloc(&_pl170__h_PRINT_FILE,0,0);
        *_pl170__h_PRINT_FILE = "print-file";
        _pl170__h_PRINT_FILE[1] = &_pl170__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa76;
        _memset(&_pl170__h_PRINT_FILE_status,0x30,2);
        _pl170__h_PRINT_FILE[2] = &_c_11;
        _pl170__h_PRINT_FILE[3] = &_pl170__f_18;
        _pl170__h_PRINT_FILE[4] = 0;
        _pl170__h_PRINT_FILE[10] = 0;
        _pl170__h_PRINT_FILE[0xb] = 0x84;
        _pl170__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl170__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl170__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl170__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl170__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl170__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl170__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl170__h_PRINT_FILE + 0xf) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab39;
        _memset(&_pl170__b_736,0x20,0xf);
        DAT_00011f4f = s_Supplier_File_0000d997[0];
        DAT_00011f4f_1._0_1_ = s_Supplier_File_0000d997[1];
        DAT_00011f4f_1._1_1_ = s_Supplier_File_0000d997[2];
        DAT_00011f4f_1._2_1_ = s_Supplier_File_0000d997[3];
        DAT_00011f4f_1._3_1_ = s_Supplier_File_0000d997[4];
        DAT_00011f4f_1._4_1_ = s_Supplier_File_0000d997[5];
        DAT_00011f4f_1._5_1_ = s_Supplier_File_0000d997[6];
        DAT_00011f4f_1._6_1_ = s_Supplier_File_0000d997[7];
        DAT_00011f57 = s_Supplier_File_0000d997[8];
        DAT_00011f57_1._0_1_ = s_Supplier_File_0000d997[9];
        DAT_00011f57_1._1_1_ = s_Supplier_File_0000d997[10];
        DAT_00011f57_1._2_1_ = s_Supplier_File_0000d997[0xb];
        DAT_00011f5b = s_Supplier_File_0000d997[0xc];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab79;
        _memset(&DAT_00011f5c,0x20,10);
        DAT_00011f66 = s_Report_Attributes_0000d9a5[0];
        DAT_00011f66_1._0_1_ = s_Report_Attributes_0000d9a5[1];
        DAT_00011f66_1._1_1_ = s_Report_Attributes_0000d9a5[2];
        DAT_00011f66_1._2_1_ = s_Report_Attributes_0000d9a5[3];
        DAT_00011f66_1._3_1_ = s_Report_Attributes_0000d9a5[4];
        DAT_00011f66_1._4_1_ = s_Report_Attributes_0000d9a5[5];
        DAT_00011f66_1._5_1_ = s_Report_Attributes_0000d9a5[6];
        DAT_00011f66_1._6_1_ = s_Report_Attributes_0000d9a5[7];
        DAT_00011f6e = s_Report_Attributes_0000d9a5[8];
        DAT_00011f6e_1._0_1_ = s_Report_Attributes_0000d9a5[9];
        DAT_00011f6e_1._1_1_ = s_Report_Attributes_0000d9a5[10];
        DAT_00011f6e_1._2_1_ = s_Report_Attributes_0000d9a5[0xb];
        DAT_00011f6e_1._3_1_ = s_Report_Attributes_0000d9a5[0xc];
        DAT_00011f6e_1._4_1_ = s_Report_Attributes_0000d9a5[0xd];
        DAT_00011f6e_1._5_1_ = s_Report_Attributes_0000d9a5[0xe];
        DAT_00011f6e_1._6_1_ = s_Report_Attributes_0000d9a5[0xf];
        DAT_00011f76 = s_Report_Attributes_0000d9a5[0x10];
        DAT_00011f77 = s_Supplier_Number_____0000d9b7[0];
        DAT_00011f77_1._0_1_ = s_Supplier_Number_____0000d9b7[1];
        DAT_00011f77_1._1_1_ = s_Supplier_Number_____0000d9b7[2];
        DAT_00011f77_1._2_1_ = s_Supplier_Number_____0000d9b7[3];
        DAT_00011f77_1._3_1_ = s_Supplier_Number_____0000d9b7[4];
        DAT_00011f77_1._4_1_ = s_Supplier_Number_____0000d9b7[5];
        DAT_00011f77_1._5_1_ = s_Supplier_Number_____0000d9b7[6];
        DAT_00011f77_1._6_1_ = s_Supplier_Number_____0000d9b7[7];
        DAT_00011f7f = s_Supplier_Number_____0000d9b7[8];
        DAT_00011f7f_1._0_1_ = s_Supplier_Number_____0000d9b7[9];
        DAT_00011f7f_1._1_1_ = s_Supplier_Number_____0000d9b7[10];
        DAT_00011f7f_1._2_1_ = s_Supplier_Number_____0000d9b7[0xb];
        DAT_00011f7f_1._3_1_ = s_Supplier_Number_____0000d9b7[0xc];
        DAT_00011f7f_1._4_1_ = s_Supplier_Number_____0000d9b7[0xd];
        DAT_00011f7f_1._5_1_ = s_Supplier_Number_____0000d9b7[0xe];
        DAT_00011f7f_1._6_1_ = s_Supplier_Number_____0000d9b7[0xf];
        DAT_00011f87 = s_Supplier_Number_____0000d9b7[0x10];
        DAT_00011f87_1 = s_Supplier_Number_____0000d9b7[0x11];
        DAT_00011f89 = s_Supplier_Number_____0000d9b7[0x12];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabf1;
        _memset(&DAT_00011f8a,0x20,6);
        DAT_00011f90 = 0x5d;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac14;
        _memcpy(&DAT_00011f91,"Enter characters in positions to match",0x26);
        DAT_00011fb7 = s_Status_____0000d9f2[0];
        DAT_00011fb7_1._0_1_ = s_Status_____0000d9f2[1];
        DAT_00011fb7_1._1_1_ = s_Status_____0000d9f2[2];
        DAT_00011fb7_1._2_1_ = s_Status_____0000d9f2[3];
        DAT_00011fb7_1._3_1_ = s_Status_____0000d9f2[4];
        DAT_00011fb7_1._4_1_ = s_Status_____0000d9f2[5];
        DAT_00011fb7_1._5_1_ = s_Status_____0000d9f2[6];
        DAT_00011fb7_1._6_1_ = s_Status_____0000d9f2[7];
        DAT_00011fbf = s_Status_____0000d9f2[8];
        DAT_00011fbf_1._0_1_ = s_Status_____0000d9f2[9];
        DAT_00011fbf_1._1_1_ = s_Status_____0000d9f2[10];
        DAT_00011fbf_1._2_1_ = s_Status_____0000d9f2[0xb];
        DAT_00011fbf_1._3_1_ = s_Status_____0000d9f2[0xc];
        DAT_00011fbf_1._4_1_ = s_Status_____0000d9f2[0xd];
        DAT_00011fbf_1._5_1_ = s_Status_____0000d9f2[0xe];
        DAT_00011fbf_1._6_1_ = s_Status_____0000d9f2[0xf];
        DAT_00011fc7 = s_Status_____0000d9f2[0x10];
        DAT_00011fc7_1 = s_Status_____0000d9f2[0x11];
        DAT_00011fc9 = s_Status_____0000d9f2[0x12];
        DAT_00011fca = 0x20;
        DAT_00011fcb = 0x5d;
        DAT_00011fcc = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0];
        DAT_00011fcc_1._0_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[1];
        DAT_00011fcc_1._1_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[2];
        DAT_00011fcc_1._2_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[3];
        DAT_00011fcc_1._3_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[4];
        DAT_00011fcc_1._4_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[5];
        DAT_00011fcc_1._5_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[6];
        DAT_00011fcc_1._6_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[7];
        DAT_00011fd4 = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[8];
        DAT_00011fd4_1._0_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[9];
        DAT_00011fd4_1._1_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[10];
        DAT_00011fd4_1._2_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0xb];
        DAT_00011fd4_1._3_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0xc];
        DAT_00011fd4_1._4_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0xd];
        DAT_00011fd4_1._5_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0xe];
        DAT_00011fd4_1._6_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0xf];
        DAT_00011fdc = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0x10];
        DAT_00011fdc_1._0_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0x11];
        DAT_00011fdc_1._1_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0x12];
        DAT_00011fdc_1._2_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0x13];
        DAT_00011fdc_1._3_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0x14];
        DAT_00011fdc_1._4_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0x15];
        DAT_00011fdc_1._5_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0x16];
        DAT_00011fdc_1._6_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0x17];
        DAT_00011fe4 = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0x18];
        DAT_00011fe4_1._0_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0x19];
        DAT_00011fe4_1._1_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0x1a];
        DAT_00011fe4_1._2_1_ = s_<L>_Live_<D>_Dormant_<_>_All_0000da06[0x1b];
        DAT_00011fe8 = s_Credit_Period_____0000da23[0];
        DAT_00011fe8_1._0_1_ = s_Credit_Period_____0000da23[1];
        DAT_00011fe8_1._1_1_ = s_Credit_Period_____0000da23[2];
        DAT_00011fe8_1._2_1_ = s_Credit_Period_____0000da23[3];
        DAT_00011fe8_1._3_1_ = s_Credit_Period_____0000da23[4];
        DAT_00011fe8_1._4_1_ = s_Credit_Period_____0000da23[5];
        DAT_00011fe8_1._5_1_ = s_Credit_Period_____0000da23[6];
        DAT_00011fe8_1._6_1_ = s_Credit_Period_____0000da23[7];
        DAT_00011ff0 = s_Credit_Period_____0000da23[8];
        DAT_00011ff0_1._0_1_ = s_Credit_Period_____0000da23[9];
        DAT_00011ff0_1._1_1_ = s_Credit_Period_____0000da23[10];
        DAT_00011ff0_1._2_1_ = s_Credit_Period_____0000da23[0xb];
        DAT_00011ff0_1._3_1_ = s_Credit_Period_____0000da23[0xc];
        DAT_00011ff0_1._4_1_ = s_Credit_Period_____0000da23[0xd];
        DAT_00011ff0_1._5_1_ = s_Credit_Period_____0000da23[0xe];
        DAT_00011ff0_1._6_1_ = s_Credit_Period_____0000da23[0xf];
        DAT_00011ff8 = s_Credit_Period_____0000da23[0x10];
        DAT_00011ff8_1 = s_Credit_Period_____0000da23[0x11];
        DAT_00011ffa = s_Credit_Period_____0000da23[0x12];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xace1;
        _memset(&DAT_00011ffb,0x30,2);
        DAT_00011ffd = s_____0000da37[0];
        DAT_00011ffd_1._0_1_ = s_____0000da37[1];
        DAT_00011ffd_1._1_1_ = s_____0000da37[2];
        DAT_00011ffd_1._2_1_ = s_____0000da37[3];
        DAT_00012001 = 0x20;
        DAT_00012002 = 0x5d;
        DAT_00012003 = s_Enter_number_of_days___operator_0000da3c[0];
        DAT_00012003_1._0_1_ = s_Enter_number_of_days___operator_0000da3c[1];
        DAT_00012003_1._1_1_ = s_Enter_number_of_days___operator_0000da3c[2];
        DAT_00012003_1._2_1_ = s_Enter_number_of_days___operator_0000da3c[3];
        DAT_00012003_1._3_1_ = s_Enter_number_of_days___operator_0000da3c[4];
        DAT_00012003_1._4_1_ = s_Enter_number_of_days___operator_0000da3c[5];
        DAT_00012003_1._5_1_ = s_Enter_number_of_days___operator_0000da3c[6];
        DAT_00012003_1._6_1_ = s_Enter_number_of_days___operator_0000da3c[7];
        DAT_0001200b = s_Enter_number_of_days___operator_0000da3c[8];
        DAT_0001200b_1._0_1_ = s_Enter_number_of_days___operator_0000da3c[9];
        DAT_0001200b_1._1_1_ = s_Enter_number_of_days___operator_0000da3c[10];
        DAT_0001200b_1._2_1_ = s_Enter_number_of_days___operator_0000da3c[0xb];
        DAT_0001200b_1._3_1_ = s_Enter_number_of_days___operator_0000da3c[0xc];
        DAT_0001200b_1._4_1_ = s_Enter_number_of_days___operator_0000da3c[0xd];
        DAT_0001200b_1._5_1_ = s_Enter_number_of_days___operator_0000da3c[0xe];
        DAT_0001200b_1._6_1_ = s_Enter_number_of_days___operator_0000da3c[0xf];
        DAT_00012013 = s_Enter_number_of_days___operator_0000da3c[0x10];
        DAT_00012013_1._0_1_ = s_Enter_number_of_days___operator_0000da3c[0x11];
        DAT_00012013_1._1_1_ = s_Enter_number_of_days___operator_0000da3c[0x12];
        DAT_00012013_1._2_1_ = s_Enter_number_of_days___operator_0000da3c[0x13];
        DAT_00012013_1._3_1_ = s_Enter_number_of_days___operator_0000da3c[0x14];
        DAT_00012013_1._4_1_ = s_Enter_number_of_days___operator_0000da3c[0x15];
        DAT_00012013_1._5_1_ = s_Enter_number_of_days___operator_0000da3c[0x16];
        DAT_00012013_1._6_1_ = s_Enter_number_of_days___operator_0000da3c[0x17];
        DAT_0001201b = s_Enter_number_of_days___operator_0000da3c[0x18];
        DAT_0001201b_1._0_1_ = s_Enter_number_of_days___operator_0000da3c[0x19];
        DAT_0001201b_1._1_1_ = s_Enter_number_of_days___operator_0000da3c[0x1a];
        DAT_0001201b_1._2_1_ = s_Enter_number_of_days___operator_0000da3c[0x1b];
        DAT_0001201f = s_Enter_number_of_days___operator_0000da3c[0x1c];
        DAT_0001201f_1 = s_Enter_number_of_days___operator_0000da3c[0x1d];
        DAT_00012021 = s_Enter_number_of_days___operator_0000da3c[0x1e];
        DAT_00012022 = s_<L>_for_credit_periods_<_than_0000da5c[0];
        DAT_00012022_1._0_1_ = s_<L>_for_credit_periods_<_than_0000da5c[1];
        DAT_00012022_1._1_1_ = s_<L>_for_credit_periods_<_than_0000da5c[2];
        DAT_00012022_1._2_1_ = s_<L>_for_credit_periods_<_than_0000da5c[3];
        DAT_00012022_1._3_1_ = s_<L>_for_credit_periods_<_than_0000da5c[4];
        DAT_00012022_1._4_1_ = s_<L>_for_credit_periods_<_than_0000da5c[5];
        DAT_00012022_1._5_1_ = s_<L>_for_credit_periods_<_than_0000da5c[6];
        DAT_00012022_1._6_1_ = s_<L>_for_credit_periods_<_than_0000da5c[7];
        DAT_0001202a = s_<L>_for_credit_periods_<_than_0000da5c[8];
        DAT_0001202a_1._0_1_ = s_<L>_for_credit_periods_<_than_0000da5c[9];
        DAT_0001202a_1._1_1_ = s_<L>_for_credit_periods_<_than_0000da5c[10];
        DAT_0001202a_1._2_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0xb];
        DAT_0001202a_1._3_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0xc];
        DAT_0001202a_1._4_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0xd];
        DAT_0001202a_1._5_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0xe];
        DAT_0001202a_1._6_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0xf];
        DAT_00012032 = s_<L>_for_credit_periods_<_than_0000da5c[0x10];
        DAT_00012032_1._0_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0x11];
        DAT_00012032_1._1_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0x12];
        DAT_00012032_1._2_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0x13];
        DAT_00012032_1._3_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0x14];
        DAT_00012032_1._4_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0x15];
        DAT_00012032_1._5_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0x16];
        DAT_00012032_1._6_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0x17];
        DAT_0001203a = s_<L>_for_credit_periods_<_than_0000da5c[0x18];
        DAT_0001203a_1._0_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0x19];
        DAT_0001203a_1._1_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0x1a];
        DAT_0001203a_1._2_1_ = s_<L>_for_credit_periods_<_than_0000da5c[0x1b];
        DAT_0001203e = s_<L>_for_credit_periods_<_than_0000da5c[0x1c];
        DAT_0001203e_1 = s_<L>_for_credit_periods_<_than_0000da5c[0x1d];
        DAT_00012040 = s_<G>_for_credit_periods_>_than_0000da7b[0];
        DAT_00012040_1._0_1_ = s_<G>_for_credit_periods_>_than_0000da7b[1];
        DAT_00012040_1._1_1_ = s_<G>_for_credit_periods_>_than_0000da7b[2];
        DAT_00012040_1._2_1_ = s_<G>_for_credit_periods_>_than_0000da7b[3];
        DAT_00012040_1._3_1_ = s_<G>_for_credit_periods_>_than_0000da7b[4];
        DAT_00012040_1._4_1_ = s_<G>_for_credit_periods_>_than_0000da7b[5];
        DAT_00012040_1._5_1_ = s_<G>_for_credit_periods_>_than_0000da7b[6];
        DAT_00012040_1._6_1_ = s_<G>_for_credit_periods_>_than_0000da7b[7];
        DAT_00012048 = s_<G>_for_credit_periods_>_than_0000da7b[8];
        DAT_00012048_1._0_1_ = s_<G>_for_credit_periods_>_than_0000da7b[9];
        DAT_00012048_1._1_1_ = s_<G>_for_credit_periods_>_than_0000da7b[10];
        DAT_00012048_1._2_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0xb];
        DAT_00012048_1._3_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0xc];
        DAT_00012048_1._4_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0xd];
        DAT_00012048_1._5_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0xe];
        DAT_00012048_1._6_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0xf];
        DAT_00012050 = s_<G>_for_credit_periods_>_than_0000da7b[0x10];
        DAT_00012050_1._0_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0x11];
        DAT_00012050_1._1_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0x12];
        DAT_00012050_1._2_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0x13];
        DAT_00012050_1._3_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0x14];
        DAT_00012050_1._4_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0x15];
        DAT_00012050_1._5_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0x16];
        DAT_00012050_1._6_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0x17];
        DAT_00012058 = s_<G>_for_credit_periods_>_than_0000da7b[0x18];
        DAT_00012058_1._0_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0x19];
        DAT_00012058_1._1_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0x1a];
        DAT_00012058_1._2_1_ = s_<G>_for_credit_periods_>_than_0000da7b[0x1b];
        DAT_0001205c = s_<G>_for_credit_periods_>_than_0000da7b[0x1c];
        DAT_0001205c_1 = s_<G>_for_credit_periods_>_than_0000da7b[0x1d];
        DAT_0001205e = s_<E>_for_credit_periods___to_0000da9a[0];
        DAT_0001205e_1._0_1_ = s_<E>_for_credit_periods___to_0000da9a[1];
        DAT_0001205e_1._1_1_ = s_<E>_for_credit_periods___to_0000da9a[2];
        DAT_0001205e_1._2_1_ = s_<E>_for_credit_periods___to_0000da9a[3];
        DAT_0001205e_1._3_1_ = s_<E>_for_credit_periods___to_0000da9a[4];
        DAT_0001205e_1._4_1_ = s_<E>_for_credit_periods___to_0000da9a[5];
        DAT_0001205e_1._5_1_ = s_<E>_for_credit_periods___to_0000da9a[6];
        DAT_0001205e_1._6_1_ = s_<E>_for_credit_periods___to_0000da9a[7];
        DAT_00012066 = s_<E>_for_credit_periods___to_0000da9a[8];
        DAT_00012066_1._0_1_ = s_<E>_for_credit_periods___to_0000da9a[9];
        DAT_00012066_1._1_1_ = s_<E>_for_credit_periods___to_0000da9a[10];
        DAT_00012066_1._2_1_ = s_<E>_for_credit_periods___to_0000da9a[0xb];
        DAT_00012066_1._3_1_ = s_<E>_for_credit_periods___to_0000da9a[0xc];
        DAT_00012066_1._4_1_ = s_<E>_for_credit_periods___to_0000da9a[0xd];
        DAT_00012066_1._5_1_ = s_<E>_for_credit_periods___to_0000da9a[0xe];
        DAT_00012066_1._6_1_ = s_<E>_for_credit_periods___to_0000da9a[0xf];
        DAT_0001206e = s_<E>_for_credit_periods___to_0000da9a[0x10];
        DAT_0001206e_1._0_1_ = s_<E>_for_credit_periods___to_0000da9a[0x11];
        DAT_0001206e_1._1_1_ = s_<E>_for_credit_periods___to_0000da9a[0x12];
        DAT_0001206e_1._2_1_ = s_<E>_for_credit_periods___to_0000da9a[0x13];
        DAT_0001206e_1._3_1_ = s_<E>_for_credit_periods___to_0000da9a[0x14];
        DAT_0001206e_1._4_1_ = s_<E>_for_credit_periods___to_0000da9a[0x15];
        DAT_0001206e_1._5_1_ = s_<E>_for_credit_periods___to_0000da9a[0x16];
        DAT_0001206e_1._6_1_ = s_<E>_for_credit_periods___to_0000da9a[0x17];
        DAT_00012076 = s_<E>_for_credit_periods___to_0000da9a[0x18];
        DAT_00012076_1._0_1_ = s_<E>_for_credit_periods___to_0000da9a[0x19];
        DAT_00012076_1._1_1_ = s_<E>_for_credit_periods___to_0000da9a[0x1a];
        DAT_00012076_1._2_1_ = s_<E>_for_credit_periods___to_0000da9a[0x1b];
        DAT_0001207a = s_Invoice_Activity___0000dab7[0];
        DAT_0001207a_1._0_1_ = s_Invoice_Activity___0000dab7[1];
        DAT_0001207a_1._1_1_ = s_Invoice_Activity___0000dab7[2];
        DAT_0001207a_1._2_1_ = s_Invoice_Activity___0000dab7[3];
        DAT_0001207a_1._3_1_ = s_Invoice_Activity___0000dab7[4];
        DAT_0001207a_1._4_1_ = s_Invoice_Activity___0000dab7[5];
        DAT_0001207a_1._5_1_ = s_Invoice_Activity___0000dab7[6];
        DAT_0001207a_1._6_1_ = s_Invoice_Activity___0000dab7[7];
        DAT_00012082 = s_Invoice_Activity___0000dab7[8];
        DAT_00012082_1._0_1_ = s_Invoice_Activity___0000dab7[9];
        DAT_00012082_1._1_1_ = s_Invoice_Activity___0000dab7[10];
        DAT_00012082_1._2_1_ = s_Invoice_Activity___0000dab7[0xb];
        DAT_00012082_1._3_1_ = s_Invoice_Activity___0000dab7[0xc];
        DAT_00012082_1._4_1_ = s_Invoice_Activity___0000dab7[0xd];
        DAT_00012082_1._5_1_ = s_Invoice_Activity___0000dab7[0xe];
        DAT_00012082_1._6_1_ = s_Invoice_Activity___0000dab7[0xf];
        DAT_0001208a = s_Invoice_Activity___0000dab7[0x10];
        DAT_0001208a_1 = s_Invoice_Activity___0000dab7[0x11];
        DAT_0001208c = s_Invoice_Activity___0000dab7[0x12];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae5c;
        _memset(&DAT_0001208d,0x30,5);
        DAT_00012092 = s_____0000dacb[0];
        DAT_00012092_1 = s_____0000dacb[1];
        DAT_00012094 = s_____0000dacb[2];
        DAT_00012095 = 0x20;
        DAT_00012096 = 0x5d;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaea3;
        _memcpy(&DAT_00012097,"Enter number of invoices & operator",0x23);
        DAT_000120ba = s_Average_Value_____0000daf3[0];
        DAT_000120ba_1._0_1_ = s_Average_Value_____0000daf3[1];
        DAT_000120ba_1._1_1_ = s_Average_Value_____0000daf3[2];
        DAT_000120ba_1._2_1_ = s_Average_Value_____0000daf3[3];
        DAT_000120ba_1._3_1_ = s_Average_Value_____0000daf3[4];
        DAT_000120ba_1._4_1_ = s_Average_Value_____0000daf3[5];
        DAT_000120ba_1._5_1_ = s_Average_Value_____0000daf3[6];
        DAT_000120ba_1._6_1_ = s_Average_Value_____0000daf3[7];
        DAT_000120c2 = s_Average_Value_____0000daf3[8];
        DAT_000120c2_1._0_1_ = s_Average_Value_____0000daf3[9];
        DAT_000120c2_1._1_1_ = s_Average_Value_____0000daf3[10];
        DAT_000120c2_1._2_1_ = s_Average_Value_____0000daf3[0xb];
        DAT_000120c2_1._3_1_ = s_Average_Value_____0000daf3[0xc];
        DAT_000120c2_1._4_1_ = s_Average_Value_____0000daf3[0xd];
        DAT_000120c2_1._5_1_ = s_Average_Value_____0000daf3[0xe];
        DAT_000120c2_1._6_1_ = s_Average_Value_____0000daf3[0xf];
        DAT_000120ca = s_Average_Value_____0000daf3[0x10];
        DAT_000120ca_1 = s_Average_Value_____0000daf3[0x11];
        DAT_000120cc = s_Average_Value_____0000daf3[0x12];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaef6;
        _memset(&DAT_000120cd,0x30,5);
        DAT_000120d2 = s_____0000dacb[0];
        DAT_000120d2_1 = s_____0000dacb[1];
        DAT_000120d4 = s_____0000dacb[2];
        DAT_000120d5 = 0x20;
        DAT_000120d6 = 0x5d;
        DAT_000120d7 = s_Enter_invoice_value___operator_0000db07[0];
        DAT_000120d7_1._0_1_ = s_Enter_invoice_value___operator_0000db07[1];
        DAT_000120d7_1._1_1_ = s_Enter_invoice_value___operator_0000db07[2];
        DAT_000120d7_1._2_1_ = s_Enter_invoice_value___operator_0000db07[3];
        DAT_000120d7_1._3_1_ = s_Enter_invoice_value___operator_0000db07[4];
        DAT_000120d7_1._4_1_ = s_Enter_invoice_value___operator_0000db07[5];
        DAT_000120d7_1._5_1_ = s_Enter_invoice_value___operator_0000db07[6];
        DAT_000120d7_1._6_1_ = s_Enter_invoice_value___operator_0000db07[7];
        DAT_000120df = s_Enter_invoice_value___operator_0000db07[8];
        DAT_000120df_1._0_1_ = s_Enter_invoice_value___operator_0000db07[9];
        DAT_000120df_1._1_1_ = s_Enter_invoice_value___operator_0000db07[10];
        DAT_000120df_1._2_1_ = s_Enter_invoice_value___operator_0000db07[0xb];
        DAT_000120df_1._3_1_ = s_Enter_invoice_value___operator_0000db07[0xc];
        DAT_000120df_1._4_1_ = s_Enter_invoice_value___operator_0000db07[0xd];
        DAT_000120df_1._5_1_ = s_Enter_invoice_value___operator_0000db07[0xe];
        DAT_000120df_1._6_1_ = s_Enter_invoice_value___operator_0000db07[0xf];
        DAT_000120e7 = s_Enter_invoice_value___operator_0000db07[0x10];
        DAT_000120e7_1._0_1_ = s_Enter_invoice_value___operator_0000db07[0x11];
        DAT_000120e7_1._1_1_ = s_Enter_invoice_value___operator_0000db07[0x12];
        DAT_000120e7_1._2_1_ = s_Enter_invoice_value___operator_0000db07[0x13];
        DAT_000120e7_1._3_1_ = s_Enter_invoice_value___operator_0000db07[0x14];
        DAT_000120e7_1._4_1_ = s_Enter_invoice_value___operator_0000db07[0x15];
        DAT_000120e7_1._5_1_ = s_Enter_invoice_value___operator_0000db07[0x16];
        DAT_000120e7_1._6_1_ = s_Enter_invoice_value___operator_0000db07[0x17];
        DAT_000120ef = s_Enter_invoice_value___operator_0000db07[0x18];
        DAT_000120ef_1._0_1_ = s_Enter_invoice_value___operator_0000db07[0x19];
        DAT_000120ef_1._1_1_ = s_Enter_invoice_value___operator_0000db07[0x1a];
        DAT_000120ef_1._2_1_ = s_Enter_invoice_value___operator_0000db07[0x1b];
        DAT_000120f3 = s_Enter_invoice_value___operator_0000db07[0x1c];
        DAT_000120f3_1 = s_Enter_invoice_value___operator_0000db07[0x1d];
        DAT_000120f5 = s_Overdue_A_Cs_____0000db26[0];
        DAT_000120f5_1._0_1_ = s_Overdue_A_Cs_____0000db26[1];
        DAT_000120f5_1._1_1_ = s_Overdue_A_Cs_____0000db26[2];
        DAT_000120f5_1._2_1_ = s_Overdue_A_Cs_____0000db26[3];
        DAT_000120f5_1._3_1_ = s_Overdue_A_Cs_____0000db26[4];
        DAT_000120f5_1._4_1_ = s_Overdue_A_Cs_____0000db26[5];
        DAT_000120f5_1._5_1_ = s_Overdue_A_Cs_____0000db26[6];
        DAT_000120f5_1._6_1_ = s_Overdue_A_Cs_____0000db26[7];
        DAT_000120fd = s_Overdue_A_Cs_____0000db26[8];
        DAT_000120fd_1._0_1_ = s_Overdue_A_Cs_____0000db26[9];
        DAT_000120fd_1._1_1_ = s_Overdue_A_Cs_____0000db26[10];
        DAT_000120fd_1._2_1_ = s_Overdue_A_Cs_____0000db26[0xb];
        DAT_000120fd_1._3_1_ = s_Overdue_A_Cs_____0000db26[0xc];
        DAT_000120fd_1._4_1_ = s_Overdue_A_Cs_____0000db26[0xd];
        DAT_000120fd_1._5_1_ = s_Overdue_A_Cs_____0000db26[0xe];
        DAT_000120fd_1._6_1_ = s_Overdue_A_Cs_____0000db26[0xf];
        DAT_00012105 = s_Overdue_A_Cs_____0000db26[0x10];
        DAT_00012105_1 = s_Overdue_A_Cs_____0000db26[0x11];
        DAT_00012107 = s_Overdue_A_Cs_____0000db26[0x12];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xafb5;
        _memset(&DAT_00012108,0x30,5);
        DAT_0001210d = s_____0000dacb[0];
        DAT_0001210d_1 = s_____0000dacb[1];
        DAT_0001210f = s_____0000dacb[2];
        DAT_00012110 = 0x20;
        DAT_00012111 = 0x5d;
        DAT_00012112 = s_Enter_number_of_days___operator_0000da3c[0];
        DAT_00012112_1._0_1_ = s_Enter_number_of_days___operator_0000da3c[1];
        DAT_00012112_1._1_1_ = s_Enter_number_of_days___operator_0000da3c[2];
        DAT_00012112_1._2_1_ = s_Enter_number_of_days___operator_0000da3c[3];
        DAT_00012112_1._3_1_ = s_Enter_number_of_days___operator_0000da3c[4];
        DAT_00012112_1._4_1_ = s_Enter_number_of_days___operator_0000da3c[5];
        DAT_00012112_1._5_1_ = s_Enter_number_of_days___operator_0000da3c[6];
        DAT_00012112_1._6_1_ = s_Enter_number_of_days___operator_0000da3c[7];
        DAT_0001211a = s_Enter_number_of_days___operator_0000da3c[8];
        DAT_0001211a_1._0_1_ = s_Enter_number_of_days___operator_0000da3c[9];
        DAT_0001211a_1._1_1_ = s_Enter_number_of_days___operator_0000da3c[10];
        DAT_0001211a_1._2_1_ = s_Enter_number_of_days___operator_0000da3c[0xb];
        DAT_0001211a_1._3_1_ = s_Enter_number_of_days___operator_0000da3c[0xc];
        DAT_0001211a_1._4_1_ = s_Enter_number_of_days___operator_0000da3c[0xd];
        DAT_0001211a_1._5_1_ = s_Enter_number_of_days___operator_0000da3c[0xe];
        DAT_0001211a_1._6_1_ = s_Enter_number_of_days___operator_0000da3c[0xf];
        DAT_00012122 = s_Enter_number_of_days___operator_0000da3c[0x10];
        DAT_00012122_1._0_1_ = s_Enter_number_of_days___operator_0000da3c[0x11];
        DAT_00012122_1._1_1_ = s_Enter_number_of_days___operator_0000da3c[0x12];
        DAT_00012122_1._2_1_ = s_Enter_number_of_days___operator_0000da3c[0x13];
        DAT_00012122_1._3_1_ = s_Enter_number_of_days___operator_0000da3c[0x14];
        DAT_00012122_1._4_1_ = s_Enter_number_of_days___operator_0000da3c[0x15];
        DAT_00012122_1._5_1_ = s_Enter_number_of_days___operator_0000da3c[0x16];
        DAT_00012122_1._6_1_ = s_Enter_number_of_days___operator_0000da3c[0x17];
        DAT_0001212a = s_Enter_number_of_days___operator_0000da3c[0x18];
        DAT_0001212a_1._0_1_ = s_Enter_number_of_days___operator_0000da3c[0x19];
        DAT_0001212a_1._1_1_ = s_Enter_number_of_days___operator_0000da3c[0x1a];
        DAT_0001212a_1._2_1_ = s_Enter_number_of_days___operator_0000da3c[0x1b];
        DAT_0001212e = s_Enter_number_of_days___operator_0000da3c[0x1c];
        DAT_0001212e_1 = s_Enter_number_of_days___operator_0000da3c[0x1d];
        DAT_00012130 = s_Enter_number_of_days___operator_0000da3c[0x1e];
        DAT_00012131 = s_Date_Entered___0000db3a[0];
        DAT_00012131_1._0_1_ = s_Date_Entered___0000db3a[1];
        DAT_00012131_1._1_1_ = s_Date_Entered___0000db3a[2];
        DAT_00012131_1._2_1_ = s_Date_Entered___0000db3a[3];
        DAT_00012131_1._3_1_ = s_Date_Entered___0000db3a[4];
        DAT_00012131_1._4_1_ = s_Date_Entered___0000db3a[5];
        DAT_00012131_1._5_1_ = s_Date_Entered___0000db3a[6];
        DAT_00012131_1._6_1_ = s_Date_Entered___0000db3a[7];
        DAT_00012139 = s_Date_Entered___0000db3a[8];
        DAT_00012139_1._0_1_ = s_Date_Entered___0000db3a[9];
        DAT_00012139_1._1_1_ = s_Date_Entered___0000db3a[10];
        DAT_00012139_1._2_1_ = s_Date_Entered___0000db3a[0xb];
        DAT_0001213d = s_Date_Entered___0000db3a[0xc];
        DAT_0001213d_1 = s_Date_Entered___0000db3a[0xd];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb072;
        _memset(&DAT_0001213f,0x20,10);
        DAT_00012149 = s_____0000dacb[0];
        register0x00000001 = s_____0000dacb[1];
        DAT_0001214b = s_____0000dacb[2];
        DAT_0001214c = 0x20;
        DAT_0001214d = 0x5d;
        DAT_0001214e = s_Enter_date___operator_0000db49[0];
        register0x00000001 = s_Enter_date___operator_0000db49[1];
        register0x00000002 = s_Enter_date___operator_0000db49[2];
        register0x00000003 = s_Enter_date___operator_0000db49[3];
        register0x00000004 = s_Enter_date___operator_0000db49[4];
        register0x00000005 = s_Enter_date___operator_0000db49[5];
        register0x00000006 = s_Enter_date___operator_0000db49[6];
        register0x00000007 = s_Enter_date___operator_0000db49[7];
        DAT_00012156 = s_Enter_date___operator_0000db49[8];
        register0x00000001 = s_Enter_date___operator_0000db49[9];
        register0x00000002 = s_Enter_date___operator_0000db49[10];
        register0x00000003 = s_Enter_date___operator_0000db49[0xb];
        register0x00000004 = s_Enter_date___operator_0000db49[0xc];
        register0x00000005 = s_Enter_date___operator_0000db49[0xd];
        register0x00000006 = s_Enter_date___operator_0000db49[0xe];
        register0x00000007 = s_Enter_date___operator_0000db49[0xf];
        DAT_0001215e = s_Enter_date___operator_0000db49[0x10];
        register0x00000001 = s_Enter_date___operator_0000db49[0x11];
        register0x00000002 = s_Enter_date___operator_0000db49[0x12];
        register0x00000003 = s_Enter_date___operator_0000db49[0x13];
        DAT_00012162 = s_Enter_date___operator_0000db49[0x14];
        __pl170__fs_736 = 0;
        _DAT_00010ef0 = 0;
        _DAT_00010ef8 = &_pl170__fs_737;
        _DAT_00010f00 = 0;
        _DAT_00010f08 = 0;
        _DAT_00010f10 = 0;
        _DAT_00010f18 = 0;
        _DAT_00010f20 = 0;
        _DAT_00010f28 = &_c_9;
        _DAT_00010f30 = &_c_12;
        _DAT_00010f38 = 0;
        _DAT_00010f40 = 0;
        _DAT_00010f44 = 0;
        _DAT_00010f48 = 0;
        __pl170__fs_737 = &_pl170__fs_738;
        _DAT_00010e88 = 0;
        _DAT_00010e90 = 0;
        _DAT_00010e98 = &_pl170__fs_736;
        _DAT_00010ea0 = &_pl170__f_737;
        _DAT_00010ea8 = 0;
        _DAT_00010eb0 = &_c_13;
        _DAT_00010eb8 = &_c_13;
        _DAT_00010ec0 = &_c_9;
        _DAT_00010ec8 = &_c_12;
        _DAT_00010ed0 = 0;
        _DAT_00010ed8 = 1;
        _DAT_00010edc = 0;
        _DAT_00010ee0 = 0x80;
        __pl170__fs_738 = &_pl170__fs_739;
        _DAT_00010e20 = &_pl170__fs_737;
        _DAT_00010e28 = 0;
        _DAT_00010e30 = &_pl170__fs_736;
        _DAT_00010e38 = 0;
        _DAT_00010e40 = &_pl170__f_738;
        _DAT_00010e48 = 0;
        _DAT_00010e50 = &_c_14;
        _DAT_00010e58 = &_c_9;
        _DAT_00010e60 = &_c_12;
        _DAT_00010e68 = 0;
        _DAT_00010e70 = 2;
        _DAT_00010e74 = 0;
        _DAT_00010e78 = 0;
        __pl170__fs_739 = &_pl170__fs_740;
        _DAT_00010db8 = &_pl170__fs_738;
        _DAT_00010dc0 = 0;
        _DAT_00010dc8 = &_pl170__fs_736;
        _DAT_00010dd0 = &_pl170__f_739;
        _DAT_00010dd8 = 0;
        _DAT_00010de0 = &_c_13;
        _DAT_00010de8 = &_c_15;
        _DAT_00010df0 = &_c_9;
        _DAT_00010df8 = &_c_12;
        _DAT_00010e00 = 0;
        _DAT_00010e08 = 1;
        _DAT_00010e0c = 0;
        _DAT_00010e10 = 0;
        __pl170__fs_740 = &_pl170__fs_741;
        _DAT_00010d50 = &_pl170__fs_739;
        _DAT_00010d58 = 0;
        _DAT_00010d60 = &_pl170__fs_736;
        _DAT_00010d68 = 0;
        _DAT_00010d70 = &_pl170__f_740;
        _DAT_00010d78 = &_c_16;
        _DAT_00010d80 = &_c_17;
        _DAT_00010d88 = &_c_9;
        _DAT_00010d90 = &_c_12;
        _DAT_00010d98 = 0;
        _DAT_00010da0 = 2;
        _DAT_00010da4 = 0;
        _DAT_00010da8 = 0;
        __pl170__fs_741 = &_pl170__fs_742;
        _DAT_00010ce8 = &_pl170__fs_740;
        _DAT_00010cf0 = 0;
        _DAT_00010cf8 = &_pl170__fs_736;
        _DAT_00010d00 = 0;
        _DAT_00010d08 = &_pl170__f_741;
        _DAT_00010d10 = &_c_18;
        _DAT_00010d18 = &_c_19;
        _DAT_00010d20 = &_c_9;
        _DAT_00010d28 = &_c_12;
        _DAT_00010d30 = 0;
        _DAT_00010d38 = 2;
        _DAT_00010d3c = 0;
        _DAT_00010d40 = 0;
        __pl170__fs_742 = &_pl170__fs_743;
        _DAT_00010c80 = &_pl170__fs_741;
        _DAT_00010c88 = 0;
        _DAT_00010c90 = &_pl170__fs_736;
        _DAT_00010c98 = &_pl170__f_742;
        _DAT_00010ca0 = 0;
        _DAT_00010ca8 = 0;
        _DAT_00010cb0 = &_c_20;
        _DAT_00010cb8 = &_c_9;
        _DAT_00010cc0 = &_c_12;
        _DAT_00010cc8 = 0;
        _DAT_00010cd0 = 1;
        _DAT_00010cd4 = 0;
        _DAT_00010cd8 = 0x200000;
        __pl170__fs_743 = &_pl170__fs_744;
        _DAT_00010c18 = &_pl170__fs_742;
        _DAT_00010c20 = 0;
        _DAT_00010c28 = &_pl170__fs_736;
        _DAT_00010c30 = 0;
        _DAT_00010c38 = &_pl170__f_743;
        _DAT_00010c40 = 0;
        _DAT_00010c48 = &_c_14;
        _DAT_00010c50 = &_c_9;
        _DAT_00010c58 = &_c_12;
        _DAT_00010c60 = 0;
        _DAT_00010c68 = 2;
        _DAT_00010c6c = 0;
        _DAT_00010c70 = 0;
        __pl170__fs_744 = &_pl170__fs_745;
        _DAT_00010bb0 = &_pl170__fs_743;
        _DAT_00010bb8 = 0;
        _DAT_00010bc0 = &_pl170__fs_736;
        _DAT_00010bc8 = 0;
        _DAT_00010bd0 = &_pl170__f_744;
        _DAT_00010bd8 = 0;
        _DAT_00010be0 = &_c_21;
        _DAT_00010be8 = &_c_9;
        _DAT_00010bf0 = &_c_12;
        _DAT_00010bf8 = 0;
        _DAT_00010c00 = 2;
        _DAT_00010c04 = 0;
        _DAT_00010c08 = 0;
        __pl170__fs_745 = &_pl170__fs_746;
        _DAT_00010b48 = &_pl170__fs_744;
        _DAT_00010b50 = 0;
        _DAT_00010b58 = &_pl170__fs_736;
        _DAT_00010b60 = 0;
        _DAT_00010b68 = &_pl170__f_745;
        _DAT_00010b70 = &_c_22;
        _DAT_00010b78 = &_c_19;
        _DAT_00010b80 = &_c_9;
        _DAT_00010b88 = &_c_12;
        _DAT_00010b90 = 0;
        _DAT_00010b98 = 2;
        _DAT_00010b9c = 0;
        _DAT_00010ba0 = 0;
        __pl170__fs_746 = &_pl170__fs_747;
        _DAT_00010ae0 = &_pl170__fs_745;
        _DAT_00010ae8 = 0;
        _DAT_00010af0 = &_pl170__fs_736;
        _DAT_00010af8 = &_pl170__f_746;
        _DAT_00010b00 = 0;
        _DAT_00010b08 = 0;
        _DAT_00010b10 = &_c_20;
        _DAT_00010b18 = &_c_9;
        _DAT_00010b20 = &_c_12;
        _DAT_00010b28 = 0;
        _DAT_00010b30 = 1;
        _DAT_00010b34 = 0;
        _DAT_00010b38 = 0x200000;
        __pl170__fs_747 = &_pl170__fs_748;
        _DAT_00010a78 = &_pl170__fs_746;
        _DAT_00010a80 = 0;
        _DAT_00010a88 = &_pl170__fs_736;
        _DAT_00010a90 = 0;
        _DAT_00010a98 = &_pl170__f_747;
        _DAT_00010aa0 = 0;
        _DAT_00010aa8 = &_c_23;
        _DAT_00010ab0 = &_c_9;
        _DAT_00010ab8 = &_c_12;
        _DAT_00010ac0 = 0;
        _DAT_00010ac8 = 2;
        _DAT_00010acc = 0;
        _DAT_00010ad0 = 0;
        __pl170__fs_748 = &_pl170__fs_749;
        _DAT_00010a10 = &_pl170__fs_747;
        _DAT_00010a18 = 0;
        _DAT_00010a20 = &_pl170__fs_736;
        _DAT_00010a28 = 0;
        _DAT_00010a30 = &_pl170__f_748;
        _DAT_00010a38 = 0;
        _DAT_00010a40 = &_c_21;
        _DAT_00010a48 = &_c_9;
        _DAT_00010a50 = &_c_12;
        _DAT_00010a58 = 0;
        _DAT_00010a60 = 2;
        _DAT_00010a64 = 0;
        _DAT_00010a68 = 0;
        __pl170__fs_749 = &_pl170__fs_750;
        _DAT_000109a8 = &_pl170__fs_748;
        _DAT_000109b0 = 0;
        _DAT_000109b8 = &_pl170__fs_736;
        _DAT_000109c0 = 0;
        _DAT_000109c8 = &_pl170__f_749;
        _DAT_000109d0 = &_c_24;
        _DAT_000109d8 = &_c_19;
        _DAT_000109e0 = &_c_9;
        _DAT_000109e8 = &_c_12;
        _DAT_000109f0 = 0;
        _DAT_000109f8 = 2;
        _DAT_000109fc = 0;
        _DAT_00010a00 = 0;
        __pl170__fs_750 = &_pl170__fs_751;
        _DAT_00010940 = &_pl170__fs_749;
        _DAT_00010948 = 0;
        _DAT_00010950 = &_pl170__fs_736;
        _DAT_00010958 = &_pl170__f_750;
        _DAT_00010960 = 0;
        _DAT_00010968 = 0;
        _DAT_00010970 = &_c_20;
        _DAT_00010978 = &_c_9;
        _DAT_00010980 = &_c_12;
        _DAT_00010988 = 0;
        _DAT_00010990 = 1;
        _DAT_00010994 = 0;
        _DAT_00010998 = 0x200000;
        __pl170__fs_751 = &_pl170__fs_752;
        _DAT_000108d8 = &_pl170__fs_750;
        _DAT_000108e0 = 0;
        _DAT_000108e8 = &_pl170__fs_736;
        _DAT_000108f0 = 0;
        _DAT_000108f8 = &_pl170__f_751;
        _DAT_00010900 = 0;
        _DAT_00010908 = &_c_25;
        _DAT_00010910 = &_c_9;
        _DAT_00010918 = &_c_12;
        _DAT_00010920 = 0;
        _DAT_00010928 = 2;
        _DAT_0001092c = 0;
        _DAT_00010930 = 0;
        __pl170__fs_752 = &_pl170__fs_753;
        _DAT_00010870 = &_pl170__fs_751;
        _DAT_00010878 = 0;
        _DAT_00010880 = &_pl170__fs_736;
        _DAT_00010888 = &_pl170__f_752;
        _DAT_00010890 = 0;
        _DAT_00010898 = 0;
        _DAT_000108a0 = &_c_14;
        _DAT_000108a8 = &_c_9;
        _DAT_000108b0 = &_c_12;
        _DAT_000108b8 = 0;
        _DAT_000108c0 = 1;
        _DAT_000108c4 = 0;
        _DAT_000108c8 = 0x200000;
        __pl170__fs_753 = &_pl170__fs_754;
        _DAT_00010808 = &_pl170__fs_752;
        _DAT_00010810 = 0;
        _DAT_00010818 = &_pl170__fs_736;
        _DAT_00010820 = 0;
        _DAT_00010828 = &_pl170__f_753;
        _DAT_00010830 = &_c_24;
        _DAT_00010838 = &_c_26;
        _DAT_00010840 = &_c_9;
        _DAT_00010848 = &_c_12;
        _DAT_00010850 = 0;
        _DAT_00010858 = 2;
        _DAT_0001085c = 0;
        _DAT_00010860 = 0;
        __pl170__fs_754 = &_pl170__fs_755;
        _DAT_000107a0 = &_pl170__fs_753;
        _DAT_000107a8 = 0;
        _DAT_000107b0 = &_pl170__fs_736;
        _DAT_000107b8 = 0;
        _DAT_000107c0 = &_pl170__f_754;
        _DAT_000107c8 = 0;
        _DAT_000107d0 = &_c_21;
        _DAT_000107d8 = &_c_9;
        _DAT_000107e0 = &_c_12;
        _DAT_000107e8 = 0;
        _DAT_000107f0 = 2;
        _DAT_000107f4 = 0;
        _DAT_000107f8 = 0;
        __pl170__fs_755 = &_pl170__fs_756;
        _DAT_00010738 = &_pl170__fs_754;
        _DAT_00010740 = 0;
        _DAT_00010748 = &_pl170__fs_736;
        _DAT_00010750 = 0;
        _DAT_00010758 = &_pl170__f_755;
        _DAT_00010760 = &_c_27;
        _DAT_00010768 = &_c_28;
        _DAT_00010770 = &_c_9;
        _DAT_00010778 = &_c_12;
        _DAT_00010780 = 0;
        _DAT_00010788 = 2;
        _DAT_0001078c = 0;
        _DAT_00010790 = 0;
        __pl170__fs_756 = &_pl170__fs_757;
        _DAT_000106d0 = &_pl170__fs_755;
        _DAT_000106d8 = 0;
        _DAT_000106e0 = &_pl170__fs_736;
        _DAT_000106e8 = 0;
        _DAT_000106f0 = &_pl170__f_756;
        _DAT_000106f8 = &_c_29;
        _DAT_00010700 = &_c_28;
        _DAT_00010708 = &_c_9;
        _DAT_00010710 = &_c_12;
        _DAT_00010718 = 0;
        _DAT_00010720 = 2;
        _DAT_00010724 = 0;
        _DAT_00010728 = 0;
        __pl170__fs_757 = &_pl170__fs_758;
        _DAT_00010668 = &_pl170__fs_756;
        _DAT_00010670 = 0;
        _DAT_00010678 = &_pl170__fs_736;
        _DAT_00010680 = 0;
        _DAT_00010688 = &_pl170__f_757;
        _DAT_00010690 = &_c_30;
        _DAT_00010698 = &_c_28;
        _DAT_000106a0 = &_c_9;
        _DAT_000106a8 = &_c_12;
        _DAT_000106b0 = 0;
        _DAT_000106b8 = 2;
        _DAT_000106bc = 0;
        _DAT_000106c0 = 0;
        __pl170__fs_758 = &_pl170__fs_759;
        _DAT_00010600 = &_pl170__fs_757;
        _DAT_00010608 = 0;
        _DAT_00010610 = &_pl170__fs_736;
        _DAT_00010618 = 0;
        _DAT_00010620 = &_pl170__f_758;
        _DAT_00010628 = &_c_31;
        _DAT_00010630 = &_c_19;
        _DAT_00010638 = &_c_9;
        _DAT_00010640 = &_c_12;
        _DAT_00010648 = 0;
        _DAT_00010650 = 2;
        _DAT_00010654 = 0;
        _DAT_00010658 = 0;
        __pl170__fs_759 = &_pl170__fs_760;
        _DAT_00010598 = &_pl170__fs_758;
        _DAT_000105a0 = 0;
        _DAT_000105a8 = &_pl170__fs_736;
        _DAT_000105b0 = &_pl170__f_759;
        _DAT_000105b8 = 0;
        _DAT_000105c0 = 0;
        _DAT_000105c8 = &_c_20;
        _DAT_000105d0 = &_c_9;
        _DAT_000105d8 = &_c_12;
        _DAT_000105e0 = 0;
        _DAT_000105e8 = 1;
        _DAT_000105ec = 0;
        _DAT_000105f0 = 0x200000;
        __pl170__fs_760 = &_pl170__fs_761;
        _DAT_00010530 = &_pl170__fs_759;
        _DAT_00010538 = 0;
        _DAT_00010540 = &_pl170__fs_736;
        _DAT_00010548 = 0;
        _DAT_00010550 = &_pl170__f_760;
        _DAT_00010558 = 0;
        _DAT_00010560 = &_c_32;
        _DAT_00010568 = &_c_9;
        _DAT_00010570 = &_c_12;
        _DAT_00010578 = 0;
        _DAT_00010580 = 2;
        _DAT_00010584 = 0;
        _DAT_00010588 = 0;
        __pl170__fs_761 = &_pl170__fs_762;
        _DAT_000104c8 = &_pl170__fs_760;
        _DAT_000104d0 = 0;
        _DAT_000104d8 = &_pl170__fs_736;
        _DAT_000104e0 = &_pl170__f_761;
        _DAT_000104e8 = 0;
        _DAT_000104f0 = 0;
        _DAT_000104f8 = &_c_33;
        _DAT_00010500 = &_c_9;
        _DAT_00010508 = &_c_12;
        _DAT_00010510 = 0;
        _DAT_00010518 = 1;
        _DAT_0001051c = 0;
        _DAT_00010520 = 0x200000;
        __pl170__fs_762 = &_pl170__fs_763;
        _DAT_00010460 = &_pl170__fs_761;
        _DAT_00010468 = 0;
        _DAT_00010470 = &_pl170__fs_736;
        _DAT_00010478 = 0;
        _DAT_00010480 = &_pl170__f_762;
        _DAT_00010488 = 0;
        _DAT_00010490 = &_c_34;
        _DAT_00010498 = &_c_9;
        _DAT_000104a0 = &_c_12;
        _DAT_000104a8 = 0;
        _DAT_000104b0 = 2;
        _DAT_000104b4 = 0;
        _DAT_000104b8 = 0;
        __pl170__fs_763 = &_pl170__fs_764;
        _DAT_000103f8 = &_pl170__fs_762;
        _DAT_00010400 = 0;
        _DAT_00010408 = &_pl170__fs_736;
        _DAT_00010410 = 0;
        _DAT_00010418 = &_pl170__f_763;
        _DAT_00010420 = 0;
        _DAT_00010428 = &_c_21;
        _DAT_00010430 = &_c_9;
        _DAT_00010438 = &_c_12;
        _DAT_00010440 = 0;
        _DAT_00010448 = 2;
        _DAT_0001044c = 0;
        _DAT_00010450 = 0;
        __pl170__fs_764 = &_pl170__fs_765;
        _DAT_00010390 = &_pl170__fs_763;
        _DAT_00010398 = 0;
        _DAT_000103a0 = &_pl170__fs_736;
        _DAT_000103a8 = 0;
        _DAT_000103b0 = &_pl170__f_764;
        _DAT_000103b8 = &_c_35;
        _DAT_000103c0 = &_c_19;
        _DAT_000103c8 = &_c_9;
        _DAT_000103d0 = &_c_12;
        _DAT_000103d8 = 0;
        _DAT_000103e0 = 2;
        _DAT_000103e4 = 0;
        _DAT_000103e8 = 0;
        __pl170__fs_765 = &_pl170__fs_766;
        _DAT_00010328 = &_pl170__fs_764;
        _DAT_00010330 = 0;
        _DAT_00010338 = &_pl170__fs_736;
        _DAT_00010340 = &_pl170__f_765;
        _DAT_00010348 = 0;
        _DAT_00010350 = 0;
        _DAT_00010358 = &_c_20;
        _DAT_00010360 = &_c_9;
        _DAT_00010368 = &_c_12;
        _DAT_00010370 = 0;
        _DAT_00010378 = 1;
        _DAT_0001037c = 0;
        _DAT_00010380 = 0x200000;
        __pl170__fs_766 = &_pl170__fs_767;
        _DAT_000102c0 = &_pl170__fs_765;
        _DAT_000102c8 = 0;
        _DAT_000102d0 = &_pl170__fs_736;
        _DAT_000102d8 = 0;
        _DAT_000102e0 = &_pl170__f_766;
        _DAT_000102e8 = 0;
        _DAT_000102f0 = &_c_32;
        _DAT_000102f8 = &_c_9;
        _DAT_00010300 = &_c_12;
        _DAT_00010308 = 0;
        _DAT_00010310 = 2;
        _DAT_00010314 = 0;
        _DAT_00010318 = 0;
        __pl170__fs_767 = &_pl170__fs_768;
        _DAT_00010258 = &_pl170__fs_766;
        _DAT_00010260 = 0;
        _DAT_00010268 = &_pl170__fs_736;
        _DAT_00010270 = &_pl170__f_767;
        _DAT_00010278 = 0;
        _DAT_00010280 = 0;
        _DAT_00010288 = &_c_33;
        _DAT_00010290 = &_c_9;
        _DAT_00010298 = &_c_12;
        _DAT_000102a0 = 0;
        _DAT_000102a8 = 1;
        _DAT_000102ac = 0;
        _DAT_000102b0 = 0x200000;
        __pl170__fs_768 = &_pl170__fs_769;
        _DAT_000101f0 = &_pl170__fs_767;
        _DAT_000101f8 = 0;
        _DAT_00010200 = &_pl170__fs_736;
        _DAT_00010208 = 0;
        _DAT_00010210 = &_pl170__f_768;
        _DAT_00010218 = 0;
        _DAT_00010220 = &_c_34;
        _DAT_00010228 = &_c_9;
        _DAT_00010230 = &_c_12;
        _DAT_00010238 = 0;
        _DAT_00010240 = 2;
        _DAT_00010244 = 0;
        _DAT_00010248 = 0;
        __pl170__fs_769 = &_pl170__fs_770;
        _DAT_00010188 = &_pl170__fs_768;
        _DAT_00010190 = 0;
        _DAT_00010198 = &_pl170__fs_736;
        _DAT_000101a0 = 0;
        _DAT_000101a8 = &_pl170__f_769;
        _DAT_000101b0 = 0;
        _DAT_000101b8 = &_c_21;
        _DAT_000101c0 = &_c_9;
        _DAT_000101c8 = &_c_12;
        _DAT_000101d0 = 0;
        _DAT_000101d8 = 2;
        _DAT_000101dc = 0;
        _DAT_000101e0 = 0;
        __pl170__fs_770 = &_pl170__fs_771;
        _DAT_00010120 = &_pl170__fs_769;
        _DAT_00010128 = 0;
        _DAT_00010130 = &_pl170__fs_736;
        _DAT_00010138 = 0;
        _DAT_00010140 = &_pl170__f_770;
        _DAT_00010148 = &_c_36;
        _DAT_00010150 = &_c_19;
        _DAT_00010158 = &_c_9;
        _DAT_00010160 = &_c_12;
        _DAT_00010168 = 0;
        _DAT_00010170 = 2;
        _DAT_00010174 = 0;
        _DAT_00010178 = 0;
        __pl170__fs_771 = &_pl170__fs_772;
        _DAT_000100b8 = &_pl170__fs_770;
        _DAT_000100c0 = 0;
        _DAT_000100c8 = &_pl170__fs_736;
        _DAT_000100d0 = &_pl170__f_771;
        _DAT_000100d8 = 0;
        _DAT_000100e0 = 0;
        _DAT_000100e8 = &_c_20;
        _DAT_000100f0 = &_c_9;
        _DAT_000100f8 = &_c_12;
        _DAT_00010100 = 0;
        _DAT_00010108 = 1;
        _DAT_0001010c = 0;
        _DAT_00010110 = 0x200000;
        __pl170__fs_772 = 0xffe0;
        _DAT_00010050 = &_pl170__fs_771;
        _DAT_00010058 = 0;
        _DAT_00010060 = &_pl170__fs_736;
        _DAT_00010068 = 0;
        _DAT_00010070 = &_pl170__f_772;
        _DAT_00010078 = 0;
        _DAT_00010080 = &_c_32;
        _DAT_00010088 = &_c_9;
        _DAT_00010090 = &_c_12;
        _DAT_00010098 = 0;
        _DAT_000100a0 = 2;
        _DAT_000100a4 = 0;
        _DAT_000100a8 = 0;
        __pl170__fs_773 = &_pl170__fs_774;
        _DAT_0000ffe8 = &_pl170__fs_772;
        _DAT_0000fff0 = 0;
        _DAT_0000fff8 = &_pl170__fs_736;
        _DAT_00010000 = &_pl170__f_773;
        _DAT_00010008 = 0;
        _DAT_00010010 = 0;
        _DAT_00010018 = &_c_33;
        _DAT_00010020 = &_c_9;
        _DAT_00010028 = &_c_12;
        _DAT_00010030 = 0;
        _DAT_00010038 = 1;
        _DAT_0001003c = 0;
        _DAT_00010040 = 0x200000;
        __pl170__fs_774 = &_pl170__fs_775;
        _DAT_0000ff80 = 0xffe0;
        _DAT_0000ff88 = 0;
        _DAT_0000ff90 = &_pl170__fs_736;
        _DAT_0000ff98 = 0;
        _DAT_0000ffa0 = &_pl170__f_774;
        _DAT_0000ffa8 = 0;
        _DAT_0000ffb0 = &_c_34;
        _DAT_0000ffb8 = &_c_9;
        _DAT_0000ffc0 = &_c_12;
        _DAT_0000ffc8 = 0;
        _DAT_0000ffd0 = 2;
        _DAT_0000ffd4 = 0;
        _DAT_0000ffd8 = 0;
        __pl170__fs_775 = &_pl170__fs_776;
        _DAT_0000ff18 = &_pl170__fs_774;
        _DAT_0000ff20 = 0;
        _DAT_0000ff28 = &_pl170__fs_736;
        _DAT_0000ff30 = 0;
        _DAT_0000ff38 = &_pl170__f_775;
        _DAT_0000ff40 = 0;
        _DAT_0000ff48 = &_c_21;
        _DAT_0000ff50 = &_c_9;
        _DAT_0000ff58 = &_c_12;
        _DAT_0000ff60 = 0;
        _DAT_0000ff68 = 2;
        _DAT_0000ff6c = 0;
        _DAT_0000ff70 = 0;
        __pl170__fs_776 = &_pl170__fs_777;
        _DAT_0000feb0 = &_pl170__fs_775;
        _DAT_0000feb8 = 0;
        _DAT_0000fec0 = &_pl170__fs_736;
        _DAT_0000fec8 = 0;
        _DAT_0000fed0 = &_pl170__f_776;
        _DAT_0000fed8 = &_c_37;
        _DAT_0000fee0 = &_c_19;
        _DAT_0000fee8 = &_c_9;
        _DAT_0000fef0 = &_c_12;
        _DAT_0000fef8 = 0;
        _DAT_0000ff00 = 2;
        _DAT_0000ff04 = 0;
        _DAT_0000ff08 = 0;
        __pl170__fs_777 = &_pl170__fs_778;
        _DAT_0000fe48 = &_pl170__fs_776;
        _DAT_0000fe50 = 0;
        _DAT_0000fe58 = &_pl170__fs_736;
        _DAT_0000fe60 = &_pl170__f_777;
        _DAT_0000fe68 = 0;
        _DAT_0000fe70 = 0;
        _DAT_0000fe78 = &_c_37;
        _DAT_0000fe80 = &_c_9;
        _DAT_0000fe88 = &_c_12;
        _DAT_0000fe90 = 0;
        _DAT_0000fe98 = 1;
        _DAT_0000fe9c = 0;
        _DAT_0000fea0 = 0x200000;
        __pl170__fs_778 = &_pl170__fs_779;
        _DAT_0000fde0 = &_pl170__fs_777;
        _DAT_0000fde8 = 0;
        _DAT_0000fdf0 = &_pl170__fs_736;
        _DAT_0000fdf8 = 0;
        _DAT_0000fe00 = &_pl170__f_778;
        _DAT_0000fe08 = 0;
        _DAT_0000fe10 = &_c_32;
        _DAT_0000fe18 = &_c_9;
        _DAT_0000fe20 = &_c_12;
        _DAT_0000fe28 = 0;
        _DAT_0000fe30 = 2;
        _DAT_0000fe34 = 0;
        _DAT_0000fe38 = 0;
        __pl170__fs_779 = &_pl170__fs_780;
        _DAT_0000fd78 = &_pl170__fs_778;
        _DAT_0000fd80 = 0;
        _DAT_0000fd88 = &_pl170__fs_736;
        _DAT_0000fd90 = &_pl170__f_779;
        _DAT_0000fd98 = 0;
        _DAT_0000fda0 = 0;
        _DAT_0000fda8 = &_c_33;
        _DAT_0000fdb0 = &_c_9;
        _DAT_0000fdb8 = &_c_12;
        _DAT_0000fdc0 = 0;
        _DAT_0000fdc8 = 1;
        _DAT_0000fdcc = 0;
        _DAT_0000fdd0 = 0x200000;
        __pl170__fs_780 = &_pl170__fs_781;
        _DAT_0000fd10 = &_pl170__fs_779;
        _DAT_0000fd18 = 0;
        _DAT_0000fd20 = &_pl170__fs_736;
        _DAT_0000fd28 = 0;
        _DAT_0000fd30 = &_pl170__f_780;
        _DAT_0000fd38 = 0;
        _DAT_0000fd40 = &_c_34;
        _DAT_0000fd48 = &_c_9;
        _DAT_0000fd50 = &_c_12;
        _DAT_0000fd58 = 0;
        _DAT_0000fd60 = 2;
        _DAT_0000fd64 = 0;
        _DAT_0000fd68 = 0;
        __pl170__fs_781 = 0;
        _DAT_0000fca8 = &_pl170__fs_780;
        _DAT_0000fcb0 = 0;
        _DAT_0000fcb8 = &_pl170__fs_736;
        _DAT_0000fcc0 = 0;
        _DAT_0000fcc8 = &_pl170__f_781;
        _DAT_0000fcd0 = 0;
        _DAT_0000fcd8 = &_c_21;
        _DAT_0000fce0 = &_c_9;
        _DAT_0000fce8 = &_c_12;
        _DAT_0000fcf0 = 0;
        _DAT_0000fcf8 = 2;
        _DAT_0000fcfc = 0;
        _DAT_0000fd00 = 0;
        _pl170__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_1140,&local_1148);
      *(int *)(_pl170__module + 0x60) = *(int *)(_pl170__module + 0x60) + 1;
      __pl170__last_b_424 = local_1118;
      __pl170__last_b_432 = local_1120;
      __pl170__last_b_735 = local_1128;
      __pl170__last_b_690 = local_1130;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x96a;
      _cob_move(&_pl170__f_19,&_pl170__f_395);
      _DAT_0000f770 = local_1120 + 0x1f;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x98f;
      _cob_move(&_pl170__f_452,&_pl170__f_400);
      local_1168 = &local_1018;
      local_1010 = 0x1e;
      local_1018 = (code *)&LAB_000009c5;
      DAT_00011c2c = *local_1128;
      DAT_00011c34 = *(undefined2 *)(local_1128 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2ddb;
      iVar6 = _cob_cmp_numdisp(local_1120 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1120 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2e0b;
      iVar6 = _cob_cmp_numdisp(local_1120 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2e34;
        iVar6 = _cob_cmp_numdisp(local_1120 + 0x147,1,2,0);
        uVar3 = DAT_00011c2c;
        if (iVar6 == 0) {
          uVar2 = (undefined2)DAT_00011c2c;
          _pl170__b_369 = (undefined2)DAT_00011c2c;
          uVar5 = DAT_00011c2c._3_2_;
          DAT_00011c2c = CONCAT62(DAT_00011c2c._2_6_,uVar5);
          uVar4 = DAT_00011c2c;
          DAT_00011c2c._5_3_ = SUB83(uVar3,5);
          DAT_00011c2c._0_5_ = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          DAT_00011c2c = CONCAT44(SUB84(s_ccyy_mm_dd_0000d696._0_8_,4),
                                  *(undefined4 *)((long)local_1128 + 6));
          uVar3 = DAT_00011c2c;
          DAT_00011c2c._7_1_ = SUB81(s_ccyy_mm_dd_0000d696._0_8_,7);
          DAT_00011c2c._0_5_ = (undefined5)uVar3;
          DAT_00011c2c._0_7_ =
               CONCAT25(*(undefined2 *)((long)local_1128 + 3),(undefined5)DAT_00011c2c);
          DAT_00011c34 = *(undefined2 *)local_1128;
        }
      }
      if (local_1010 == 0x1e) {
        local_1190 = local_1018;
      }
      else {
        local_38 = &_pl170__f_25;
        *(undefined4 *)(local_1138 + 0x7c) = 1;
        *(undefined4 *)(local_1138 + 0xac) = 0;
        if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1138 + 0x78) = 0;
        }
        bVar8 = true;
        if (_pl170__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_1138 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2f94;
          _pl170__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2fa8;
        __pl170__b_2 = (*_pl170__call_maps04)(&_pl170__b_25);
        if (local_1010 == 0x22) {
          local_1190 = local_1018;
        }
        else {
          while( true ) {
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_28 = &_pl170__f_690;
            local_20 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 4;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x30c3;
              _pl170__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x30ef;
            __pl170__b_2 = (*_pl170__call_acas000)
                                     (local_1120,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x27) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_176;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x321c;
              _pl170__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3253;
            __pl170__b_2 = (*_pl170__call_acas004)
                                     (local_1120,0x11b1f,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x28) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_164;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3380;
              _pl170__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x33b7;
            __pl170__b_2 = (*_pl170__call_acas005)
                                     (local_1120,0x11b13,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x29) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_165;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x34e4;
              _pl170__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x351b;
            __pl170__b_2 = (*_pl170__call_acas006)
                                     (local_1120,0x11b14,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x2a) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_166;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3648;
              _pl170__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x367f;
            __pl170__b_2 = (*_pl170__call_acas007)
                                     (local_1120,0x11b15,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x2b) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_167;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x37ac;
              _pl170__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x37e3;
            __pl170__b_2 = (*_pl170__call_acas008)
                                     (local_1120,0x11b16,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x2c) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_168;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3910;
              _pl170__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3947;
            __pl170__b_2 = (*_pl170__call_acas010)
                                     (local_1120,0x11b17,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x2d) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_169;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3a6d;
              _pl170__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3aa4;
            __pl170__b_2 = (*_pl170__call_acas011)
                                     (local_1120,0x11b18,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x2e) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_170;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3bd1;
              _pl170__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c08;
            __pl170__b_2 = (*_pl170__call_acas012)
                                     (local_1120,0x11b19,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x2f) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_171;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3d35;
              _pl170__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3d6c;
            __pl170__b_2 = (*_pl170__call_acas013)
                                     (local_1120,0x11b1a,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x30) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_172;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3e99;
              _pl170__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3ed0;
            __pl170__b_2 = (*_pl170__call_acas014)
                                     (local_1120,0x11b1b,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x31) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_173;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3ffd;
              _pl170__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4034;
            __pl170__b_2 = (*_pl170__call_acas015)
                                     (local_1120,0x11b1c,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x32) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_176;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4161;
              _pl170__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4198;
            __pl170__b_2 = (*_pl170__call_acas016)
                                     (local_1120,0x11b1f,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x33) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_174;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x42c5;
              _pl170__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x42fc;
            __pl170__b_2 = (*_pl170__call_acas017)
                                     (local_1120,0x11b1d,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x34) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_177;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4429;
              _pl170__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4460;
            __pl170__b_2 = (*_pl170__call_acas019)
                                     (local_1120,0x11b20,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x35) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_121;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x458d;
              _pl170__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x45c0;
            __pl170__b_2 = (*_pl170__call_acas022)
                                     (local_1120,&_pl170__b_121,&_pl170__b_50,local_1130,
                                      &_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x36) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_174;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x46ed;
              _pl170__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4724;
            __pl170__b_2 = (*_pl170__call_acas023)
                                     (local_1120,0x11b1d,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x37) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_178;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4851;
              _pl170__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4888;
            __pl170__b_2 = (*_pl170__call_acas026)
                                     (local_1120,0x11b21,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x38) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_179;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x49b5;
              _pl170__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x49ec;
            __pl170__b_2 = (*_pl170__call_acas029)
                                     (local_1120,0x11b22,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x39) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_178;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4b19;
              _pl170__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4b50;
            __pl170__b_2 = (*_pl170__call_acas030)
                                     (local_1120,0x11b21,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x3a) {
              local_1190 = *local_1168;
              goto LAB_0000d217;
            }
            DAT_00011603 = 0x31;
            _DAT_0000f758 = local_1120;
            local_38 = &_pl170__f_432;
            local_30 = &_pl170__f_175;
            local_28 = &_pl170__f_50;
            _DAT_0000f788 = local_1130;
            local_20 = &_pl170__f_690;
            local_18 = &_pl170__f_180;
            *(undefined4 *)(local_1138 + 0x7c) = 5;
            *(undefined4 *)(local_1138 + 0xac) = 0;
            if ((*(uint *)(local_1138 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1138 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl170__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1138 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4c7d;
              _pl170__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4cb4;
            __pl170__b_2 = (*_pl170__call_acas032)
                                     (local_1120,0x11b1e,&_pl170__b_50,local_1130,&_pl170__b_180);
            if (*(int *)(local_1168 + 1) == 0x3b) break;
            _DAT_000119ce = 0x3130;
            DAT_000119d0 = 0x32;
            *(undefined4 *)(local_1168 + 3) = 0x27;
            local_1168[2] = (code *)&LAB_00004d23;
            local_1168 = local_1168 + 2;
          }
          local_1190 = *local_1168;
        }
      }
LAB_0000d217:
                    /* WARNING: Could not recover jumptable at 0x0000d21e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1190)();
      return uVar7;
    }
    local_110c = 0xffffffff;
  }
LAB_0000d1e9:
  if (*(long *)PTR____stack_chk_guard_0000e008 == local_10) {
    return (ulong)local_110c;
  }
LAB_0000d220:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000d225;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl170_module_init
// Address:  0000d230
// ========================================

void _pl170_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl170";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:46";
  *(char **)(param_1 + 0x20) = "pl170.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b806;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 4;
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
// Address:  0000d39f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d39f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000f000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000d3a5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000f008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000d3ab
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000f010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000d3b1
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000f018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000d3b7
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000f020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000d3bd
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000f028)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000d3c3
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000f030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000d3c9
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000f038)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000d3cf
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000f040)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000d3d5
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000f048)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000d3db
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000f050)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000d3e1
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000f058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000d3e7
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000f060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000d3ed
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000f068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000d3f3
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000f070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000d3f9
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000f078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000d3ff
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d3ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000f080)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0000d405
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d405. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000f088)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0000d40b
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d40b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_0000f090)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0000d411
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d411. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_0000f098)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000d417
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d417. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_0000f0a0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000d41d
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d41d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_0000f0a8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000d423
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d423. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000f0b0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000d429
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d429. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000f0b8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000d42f
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d42f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000f0c0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000d435
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d435. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000f0c8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000d43b
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d43b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000f0d0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000d441
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d441. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000f0d8)();
  return;
}


// ========================================
// Function: _cob_screen_accept
// Address:  0000d447
// ========================================

void _cob_screen_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d447. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000f0e0)();
  return;
}


// ========================================
// Function: _cob_screen_display
// Address:  0000d44d
// ========================================

void _cob_screen_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d44d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_accept_5_0000f0e8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000d453
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d453. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_display_5_0000f0f0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000d459
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d459. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000f0f8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000d45f
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d45f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000f100)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000d465
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d465. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000f108)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000d46b
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d46b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000f110)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000d471
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d471. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000f118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000d477
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d477. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000f120)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000d47d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d47d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000f128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000d483
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d483. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000f130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
