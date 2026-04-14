// Ghidra decompiled output for: sales_sl080.dylib
// Decompiled at: Mon Apr 06 14:17:57 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl080.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl080
// Address:  00000710
// ========================================

void _sl080(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl080_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl080_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl080_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,long param_5)

{
  undefined **ppuVar1;
  undefined8 uVar2;
  long lVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined **ppuVar8;
  ulong uVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  code *local_11a8;
  undefined **local_1178;
  undefined8 local_1170;
  undefined *local_1168;
  undefined *local_1160;
  undefined8 local_1158;
  undefined8 local_1150;
  long local_1148;
  long local_1140;
  undefined8 *local_1138;
  long local_1130;
  undefined8 local_1128;
  int local_111c;
  uint local_1118;
  undefined *local_1028;
  undefined4 local_1020;
  undefined *local_1018;
  undefined4 local_1010;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_111c = param_1;
  auVar11 = ____chkstk_darwin();
  local_1130 = auVar11._8_8_;
  lVar3 = -auVar11._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000c008;
  local_1150 = 0;
  local_1158 = 0;
  local_1140 = param_5;
  local_1138 = param_4;
  local_1128 = param_2;
  if (local_111c < 0) {
    if (local_111c == -10) {
      local_1118 = 0;
    }
    else {
      if (local_111c != -0x14) {
        if (_sl080__initialized == 0) {
          local_1118 = 0;
          goto LAB_0000b3e7;
        }
        if ((_sl080__module != (long *)0x0) && ((int)_sl080__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000c008 != local_10) goto LAB_0000b41e;
          *(undefined8 *)((long)&local_10 + lVar3) = 0xb29d;
          _cob_fatal_error(1);
        }
        _sl080__call_acas032 = (code *)0x0;
        _sl080__call_acas030 = (code *)0x0;
        _sl080__call_acas029 = (code *)0x0;
        _sl080__call_acas026 = (code *)0x0;
        _sl080__call_acas023 = (code *)0x0;
        _sl080__call_acas022 = (code *)0x0;
        _sl080__call_acas019 = (code *)0x0;
        _sl080__call_acas017 = (code *)0x0;
        _sl080__call_acas016 = (code *)0x0;
        _sl080__call_acas015 = (code *)0x0;
        _sl080__call_acas014 = (code *)0x0;
        _sl080__call_acas013 = (code *)0x0;
        _sl080__call_acas012 = (code *)0x0;
        _sl080__call_acas011 = (code *)0x0;
        _sl080__call_acas010 = (code *)0x0;
        _sl080__call_acas008 = (code *)0x0;
        _sl080__call_acas007 = (code *)0x0;
        _sl080__call_acas006 = (code *)0x0;
        _sl080__call_acas005 = (code *)0x0;
        _sl080__call_acas004 = (code *)0x0;
        _sl080__call_acas000 = (code *)0x0;
        _sl080__call_maps04 = (code *)0x0;
        _sl080__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb3a5;
        _cob_module_free(&_sl080__module);
        _sl080__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar3) = 0xb3bb;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar3) = 0xb3d2;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_1118 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x883;
    iVar7 = _cob_module_global_enter(&_sl080__module,&local_1148,0,local_111c,0);
    if (iVar7 == 0) {
      _sl080__module[1] = (long)&local_38;
      local_1178 = &local_1028;
      local_1020 = 0;
      local_1028 = &DAT_0000a807;
      if (_sl080__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa834;
        _sl080_module_init(_sl080__module);
        _sl080__module[7] = 0;
        _sl080__module[8] = (long)&_sl080__f_787;
        _sl080__module[9] = 0;
        _sl080__module[0x13] = 0;
        _sl080__module[0x14] = 0;
        _sl080__module[0x15] = 0;
        _sl080__module[0x16] = 0;
        _sl080__module[0x18] = 0;
        _sl080__module[0x17] = 0;
        _sl080__module[0x19] = 0;
        _sl080__module[0x1a] = 0;
        _sl080__module[0x1b] = 0;
        _sl080__module[0x1c] = 0;
        _sl080__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa936;
        _cob_set_cancel(_sl080__module);
        _sl080__b_2 = 0;
        _sl080__b_17 = s_SL080__3_02_12__0000b9d3[0];
        _sl080__b_17_1._0_1_ = s_SL080__3_02_12__0000b9d3[1];
        _sl080__b_17_1._1_1_ = s_SL080__3_02_12__0000b9d3[2];
        _sl080__b_17_1._2_1_ = s_SL080__3_02_12__0000b9d3[3];
        _sl080__b_17_1._3_1_ = s_SL080__3_02_12__0000b9d3[4];
        _sl080__b_17_1._4_1_ = s_SL080__3_02_12__0000b9d3[5];
        _sl080__b_17_1._5_1_ = s_SL080__3_02_12__0000b9d3[6];
        _sl080__b_17_1._6_1_ = s_SL080__3_02_12__0000b9d3[7];
        DAT_0000da68 = s_SL080__3_02_12__0000b9d3[8];
        DAT_0000da68_1._0_1_ = s_SL080__3_02_12__0000b9d3[9];
        DAT_0000da68_1._1_1_ = s_SL080__3_02_12__0000b9d3[10];
        DAT_0000da68_1._2_1_ = s_SL080__3_02_12__0000b9d3[0xb];
        DAT_0000da6c = s_SL080__3_02_12__0000b9d3[0xc];
        DAT_0000da6c_1 = s_SL080__3_02_12__0000b9d3[0xd];
        DAT_0000da6e = s_SL080__3_02_12__0000b9d3[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa98a;
        _memset(&_sl080__b_18,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa9a1;
        _memset(&DAT_0000da7a,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa9b7;
        _memset(&_sl080__b_43,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa9ce;
        _memset(&DAT_0000da83,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa9e8;
        _memset(&DAT_0000da87,0x30,2);
        DAT_0000da89 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa09;
        _memset(&DAT_0000da8a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa23;
        _memset(&DAT_0000da92,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa40;
        _memset(&DAT_0000dc9f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa5d;
        _memset(&DAT_0000deac,0x20,0x16);
        DAT_0000dec2 = 0x20;
        DAT_0000dec3 = 0x30;
        DAT_0000dec4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa8f;
        _memset(&DAT_0000dec5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaaac;
        _memset(&DAT_0000dec8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaac9;
        _memset(&DAT_0000decd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaae6;
        _memset(&DAT_0000e0cd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab03;
        _memset(&DAT_0000e0d2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab20;
        _memset(&DAT_0000e112,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab3d;
        _memset(&DAT_0000e1f9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab5a;
        _memset(&DAT_0000e1fb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab77;
        _memset(&DAT_0000e202,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab94;
        _memset(&DAT_0000e20e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xabb1;
        _memset(&DAT_0000e21a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xabce;
        _memset(&DAT_0000e226,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xabeb;
        _memset(&DAT_0000e246,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac08;
        _memset(&DAT_0000e286,0x20,5);
        DAT_0000e28b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac2c;
        _memset(&DAT_0000e28c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac42;
        _memset(&_sl080__b_114,0x30,7);
        DAT_0000e2a7 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac63;
        _memset(&DAT_0000e2a8,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac79;
        _memset(&_sl080__b_122,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac8f;
        _memset(&_sl080__b_127,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xacac;
        _memset(&DAT_0000e381,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xacc9;
        _memset(&DAT_0000e389,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xace6;
        _memset(&DAT_0000e38c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad00;
        _memset(&DAT_0000e38e,0,0x2a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad0c;
        _cob_set_packed_zero(&_sl080__f_166);
        local_1170 = 6;
        local_1168 = &DAT_0000e3be;
        local_1160 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad45;
        _cob_set_packed_zero(&local_1170);
        local_1170 = 6;
        local_1168 = &DAT_0000e3c4;
        local_1160 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad7e;
        _cob_set_packed_zero(&local_1170);
        local_1170 = 6;
        local_1168 = &DAT_0000e3ca;
        local_1160 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xadb7;
        _cob_set_packed_zero(&local_1170);
        local_1170 = 6;
        local_1168 = &DAT_0000e3d0;
        local_1160 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xadf0;
        _cob_set_packed_zero(&local_1170);
        local_1170 = 6;
        local_1168 = &DAT_0000e3d6;
        local_1160 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae29;
        _cob_set_packed_zero(&local_1170);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae35;
        _cob_set_packed_zero(&_sl080__f_175);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae52;
        _memset(&DAT_0000e3e2,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae6f;
        _memset(&DAT_0000e3e6,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae85;
        _memset(&_sl080__b_180,0x20,0x76);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae9b;
        _memset(&_sl080__b_223,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaeb1;
        _memset(&_sl080__b_242,0x30,0x10);
        _sl080__b_251 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaed2;
        _memset(&DAT_0000e4a1,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaeec;
        _memset(&DAT_0000e4a3,0x20,10);
        DAT_0000e4ad = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaeff;
        _cob_set_packed_zero(&_sl080__f_257);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf0b;
        _cob_set_packed_zero(&_sl080__f_258);
        local_1170 = 5;
        local_1168 = &DAT_0000e4b6;
        local_1160 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf42;
        _cob_set_packed_zero(&local_1170);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf4e;
        _cob_set_packed_zero(&_sl080__f_260);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf5a;
        _cob_set_packed_zero(&_sl080__f_261);
        local_1170 = 8;
        local_1168 = &DAT_0000e4c3;
        local_1160 = &_a_28;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf91;
        _cob_set_packed_zero(&local_1170);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xafa4;
        _cob_move(&_cob_all_zero,&_sl080__f_263);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xafb7;
        _cob_move(&_cob_all_zero,&_sl080__f_264);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xafca;
        _cob_move(&_cob_all_zero,&_sl080__f_265);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xafdd;
        _cob_move(&_cob_all_zero,&_sl080__f_266);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaff0;
        _cob_move(&_cob_all_zero,&_sl080__f_267);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb00a;
        _memset(&DAT_0000e4f4,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb016;
        _cob_set_packed_zero(&_sl080__f_271);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb022;
        _cob_set_packed_zero(&_sl080__f_272);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb03c;
        _memset(&DAT_0000e505,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb053;
        _memset(&DAT_0000e50c,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb05f;
        _cob_set_packed_zero(&_sl080__f_275);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb06b;
        _cob_set_packed_zero(&_sl080__f_276);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb077;
        _cob_set_packed_zero(&_sl080__f_277);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb083;
        _cob_set_packed_zero(&_sl080__f_278);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb0a0;
        _memset(&DAT_0000e524,0x20,0x84);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb0bd;
        _memset(&DAT_0000e5a8,0x2d,0x50);
        DAT_0000e5f8 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb0e1;
        _memset(&DAT_0000e5f9,0x30,3);
        DAT_0000e5fc = 0;
        DAT_0000e5fd = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb105;
        _memset(&_sl080__b_288,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb11b;
        _memset(&_sl080__b_441,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb131;
        _memset(&_sl080__b_442,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb149;
        _memcpy(&_sl080__b_464,"SL116 Note: and hit return to continue",0x26);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb165;
        _memcpy(&DAT_0000e666,"SL119 Sales Transactions Not Posted",0x23);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb181;
        _memcpy(&DAT_0000e689,"SL121 Invoices Not Posted; Payment Entry Not Allowed",0x34);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb197;
        _memset(&_sl080__b_468,0x30,3);
        _sl080__b_469 = 0x31;
        DAT_0000e6d1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb1bf;
        _memset(&DAT_0000e6d2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb1d5;
        _memset(&_sl080__b_787,0x30,4);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb1ef;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb202;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb21c;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb22f;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl080__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar3) = 0x90f;
      _cob_decimal_alloc(2,&local_1150,&local_1158);
      *(int *)(_sl080__module + 0xc) = (int)_sl080__module[0xc] + 1;
      __sl080__last_b_475 = local_1128;
      __sl080__last_b_483 = local_1130;
      __sl080__last_b_786 = local_1138;
      __sl080__last_b_741 = local_1140;
      *(undefined8 *)((long)&local_10 + lVar3) = 0x965;
      _cob_screen_line_col(&_sl080__f_285,0);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x984;
      iVar7 = _cob_cmp_numdisp(&DAT_0000e5f9,3,0x18,0);
      if (iVar7 < 0) {
        DAT_0000e5f9 = s_024_0000b8ca[0];
        DAT_0000e5f9_1 = s_024_0000b8ca[1];
        DAT_0000e5fb = s_024_0000b8ca[2];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x9b6;
        _cob_move(&_c_3,&_sl080__f_286);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x9cb;
        _cob_move(&_sl080__f_285,&_sl080__f_286);
      }
      *(undefined8 *)((long)&local_10 + lVar3) = 0x9e0;
      _cob_decimal_set_ullint(local_1150,DAT_0000e5fc);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x9f3;
      _cob_decimal_sub(local_1150,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar3) = 0xa08;
      _cob_decimal_get_field(local_1150,&_sl080__f_287,0);
      uVar2 = *local_1138;
      DAT_0000e4ab = *(undefined2 *)(local_1138 + 1);
      DAT_0000e4a3 = (undefined2)uVar2;
      uRam000000000000e4a5 = (undefined1)((ulong)uVar2 >> 0x10);
      _DAT_0000e4a6 = (undefined2)((ulong)uVar2 >> 0x18);
      uRam000000000000e4a8 = (undefined1)((ulong)uVar2 >> 0x28);
      _DAT_0000e4a9 = (undefined2)((ulong)uVar2 >> 0x30);
      *(undefined8 *)((long)&local_10 + lVar3) = 0xa37;
      _cob_set_environment(&_c_4,&_c_5);
      *(undefined8 *)((long)&local_10 + lVar3) = 0xa4a;
      _cob_set_environment(&_c_6,&_c_5);
      *(undefined8 *)((long)&local_10 + lVar3) = 0xa67;
      iVar7 = _cob_cmp_numdisp(local_1130 + 0x2b0,1,1,0);
      if (iVar7 == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa8c;
        _cob_display_field(&_sl080__f_467,0,"p",&_c_7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab3;
        _cob_display_field(&_sl080__f_465,0,"lc",&_sl080__f_286,&_c_1);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xada;
        _cob_accept_field(&_sl080__f_252,0,"lc",&_sl080__f_286,&_c_8);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar3) = 0xafd;
        iVar7 = _cob_cmp_numdisp(local_1130 + 0x141,1,0,0);
        if (iVar7 != 0) goto LAB_00000bfb;
        _DAT_0000d8f8 = &UNK_00002990 + local_1140;
        local_38 = &_sl080__f_763;
        local_30 = &_sl080__f_242;
        *(undefined4 *)(local_1148 + 0x7c) = 2;
        *(undefined4 *)(local_1148 + 0xac) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb69;
        _sl080__b_2 = _cob_sys_check_file_exist(&UNK_00002990 + local_1140,&_sl080__b_242);
        if (_sl080__b_2 == 0) goto LAB_00000bfb;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xba4;
        _cob_display_field(&_sl080__f_466,0,"lc",&_sl080__f_287,&_c_1);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbcb;
        _cob_display_field(&_sl080__f_465,0,"lc",&_sl080__f_286,&_c_1);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbf2;
        _cob_accept_field(&_sl080__f_252,0,"lc",&_sl080__f_286,&_c_8);
      }
      if (*_sl080__module == 0) {
        _DAT_0000da8a = 0x3430;
        local_1178 = &local_1018;
        local_1010 = 5;
        local_1018 = (undefined *)0xf89;
LAB_00000bfb:
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc3d;
        _cob_display_field(&_sl080__f_17,0x400,"pf",&_c_9);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc6a;
        _cob_display_field(&_c_11,0,"pf",&_c_12,&_c_10);
        ppuVar8 = local_1178 + 2;
        *(undefined4 *)(local_1178 + 3) = 0x30;
        *ppuVar8 = (undefined *)0xca0;
        _DAT_0000e62c =
             CONCAT26(_DAT_0000e4a9,
                      CONCAT15(uRam000000000000e4a8,
                               CONCAT23(_DAT_0000e4a6,CONCAT12(uRam000000000000e4a5,DAT_0000e4a3))))
        ;
        _DAT_0000e634 = DAT_0000e4ab;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35e4;
        iVar7 = _cob_cmp_numdisp(local_1130 + 0x147,1,0,0);
        if (iVar7 == 0) {
          *(undefined1 *)(local_1130 + 0x147) = 0x31;
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3614;
        iVar7 = _cob_cmp_numdisp(local_1130 + 0x147,1,1,0);
        if (iVar7 != 0) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x363d;
          iVar7 = _cob_cmp_numdisp(local_1130 + 0x147,1,2,0);
          uVar2 = _DAT_0000e62c;
          if (iVar7 == 0) {
            uVar4 = DAT_0000e62c;
            _sl080__b_442 = DAT_0000e62c;
            uVar6 = DAT_0000e62f;
            _DAT_0000e62c = CONCAT62(DAT_0000e62c_2,uVar6);
            uVar5 = _DAT_0000e62c;
            _DAT_0000e631 = SUB83(uVar2,5);
            _DAT_0000e62c = CONCAT23(uVar4,(int3)uVar5);
          }
          else {
            _DAT_0000e62c =
                 CONCAT44(SUB84(s_ccyy_mm_dd_0000b8fb._0_8_,4),CONCAT22(DAT_0000e4ab,_DAT_0000e4a9))
            ;
            uVar2 = _DAT_0000e62c;
            DAT_0000e62c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000b8fb._0_8_,7);
            _DAT_0000e62c = (undefined5)uVar2;
            _DAT_0000e62c = CONCAT25(_DAT_0000e4a6,_DAT_0000e62c);
            _DAT_0000e634 = DAT_0000e4a3;
          }
        }
        if (*(int *)(local_1178 + 3) == 0x30) {
          local_11a8 = (code *)*ppuVar8;
        }
        else {
          local_38 = &_sl080__f_18;
          *(undefined4 *)(local_1148 + 0x7c) = 1;
          *(undefined4 *)(local_1148 + 0xac) = 0;
          if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1148 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl080__call_maps04 != (code *)0x0) {
            bVar10 = *(int *)(local_1148 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar3) = 0x378c;
            _sl080__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar3) = 0x37a0;
          _sl080__b_2 = (*_sl080__call_maps04)(&_sl080__b_18);
          ppuVar1 = local_1178 + 3;
          local_1178 = ppuVar8;
          if (*(int *)ppuVar1 == 0x34) {
            local_11a8 = (code *)*ppuVar8;
          }
          else {
            while( true ) {
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_28 = &_sl080__f_741;
              local_20 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 4;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas000 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x38bb;
                _sl080__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x38e7;
              _sl080__b_2 = (*_sl080__call_acas000)
                                      (local_1130,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x39) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_239;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas004 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x3a14;
                _sl080__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x3a4b;
              _sl080__b_2 = (*_sl080__call_acas004)
                                      (local_1130,0xe47f,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x3a) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_227;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas005 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x3b78;
                _sl080__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x3baf;
              _sl080__b_2 = (*_sl080__call_acas005)
                                      (local_1130,0xe473,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x3b) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_228;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas006 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x3cdc;
                _sl080__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x3d13;
              _sl080__b_2 = (*_sl080__call_acas006)
                                      (local_1130,0xe474,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x3c) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_229;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas007 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x3e40;
                _sl080__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x3e77;
              _sl080__b_2 = (*_sl080__call_acas007)
                                      (local_1130,0xe475,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x3d) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_230;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas008 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x3fa4;
                _sl080__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x3fdb;
              _sl080__b_2 = (*_sl080__call_acas008)
                                      (local_1130,0xe476,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x3e) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_231;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas010 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x4108;
                _sl080__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x413f;
              _sl080__b_2 = (*_sl080__call_acas010)
                                      (local_1130,0xe477,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x3f) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_232;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas011 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x4265;
                _sl080__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x429c;
              _sl080__b_2 = (*_sl080__call_acas011)
                                      (local_1130,0xe478,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x40) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_127;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas012 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x43c9;
                _sl080__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x43fc;
              _sl080__b_2 = (*_sl080__call_acas012)
                                      (local_1130,&_sl080__b_127,&_sl080__b_43,local_1140,
                                       &_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x41) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_233;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas013 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x4529;
                _sl080__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x4560;
              _sl080__b_2 = (*_sl080__call_acas013)
                                      (local_1130,0xe479,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x42) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_234;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas014 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x468d;
                _sl080__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x46c4;
              _sl080__b_2 = (*_sl080__call_acas014)
                                      (local_1130,0xe47a,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x43) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_235;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas015 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x47f1;
                _sl080__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x4828;
              _sl080__b_2 = (*_sl080__call_acas015)
                                      (local_1130,0xe47b,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x44) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_239;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas016 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x4955;
                _sl080__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x498c;
              _sl080__b_2 = (*_sl080__call_acas016)
                                      (local_1130,0xe47f,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x45) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_236;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas017 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x4ab9;
                _sl080__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x4af0;
              _sl080__b_2 = (*_sl080__call_acas017)
                                      (local_1130,0xe47c,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x46) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_180;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas019 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x4c1d;
                _sl080__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x4c50;
              _sl080__b_2 = (*_sl080__call_acas019)
                                      (local_1130,&_sl080__b_180,&_sl080__b_43,local_1140,
                                       &_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x47) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_237;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas022 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x4d7d;
                _sl080__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x4db4;
              _sl080__b_2 = (*_sl080__call_acas022)
                                      (local_1130,0xe47d,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x48) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_236;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas023 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x4ee1;
                _sl080__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x4f18;
              _sl080__b_2 = (*_sl080__call_acas023)
                                      (local_1130,0xe47c,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x49) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_240;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas026 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x5045;
                _sl080__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x507c;
              _sl080__b_2 = (*_sl080__call_acas026)
                                      (local_1130,0xe480,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x4a) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_241;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas029 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x51a9;
                _sl080__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x51e0;
              _sl080__b_2 = (*_sl080__call_acas029)
                                      (local_1130,0xe481,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x4b) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_240;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas030 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x530d;
                _sl080__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x5344;
              _sl080__b_2 = (*_sl080__call_acas030)
                                      (local_1130,0xe480,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x4c) {
                local_11a8 = (code *)*local_1178;
                goto LAB_0000b415;
              }
              DAT_0000dec3 = 0x31;
              _DAT_0000d898 = local_1130;
              local_38 = &_sl080__f_483;
              local_30 = &_sl080__f_238;
              local_28 = &_sl080__f_43;
              _DAT_0000d8e0 = local_1140;
              local_20 = &_sl080__f_741;
              local_18 = &_sl080__f_469;
              *(undefined4 *)(local_1148 + 0x7c) = 5;
              *(undefined4 *)(local_1148 + 0xac) = 0;
              if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1148 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl080__call_acas032 != (code *)0x0) {
                bVar10 = *(int *)(local_1148 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x5471;
                _sl080__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x54a8;
              _sl080__b_2 = (*_sl080__call_acas032)
                                      (local_1130,0xe47e,&_sl080__b_43,local_1140,&_sl080__b_469);
              if (*(int *)(local_1178 + 1) == 0x4d) break;
              _DAT_0000e28e = 0x3130;
              DAT_0000e290 = 0x32;
              *(undefined4 *)(local_1178 + 3) = 0x39;
              local_1178[2] = &LAB_00005517;
              local_1178 = local_1178 + 2;
            }
            local_11a8 = (code *)*local_1178;
          }
        }
LAB_0000b415:
                    /* WARNING: Could not recover jumptable at 0x0000b41c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar9 = (*local_11a8)();
        return uVar9;
      }
      if ((int)_sl080__module[0xc] != 0) {
        *(int *)(_sl080__module + 0xc) = (int)_sl080__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar3) = 0xa7f6;
      _cob_module_leave(_sl080__module);
      local_1118 = _sl080__b_2;
    }
    else {
      local_1118 = 0xffffffff;
    }
  }
LAB_0000b3e7:
  if (*(long *)PTR____stack_chk_guard_0000c008 == local_10) {
    return (ulong)local_1118;
  }
LAB_0000b41e:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_0000b423;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl080_module_init
// Address:  0000b430
// ========================================

void _sl080_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl080";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:48";
  *(char **)(param_1 + 0x20) = "sl080.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dacc;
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
// Address:  0000b59f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b59f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000d000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000b5a5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000d008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000b5ab
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000d010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000b5b1
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000d018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000b5b7
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000d020)();
  return;
}


// ========================================
// Function: _cob_bcd_cmp
// Address:  0000b5bd
// ========================================

void _cob_bcd_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000d028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000b5c3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_bcd_cmp_5_0000d030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000b5c9
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000d038)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000b5cf
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000d040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000b5d5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000d048)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000b5db
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000d050)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000b5e1
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000d058)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000b5e7
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000d060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000b5ed
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000d068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000b5f3
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000d070)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000b5f9
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000d078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000b5ff
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000d080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000b605
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b605. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000d088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000b60b
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b60b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000d090)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000b611
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b611. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000d098)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000b617
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b617. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000d0a0)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000b61d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b61d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000d0a8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000b623
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b623. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000d0b0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000b629
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b629. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000d0b8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000b62f
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b62f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000d0c0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000b635
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b635. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000d0c8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000b63b
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b63b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000d0d0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000b641
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b641. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000d0d8)();
  return;
}


// ========================================
// Function: _cob_move_bcd
// Address:  0000b647
// ========================================

void _cob_move_bcd(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b647. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000d0e0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000b64d
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b64d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_bcd_5_0000d0e8)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000b653
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b653. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000d0f0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000b659
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b659. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000d0f8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000b65f
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b65f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000d100)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000b665
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b665. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000d108)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000b66b
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b66b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000d110)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000b671
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b671. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000d118)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000b677
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b677. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0000d120)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000b67d
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b67d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_0000d128)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000b683
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b683. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_0000d130)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000b689
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b689. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_0000d138)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000b68f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b68f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_0000d140)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000b695
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b695. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000d148)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000b69b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b69b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000d150)();
  return pvVar1;
}



// Summary: 47 functions decompiled, 0 failed
