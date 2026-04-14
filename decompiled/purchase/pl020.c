// Ghidra decompiled output for: pl020.dylib
// Decompiled at: Mon Apr 06 11:53:33 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl020.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl020
// Address:  00000710
// ========================================

void _pl020(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl020_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl020_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl020_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_1438;
  undefined1 **local_13f0;
  undefined8 local_13e8;
  undefined *local_13e0;
  undefined *local_13d8;
  undefined8 local_13d0;
  undefined8 local_13c8;
  undefined8 local_13c0;
  long local_13b8;
  undefined8 local_13b0;
  undefined8 *local_13a8;
  long local_13a0;
  undefined8 local_1398;
  int local_1390;
  uint local_138c;
  undefined *local_1028;
  undefined4 local_1020;
  code *local_1018;
  int local_1010;
  undefined *local_1008;
  undefined4 local_1000;
  undefined1 *local_ff8;
  undefined4 local_ff0;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_1390 = param_1;
  auVar9 = ____chkstk_darwin();
  local_13a0 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00012008;
  local_13c0 = 0;
  local_13c8 = 0;
  local_13d0 = 0;
  local_13b0 = param_5;
  local_13a8 = param_4;
  local_1398 = param_2;
  if (local_1390 < 0) {
    if (local_1390 == -10) {
      local_138c = 0;
    }
    else {
      if (local_1390 != -0x14) {
        if (_pl020__initialized == 0) {
          local_138c = 0;
          goto LAB_000103a1;
        }
        if ((_pl020__module != 0) && (*(int *)(_pl020__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00012008 != local_10) goto LAB_000103d8;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x10213;
          _cob_fatal_error(1);
        }
        _pl020__call_acas032 = (code *)0x0;
        _pl020__call_acas030 = (code *)0x0;
        _pl020__call_acas029 = (code *)0x0;
        _pl020__call_acas026 = (code *)0x0;
        _pl020__call_acas023 = (code *)0x0;
        _pl020__call_acas022 = (code *)0x0;
        _pl020__call_acas019 = (code *)0x0;
        _pl020__call_acas017 = (code *)0x0;
        _pl020__call_acas016 = (code *)0x0;
        _pl020__call_acas015 = (code *)0x0;
        _pl020__call_acas014 = (code *)0x0;
        _pl020__call_acas013 = (code *)0x0;
        _pl020__call_acas012 = (code *)0x0;
        _pl020__call_acas011 = (code *)0x0;
        _pl020__call_acas010 = (code *)0x0;
        _pl020__call_acas008 = (code *)0x0;
        _pl020__call_acas007 = (code *)0x0;
        _pl020__call_acas006 = (code *)0x0;
        _pl020__call_acas005 = (code *)0x0;
        _pl020__call_acas004 = (code *)0x0;
        _pl020__call_acas000 = (code *)0x0;
        _pl020__call_maps04 = 0;
        _pl020__call_pl070 = 0;
        __pl020__call_pl025 = 0;
        _pl020__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10331;
        _cob_module_free(&_pl020__module);
        _pl020__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x10347;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1035e;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x10375;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1038c;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_138c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x88e;
    iVar6 = _cob_module_global_enter(&_pl020__module,&local_13b8,0,local_1390,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl020__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000f0d5;
      if (_pl020__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf102;
        _pl020_module_init(_pl020__module);
        *(undefined8 *)(_pl020__module + 0x38) = 0;
        *(undefined **)(_pl020__module + 0x40) = &_pl020__f_902;
        *(undefined8 *)(_pl020__module + 0x48) = 0;
        *(undefined8 *)(_pl020__module + 0x98) = 0;
        *(undefined8 *)(_pl020__module + 0xa0) = 0;
        *(undefined8 *)(_pl020__module + 0xa8) = 0;
        *(undefined8 *)(_pl020__module + 0xb0) = 0;
        *(undefined8 *)(_pl020__module + 0xc0) = 0;
        *(undefined8 *)(_pl020__module + 0xb8) = 0;
        *(undefined8 *)(_pl020__module + 200) = 0;
        *(undefined8 *)(_pl020__module + 0xd0) = 0;
        *(undefined8 *)(_pl020__module + 0xd8) = 0;
        *(undefined8 *)(_pl020__module + 0xe0) = 0;
        *(undefined8 *)(_pl020__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf204;
        _cob_set_cancel(_pl020__module);
        _pl020__b_2 = 0;
        _pl020__b_17 = s_PL020__3_02_18__00010f1c[0];
        _pl020__b_17_1._0_1_ = s_PL020__3_02_18__00010f1c[1];
        _pl020__b_17_1._1_1_ = s_PL020__3_02_18__00010f1c[2];
        _pl020__b_17_1._2_1_ = s_PL020__3_02_18__00010f1c[3];
        _pl020__b_17_1._3_1_ = s_PL020__3_02_18__00010f1c[4];
        _pl020__b_17_1._4_1_ = s_PL020__3_02_18__00010f1c[5];
        _pl020__b_17_1._5_1_ = s_PL020__3_02_18__00010f1c[6];
        _pl020__b_17_1._6_1_ = s_PL020__3_02_18__00010f1c[7];
        DAT_00013bf8 = s_PL020__3_02_18__00010f1c[8];
        DAT_00013bf8_1._0_1_ = s_PL020__3_02_18__00010f1c[9];
        DAT_00013bf8_1._1_1_ = s_PL020__3_02_18__00010f1c[10];
        DAT_00013bf8_1._2_1_ = s_PL020__3_02_18__00010f1c[0xb];
        DAT_00013bfc = s_PL020__3_02_18__00010f1c[0xc];
        DAT_00013bfc_1 = s_PL020__3_02_18__00010f1c[0xd];
        DAT_00013bfe = s_PL020__3_02_18__00010f1c[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf258;
        _memset(&_pl020__b_18,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf26e;
        _memset(&_pl020__b_19,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf285;
        _memset(&DAT_00013c2a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf29b;
        _memset(&_pl020__b_44,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf2b2;
        _memset(&DAT_00013c33,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf2cc;
        _memset(&DAT_00013c37,0x30,2);
        DAT_00013c39 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf2ed;
        _memset(&DAT_00013c3a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf307;
        _memset(&DAT_00013c42,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf324;
        _memset(&DAT_00013e4f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf341;
        _memset(&DAT_0001405c,0x20,0x16);
        DAT_00014072 = 0x20;
        DAT_00014073 = 0x30;
        DAT_00014074 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf373;
        _memset(&DAT_00014075,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf390;
        _memset(&DAT_00014078,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3ad;
        _memset(&DAT_0001407d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3ca;
        _memset(&DAT_0001427d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3e7;
        _memset(&DAT_00014282,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf404;
        _memset(&DAT_000142c2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf421;
        _memset(&DAT_000143a9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf43e;
        _memset(&DAT_000143ab,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf45b;
        _memset(&DAT_000143b2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf478;
        _memset(&DAT_000143be,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf495;
        _memset(&DAT_000143ca,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf4b2;
        _memset(&DAT_000143d6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf4cf;
        _memset(&DAT_000143f6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf4ec;
        _memset(&DAT_00014436,0x20,5);
        DAT_0001443b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf510;
        _memset(&DAT_0001443c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf526;
        _memset(&_pl020__b_115,0x30,6);
        DAT_00014456 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf547;
        _memset(&DAT_00014457,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf55d;
        _memset(&_pl020__b_123,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf573;
        _memset(&_pl020__b_128,0x30,7);
        DAT_00014477 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf594;
        _memset(&DAT_00014478,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf5aa;
        _memset(&_pl020__b_136,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf5c0;
        _memset(&_pl020__b_141,0x30,2);
        DAT_00014492 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf5e1;
        _memset(&DAT_00014493,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf5f7;
        _memset(&_pl020__b_149,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf60d;
        _memset(&_pl020__b_153,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf627;
        _memset(&DAT_000144b3,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf641;
        _memset(&DAT_000144b9,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf657;
        _memset(&_pl020__b_162,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf671;
        _memset(&DAT_000144e7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf68b;
        _memset(&DAT_000144e9,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf6a5;
        _memset(&DAT_000145a3,0,0x2f);
        local_13e8 = 6;
        local_13e0 = &DAT_000145d2;
        local_13d8 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf6de;
        _cob_set_packed_zero(&local_13e8);
        local_13e8 = 6;
        local_13e0 = &DAT_000145d8;
        local_13d8 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf717;
        _cob_set_packed_zero(&local_13e8);
        local_13e8 = 6;
        local_13e0 = &DAT_000145de;
        local_13d8 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf750;
        _cob_set_packed_zero(&local_13e8);
        local_13e8 = 6;
        local_13e0 = &DAT_000145e4;
        local_13d8 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf789;
        _cob_set_packed_zero(&local_13e8);
        local_13e8 = 6;
        local_13e0 = &DAT_000145ea;
        local_13d8 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf7c2;
        _cob_set_packed_zero(&local_13e8);
        local_13e8 = 6;
        local_13e0 = &DAT_000145f0;
        local_13d8 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf7fb;
        _cob_set_packed_zero(&local_13e8);
        local_13e8 = 6;
        local_13e0 = &DAT_000145f6;
        local_13d8 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf834;
        _cob_set_packed_zero(&local_13e8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf851;
        _memset(&DAT_000145fc,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf86e;
        _memset(&DAT_00014600,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf884;
        _memset(&_pl020__b_201,0x20,0x71);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf89a;
        _memset(&_pl020__b_246,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf8b4;
        _memset(&DAT_0001469a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf8cb;
        _memset(&DAT_000146a1,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf8e5;
        _memset(&DAT_000146a5,0x20,10);
        DAT_000146af = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf906;
        _memset(&DAT_000146b0,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf91c;
        _memset(&_pl020__b_256,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf933;
        _memset(&DAT_00014708,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf94d;
        _memset(&DAT_0001470c,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf963;
        _memset(&_pl020__b_260,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf97d;
        _memset(&DAT_00014728,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf997;
        _memset(&DAT_0001472a,0x20,6);
        DAT_00014730 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf9b5;
        _memset(&DAT_00014731,0,4);
        DAT_00014735 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf9d6;
        _memset(&DAT_00014736,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf9f0;
        _memset(&DAT_00014738,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa07;
        _memset(&DAT_0001473b,0,4);
        DAT_0001473f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa28;
        _memset(&DAT_00014740,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa34;
        _cob_set_packed_zero(&_pl020__f_284);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa40;
        _cob_set_packed_zero(&_pl020__f_285);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa4c;
        _cob_set_packed_zero(&_pl020__f_286);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa58;
        _cob_set_packed_zero(&_pl020__f_287);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa64;
        _cob_set_packed_zero(&_pl020__f_288);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa70;
        _cob_set_packed_zero(&_pl020__f_289);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa7c;
        _cob_set_packed_zero(&_pl020__f_290);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa88;
        _cob_set_packed_zero(&_pl020__f_291);
        DAT_00014772 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfaa6;
        _memset(&DAT_00014773,0,0xf);
        DAT_00014782 = 0x20;
        DAT_00014783 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfaca;
        _memset(&_pl020__b_306,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfae4;
        _memset(&DAT_0001479a,0x20,0x11);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfafb;
        _memset(&DAT_000147ab,0,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfb15;
        _memset(&DAT_000147ad,0x20,0x1b);
        local_13e8 = 5;
        local_13e0 = &DAT_000147c8;
        local_13d8 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfb4c;
        _cob_set_packed_zero(&local_13e8);
        local_13e8 = 5;
        local_13e0 = &DAT_000147cd;
        local_13d8 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfb83;
        _cob_set_packed_zero(&local_13e8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfb9a;
        _memset(&DAT_000147d2,0,2);
        local_13e8 = 5;
        local_13e0 = &DAT_000147d4;
        local_13d8 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfbd1;
        _cob_set_packed_zero(&local_13e8);
        DAT_000147d9 = 0x30;
        DAT_000147da = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfc10;
        ___memcpy_chk(&DAT_000147db,&_pl020__b_306,0x4b,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfc36;
        ___memcpy_chk(&DAT_00014826,&_pl020__b_306,0x96,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfc5c;
        ___memcpy_chk(&DAT_000148bc,&_pl020__b_306,300,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfc82;
        ___memcpy_chk(&DAT_000149e8,&_pl020__b_306,600,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfca8;
        ___memcpy_chk(&DAT_00014c40,&_pl020__b_306,0x4b0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfcce;
        ___memcpy_chk(&DAT_000150f0,&_pl020__b_306,600,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfce4;
        _memset(&_pl020__b_325,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfcfa;
        _memset(&_pl020__b_341,0x20,0xc);
        DAT_0001536c = 0x30;
        DAT_0001536d = 0x20;
        DAT_0001536e = 0x30;
        DAT_0001536f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd30;
        _memset(&DAT_00015370,0x20,0x24);
        DAT_00015394 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd51;
        _memset(&DAT_00015395,0x2d,0x50);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd6e;
        _memset(&DAT_000153e5,0x30,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd81;
        _cob_move(&_cob_all_zero,&_pl020__f_360);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd94;
        _cob_move(&_cob_all_zero,&_pl020__f_361);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfdb1;
        _memset(&DAT_00015413,0x30,0xb);
        DAT_0001541e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfdd5;
        _memset(&DAT_0001541f,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfdf4;
        _memcpy(&DAT_00015427,"Receipt <<<    Account <<<    Credit Note <<<",0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe11;
        _memset(&DAT_00015454,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe2e;
        _memset(&DAT_00015458,0x20,0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe4b;
        _memset(&DAT_0001547e,0x30,0x29);
        DAT_000154a7 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe6f;
        _memset(&DAT_000154a8,0x30,3);
        DAT_000154ab = 0;
        DAT_000154ac = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe93;
        _memset(&_pl020__b_387,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfea9;
        _memset(&_pl020__b_540,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfebf;
        _memset(&_pl020__b_541,0x20,0x16);
        _pl020__b_563 = 0x31;
        DAT_000154f1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfee7;
        _memset(&DAT_000154f2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfefd;
        _memset(&_pl020__b_569,0x30,0x10);
        _pl020__b_578 = s_PL003_Hit_Return_To_Continue_00010f5a[0];
        _pl020__b_578_1._0_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[1];
        _pl020__b_578_1._1_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[2];
        _pl020__b_578_1._2_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[3];
        _pl020__b_578_1._3_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[4];
        _pl020__b_578_1._4_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[5];
        _pl020__b_578_1._5_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[6];
        _pl020__b_578_1._6_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[7];
        DAT_00015518 = s_PL003_Hit_Return_To_Continue_00010f5a[8];
        DAT_00015518_1._0_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[9];
        DAT_00015518_1._1_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[10];
        DAT_00015518_1._2_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0xb];
        DAT_00015518_1._3_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0xc];
        DAT_00015518_1._4_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0xd];
        DAT_00015518_1._5_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0xe];
        DAT_00015518_1._6_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0xf];
        DAT_00015520 = s_PL003_Hit_Return_To_Continue_00010f5a[0x10];
        DAT_00015520_1._0_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0x11];
        DAT_00015520_1._1_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0x12];
        DAT_00015520_1._2_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0x13];
        DAT_00015520_1._3_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0x14];
        DAT_00015520_1._4_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0x15];
        DAT_00015520_1._5_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0x16];
        DAT_00015520_1._6_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0x17];
        DAT_00015528 = s_PL003_Hit_Return_To_Continue_00010f5a[0x18];
        DAT_00015528_1._0_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0x19];
        DAT_00015528_1._1_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0x1a];
        DAT_00015528_1._2_1_ = s_PL003_Hit_Return_To_Continue_00010f5a[0x1b];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xff4f;
        _memcpy(&DAT_0001552c,"PL006 Note Details & Hit Return to continue",0x2b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xff6b;
        _memcpy(&DAT_00015557,"PL180 Err on Invoice Rec. write : ",0x22);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xff87;
        _memcpy(&DAT_00015579,"PL181 Invoice To Credit Does Not Exist On ITM5",0x2e);
        DAT_000155a7 = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0];
        DAT_000155a7_1._0_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[1];
        DAT_000155a7_1._1_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[2];
        DAT_000155a7_1._2_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[3];
        DAT_000155a7_1._3_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[4];
        DAT_000155a7_1._4_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[5];
        DAT_000155a7_1._5_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[6];
        DAT_000155a7_1._6_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[7];
        DAT_000155af = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[8];
        DAT_000155af_1._0_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[9];
        DAT_000155af_1._1_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[10];
        DAT_000155af_1._2_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0xb];
        DAT_000155af_1._3_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0xc];
        DAT_000155af_1._4_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0xd];
        DAT_000155af_1._5_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0xe];
        DAT_000155af_1._6_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0xf];
        DAT_000155b7 = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x10];
        DAT_000155b7_1._0_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x11];
        DAT_000155b7_1._1_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x12];
        DAT_000155b7_1._2_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x13];
        DAT_000155b7_1._3_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x14];
        DAT_000155b7_1._4_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x15];
        DAT_000155b7_1._5_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x16];
        DAT_000155b7_1._6_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x17];
        DAT_000155bf = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x18];
        DAT_000155bf_1._0_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x19];
        DAT_000155bf_1._1_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x1a];
        DAT_000155bf_1._2_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x1b];
        DAT_000155c3 = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x1c];
        DAT_000155c3_1 = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x1d];
        DAT_000155c5 = s_PL182_Invoice_To_Credit_Is_Paid_00010ff5[0x1e];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfff6;
        _memcpy(&DAT_000155c6,"PL183 Invoice To Credit Has Query Flag Set",0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10015;
        _memcpy(&DAT_000155f0,"PL184 You Can Only Credit Invoices. Not Receipts, Credit Notes",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10034;
        _memcpy(&DAT_0001562e,"PL185 Credit of Prompt Pay/Late Charge will be Automatic",0x38);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10053;
        _memcpy(&DAT_00015666,"PL190 You can only credit an invoice with the same account number",
                0x41);
        DAT_000156a7 = s_PL191_P_A__File_Does_Not_Exist_000110fa[0];
        DAT_000156a7_1._0_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[1];
        DAT_000156a7_1._1_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[2];
        DAT_000156a7_1._2_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[3];
        DAT_000156a7_1._3_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[4];
        DAT_000156a7_1._4_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[5];
        DAT_000156a7_1._5_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[6];
        DAT_000156a7_1._6_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[7];
        DAT_000156af = s_PL191_P_A__File_Does_Not_Exist_000110fa[8];
        DAT_000156af_1._0_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[9];
        DAT_000156af_1._1_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[10];
        DAT_000156af_1._2_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0xb];
        DAT_000156af_1._3_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0xc];
        DAT_000156af_1._4_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0xd];
        DAT_000156af_1._5_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0xe];
        DAT_000156af_1._6_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0xf];
        DAT_000156b7 = s_PL191_P_A__File_Does_Not_Exist_000110fa[0x10];
        DAT_000156b7_1._0_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0x11];
        DAT_000156b7_1._1_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0x12];
        DAT_000156b7_1._2_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0x13];
        DAT_000156b7_1._3_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0x14];
        DAT_000156b7_1._4_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0x15];
        DAT_000156b7_1._5_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0x16];
        DAT_000156b7_1._6_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0x17];
        DAT_000156bf = s_PL191_P_A__File_Does_Not_Exist_000110fa[0x18];
        DAT_000156bf_1._0_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0x19];
        DAT_000156bf_1._1_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0x1a];
        DAT_000156bf_1._2_1_ = s_PL191_P_A__File_Does_Not_Exist_000110fa[0x1b];
        DAT_000156c3 = s_PL191_P_A__File_Does_Not_Exist_000110fa[0x1c];
        DAT_000156c3_1 = s_PL191_P_A__File_Does_Not_Exist_000110fa[0x1d];
        DAT_000156c5 = s_PL192_P_A__Code_Does_Not_Exist_00011119[0];
        DAT_000156c5_1._0_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[1];
        DAT_000156c5_1._1_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[2];
        DAT_000156c5_1._2_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[3];
        DAT_000156c5_1._3_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[4];
        DAT_000156c5_1._4_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[5];
        DAT_000156c5_1._5_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[6];
        DAT_000156c5_1._6_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[7];
        DAT_000156cd = s_PL192_P_A__Code_Does_Not_Exist_00011119[8];
        DAT_000156cd_1._0_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[9];
        DAT_000156cd_1._1_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[10];
        DAT_000156cd_1._2_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0xb];
        DAT_000156cd_1._3_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0xc];
        DAT_000156cd_1._4_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0xd];
        DAT_000156cd_1._5_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0xe];
        DAT_000156cd_1._6_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0xf];
        DAT_000156d5 = s_PL192_P_A__Code_Does_Not_Exist_00011119[0x10];
        DAT_000156d5_1._0_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0x11];
        DAT_000156d5_1._1_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0x12];
        DAT_000156d5_1._2_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0x13];
        DAT_000156d5_1._3_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0x14];
        DAT_000156d5_1._4_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0x15];
        DAT_000156d5_1._5_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0x16];
        DAT_000156d5_1._6_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0x17];
        DAT_000156dd = s_PL192_P_A__Code_Does_Not_Exist_00011119[0x18];
        DAT_000156dd_1._0_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0x19];
        DAT_000156dd_1._1_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0x1a];
        DAT_000156dd_1._2_1_ = s_PL192_P_A__Code_Does_Not_Exist_00011119[0x1b];
        DAT_000156e1 = s_PL192_P_A__Code_Does_Not_Exist_00011119[0x1c];
        DAT_000156e1_1 = s_PL192_P_A__Code_Does_Not_Exist_00011119[0x1d];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x100f1;
        _memset(&_pl020__b_902,0x30,4);
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1010b;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1011e;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10138;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1014b;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10165;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10178;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10192;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x101a5;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _pl020__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x91a;
      _cob_decimal_alloc(2,&local_13c0,&local_13c8);
      *(int *)(_pl020__module + 0x60) = *(int *)(_pl020__module + 0x60) + 1;
      __pl020__last_b_590 = local_1398;
      __pl020__last_b_598 = local_13a0;
      __pl020__last_b_901 = local_13a8;
      __pl020__last_b_856 = local_13b0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x970;
      _cob_screen_line_col(&_pl020__f_384,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x98f;
      iVar6 = _cob_cmp_numdisp(&DAT_000154a8,3,0x18,0);
      if (iVar6 < 0) {
        DAT_000154a8 = s_024_00010a56[0];
        DAT_000154a8_1 = s_024_00010a56[1];
        DAT_000154aa = s_024_00010a56[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c1;
        _cob_move(&_c_5,&_pl020__f_385);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d6;
        _cob_move(&_pl020__f_384,&_pl020__f_385);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9eb;
      _cob_decimal_set_ullint(local_13c0,DAT_000154ab);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9fe;
      _cob_decimal_sub(local_13c0,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa13;
      _cob_decimal_get_field(local_13c0,&_pl020__f_386,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa2d;
      _cob_set_environment(&_c_6);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa40;
      _cob_set_environment(&_c_8,&_c_7);
      local_1010 = 0x60;
      local_1018 = (code *)&LAB_00000a76;
      _DAT_000154dc = *local_13a8;
      DAT_000154e4 = *(undefined2 *)(local_13a8 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x795b;
      iVar6 = _cob_cmp_numdisp(local_13a0 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_13a0 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x798b;
      iVar6 = _cob_cmp_numdisp(local_13a0 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x79b4;
        iVar6 = _cob_cmp_numdisp(local_13a0 + 0x147,1,2,0);
        uVar3 = _DAT_000154dc;
        if (iVar6 == 0) {
          uVar2 = DAT_000154dc;
          _pl020__b_541 = DAT_000154dc;
          uVar5 = DAT_000154df;
          _DAT_000154dc = CONCAT62(DAT_000154dc_2,uVar5);
          uVar4 = _DAT_000154dc;
          _DAT_000154e1 = SUB83(uVar3,5);
          _DAT_000154dc = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_000154dc =
               CONCAT44(SUB84(s_ccyy_mm_dd_00010e4a._0_8_,4),*(undefined4 *)((long)local_13a8 + 6));
          uVar3 = _DAT_000154dc;
          DAT_000154dc_2._5_1_ = SUB81(s_ccyy_mm_dd_00010e4a._0_8_,7);
          _DAT_000154dc = (undefined5)uVar3;
          _DAT_000154dc = CONCAT25(*(undefined2 *)((long)local_13a8 + 3),_DAT_000154dc);
          DAT_000154e4 = *(undefined2 *)local_13a8;
        }
      }
      if (local_1010 == 0x60) {
        local_1438 = local_1018;
      }
      else {
        *(undefined1 *)(local_13a0 + 0x141) = 0x30;
        *(undefined1 *)(local_13a0 + 0x142) = 0x30;
        _DAT_0001443c = 0x3030;
        DAT_00014073 = 0x31;
        local_1000 = 0x87;
        local_1008 = &DAT_00007ac3;
        DAT_00014440 = 0x31;
        local_ff0 = 0x71;
        local_ff8 = &LAB_00009c95;
        local_13f0 = &local_ff8;
        while( true ) {
          _DAT_0001443e = 0x3130;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_28 = &_pl020__f_856;
          local_20 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 4;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas000 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7fb9;
            _pl020__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x7fe5;
          _pl020__b_2 = (*_pl020__call_acas000)(local_13a0,&_pl020__b_44,local_13b0,&_pl020__b_563);
          if (*(int *)(local_13f0 + 1) == 0x71) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_339;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas004 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8112;
            _pl020__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x8149;
          _pl020__b_2 = (*_pl020__call_acas004)
                                  (local_13a0,0x1535d,&_pl020__b_44,local_13b0,&_pl020__b_563);
          if (*(int *)(local_13f0 + 1) == 0x72) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_329;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas005 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8276;
            _pl020__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x82ad;
          _pl020__b_2 = (*_pl020__call_acas005)
                                  (local_13a0,0x15353,&_pl020__b_44,local_13b0,&_pl020__b_563);
          if (*(int *)(local_13f0 + 1) == 0x73) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_330;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas006 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x83da;
            _pl020__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x8411;
          _pl020__b_2 = (*_pl020__call_acas006)
                                  (local_13a0,0x15354,&_pl020__b_44,local_13b0,&_pl020__b_563);
          if (*(int *)(local_13f0 + 1) == 0x74) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_331;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas007 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x853e;
            _pl020__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x8575;
          _pl020__b_2 = (*_pl020__call_acas007)
                                  (local_13a0,0x15355,&_pl020__b_44,local_13b0,&_pl020__b_563);
          if (*(int *)(local_13f0 + 1) == 0x75) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_332;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas008 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x86a2;
            _pl020__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x86d9;
          _pl020__b_2 = (*_pl020__call_acas008)
                                  (local_13a0,0x15356,&_pl020__b_44,local_13b0,&_pl020__b_563);
          if (*(int *)(local_13f0 + 1) == 0x76) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_333;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas010 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8806;
            _pl020__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x883d;
          _pl020__b_2 = (*_pl020__call_acas010)
                                  (local_13a0,0x15357,&_pl020__b_44,local_13b0,&_pl020__b_563);
          if (*(int *)(local_13f0 + 1) == 0x77) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_334;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas011 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8963;
            _pl020__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x899a;
          _pl020__b_2 = (*_pl020__call_acas011)
                                  (local_13a0,0x15358,&_pl020__b_44,local_13b0,&_pl020__b_563);
          if (*(int *)(local_13f0 + 1) == 0x78) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_335;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas012 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8ac7;
            _pl020__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x8afe;
          _pl020__b_2 = (*_pl020__call_acas012)
                                  (local_13a0,0x15359,&_pl020__b_44,local_13b0,&_pl020__b_563);
          if (*(int *)(local_13f0 + 1) == 0x79) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_336;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas013 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8c2b;
            _pl020__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x8c62;
          _pl020__b_2 = (*_pl020__call_acas013)
                                  (local_13a0,0x1535a,&_pl020__b_44,local_13b0,&_pl020__b_563);
          if (*(int *)(local_13f0 + 1) == 0x7a) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_337;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas014 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8d8f;
            _pl020__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x8dc6;
          _pl020__b_2 = (*_pl020__call_acas014)
                                  (local_13a0,0x1535b,&_pl020__b_44,local_13b0,&_pl020__b_563);
          if (*(int *)(local_13f0 + 1) == 0x7b) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_153;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas015 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8ef3;
            _pl020__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x8f26;
          _pl020__b_2 = (*_pl020__call_acas015)
                                  (local_13a0,&_pl020__b_153,&_pl020__b_44,local_13b0,&_pl020__b_563
                                  );
          if (*(int *)(local_13f0 + 1) == 0x7c) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_339;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas016 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x9053;
            _pl020__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x908a;
          _pl020__b_2 = (*_pl020__call_acas016)
                                  (local_13a0,0x1535d,&_pl020__b_44,local_13b0,&_pl020__b_563);
          if (*(int *)(local_13f0 + 1) == 0x7d) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_256;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas017 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x91b7;
            _pl020__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x91ea;
          _pl020__b_2 = (*_pl020__call_acas017)
                                  (local_13a0,&_pl020__b_256,&_pl020__b_44,local_13b0,&_pl020__b_563
                                  );
          if (*(int *)(local_13f0 + 1) == 0x7e) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_340;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas019 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x9317;
            _pl020__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x934e;
          _pl020__b_2 = (*_pl020__call_acas019)
                                  (local_13a0,0x1535e,&_pl020__b_44,local_13b0,&_pl020__b_563);
          if (*(int *)(local_13f0 + 1) == 0x7f) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_162;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas022 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x947b;
            _pl020__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x94ae;
          _pl020__b_2 = (*_pl020__call_acas022)
                                  (local_13a0,&_pl020__b_162,&_pl020__b_44,local_13b0,&_pl020__b_563
                                  );
          if (*(int *)(local_13f0 + 1) == 0x80) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_256;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas023 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x95de;
            _pl020__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x9611;
          _pl020__b_2 = (*_pl020__call_acas023)
                                  (local_13a0,&_pl020__b_256,&_pl020__b_44,local_13b0,&_pl020__b_563
                                  );
          if (*(int *)(local_13f0 + 1) == 0x81) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_246;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas026 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x9741;
            _pl020__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x9774;
          _pl020__b_2 = (*_pl020__call_acas026)
                                  (local_13a0,&_pl020__b_246,&_pl020__b_44,local_13b0,&_pl020__b_563
                                  );
          if (*(int *)(local_13f0 + 1) == 0x82) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_201;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas029 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x98a4;
            _pl020__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x98d7;
          _pl020__b_2 = (*_pl020__call_acas029)
                                  (local_13a0,&_pl020__b_201,&_pl020__b_44,local_13b0,&_pl020__b_563
                                  );
          if (*(int *)(local_13f0 + 1) == 0x83) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_246;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas030 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x9a07;
            _pl020__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x9a3a;
          _pl020__b_2 = (*_pl020__call_acas030)
                                  (local_13a0,&_pl020__b_246,&_pl020__b_44,local_13b0,&_pl020__b_563
                                  );
          if (*(int *)(local_13f0 + 1) == 0x84) {
            local_1438 = (code *)*local_13f0;
            goto LAB_000103cf;
          }
          DAT_00014073 = 0x31;
          _DAT_000139b8 = local_13a0;
          local_38 = &_pl020__f_598;
          local_30 = &_pl020__f_338;
          local_28 = &_pl020__f_44;
          _DAT_00013a18 = local_13b0;
          local_20 = &_pl020__f_856;
          local_18 = &_pl020__f_563;
          *(undefined4 *)(local_13b8 + 0x7c) = 5;
          *(undefined4 *)(local_13b8 + 0xac) = 0;
          if ((*(uint *)(local_13b8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_13b8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl020__call_acas032 != (code *)0x0) {
            bVar8 = *(int *)(local_13b8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x9b6a;
            _pl020__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x9ba1;
          _pl020__b_2 = (*_pl020__call_acas032)
                                  (local_13a0,0x1535c,&_pl020__b_44,local_13b0,&_pl020__b_563);
          if (*(int *)(local_13f0 + 1) == 0x85) break;
          DAT_00014440 = 0x32;
          *(undefined4 *)(local_13f0 + 3) = 0x71;
          local_13f0[2] = &LAB_00009c15;
          local_13f0 = local_13f0 + 2;
        }
        local_1438 = (code *)*local_13f0;
      }
LAB_000103cf:
                    /* WARNING: Could not recover jumptable at 0x000103d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1438)();
      return uVar7;
    }
    local_138c = 0xffffffff;
  }
LAB_000103a1:
  if (*(long *)PTR____stack_chk_guard_00012008 == local_10) {
    return (ulong)local_138c;
  }
LAB_000103d8:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_000103dd;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl020_module_init
// Address:  000103e0
// ========================================

void _pl020_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl020";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:36";
  *(char **)(param_1 + 0x20) = "pl020.cbl";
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
// Address:  0001054f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001054f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00013000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00010555
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010555. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00013008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0001055b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001055b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00013010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00010561
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010561. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00013018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00010567
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010567. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00013020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0001056d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001056d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00013028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00010573
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010573. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00013030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00010579
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010579. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00013038)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0001057f
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001057f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00013040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00010585
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010585. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00013048)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0001058b
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001058b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00013050)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00010591
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010591. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00013058)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00010597
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010597. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00013060)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0001059d
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001059d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00013068)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  000105a3
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00013070)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  000105a9
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00013078)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  000105af
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00013080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  000105b5
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00013088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  000105bb
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00013090)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  000105c1
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_00013098)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000105c7
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000130a0)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000105cd
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000130a8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000105d3
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000130b0)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  000105d9
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000130b8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  000105df
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_000130c0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000105e5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000130c8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000105eb
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000130d0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000105f1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000130d8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000105f7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000130e0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000105fd
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000105fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000130e8)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  00010603
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010603. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000130f0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00010609
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010609. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_000130f8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0001060f
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001060f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00013100)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00010615
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010615. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00013108)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  0001061b
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001061b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00013110)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  00010621
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010621. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_00013118)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00010627
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010627. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_00013120)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0001062d
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001062d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00013128)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00010633
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010633. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00013130)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00010639
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010639. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00013138)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0001063f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001063f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00013140)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00010645
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00010645. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00013148)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0001064b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001064b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00013150)();
  return pvVar1;
}



// Summary: 47 functions decompiled, 0 failed
