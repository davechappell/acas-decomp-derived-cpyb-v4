// Ghidra decompiled output for: pl085.dylib
// Decompiled at: Mon Apr 06 11:58:38 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl085.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl085
// Address:  00000710
// ========================================

void _pl085(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl085_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl085_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl085_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_1168;
  code **local_1140;
  undefined8 local_1138;
  undefined *local_1130;
  undefined *local_1128;
  undefined8 local_1120;
  long local_1118;
  undefined8 local_1110;
  undefined8 *local_1108;
  long local_1100;
  undefined8 local_10f8;
  int local_10f0;
  uint local_10ec;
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
  local_10f0 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1100 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000c008;
  local_1120 = 0;
  local_1110 = param_5;
  local_1108 = param_4;
  local_10f8 = param_2;
  if (local_10f0 < 0) {
    if (local_10f0 == -10) {
      local_10ec = 0;
    }
    else {
      if (local_10f0 != -0x14) {
        if (_pl085__initialized == 0) {
          local_10ec = 0;
          goto LAB_0000a716;
        }
        if ((_pl085__module != 0) && (*(int *)(_pl085__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000c008 != local_10) goto LAB_0000a74d;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa5cc;
          _cob_fatal_error(1);
        }
        _pl085__call_acas032 = (code *)0x0;
        _pl085__call_acas030 = (code *)0x0;
        _pl085__call_acas029 = (code *)0x0;
        _pl085__call_acas026 = (code *)0x0;
        _pl085__call_acas023 = (code *)0x0;
        _pl085__call_acas022 = (code *)0x0;
        _pl085__call_acas019 = (code *)0x0;
        _pl085__call_acas017 = (code *)0x0;
        _pl085__call_acas016 = (code *)0x0;
        _pl085__call_acas015 = (code *)0x0;
        _pl085__call_acas014 = (code *)0x0;
        _pl085__call_acas013 = (code *)0x0;
        _pl085__call_acas012 = (code *)0x0;
        _pl085__call_acas011 = (code *)0x0;
        _pl085__call_acas010 = (code *)0x0;
        _pl085__call_acas008 = (code *)0x0;
        _pl085__call_acas007 = (code *)0x0;
        _pl085__call_acas006 = (code *)0x0;
        _pl085__call_acas005 = (code *)0x0;
        _pl085__call_acas004 = (code *)0x0;
        _pl085__call_acas000 = (code *)0x0;
        _pl085__call_maps04 = (code *)0x0;
        _pl085__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa6d4;
        _cob_module_free(&_pl085__module);
        _pl085__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa6ea;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa701;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_10ec = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x878;
    iVar6 = _cob_module_global_enter(&_pl085__module,&local_1118,0,local_10f0,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl085__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00009b8b;
      if (_pl085__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9bb8;
        _pl085_module_init(_pl085__module);
        *(undefined8 *)(_pl085__module + 0x38) = 0;
        *(undefined **)(_pl085__module + 0x40) = &_pl085__f_624;
        *(undefined8 *)(_pl085__module + 0x48) = 0;
        *(undefined8 *)(_pl085__module + 0x98) = 0;
        *(undefined8 *)(_pl085__module + 0xa0) = 0;
        *(undefined8 *)(_pl085__module + 0xa8) = 0;
        *(undefined8 *)(_pl085__module + 0xb0) = 0;
        *(undefined8 *)(_pl085__module + 0xc0) = 0;
        *(undefined8 *)(_pl085__module + 0xb8) = 0;
        *(undefined8 *)(_pl085__module + 200) = 0;
        *(undefined8 *)(_pl085__module + 0xd0) = 0;
        *(undefined8 *)(_pl085__module + 0xd8) = 0;
        *(undefined8 *)(_pl085__module + 0xe0) = 0;
        *(undefined8 *)(_pl085__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9cba;
        _cob_set_cancel(_pl085__module);
        _pl085__b_2 = 0;
        _pl085__b_17 = s_PL085__3_02_04__0000acbd[0];
        _pl085__b_17_1._0_1_ = s_PL085__3_02_04__0000acbd[1];
        _pl085__b_17_1._1_1_ = s_PL085__3_02_04__0000acbd[2];
        _pl085__b_17_1._2_1_ = s_PL085__3_02_04__0000acbd[3];
        _pl085__b_17_1._3_1_ = s_PL085__3_02_04__0000acbd[4];
        _pl085__b_17_1._4_1_ = s_PL085__3_02_04__0000acbd[5];
        _pl085__b_17_1._5_1_ = s_PL085__3_02_04__0000acbd[6];
        _pl085__b_17_1._6_1_ = s_PL085__3_02_04__0000acbd[7];
        DAT_0000d8b8 = s_PL085__3_02_04__0000acbd[8];
        DAT_0000d8b8_1._0_1_ = s_PL085__3_02_04__0000acbd[9];
        DAT_0000d8b8_1._1_1_ = s_PL085__3_02_04__0000acbd[10];
        DAT_0000d8b8_1._2_1_ = s_PL085__3_02_04__0000acbd[0xb];
        DAT_0000d8bc = s_PL085__3_02_04__0000acbd[0xc];
        DAT_0000d8bc_1 = s_PL085__3_02_04__0000acbd[0xd];
        DAT_0000d8be = s_PL085__3_02_04__0000acbd[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d0e;
        _memset(&_pl085__b_18,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d25;
        _memset(&DAT_0000d8ca,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d3b;
        _memset(&_pl085__b_43,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d52;
        _memset(&DAT_0000d8d3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d6c;
        _memset(&DAT_0000d8d7,0x30,2);
        DAT_0000d8d9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d8d;
        _memset(&DAT_0000d8da,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9da7;
        _memset(&DAT_0000d8e2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9dc4;
        _memset(&DAT_0000daef,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9de1;
        _memset(&DAT_0000dcfc,0x20,0x16);
        DAT_0000dd12 = 0x20;
        DAT_0000dd13 = 0x30;
        DAT_0000dd14 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e13;
        _memset(&DAT_0000dd15,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e30;
        _memset(&DAT_0000dd18,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e4d;
        _memset(&DAT_0000dd1d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e6a;
        _memset(&DAT_0000df1d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e87;
        _memset(&DAT_0000df22,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ea4;
        _memset(&DAT_0000df62,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ec1;
        _memset(&DAT_0000e049,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ede;
        _memset(&DAT_0000e04b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9efb;
        _memset(&DAT_0000e052,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f18;
        _memset(&DAT_0000e05e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f35;
        _memset(&DAT_0000e06a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f52;
        _memset(&DAT_0000e076,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f6f;
        _memset(&DAT_0000e096,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f8c;
        _memset(&DAT_0000e0d6,0x20,5);
        DAT_0000e0db = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9fb0;
        _memset(&DAT_0000e0dc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9fc6;
        _memset(&_pl085__b_114,0x30,7);
        DAT_0000e0f7 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9fe7;
        _memset(&DAT_0000e0f8,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ffd;
        _memset(&_pl085__b_122,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa013;
        _memset(&_pl085__b_127,0x30,3);
        DAT_0000e113 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa034;
        _memset(&DAT_0000e114,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa04a;
        _memset(&_pl085__b_135,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa060;
        _memset(&_pl085__b_140,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa07a;
        _memset(&DAT_0000e137,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa094;
        _memset(&DAT_0000e139,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0ae;
        _memset(&DAT_0000e1f3,0,0x2f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0ba;
        _cob_set_packed_zero(&_pl085__f_167);
        local_1138 = 6;
        local_1130 = &DAT_0000e228;
        local_1128 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0f3;
        _cob_set_packed_zero(&local_1138);
        local_1138 = 6;
        local_1130 = &DAT_0000e22e;
        local_1128 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa12c;
        _cob_set_packed_zero(&local_1138);
        local_1138 = 6;
        local_1130 = &DAT_0000e234;
        local_1128 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa165;
        _cob_set_packed_zero(&local_1138);
        local_1138 = 6;
        local_1130 = &DAT_0000e23a;
        local_1128 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa19e;
        _cob_set_packed_zero(&local_1138);
        local_1138 = 6;
        local_1130 = &DAT_0000e240;
        local_1128 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1d7;
        _cob_set_packed_zero(&local_1138);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1e3;
        _cob_set_packed_zero(&_pl085__f_176);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa200;
        _memset(&DAT_0000e24c,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa21d;
        _memset(&DAT_0000e250,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa233;
        _memset(&_pl085__b_179,0x20,0x71);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa249;
        _memset(&_pl085__b_224,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa25f;
        _memset(&_pl085__b_243,0x30,0x10);
        _pl085__b_252 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa280;
        _memset(&DAT_0000e311,0x30,2);
        DAT_0000e313 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2a1;
        _memset(&DAT_0000e314,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2b4;
        _cob_move(&_cob_all_zero,&_pl085__f_258);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2c7;
        _cob_move(&_cob_all_zero,&_pl085__f_259);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2e1;
        _memset(&DAT_0000e330,0x30,5);
        local_1138 = 8;
        local_1130 = &DAT_0000e335;
        local_1128 = &_a_22;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa31f;
        _cob_move(&_cob_all_zero);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa336;
        _memset(&DAT_0000e33d,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa349;
        _cob_move(&_cob_all_zero,&_pl085__f_263);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa363;
        _memset(&DAT_0000e348,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa36f;
        _cob_set_packed_zero(&_pl085__f_265);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa389;
        _memset(&DAT_0000e350,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3a0;
        _memset(&DAT_0000e357,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3ac;
        _cob_set_packed_zero(&_pl085__f_268);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3c6;
        _memset(&DAT_0000e360,0x20,0x84);
        DAT_0000e3e4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3d9;
        _cob_set_packed_zero(&_pl085__f_274);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3f6;
        _memset(&DAT_0000e3ea,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 42000;
        _memset(&DAT_0000e3f1,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa426;
        _memset(&_pl085__b_278,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa43c;
        _memset(&_pl085__b_279,0x20,0x16);
        _pl085__b_301 = s_PL003_Hit_Return_To_Continue_0000accd[0];
        _pl085__b_301_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000accd[1];
        _pl085__b_301_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000accd[2];
        _pl085__b_301_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000accd[3];
        _pl085__b_301_1._3_1_ = s_PL003_Hit_Return_To_Continue_0000accd[4];
        _pl085__b_301_1._4_1_ = s_PL003_Hit_Return_To_Continue_0000accd[5];
        _pl085__b_301_1._5_1_ = s_PL003_Hit_Return_To_Continue_0000accd[6];
        _pl085__b_301_1._6_1_ = s_PL003_Hit_Return_To_Continue_0000accd[7];
        DAT_0000e438 = s_PL003_Hit_Return_To_Continue_0000accd[8];
        DAT_0000e438_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000accd[9];
        DAT_0000e438_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000accd[10];
        DAT_0000e438_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0xb];
        DAT_0000e438_1._3_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0xc];
        DAT_0000e438_1._4_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0xd];
        DAT_0000e438_1._5_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0xe];
        DAT_0000e438_1._6_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0xf];
        DAT_0000e440 = s_PL003_Hit_Return_To_Continue_0000accd[0x10];
        DAT_0000e440_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0x11];
        DAT_0000e440_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0x12];
        DAT_0000e440_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0x13];
        DAT_0000e440_1._3_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0x14];
        DAT_0000e440_1._4_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0x15];
        DAT_0000e440_1._5_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0x16];
        DAT_0000e440_1._6_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0x17];
        DAT_0000e448 = s_PL003_Hit_Return_To_Continue_0000accd[0x18];
        DAT_0000e448_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0x19];
        DAT_0000e448_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0x1a];
        DAT_0000e448_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000accd[0x1b];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa48e;
        _memcpy(&DAT_0000e44c,"PL140 Not Yet Supporting Corrections",0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4aa;
        _memcpy(&DAT_0000e470,"PL141 Amount Approp Or Deduct Amt Not Zero",0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4c6;
        _memcpy(&DAT_0000e49a,"PL142 No Payments To Correct/Proof/Post",0x27);
        _pl085__b_306 = 0x31;
        DAT_0000e4d1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4ee;
        _memset(&DAT_0000e4d2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa504;
        _memset(&_pl085__b_624,0x30,4);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa51e;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa531;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa54b;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa55e;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _pl085__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x8fd;
      _cob_decimal_alloc(1,&local_1120);
      *(int *)(_pl085__module + 0x60) = *(int *)(_pl085__module + 0x60) + 1;
      __pl085__last_b_312 = local_10f8;
      __pl085__last_b_320 = local_1100;
      __pl085__last_b_623 = local_1108;
      __pl085__last_b_578 = local_1110;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x963;
      iVar6 = _cob_cmp_numdisp(local_1100 + 0x26c,1,0,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e0;
        _cob_set_environment(&_c_8,&_c_7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa22;
        _cob_display_field(&_pl085__f_17,0x400,"pf",&_c_9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4f;
        _cob_display_field(&_c_11,0,"pf",&_c_12,&_c_10);
        local_1140 = &local_1018;
        local_1010 = 0x2d;
        local_1018 = (code *)&LAB_00000a85;
        _DAT_0000e41c = *local_1108;
        _DAT_0000e424 = *(undefined2 *)(local_1108 + 1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2955;
        iVar6 = _cob_cmp_numdisp(local_1100 + 0x147,1,0,0);
        if (iVar6 == 0) {
          *(undefined1 *)(local_1100 + 0x147) = 0x31;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2985;
        iVar6 = _cob_cmp_numdisp(local_1100 + 0x147,1,1,0);
        if (iVar6 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x29ae;
          iVar6 = _cob_cmp_numdisp(local_1100 + 0x147,1,2,0);
          uVar3 = _DAT_0000e41c;
          if (iVar6 == 0) {
            uVar2 = DAT_0000e41c;
            _pl085__b_279 = DAT_0000e41c;
            uVar5 = DAT_0000e41f;
            _DAT_0000e41c = CONCAT62(DAT_0000e41c_2,uVar5);
            uVar4 = _DAT_0000e41c;
            _DAT_0000e421 = SUB83(uVar3,5);
            _DAT_0000e41c = CONCAT23(uVar2,(int3)uVar4);
          }
          else {
            _DAT_0000e41c =
                 CONCAT44(SUB84(s_ccyy_mm_dd_0000abe5._0_8_,4),*(undefined4 *)((long)local_1108 + 6)
                         );
            uVar3 = _DAT_0000e41c;
            DAT_0000e41c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000abe5._0_8_,7);
            _DAT_0000e41c = (undefined5)uVar3;
            _DAT_0000e41c = CONCAT25(*(undefined2 *)((long)local_1108 + 3),_DAT_0000e41c);
            _DAT_0000e424 = *(undefined2 *)local_1108;
          }
        }
        if (local_1010 == 0x2d) {
          local_1168 = local_1018;
        }
        else {
          local_38 = &_pl085__f_18;
          *(undefined4 *)(local_1118 + 0x7c) = 1;
          *(undefined4 *)(local_1118 + 0xac) = 0;
          if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1118 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl085__call_maps04 != (code *)0x0) {
            bVar8 = *(int *)(local_1118 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2b0e;
            _pl085__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b22;
          _pl085__b_2 = (*_pl085__call_maps04)(&_pl085__b_18);
          if (local_1010 == 0x31) {
            local_1168 = local_1018;
          }
          else {
            while( true ) {
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_28 = &_pl085__f_578;
              local_20 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 4;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas000 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x2c3d;
                _pl085__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2c69;
              _pl085__b_2 = (*_pl085__call_acas000)
                                      (local_1100,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x36) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_240;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas004 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x2d96;
                _pl085__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2dcd;
              _pl085__b_2 = (*_pl085__call_acas004)
                                      (local_1100,0xe2ef,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x37) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_228;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas005 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x2efa;
                _pl085__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2f31;
              _pl085__b_2 = (*_pl085__call_acas005)
                                      (local_1100,0xe2e3,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x38) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_229;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas006 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x305e;
                _pl085__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3095;
              _pl085__b_2 = (*_pl085__call_acas006)
                                      (local_1100,0xe2e4,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x39) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_230;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas007 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x31c2;
                _pl085__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x31f9;
              _pl085__b_2 = (*_pl085__call_acas007)
                                      (local_1100,0xe2e5,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x3a) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_231;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas008 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3326;
                _pl085__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x335d;
              _pl085__b_2 = (*_pl085__call_acas008)
                                      (local_1100,0xe2e6,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x3b) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_232;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas010 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x348a;
                _pl085__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x34c1;
              _pl085__b_2 = (*_pl085__call_acas010)
                                      (local_1100,0xe2e7,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x3c) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_233;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas011 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x35e7;
                _pl085__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x361e;
              _pl085__b_2 = (*_pl085__call_acas011)
                                      (local_1100,0xe2e8,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x3d) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_234;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas012 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x374b;
                _pl085__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3782;
              _pl085__b_2 = (*_pl085__call_acas012)
                                      (local_1100,0xe2e9,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x3e) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_235;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas013 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x38af;
                _pl085__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x38e6;
              _pl085__b_2 = (*_pl085__call_acas013)
                                      (local_1100,0xe2ea,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x3f) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_236;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas014 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3a13;
                _pl085__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3a4a;
              _pl085__b_2 = (*_pl085__call_acas014)
                                      (local_1100,0xe2eb,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x40) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_237;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas015 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3b77;
                _pl085__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3bae;
              _pl085__b_2 = (*_pl085__call_acas015)
                                      (local_1100,0xe2ec,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x41) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_240;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas016 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3cdb;
                _pl085__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3d12;
              _pl085__b_2 = (*_pl085__call_acas016)
                                      (local_1100,0xe2ef,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x42) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_238;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas017 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3e3f;
                _pl085__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3e76;
              _pl085__b_2 = (*_pl085__call_acas017)
                                      (local_1100,0xe2ed,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x43) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_241;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas019 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3fa3;
                _pl085__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3fda;
              _pl085__b_2 = (*_pl085__call_acas019)
                                      (local_1100,0xe2f0,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x44) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_140;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas022 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x4107;
                _pl085__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x413a;
              _pl085__b_2 = (*_pl085__call_acas022)
                                      (local_1100,&_pl085__b_140,&_pl085__b_43,local_1110,
                                       &_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x45) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_238;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas023 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 16999;
                _pl085__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x429e;
              _pl085__b_2 = (*_pl085__call_acas023)
                                      (local_1100,0xe2ed,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x46) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_242;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas026 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x43cb;
                _pl085__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4402;
              _pl085__b_2 = (*_pl085__call_acas026)
                                      (local_1100,0xe2f1,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x47) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_179;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas029 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x452f;
                _pl085__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4562;
              _pl085__b_2 = (*_pl085__call_acas029)
                                      (local_1100,&_pl085__b_179,&_pl085__b_43,local_1110,
                                       &_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x48) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_242;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas030 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x468f;
                _pl085__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x46c6;
              _pl085__b_2 = (*_pl085__call_acas030)
                                      (local_1100,0xe2f1,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x49) {
                local_1168 = *local_1140;
                goto LAB_0000a744;
              }
              DAT_0000dd13 = 0x31;
              _DAT_0000d700 = local_1100;
              local_38 = &_pl085__f_320;
              local_30 = &_pl085__f_239;
              local_28 = &_pl085__f_43;
              _DAT_0000d730 = local_1110;
              local_20 = &_pl085__f_578;
              local_18 = &_pl085__f_306;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl085__call_acas032 != (code *)0x0) {
                bVar8 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x47f3;
                _pl085__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x482a;
              _pl085__b_2 = (*_pl085__call_acas032)
                                      (local_1100,0xe2ee,&_pl085__b_43,local_1110,&_pl085__b_306);
              if (*(int *)(local_1140 + 1) == 0x4a) break;
              _DAT_0000e0de = 0x3130;
              DAT_0000e0e0 = 0x32;
              *(undefined4 *)(local_1140 + 3) = 0x36;
              local_1140[2] = (code *)&LAB_00004899;
              local_1140 = local_1140 + 2;
            }
            local_1168 = *local_1140;
          }
        }
LAB_0000a744:
                    /* WARNING: Could not recover jumptable at 0x0000a74b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (*local_1168)();
        return uVar7;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x988;
      _cob_display_field(&_pl085__f_305,0,"p",&_c_3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9a8;
      _cob_display_field(&_pl085__f_302,0,"p",&_c_4);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9c8;
      _cob_accept_field(&_pl085__f_253,0,"p",&_c_5);
      if (*(int *)(_pl085__module + 0x60) != 0) {
        *(int *)(_pl085__module + 0x60) = *(int *)(_pl085__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9b7a;
      _cob_module_leave(_pl085__module);
      local_10ec = _pl085__b_2;
    }
    else {
      local_10ec = 0xffffffff;
    }
  }
LAB_0000a716:
  if (*(long *)PTR____stack_chk_guard_0000c008 == local_10) {
    return (ulong)local_10ec;
  }
LAB_0000a74d:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000a752;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl085_module_init
// Address:  0000a760
// ========================================

void _pl085_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl085";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:41";
  *(char **)(param_1 + 0x20) = "pl085.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b801;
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
// Address:  0000a8cf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a8cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000d000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000a8d5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a8d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000d008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000a8db
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a8db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000d010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000a8e1
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a8e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000d018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000a8e7
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a8e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000d020)();
  return;
}


// ========================================
// Function: _cob_bcd_cmp
// Address:  0000a8ed
// ========================================

void _cob_bcd_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a8ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000d028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000a8f3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a8f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_bcd_cmp_5_0000d030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000a8f9
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a8f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000d038)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000a8ff
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a8ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000d040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000a905
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a905. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000d048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000a90b
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a90b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000d050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000a911
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a911. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000d058)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000a917
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a917. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000d060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000a91d
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a91d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_0000d068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000a923
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a923. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000d070)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000a929
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a929. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000d078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000a92f
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a92f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000d080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000a935
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a935. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000d088)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000a93b
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a93b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000d090)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000a941
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a941. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000d098)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000a947
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a947. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000d0a0)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  0000a94d
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a94d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000d0a8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000a953
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a953. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_0000d0b0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000a959
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a959. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000d0b8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000a95f
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a95f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000d0c0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000a965
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a965. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000d0c8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000a96b
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a96b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000d0d0)();
  return;
}


// ========================================
// Function: _cob_move_bcd
// Address:  0000a971
// ========================================

void _cob_move_bcd(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a971. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000d0d8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000a977
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a977. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_bcd_5_0000d0e0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000a97d
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a97d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000d0e8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000a983
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a983. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000d0f0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000a989
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a989. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000d0f8)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000a98f
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a98f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000d100)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000a995
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a995. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000d108)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000a99b
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a99b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_0000d110)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000a9a1
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a9a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_0000d118)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000a9a7
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a9a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_0000d120)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000a9ad
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a9ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_0000d128)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000a9b3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a9b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000d130)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000a9b9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a9b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000d138)();
  return pvVar1;
}



// Summary: 44 functions decompiled, 0 failed
