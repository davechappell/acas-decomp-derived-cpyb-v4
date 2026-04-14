// Ghidra decompiled output for: pl030.dylib
// Decompiled at: Mon Apr 06 11:55:15 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl030.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl030
// Address:  00000710
// ========================================

void _pl030(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl030_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl030_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl030_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_1410;
  code **local_13c8;
  undefined8 local_13c0;
  undefined *local_13b8;
  undefined *local_13b0;
  undefined8 local_13a8;
  undefined8 local_13a0;
  undefined8 local_1398;
  undefined8 local_1390;
  long local_1388;
  undefined8 local_1380;
  undefined8 *local_1378;
  long local_1370;
  undefined8 local_1368;
  int local_1360;
  uint local_135c;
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
  local_1360 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1370 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00011008;
  local_1390 = 0;
  local_1398 = 0;
  local_13a0 = 0;
  local_13a8 = 0;
  local_1380 = param_5;
  local_1378 = param_4;
  local_1368 = param_2;
  if (local_1360 < 0) {
    if (local_1360 == -10) {
      local_135c = 0;
    }
    else {
      if (local_1360 != -0x14) {
        if (_pl030__initialized == 0) {
          local_135c = 0;
          goto LAB_0000fa0f;
        }
        if ((_pl030__module != 0) && (*(int *)(_pl030__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00011008 != local_10) goto LAB_0000fa46;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xf88c;
          _cob_fatal_error(1);
        }
        _pl030__call_acas032 = (code *)0x0;
        _pl030__call_acas030 = (code *)0x0;
        _pl030__call_acas029 = (code *)0x0;
        _pl030__call_acas026 = (code *)0x0;
        _pl030__call_acas023 = (code *)0x0;
        _pl030__call_acas022 = (code *)0x0;
        _pl030__call_acas019 = (code *)0x0;
        _pl030__call_acas017 = (code *)0x0;
        _pl030__call_acas016 = (code *)0x0;
        _pl030__call_acas015 = (code *)0x0;
        _pl030__call_acas014 = (code *)0x0;
        _pl030__call_acas013 = (code *)0x0;
        _pl030__call_acas012 = (code *)0x0;
        _pl030__call_acas011 = (code *)0x0;
        _pl030__call_acas010 = (code *)0x0;
        _pl030__call_acas008 = (code *)0x0;
        _pl030__call_acas007 = (code *)0x0;
        _pl030__call_acas006 = (code *)0x0;
        _pl030__call_acas005 = (code *)0x0;
        _pl030__call_acas004 = (code *)0x0;
        _pl030__call_acas000 = (code *)0x0;
        _pl030__call_maps04 = (code *)0x0;
        _pl030__call_sl070 = 0;
        _pl030__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf99f;
        _cob_module_free(&_pl030__module);
        _pl030__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xf9b5;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xf9cc;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xf9e3;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xf9fa;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_135c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x899;
    iVar6 = _cob_module_global_enter(&_pl030__module,&local_1388,0,local_1360,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl030__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000e6b3;
      if (_pl030__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe6e0;
        _pl030_module_init(_pl030__module);
        *(undefined8 *)(_pl030__module + 0x38) = 0;
        *(undefined **)(_pl030__module + 0x40) = &_pl030__f_898;
        *(undefined8 *)(_pl030__module + 0x48) = 0;
        *(undefined8 *)(_pl030__module + 0x98) = 0;
        *(undefined8 *)(_pl030__module + 0xa0) = 0;
        *(undefined8 *)(_pl030__module + 0xa8) = 0;
        *(undefined8 *)(_pl030__module + 0xb0) = 0;
        *(undefined8 *)(_pl030__module + 0xc0) = 0;
        *(undefined8 *)(_pl030__module + 0xb8) = 0;
        *(undefined8 *)(_pl030__module + 200) = 0;
        *(undefined8 *)(_pl030__module + 0xd0) = 0;
        *(undefined8 *)(_pl030__module + 0xd8) = 0;
        *(undefined8 *)(_pl030__module + 0xe0) = 0;
        *(undefined8 *)(_pl030__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe7e2;
        _cob_set_cancel(_pl030__module);
        _pl030__b_2 = 0;
        _pl030__b_17 = s_PL030__3_02_06__00010579[0];
        _pl030__b_17_1._0_1_ = s_PL030__3_02_06__00010579[1];
        _pl030__b_17_1._1_1_ = s_PL030__3_02_06__00010579[2];
        _pl030__b_17_1._2_1_ = s_PL030__3_02_06__00010579[3];
        _pl030__b_17_1._3_1_ = s_PL030__3_02_06__00010579[4];
        _pl030__b_17_1._4_1_ = s_PL030__3_02_06__00010579[5];
        _pl030__b_17_1._5_1_ = s_PL030__3_02_06__00010579[6];
        _pl030__b_17_1._6_1_ = s_PL030__3_02_06__00010579[7];
        DAT_00012bc8 = s_PL030__3_02_06__00010579[8];
        DAT_00012bc8_1._0_1_ = s_PL030__3_02_06__00010579[9];
        DAT_00012bc8_1._1_1_ = s_PL030__3_02_06__00010579[10];
        DAT_00012bc8_1._2_1_ = s_PL030__3_02_06__00010579[0xb];
        DAT_00012bcc = s_PL030__3_02_06__00010579[0xc];
        DAT_00012bcc_1 = s_PL030__3_02_06__00010579[0xd];
        DAT_00012bce = s_PL030__3_02_06__00010579[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe836;
        _memset(&_pl030__b_18,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe84c;
        _memset(&_pl030__b_19,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe863;
        _memset(&DAT_00012bfa,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe879;
        _memset(&_pl030__b_44,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe890;
        _memset(&DAT_00012c03,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe8aa;
        _memset(&DAT_00012c07,0x30,2);
        DAT_00012c09 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe8cb;
        _memset(&DAT_00012c0a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe8e5;
        _memset(&DAT_00012c12,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe902;
        _memset(&DAT_00012e1f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe91f;
        _memset(&DAT_0001302c,0x20,0x16);
        DAT_00013042 = 0x20;
        DAT_00013043 = 0x30;
        DAT_00013044 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe951;
        _memset(&DAT_00013045,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe96e;
        _memset(&DAT_00013048,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe98b;
        _memset(&DAT_0001304d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9a8;
        _memset(&DAT_0001324d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9c5;
        _memset(&DAT_00013252,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9e2;
        _memset(&DAT_00013292,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9ff;
        _memset(&DAT_00013379,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea1c;
        _memset(&DAT_0001337b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea39;
        _memset(&DAT_00013382,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea56;
        _memset(&DAT_0001338e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea73;
        _memset(&DAT_0001339a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea90;
        _memset(&DAT_000133a6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeaad;
        _memset(&DAT_000133c6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeaca;
        _memset(&DAT_00013406,0x20,5);
        DAT_0001340b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeaee;
        _memset(&DAT_0001340c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb04;
        _memset(&_pl030__b_115,0x30,6);
        DAT_00013426 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb25;
        _memset(&DAT_00013427,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb3b;
        _memset(&_pl030__b_123,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb51;
        _memset(&_pl030__b_128,0x30,7);
        DAT_00013447 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb72;
        _memset(&DAT_00013448,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb88;
        _memset(&_pl030__b_136,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb9e;
        _memset(&_pl030__b_141,0x30,2);
        DAT_00013462 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebbf;
        _memset(&DAT_00013463,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebd5;
        _memset(&_pl030__b_149,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebeb;
        _memset(&_pl030__b_153,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec05;
        _memset(&DAT_00013483,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec1f;
        _memset(&DAT_00013489,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec35;
        _memset(&_pl030__b_162,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec4f;
        _memset(&DAT_000134b7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec69;
        _memset(&DAT_000134b9,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec83;
        _memset(&DAT_00013573,0,0x2f);
        local_13c0 = 6;
        local_13b8 = &DAT_000135a2;
        local_13b0 = (undefined *)0xffe0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xecbc;
        _cob_set_packed_zero(&local_13c0);
        local_13c0 = 6;
        local_13b8 = &DAT_000135a8;
        local_13b0 = (undefined *)0xffe0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xecf5;
        _cob_set_packed_zero(&local_13c0);
        local_13c0 = 6;
        local_13b8 = &DAT_000135ae;
        local_13b0 = (undefined *)0xffe0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed2e;
        _cob_set_packed_zero(&local_13c0);
        local_13c0 = 6;
        local_13b8 = &DAT_000135b4;
        local_13b0 = (undefined *)0xffe0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed67;
        _cob_set_packed_zero(&local_13c0);
        local_13c0 = 6;
        local_13b8 = &DAT_000135ba;
        local_13b0 = (undefined *)0xffe0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeda0;
        _cob_set_packed_zero(&local_13c0);
        local_13c0 = 6;
        local_13b8 = &DAT_000135c0;
        local_13b0 = (undefined *)0xffe0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xedd9;
        _cob_set_packed_zero(&local_13c0);
        local_13c0 = 6;
        local_13b8 = &DAT_000135c6;
        local_13b0 = (undefined *)0xffe0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee12;
        _cob_set_packed_zero(&local_13c0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee2f;
        _memset(&DAT_000135cc,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee4c;
        _memset(&DAT_000135d0,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee62;
        _memset(&_pl030__b_201,0x20,0x71);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee78;
        _memset(&_pl030__b_246,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee92;
        _memset(&DAT_0001366a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeea9;
        _memset(&DAT_00013671,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeec3;
        _memset(&DAT_00013675,0x20,10);
        DAT_0001367f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeee4;
        _memset(&DAT_00013680,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeefa;
        _memset(&_pl030__b_256,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef14;
        _memset(&DAT_000136d8,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef2e;
        _memset(&DAT_000136da,0x20,6);
        DAT_000136e0 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef4c;
        _memset(&DAT_000136e1,0,4);
        DAT_000136e5 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef6d;
        _memset(&DAT_000136e6,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef87;
        _memset(&DAT_000136e8,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef9e;
        _memset(&DAT_000136eb,0,4);
        DAT_000136ef = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xefbf;
        _memset(&DAT_000136f0,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xefcb;
        _cob_set_packed_zero(&_pl030__f_280);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xefd7;
        _cob_set_packed_zero(&_pl030__f_281);
        local_13c0 = 5;
        local_13b8 = &DAT_00013704;
        local_13b0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf00e;
        _cob_set_packed_zero(&local_13c0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf01a;
        _cob_set_packed_zero(&_pl030__f_283);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf026;
        _cob_set_packed_zero(&_pl030__f_284);
        local_13c0 = 5;
        local_13b8 = &DAT_00013713;
        local_13b0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf05d;
        _cob_set_packed_zero(&local_13c0);
        local_13c0 = 5;
        local_13b8 = &DAT_00013718;
        local_13b0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf094;
        _cob_set_packed_zero(&local_13c0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf0a0;
        _cob_set_packed_zero(&_pl030__f_287);
        DAT_00013722 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf0be;
        _memset(&DAT_00013723,0,0xf);
        DAT_00013732 = 0x20;
        DAT_00013733 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf0e2;
        _memset(&_pl030__b_302,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf0fc;
        _memset(&DAT_0001374a,0x20,0x11);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf113;
        _memset(&DAT_0001375b,0,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf12d;
        _memset(&DAT_0001375d,0x20,0x1b);
        local_13c0 = 5;
        local_13b8 = &DAT_00013778;
        local_13b0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf164;
        _cob_set_packed_zero(&local_13c0);
        local_13c0 = 5;
        local_13b8 = &DAT_0001377d;
        local_13b0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf19b;
        _cob_set_packed_zero(&local_13c0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf1b2;
        _memset(&DAT_00013782,0,2);
        local_13c0 = 5;
        local_13b8 = &DAT_00013784;
        local_13b0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf1e9;
        _cob_set_packed_zero(&local_13c0);
        DAT_00013789 = 0x30;
        DAT_0001378a = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf228;
        ___memcpy_chk(&DAT_0001378b,&_pl030__b_302,0x4b,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf24e;
        ___memcpy_chk(&DAT_000137d6,&_pl030__b_302,0x96,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf274;
        ___memcpy_chk(&DAT_0001386c,&_pl030__b_302,300,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf29a;
        ___memcpy_chk(&DAT_00013998,&_pl030__b_302,600,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf2c0;
        ___memcpy_chk(&DAT_00013bf0,&_pl030__b_302,0x4b0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf2e6;
        ___memcpy_chk(&DAT_000140a0,&_pl030__b_302,600,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf2fc;
        _memset(&_pl030__b_321,0x20,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf312;
        _memset(&_pl030__b_338,0x20,0xc);
        DAT_0001431c = 0x30;
        DAT_0001431d = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf33a;
        _memset(&DAT_0001431e,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf354;
        _memset(&DAT_00014321,0x20,0x24);
        DAT_00014345 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf375;
        _memset(&DAT_00014346,0x2d,0x50);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf388;
        _cob_move(&_cob_all_zero,&_pl030__f_353);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf39b;
        _cob_move(&_cob_all_zero,&_pl030__f_354);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3b8;
        _memset(&DAT_000143a9,0x30,9);
        DAT_000143b2 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3dc;
        _memset(&DAT_000143b3,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3fb;
        _memcpy(&DAT_000143bb,"Receipt <<<    Account <<<    Credit Note <<<",0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf418;
        _memset(&DAT_000143e8,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf435;
        _memset(&DAT_000143ec,0x20,0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf452;
        _memset(&DAT_00014412,0x30,0x29);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf46f;
        _memset(&DAT_0001443b,0x30,3);
        DAT_0001443e = 0;
        DAT_0001443f = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf493;
        _memset(&_pl030__b_378,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf4a9;
        _memset(&_pl030__b_531,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf4bf;
        _memset(&_pl030__b_532,0x20,0x16);
        _pl030__b_554 = 0x31;
        DAT_00014481 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf4e7;
        _memset(&DAT_00014482,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf4fd;
        _memset(&_pl030__b_560,0x30,0x10);
        _pl030__b_569 = s_PL003_Hit_Return_To_Continue_000105b7[0];
        _pl030__b_569_1._0_1_ = s_PL003_Hit_Return_To_Continue_000105b7[1];
        _pl030__b_569_1._1_1_ = s_PL003_Hit_Return_To_Continue_000105b7[2];
        _pl030__b_569_1._2_1_ = s_PL003_Hit_Return_To_Continue_000105b7[3];
        _pl030__b_569_1._3_1_ = s_PL003_Hit_Return_To_Continue_000105b7[4];
        _pl030__b_569_1._4_1_ = s_PL003_Hit_Return_To_Continue_000105b7[5];
        _pl030__b_569_1._5_1_ = s_PL003_Hit_Return_To_Continue_000105b7[6];
        _pl030__b_569_1._6_1_ = s_PL003_Hit_Return_To_Continue_000105b7[7];
        DAT_000144a8 = s_PL003_Hit_Return_To_Continue_000105b7[8];
        DAT_000144a8_1._0_1_ = s_PL003_Hit_Return_To_Continue_000105b7[9];
        DAT_000144a8_1._1_1_ = s_PL003_Hit_Return_To_Continue_000105b7[10];
        DAT_000144a8_1._2_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0xb];
        DAT_000144a8_1._3_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0xc];
        DAT_000144a8_1._4_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0xd];
        DAT_000144a8_1._5_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0xe];
        DAT_000144a8_1._6_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0xf];
        DAT_000144b0 = s_PL003_Hit_Return_To_Continue_000105b7[0x10];
        DAT_000144b0_1._0_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0x11];
        DAT_000144b0_1._1_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0x12];
        DAT_000144b0_1._2_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0x13];
        DAT_000144b0_1._3_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0x14];
        DAT_000144b0_1._4_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0x15];
        DAT_000144b0_1._5_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0x16];
        DAT_000144b0_1._6_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0x17];
        DAT_000144b8 = s_PL003_Hit_Return_To_Continue_000105b7[0x18];
        DAT_000144b8_1._0_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0x19];
        DAT_000144b8_1._1_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0x1a];
        DAT_000144b8_1._2_1_ = s_PL003_Hit_Return_To_Continue_000105b7[0x1b];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf54f;
        _memcpy(&DAT_000144bc,"PL006 Note Details & Hit Return to continue",0x2b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf56b;
        _memcpy(&DAT_000144e7,"PL180 Err on Invoice Rec. Write : ",0x22);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf587;
        _memcpy(&DAT_00014509,"PL181 Invoice To Credit Does Not Exist On ITM5",0x2e);
        DAT_00014537 = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0];
        DAT_00014537_1._0_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[1];
        DAT_00014537_1._1_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[2];
        DAT_00014537_1._2_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[3];
        DAT_00014537_1._3_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[4];
        DAT_00014537_1._4_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[5];
        DAT_00014537_1._5_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[6];
        DAT_00014537_1._6_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[7];
        DAT_0001453f = s_PL182_Invoice_To_Credit_Is_Paid_00010652[8];
        DAT_0001453f_1._0_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[9];
        DAT_0001453f_1._1_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[10];
        DAT_0001453f_1._2_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0xb];
        DAT_0001453f_1._3_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0xc];
        DAT_0001453f_1._4_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0xd];
        DAT_0001453f_1._5_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0xe];
        DAT_0001453f_1._6_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0xf];
        DAT_00014547 = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x10];
        DAT_00014547_1._0_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x11];
        DAT_00014547_1._1_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x12];
        DAT_00014547_1._2_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x13];
        DAT_00014547_1._3_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x14];
        DAT_00014547_1._4_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x15];
        DAT_00014547_1._5_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x16];
        DAT_00014547_1._6_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x17];
        DAT_0001454f = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x18];
        DAT_0001454f_1._0_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x19];
        DAT_0001454f_1._1_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x1a];
        DAT_0001454f_1._2_1_ = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x1b];
        DAT_00014553 = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x1c];
        DAT_00014553_1 = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x1d];
        DAT_00014555 = s_PL182_Invoice_To_Credit_Is_Paid_00010652[0x1e];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf5f6;
        _memcpy(&DAT_00014556,"PL183 Invoice To Credit Has Query Flag Set",0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf615;
        _memcpy(&DAT_00014580,"PL184 You Can Only Credit Invoices. Not Receipts, Credit Notes",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf634;
        _memcpy(&DAT_000145be,"PL186 Err on Invoice Rec. Rewrite : ",0x24);
        DAT_000145e2 = s_PL187_Invoice_Not_Found_____00010701[0];
        DAT_000145e2_1._0_1_ = s_PL187_Invoice_Not_Found_____00010701[1];
        DAT_000145e2_1._1_1_ = s_PL187_Invoice_Not_Found_____00010701[2];
        DAT_000145e2_1._2_1_ = s_PL187_Invoice_Not_Found_____00010701[3];
        DAT_000145e2_1._3_1_ = s_PL187_Invoice_Not_Found_____00010701[4];
        DAT_000145e2_1._4_1_ = s_PL187_Invoice_Not_Found_____00010701[5];
        DAT_000145e2_1._5_1_ = s_PL187_Invoice_Not_Found_____00010701[6];
        DAT_000145e2_1._6_1_ = s_PL187_Invoice_Not_Found_____00010701[7];
        DAT_000145ea = s_PL187_Invoice_Not_Found_____00010701[8];
        DAT_000145ea_1._0_1_ = s_PL187_Invoice_Not_Found_____00010701[9];
        DAT_000145ea_1._1_1_ = s_PL187_Invoice_Not_Found_____00010701[10];
        DAT_000145ea_1._2_1_ = s_PL187_Invoice_Not_Found_____00010701[0xb];
        DAT_000145ea_1._3_1_ = s_PL187_Invoice_Not_Found_____00010701[0xc];
        DAT_000145ea_1._4_1_ = s_PL187_Invoice_Not_Found_____00010701[0xd];
        DAT_000145ea_1._5_1_ = s_PL187_Invoice_Not_Found_____00010701[0xe];
        DAT_000145ea_1._6_1_ = s_PL187_Invoice_Not_Found_____00010701[0xf];
        DAT_000145f2 = s_PL187_Invoice_Not_Found_____00010701[0x10];
        DAT_000145f2_1._0_1_ = s_PL187_Invoice_Not_Found_____00010701[0x11];
        DAT_000145f2_1._1_1_ = s_PL187_Invoice_Not_Found_____00010701[0x12];
        DAT_000145f2_1._2_1_ = s_PL187_Invoice_Not_Found_____00010701[0x13];
        DAT_000145f2_1._3_1_ = s_PL187_Invoice_Not_Found_____00010701[0x14];
        DAT_000145f2_1._4_1_ = s_PL187_Invoice_Not_Found_____00010701[0x15];
        DAT_000145f2_1._5_1_ = s_PL187_Invoice_Not_Found_____00010701[0x16];
        DAT_000145f2_1._6_1_ = s_PL187_Invoice_Not_Found_____00010701[0x17];
        DAT_000145fa = s_PL187_Invoice_Not_Found_____00010701[0x18];
        DAT_000145fa_1 = s_PL187_Invoice_Not_Found_____00010701[0x19];
        DAT_000145fc = s_PL187_Invoice_Not_Found_____00010701[0x1a];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf697;
        _memcpy(&DAT_000145fd,"PL188 Invoice Already Passed To Purchase Ledger!",0x30);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf6b6;
        _memcpy(&DAT_0001462d,"PL190 You Can Only Credit An Invoice With The Same Account Number",
                0x41);
        DAT_0001466e = s_PL191_P_A__File_Does_Not_Exist_00010790[0];
        DAT_0001466e_1._0_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[1];
        DAT_0001466e_1._1_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[2];
        DAT_0001466e_1._2_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[3];
        DAT_0001466e_1._3_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[4];
        DAT_0001466e_1._4_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[5];
        DAT_0001466e_1._5_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[6];
        DAT_0001466e_1._6_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[7];
        DAT_00014676 = s_PL191_P_A__File_Does_Not_Exist_00010790[8];
        DAT_00014676_1._0_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[9];
        DAT_00014676_1._1_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[10];
        DAT_00014676_1._2_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0xb];
        DAT_00014676_1._3_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0xc];
        DAT_00014676_1._4_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0xd];
        DAT_00014676_1._5_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0xe];
        DAT_00014676_1._6_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0xf];
        DAT_0001467e = s_PL191_P_A__File_Does_Not_Exist_00010790[0x10];
        DAT_0001467e_1._0_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0x11];
        DAT_0001467e_1._1_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0x12];
        DAT_0001467e_1._2_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0x13];
        DAT_0001467e_1._3_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0x14];
        DAT_0001467e_1._4_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0x15];
        DAT_0001467e_1._5_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0x16];
        DAT_0001467e_1._6_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0x17];
        DAT_00014686 = s_PL191_P_A__File_Does_Not_Exist_00010790[0x18];
        DAT_00014686_1._0_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0x19];
        DAT_00014686_1._1_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0x1a];
        DAT_00014686_1._2_1_ = s_PL191_P_A__File_Does_Not_Exist_00010790[0x1b];
        DAT_0001468a = s_PL191_P_A__File_Does_Not_Exist_00010790[0x1c];
        DAT_0001468a_1 = s_PL191_P_A__File_Does_Not_Exist_00010790[0x1d];
        DAT_0001468c = s_PL192_P_A__Code_Does_Not_Exist_000107af[0];
        DAT_0001468c_1._0_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[1];
        DAT_0001468c_1._1_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[2];
        DAT_0001468c_1._2_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[3];
        DAT_0001468c_1._3_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[4];
        DAT_0001468c_1._4_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[5];
        DAT_0001468c_1._5_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[6];
        DAT_0001468c_1._6_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[7];
        DAT_00014694 = s_PL192_P_A__Code_Does_Not_Exist_000107af[8];
        DAT_00014694_1._0_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[9];
        DAT_00014694_1._1_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[10];
        DAT_00014694_1._2_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0xb];
        DAT_00014694_1._3_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0xc];
        DAT_00014694_1._4_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0xd];
        DAT_00014694_1._5_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0xe];
        DAT_00014694_1._6_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0xf];
        DAT_0001469c = s_PL192_P_A__Code_Does_Not_Exist_000107af[0x10];
        DAT_0001469c_1._0_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0x11];
        DAT_0001469c_1._1_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0x12];
        DAT_0001469c_1._2_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0x13];
        DAT_0001469c_1._3_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0x14];
        DAT_0001469c_1._4_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0x15];
        DAT_0001469c_1._5_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0x16];
        DAT_0001469c_1._6_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0x17];
        DAT_000146a4 = s_PL192_P_A__Code_Does_Not_Exist_000107af[0x18];
        DAT_000146a4_1._0_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0x19];
        DAT_000146a4_1._1_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0x1a];
        DAT_000146a4_1._2_1_ = s_PL192_P_A__Code_Does_Not_Exist_000107af[0x1b];
        DAT_000146a8 = s_PL192_P_A__Code_Does_Not_Exist_000107af[0x1c];
        DAT_000146a8_1 = s_PL192_P_A__Code_Does_Not_Exist_000107af[0x1d];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf754;
        _memset(&_pl030__b_583,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf76a;
        _memset(&_pl030__b_898,0x30,4);
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf784;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf797;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf7b1;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf7c4;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf7de;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf7f1;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf80b;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf81e;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _pl030__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x925;
      _cob_decimal_alloc(2,&local_1390,&local_1398);
      *(int *)(_pl030__module + 0x60) = *(int *)(_pl030__module + 0x60) + 1;
      __pl030__last_b_586 = local_1368;
      __pl030__last_b_594 = local_1370;
      __pl030__last_b_897 = local_1378;
      __pl030__last_b_852 = local_1380;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x97b;
      _cob_screen_line_col(&_pl030__f_375,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x99a;
      iVar6 = _cob_cmp_numdisp(&DAT_0001443b,3,0x18,0);
      if (iVar6 < 0) {
        DAT_0001443b = s_024_000100b6[0];
        DAT_0001443b_1 = s_024_000100b6[1];
        DAT_0001443d = s_024_000100b6[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9cc;
        _cob_move(&_c_5,&_pl030__f_376);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e1;
        _cob_move(&_pl030__f_375,&_pl030__f_376);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9f6;
      _cob_decimal_set_ullint(local_1390,DAT_0001443e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa09;
      _cob_decimal_sub(local_1390,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa1e;
      _cob_decimal_get_field(local_1390,&_pl030__f_377,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa38;
      _cob_set_environment(&_c_6);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa4b;
      _cob_set_environment(&_c_8,&_c_7);
      local_13c8 = &local_1018;
      local_1010 = 0x62;
      local_1018 = (code *)&LAB_00000a81;
      _DAT_0001446c = *local_1378;
      DAT_00014474 = *(undefined2 *)(local_1378 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x73f1;
      iVar6 = _cob_cmp_numdisp(local_1370 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1370 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x7421;
      iVar6 = _cob_cmp_numdisp(local_1370 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x744a;
        iVar6 = _cob_cmp_numdisp(local_1370 + 0x147,1,2,0);
        uVar3 = _DAT_0001446c;
        if (iVar6 == 0) {
          uVar2 = DAT_0001446c;
          _pl030__b_532 = DAT_0001446c;
          uVar5 = DAT_0001446f;
          _DAT_0001446c = CONCAT62(DAT_0001446c_2,uVar5);
          uVar4 = _DAT_0001446c;
          _DAT_00014471 = SUB83(uVar3,5);
          _DAT_0001446c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0001446c =
               CONCAT44(SUB84(s_ccyy_mm_dd_000104a7._0_8_,4),*(undefined4 *)((long)local_1378 + 6));
          uVar3 = _DAT_0001446c;
          DAT_0001446c_2._5_1_ = SUB81(s_ccyy_mm_dd_000104a7._0_8_,7);
          _DAT_0001446c = (undefined5)uVar3;
          _DAT_0001446c = CONCAT25(*(undefined2 *)((long)local_1378 + 3),_DAT_0001446c);
          DAT_00014474 = *(undefined2 *)local_1378;
        }
      }
      if (local_1010 == 0x62) {
        local_1410 = local_1018;
      }
      else {
        local_38 = &_pl030__f_19;
        *(undefined4 *)(local_1388 + 0x7c) = 1;
        *(undefined4 *)(local_1388 + 0xac) = 0;
        if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1388 + 0x78) = 0;
        }
        bVar8 = true;
        if (_pl030__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_1388 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x75aa;
          _pl030__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x75be;
        _pl030__b_2 = (*_pl030__call_maps04)(&_pl030__b_19);
        if (local_1010 == 0x66) {
          local_1410 = local_1018;
        }
        else {
          while( true ) {
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_28 = &_pl030__f_852;
            local_20 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 4;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x76d9;
              _pl030__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7705;
            _pl030__b_2 = (*_pl030__call_acas000)
                                    (local_1370,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x6b) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_336;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7832;
              _pl030__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7869;
            _pl030__b_2 = (*_pl030__call_acas004)
                                    (local_1370,0x1430e,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x6c) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_325;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7996;
              _pl030__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x79cd;
            _pl030__b_2 = (*_pl030__call_acas005)
                                    (local_1370,0x14303,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x6d) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_326;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7afa;
              _pl030__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7b31;
            _pl030__b_2 = (*_pl030__call_acas006)
                                    (local_1370,0x14304,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x6e) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_327;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7c5e;
              _pl030__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7c95;
            _pl030__b_2 = (*_pl030__call_acas007)
                                    (local_1370,0x14305,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x6f) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_328;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7dc2;
              _pl030__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7df9;
            _pl030__b_2 = (*_pl030__call_acas008)
                                    (local_1370,0x14306,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x70) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_329;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7f26;
              _pl030__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7f5d;
            _pl030__b_2 = (*_pl030__call_acas010)
                                    (local_1370,0x14307,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x71) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_330;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8083;
              _pl030__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x80ba;
            _pl030__b_2 = (*_pl030__call_acas011)
                                    (local_1370,0x14308,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x72) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_331;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x81e7;
              _pl030__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x821e;
            _pl030__b_2 = (*_pl030__call_acas012)
                                    (local_1370,0x14309,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x73) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_332;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x834b;
              _pl030__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8382;
            _pl030__b_2 = (*_pl030__call_acas013)
                                    (local_1370,0x1430a,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x74) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_333;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x84af;
              _pl030__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x84e6;
            _pl030__b_2 = (*_pl030__call_acas014)
                                    (local_1370,0x1430b,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x75) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_153;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8613;
              _pl030__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8646;
            _pl030__b_2 = (*_pl030__call_acas015)
                                    (local_1370,&_pl030__b_153,&_pl030__b_44,local_1380,
                                     &_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x76) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_336;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8773;
              _pl030__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x87aa;
            _pl030__b_2 = (*_pl030__call_acas016)
                                    (local_1370,0x1430e,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x77) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_334;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x88d7;
              _pl030__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x890e;
            _pl030__b_2 = (*_pl030__call_acas017)
                                    (local_1370,0x1430c,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x78) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_337;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8a3b;
              _pl030__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8a72;
            _pl030__b_2 = (*_pl030__call_acas019)
                                    (local_1370,0x1430f,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x79) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_162;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8b9f;
              _pl030__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8bd2;
            _pl030__b_2 = (*_pl030__call_acas022)
                                    (local_1370,&_pl030__b_162,&_pl030__b_44,local_1380,
                                     &_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x7a) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_334;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8cff;
              _pl030__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8d36;
            _pl030__b_2 = (*_pl030__call_acas023)
                                    (local_1370,0x1430c,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x7b) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_246;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8e63;
              _pl030__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8e96;
            _pl030__b_2 = (*_pl030__call_acas026)
                                    (local_1370,&_pl030__b_246,&_pl030__b_44,local_1380,
                                     &_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x7c) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_201;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8fc3;
              _pl030__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8ff6;
            _pl030__b_2 = (*_pl030__call_acas029)
                                    (local_1370,&_pl030__b_201,&_pl030__b_44,local_1380,
                                     &_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x7d) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_246;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x9123;
              _pl030__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x9156;
            _pl030__b_2 = (*_pl030__call_acas030)
                                    (local_1370,&_pl030__b_246,&_pl030__b_44,local_1380,
                                     &_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x7e) {
              local_1410 = *local_13c8;
              goto LAB_0000fa3d;
            }
            DAT_00013043 = 0x31;
            _DAT_000129c8 = local_1370;
            local_38 = &_pl030__f_594;
            local_30 = &_pl030__f_335;
            local_28 = &_pl030__f_44;
            _DAT_00012a10 = local_1380;
            local_20 = &_pl030__f_852;
            local_18 = &_pl030__f_554;
            *(undefined4 *)(local_1388 + 0x7c) = 5;
            *(undefined4 *)(local_1388 + 0xac) = 0;
            if ((*(uint *)(local_1388 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1388 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl030__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1388 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x9283;
              _pl030__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x92ba;
            _pl030__b_2 = (*_pl030__call_acas032)
                                    (local_1370,0x1430d,&_pl030__b_44,local_1380,&_pl030__b_554);
            if (*(int *)(local_13c8 + 1) == 0x7f) break;
            _DAT_0001340e = 0x3130;
            DAT_00013410 = 0x32;
            *(undefined4 *)(local_13c8 + 3) = 0x6b;
            local_13c8[2] = (code *)&LAB_00009329;
            local_13c8 = local_13c8 + 2;
          }
          local_1410 = *local_13c8;
        }
      }
LAB_0000fa3d:
                    /* WARNING: Could not recover jumptable at 0x0000fa44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1410)();
      return uVar7;
    }
    local_135c = 0xffffffff;
  }
LAB_0000fa0f:
  if (*(long *)PTR____stack_chk_guard_00011008 == local_10) {
    return (ulong)local_135c;
  }
LAB_0000fa46:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000fa4b;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl030_module_init
// Address:  0000fa50
// ========================================

void _pl030_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl030";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:38";
  *(char **)(param_1 + 0x20) = "pl030.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b7fe;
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
// Address:  0000fbbf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fbbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00012000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000fbc5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fbc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00012008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000fbcb
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fbcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00012010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000fbd1
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fbd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00012018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000fbd7
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fbd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00012020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000fbdd
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fbdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00012028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000fbe3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fbe3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00012030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000fbe9
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fbe9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00012038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000fbef
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fbef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00012040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000fbf5
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fbf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00012048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000fbfb
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fbfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00012050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000fc01
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00012058)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000fc07
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00012060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000fc0d
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00012068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000fc13
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00012070)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000fc19
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00012078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000fc1f
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00012080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000fc25
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00012088)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000fc2b
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_00012090)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000fc31
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_00012098)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000fc37
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000120a0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000fc3d
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000120a8)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  0000fc43
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000120b0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000fc49
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_000120b8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000fc4f
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000120c0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000fc55
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000120c8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000fc5b
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000120d0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000fc61
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000120d8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000fc67
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000120e0)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000fc6d
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000120e8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000fc73
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_000120f0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000fc79
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000120f8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000fc7f
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00012100)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  0000fc85
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00012108)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000fc8b
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_00012110)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000fc91
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_00012118)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000fc97
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00012120)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000fc9d
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fc9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00012128)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000fca3
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000fca3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00012130)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000fca9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000fca9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00012138)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000fcaf
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000fcaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00012140)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000fcb5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000fcb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00012148)();
  return pvVar1;
}



// Summary: 46 functions decompiled, 0 failed
