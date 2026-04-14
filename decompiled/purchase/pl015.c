// Ghidra decompiled output for: pl015.dylib
// Decompiled at: Mon Apr 06 11:53:04 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl015.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl015
// Address:  00000710
// ========================================

void _pl015(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl015_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl015_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl015_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,long param_5)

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
  code *local_1270;
  code **local_1258;
  undefined8 local_1250;
  undefined *local_1248;
  undefined *local_1240;
  undefined8 local_1238;
  undefined8 local_1230;
  long local_1228;
  long local_1220;
  undefined8 *local_1218;
  long local_1210;
  undefined8 local_1208;
  int local_11fc;
  uint local_11f8;
  undefined1 *local_1028;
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
  local_11fc = param_1;
  auVar9 = ____chkstk_darwin();
  local_1210 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000f008;
  local_1230 = 0;
  local_1238 = 0;
  local_1220 = param_5;
  local_1218 = param_4;
  local_1208 = param_2;
  if (local_11fc < 0) {
    if (local_11fc == -10) {
      local_11f8 = 0;
    }
    else {
      if (local_11fc != -0x14) {
        if (_pl015__initialized == 0) {
          local_11f8 = 0;
          goto LAB_0000e01e;
        }
        if ((_pl015__module != 0) && (*(int *)(_pl015__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000f008 != local_10) goto LAB_0000e055;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xddd9;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl015__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xde00;
          _cob_close(_pl015__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde10;
        _cob_file_free(&_pl015__h_PRINT_FILE,0);
        if (*(char *)((long)_pl015__h_WORK_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xde37;
          _cob_close(_pl015__h_WORK_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde4a;
        _cob_file_free(&_pl015__h_WORK_FILE,&_pl015__k_WORK_FILE);
        _pl015__call_acas032 = (code *)0x0;
        _pl015__call_acas030 = (code *)0x0;
        _pl015__call_acas029 = (code *)0x0;
        _pl015__call_acas026 = (code *)0x0;
        _pl015__call_acas023 = (code *)0x0;
        _pl015__call_acas022 = (code *)0x0;
        _pl015__call_acas019 = (code *)0x0;
        _pl015__call_acas017 = (code *)0x0;
        _pl015__call_acas016 = (code *)0x0;
        _pl015__call_acas015 = (code *)0x0;
        _pl015__call_acas014 = (code *)0x0;
        _pl015__call_acas013 = (code *)0x0;
        _pl015__call_acas012 = (code *)0x0;
        _pl015__call_acas011 = (code *)0x0;
        _pl015__call_acas010 = (code *)0x0;
        _pl015__call_acas008 = (code *)0x0;
        _pl015__call_acas007 = (code *)0x0;
        _pl015__call_acas006 = (code *)0x0;
        _pl015__call_acas005 = (code *)0x0;
        _pl015__call_acas004 = (code *)0x0;
        _pl015__call_acas000 = (code *)0x0;
        _pl015__call_maps04 = 0;
        _pl015__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf52;
        _cob_module_free(&_pl015__module);
        _pl015__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdf68;
      _cob_decimal_clear(_dc_8);
      _dc_8 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdf7f;
      _cob_decimal_clear(_dc_7);
      _dc_7 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdf96;
      _cob_decimal_clear(_dc_6);
      _dc_6 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdfad;
      _cob_decimal_clear(_dc_5);
      _dc_5 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdfc4;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdfdb;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdff2;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xe009;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_11f8 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_pl015__module,&local_1228,0,local_11fc,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl015__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000c53d;
      if (_pl015__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc56a;
        _pl015_module_init(_pl015__module);
        *(undefined8 *)(_pl015__module + 0x38) = 0;
        *(undefined **)(_pl015__module + 0x40) = &_pl015__f_925;
        *(undefined8 *)(_pl015__module + 0x48) = 0;
        *(undefined8 *)(_pl015__module + 0x98) = 0;
        *(undefined8 *)(_pl015__module + 0xa0) = 0;
        *(undefined8 *)(_pl015__module + 0xa8) = 0;
        *(undefined8 *)(_pl015__module + 0xb0) = 0;
        *(undefined8 *)(_pl015__module + 0xc0) = 0;
        *(undefined8 *)(_pl015__module + 0xb8) = 0;
        *(undefined8 *)(_pl015__module + 200) = 0;
        *(undefined8 *)(_pl015__module + 0xd0) = 0;
        *(undefined8 *)(_pl015__module + 0xd8) = 0;
        *(undefined8 *)(_pl015__module + 0xe0) = 0;
        *(undefined8 *)(_pl015__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc66c;
        _cob_set_cancel(_pl015__module);
        _pl015__b_2 = 0;
        _pl015__b_25 = s_PL015__3_02_11__0000ea3b[0];
        _pl015__b_25_1._0_1_ = s_PL015__3_02_11__0000ea3b[1];
        _pl015__b_25_1._1_1_ = s_PL015__3_02_11__0000ea3b[2];
        _pl015__b_25_1._2_1_ = s_PL015__3_02_11__0000ea3b[3];
        _pl015__b_25_1._3_1_ = s_PL015__3_02_11__0000ea3b[4];
        _pl015__b_25_1._4_1_ = s_PL015__3_02_11__0000ea3b[5];
        _pl015__b_25_1._5_1_ = s_PL015__3_02_11__0000ea3b[6];
        _pl015__b_25_1._6_1_ = s_PL015__3_02_11__0000ea3b[7];
        DAT_00010ea8 = s_PL015__3_02_11__0000ea3b[8];
        DAT_00010ea8_1._0_1_ = s_PL015__3_02_11__0000ea3b[9];
        DAT_00010ea8_1._1_1_ = s_PL015__3_02_11__0000ea3b[10];
        DAT_00010ea8_1._2_1_ = s_PL015__3_02_11__0000ea3b[0xb];
        DAT_00010eac = s_PL015__3_02_11__0000ea3b[0xc];
        DAT_00010eac_1 = s_PL015__3_02_11__0000ea3b[0xd];
        DAT_00010eae = s_PL015__3_02_11__0000ea3b[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6c0;
        _memset(&_pl015__b_26,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6da;
        _memset(&DAT_00010eba,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6f1;
        _memset(&DAT_00010ec1,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc70b;
        _memset(&DAT_00010ec5,0x20,10);
        DAT_00010ecf = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc72c;
        _memset(&DAT_00010ed0,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc742;
        _memset(&_pl015__b_86,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc75c;
        _memset(&DAT_00010f27,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc776;
        _memset(&DAT_00010f29,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc790;
        _memset(&DAT_00010fe3,0,0x2f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc79c;
        _cob_set_packed_zero(&_pl015__f_113);
        local_1250 = 6;
        local_1248 = &DAT_00011018;
        local_1240 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7d5;
        _cob_set_packed_zero(&local_1250);
        local_1250 = 6;
        local_1248 = &DAT_0001101e;
        local_1240 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc80e;
        _cob_set_packed_zero(&local_1250);
        local_1250 = 6;
        local_1248 = &DAT_00011024;
        local_1240 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc847;
        _cob_set_packed_zero(&local_1250);
        local_1250 = 6;
        local_1248 = &DAT_0001102a;
        local_1240 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc880;
        _cob_set_packed_zero(&local_1250);
        local_1250 = 6;
        local_1248 = &DAT_00011030;
        local_1240 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8b9;
        _cob_set_packed_zero(&local_1250);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8c5;
        _cob_set_packed_zero(&_pl015__f_122);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8e2;
        _memset(&DAT_0001103c,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8ff;
        _memset(&DAT_00011040,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc915;
        _memset(&_pl015__b_125,0x20,0x71);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc92d;
        _memcpy(&_pl015__b_132,
                "lpr -r -o \'orientation-requested=3 page-left=36 page-top=24 page-right=24 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc949;
        _memcpy(&DAT_00011145,"Smart_Tank_7300                                 ",0x30);
        DAT_00011175 = s_prt_1_0000eaf2[0];
        DAT_00011175_1._0_1_ = s_prt_1_0000eaf2[1];
        DAT_00011175_1._1_1_ = s_prt_1_0000eaf2[2];
        DAT_00011175_1._2_1_ = s_prt_1_0000eaf2[3];
        DAT_00011175_1._3_1_ = s_prt_1_0000eaf2[4];
        DAT_00011175_1._4_1_ = s_prt_1_0000eaf2[5];
        DAT_00011175_1._5_1_ = s_prt_1_0000eaf2[6];
        DAT_00011175_1._6_1_ = s_prt_1_0000eaf2[7];
        DAT_0001117d = s_prt_1_0000eaf2[8];
        DAT_0001117d_1._0_1_ = s_prt_1_0000eaf2[9];
        DAT_0001117d_1._1_1_ = s_prt_1_0000eaf2[10];
        DAT_0001117d_1._2_1_ = s_prt_1_0000eaf2[0xb];
        DAT_0001117d_1._3_1_ = s_prt_1_0000eaf2[0xc];
        DAT_0001117d_1._4_1_ = s_prt_1_0000eaf2[0xd];
        DAT_0001117d_1._5_1_ = s_prt_1_0000eaf2[0xe];
        DAT_0001117d_1._6_1_ = s_prt_1_0000eaf2[0xf];
        DAT_00011185 = s_prt_1_0000eaf2[0x10];
        DAT_00011185_1._0_1_ = s_prt_1_0000eaf2[0x11];
        DAT_00011185_1._1_1_ = s_prt_1_0000eaf2[0x12];
        DAT_00011185_1._2_1_ = s_prt_1_0000eaf2[0x13];
        DAT_00011185_1._3_1_ = s_prt_1_0000eaf2[0x14];
        DAT_00011185_1._4_1_ = s_prt_1_0000eaf2[0x15];
        DAT_00011185_1._5_1_ = s_prt_1_0000eaf2[0x16];
        DAT_00011185_1._6_1_ = s_prt_1_0000eaf2[0x17];
        _pl015__b_136 = s_prt_1_0000eaf2[0];
        _pl015__b_136_1._0_1_ = s_prt_1_0000eaf2[1];
        _pl015__b_136_1._1_1_ = s_prt_1_0000eaf2[2];
        _pl015__b_136_1._2_1_ = s_prt_1_0000eaf2[3];
        _pl015__b_136_1._3_1_ = s_prt_1_0000eaf2[4];
        _pl015__b_136_1._4_1_ = s_prt_1_0000eaf2[5];
        _pl015__b_136_1._5_1_ = s_prt_1_0000eaf2[6];
        _pl015__b_136_1._6_1_ = s_prt_1_0000eaf2[7];
        DAT_00011198 = s_prt_1_0000eaf2[8];
        DAT_00011198_1._0_1_ = s_prt_1_0000eaf2[9];
        DAT_00011198_1._1_1_ = s_prt_1_0000eaf2[10];
        DAT_00011198_1._2_1_ = s_prt_1_0000eaf2[0xb];
        DAT_00011198_1._3_1_ = s_prt_1_0000eaf2[0xc];
        DAT_00011198_1._4_1_ = s_prt_1_0000eaf2[0xd];
        DAT_00011198_1._5_1_ = s_prt_1_0000eaf2[0xe];
        DAT_00011198_1._6_1_ = s_prt_1_0000eaf2[0xf];
        DAT_000111a0 = s_prt_1_0000eaf2[0x10];
        DAT_000111a0_1._0_1_ = s_prt_1_0000eaf2[0x11];
        DAT_000111a0_1._1_1_ = s_prt_1_0000eaf2[0x12];
        DAT_000111a0_1._2_1_ = s_prt_1_0000eaf2[0x13];
        DAT_000111a0_1._3_1_ = s_prt_1_0000eaf2[0x14];
        DAT_000111a0_1._4_1_ = s_prt_1_0000eaf2[0x15];
        DAT_000111a0_1._5_1_ = s_prt_1_0000eaf2[0x16];
        DAT_000111a0_1._6_1_ = s_prt_1_0000eaf2[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9b3;
        _memset(&_pl015__b_137,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9ca;
        _memset(&DAT_000111ba,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9e0;
        _memset(&_pl015__b_162,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9f7;
        _memset(&DAT_000111c3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca11;
        _memset(&DAT_000111c7,0x30,2);
        DAT_000111c9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca32;
        _memset(&DAT_000111ca,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca4c;
        _memset(&DAT_000111d2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca69;
        _memset(&DAT_000113df,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca86;
        _memset(&DAT_000115ec,0x20,0x16);
        DAT_00011602 = 0x20;
        DAT_00011603 = 0x30;
        DAT_00011604 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcab8;
        _memset(&DAT_00011605,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcad5;
        _memset(&DAT_00011608,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcaf2;
        _memset(&DAT_0001160d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb0f;
        _memset(&DAT_0001180d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb2c;
        _memset(&DAT_00011812,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb49;
        _memset(&DAT_00011852,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb66;
        _memset(&DAT_00011939,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb83;
        _memset(&DAT_0001193b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcba0;
        _memset(&DAT_00011942,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbbd;
        _memset(&DAT_0001194e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbda;
        _memset(&DAT_0001195a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbf7;
        _memset(&DAT_00011966,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc14;
        _memset(&DAT_00011986,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc31;
        _memset(&DAT_000119c6,0x20,5);
        DAT_000119cb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc55;
        _memset(&DAT_000119cc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc6b;
        _memset(&_pl015__b_233,0x20,6);
        DAT_000119e6 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc8c;
        _memset(&DAT_000119e7,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcca3;
        _memset(&DAT_000119ef,0,10);
        DAT_000119f9 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xccc4;
        _memset(&DAT_000119fa,0x20,0x16);
        local_1250 = 5;
        local_1248 = &DAT_00011a10;
        local_1240 = &_a_20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xccfb;
        _cob_set_packed_zero(&local_1250);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd07;
        _cob_set_packed_zero(&_pl015__f_252);
        local_1250 = 5;
        local_1248 = &DAT_00011a1a;
        local_1240 = &_a_20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd3e;
        _cob_set_packed_zero(&local_1250);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd4a;
        _cob_set_packed_zero(&_pl015__f_255);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd56;
        _cob_set_packed_zero(&_pl015__f_256);
        local_1250 = 5;
        local_1248 = &DAT_00011a29;
        local_1240 = &_a_20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd8d;
        _cob_set_packed_zero(&local_1250);
        local_1250 = 5;
        local_1248 = &DAT_00011a2e;
        local_1240 = &_a_20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcdc4;
        _cob_set_packed_zero(&local_1250);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcdd0;
        _cob_set_packed_zero(&_pl015__f_259);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcddc;
        _cob_set_packed_zero(&_pl015__f_260);
        DAT_00011a3d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcdfa;
        _memset(&DAT_00011a3e,0,0xe);
        DAT_00011a4c = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce18;
        _memset(&DAT_00011a4d,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce2e;
        _memset(&_pl015__b_271,0x20,0x11);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce44;
        _memset(&_pl015__b_289,0x30,0x10);
        _pl015__b_298 = 0;
        DAT_00011a91 = 0;
        DAT_00011a92 = 0;
        DAT_00011a93 = 0;
        _DAT_00011a94 = 0;
        _DAT_00011a98 = 0;
        _DAT_00011a9c = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce91;
        _cob_move(&_cob_all_zero,&_pl015__f_307);
        _DAT_00011aa8 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcea7;
        _cob_set_packed_zero(&_pl015__f_309);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xceb3;
        _cob_set_packed_zero(&_pl015__f_310);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcecd;
        _memset(&DAT_00011ab8,0x20,7);
        DAT_00011abf = 0x4e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xceee;
        _memset(&DAT_00011ac0,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 53000;
        _memset(&DAT_00011ac8,0x20,0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf22;
        _memset(&DAT_00011aec,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf3c;
        _memset(&DAT_00011b00,0x30,3);
        DAT_00011b03 = 0;
        DAT_00011b04 = 0;
        DAT_00011b05 = 0;
        DAT_00011b06 = 0;
        DAT_00011b07 = 0;
        DAT_00011b08 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf7c;
        _memset(&_pl015__b_323,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf92;
        _memset(&_pl015__b_476,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcfa8;
        _memset(&_pl015__b_477,0x20,0x16);
        _pl015__b_499 = 0x31;
        DAT_00011b51 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcfd0;
        _memset(&DAT_00011b52,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcfe8;
        _memcpy(&_pl015__b_505,"PL111 Error On Writing Work File. Hit Return To Abort",0x35);
        DAT_00011b95 = s_PL112_Can_t_open_file_0000eb41[0];
        DAT_00011b95_1._0_1_ = s_PL112_Can_t_open_file_0000eb41[1];
        DAT_00011b95_1._1_1_ = s_PL112_Can_t_open_file_0000eb41[2];
        DAT_00011b95_1._2_1_ = s_PL112_Can_t_open_file_0000eb41[3];
        DAT_00011b95_1._3_1_ = s_PL112_Can_t_open_file_0000eb41[4];
        DAT_00011b95_1._4_1_ = s_PL112_Can_t_open_file_0000eb41[5];
        DAT_00011b95_1._5_1_ = s_PL112_Can_t_open_file_0000eb41[6];
        DAT_00011b95_1._6_1_ = s_PL112_Can_t_open_file_0000eb41[7];
        DAT_00011b9d = s_PL112_Can_t_open_file_0000eb41[8];
        DAT_00011b9d_1._0_1_ = s_PL112_Can_t_open_file_0000eb41[9];
        DAT_00011b9d_1._1_1_ = s_PL112_Can_t_open_file_0000eb41[10];
        DAT_00011b9d_1._2_1_ = s_PL112_Can_t_open_file_0000eb41[0xb];
        DAT_00011b9d_1._3_1_ = s_PL112_Can_t_open_file_0000eb41[0xc];
        DAT_00011b9d_1._4_1_ = s_PL112_Can_t_open_file_0000eb41[0xd];
        DAT_00011b9d_1._5_1_ = s_PL112_Can_t_open_file_0000eb41[0xe];
        DAT_00011b9d_1._6_1_ = s_PL112_Can_t_open_file_0000eb41[0xf];
        DAT_00011ba5 = s_PL112_Can_t_open_file_0000eb41[0x10];
        DAT_00011ba5_1._0_1_ = s_PL112_Can_t_open_file_0000eb41[0x11];
        DAT_00011ba5_1._1_1_ = s_PL112_Can_t_open_file_0000eb41[0x12];
        DAT_00011ba5_1._2_1_ = s_PL112_Can_t_open_file_0000eb41[0x13];
        DAT_00011ba9 = s_PL112_Can_t_open_file_0000eb41[0x14];
        DAT_00011baa = s_PL113_Can_t_find_it_0000eb57[0];
        DAT_00011baa_1._0_1_ = s_PL113_Can_t_find_it_0000eb57[1];
        DAT_00011baa_1._1_1_ = s_PL113_Can_t_find_it_0000eb57[2];
        DAT_00011baa_1._2_1_ = s_PL113_Can_t_find_it_0000eb57[3];
        DAT_00011baa_1._3_1_ = s_PL113_Can_t_find_it_0000eb57[4];
        DAT_00011baa_1._4_1_ = s_PL113_Can_t_find_it_0000eb57[5];
        DAT_00011baa_1._5_1_ = s_PL113_Can_t_find_it_0000eb57[6];
        DAT_00011baa_1._6_1_ = s_PL113_Can_t_find_it_0000eb57[7];
        DAT_00011bb2 = s_PL113_Can_t_find_it_0000eb57[8];
        DAT_00011bb2_1._0_1_ = s_PL113_Can_t_find_it_0000eb57[9];
        DAT_00011bb2_1._1_1_ = s_PL113_Can_t_find_it_0000eb57[10];
        DAT_00011bb2_1._2_1_ = s_PL113_Can_t_find_it_0000eb57[0xb];
        DAT_00011bb2_1._3_1_ = s_PL113_Can_t_find_it_0000eb57[0xc];
        DAT_00011bb2_1._4_1_ = s_PL113_Can_t_find_it_0000eb57[0xd];
        DAT_00011bb2_1._5_1_ = s_PL113_Can_t_find_it_0000eb57[0xe];
        DAT_00011bb2_1._6_1_ = s_PL113_Can_t_find_it_0000eb57[0xf];
        DAT_00011bba = s_PL113_Can_t_find_it_0000eb57[0x10];
        DAT_00011bba_1 = s_PL113_Can_t_find_it_0000eb57[0x11];
        DAT_00011bbc = s_PL113_Can_t_find_it_0000eb57[0x12];
        DAT_00011bbd = s_PL114_Record_not_found_0000eb6b[0];
        DAT_00011bbd_1._0_1_ = s_PL114_Record_not_found_0000eb6b[1];
        DAT_00011bbd_1._1_1_ = s_PL114_Record_not_found_0000eb6b[2];
        DAT_00011bbd_1._2_1_ = s_PL114_Record_not_found_0000eb6b[3];
        DAT_00011bbd_1._3_1_ = s_PL114_Record_not_found_0000eb6b[4];
        DAT_00011bbd_1._4_1_ = s_PL114_Record_not_found_0000eb6b[5];
        DAT_00011bbd_1._5_1_ = s_PL114_Record_not_found_0000eb6b[6];
        DAT_00011bbd_1._6_1_ = s_PL114_Record_not_found_0000eb6b[7];
        DAT_00011bc5 = s_PL114_Record_not_found_0000eb6b[8];
        DAT_00011bc5_1._0_1_ = s_PL114_Record_not_found_0000eb6b[9];
        DAT_00011bc5_1._1_1_ = s_PL114_Record_not_found_0000eb6b[10];
        DAT_00011bc5_1._2_1_ = s_PL114_Record_not_found_0000eb6b[0xb];
        DAT_00011bc5_1._3_1_ = s_PL114_Record_not_found_0000eb6b[0xc];
        DAT_00011bc5_1._4_1_ = s_PL114_Record_not_found_0000eb6b[0xd];
        DAT_00011bc5_1._5_1_ = s_PL114_Record_not_found_0000eb6b[0xe];
        DAT_00011bc5_1._6_1_ = s_PL114_Record_not_found_0000eb6b[0xf];
        DAT_00011bcd = s_PL114_Record_not_found_0000eb6b[0x10];
        DAT_00011bcd_1._0_1_ = s_PL114_Record_not_found_0000eb6b[0x11];
        DAT_00011bcd_1._1_1_ = s_PL114_Record_not_found_0000eb6b[0x12];
        DAT_00011bcd_1._2_1_ = s_PL114_Record_not_found_0000eb6b[0x13];
        DAT_00011bd1 = s_PL114_Record_not_found_0000eb6b[0x14];
        DAT_00011bd1_1 = s_PL114_Record_not_found_0000eb6b[0x15];
        DAT_00011bd3 = s_PL115_Error_On_Rewrite_0000eb82[0];
        DAT_00011bd3_1._0_1_ = s_PL115_Error_On_Rewrite_0000eb82[1];
        DAT_00011bd3_1._1_1_ = s_PL115_Error_On_Rewrite_0000eb82[2];
        DAT_00011bd3_1._2_1_ = s_PL115_Error_On_Rewrite_0000eb82[3];
        DAT_00011bd3_1._3_1_ = s_PL115_Error_On_Rewrite_0000eb82[4];
        DAT_00011bd3_1._4_1_ = s_PL115_Error_On_Rewrite_0000eb82[5];
        DAT_00011bd3_1._5_1_ = s_PL115_Error_On_Rewrite_0000eb82[6];
        DAT_00011bd3_1._6_1_ = s_PL115_Error_On_Rewrite_0000eb82[7];
        DAT_00011bdb = s_PL115_Error_On_Rewrite_0000eb82[8];
        DAT_00011bdb_1._0_1_ = s_PL115_Error_On_Rewrite_0000eb82[9];
        DAT_00011bdb_1._1_1_ = s_PL115_Error_On_Rewrite_0000eb82[10];
        DAT_00011bdb_1._2_1_ = s_PL115_Error_On_Rewrite_0000eb82[0xb];
        DAT_00011bdb_1._3_1_ = s_PL115_Error_On_Rewrite_0000eb82[0xc];
        DAT_00011bdb_1._4_1_ = s_PL115_Error_On_Rewrite_0000eb82[0xd];
        DAT_00011bdb_1._5_1_ = s_PL115_Error_On_Rewrite_0000eb82[0xe];
        DAT_00011bdb_1._6_1_ = s_PL115_Error_On_Rewrite_0000eb82[0xf];
        DAT_00011be3 = s_PL115_Error_On_Rewrite_0000eb82[0x10];
        DAT_00011be3_1._0_1_ = s_PL115_Error_On_Rewrite_0000eb82[0x11];
        DAT_00011be3_1._1_1_ = s_PL115_Error_On_Rewrite_0000eb82[0x12];
        DAT_00011be3_1._2_1_ = s_PL115_Error_On_Rewrite_0000eb82[0x13];
        DAT_00011be7 = s_PL115_Error_On_Rewrite_0000eb82[0x14];
        DAT_00011be7_1 = s_PL115_Error_On_Rewrite_0000eb82[0x15];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0dd;
        _memcpy(&DAT_00011be9,"PL116 Note: and hit return to continue",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0fc;
        _memcpy(&DAT_00011c0f,"PL117 No Work File Created..No Data",0x23);
        DAT_00011c32 = s_PL118_Work_file_Created_0000ebe4[0];
        DAT_00011c32_1._0_1_ = s_PL118_Work_file_Created_0000ebe4[1];
        DAT_00011c32_1._1_1_ = s_PL118_Work_file_Created_0000ebe4[2];
        DAT_00011c32_1._2_1_ = s_PL118_Work_file_Created_0000ebe4[3];
        DAT_00011c32_1._3_1_ = s_PL118_Work_file_Created_0000ebe4[4];
        DAT_00011c32_1._4_1_ = s_PL118_Work_file_Created_0000ebe4[5];
        DAT_00011c32_1._5_1_ = s_PL118_Work_file_Created_0000ebe4[6];
        DAT_00011c32_1._6_1_ = s_PL118_Work_file_Created_0000ebe4[7];
        DAT_00011c3a = s_PL118_Work_file_Created_0000ebe4[8];
        DAT_00011c3a_1._0_1_ = s_PL118_Work_file_Created_0000ebe4[9];
        DAT_00011c3a_1._1_1_ = s_PL118_Work_file_Created_0000ebe4[10];
        DAT_00011c3a_1._2_1_ = s_PL118_Work_file_Created_0000ebe4[0xb];
        DAT_00011c3a_1._3_1_ = s_PL118_Work_file_Created_0000ebe4[0xc];
        DAT_00011c3a_1._4_1_ = s_PL118_Work_file_Created_0000ebe4[0xd];
        DAT_00011c3a_1._5_1_ = s_PL118_Work_file_Created_0000ebe4[0xe];
        DAT_00011c3a_1._6_1_ = s_PL118_Work_file_Created_0000ebe4[0xf];
        DAT_00011c42 = s_PL118_Work_file_Created_0000ebe4[0x10];
        DAT_00011c42_1._0_1_ = s_PL118_Work_file_Created_0000ebe4[0x11];
        DAT_00011c42_1._1_1_ = s_PL118_Work_file_Created_0000ebe4[0x12];
        DAT_00011c42_1._2_1_ = s_PL118_Work_file_Created_0000ebe4[0x13];
        DAT_00011c46 = s_PL118_Work_file_Created_0000ebe4[0x14];
        DAT_00011c46_1 = s_PL118_Work_file_Created_0000ebe4[0x15];
        DAT_00011c48 = s_PL118_Work_file_Created_0000ebe4[0x16];
        DAT_00011c49 = s_PL119_Only_on_invoices_0000ebfc[0];
        DAT_00011c49_1._0_1_ = s_PL119_Only_on_invoices_0000ebfc[1];
        DAT_00011c49_1._1_1_ = s_PL119_Only_on_invoices_0000ebfc[2];
        DAT_00011c49_1._2_1_ = s_PL119_Only_on_invoices_0000ebfc[3];
        DAT_00011c49_1._3_1_ = s_PL119_Only_on_invoices_0000ebfc[4];
        DAT_00011c49_1._4_1_ = s_PL119_Only_on_invoices_0000ebfc[5];
        DAT_00011c49_1._5_1_ = s_PL119_Only_on_invoices_0000ebfc[6];
        DAT_00011c49_1._6_1_ = s_PL119_Only_on_invoices_0000ebfc[7];
        DAT_00011c51 = s_PL119_Only_on_invoices_0000ebfc[8];
        DAT_00011c51_1._0_1_ = s_PL119_Only_on_invoices_0000ebfc[9];
        DAT_00011c51_1._1_1_ = s_PL119_Only_on_invoices_0000ebfc[10];
        DAT_00011c51_1._2_1_ = s_PL119_Only_on_invoices_0000ebfc[0xb];
        DAT_00011c51_1._3_1_ = s_PL119_Only_on_invoices_0000ebfc[0xc];
        DAT_00011c51_1._4_1_ = s_PL119_Only_on_invoices_0000ebfc[0xd];
        DAT_00011c51_1._5_1_ = s_PL119_Only_on_invoices_0000ebfc[0xe];
        DAT_00011c51_1._6_1_ = s_PL119_Only_on_invoices_0000ebfc[0xf];
        DAT_00011c59 = s_PL119_Only_on_invoices_0000ebfc[0x10];
        DAT_00011c59_1._0_1_ = s_PL119_Only_on_invoices_0000ebfc[0x11];
        DAT_00011c59_1._1_1_ = s_PL119_Only_on_invoices_0000ebfc[0x12];
        DAT_00011c59_1._2_1_ = s_PL119_Only_on_invoices_0000ebfc[0x13];
        DAT_00011c5d = s_PL119_Only_on_invoices_0000ebfc[0x14];
        DAT_00011c5d_1 = s_PL119_Only_on_invoices_0000ebfc[0x15];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd193;
        _memcpy(&DAT_00011c5f,"PL120 Purchase Transactions Not Posted",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1a9;
        _memset(&_pl015__b_516,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1b5;
        _cob_set_packed_zero(&_pl015__f_518);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1c1;
        _cob_set_packed_zero(&_pl015__f_519);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1cd;
        _cob_set_packed_zero(&_pl015__f_520);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1d9;
        _cob_set_packed_zero(&_pl015__f_521);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1e5;
        _cob_set_packed_zero(&_pl015__f_522);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1fb;
        _memset(&_pl015__b_523,0x20,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd215;
        _memset(&DAT_00011cd0,0x20,0xd);
        DAT_00011cdd = s_Purchase_Ledger_Enquiry_0000ec3a[0];
        DAT_00011cdd_1._0_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[1];
        DAT_00011cdd_1._1_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[2];
        DAT_00011cdd_1._2_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[3];
        DAT_00011cdd_1._3_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[4];
        DAT_00011cdd_1._4_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[5];
        DAT_00011cdd_1._5_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[6];
        DAT_00011cdd_1._6_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[7];
        DAT_00011ce5 = s_Purchase_Ledger_Enquiry_0000ec3a[8];
        DAT_00011ce5_1._0_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[9];
        DAT_00011ce5_1._1_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[10];
        DAT_00011ce5_1._2_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[0xb];
        DAT_00011ce5_1._3_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[0xc];
        DAT_00011ce5_1._4_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[0xd];
        DAT_00011ce5_1._5_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[0xe];
        DAT_00011ce5_1._6_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[0xf];
        DAT_00011ced = s_Purchase_Ledger_Enquiry_0000ec3a[0x10];
        DAT_00011ced_1._0_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[0x11];
        DAT_00011ced_1._1_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[0x12];
        DAT_00011ced_1._2_1_ = s_Purchase_Ledger_Enquiry_0000ec3a[0x13];
        DAT_00011cf1 = s_Purchase_Ledger_Enquiry_0000ec3a[0x14];
        DAT_00011cf1_1 = s_Purchase_Ledger_Enquiry_0000ec3a[0x15];
        DAT_00011cf3 = s_Purchase_Ledger_Enquiry_0000ec3a[0x16];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd271;
        _memset(&DAT_00011cf4,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd28b;
        _memset(&DAT_00011d06,0x20,10);
        _pl015__b_529 = s_Supplier__0000ec52[0];
        _pl015__b_529_1._0_1_ = s_Supplier__0000ec52[1];
        _pl015__b_529_1._1_1_ = s_Supplier__0000ec52[2];
        _pl015__b_529_1._2_1_ = s_Supplier__0000ec52[3];
        _pl015__b_529_1._3_1_ = s_Supplier__0000ec52[4];
        _pl015__b_529_1._4_1_ = s_Supplier__0000ec52[5];
        _pl015__b_529_1._5_1_ = s_Supplier__0000ec52[6];
        _pl015__b_529_1._6_1_ = s_Supplier__0000ec52[7];
        DAT_00011d18 = s_Supplier__0000ec52[8];
        DAT_00011d18_1 = s_Supplier__0000ec52[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd2c1;
        _memset(&DAT_00011d1a,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd2db;
        _memset(&DAT_00011d38,0x2a,0x28);
        _pl015__b_535 = s_Address___0000ec5d[0];
        _pl015__b_535_1._0_1_ = s_Address___0000ec5d[1];
        _pl015__b_535_1._1_1_ = s_Address___0000ec5d[2];
        _pl015__b_535_1._2_1_ = s_Address___0000ec5d[3];
        _pl015__b_535_1._3_1_ = s_Address___0000ec5d[4];
        _pl015__b_535_1._4_1_ = s_Address___0000ec5d[5];
        _pl015__b_535_1._5_1_ = s_Address___0000ec5d[6];
        _pl015__b_535_1._6_1_ = s_Address___0000ec5d[7];
        DAT_00011d68 = s_Address___0000ec5d[8];
        DAT_00011d68_1 = s_Address___0000ec5d[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd311;
        _memset(&DAT_00011d6a,0x20,0x1e);
        DAT_00011d88 = s___A_C_No___0000ec68[0];
        DAT_00011d88_1._0_1_ = s___A_C_No___0000ec68[1];
        DAT_00011d88_1._1_1_ = s___A_C_No___0000ec68[2];
        DAT_00011d88_1._2_1_ = s___A_C_No___0000ec68[3];
        DAT_00011d88_1._3_1_ = s___A_C_No___0000ec68[4];
        DAT_00011d88_1._4_1_ = s___A_C_No___0000ec68[5];
        DAT_00011d88_1._5_1_ = s___A_C_No___0000ec68[6];
        DAT_00011d88_1._6_1_ = s___A_C_No___0000ec68[7];
        DAT_00011d90 = s___A_C_No___0000ec68[8];
        DAT_00011d90_1 = s___A_C_No___0000ec68[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd347;
        _memset(&DAT_00011d92,0x20,7);
        DAT_00011d99 = 0x5d;
        DAT_00011d9a = s__Balance___0000ec73[0];
        DAT_00011d9a_1._0_1_ = s__Balance___0000ec73[1];
        DAT_00011d9a_1._1_1_ = s__Balance___0000ec73[2];
        DAT_00011d9a_1._2_1_ = s__Balance___0000ec73[3];
        DAT_00011d9a_1._3_1_ = s__Balance___0000ec73[4];
        DAT_00011d9a_1._4_1_ = s__Balance___0000ec73[5];
        DAT_00011d9a_1._5_1_ = s__Balance___0000ec73[6];
        DAT_00011d9a_1._6_1_ = s__Balance___0000ec73[7];
        DAT_00011da2 = s__Balance___0000ec73[8];
        DAT_00011da2_1 = s__Balance___0000ec73[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd37d;
        _cob_move(&_cob_all_zero,&_pl015__f_544);
        DAT_00011dae = s____0000ec7e[0];
        DAT_00011dae_1 = s____0000ec7e[1];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd3a1;
        _memset(&_pl015__b_546,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd3bb;
        _memset(&DAT_00011dba,0x20,0x1e);
        DAT_00011dd8 = s___Ytd___0000ec81[0];
        DAT_00011dd8_1._0_1_ = s___Ytd___0000ec81[1];
        DAT_00011dd8_1._1_1_ = s___Ytd___0000ec81[2];
        DAT_00011dd8_1._2_1_ = s___Ytd___0000ec81[3];
        DAT_00011dd8_1._3_1_ = s___Ytd___0000ec81[4];
        DAT_00011dd8_1._4_1_ = s___Ytd___0000ec81[5];
        DAT_00011dd8_1._5_1_ = s___Ytd___0000ec81[6];
        DAT_00011dd8_1._6_1_ = s___Ytd___0000ec81[7];
        DAT_00011de0 = s___Ytd___0000ec81[8];
        DAT_00011de0_1 = s___Ytd___0000ec81[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd3ea;
        _cob_move(&_cob_all_zero,&_pl015__f_552);
        DAT_00011de9 = s___Unapplied__0000ec8c[0];
        DAT_00011de9_1._0_1_ = s___Unapplied__0000ec8c[1];
        DAT_00011de9_1._1_1_ = s___Unapplied__0000ec8c[2];
        DAT_00011de9_1._2_1_ = s___Unapplied__0000ec8c[3];
        DAT_00011de9_1._3_1_ = s___Unapplied__0000ec8c[4];
        DAT_00011de9_1._4_1_ = s___Unapplied__0000ec8c[5];
        DAT_00011de9_1._5_1_ = s___Unapplied__0000ec8c[6];
        DAT_00011de9_1._6_1_ = s___Unapplied__0000ec8c[7];
        DAT_00011df1 = s___Unapplied__0000ec8c[8];
        DAT_00011df1_1._0_1_ = s___Unapplied__0000ec8c[9];
        DAT_00011df1_1._1_1_ = s___Unapplied__0000ec8c[10];
        DAT_00011df1_1._2_1_ = s___Unapplied__0000ec8c[0xb];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd417;
        _cob_move(&_cob_all_zero,&_pl015__f_554);
        DAT_00011dfe = s____0000ec7e[0];
        DAT_00011dfe_1 = s____0000ec7e[1];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd43b;
        _memset(&_pl015__b_556,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd455;
        _memset(&DAT_00011e0a,0x20,0x1e);
        DAT_00011e28 = s___Credit___0000ec99[0];
        DAT_00011e28_1._0_1_ = s___Credit___0000ec99[1];
        DAT_00011e28_1._1_1_ = s___Credit___0000ec99[2];
        DAT_00011e28_1._2_1_ = s___Credit___0000ec99[3];
        DAT_00011e28_1._3_1_ = s___Credit___0000ec99[4];
        DAT_00011e28_1._4_1_ = s___Credit___0000ec99[5];
        DAT_00011e28_1._5_1_ = s___Credit___0000ec99[6];
        DAT_00011e28_1._6_1_ = s___Credit___0000ec99[7];
        DAT_00011e30 = s___Credit___0000ec99[8];
        DAT_00011e30_1 = s___Credit___0000ec99[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd484;
        _cob_move(&_cob_all_zero,&_pl015__f_562);
        DAT_00011e39 = s___Unposted__0000eca4[0];
        DAT_00011e39_1._0_1_ = s___Unposted__0000eca4[1];
        DAT_00011e39_1._1_1_ = s___Unposted__0000eca4[2];
        DAT_00011e39_1._2_1_ = s___Unposted__0000eca4[3];
        DAT_00011e39_1._3_1_ = s___Unposted__0000eca4[4];
        DAT_00011e39_1._4_1_ = s___Unposted__0000eca4[5];
        DAT_00011e39_1._5_1_ = s___Unposted__0000eca4[6];
        DAT_00011e39_1._6_1_ = s___Unposted__0000eca4[7];
        DAT_00011e41 = s___Unposted__0000eca4[8];
        DAT_00011e41_1 = s___Unposted__0000eca4[9];
        DAT_00011e43 = s___Unposted__0000eca4[10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4bf;
        _cob_move(&_cob_all_zero,&_pl015__f_564);
        DAT_00011e4e = s____0000ec7e[0];
        DAT_00011e4e_1 = s____0000ec7e[1];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4e3;
        _memset(&_pl015__b_566,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4fd;
        _memset(&DAT_00011e5a,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd517;
        _memset(&DAT_00011e78,0x2a,0x28);
        _pl015__b_572 = 0x20;
        DAT_00011ea1 = s_Number_0000ecb0[0];
        DAT_00011ea1_1._0_1_ = s_Number_0000ecb0[1];
        DAT_00011ea1_1._1_1_ = s_Number_0000ecb0[2];
        DAT_00011ea1_1._2_1_ = s_Number_0000ecb0[3];
        DAT_00011ea5 = s_Number_0000ecb0[4];
        DAT_00011ea5_1 = s_Number_0000ecb0[5];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd552;
        _memset(&DAT_00011ea7,0x20,7);
        DAT_00011eae = s_Date_0000ecb7[0];
        DAT_00011eae_1._0_1_ = s_Date_0000ecb7[1];
        DAT_00011eae_1._1_1_ = s_Date_0000ecb7[2];
        DAT_00011eae_1._2_1_ = s_Date_0000ecb7[3];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd578;
        _memset(&DAT_00011eb2,0x20,7);
        DAT_00011eb9 = s_Description_0000ecbc[0];
        DAT_00011eb9_1._0_1_ = s_Description_0000ecbc[1];
        DAT_00011eb9_1._1_1_ = s_Description_0000ecbc[2];
        DAT_00011eb9_1._2_1_ = s_Description_0000ecbc[3];
        DAT_00011eb9_1._3_1_ = s_Description_0000ecbc[4];
        DAT_00011eb9_1._4_1_ = s_Description_0000ecbc[5];
        DAT_00011eb9_1._5_1_ = s_Description_0000ecbc[6];
        DAT_00011eb9_1._6_1_ = s_Description_0000ecbc[7];
        DAT_00011ec1 = s_Description_0000ecbc[8];
        DAT_00011ec1_1 = s_Description_0000ecbc[9];
        DAT_00011ec3 = s_Description_0000ecbc[10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5ba;
        _memset(&DAT_00011ec4,0x20,10);
        DAT_00011ece = s_Invoiced_0000ecc8[0];
        DAT_00011ece_1._0_1_ = s_Invoiced_0000ecc8[1];
        DAT_00011ece_1._1_1_ = s_Invoiced_0000ecc8[2];
        DAT_00011ece_1._2_1_ = s_Invoiced_0000ecc8[3];
        DAT_00011ece_1._3_1_ = s_Invoiced_0000ecc8[4];
        DAT_00011ece_1._4_1_ = s_Invoiced_0000ecc8[5];
        DAT_00011ece_1._5_1_ = s_Invoiced_0000ecc8[6];
        DAT_00011ece_1._6_1_ = s_Invoiced_0000ecc8[7];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5e2;
        _memset(&DAT_00011ed6,0x20,8);
        DAT_00011ede = s_Paid_0000ecd1[0];
        DAT_00011ede_1._0_1_ = s_Paid_0000ecd1[1];
        DAT_00011ede_1._1_1_ = s_Paid_0000ecd1[2];
        DAT_00011ede_1._2_1_ = s_Paid_0000ecd1[3];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd608;
        _memset(&DAT_00011ee2,0x20,5);
        DAT_00011ee7 = s_Balance_0000ecd6[0];
        DAT_00011ee7_1._0_1_ = s_Balance_0000ecd6[1];
        DAT_00011ee7_1._1_1_ = s_Balance_0000ecd6[2];
        DAT_00011ee7_1._2_1_ = s_Balance_0000ecd6[3];
        DAT_00011eeb = s_Balance_0000ecd6[4];
        DAT_00011eeb_1 = s_Balance_0000ecd6[5];
        DAT_00011eed = s_Balance_0000ecd6[6];
        local_1250 = 8;
        local_1248 = &_pl015__b_585;
        local_1240 = &_a_18;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd668;
        _cob_move(&_cob_all_zero,&local_1250);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd682;
        _memset(&DAT_00011ef8,0x20,0x24);
        local_1250 = 0xc;
        local_1248 = &DAT_00011f1c;
        local_1240 = &_a_23;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6c0;
        _cob_move(&_cob_all_zero,&local_1250);
        local_1250 = 0xc;
        local_1248 = &DAT_00011f28;
        local_1240 = &_a_23;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6fe;
        _cob_move(&_cob_all_zero,&local_1250);
        local_1250 = 0xc;
        local_1248 = &DAT_00011f34;
        local_1240 = &_a_23;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd73c;
        _cob_move(&_cob_all_zero,&local_1250);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd76d;
        ___memcpy_chk(&DAT_00011f40,&_pl015__b_585,0x50,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd793;
        ___memcpy_chk(&DAT_00011f90,&_pl015__b_585,0xa0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7b9;
        ___memcpy_chk(&DAT_00012030,&_pl015__b_585,0x140,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7df;
        ___memcpy_chk(&DAT_00012170,&_pl015__b_585,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd805;
        ___memcpy_chk(&DAT_000123f0,&_pl015__b_585,0x500,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd82b;
        ___memcpy_chk(&DAT_000128f0,&_pl015__b_585,0xa00,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd851;
        ___memcpy_chk(&DAT_000132f0,&_pl015__b_585,0xb40,0xffffffffffffffff);
        _pl015__b_596 = s_Total_Outstanding_0000ecde[0];
        _pl015__b_596_1._0_1_ = s_Total_Outstanding_0000ecde[1];
        _pl015__b_596_1._1_1_ = s_Total_Outstanding_0000ecde[2];
        _pl015__b_596_1._2_1_ = s_Total_Outstanding_0000ecde[3];
        _pl015__b_596_1._3_1_ = s_Total_Outstanding_0000ecde[4];
        _pl015__b_596_1._4_1_ = s_Total_Outstanding_0000ecde[5];
        _pl015__b_596_1._5_1_ = s_Total_Outstanding_0000ecde[6];
        _pl015__b_596_1._6_1_ = s_Total_Outstanding_0000ecde[7];
        DAT_00013e38 = s_Total_Outstanding_0000ecde[8];
        DAT_00013e38_1._0_1_ = s_Total_Outstanding_0000ecde[9];
        DAT_00013e38_1._1_1_ = s_Total_Outstanding_0000ecde[10];
        DAT_00013e38_1._2_1_ = s_Total_Outstanding_0000ecde[0xb];
        DAT_00013e38_1._3_1_ = s_Total_Outstanding_0000ecde[0xc];
        DAT_00013e38_1._4_1_ = s_Total_Outstanding_0000ecde[0xd];
        DAT_00013e38_1._5_1_ = s_Total_Outstanding_0000ecde[0xe];
        DAT_00013e38_1._6_1_ = s_Total_Outstanding_0000ecde[0xf];
        DAT_00013e40 = s_Total_Outstanding_0000ecde[0x10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd893;
        _memset(&DAT_00013e41,0x20,10);
        DAT_00013e4b = s_Current_0000ecf0[0];
        DAT_00013e4b_1._0_1_ = s_Current_0000ecf0[1];
        DAT_00013e4b_1._1_1_ = s_Current_0000ecf0[2];
        DAT_00013e4b_1._2_1_ = s_Current_0000ecf0[3];
        DAT_00013e4f = s_Current_0000ecf0[4];
        DAT_00013e4f_1 = s_Current_0000ecf0[5];
        DAT_00013e51 = s_Current_0000ecf0[6];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8d3;
        _memset(&DAT_00013e52,0x20,0xb);
        DAT_00013e5d = s_30_0000ecf8[0];
        DAT_00013e5d_1 = s_30_0000ecf8[1];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8fb;
        _memset(&DAT_00013e5f,0x20,0xd);
        DAT_00013e6c = s_60_0000ecfb[0];
        DAT_00013e6c_1 = s_60_0000ecfb[1];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd923;
        _memset(&DAT_00013e6e,0x20,0xc);
        DAT_00013e7a = s_90__0000ecfe[0];
        DAT_00013e7a_1 = s_90__0000ecfe[1];
        DAT_00013e7c = s_90__0000ecfe[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd953;
        _memset(&_pl015__b_606,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd966;
        _cob_move(&_cob_all_zero,&_pl015__f_608);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd979;
        _cob_move(&_cob_all_zero,&_pl015__f_609);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd98c;
        _cob_move(&_cob_all_zero,&_pl015__f_610);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd99f;
        _cob_move(&_cob_all_zero,&_pl015__f_611);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9b2;
        _cob_move(&_cob_all_zero,&_pl015__f_612);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9c8;
        _memset(&_pl015__b_925,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9dc;
        _cob_file_malloc(&_pl015__h_PRINT_FILE,0,0);
        *_pl015__h_PRINT_FILE = "print-file";
        _pl015__h_PRINT_FILE[1] = &_pl015__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda15;
        _memset(&_pl015__h_PRINT_FILE_status,0x30,2);
        _pl015__h_PRINT_FILE[2] = &_c_62;
        _pl015__h_PRINT_FILE[3] = &_pl015__f_24;
        _pl015__h_PRINT_FILE[4] = 0;
        _pl015__h_PRINT_FILE[10] = 0;
        _pl015__h_PRINT_FILE[0xb] = 0x50;
        _pl015__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl015__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl015__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl015__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl015__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl015__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl015__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl015__h_PRINT_FILE + 0xf) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdadc;
        _cob_file_malloc(&_pl015__h_WORK_FILE,&_pl015__k_WORK_FILE,1,0);
        *_pl015__k_WORK_FILE = &_pl015__f_18;
        *(undefined4 *)((long)_pl015__k_WORK_FILE + 0xc) = 0;
        *(undefined4 *)((long)_pl015__k_WORK_FILE + 0x1c) = 0;
        *_pl015__h_WORK_FILE = "work-file";
        _pl015__h_WORK_FILE[1] = &_pl015__h_WORK_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb42;
        _memset(&_pl015__h_WORK_FILE_status,0x30,2);
        _DAT_00010c88 = &UNK_00002db8 + local_1220;
        _pl015__h_WORK_FILE[2] = &_pl015__f_903;
        _pl015__h_WORK_FILE[3] = &_pl015__f_22;
        _pl015__h_WORK_FILE[4] = 0;
        _pl015__h_WORK_FILE[10] = 0x11;
        _pl015__h_WORK_FILE[0xb] = 0x11;
        _pl015__h_WORK_FILE[6] = 0;
        *(undefined1 *)((long)_pl015__h_WORK_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_pl015__h_WORK_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_pl015__h_WORK_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl015__h_WORK_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl015__h_WORK_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl015__h_WORK_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl015__h_WORK_FILE + 0xf) = 1;
        _dc_8 = &_kc_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc1d;
        _cob_decimal_init(&_kc_8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc30;
        _cob_decimal_set_field(_dc_8,&_c_8);
        _dc_7 = &_kc_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc4a;
        _cob_decimal_init(&_kc_7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc5d;
        _cob_decimal_set_field(_dc_7,&_c_7);
        _dc_6 = &_kc_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc77;
        _cob_decimal_init(&_kc_6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc8a;
        _cob_decimal_set_field(_dc_6,&_c_6);
        _dc_5 = &_kc_5;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdca4;
        _cob_decimal_init(&_kc_5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdcb7;
        _cob_decimal_set_field(_dc_5,&_c_5);
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdcd1;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdce4;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdcfe;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd11;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd2b;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd3e;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd58;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd6b;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _pl015__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_1230,&local_1238);
      *(int *)(_pl015__module + 0x60) = *(int *)(_pl015__module + 0x60) + 1;
      __pl015__last_b_613 = local_1208;
      __pl015__last_b_621 = local_1210;
      __pl015__last_b_924 = local_1218;
      __pl015__last_b_879 = local_1220;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x965;
      _cob_screen_line_col(&_pl015__f_316,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x981;
      iVar6 = _cob_cmp_numdisp(&DAT_00011b00,3,0x18,0);
      if (iVar6 < 0) {
        DAT_00011b00 = s_024_0000e8e6[0];
        DAT_00011b00_1 = s_024_0000e8e6[1];
        DAT_00011b02 = s_024_0000e8e6[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b3;
        _cob_move(&_c_9,&_pl015__f_317);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c8;
        _cob_move(&_pl015__f_316,&_pl015__f_317);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9dd;
      _cob_decimal_set_ullint(local_1230,DAT_00011b03);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9f0;
      _cob_decimal_sub(local_1230,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa0b;
      _cob_decimal_get_field(local_1230,&_pl015__f_318);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa20;
      _cob_decimal_set_ullint(local_1230,DAT_00011b03);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa33;
      _cob_decimal_sub(local_1230,_dc_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa4c;
      _cob_decimal_get_field(local_1230,&_pl015__f_319,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa61;
      _cob_decimal_set_ullint(local_1230,DAT_00011b03);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa74;
      _cob_decimal_sub(local_1230,_dc_3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa8d;
      _cob_decimal_get_field(local_1230,&_pl015__f_320,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xaa2;
      _cob_decimal_set_ullint(local_1230,DAT_00011b03);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xab5;
      _cob_decimal_sub(local_1230,_dc_4);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xace;
      _cob_decimal_get_field(local_1230,&_pl015__f_321,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xae3;
      _cob_decimal_set_ullint(local_1230,DAT_00011b03);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xaf6;
      _cob_decimal_sub(local_1230,_dc_5);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb0f;
      _cob_decimal_get_field(local_1230,&_pl015__f_322,0);
      local_1258 = &local_1018;
      local_1010 = 0x3b;
      local_1018 = (code *)&LAB_00000b61;
      _DAT_00011b3c = *local_1218;
      DAT_00011b44 = *(undefined2 *)(local_1218 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x52ec;
      iVar6 = _cob_cmp_numdisp(local_1210 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1210 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x531c;
      iVar6 = _cob_cmp_numdisp(local_1210 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x5345;
        iVar6 = _cob_cmp_numdisp(local_1210 + 0x147,1,2,0);
        uVar3 = _DAT_00011b3c;
        if (iVar6 == 0) {
          uVar2 = DAT_00011b3c;
          _pl015__b_477 = DAT_00011b3c;
          uVar5 = DAT_00011b3f;
          _DAT_00011b3c = CONCAT62(DAT_00011b3c_2,uVar5);
          uVar4 = _DAT_00011b3c;
          _DAT_00011b41 = SUB83(uVar3,5);
          _DAT_00011b3c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_00011b3c =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000e964._0_8_,4),*(undefined4 *)((long)local_1218 + 6));
          uVar3 = _DAT_00011b3c;
          DAT_00011b3c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000e964._0_8_,7);
          _DAT_00011b3c = (undefined5)uVar3;
          _DAT_00011b3c = CONCAT25(*(undefined2 *)((long)local_1218 + 3),_DAT_00011b3c);
          DAT_00011b44 = *(undefined2 *)local_1218;
        }
      }
      if (local_1010 == 0x3b) {
        local_1270 = local_1018;
      }
      else {
        while( true ) {
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_28 = &_pl015__f_879;
          local_20 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 4;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas000 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x54e2;
            _pl015__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x550e;
          _pl015__b_2 = (*_pl015__call_acas000)(local_1210,&_pl015__b_162,local_1220,&_pl015__b_499)
          ;
          if (*(int *)(local_1258 + 1) == 0x40) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_287;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas004 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x563b;
            _pl015__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5672;
          _pl015__b_2 = (*_pl015__call_acas004)
                                  (local_1210,0x11a6f,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x41) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_275;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas005 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x579f;
            _pl015__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x57d6;
          _pl015__b_2 = (*_pl015__call_acas005)
                                  (local_1210,0x11a63,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x42) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_276;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas006 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5903;
            _pl015__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x593a;
          _pl015__b_2 = (*_pl015__call_acas006)
                                  (local_1210,0x11a64,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x43) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_277;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas007 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5a67;
            _pl015__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5a9e;
          _pl015__b_2 = (*_pl015__call_acas007)
                                  (local_1210,0x11a65,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x44) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_278;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas008 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5bcb;
            _pl015__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5c02;
          _pl015__b_2 = (*_pl015__call_acas008)
                                  (local_1210,0x11a66,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x45) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_279;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas010 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5d2f;
            _pl015__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5d66;
          _pl015__b_2 = (*_pl015__call_acas010)
                                  (local_1210,0x11a67,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x46) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_280;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas011 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5e8c;
            _pl015__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5ec3;
          _pl015__b_2 = (*_pl015__call_acas011)
                                  (local_1210,0x11a68,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x47) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_281;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas012 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5ff0;
            _pl015__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6027;
          _pl015__b_2 = (*_pl015__call_acas012)
                                  (local_1210,0x11a69,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x48) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_282;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas013 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6154;
            _pl015__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x618b;
          _pl015__b_2 = (*_pl015__call_acas013)
                                  (local_1210,0x11a6a,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x49) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_283;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas014 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x62b8;
            _pl015__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x62ef;
          _pl015__b_2 = (*_pl015__call_acas014)
                                  (local_1210,0x11a6b,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x4a) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_284;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas015 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x641c;
            _pl015__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6453;
          _pl015__b_2 = (*_pl015__call_acas015)
                                  (local_1210,0x11a6c,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x4b) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_287;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas016 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6580;
            _pl015__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x65b7;
          _pl015__b_2 = (*_pl015__call_acas016)
                                  (local_1210,0x11a6f,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x4c) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_285;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas017 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x66e4;
            _pl015__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x671b;
          _pl015__b_2 = (*_pl015__call_acas017)
                                  (local_1210,0x11a6d,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x4d) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_288;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas019 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6848;
            _pl015__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x687f;
          _pl015__b_2 = (*_pl015__call_acas019)
                                  (local_1210,0x11a70,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x4e) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_86;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas022 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x69ac;
            _pl015__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x69df;
          _pl015__b_2 = (*_pl015__call_acas022)
                                  (local_1210,&_pl015__b_86,&_pl015__b_162,local_1220,&_pl015__b_499
                                  );
          if (*(int *)(local_1258 + 1) == 0x4f) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_285;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas023 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6b0c;
            _pl015__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6b43;
          _pl015__b_2 = (*_pl015__call_acas023)
                                  (local_1210,0x11a6d,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x50) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_26;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas026 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6c70;
            _pl015__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6ca3;
          _pl015__b_2 = (*_pl015__call_acas026)
                                  (local_1210,&_pl015__b_26,&_pl015__b_162,local_1220,&_pl015__b_499
                                  );
          if (*(int *)(local_1258 + 1) == 0x51) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_125;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas029 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6dd0;
            _pl015__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6e03;
          _pl015__b_2 = (*_pl015__call_acas029)
                                  (local_1210,&_pl015__b_125,&_pl015__b_162,local_1220,
                                   &_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x52) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_26;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas030 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6f30;
            _pl015__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6f63;
          _pl015__b_2 = (*_pl015__call_acas030)
                                  (local_1210,&_pl015__b_26,&_pl015__b_162,local_1220,&_pl015__b_499
                                  );
          if (*(int *)(local_1258 + 1) == 0x53) {
            local_1270 = *local_1258;
            goto LAB_0000e04c;
          }
          DAT_00011603 = 0x31;
          _DAT_00010c40 = local_1210;
          local_38 = &_pl015__f_621;
          local_30 = &_pl015__f_286;
          local_28 = &_pl015__f_162;
          _DAT_00010c70 = local_1220;
          local_20 = &_pl015__f_879;
          local_18 = &_pl015__f_499;
          *(undefined4 *)(local_1228 + 0x7c) = 5;
          *(undefined4 *)(local_1228 + 0xac) = 0;
          if ((*(uint *)(local_1228 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1228 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl015__call_acas032 != (code *)0x0) {
            bVar8 = *(int *)(local_1228 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7090;
            _pl015__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x70c7;
          _pl015__b_2 = (*_pl015__call_acas032)
                                  (local_1210,0x11a6e,&_pl015__b_162,local_1220,&_pl015__b_499);
          if (*(int *)(local_1258 + 1) == 0x54) break;
          _DAT_000119ce = 0x3130;
          DAT_000119d0 = 0x32;
          *(undefined4 *)(local_1258 + 3) = 0x40;
          local_1258[2] = (code *)&DAT_00007136;
          local_1258 = local_1258 + 2;
        }
        local_1270 = *local_1258;
      }
LAB_0000e04c:
                    /* WARNING: Could not recover jumptable at 0x0000e053. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1270)();
      return uVar7;
    }
    local_11f8 = 0xffffffff;
  }
LAB_0000e01e:
  if (*(long *)PTR____stack_chk_guard_0000f008 == local_10) {
    return (ulong)local_11f8;
  }
LAB_0000e055:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000e05a;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl015_module_init
// Address:  0000e060
// ========================================

void _pl015_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl015";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:36";
  *(char **)(param_1 + 0x20) = "pl015.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b7fc;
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
// Address:  0000e1cf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e1cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00010000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000e1d5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e1d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00010008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000e1db
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e1db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00010010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000e1e1
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e1e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00010018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000e1e7
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e1e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00010020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000e1ed
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e1ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00010028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000e1f3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e1f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00010030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000e1f9
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e1f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00010038)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000e1ff
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e1ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00010040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000e205
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e205. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00010048)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000e20b
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e20b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00010050)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000e211
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e211. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00010058)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000e217
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e217. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00010060)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  0000e21d
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e21d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00010068)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000e223
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e223. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_00010070)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000e229
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e229. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00010078)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000e22f
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e22f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00010080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000e235
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e235. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00010088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000e23b
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e23b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00010090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000e241
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e241. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00010098)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000e247
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e247. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_000100a0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000e24d
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e24d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000100a8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000e253
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e253. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000100b0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000e259
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e259. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000100b8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000e25f
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e25f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000100c0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000e265
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e265. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000100c8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000e26b
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e26b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000100d0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000e271
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e271. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000100d8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000e277
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e277. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000100e0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000e27d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e27d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000100e8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000e283
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e283. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000100f0)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0000e289
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e289. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000100f8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000e28f
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e28f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_00010100)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000e295
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e295. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00010108)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000e29b
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e29b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00010110)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000e2a1
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00010118)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000e2a7
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_00010120)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000e2ad
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00010128)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000e2b3
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00010130)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  0000e2b9
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00010138)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000e2bf
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_00010140)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000e2c5
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00010148)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000e2cb
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00010150)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000e2d1
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00010158)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000e2d7
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00010160)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000e2dd
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_00010168)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000e2e3
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_00010170)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000e2e9
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00010178)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000e2ef
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00010180)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000e2f5
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00010188)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000e2fb
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00010190)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000e301
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e301. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_00010198)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000e307
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e307. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_000101a0)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000e30d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e30d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000101a8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000e313
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e313. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000101b0)();
  return pvVar1;
}



// Summary: 59 functions decompiled, 0 failed
