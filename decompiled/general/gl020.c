// Ghidra decompiled output for: general_gl020.dylib
// Decompiled at: Mon Apr 06 14:43:05 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl020.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl020
// Address:  00000710
// ========================================

void _gl020(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
           undefined8 param_5)

{
  long lVar1;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_38 = 0;
  local_40 = 0;
  local_48 = 0;
  local_50 = 0;
  local_58 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 5;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_38 = param_1;
  }
  if (1 < _cob_call_params) {
    local_40 = param_2;
  }
  if (2 < _cob_call_params) {
    local_48 = param_3;
  }
  if (3 < _cob_call_params) {
    local_50 = param_4;
  }
  if (4 < _cob_call_params) {
    local_58 = param_5;
  }
  _gl020_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _gl020_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _gl020_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5,undefined8 param_6)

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
  code *local_1348;
  code **local_12f0;
  undefined8 local_12e8;
  undefined *local_12e0;
  undefined *local_12d8;
  undefined8 local_12d0;
  undefined8 local_12c8;
  long local_12c0;
  undefined8 local_12b8;
  undefined8 *local_12b0;
  undefined8 local_12a8;
  long local_12a0;
  undefined8 local_1298;
  int local_1290;
  uint local_128c;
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
  
  local_10 = 0x7fe;
  local_1290 = param_1;
  auVar9 = ____chkstk_darwin();
  local_12a0 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000d008;
  local_12c8 = 0;
  local_12d0 = 0;
  local_12b8 = param_6;
  local_12b0 = param_5;
  local_12a8 = param_4;
  local_1298 = param_2;
  if (local_1290 < 0) {
    if (local_1290 == -10) {
      local_128c = 0;
    }
    else {
      if (local_1290 != -0x14) {
        if (_gl020__initialized == 0) {
          local_128c = 0;
          goto LAB_0000c269;
        }
        if ((_gl020__module != 0) && (*(int *)(_gl020__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000d008 != local_10) goto LAB_0000c2a0;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xc0c3;
          _cob_fatal_error(1);
        }
        _gl020__call_acas032 = (code *)0x0;
        _gl020__call_acas030 = (code *)0x0;
        _gl020__call_acas029 = (code *)0x0;
        _gl020__call_acas026 = (code *)0x0;
        _gl020__call_acas023 = (code *)0x0;
        _gl020__call_acas022 = (code *)0x0;
        _gl020__call_acas019 = (code *)0x0;
        _gl020__call_acas017 = (code *)0x0;
        _gl020__call_acas016 = (code *)0x0;
        _gl020__call_acas015 = (code *)0x0;
        _gl020__call_acas014 = (code *)0x0;
        _gl020__call_acas013 = (code *)0x0;
        _gl020__call_acas012 = (code *)0x0;
        _gl020__call_acas011 = (code *)0x0;
        _gl020__call_acas010 = (code *)0x0;
        _gl020__call_acas008 = (code *)0x0;
        _gl020__call_acas007 = (code *)0x0;
        _gl020__call_acas006 = (code *)0x0;
        _gl020__call_acas005 = (code *)0x0;
        _gl020__call_acas004 = (code *)0x0;
        _gl020__call_acas000 = (code *)0x0;
        _gl020__call_maps04 = (code *)0x0;
        __gl020__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1cb;
        _cob_module_free(&_gl020__module);
        _gl020__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc1e1;
      _cob_decimal_clear(_dc_6);
      _dc_6 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc1f8;
      _cob_decimal_clear(_dc_5);
      _dc_5 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc20f;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc226;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc23d;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc254;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_128c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x8aa;
    iVar6 = _cob_module_global_enter(&_gl020__module,&local_12c0,0,local_1290,0);
    if (iVar6 == 0) {
      *(undefined ***)(_gl020__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000b7b6;
      if (_gl020__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb7e3;
        _gl020_module_init(_gl020__module);
        *(undefined8 *)(_gl020__module + 0x38) = 0;
        *(undefined **)(_gl020__module + 0x40) = &_gl020__f_692;
        *(undefined8 *)(_gl020__module + 0x48) = 0;
        *(undefined8 *)(_gl020__module + 0x98) = 0;
        *(undefined8 *)(_gl020__module + 0xa0) = 0;
        *(undefined8 *)(_gl020__module + 0xa8) = 0;
        *(undefined8 *)(_gl020__module + 0xb0) = 0;
        *(undefined8 *)(_gl020__module + 0xc0) = 0;
        *(undefined8 *)(_gl020__module + 0xb8) = 0;
        *(undefined8 *)(_gl020__module + 200) = 0;
        *(undefined8 *)(_gl020__module + 0xd0) = 0;
        *(undefined8 *)(_gl020__module + 0xd8) = 0;
        *(undefined8 *)(_gl020__module + 0xe0) = 0;
        *(undefined8 *)(_gl020__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb8e5;
        _cob_set_cancel(_gl020__module);
        __gl020__b_2 = 0;
        _gl020__b_17 = s_GL020__3_02_05__0000c821[0];
        _gl020__b_17_1._0_1_ = s_GL020__3_02_05__0000c821[1];
        _gl020__b_17_1._1_1_ = s_GL020__3_02_05__0000c821[2];
        _gl020__b_17_1._2_1_ = s_GL020__3_02_05__0000c821[3];
        _gl020__b_17_1._3_1_ = s_GL020__3_02_05__0000c821[4];
        _gl020__b_17_1._4_1_ = s_GL020__3_02_05__0000c821[5];
        _gl020__b_17_1._5_1_ = s_GL020__3_02_05__0000c821[6];
        _gl020__b_17_1._6_1_ = s_GL020__3_02_05__0000c821[7];
        DAT_0000e788 = s_GL020__3_02_05__0000c821[8];
        DAT_0000e788_1._0_1_ = s_GL020__3_02_05__0000c821[9];
        DAT_0000e788_1._1_1_ = s_GL020__3_02_05__0000c821[10];
        DAT_0000e788_1._2_1_ = s_GL020__3_02_05__0000c821[0xb];
        DAT_0000e78c = s_GL020__3_02_05__0000c821[0xc];
        DAT_0000e78c_1 = s_GL020__3_02_05__0000c821[0xd];
        DAT_0000e78e = s_GL020__3_02_05__0000c821[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb939;
        _memset(&_gl020__b_18,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb950;
        _memset(&DAT_0000e793,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb96a;
        _memset(&DAT_0000e797,0x30,2);
        DAT_0000e799 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb98b;
        _memset(&DAT_0000e79a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb9a5;
        _memset(&DAT_0000e7a2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb9c2;
        _memset(&DAT_0000e9af,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb9df;
        _memset(&DAT_0000ebbc,0x20,0x16);
        DAT_0000ebd2 = 0x20;
        DAT_0000ebd3 = 0x30;
        DAT_0000ebd4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba11;
        _memset(&DAT_0000ebd5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba2e;
        _memset(&DAT_0000ebd8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba4b;
        _memset(&DAT_0000ebdd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba68;
        _memset(&DAT_0000eddd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba85;
        _memset(&DAT_0000ede2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbaa2;
        _memset(&DAT_0000ee22,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbabf;
        _memset(&DAT_0000ef09,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbadc;
        _memset(&DAT_0000ef0b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbaf9;
        _memset(&DAT_0000ef12,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb16;
        _memset(&DAT_0000ef1e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb33;
        _memset(&DAT_0000ef2a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb50;
        _memset(&DAT_0000ef36,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb6d;
        _memset(&DAT_0000ef56,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb8a;
        _memset(&DAT_0000ef96,0x20,5);
        DAT_0000ef9b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbbae;
        _memset(&DAT_0000ef9c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbbc4;
        _memset(&_gl020__b_89,0x30,8);
        DAT_0000efb8 = 0x30;
        DAT_0000efb9 = 0x20;
        DAT_0000efba = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbbf3;
        _memset(&DAT_0000efbb,0x20,0x1d);
        local_12e8 = 6;
        local_12e0 = &DAT_0000efd8;
        local_12d8 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc2a;
        _cob_set_packed_zero(&local_12e8);
        local_12e8 = 6;
        local_12e0 = &DAT_0000efde;
        local_12d8 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc61;
        _cob_set_packed_zero(&local_12e8);
        local_12e8 = 6;
        local_12e0 = &DAT_0000efe4;
        local_12d8 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc98;
        _cob_set_packed_zero(&local_12e8);
        local_12e8 = 6;
        local_12e0 = &DAT_0000efea;
        local_12d8 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbccf;
        _cob_set_packed_zero(&local_12e8);
        local_12e8 = 6;
        local_12e0 = &DAT_0000eff0;
        local_12d8 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd06;
        _cob_set_packed_zero(&local_12e8);
        local_12e8 = 6;
        local_12e0 = &DAT_0000eff6;
        local_12d8 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd3d;
        _cob_set_packed_zero(&local_12e8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd57;
        _memset(&DAT_0000effc,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd6d;
        _memset(&_gl020__b_112,0x20,0x12);
        _gl020__b_131 = 0x31;
        DAT_0000f051 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd95;
        _memset(&DAT_0000f052,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdab;
        _memset(&_gl020__b_137,0x30,4);
        DAT_0000f064 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdcc;
        _memset(&DAT_0000f065,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbde2;
        _memset(&_gl020__b_145,0x30,6);
        _gl020__b_150 = 0x30;
        DAT_0000f081 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe0a;
        _memset(&DAT_0000f082,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe1d;
        _cob_move(&_cob_all_zero,&_gl020__f_156);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe37;
        _memset(&DAT_0000f08f,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe51;
        _memset(&DAT_0000f092,0x30,3);
        DAT_0000f095 = 0;
        DAT_0000f096 = 0;
        DAT_0000f097 = 0;
        DAT_0000f098 = 0;
        DAT_0000f099 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe8a;
        _memset(&_gl020__b_165,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbea0;
        _memset(&_gl020__b_318,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbeb6;
        _memset(&_gl020__b_319,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbecc;
        _memset(&_gl020__b_341,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbee3;
        _memset(&DAT_0000f0ea,0,4);
        _gl020__b_366 = s_GL010_Hit_Return_0000c831[0];
        _gl020__b_366_1._0_1_ = s_GL010_Hit_Return_0000c831[1];
        _gl020__b_366_1._1_1_ = s_GL010_Hit_Return_0000c831[2];
        _gl020__b_366_1._2_1_ = s_GL010_Hit_Return_0000c831[3];
        _gl020__b_366_1._3_1_ = s_GL010_Hit_Return_0000c831[4];
        _gl020__b_366_1._4_1_ = s_GL010_Hit_Return_0000c831[5];
        _gl020__b_366_1._5_1_ = s_GL010_Hit_Return_0000c831[6];
        _gl020__b_366_1._6_1_ = s_GL010_Hit_Return_0000c831[7];
        DAT_0000f0f8 = s_GL010_Hit_Return_0000c831[8];
        DAT_0000f0f8_1._0_1_ = s_GL010_Hit_Return_0000c831[9];
        DAT_0000f0f8_1._1_1_ = s_GL010_Hit_Return_0000c831[10];
        DAT_0000f0f8_1._2_1_ = s_GL010_Hit_Return_0000c831[0xb];
        DAT_0000f0f8_1._3_1_ = s_GL010_Hit_Return_0000c831[0xc];
        DAT_0000f0f8_1._4_1_ = s_GL010_Hit_Return_0000c831[0xd];
        DAT_0000f0f8_1._5_1_ = s_GL010_Hit_Return_0000c831[0xe];
        DAT_0000f0f8_1._6_1_ = s_GL010_Hit_Return_0000c831[0xf];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf1b;
        _memcpy(&DAT_0000f100,"GL021 Chart of Accounts not set up",0x22);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf31;
        _memset(&_gl020__b_369,0x20,0x25);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf47;
        _memset(&_gl020__b_692,0x30,4);
        _dc_6 = &_kc_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf61;
        _cob_decimal_init(&_kc_6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf74;
        _cob_decimal_set_field(_dc_6,&_c_6);
        _dc_5 = &_kc_5;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf8e;
        _cob_decimal_init(&_kc_5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfa1;
        _cob_decimal_set_field(_dc_5,&_c_5);
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfbb;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfce;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfe8;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbffb;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc015;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc028;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc042;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc055;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _gl020__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x936;
      _cob_decimal_alloc(2,&local_12c8,&local_12d0);
      *(int *)(_gl020__module + 0x60) = *(int *)(_gl020__module + 0x60) + 1;
      __gl020__last_b_375 = local_1298;
      __gl020__last_b_383 = local_12a0;
      __gl020__last_b_641 = local_12a8;
      __gl020__last_b_691 = local_12b0;
      __gl020__last_b_646 = local_12b8;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x99c;
      _cob_screen_line_col(&_gl020__f_159,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9b8;
      iVar6 = _cob_cmp_numdisp(&DAT_0000f092,3,0x18,0);
      if (iVar6 < 0) {
        DAT_0000f092 = s_024_0000c712[0];
        DAT_0000f092_1 = s_024_0000c712[1];
        DAT_0000f094 = s_024_0000c712[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ea;
        _cob_move(&_c_7,&_gl020__f_160);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ff;
        _cob_move(&_gl020__f_159,&_gl020__f_160);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa14;
      _cob_decimal_set_ullint(local_12c8,DAT_0000f095);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa27;
      _cob_decimal_sub(local_12c8,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa42;
      _cob_decimal_get_field(local_12c8,&_gl020__f_161);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa57;
      _cob_decimal_set_ullint(local_12c8,DAT_0000f095);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa6a;
      _cob_decimal_sub(local_12c8,_dc_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa83;
      _cob_decimal_get_field(local_12c8,&_gl020__f_162,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa98;
      _cob_decimal_set_ullint(local_12c8,DAT_0000f095);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xaab;
      _cob_decimal_sub(local_12c8,_dc_3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xac4;
      _cob_decimal_get_field(local_12c8,&_gl020__f_163,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xad9;
      _cob_decimal_set_ullint(local_12c8,DAT_0000f095);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xaec;
      _cob_decimal_sub(local_12c8,_dc_4);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb05;
      _cob_decimal_get_field(local_12c8,&_gl020__f_164,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb1f;
      _cob_set_environment(&_c_8);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb32;
      _cob_set_environment(&_c_10,&_c_9);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb72;
      _cob_display_field(&_gl020__f_17,0x400,"pf",&_c_11);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb9f;
      _cob_display_field(&_c_12,0,"pf",&_c_13,&_c_2);
      local_12f0 = &local_1018;
      local_1010 = 0x39;
      local_1018 = (code *)&LAB_00000bd5;
      _DAT_0000f0cc = *local_12b0;
      _DAT_0000f0d4 = *(undefined2 *)(local_12b0 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x4695;
      iVar6 = _cob_cmp_numdisp(local_12a0 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_12a0 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x46c5;
      iVar6 = _cob_cmp_numdisp(local_12a0 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x46ee;
        iVar6 = _cob_cmp_numdisp(local_12a0 + 0x147,1,2,0);
        uVar3 = _DAT_0000f0cc;
        if (iVar6 == 0) {
          uVar2 = DAT_0000f0cc;
          _gl020__b_319 = DAT_0000f0cc;
          uVar5 = DAT_0000f0cf;
          _DAT_0000f0cc = CONCAT62(DAT_0000f0cc_2,uVar5);
          uVar4 = _DAT_0000f0cc;
          _DAT_0000f0d1 = SUB83(uVar3,5);
          _DAT_0000f0cc = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0000f0cc =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000c74f._0_8_,4),*(undefined4 *)((long)local_12b0 + 6));
          uVar3 = _DAT_0000f0cc;
          DAT_0000f0cc_2._5_1_ = SUB81(s_ccyy_mm_dd_0000c74f._0_8_,7);
          _DAT_0000f0cc = (undefined5)uVar3;
          _DAT_0000f0cc = CONCAT25(*(undefined2 *)((long)local_12b0 + 3),_DAT_0000f0cc);
          _DAT_0000f0d4 = *(undefined2 *)local_12b0;
        }
      }
      if (local_1010 == 0x39) {
        local_1348 = local_1018;
      }
      else {
        local_38 = &_gl020__f_341;
        *(undefined4 *)(local_12c0 + 0x7c) = 1;
        *(undefined4 *)(local_12c0 + 0xac) = 0;
        if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_12c0 + 0x78) = 0;
        }
        bVar8 = true;
        if (_gl020__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_12c0 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x484e;
          _gl020__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x4862;
        __gl020__b_2 = (*_gl020__call_maps04)(&_gl020__b_341);
        if (local_1010 == 0x3d) {
          local_1348 = local_1018;
        }
        else {
          while( true ) {
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_28 = &_gl020__f_646;
            local_20 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 4;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x497d;
              _gl020__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x49a9;
            __gl020__b_2 = (*_gl020__call_acas000)
                                     (local_12a0,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x42) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_127;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4ad6;
              _gl020__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4b0d;
            __gl020__b_2 = (*_gl020__call_acas004)
                                     (local_12a0,0xf03e,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x43) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_89;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4c3a;
              _gl020__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4c6d;
            __gl020__b_2 = (*_gl020__call_acas005)
                                     (local_12a0,&_gl020__b_89,&_gl020__b_18,local_12b8,
                                      &_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x44) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_115;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4d9a;
              _gl020__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4dd1;
            __gl020__b_2 = (*_gl020__call_acas006)
                                     (local_12a0,0xf032,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x45) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_116;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4efe;
              _gl020__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4f35;
            __gl020__b_2 = (*_gl020__call_acas007)
                                     (local_12a0,0xf033,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x46) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_117;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5062;
              _gl020__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5099;
            __gl020__b_2 = (*_gl020__call_acas008)
                                     (local_12a0,0xf034,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x47) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_118;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x51c6;
              _gl020__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x51fd;
            __gl020__b_2 = (*_gl020__call_acas010)
                                     (local_12a0,0xf035,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x48) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_119;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5323;
              _gl020__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x535a;
            __gl020__b_2 = (*_gl020__call_acas011)
                                     (local_12a0,0xf036,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x49) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_120;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5487;
              _gl020__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x54be;
            __gl020__b_2 = (*_gl020__call_acas012)
                                     (local_12a0,0xf037,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x4a) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_121;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x55eb;
              _gl020__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5622;
            __gl020__b_2 = (*_gl020__call_acas013)
                                     (local_12a0,0xf038,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x4b) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_122;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x574f;
              _gl020__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5786;
            __gl020__b_2 = (*_gl020__call_acas014)
                                     (local_12a0,0xf039,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x4c) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_123;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x58b3;
              _gl020__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x58ea;
            __gl020__b_2 = (*_gl020__call_acas015)
                                     (local_12a0,0xf03a,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x4d) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_127;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5a17;
              _gl020__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5a4e;
            __gl020__b_2 = (*_gl020__call_acas016)
                                     (local_12a0,0xf03e,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x4e) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_124;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5b7b;
              _gl020__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5bb2;
            __gl020__b_2 = (*_gl020__call_acas017)
                                     (local_12a0,0xf03b,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x4f) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_128;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5cdf;
              _gl020__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5d16;
            __gl020__b_2 = (*_gl020__call_acas019)
                                     (local_12a0,0xf03f,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x50) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_125;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5e43;
              _gl020__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5e7a;
            __gl020__b_2 = (*_gl020__call_acas022)
                                     (local_12a0,0xf03c,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x51) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_124;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5fa7;
              _gl020__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5fde;
            __gl020__b_2 = (*_gl020__call_acas023)
                                     (local_12a0,0xf03b,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x52) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_129;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x610b;
              _gl020__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6142;
            __gl020__b_2 = (*_gl020__call_acas026)
                                     (local_12a0,0xf040,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x53) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_130;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x626f;
              _gl020__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x62a6;
            __gl020__b_2 = (*_gl020__call_acas029)
                                     (local_12a0,0xf041,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x54) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_129;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x63d3;
              _gl020__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x640a;
            __gl020__b_2 = (*_gl020__call_acas030)
                                     (local_12a0,0xf040,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x55) {
              local_1348 = *local_12f0;
              goto LAB_0000c297;
            }
            DAT_0000ebd3 = 0x31;
            _DAT_0000e5b0 = local_12a0;
            local_38 = &_gl020__f_383;
            local_30 = &_gl020__f_126;
            local_28 = &_gl020__f_18;
            _DAT_0000e5e0 = local_12b8;
            local_20 = &_gl020__f_646;
            local_18 = &_gl020__f_131;
            *(undefined4 *)(local_12c0 + 0x7c) = 5;
            *(undefined4 *)(local_12c0 + 0xac) = 0;
            if ((*(uint *)(local_12c0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12c0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl020__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_12c0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6537;
              _gl020__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x656e;
            __gl020__b_2 = (*_gl020__call_acas032)
                                     (local_12a0,0xf03d,&_gl020__b_18,local_12b8,&_gl020__b_131);
            if (*(int *)(local_12f0 + 1) == 0x56) break;
            _DAT_0000ef9e = 0x3130;
            DAT_0000efa0 = 0x32;
            *(undefined4 *)(local_12f0 + 3) = 0x42;
            local_12f0[2] = (code *)&LAB_000065dd;
            local_12f0 = local_12f0 + 2;
          }
          local_1348 = *local_12f0;
        }
      }
LAB_0000c297:
                    /* WARNING: Could not recover jumptable at 0x0000c29e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1348)();
      return uVar7;
    }
    local_128c = 0xffffffff;
  }
LAB_0000c269:
  if (*(long *)PTR____stack_chk_guard_0000d008 == local_10) {
    return (ulong)local_128c;
  }
LAB_0000c2a0:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000c2a5;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl020_module_init
// Address:  0000c2b0
// ========================================

void _gl020_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl020";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:03";
  *(char **)(param_1 + 0x20) = "gl020.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db03;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 5;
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
// Address:  0000c41f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c41f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000e000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000c425
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c425. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000e008)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  0000c42b
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c42b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000e010)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000c431
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c431. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_0000e018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000c437
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c437. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000e020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000c43d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c43d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000e028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000c443
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c443. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000e030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000c449
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c449. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000e038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000c44f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c44f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000e040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000c455
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c455. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000e048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000c45b
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c45b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000e050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000c461
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c461. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000e058)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000c467
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c467. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000e060)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000c46d
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c46d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000e068)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000c473
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c473. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000e070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000c479
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c479. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000e078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000c47f
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c47f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000e080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000c485
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c485. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000e088)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000c48b
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c48b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000e090)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000c491
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c491. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000e098)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000c497
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c497. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000e0a0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000c49d
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c49d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000e0a8)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0000c4a3
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000e0b0)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0000c4a9
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_0000e0b8)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0000c4af
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_0000e0c0)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000c4b5
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_0000e0c8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000c4bb
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_0000e0d0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000c4c1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000e0d8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000c4c7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000e0e0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000c4cd
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000e0e8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000c4d3
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000e0f0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000c4d9
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000e0f8)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000c4df
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000e100)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000c4e5
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000e108)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000c4eb
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000e110)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000c4f1
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000e118)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  0000c4f7
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c4f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000e120)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000c4fd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000c4fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sub_int_5_0000e128)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000c503
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000c503. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000e130)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000c509
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000c509. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000e138)();
  return pvVar1;
}



// Summary: 44 functions decompiled, 0 failed
