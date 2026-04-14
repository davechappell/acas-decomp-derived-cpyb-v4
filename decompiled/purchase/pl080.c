// Ghidra decompiled output for: pl080.dylib
// Decompiled at: Mon Apr 06 11:58:09 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl080.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl080
// Address:  00000710
// ========================================

void _pl080(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl080_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl080_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl080_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,long param_5)

{
  undefined8 uVar1;
  long lVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  int iVar6;
  ulong uVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  code *local_11a8;
  code **local_1178;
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
  code *local_1018;
  int local_1010;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_111c = param_1;
  auVar9 = ____chkstk_darwin();
  local_1130 = auVar9._8_8_;
  lVar2 = -auVar9._0_8_;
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
        if (_pl080__initialized == 0) {
          local_1118 = 0;
          goto LAB_0000b400;
        }
        if ((_pl080__module != 0) && (*(int *)(_pl080__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000c008 != local_10) goto LAB_0000b437;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb2b6;
          _cob_fatal_error(1);
        }
        _pl080__call_acas032 = (code *)0x0;
        _pl080__call_acas030 = (code *)0x0;
        _pl080__call_acas029 = (code *)0x0;
        _pl080__call_acas026 = (code *)0x0;
        _pl080__call_acas023 = (code *)0x0;
        _pl080__call_acas022 = (code *)0x0;
        _pl080__call_acas019 = (code *)0x0;
        _pl080__call_acas017 = (code *)0x0;
        _pl080__call_acas016 = (code *)0x0;
        _pl080__call_acas015 = (code *)0x0;
        _pl080__call_acas014 = (code *)0x0;
        _pl080__call_acas013 = (code *)0x0;
        _pl080__call_acas012 = (code *)0x0;
        _pl080__call_acas011 = (code *)0x0;
        _pl080__call_acas010 = (code *)0x0;
        _pl080__call_acas008 = (code *)0x0;
        _pl080__call_acas007 = (code *)0x0;
        _pl080__call_acas006 = (code *)0x0;
        _pl080__call_acas005 = (code *)0x0;
        _pl080__call_acas004 = (code *)0x0;
        _pl080__call_acas000 = (code *)0x0;
        _pl080__call_maps04 = (code *)0x0;
        _pl080__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb3be;
        _cob_module_free(&_pl080__module);
        _pl080__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xb3d4;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xb3eb;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_1118 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x883;
    iVar6 = _cob_module_global_enter(&_pl080__module,&local_1148,0,local_111c,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl080__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000a6f9;
      if (_pl080__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa726;
        _pl080_module_init(_pl080__module);
        *(undefined8 *)(_pl080__module + 0x38) = 0;
        *(undefined **)(_pl080__module + 0x40) = &_pl080__f_774;
        *(undefined8 *)(_pl080__module + 0x48) = 0;
        *(undefined8 *)(_pl080__module + 0x98) = 0;
        *(undefined8 *)(_pl080__module + 0xa0) = 0;
        *(undefined8 *)(_pl080__module + 0xa8) = 0;
        *(undefined8 *)(_pl080__module + 0xb0) = 0;
        *(undefined8 *)(_pl080__module + 0xc0) = 0;
        *(undefined8 *)(_pl080__module + 0xb8) = 0;
        *(undefined8 *)(_pl080__module + 200) = 0;
        *(undefined8 *)(_pl080__module + 0xd0) = 0;
        *(undefined8 *)(_pl080__module + 0xd8) = 0;
        *(undefined8 *)(_pl080__module + 0xe0) = 0;
        *(undefined8 *)(_pl080__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa828;
        _cob_set_cancel(_pl080__module);
        _pl080__b_2 = 0;
        _pl080__b_17 = s_PL080__3_02_06__0000b9e0[0];
        _pl080__b_17_1._0_1_ = s_PL080__3_02_06__0000b9e0[1];
        _pl080__b_17_1._1_1_ = s_PL080__3_02_06__0000b9e0[2];
        _pl080__b_17_1._2_1_ = s_PL080__3_02_06__0000b9e0[3];
        _pl080__b_17_1._3_1_ = s_PL080__3_02_06__0000b9e0[4];
        _pl080__b_17_1._4_1_ = s_PL080__3_02_06__0000b9e0[5];
        _pl080__b_17_1._5_1_ = s_PL080__3_02_06__0000b9e0[6];
        _pl080__b_17_1._6_1_ = s_PL080__3_02_06__0000b9e0[7];
        DAT_0000da38 = s_PL080__3_02_06__0000b9e0[8];
        DAT_0000da38_1._0_1_ = s_PL080__3_02_06__0000b9e0[9];
        DAT_0000da38_1._1_1_ = s_PL080__3_02_06__0000b9e0[10];
        DAT_0000da38_1._2_1_ = s_PL080__3_02_06__0000b9e0[0xb];
        DAT_0000da3c = s_PL080__3_02_06__0000b9e0[0xc];
        DAT_0000da3c_1 = s_PL080__3_02_06__0000b9e0[0xd];
        DAT_0000da3e = s_PL080__3_02_06__0000b9e0[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa87c;
        _memset(&_pl080__b_18,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa893;
        _memset(&DAT_0000da4a,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa8a9;
        _memset(&_pl080__b_43,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa8c0;
        _memset(&DAT_0000da53,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa8da;
        _memset(&DAT_0000da57,0x30,2);
        DAT_0000da59 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa8fb;
        _memset(&DAT_0000da5a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa915;
        _memset(&DAT_0000da62,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa932;
        _memset(&DAT_0000dc6f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa94f;
        _memset(&DAT_0000de7c,0x20,0x16);
        DAT_0000de92 = 0x20;
        DAT_0000de93 = 0x30;
        DAT_0000de94 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa981;
        _memset(&DAT_0000de95,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa99e;
        _memset(&DAT_0000de98,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa9bb;
        _memset(&DAT_0000de9d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa9d8;
        _memset(&DAT_0000e09d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa9f5;
        _memset(&DAT_0000e0a2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaa12;
        _memset(&DAT_0000e0e2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaa2f;
        _memset(&DAT_0000e1c9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaa4c;
        _memset(&DAT_0000e1cb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaa69;
        _memset(&DAT_0000e1d2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaa86;
        _memset(&DAT_0000e1de,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaaa3;
        _memset(&DAT_0000e1ea,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaac0;
        _memset(&DAT_0000e1f6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaadd;
        _memset(&DAT_0000e216,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaafa;
        _memset(&DAT_0000e256,0x20,5);
        DAT_0000e25b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xab1e;
        _memset(&DAT_0000e25c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xab34;
        _memset(&_pl080__b_114,0x30,7);
        DAT_0000e277 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xab55;
        _memset(&DAT_0000e278,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xab6b;
        _memset(&_pl080__b_122,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xab81;
        _memset(&_pl080__b_127,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xab9b;
        _memset(&DAT_0000e297,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xabb5;
        _memset(&DAT_0000e299,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xabcf;
        _memset(&DAT_0000e353,0,0x2f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xabdb;
        _cob_set_packed_zero(&_pl080__f_154);
        local_1170 = 6;
        local_1168 = &DAT_0000e388;
        local_1160 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xac14;
        _cob_set_packed_zero(&local_1170);
        local_1170 = 6;
        local_1168 = &DAT_0000e38e;
        local_1160 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xac4d;
        _cob_set_packed_zero(&local_1170);
        local_1170 = 6;
        local_1168 = &DAT_0000e394;
        local_1160 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xac86;
        _cob_set_packed_zero(&local_1170);
        local_1170 = 6;
        local_1168 = &DAT_0000e39a;
        local_1160 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xacbf;
        _cob_set_packed_zero(&local_1170);
        local_1170 = 6;
        local_1168 = &DAT_0000e3a0;
        local_1160 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xacf8;
        _cob_set_packed_zero(&local_1170);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xad04;
        _cob_set_packed_zero(&_pl080__f_163);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xad21;
        _memset(&DAT_0000e3ac,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xad3e;
        _memset(&DAT_0000e3b0,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xad54;
        _memset(&_pl080__b_166,0x20,0x71);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xad6a;
        _memset(&_pl080__b_173,0x20,6);
        DAT_0000e446 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xad8b;
        _memset(&DAT_0000e447,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xada2;
        _memset(&DAT_0000e44f,0,10);
        DAT_0000e459 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xadc3;
        _memset(&DAT_0000e45a,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xadcf;
        _cob_set_packed_zero(&_pl080__f_191);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaddb;
        _cob_set_packed_zero(&_pl080__f_192);
        local_1170 = 5;
        local_1168 = &DAT_0000e47a;
        local_1160 = &_a_19;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xae12;
        _cob_set_packed_zero(&local_1170);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xae1e;
        _cob_set_packed_zero(&_pl080__f_195);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xae2a;
        _cob_set_packed_zero(&_pl080__f_196);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xae36;
        _cob_set_packed_zero(&_pl080__f_197);
        local_1170 = 5;
        local_1168 = &DAT_0000e48e;
        local_1160 = &_a_19;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xae6d;
        _cob_set_packed_zero(&local_1170);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xae79;
        _cob_set_packed_zero(&_pl080__f_199);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xae85;
        _cob_set_packed_zero(&_pl080__f_200);
        DAT_0000e49d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaea3;
        _memset(&DAT_0000e49e,0,0xe);
        DAT_0000e4ac = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaec1;
        _memset(&DAT_0000e4ad,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaed7;
        _memset(&_pl080__b_211,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaeed;
        _memset(&_pl080__b_230,0x30,0x10);
        _pl080__b_239 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaf0e;
        _memset(&DAT_0000e4f1,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaf28;
        _memset(&DAT_0000e4f3,0x20,10);
        DAT_0000e4fd = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaf3b;
        _cob_set_packed_zero(&_pl080__f_245);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaf47;
        _cob_set_packed_zero(&_pl080__f_246);
        local_1170 = 5;
        local_1168 = &DAT_0000e506;
        local_1160 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaf7e;
        _cob_set_packed_zero(&local_1170);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaf8a;
        _cob_set_packed_zero(&_pl080__f_248);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaf96;
        _cob_set_packed_zero(&_pl080__f_249);
        local_1170 = 8;
        local_1168 = &DAT_0000e513;
        local_1160 = &_a_28;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xafcd;
        _cob_set_packed_zero(&local_1170);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xafe0;
        _cob_move(&_cob_all_zero,&_pl080__f_251);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaff3;
        _cob_move(&_cob_all_zero,&_pl080__f_252);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb006;
        _cob_move(&_cob_all_zero,&_pl080__f_253);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb019;
        _cob_move(&_cob_all_zero,&_pl080__f_254);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb02c;
        _cob_move(&_cob_all_zero,&_pl080__f_255);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb046;
        _memset(&DAT_0000e544,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb052;
        _cob_set_packed_zero(&_pl080__f_259);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb05e;
        _cob_set_packed_zero(&_pl080__f_260);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb078;
        _memset(&DAT_0000e555,0x20,7);
        _DAT_0000e55c = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb08e;
        _cob_set_packed_zero(&_pl080__f_263);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb09a;
        _cob_set_packed_zero(&_pl080__f_264);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb0a6;
        _cob_set_packed_zero(&_pl080__f_265);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb0b2;
        _cob_set_packed_zero(&_pl080__f_266);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb0cf;
        _memset(&DAT_0000e574,0x20,0x84);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb0ec;
        _memset(&DAT_0000e5f8,0x2d,0x50);
        DAT_0000e648 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb110;
        _memset(&DAT_0000e649,0x30,3);
        DAT_0000e64c = 0;
        DAT_0000e64d = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb134;
        _memset(&_pl080__b_276,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb14a;
        _memset(&_pl080__b_429,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb160;
        _memset(&_pl080__b_430,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb178;
        _memcpy(&_pl080__b_452,"PL116 Note: and hit return to continue",0x26);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb194;
        _memcpy(&DAT_0000e6b6,"PL119 Purchase Transactions Not Posted",0x26);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb1b0;
        _memcpy(&DAT_0000e6dc,"PL121 Invoices Not Posted; Payment Entry Not Allowed",0x34);
        _pl080__b_456 = 0x31;
        DAT_0000e711 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb1d8;
        _memset(&DAT_0000e712,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb1ee;
        _memset(&_pl080__b_774,0x30,4);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb208;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb21b;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb235;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb248;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _pl080__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x90f;
      _cob_decimal_alloc(2,&local_1150,&local_1158);
      *(int *)(_pl080__module + 0x60) = *(int *)(_pl080__module + 0x60) + 1;
      __pl080__last_b_462 = local_1128;
      __pl080__last_b_470 = local_1130;
      __pl080__last_b_773 = local_1138;
      __pl080__last_b_728 = local_1140;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x965;
      _cob_screen_line_col(&_pl080__f_273,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x984;
      iVar6 = _cob_cmp_numdisp(&DAT_0000e649,3,0x18,0);
      if (iVar6 < 0) {
        DAT_0000e649 = s_024_0000b8da[0];
        DAT_0000e649_1 = s_024_0000b8da[1];
        DAT_0000e64b = s_024_0000b8da[2];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9b6;
        _cob_move(&_c_3,&_pl080__f_274);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9cb;
        _cob_move(&_pl080__f_273,&_pl080__f_274);
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9e0;
      _cob_decimal_set_ullint(local_1150,DAT_0000e64c);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9f3;
      _cob_decimal_sub(local_1150,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa08;
      _cob_decimal_get_field(local_1150,&_pl080__f_275,0);
      uVar1 = *local_1138;
      DAT_0000e4fb = *(undefined2 *)(local_1138 + 1);
      DAT_0000e4f3 = (undefined2)uVar1;
      uRam000000000000e4f5 = (undefined1)((ulong)uVar1 >> 0x10);
      _DAT_0000e4f6 = (undefined2)((ulong)uVar1 >> 0x18);
      uRam000000000000e4f8 = (undefined1)((ulong)uVar1 >> 0x28);
      _DAT_0000e4f9 = (undefined2)((ulong)uVar1 >> 0x30);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa37;
      _cob_set_environment(&_c_4,&_c_5);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa4a;
      _cob_set_environment(&_c_6,&_c_5);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa67;
      iVar6 = _cob_cmp_numdisp(local_1130 + 0x26b,1,1,0);
      if (iVar6 == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa8c;
        _cob_display_field(&_pl080__f_455,0,"p",&_c_7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaac;
        _cob_display_field(&_pl080__f_453,0,"p",&_c_8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xacc;
        _cob_accept_field(&_pl080__f_240,0,"p",&_c_9);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaef;
        iVar6 = _cob_cmp_numdisp(local_1130 + 0x141,1,0,0);
        if (iVar6 != 0) {
LAB_00000bd6:
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc1a;
          _cob_display_field(&_pl080__f_17,0x400,"pf",&_c_11);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc47;
          _cob_display_field(&_c_13,0,"pf",&_c_14,&_c_12);
          local_1178 = &local_1018;
          local_1010 = 0x30;
          local_1018 = (code *)&LAB_00000c7d;
          _DAT_0000e67c =
               CONCAT26(_DAT_0000e4f9,
                        CONCAT15(uRam000000000000e4f8,
                                 CONCAT23(_DAT_0000e4f6,CONCAT12(uRam000000000000e4f5,DAT_0000e4f3))
                                ));
          _DAT_0000e684 = DAT_0000e4fb;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x34d6;
          iVar6 = _cob_cmp_numdisp(local_1130 + 0x147,1,0,0);
          if (iVar6 == 0) {
            *(undefined1 *)(local_1130 + 0x147) = 0x31;
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3506;
          iVar6 = _cob_cmp_numdisp(local_1130 + 0x147,1,1,0);
          if (iVar6 != 0) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x352f;
            iVar6 = _cob_cmp_numdisp(local_1130 + 0x147,1,2,0);
            uVar1 = _DAT_0000e67c;
            if (iVar6 == 0) {
              uVar3 = DAT_0000e67c;
              _pl080__b_430 = DAT_0000e67c;
              uVar5 = DAT_0000e67f;
              _DAT_0000e67c = CONCAT62(DAT_0000e67c_2,uVar5);
              uVar4 = _DAT_0000e67c;
              _DAT_0000e681 = SUB83(uVar1,5);
              _DAT_0000e67c = CONCAT23(uVar3,(int3)uVar4);
            }
            else {
              _DAT_0000e67c =
                   CONCAT44(SUB84(s_ccyy_mm_dd_0000b908._0_8_,4),
                            CONCAT22(DAT_0000e4fb,_DAT_0000e4f9));
              uVar1 = _DAT_0000e67c;
              DAT_0000e67c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000b908._0_8_,7);
              _DAT_0000e67c = (undefined5)uVar1;
              _DAT_0000e67c = CONCAT25(_DAT_0000e4f6,_DAT_0000e67c);
              _DAT_0000e684 = DAT_0000e4f3;
            }
          }
          if (local_1010 == 0x30) {
            local_11a8 = local_1018;
          }
          else {
            local_38 = &_pl080__f_18;
            *(undefined4 *)(local_1148 + 0x7c) = 1;
            *(undefined4 *)(local_1148 + 0xac) = 0;
            if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1148 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl080__call_maps04 != (code *)0x0) {
              bVar8 = *(int *)(local_1148 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x367e;
              _pl080__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x3692;
            _pl080__b_2 = (*_pl080__call_maps04)(&_pl080__b_18);
            if (local_1010 == 0x34) {
              local_11a8 = local_1018;
            }
            else {
              while( true ) {
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_28 = &_pl080__f_728;
                local_20 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 4;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas000 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x37ad;
                  _pl080__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x37d9;
                _pl080__b_2 = (*_pl080__call_acas000)
                                        (local_1130,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x39) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_227;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas004 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x3906;
                  _pl080__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x393d;
                _pl080__b_2 = (*_pl080__call_acas004)
                                        (local_1130,0xe4cf,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x3a) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_215;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas005 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x3a6a;
                  _pl080__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x3aa1;
                _pl080__b_2 = (*_pl080__call_acas005)
                                        (local_1130,0xe4c3,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x3b) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_216;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas006 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x3bce;
                  _pl080__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x3c05;
                _pl080__b_2 = (*_pl080__call_acas006)
                                        (local_1130,0xe4c4,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x3c) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_217;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas007 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x3d32;
                  _pl080__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x3d69;
                _pl080__b_2 = (*_pl080__call_acas007)
                                        (local_1130,0xe4c5,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x3d) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_218;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas008 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x3e96;
                  _pl080__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x3ecd;
                _pl080__b_2 = (*_pl080__call_acas008)
                                        (local_1130,0xe4c6,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x3e) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_219;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas010 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x3ffa;
                  _pl080__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x4031;
                _pl080__b_2 = (*_pl080__call_acas010)
                                        (local_1130,0xe4c7,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x3f) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_220;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas011 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x4157;
                  _pl080__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x418e;
                _pl080__b_2 = (*_pl080__call_acas011)
                                        (local_1130,0xe4c8,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x40) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_221;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas012 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x42bb;
                  _pl080__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x42f2;
                _pl080__b_2 = (*_pl080__call_acas012)
                                        (local_1130,0xe4c9,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x41) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_222;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas013 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x441f;
                  _pl080__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x4456;
                _pl080__b_2 = (*_pl080__call_acas013)
                                        (local_1130,0xe4ca,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x42) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_223;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas014 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x4583;
                  _pl080__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x45ba;
                _pl080__b_2 = (*_pl080__call_acas014)
                                        (local_1130,0xe4cb,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x43) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_224;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas015 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x46e7;
                  _pl080__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x471e;
                _pl080__b_2 = (*_pl080__call_acas015)
                                        (local_1130,0xe4cc,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x44) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_227;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas016 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x484b;
                  _pl080__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x4882;
                _pl080__b_2 = (*_pl080__call_acas016)
                                        (local_1130,0xe4cf,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x45) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_225;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas017 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x49af;
                  _pl080__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x49e6;
                _pl080__b_2 = (*_pl080__call_acas017)
                                        (local_1130,0xe4cd,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x46) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_228;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas019 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x4b13;
                  _pl080__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x4b4a;
                _pl080__b_2 = (*_pl080__call_acas019)
                                        (local_1130,0xe4d0,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x47) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_127;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas022 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x4c77;
                  _pl080__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x4caa;
                _pl080__b_2 = (*_pl080__call_acas022)
                                        (local_1130,&_pl080__b_127,&_pl080__b_43,local_1140,
                                         &_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x48) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_225;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas023 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x4dd7;
                  _pl080__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x4e0e;
                _pl080__b_2 = (*_pl080__call_acas023)
                                        (local_1130,0xe4cd,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x49) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_229;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas026 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x4f3b;
                  _pl080__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x4f72;
                _pl080__b_2 = (*_pl080__call_acas026)
                                        (local_1130,0xe4d1,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x4a) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_166;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas029 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x509f;
                  _pl080__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x50d2;
                _pl080__b_2 = (*_pl080__call_acas029)
                                        (local_1130,&_pl080__b_166,&_pl080__b_43,local_1140,
                                         &_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x4b) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_229;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas030 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x51ff;
                  _pl080__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x5236;
                _pl080__b_2 = (*_pl080__call_acas030)
                                        (local_1130,0xe4d1,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x4c) {
                  local_11a8 = *local_1178;
                  goto LAB_0000b42e;
                }
                DAT_0000de93 = 0x31;
                _DAT_0000d850 = local_1130;
                local_38 = &_pl080__f_470;
                local_30 = &_pl080__f_226;
                local_28 = &_pl080__f_43;
                _DAT_0000d898 = local_1140;
                local_20 = &_pl080__f_728;
                local_18 = &_pl080__f_456;
                *(undefined4 *)(local_1148 + 0x7c) = 5;
                *(undefined4 *)(local_1148 + 0xac) = 0;
                if ((*(uint *)(local_1148 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1148 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl080__call_acas032 != (code *)0x0) {
                  bVar8 = *(int *)(local_1148 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x5363;
                  _pl080__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x539a;
                _pl080__b_2 = (*_pl080__call_acas032)
                                        (local_1130,0xe4ce,&_pl080__b_43,local_1140,&_pl080__b_456);
                if (*(int *)(local_1178 + 1) == 0x4d) break;
                _DAT_0000e25e = 0x3130;
                DAT_0000e260 = 0x32;
                *(undefined4 *)(local_1178 + 3) = 0x39;
                local_1178[2] = (code *)&LAB_00005409;
                local_1178 = local_1178 + 2;
              }
              local_11a8 = *local_1178;
            }
          }
LAB_0000b42e:
                    /* WARNING: Could not recover jumptable at 0x0000b435. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar7 = (*local_11a8)();
          return uVar7;
        }
        _DAT_0000d8b0 = local_1140 + 0x3c44;
        local_38 = &_pl080__f_759;
        local_30 = &_pl080__f_230;
        *(undefined4 *)(local_1148 + 0x7c) = 2;
        *(undefined4 *)(local_1148 + 0xac) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb5b;
        _pl080__b_2 = _cob_sys_check_file_exist(local_1140 + 0x3c44,&_pl080__b_230);
        if (_pl080__b_2 == 0) {
          _pl080__b_2 = 0;
          goto LAB_00000bd6;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb8f;
        _cob_display_field(&_pl080__f_454,0,"p",&_c_10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbaf;
        _cob_display_field(&_pl080__f_453,0,"p",&_c_8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbcf;
        _cob_accept_field(&_pl080__f_240,0,"p",&_c_9);
      }
      if (*(int *)(_pl080__module + 0x60) != 0) {
        *(int *)(_pl080__module + 0x60) = *(int *)(_pl080__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa6e8;
      _cob_module_leave(_pl080__module);
      local_1118 = _pl080__b_2;
    }
    else {
      local_1118 = 0xffffffff;
    }
  }
LAB_0000b400:
  if (*(long *)PTR____stack_chk_guard_0000c008 == local_10) {
    return (ulong)local_1118;
  }
LAB_0000b437:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_0000b43c;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl080_module_init
// Address:  0000b440
// ========================================

void _pl080_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl080";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:41";
  *(char **)(param_1 + 0x20) = "pl080.cbl";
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
// Address:  0000b5af
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000d000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000b5b5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000d008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000b5bb
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000d010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000b5c1
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000d018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000b5c7
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000d020)();
  return;
}


// ========================================
// Function: _cob_bcd_cmp
// Address:  0000b5cd
// ========================================

void _cob_bcd_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000d028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000b5d3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_bcd_cmp_5_0000d030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000b5d9
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000d038)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000b5df
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000d040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000b5e5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000d048)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000b5eb
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000d050)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000b5f1
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000d058)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000b5f7
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000d060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000b5fd
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000d068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000b603
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b603. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000d070)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000b609
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b609. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000d078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000b60f
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b60f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000d080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000b615
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b615. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000d088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000b61b
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b61b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000d090)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000b621
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b621. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000d098)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000b627
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b627. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000d0a0)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000b62d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b62d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000d0a8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000b633
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b633. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000d0b0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000b639
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b639. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000d0b8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000b63f
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b63f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000d0c0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000b645
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b645. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000d0c8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000b64b
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b64b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000d0d0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000b651
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b651. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000d0d8)();
  return;
}


// ========================================
// Function: _cob_move_bcd
// Address:  0000b657
// ========================================

void _cob_move_bcd(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b657. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000d0e0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000b65d
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b65d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_bcd_5_0000d0e8)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000b663
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b663. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000d0f0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000b669
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b669. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000d0f8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000b66f
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b66f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000d100)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000b675
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b675. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000d108)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000b67b
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b67b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000d110)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000b681
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b681. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000d118)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000b687
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b687. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0000d120)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000b68d
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b68d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_0000d128)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000b693
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b693. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_0000d130)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000b699
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b699. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_0000d138)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000b69f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b69f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_0000d140)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000b6a5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b6a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000d148)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000b6ab
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b6ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000d150)();
  return pvVar1;
}



// Summary: 47 functions decompiled, 0 failed
