// Ghidra decompiled output for: sales_sl830.dylib
// Decompiled at: Mon Apr 06 14:34:35 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl830.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl830
// Address:  00000710
// ========================================

void _sl830(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl830_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl830_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl830_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_1278;
  code **local_1208;
  undefined8 local_1200;
  undefined *local_11f8;
  undefined *local_11f0;
  undefined8 local_11e8;
  undefined8 local_11e0;
  long local_11d8;
  undefined8 local_11d0;
  undefined8 *local_11c8;
  long local_11c0;
  undefined8 local_11b8;
  int local_11b0;
  uint local_11ac;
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
  local_11b0 = param_1;
  auVar9 = ____chkstk_darwin();
  local_11c0 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000e008;
  local_11e0 = 0;
  local_11e8 = 0;
  local_11d0 = param_5;
  local_11c8 = param_4;
  local_11b8 = param_2;
  if (local_11b0 < 0) {
    if (local_11b0 == -10) {
      local_11ac = 0;
    }
    else {
      if (local_11b0 != -0x14) {
        if (_sl830__initialized == 0) {
          local_11ac = 0;
          goto LAB_0000ce3b;
        }
        if ((_sl830__module != 0) && (*(int *)(_sl830__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000ce72;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xccfd;
          _cob_fatal_error(1);
        }
        _sl830__call_acas032 = (code *)0x0;
        _sl830__call_acas030 = (code *)0x0;
        _sl830__call_acas029 = (code *)0x0;
        _sl830__call_acas026 = (code *)0x0;
        _sl830__call_acas023 = (code *)0x0;
        _sl830__call_acas022 = (code *)0x0;
        _sl830__call_acas019 = (code *)0x0;
        _sl830__call_acas017 = (code *)0x0;
        _sl830__call_acas016 = (code *)0x0;
        _sl830__call_acas015 = (code *)0x0;
        _sl830__call_acas014 = (code *)0x0;
        _sl830__call_acas013 = (code *)0x0;
        _sl830__call_acas012 = (code *)0x0;
        _sl830__call_acas011 = (code *)0x0;
        _sl830__call_acas010 = (code *)0x0;
        _sl830__call_acas008 = (code *)0x0;
        _sl830__call_acas007 = (code *)0x0;
        _sl830__call_acas006 = (code *)0x0;
        _sl830__call_acas005 = (code *)0x0;
        _sl830__call_acas004 = (code *)0x0;
        _sl830__call_acas000 = (code *)0x0;
        _sl830__call_maps04 = (code *)0x0;
        __sl830__call_sl070 = 0;
        _sl830__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce10;
        _cob_module_free(&_sl830__module);
        _sl830__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xce26;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_11ac = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_sl830__module,&local_11d8,0,local_11b0,0);
    if (iVar6 == 0) {
      *(undefined ***)(_sl830__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000bf29;
      if (_sl830__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf56;
        _sl830_module_init(_sl830__module);
        *(undefined8 *)(_sl830__module + 0x38) = 0;
        *(undefined8 *)(_sl830__module + 0x40) = 0;
        *(undefined8 *)(_sl830__module + 0x48) = 0;
        *(undefined8 *)(_sl830__module + 0x98) = 0;
        *(undefined8 *)(_sl830__module + 0xa0) = 0;
        *(undefined8 *)(_sl830__module + 0xa8) = 0;
        *(undefined8 *)(_sl830__module + 0xb0) = 0;
        *(undefined8 *)(_sl830__module + 0xc0) = 0;
        *(undefined8 *)(_sl830__module + 0xb8) = 0;
        *(undefined8 *)(_sl830__module + 200) = 0;
        *(undefined8 *)(_sl830__module + 0xd0) = 0;
        *(undefined8 *)(_sl830__module + 0xd8) = 0;
        *(undefined8 *)(_sl830__module + 0xe0) = 0;
        *(undefined8 *)(_sl830__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc055;
        _cob_set_cancel(_sl830__module);
        _sl830__b_2 = 0;
        _sl830__b_17 = s_SL830__3_02_00__0000d73e[0];
        _sl830__b_17_1._0_1_ = s_SL830__3_02_00__0000d73e[1];
        _sl830__b_17_1._1_1_ = s_SL830__3_02_00__0000d73e[2];
        _sl830__b_17_1._2_1_ = s_SL830__3_02_00__0000d73e[3];
        _sl830__b_17_1._3_1_ = s_SL830__3_02_00__0000d73e[4];
        _sl830__b_17_1._4_1_ = s_SL830__3_02_00__0000d73e[5];
        _sl830__b_17_1._5_1_ = s_SL830__3_02_00__0000d73e[6];
        _sl830__b_17_1._6_1_ = s_SL830__3_02_00__0000d73e[7];
        DAT_0000f838 = s_SL830__3_02_00__0000d73e[8];
        DAT_0000f838_1._0_1_ = s_SL830__3_02_00__0000d73e[9];
        DAT_0000f838_1._1_1_ = s_SL830__3_02_00__0000d73e[10];
        DAT_0000f838_1._2_1_ = s_SL830__3_02_00__0000d73e[0xb];
        DAT_0000f83c = s_SL830__3_02_00__0000d73e[0xc];
        DAT_0000f83c_1 = s_SL830__3_02_00__0000d73e[0xd];
        DAT_0000f83e = s_SL830__3_02_00__0000d73e[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0a9;
        _memset(&_sl830__b_18,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0bf;
        _memset(&_sl830__b_19,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0d6;
        _memset(&DAT_0000f86a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0ec;
        _memset(&_sl830__b_44,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc103;
        _memset(&DAT_0000f873,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc11d;
        _memset(&DAT_0000f877,0x30,2);
        DAT_0000f879 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc13e;
        _memset(&DAT_0000f87a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc158;
        _memset(&DAT_0000f882,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc175;
        _memset(&DAT_0000fa8f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc192;
        _memset(&DAT_0000fc9c,0x20,0x16);
        DAT_0000fcb2 = 0x20;
        DAT_0000fcb3 = 0x30;
        DAT_0000fcb4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1c4;
        _memset(&DAT_0000fcb5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1e1;
        _memset(&DAT_0000fcb8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1fe;
        _memset(&DAT_0000fcbd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc21b;
        _memset(&DAT_0000febd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc238;
        _memset(&DAT_0000fec2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc255;
        _memset(&DAT_0000ff02,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc272;
        _memset(&DAT_0000ffe9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc28f;
        _memset(&DAT_0000ffeb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2ac;
        _memset(&DAT_0000fff2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2c9;
        _memset(&DAT_0000fffe,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2e6;
        _memset(&DAT_0001000a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc303;
        _memset(&DAT_00010016,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc320;
        _memset(&DAT_00010036,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc33d;
        _memset(&DAT_00010076,0x20,5);
        DAT_0001007b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc361;
        _memset(&DAT_0001007c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc377;
        _memset(&_sl830__b_115,0x20,0xd);
        DAT_0001009d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc398;
        _memset(&DAT_0001009e,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3b2;
        _memset(&DAT_000100ae,0x20,0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3cc;
        _memset(&DAT_000100d8,0x30,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3e2;
        _memset(&_sl830__b_134,0x20,0x67);
        local_1200 = 5;
        local_11f8 = &DAT_00010167;
        local_11f0 = &_a_23;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc419;
        _cob_set_packed_zero(&local_1200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc430;
        _memset(&DAT_0001016c,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc44a;
        _memset(&DAT_00010170,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc461;
        _memset(&DAT_00010174,0,0x24);
        local_1200 = 5;
        local_11f8 = &DAT_00010198;
        local_11f0 = &_a_23;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc49a;
        _cob_set_packed_zero(&local_1200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4a6;
        _cob_set_packed_zero(&_sl830__f_171);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4b2;
        _cob_set_packed_zero(&_sl830__f_172);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4cc;
        _memset(&DAT_000101a9,0,0xd8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4e9;
        _memset(&DAT_00010281,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4ff;
        _memset(&_sl830__b_187,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc516;
        _memset(&DAT_00010298,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc530;
        _memset(&DAT_0001029c,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc546;
        _memset(&_sl830__b_191,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc560;
        _memset(&DAT_000102b8,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc57a;
        _memset(&DAT_000102ba,0x20,6);
        DAT_000102c0 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc598;
        _memset(&DAT_000102c1,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5b2;
        _memset(&DAT_000102c5,0x20,10);
        DAT_000102cf = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5d3;
        _memset(&DAT_000102d0,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5ed;
        _memset(&DAT_000102da,0x20,0x20);
        local_1200 = 5;
        local_11f8 = &DAT_000102fa;
        local_11f0 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc624;
        _cob_set_packed_zero(&local_1200);
        local_1200 = 5;
        local_11f8 = &DAT_000102ff;
        local_11f0 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc65b;
        _cob_set_packed_zero(&local_1200);
        local_1200 = 5;
        local_11f8 = &DAT_00010304;
        local_11f0 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc692;
        _cob_set_packed_zero(&local_1200);
        local_1200 = 5;
        local_11f8 = &DAT_00010309;
        local_11f0 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6c9;
        _cob_set_packed_zero(&local_1200);
        local_1200 = 5;
        local_11f8 = &DAT_0001030e;
        local_11f0 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc700;
        _cob_set_packed_zero(&local_1200);
        local_1200 = 5;
        local_11f8 = &DAT_00010313;
        local_11f0 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 50999;
        _cob_set_packed_zero(&local_1200);
        local_1200 = 5;
        local_11f8 = &DAT_00010318;
        local_11f0 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc76e;
        _cob_set_packed_zero(&local_1200);
        local_1200 = 5;
        local_11f8 = &DAT_0001031d;
        local_11f0 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7a5;
        _cob_set_packed_zero(&local_1200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7bf;
        _memset(&DAT_00010322,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7d6;
        _memset(&DAT_00010328,0,0xf);
        DAT_00010337 = 0x20;
        DAT_00010338 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7fa;
        _memset(&_sl830__b_244,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc814;
        _memset(&DAT_0001034a,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc82b;
        _memset(&DAT_00010359,0,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc845;
        _memset(&DAT_0001035b,0x20,0x21);
        local_1200 = 5;
        local_11f8 = &DAT_0001037c;
        local_11f0 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc87c;
        _cob_set_packed_zero(&local_1200);
        local_1200 = 5;
        local_11f8 = &DAT_00010381;
        local_11f0 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8b3;
        _cob_set_packed_zero(&local_1200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8ca;
        _memset(&DAT_00010386,0,2);
        local_1200 = 5;
        local_11f8 = &DAT_00010388;
        local_11f0 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc901;
        _cob_set_packed_zero(&local_1200);
        DAT_0001038d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc922;
        _memset(&DAT_0001038e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc953;
        ___memcpy_chk(&DAT_00010390,&_sl830__b_244,0x50,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc979;
        ___memcpy_chk(&DAT_000103e0,&_sl830__b_244,0xa0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc99f;
        ___memcpy_chk(&DAT_00010480,&_sl830__b_244,0x140,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9c5;
        ___memcpy_chk(&DAT_000105c0,&_sl830__b_244,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9eb;
        ___memcpy_chk(&DAT_00010840,&_sl830__b_244,0x500,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca11;
        ___memcpy_chk(&DAT_00010d40,&_sl830__b_244,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca27;
        _memset(&_sl830__b_262,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca41;
        _memset(&DAT_00010fca,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca58;
        _memset(&DAT_00010fd1,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca72;
        _memset(&DAT_00010fd5,0x20,10);
        DAT_00010fdf = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca93;
        _memset(&DAT_00010fe0,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcaa9;
        _memset(&_sl830__b_341,0x20,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcabf;
        _memset(&_sl830__b_358,0x30,0x10);
        _sl830__b_367 = 0x30;
        DAT_00011071 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcae7;
        _memset(&DAT_00011072,0x30,8);
        DAT_0001107a = 0x20;
        DAT_0001107b = 0x20;
        DAT_0001107c = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb16;
        _memset(&DAT_0001107d,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb30;
        _memset(&DAT_00011085,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb4a;
        _memset(&DAT_00011092,0x30,4);
        _DAT_00011096 = 0;
        _DAT_0001109a = 0;
        _DAT_0001109e = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb7e;
        _memset(&_sl830__b_390,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb94;
        _memset(&_sl830__b_391,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbaa;
        _memset(&_sl830__b_392,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbc0;
        _memset(&_sl830__b_393,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbd8;
        _memcpy(&_sl830__b_415,"SL198 Failure to Rewrite Autogen record",0x27);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbf4;
        _memcpy(&DAT_00011127,"SL199 Failure to Delete Autogen record",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc10;
        _memcpy(&DAT_0001114d,"SL200 Failure to Write Invoice record - ",0x28);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc2c;
        _memcpy(&DAT_00011175,"SL201 There has been failures writing Invoices",0x2e);
        _sl830__b_420 = 0x31;
        DAT_000111b1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc54;
        _memset(&DAT_000111b2,0x30,6);
        _sl830__b_426 = 0x32;
        _sl830__b_427 = 0x32;
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc7c;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc8f;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl830__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_11e0,&local_11e8);
      *(int *)(_sl830__module + 0x60) = *(int *)(_sl830__module + 0x60) + 1;
      __sl830__last_b_473 = local_11b8;
      __sl830__last_b_481 = local_11c0;
      __sl830__last_b_739 = local_11c8;
      __sl830__last_b_428 = local_11d0;
      if (*(char *)(local_11c0 + 0x2fd) == 'Y') {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98c;
        _cob_set_environment(&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x99f;
        _cob_set_environment(&_c_4,&_c_3);
        local_1208 = &local_1018;
        local_1010 = 0x30;
        local_1018 = (code *)&LAB_000009d5;
        DAT_000110ec = *local_11c8;
        DAT_000110f4 = *(undefined2 *)(local_11c8 + 1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3dc9;
        iVar6 = _cob_cmp_numdisp(local_11c0 + 0x147,1,0,0);
        if (iVar6 == 0) {
          *(undefined1 *)(local_11c0 + 0x147) = 0x31;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3df9;
        iVar6 = _cob_cmp_numdisp(local_11c0 + 0x147,1,1,0);
        if (iVar6 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3e22;
          iVar6 = _cob_cmp_numdisp(local_11c0 + 0x147,1,2,0);
          uVar3 = DAT_000110ec;
          if (iVar6 == 0) {
            uVar2 = (undefined2)DAT_000110ec;
            _sl830__b_393 = (undefined2)DAT_000110ec;
            uVar5 = DAT_000110ec._3_2_;
            DAT_000110ec = CONCAT62(DAT_000110ec._2_6_,uVar5);
            uVar4 = DAT_000110ec;
            DAT_000110ec._5_3_ = SUB83(uVar3,5);
            DAT_000110ec._0_5_ = CONCAT23(uVar2,(int3)uVar4);
          }
          else {
            DAT_000110ec = CONCAT44(SUB84(s_ccyy_mm_dd_0000d2d5._0_8_,4),
                                    *(undefined4 *)((long)local_11c8 + 6));
            uVar3 = DAT_000110ec;
            DAT_000110ec._7_1_ = SUB81(s_ccyy_mm_dd_0000d2d5._0_8_,7);
            DAT_000110ec._0_5_ = (undefined5)uVar3;
            DAT_000110ec._0_7_ =
                 CONCAT25(*(undefined2 *)((long)local_11c8 + 3),(undefined5)DAT_000110ec);
            DAT_000110f4 = *(undefined2 *)local_11c8;
          }
        }
        if (local_1010 == 0x30) {
          local_1278 = local_1018;
        }
        else {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3ee8;
          iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0,0);
          if (iVar6 == 0) {
            _sl830__b_18 = s_Success_0000d2e0[0];
            _sl830__b_18_1._0_1_ = s_Success_0000d2e0[1];
            _sl830__b_18_1._1_1_ = s_Success_0000d2e0[2];
            _sl830__b_18_1._2_1_ = s_Success_0000d2e0[3];
            _sl830__b_18_1._3_1_ = s_Success_0000d2e0[4];
            _sl830__b_18_1._4_1_ = s_Success_0000d2e0[5];
            _sl830__b_18_1._5_1_ = s_Success_0000d2e0[6];
            _sl830__b_18_1._6_1_ = s_Success_0000d2e0[7];
            DAT_0000f848 = s_Success_0000d2e0[8];
            DAT_0000f848_1._0_1_ = s_Success_0000d2e0[9];
            DAT_0000f848_1._1_1_ = s_Success_0000d2e0[10];
            DAT_0000f848_1._2_1_ = s_Success_0000d2e0[0xb];
            DAT_0000f848_1._3_1_ = s_Success_0000d2e0[0xc];
            DAT_0000f848_1._4_1_ = s_Success_0000d2e0[0xd];
            DAT_0000f848_1._5_1_ = s_Success_0000d2e0[0xe];
            DAT_0000f848_1._6_1_ = s_Success_0000d2e0[0xf];
            DAT_0000f850 = s_Success_0000d2e0[0x10];
            DAT_0000f850_1._0_1_ = s_Success_0000d2e0[0x11];
            DAT_0000f850_1._1_1_ = s_Success_0000d2e0[0x12];
            DAT_0000f850_1._2_1_ = s_Success_0000d2e0[0x13];
            DAT_0000f850_1._3_1_ = s_Success_0000d2e0[0x14];
            DAT_0000f850_1._4_1_ = s_Success_0000d2e0[0x15];
            DAT_0000f850_1._5_1_ = s_Success_0000d2e0[0x16];
            DAT_0000f850_1._6_1_ = s_Success_0000d2e0[0x17];
            DAT_0000f858 = s_Success_0000d2e0[0x18];
          }
          else {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3f42;
            iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,2,0);
            if (iVar6 == 0) {
              _sl830__b_18 = s_Success_Duplicate_0000d2fa[0];
              _sl830__b_18_1._0_1_ = s_Success_Duplicate_0000d2fa[1];
              _sl830__b_18_1._1_1_ = s_Success_Duplicate_0000d2fa[2];
              _sl830__b_18_1._2_1_ = s_Success_Duplicate_0000d2fa[3];
              _sl830__b_18_1._3_1_ = s_Success_Duplicate_0000d2fa[4];
              _sl830__b_18_1._4_1_ = s_Success_Duplicate_0000d2fa[5];
              _sl830__b_18_1._5_1_ = s_Success_Duplicate_0000d2fa[6];
              _sl830__b_18_1._6_1_ = s_Success_Duplicate_0000d2fa[7];
              DAT_0000f848 = s_Success_Duplicate_0000d2fa[8];
              DAT_0000f848_1._0_1_ = s_Success_Duplicate_0000d2fa[9];
              DAT_0000f848_1._1_1_ = s_Success_Duplicate_0000d2fa[10];
              DAT_0000f848_1._2_1_ = s_Success_Duplicate_0000d2fa[0xb];
              DAT_0000f848_1._3_1_ = s_Success_Duplicate_0000d2fa[0xc];
              DAT_0000f848_1._4_1_ = s_Success_Duplicate_0000d2fa[0xd];
              DAT_0000f848_1._5_1_ = s_Success_Duplicate_0000d2fa[0xe];
              DAT_0000f848_1._6_1_ = s_Success_Duplicate_0000d2fa[0xf];
              DAT_0000f850 = s_Success_Duplicate_0000d2fa[0x10];
              DAT_0000f850_1._0_1_ = s_Success_Duplicate_0000d2fa[0x11];
              DAT_0000f850_1._1_1_ = s_Success_Duplicate_0000d2fa[0x12];
              DAT_0000f850_1._2_1_ = s_Success_Duplicate_0000d2fa[0x13];
              DAT_0000f850_1._3_1_ = s_Success_Duplicate_0000d2fa[0x14];
              DAT_0000f850_1._4_1_ = s_Success_Duplicate_0000d2fa[0x15];
              DAT_0000f850_1._5_1_ = s_Success_Duplicate_0000d2fa[0x16];
              DAT_0000f850_1._6_1_ = s_Success_Duplicate_0000d2fa[0x17];
              DAT_0000f858 = s_Success_Duplicate_0000d2fa[0x18];
            }
            else {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3f9e;
              iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,4,0);
              if (iVar6 == 0) {
                _sl830__b_18 = s_Success_Incomplete_0000d314[0];
                _sl830__b_18_1._0_1_ = s_Success_Incomplete_0000d314[1];
                _sl830__b_18_1._1_1_ = s_Success_Incomplete_0000d314[2];
                _sl830__b_18_1._2_1_ = s_Success_Incomplete_0000d314[3];
                _sl830__b_18_1._3_1_ = s_Success_Incomplete_0000d314[4];
                _sl830__b_18_1._4_1_ = s_Success_Incomplete_0000d314[5];
                _sl830__b_18_1._5_1_ = s_Success_Incomplete_0000d314[6];
                _sl830__b_18_1._6_1_ = s_Success_Incomplete_0000d314[7];
                DAT_0000f848 = s_Success_Incomplete_0000d314[8];
                DAT_0000f848_1._0_1_ = s_Success_Incomplete_0000d314[9];
                DAT_0000f848_1._1_1_ = s_Success_Incomplete_0000d314[10];
                DAT_0000f848_1._2_1_ = s_Success_Incomplete_0000d314[0xb];
                DAT_0000f848_1._3_1_ = s_Success_Incomplete_0000d314[0xc];
                DAT_0000f848_1._4_1_ = s_Success_Incomplete_0000d314[0xd];
                DAT_0000f848_1._5_1_ = s_Success_Incomplete_0000d314[0xe];
                DAT_0000f848_1._6_1_ = s_Success_Incomplete_0000d314[0xf];
                DAT_0000f850 = s_Success_Incomplete_0000d314[0x10];
                DAT_0000f850_1._0_1_ = s_Success_Incomplete_0000d314[0x11];
                DAT_0000f850_1._1_1_ = s_Success_Incomplete_0000d314[0x12];
                DAT_0000f850_1._2_1_ = s_Success_Incomplete_0000d314[0x13];
                DAT_0000f850_1._3_1_ = s_Success_Incomplete_0000d314[0x14];
                DAT_0000f850_1._4_1_ = s_Success_Incomplete_0000d314[0x15];
                DAT_0000f850_1._5_1_ = s_Success_Incomplete_0000d314[0x16];
                DAT_0000f850_1._6_1_ = s_Success_Incomplete_0000d314[0x17];
                DAT_0000f858 = s_Success_Incomplete_0000d314[0x18];
              }
              else {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3ffa;
                iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,5,0);
                if (iVar6 == 0) {
                  _sl830__b_18 = s_Success_Optional__Missing_0000d32e[0];
                  _sl830__b_18_1._0_1_ = s_Success_Optional__Missing_0000d32e[1];
                  _sl830__b_18_1._1_1_ = s_Success_Optional__Missing_0000d32e[2];
                  _sl830__b_18_1._2_1_ = s_Success_Optional__Missing_0000d32e[3];
                  _sl830__b_18_1._3_1_ = s_Success_Optional__Missing_0000d32e[4];
                  _sl830__b_18_1._4_1_ = s_Success_Optional__Missing_0000d32e[5];
                  _sl830__b_18_1._5_1_ = s_Success_Optional__Missing_0000d32e[6];
                  _sl830__b_18_1._6_1_ = s_Success_Optional__Missing_0000d32e[7];
                  DAT_0000f848 = s_Success_Optional__Missing_0000d32e[8];
                  DAT_0000f848_1._0_1_ = s_Success_Optional__Missing_0000d32e[9];
                  DAT_0000f848_1._1_1_ = s_Success_Optional__Missing_0000d32e[10];
                  DAT_0000f848_1._2_1_ = s_Success_Optional__Missing_0000d32e[0xb];
                  DAT_0000f848_1._3_1_ = s_Success_Optional__Missing_0000d32e[0xc];
                  DAT_0000f848_1._4_1_ = s_Success_Optional__Missing_0000d32e[0xd];
                  DAT_0000f848_1._5_1_ = s_Success_Optional__Missing_0000d32e[0xe];
                  DAT_0000f848_1._6_1_ = s_Success_Optional__Missing_0000d32e[0xf];
                  DAT_0000f850 = s_Success_Optional__Missing_0000d32e[0x10];
                  DAT_0000f850_1._0_1_ = s_Success_Optional__Missing_0000d32e[0x11];
                  DAT_0000f850_1._1_1_ = s_Success_Optional__Missing_0000d32e[0x12];
                  DAT_0000f850_1._2_1_ = s_Success_Optional__Missing_0000d32e[0x13];
                  DAT_0000f850_1._3_1_ = s_Success_Optional__Missing_0000d32e[0x14];
                  DAT_0000f850_1._4_1_ = s_Success_Optional__Missing_0000d32e[0x15];
                  DAT_0000f850_1._5_1_ = s_Success_Optional__Missing_0000d32e[0x16];
                  DAT_0000f850_1._6_1_ = s_Success_Optional__Missing_0000d32e[0x17];
                  DAT_0000f858 = s_Success_Optional__Missing_0000d32e[0x18];
                }
                else {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x4056;
                  iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,6,0);
                  if (iVar6 == 0) {
                    _sl830__b_18 = s_Multiple_Records_LS_0000d348[0];
                    _sl830__b_18_1._0_1_ = s_Multiple_Records_LS_0000d348[1];
                    _sl830__b_18_1._1_1_ = s_Multiple_Records_LS_0000d348[2];
                    _sl830__b_18_1._2_1_ = s_Multiple_Records_LS_0000d348[3];
                    _sl830__b_18_1._3_1_ = s_Multiple_Records_LS_0000d348[4];
                    _sl830__b_18_1._4_1_ = s_Multiple_Records_LS_0000d348[5];
                    _sl830__b_18_1._5_1_ = s_Multiple_Records_LS_0000d348[6];
                    _sl830__b_18_1._6_1_ = s_Multiple_Records_LS_0000d348[7];
                    DAT_0000f848 = s_Multiple_Records_LS_0000d348[8];
                    DAT_0000f848_1._0_1_ = s_Multiple_Records_LS_0000d348[9];
                    DAT_0000f848_1._1_1_ = s_Multiple_Records_LS_0000d348[10];
                    DAT_0000f848_1._2_1_ = s_Multiple_Records_LS_0000d348[0xb];
                    DAT_0000f848_1._3_1_ = s_Multiple_Records_LS_0000d348[0xc];
                    DAT_0000f848_1._4_1_ = s_Multiple_Records_LS_0000d348[0xd];
                    DAT_0000f848_1._5_1_ = s_Multiple_Records_LS_0000d348[0xe];
                    DAT_0000f848_1._6_1_ = s_Multiple_Records_LS_0000d348[0xf];
                    DAT_0000f850 = s_Multiple_Records_LS_0000d348[0x10];
                    DAT_0000f850_1._0_1_ = s_Multiple_Records_LS_0000d348[0x11];
                    DAT_0000f850_1._1_1_ = s_Multiple_Records_LS_0000d348[0x12];
                    DAT_0000f850_1._2_1_ = s_Multiple_Records_LS_0000d348[0x13];
                    DAT_0000f850_1._3_1_ = s_Multiple_Records_LS_0000d348[0x14];
                    DAT_0000f850_1._4_1_ = s_Multiple_Records_LS_0000d348[0x15];
                    DAT_0000f850_1._5_1_ = s_Multiple_Records_LS_0000d348[0x16];
                    DAT_0000f850_1._6_1_ = s_Multiple_Records_LS_0000d348[0x17];
                    DAT_0000f858 = s_Multiple_Records_LS_0000d348[0x18];
                  }
                  else {
                    *(undefined8 *)((long)&local_10 + lVar1) = 0x40b2;
                    iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,7,0);
                    if (iVar6 == 0) {
                      _sl830__b_18 = s_Success_No_Unit_0000d362[0];
                      _sl830__b_18_1._0_1_ = s_Success_No_Unit_0000d362[1];
                      _sl830__b_18_1._1_1_ = s_Success_No_Unit_0000d362[2];
                      _sl830__b_18_1._2_1_ = s_Success_No_Unit_0000d362[3];
                      _sl830__b_18_1._3_1_ = s_Success_No_Unit_0000d362[4];
                      _sl830__b_18_1._4_1_ = s_Success_No_Unit_0000d362[5];
                      _sl830__b_18_1._5_1_ = s_Success_No_Unit_0000d362[6];
                      _sl830__b_18_1._6_1_ = s_Success_No_Unit_0000d362[7];
                      DAT_0000f848 = s_Success_No_Unit_0000d362[8];
                      DAT_0000f848_1._0_1_ = s_Success_No_Unit_0000d362[9];
                      DAT_0000f848_1._1_1_ = s_Success_No_Unit_0000d362[10];
                      DAT_0000f848_1._2_1_ = s_Success_No_Unit_0000d362[0xb];
                      DAT_0000f848_1._3_1_ = s_Success_No_Unit_0000d362[0xc];
                      DAT_0000f848_1._4_1_ = s_Success_No_Unit_0000d362[0xd];
                      DAT_0000f848_1._5_1_ = s_Success_No_Unit_0000d362[0xe];
                      DAT_0000f848_1._6_1_ = s_Success_No_Unit_0000d362[0xf];
                      DAT_0000f850 = s_Success_No_Unit_0000d362[0x10];
                      DAT_0000f850_1._0_1_ = s_Success_No_Unit_0000d362[0x11];
                      DAT_0000f850_1._1_1_ = s_Success_No_Unit_0000d362[0x12];
                      DAT_0000f850_1._2_1_ = s_Success_No_Unit_0000d362[0x13];
                      DAT_0000f850_1._3_1_ = s_Success_No_Unit_0000d362[0x14];
                      DAT_0000f850_1._4_1_ = s_Success_No_Unit_0000d362[0x15];
                      DAT_0000f850_1._5_1_ = s_Success_No_Unit_0000d362[0x16];
                      DAT_0000f850_1._6_1_ = s_Success_No_Unit_0000d362[0x17];
                      DAT_0000f858 = s_Success_No_Unit_0000d362[0x18];
                    }
                    else {
                      *(undefined8 *)((long)&local_10 + lVar1) = 0x410e;
                      iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,9,0);
                      if (iVar6 == 0) {
                        _sl830__b_18 = s_Success_LS_Bad_Data_0000d37c[0];
                        _sl830__b_18_1._0_1_ = s_Success_LS_Bad_Data_0000d37c[1];
                        _sl830__b_18_1._1_1_ = s_Success_LS_Bad_Data_0000d37c[2];
                        _sl830__b_18_1._2_1_ = s_Success_LS_Bad_Data_0000d37c[3];
                        _sl830__b_18_1._3_1_ = s_Success_LS_Bad_Data_0000d37c[4];
                        _sl830__b_18_1._4_1_ = s_Success_LS_Bad_Data_0000d37c[5];
                        _sl830__b_18_1._5_1_ = s_Success_LS_Bad_Data_0000d37c[6];
                        _sl830__b_18_1._6_1_ = s_Success_LS_Bad_Data_0000d37c[7];
                        DAT_0000f848 = s_Success_LS_Bad_Data_0000d37c[8];
                        DAT_0000f848_1._0_1_ = s_Success_LS_Bad_Data_0000d37c[9];
                        DAT_0000f848_1._1_1_ = s_Success_LS_Bad_Data_0000d37c[10];
                        DAT_0000f848_1._2_1_ = s_Success_LS_Bad_Data_0000d37c[0xb];
                        DAT_0000f848_1._3_1_ = s_Success_LS_Bad_Data_0000d37c[0xc];
                        DAT_0000f848_1._4_1_ = s_Success_LS_Bad_Data_0000d37c[0xd];
                        DAT_0000f848_1._5_1_ = s_Success_LS_Bad_Data_0000d37c[0xe];
                        DAT_0000f848_1._6_1_ = s_Success_LS_Bad_Data_0000d37c[0xf];
                        DAT_0000f850 = s_Success_LS_Bad_Data_0000d37c[0x10];
                        DAT_0000f850_1._0_1_ = s_Success_LS_Bad_Data_0000d37c[0x11];
                        DAT_0000f850_1._1_1_ = s_Success_LS_Bad_Data_0000d37c[0x12];
                        DAT_0000f850_1._2_1_ = s_Success_LS_Bad_Data_0000d37c[0x13];
                        DAT_0000f850_1._3_1_ = s_Success_LS_Bad_Data_0000d37c[0x14];
                        DAT_0000f850_1._4_1_ = s_Success_LS_Bad_Data_0000d37c[0x15];
                        DAT_0000f850_1._5_1_ = s_Success_LS_Bad_Data_0000d37c[0x16];
                        DAT_0000f850_1._6_1_ = s_Success_LS_Bad_Data_0000d37c[0x17];
                        DAT_0000f858 = s_Success_LS_Bad_Data_0000d37c[0x18];
                      }
                      else {
                        *(undefined8 *)((long)&local_10 + lVar1) = 0x416a;
                        iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,10,0);
                        if (iVar6 == 0) {
                          _sl830__b_18 = s_End_Of_File_0000d396[0];
                          _sl830__b_18_1._0_1_ = s_End_Of_File_0000d396[1];
                          _sl830__b_18_1._1_1_ = s_End_Of_File_0000d396[2];
                          _sl830__b_18_1._2_1_ = s_End_Of_File_0000d396[3];
                          _sl830__b_18_1._3_1_ = s_End_Of_File_0000d396[4];
                          _sl830__b_18_1._4_1_ = s_End_Of_File_0000d396[5];
                          _sl830__b_18_1._5_1_ = s_End_Of_File_0000d396[6];
                          _sl830__b_18_1._6_1_ = s_End_Of_File_0000d396[7];
                          DAT_0000f848 = s_End_Of_File_0000d396[8];
                          DAT_0000f848_1._0_1_ = s_End_Of_File_0000d396[9];
                          DAT_0000f848_1._1_1_ = s_End_Of_File_0000d396[10];
                          DAT_0000f848_1._2_1_ = s_End_Of_File_0000d396[0xb];
                          DAT_0000f848_1._3_1_ = s_End_Of_File_0000d396[0xc];
                          DAT_0000f848_1._4_1_ = s_End_Of_File_0000d396[0xd];
                          DAT_0000f848_1._5_1_ = s_End_Of_File_0000d396[0xe];
                          DAT_0000f848_1._6_1_ = s_End_Of_File_0000d396[0xf];
                          DAT_0000f850 = s_End_Of_File_0000d396[0x10];
                          DAT_0000f850_1._0_1_ = s_End_Of_File_0000d396[0x11];
                          DAT_0000f850_1._1_1_ = s_End_Of_File_0000d396[0x12];
                          DAT_0000f850_1._2_1_ = s_End_Of_File_0000d396[0x13];
                          DAT_0000f850_1._3_1_ = s_End_Of_File_0000d396[0x14];
                          DAT_0000f850_1._4_1_ = s_End_Of_File_0000d396[0x15];
                          DAT_0000f850_1._5_1_ = s_End_Of_File_0000d396[0x16];
                          DAT_0000f850_1._6_1_ = s_End_Of_File_0000d396[0x17];
                          DAT_0000f858 = s_End_Of_File_0000d396[0x18];
                        }
                        else {
                          *(undefined8 *)((long)&local_10 + lVar1) = 0x41c6;
                          iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0xe,0);
                          if (iVar6 == 0) {
                            _sl830__b_18 = s_Out_Of_Key_Range_0000d3b0[0];
                            _sl830__b_18_1._0_1_ = s_Out_Of_Key_Range_0000d3b0[1];
                            _sl830__b_18_1._1_1_ = s_Out_Of_Key_Range_0000d3b0[2];
                            _sl830__b_18_1._2_1_ = s_Out_Of_Key_Range_0000d3b0[3];
                            _sl830__b_18_1._3_1_ = s_Out_Of_Key_Range_0000d3b0[4];
                            _sl830__b_18_1._4_1_ = s_Out_Of_Key_Range_0000d3b0[5];
                            _sl830__b_18_1._5_1_ = s_Out_Of_Key_Range_0000d3b0[6];
                            _sl830__b_18_1._6_1_ = s_Out_Of_Key_Range_0000d3b0[7];
                            DAT_0000f848 = s_Out_Of_Key_Range_0000d3b0[8];
                            DAT_0000f848_1._0_1_ = s_Out_Of_Key_Range_0000d3b0[9];
                            DAT_0000f848_1._1_1_ = s_Out_Of_Key_Range_0000d3b0[10];
                            DAT_0000f848_1._2_1_ = s_Out_Of_Key_Range_0000d3b0[0xb];
                            DAT_0000f848_1._3_1_ = s_Out_Of_Key_Range_0000d3b0[0xc];
                            DAT_0000f848_1._4_1_ = s_Out_Of_Key_Range_0000d3b0[0xd];
                            DAT_0000f848_1._5_1_ = s_Out_Of_Key_Range_0000d3b0[0xe];
                            DAT_0000f848_1._6_1_ = s_Out_Of_Key_Range_0000d3b0[0xf];
                            DAT_0000f850 = s_Out_Of_Key_Range_0000d3b0[0x10];
                            DAT_0000f850_1._0_1_ = s_Out_Of_Key_Range_0000d3b0[0x11];
                            DAT_0000f850_1._1_1_ = s_Out_Of_Key_Range_0000d3b0[0x12];
                            DAT_0000f850_1._2_1_ = s_Out_Of_Key_Range_0000d3b0[0x13];
                            DAT_0000f850_1._3_1_ = s_Out_Of_Key_Range_0000d3b0[0x14];
                            DAT_0000f850_1._4_1_ = s_Out_Of_Key_Range_0000d3b0[0x15];
                            DAT_0000f850_1._5_1_ = s_Out_Of_Key_Range_0000d3b0[0x16];
                            DAT_0000f850_1._6_1_ = s_Out_Of_Key_Range_0000d3b0[0x17];
                            DAT_0000f858 = s_Out_Of_Key_Range_0000d3b0[0x18];
                          }
                          else {
                            *(undefined8 *)((long)&local_10 + lVar1) = 0x4222;
                            iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x15,0);
                            if (iVar6 == 0) {
                              _sl830__b_18 = s_Key_Invalid_0000d3ca[0];
                              _sl830__b_18_1._0_1_ = s_Key_Invalid_0000d3ca[1];
                              _sl830__b_18_1._1_1_ = s_Key_Invalid_0000d3ca[2];
                              _sl830__b_18_1._2_1_ = s_Key_Invalid_0000d3ca[3];
                              _sl830__b_18_1._3_1_ = s_Key_Invalid_0000d3ca[4];
                              _sl830__b_18_1._4_1_ = s_Key_Invalid_0000d3ca[5];
                              _sl830__b_18_1._5_1_ = s_Key_Invalid_0000d3ca[6];
                              _sl830__b_18_1._6_1_ = s_Key_Invalid_0000d3ca[7];
                              DAT_0000f848 = s_Key_Invalid_0000d3ca[8];
                              DAT_0000f848_1._0_1_ = s_Key_Invalid_0000d3ca[9];
                              DAT_0000f848_1._1_1_ = s_Key_Invalid_0000d3ca[10];
                              DAT_0000f848_1._2_1_ = s_Key_Invalid_0000d3ca[0xb];
                              DAT_0000f848_1._3_1_ = s_Key_Invalid_0000d3ca[0xc];
                              DAT_0000f848_1._4_1_ = s_Key_Invalid_0000d3ca[0xd];
                              DAT_0000f848_1._5_1_ = s_Key_Invalid_0000d3ca[0xe];
                              DAT_0000f848_1._6_1_ = s_Key_Invalid_0000d3ca[0xf];
                              DAT_0000f850 = s_Key_Invalid_0000d3ca[0x10];
                              DAT_0000f850_1._0_1_ = s_Key_Invalid_0000d3ca[0x11];
                              DAT_0000f850_1._1_1_ = s_Key_Invalid_0000d3ca[0x12];
                              DAT_0000f850_1._2_1_ = s_Key_Invalid_0000d3ca[0x13];
                              DAT_0000f850_1._3_1_ = s_Key_Invalid_0000d3ca[0x14];
                              DAT_0000f850_1._4_1_ = s_Key_Invalid_0000d3ca[0x15];
                              DAT_0000f850_1._5_1_ = s_Key_Invalid_0000d3ca[0x16];
                              DAT_0000f850_1._6_1_ = s_Key_Invalid_0000d3ca[0x17];
                              DAT_0000f858 = s_Key_Invalid_0000d3ca[0x18];
                            }
                            else {
                              *(undefined8 *)((long)&local_10 + lVar1) = 0x427e;
                              iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x16,0);
                              if (iVar6 == 0) {
                                _sl830__b_18 = s_Key_Exists_0000d3e4[0];
                                _sl830__b_18_1._0_1_ = s_Key_Exists_0000d3e4[1];
                                _sl830__b_18_1._1_1_ = s_Key_Exists_0000d3e4[2];
                                _sl830__b_18_1._2_1_ = s_Key_Exists_0000d3e4[3];
                                _sl830__b_18_1._3_1_ = s_Key_Exists_0000d3e4[4];
                                _sl830__b_18_1._4_1_ = s_Key_Exists_0000d3e4[5];
                                _sl830__b_18_1._5_1_ = s_Key_Exists_0000d3e4[6];
                                _sl830__b_18_1._6_1_ = s_Key_Exists_0000d3e4[7];
                                DAT_0000f848 = s_Key_Exists_0000d3e4[8];
                                DAT_0000f848_1._0_1_ = s_Key_Exists_0000d3e4[9];
                                DAT_0000f848_1._1_1_ = s_Key_Exists_0000d3e4[10];
                                DAT_0000f848_1._2_1_ = s_Key_Exists_0000d3e4[0xb];
                                DAT_0000f848_1._3_1_ = s_Key_Exists_0000d3e4[0xc];
                                DAT_0000f848_1._4_1_ = s_Key_Exists_0000d3e4[0xd];
                                DAT_0000f848_1._5_1_ = s_Key_Exists_0000d3e4[0xe];
                                DAT_0000f848_1._6_1_ = s_Key_Exists_0000d3e4[0xf];
                                DAT_0000f850 = s_Key_Exists_0000d3e4[0x10];
                                DAT_0000f850_1._0_1_ = s_Key_Exists_0000d3e4[0x11];
                                DAT_0000f850_1._1_1_ = s_Key_Exists_0000d3e4[0x12];
                                DAT_0000f850_1._2_1_ = s_Key_Exists_0000d3e4[0x13];
                                DAT_0000f850_1._3_1_ = s_Key_Exists_0000d3e4[0x14];
                                DAT_0000f850_1._4_1_ = s_Key_Exists_0000d3e4[0x15];
                                DAT_0000f850_1._5_1_ = s_Key_Exists_0000d3e4[0x16];
                                DAT_0000f850_1._6_1_ = s_Key_Exists_0000d3e4[0x17];
                                DAT_0000f858 = s_Key_Exists_0000d3e4[0x18];
                              }
                              else {
                                *(undefined8 *)((long)&local_10 + lVar1) = 0x42da;
                                iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x17,0);
                                if (iVar6 == 0) {
                                  _sl830__b_18 = s_Key_Not_Exists_0000d3fe[0];
                                  _sl830__b_18_1._0_1_ = s_Key_Not_Exists_0000d3fe[1];
                                  _sl830__b_18_1._1_1_ = s_Key_Not_Exists_0000d3fe[2];
                                  _sl830__b_18_1._2_1_ = s_Key_Not_Exists_0000d3fe[3];
                                  _sl830__b_18_1._3_1_ = s_Key_Not_Exists_0000d3fe[4];
                                  _sl830__b_18_1._4_1_ = s_Key_Not_Exists_0000d3fe[5];
                                  _sl830__b_18_1._5_1_ = s_Key_Not_Exists_0000d3fe[6];
                                  _sl830__b_18_1._6_1_ = s_Key_Not_Exists_0000d3fe[7];
                                  DAT_0000f848 = s_Key_Not_Exists_0000d3fe[8];
                                  DAT_0000f848_1._0_1_ = s_Key_Not_Exists_0000d3fe[9];
                                  DAT_0000f848_1._1_1_ = s_Key_Not_Exists_0000d3fe[10];
                                  DAT_0000f848_1._2_1_ = s_Key_Not_Exists_0000d3fe[0xb];
                                  DAT_0000f848_1._3_1_ = s_Key_Not_Exists_0000d3fe[0xc];
                                  DAT_0000f848_1._4_1_ = s_Key_Not_Exists_0000d3fe[0xd];
                                  DAT_0000f848_1._5_1_ = s_Key_Not_Exists_0000d3fe[0xe];
                                  DAT_0000f848_1._6_1_ = s_Key_Not_Exists_0000d3fe[0xf];
                                  DAT_0000f850 = s_Key_Not_Exists_0000d3fe[0x10];
                                  DAT_0000f850_1._0_1_ = s_Key_Not_Exists_0000d3fe[0x11];
                                  DAT_0000f850_1._1_1_ = s_Key_Not_Exists_0000d3fe[0x12];
                                  DAT_0000f850_1._2_1_ = s_Key_Not_Exists_0000d3fe[0x13];
                                  DAT_0000f850_1._3_1_ = s_Key_Not_Exists_0000d3fe[0x14];
                                  DAT_0000f850_1._4_1_ = s_Key_Not_Exists_0000d3fe[0x15];
                                  DAT_0000f850_1._5_1_ = s_Key_Not_Exists_0000d3fe[0x16];
                                  DAT_0000f850_1._6_1_ = s_Key_Not_Exists_0000d3fe[0x17];
                                  DAT_0000f858 = s_Key_Not_Exists_0000d3fe[0x18];
                                }
                                else {
                                  *(undefined8 *)((long)&local_10 + lVar1) = 0x4336;
                                  iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x18,0);
                                  if (iVar6 == 0) {
                                    _sl830__b_18 = s_Key_Boundary_violation_0000d418[0];
                                    _sl830__b_18_1._0_1_ = s_Key_Boundary_violation_0000d418[1];
                                    _sl830__b_18_1._1_1_ = s_Key_Boundary_violation_0000d418[2];
                                    _sl830__b_18_1._2_1_ = s_Key_Boundary_violation_0000d418[3];
                                    _sl830__b_18_1._3_1_ = s_Key_Boundary_violation_0000d418[4];
                                    _sl830__b_18_1._4_1_ = s_Key_Boundary_violation_0000d418[5];
                                    _sl830__b_18_1._5_1_ = s_Key_Boundary_violation_0000d418[6];
                                    _sl830__b_18_1._6_1_ = s_Key_Boundary_violation_0000d418[7];
                                    DAT_0000f848 = s_Key_Boundary_violation_0000d418[8];
                                    DAT_0000f848_1._0_1_ = s_Key_Boundary_violation_0000d418[9];
                                    DAT_0000f848_1._1_1_ = s_Key_Boundary_violation_0000d418[10];
                                    DAT_0000f848_1._2_1_ = s_Key_Boundary_violation_0000d418[0xb];
                                    DAT_0000f848_1._3_1_ = s_Key_Boundary_violation_0000d418[0xc];
                                    DAT_0000f848_1._4_1_ = s_Key_Boundary_violation_0000d418[0xd];
                                    DAT_0000f848_1._5_1_ = s_Key_Boundary_violation_0000d418[0xe];
                                    DAT_0000f848_1._6_1_ = s_Key_Boundary_violation_0000d418[0xf];
                                    DAT_0000f850 = s_Key_Boundary_violation_0000d418[0x10];
                                    DAT_0000f850_1._0_1_ = s_Key_Boundary_violation_0000d418[0x11];
                                    DAT_0000f850_1._1_1_ = s_Key_Boundary_violation_0000d418[0x12];
                                    DAT_0000f850_1._2_1_ = s_Key_Boundary_violation_0000d418[0x13];
                                    DAT_0000f850_1._3_1_ = s_Key_Boundary_violation_0000d418[0x14];
                                    DAT_0000f850_1._4_1_ = s_Key_Boundary_violation_0000d418[0x15];
                                    DAT_0000f850_1._5_1_ = s_Key_Boundary_violation_0000d418[0x16];
                                    DAT_0000f850_1._6_1_ = s_Key_Boundary_violation_0000d418[0x17];
                                    DAT_0000f858 = s_Key_Boundary_violation_0000d418[0x18];
                                  }
                                  else {
                                    *(undefined8 *)((long)&local_10 + lVar1) = 0x4392;
                                    iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x1e,0);
                                    if (iVar6 == 0) {
                                      _sl830__b_18 = s_Permanent_Error_0000d432[0];
                                      _sl830__b_18_1._0_1_ = s_Permanent_Error_0000d432[1];
                                      _sl830__b_18_1._1_1_ = s_Permanent_Error_0000d432[2];
                                      _sl830__b_18_1._2_1_ = s_Permanent_Error_0000d432[3];
                                      _sl830__b_18_1._3_1_ = s_Permanent_Error_0000d432[4];
                                      _sl830__b_18_1._4_1_ = s_Permanent_Error_0000d432[5];
                                      _sl830__b_18_1._5_1_ = s_Permanent_Error_0000d432[6];
                                      _sl830__b_18_1._6_1_ = s_Permanent_Error_0000d432[7];
                                      DAT_0000f848 = s_Permanent_Error_0000d432[8];
                                      DAT_0000f848_1._0_1_ = s_Permanent_Error_0000d432[9];
                                      DAT_0000f848_1._1_1_ = s_Permanent_Error_0000d432[10];
                                      DAT_0000f848_1._2_1_ = s_Permanent_Error_0000d432[0xb];
                                      DAT_0000f848_1._3_1_ = s_Permanent_Error_0000d432[0xc];
                                      DAT_0000f848_1._4_1_ = s_Permanent_Error_0000d432[0xd];
                                      DAT_0000f848_1._5_1_ = s_Permanent_Error_0000d432[0xe];
                                      DAT_0000f848_1._6_1_ = s_Permanent_Error_0000d432[0xf];
                                      DAT_0000f850 = s_Permanent_Error_0000d432[0x10];
                                      DAT_0000f850_1._0_1_ = s_Permanent_Error_0000d432[0x11];
                                      DAT_0000f850_1._1_1_ = s_Permanent_Error_0000d432[0x12];
                                      DAT_0000f850_1._2_1_ = s_Permanent_Error_0000d432[0x13];
                                      DAT_0000f850_1._3_1_ = s_Permanent_Error_0000d432[0x14];
                                      DAT_0000f850_1._4_1_ = s_Permanent_Error_0000d432[0x15];
                                      DAT_0000f850_1._5_1_ = s_Permanent_Error_0000d432[0x16];
                                      DAT_0000f850_1._6_1_ = s_Permanent_Error_0000d432[0x17];
                                      DAT_0000f858 = s_Permanent_Error_0000d432[0x18];
                                    }
                                    else {
                                      *(undefined8 *)((long)&local_10 + lVar1) = 0x43ee;
                                      iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x1f,0);
                                      if (iVar6 == 0) {
                                        _sl830__b_18 = s_Inconsistent_Filename_0000d44c[0];
                                        _sl830__b_18_1._0_1_ = s_Inconsistent_Filename_0000d44c[1];
                                        _sl830__b_18_1._1_1_ = s_Inconsistent_Filename_0000d44c[2];
                                        _sl830__b_18_1._2_1_ = s_Inconsistent_Filename_0000d44c[3];
                                        _sl830__b_18_1._3_1_ = s_Inconsistent_Filename_0000d44c[4];
                                        _sl830__b_18_1._4_1_ = s_Inconsistent_Filename_0000d44c[5];
                                        _sl830__b_18_1._5_1_ = s_Inconsistent_Filename_0000d44c[6];
                                        _sl830__b_18_1._6_1_ = s_Inconsistent_Filename_0000d44c[7];
                                        DAT_0000f848 = s_Inconsistent_Filename_0000d44c[8];
                                        DAT_0000f848_1._0_1_ = s_Inconsistent_Filename_0000d44c[9];
                                        DAT_0000f848_1._1_1_ = s_Inconsistent_Filename_0000d44c[10];
                                        DAT_0000f848_1._2_1_ = s_Inconsistent_Filename_0000d44c[0xb]
                                        ;
                                        DAT_0000f848_1._3_1_ = s_Inconsistent_Filename_0000d44c[0xc]
                                        ;
                                        DAT_0000f848_1._4_1_ = s_Inconsistent_Filename_0000d44c[0xd]
                                        ;
                                        DAT_0000f848_1._5_1_ = s_Inconsistent_Filename_0000d44c[0xe]
                                        ;
                                        DAT_0000f848_1._6_1_ = s_Inconsistent_Filename_0000d44c[0xf]
                                        ;
                                        DAT_0000f850 = s_Inconsistent_Filename_0000d44c[0x10];
                                        DAT_0000f850_1._0_1_ =
                                             s_Inconsistent_Filename_0000d44c[0x11];
                                        DAT_0000f850_1._1_1_ =
                                             s_Inconsistent_Filename_0000d44c[0x12];
                                        DAT_0000f850_1._2_1_ =
                                             s_Inconsistent_Filename_0000d44c[0x13];
                                        DAT_0000f850_1._3_1_ =
                                             s_Inconsistent_Filename_0000d44c[0x14];
                                        DAT_0000f850_1._4_1_ =
                                             s_Inconsistent_Filename_0000d44c[0x15];
                                        DAT_0000f850_1._5_1_ =
                                             s_Inconsistent_Filename_0000d44c[0x16];
                                        DAT_0000f850_1._6_1_ =
                                             s_Inconsistent_Filename_0000d44c[0x17];
                                        DAT_0000f858 = s_Inconsistent_Filename_0000d44c[0x18];
                                      }
                                      else {
                                        *(undefined8 *)((long)&local_10 + lVar1) = 0x444a;
                                        iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x22,0);
                                        if (iVar6 == 0) {
                                          _sl830__b_18 = s_Boundary_Violation_0000d466[0];
                                          _sl830__b_18_1._0_1_ = s_Boundary_Violation_0000d466[1];
                                          _sl830__b_18_1._1_1_ = s_Boundary_Violation_0000d466[2];
                                          _sl830__b_18_1._2_1_ = s_Boundary_Violation_0000d466[3];
                                          _sl830__b_18_1._3_1_ = s_Boundary_Violation_0000d466[4];
                                          _sl830__b_18_1._4_1_ = s_Boundary_Violation_0000d466[5];
                                          _sl830__b_18_1._5_1_ = s_Boundary_Violation_0000d466[6];
                                          _sl830__b_18_1._6_1_ = s_Boundary_Violation_0000d466[7];
                                          DAT_0000f848 = s_Boundary_Violation_0000d466[8];
                                          DAT_0000f848_1._0_1_ = s_Boundary_Violation_0000d466[9];
                                          DAT_0000f848_1._1_1_ = s_Boundary_Violation_0000d466[10];
                                          DAT_0000f848_1._2_1_ = s_Boundary_Violation_0000d466[0xb];
                                          DAT_0000f848_1._3_1_ = s_Boundary_Violation_0000d466[0xc];
                                          DAT_0000f848_1._4_1_ = s_Boundary_Violation_0000d466[0xd];
                                          DAT_0000f848_1._5_1_ = s_Boundary_Violation_0000d466[0xe];
                                          DAT_0000f848_1._6_1_ = s_Boundary_Violation_0000d466[0xf];
                                          DAT_0000f850 = s_Boundary_Violation_0000d466[0x10];
                                          DAT_0000f850_1._0_1_ = s_Boundary_Violation_0000d466[0x11]
                                          ;
                                          DAT_0000f850_1._1_1_ = s_Boundary_Violation_0000d466[0x12]
                                          ;
                                          DAT_0000f850_1._2_1_ = s_Boundary_Violation_0000d466[0x13]
                                          ;
                                          DAT_0000f850_1._3_1_ = s_Boundary_Violation_0000d466[0x14]
                                          ;
                                          DAT_0000f850_1._4_1_ = s_Boundary_Violation_0000d466[0x15]
                                          ;
                                          DAT_0000f850_1._5_1_ = s_Boundary_Violation_0000d466[0x16]
                                          ;
                                          DAT_0000f850_1._6_1_ = s_Boundary_Violation_0000d466[0x17]
                                          ;
                                          DAT_0000f858 = s_Boundary_Violation_0000d466[0x18];
                                        }
                                        else {
                                          *(undefined8 *)((long)&local_10 + lVar1) = 0x44a6;
                                          iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x23,0);
                                          if (iVar6 == 0) {
                                            _sl830__b_18 = s_File_Not_Found_0000d480[0];
                                            _sl830__b_18_1._0_1_ = s_File_Not_Found_0000d480[1];
                                            _sl830__b_18_1._1_1_ = s_File_Not_Found_0000d480[2];
                                            _sl830__b_18_1._2_1_ = s_File_Not_Found_0000d480[3];
                                            _sl830__b_18_1._3_1_ = s_File_Not_Found_0000d480[4];
                                            _sl830__b_18_1._4_1_ = s_File_Not_Found_0000d480[5];
                                            _sl830__b_18_1._5_1_ = s_File_Not_Found_0000d480[6];
                                            _sl830__b_18_1._6_1_ = s_File_Not_Found_0000d480[7];
                                            DAT_0000f848 = s_File_Not_Found_0000d480[8];
                                            DAT_0000f848_1._0_1_ = s_File_Not_Found_0000d480[9];
                                            DAT_0000f848_1._1_1_ = s_File_Not_Found_0000d480[10];
                                            DAT_0000f848_1._2_1_ = s_File_Not_Found_0000d480[0xb];
                                            DAT_0000f848_1._3_1_ = s_File_Not_Found_0000d480[0xc];
                                            DAT_0000f848_1._4_1_ = s_File_Not_Found_0000d480[0xd];
                                            DAT_0000f848_1._5_1_ = s_File_Not_Found_0000d480[0xe];
                                            DAT_0000f848_1._6_1_ = s_File_Not_Found_0000d480[0xf];
                                            DAT_0000f850 = s_File_Not_Found_0000d480[0x10];
                                            DAT_0000f850_1._0_1_ = s_File_Not_Found_0000d480[0x11];
                                            DAT_0000f850_1._1_1_ = s_File_Not_Found_0000d480[0x12];
                                            DAT_0000f850_1._2_1_ = s_File_Not_Found_0000d480[0x13];
                                            DAT_0000f850_1._3_1_ = s_File_Not_Found_0000d480[0x14];
                                            DAT_0000f850_1._4_1_ = s_File_Not_Found_0000d480[0x15];
                                            DAT_0000f850_1._5_1_ = s_File_Not_Found_0000d480[0x16];
                                            DAT_0000f850_1._6_1_ = s_File_Not_Found_0000d480[0x17];
                                            DAT_0000f858 = s_File_Not_Found_0000d480[0x18];
                                          }
                                          else {
                                            *(undefined8 *)((long)&local_10 + lVar1) = 0x4502;
                                            iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x25,0);
                                            if (iVar6 == 0) {
                                              _sl830__b_18 = s_Permission_Denied_0000d49a[0];
                                              _sl830__b_18_1._0_1_ = s_Permission_Denied_0000d49a[1]
                                              ;
                                              _sl830__b_18_1._1_1_ = s_Permission_Denied_0000d49a[2]
                                              ;
                                              _sl830__b_18_1._2_1_ = s_Permission_Denied_0000d49a[3]
                                              ;
                                              _sl830__b_18_1._3_1_ = s_Permission_Denied_0000d49a[4]
                                              ;
                                              _sl830__b_18_1._4_1_ = s_Permission_Denied_0000d49a[5]
                                              ;
                                              _sl830__b_18_1._5_1_ = s_Permission_Denied_0000d49a[6]
                                              ;
                                              _sl830__b_18_1._6_1_ = s_Permission_Denied_0000d49a[7]
                                              ;
                                              DAT_0000f848 = s_Permission_Denied_0000d49a[8];
                                              DAT_0000f848_1._0_1_ = s_Permission_Denied_0000d49a[9]
                                              ;
                                              DAT_0000f848_1._1_1_ =
                                                   s_Permission_Denied_0000d49a[10];
                                              DAT_0000f848_1._2_1_ =
                                                   s_Permission_Denied_0000d49a[0xb];
                                              DAT_0000f848_1._3_1_ =
                                                   s_Permission_Denied_0000d49a[0xc];
                                              DAT_0000f848_1._4_1_ =
                                                   s_Permission_Denied_0000d49a[0xd];
                                              DAT_0000f848_1._5_1_ =
                                                   s_Permission_Denied_0000d49a[0xe];
                                              DAT_0000f848_1._6_1_ =
                                                   s_Permission_Denied_0000d49a[0xf];
                                              DAT_0000f850 = s_Permission_Denied_0000d49a[0x10];
                                              DAT_0000f850_1._0_1_ =
                                                   s_Permission_Denied_0000d49a[0x11];
                                              DAT_0000f850_1._1_1_ =
                                                   s_Permission_Denied_0000d49a[0x12];
                                              DAT_0000f850_1._2_1_ =
                                                   s_Permission_Denied_0000d49a[0x13];
                                              DAT_0000f850_1._3_1_ =
                                                   s_Permission_Denied_0000d49a[0x14];
                                              DAT_0000f850_1._4_1_ =
                                                   s_Permission_Denied_0000d49a[0x15];
                                              DAT_0000f850_1._5_1_ =
                                                   s_Permission_Denied_0000d49a[0x16];
                                              DAT_0000f850_1._6_1_ =
                                                   s_Permission_Denied_0000d49a[0x17];
                                              DAT_0000f858 = s_Permission_Denied_0000d49a[0x18];
                                            }
                                            else {
                                              *(undefined8 *)((long)&local_10 + lVar1) = 0x455e;
                                              iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x26,0);
                                              if (iVar6 == 0) {
                                                _sl830__b_18 = s_Closed_With_Lock_0000d4b4[0];
                                                _sl830__b_18_1._0_1_ =
                                                     s_Closed_With_Lock_0000d4b4[1];
                                                _sl830__b_18_1._1_1_ =
                                                     s_Closed_With_Lock_0000d4b4[2];
                                                _sl830__b_18_1._2_1_ =
                                                     s_Closed_With_Lock_0000d4b4[3];
                                                _sl830__b_18_1._3_1_ =
                                                     s_Closed_With_Lock_0000d4b4[4];
                                                _sl830__b_18_1._4_1_ =
                                                     s_Closed_With_Lock_0000d4b4[5];
                                                _sl830__b_18_1._5_1_ =
                                                     s_Closed_With_Lock_0000d4b4[6];
                                                _sl830__b_18_1._6_1_ =
                                                     s_Closed_With_Lock_0000d4b4[7];
                                                DAT_0000f848 = s_Closed_With_Lock_0000d4b4[8];
                                                DAT_0000f848_1._0_1_ =
                                                     s_Closed_With_Lock_0000d4b4[9];
                                                DAT_0000f848_1._1_1_ =
                                                     s_Closed_With_Lock_0000d4b4[10];
                                                DAT_0000f848_1._2_1_ =
                                                     s_Closed_With_Lock_0000d4b4[0xb];
                                                DAT_0000f848_1._3_1_ =
                                                     s_Closed_With_Lock_0000d4b4[0xc];
                                                DAT_0000f848_1._4_1_ =
                                                     s_Closed_With_Lock_0000d4b4[0xd];
                                                DAT_0000f848_1._5_1_ =
                                                     s_Closed_With_Lock_0000d4b4[0xe];
                                                DAT_0000f848_1._6_1_ =
                                                     s_Closed_With_Lock_0000d4b4[0xf];
                                                DAT_0000f850 = s_Closed_With_Lock_0000d4b4[0x10];
                                                DAT_0000f850_1._0_1_ =
                                                     s_Closed_With_Lock_0000d4b4[0x11];
                                                DAT_0000f850_1._1_1_ =
                                                     s_Closed_With_Lock_0000d4b4[0x12];
                                                DAT_0000f850_1._2_1_ =
                                                     s_Closed_With_Lock_0000d4b4[0x13];
                                                DAT_0000f850_1._3_1_ =
                                                     s_Closed_With_Lock_0000d4b4[0x14];
                                                DAT_0000f850_1._4_1_ =
                                                     s_Closed_With_Lock_0000d4b4[0x15];
                                                DAT_0000f850_1._5_1_ =
                                                     s_Closed_With_Lock_0000d4b4[0x16];
                                                DAT_0000f850_1._6_1_ =
                                                     s_Closed_With_Lock_0000d4b4[0x17];
                                                DAT_0000f858 = s_Closed_With_Lock_0000d4b4[0x18];
                                              }
                                              else {
                                                *(undefined8 *)((long)&local_10 + lVar1) = 0x45ba;
                                                iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x27,0);
                                                if (iVar6 == 0) {
                                                  _sl830__b_18 = s_Conflict_Attribute_0000d4ce[0];
                                                  _sl830__b_18_1._0_1_ =
                                                       s_Conflict_Attribute_0000d4ce[1];
                                                  _sl830__b_18_1._1_1_ =
                                                       s_Conflict_Attribute_0000d4ce[2];
                                                  _sl830__b_18_1._2_1_ =
                                                       s_Conflict_Attribute_0000d4ce[3];
                                                  _sl830__b_18_1._3_1_ =
                                                       s_Conflict_Attribute_0000d4ce[4];
                                                  _sl830__b_18_1._4_1_ =
                                                       s_Conflict_Attribute_0000d4ce[5];
                                                  _sl830__b_18_1._5_1_ =
                                                       s_Conflict_Attribute_0000d4ce[6];
                                                  _sl830__b_18_1._6_1_ =
                                                       s_Conflict_Attribute_0000d4ce[7];
                                                  DAT_0000f848 = s_Conflict_Attribute_0000d4ce[8];
                                                  DAT_0000f848_1._0_1_ =
                                                       s_Conflict_Attribute_0000d4ce[9];
                                                  DAT_0000f848_1._1_1_ =
                                                       s_Conflict_Attribute_0000d4ce[10];
                                                  DAT_0000f848_1._2_1_ =
                                                       s_Conflict_Attribute_0000d4ce[0xb];
                                                  DAT_0000f848_1._3_1_ =
                                                       s_Conflict_Attribute_0000d4ce[0xc];
                                                  DAT_0000f848_1._4_1_ =
                                                       s_Conflict_Attribute_0000d4ce[0xd];
                                                  DAT_0000f848_1._5_1_ =
                                                       s_Conflict_Attribute_0000d4ce[0xe];
                                                  DAT_0000f848_1._6_1_ =
                                                       s_Conflict_Attribute_0000d4ce[0xf];
                                                  DAT_0000f850 = s_Conflict_Attribute_0000d4ce[0x10]
                                                  ;
                                                  DAT_0000f850_1._0_1_ =
                                                       s_Conflict_Attribute_0000d4ce[0x11];
                                                  DAT_0000f850_1._1_1_ =
                                                       s_Conflict_Attribute_0000d4ce[0x12];
                                                  DAT_0000f850_1._2_1_ =
                                                       s_Conflict_Attribute_0000d4ce[0x13];
                                                  DAT_0000f850_1._3_1_ =
                                                       s_Conflict_Attribute_0000d4ce[0x14];
                                                  DAT_0000f850_1._4_1_ =
                                                       s_Conflict_Attribute_0000d4ce[0x15];
                                                  DAT_0000f850_1._5_1_ =
                                                       s_Conflict_Attribute_0000d4ce[0x16];
                                                  DAT_0000f850_1._6_1_ =
                                                       s_Conflict_Attribute_0000d4ce[0x17];
                                                  DAT_0000f858 = s_Conflict_Attribute_0000d4ce[0x18]
                                                  ;
                                                }
                                                else {
                                                  *(undefined8 *)((long)&local_10 + lVar1) = 0x4616;
                                                  iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x29,0);
                                                  if (iVar6 == 0) {
                                                    _sl830__b_18 = s_Already_Open_0000d4e8[0];
                                                    _sl830__b_18_1._0_1_ =
                                                         s_Already_Open_0000d4e8[1];
                                                    _sl830__b_18_1._1_1_ =
                                                         s_Already_Open_0000d4e8[2];
                                                    _sl830__b_18_1._2_1_ =
                                                         s_Already_Open_0000d4e8[3];
                                                    _sl830__b_18_1._3_1_ =
                                                         s_Already_Open_0000d4e8[4];
                                                    _sl830__b_18_1._4_1_ =
                                                         s_Already_Open_0000d4e8[5];
                                                    _sl830__b_18_1._5_1_ =
                                                         s_Already_Open_0000d4e8[6];
                                                    _sl830__b_18_1._6_1_ =
                                                         s_Already_Open_0000d4e8[7];
                                                    DAT_0000f848 = s_Already_Open_0000d4e8[8];
                                                    DAT_0000f848_1._0_1_ =
                                                         s_Already_Open_0000d4e8[9];
                                                    DAT_0000f848_1._1_1_ =
                                                         s_Already_Open_0000d4e8[10];
                                                    DAT_0000f848_1._2_1_ =
                                                         s_Already_Open_0000d4e8[0xb];
                                                    DAT_0000f848_1._3_1_ =
                                                         s_Already_Open_0000d4e8[0xc];
                                                    DAT_0000f848_1._4_1_ =
                                                         s_Already_Open_0000d4e8[0xd];
                                                    DAT_0000f848_1._5_1_ =
                                                         s_Already_Open_0000d4e8[0xe];
                                                    DAT_0000f848_1._6_1_ =
                                                         s_Already_Open_0000d4e8[0xf];
                                                    DAT_0000f850 = s_Already_Open_0000d4e8[0x10];
                                                    DAT_0000f850_1._0_1_ =
                                                         s_Already_Open_0000d4e8[0x11];
                                                    DAT_0000f850_1._1_1_ =
                                                         s_Already_Open_0000d4e8[0x12];
                                                    DAT_0000f850_1._2_1_ =
                                                         s_Already_Open_0000d4e8[0x13];
                                                    DAT_0000f850_1._3_1_ =
                                                         s_Already_Open_0000d4e8[0x14];
                                                    DAT_0000f850_1._4_1_ =
                                                         s_Already_Open_0000d4e8[0x15];
                                                    DAT_0000f850_1._5_1_ =
                                                         s_Already_Open_0000d4e8[0x16];
                                                    DAT_0000f850_1._6_1_ =
                                                         s_Already_Open_0000d4e8[0x17];
                                                    DAT_0000f858 = s_Already_Open_0000d4e8[0x18];
                                                  }
                                                  else {
                                                    *(undefined8 *)((long)&local_10 + lVar1) =
                                                         0x4672;
                                                    iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x2a,0)
                                                    ;
                                                    if (iVar6 == 0) {
                                                      _sl830__b_18 = s_Not_Open_0000d502[0];
                                                      _sl830__b_18_1._0_1_ = s_Not_Open_0000d502[1];
                                                      _sl830__b_18_1._1_1_ = s_Not_Open_0000d502[2];
                                                      _sl830__b_18_1._2_1_ = s_Not_Open_0000d502[3];
                                                      _sl830__b_18_1._3_1_ = s_Not_Open_0000d502[4];
                                                      _sl830__b_18_1._4_1_ = s_Not_Open_0000d502[5];
                                                      _sl830__b_18_1._5_1_ = s_Not_Open_0000d502[6];
                                                      _sl830__b_18_1._6_1_ = s_Not_Open_0000d502[7];
                                                      DAT_0000f848 = s_Not_Open_0000d502[8];
                                                      DAT_0000f848_1._0_1_ = s_Not_Open_0000d502[9];
                                                      DAT_0000f848_1._1_1_ = s_Not_Open_0000d502[10]
                                                      ;
                                                      DAT_0000f848_1._2_1_ =
                                                           s_Not_Open_0000d502[0xb];
                                                      DAT_0000f848_1._3_1_ =
                                                           s_Not_Open_0000d502[0xc];
                                                      DAT_0000f848_1._4_1_ =
                                                           s_Not_Open_0000d502[0xd];
                                                      DAT_0000f848_1._5_1_ =
                                                           s_Not_Open_0000d502[0xe];
                                                      DAT_0000f848_1._6_1_ =
                                                           s_Not_Open_0000d502[0xf];
                                                      DAT_0000f850 = s_Not_Open_0000d502[0x10];
                                                      DAT_0000f850_1._0_1_ =
                                                           s_Not_Open_0000d502[0x11];
                                                      DAT_0000f850_1._1_1_ =
                                                           s_Not_Open_0000d502[0x12];
                                                      DAT_0000f850_1._2_1_ =
                                                           s_Not_Open_0000d502[0x13];
                                                      DAT_0000f850_1._3_1_ =
                                                           s_Not_Open_0000d502[0x14];
                                                      DAT_0000f850_1._4_1_ =
                                                           s_Not_Open_0000d502[0x15];
                                                      DAT_0000f850_1._5_1_ =
                                                           s_Not_Open_0000d502[0x16];
                                                      DAT_0000f850_1._6_1_ =
                                                           s_Not_Open_0000d502[0x17];
                                                      DAT_0000f858 = s_Not_Open_0000d502[0x18];
                                                    }
                                                    else {
                                                      *(undefined8 *)((long)&local_10 + lVar1) =
                                                           0x46ce;
                                                      iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x2b,
                                                                               0);
                                                      if (iVar6 == 0) {
                                                        _sl830__b_18 = s_Read_Not_Done_0000d51c[0];
                                                        _sl830__b_18_1._0_1_ =
                                                             s_Read_Not_Done_0000d51c[1];
                                                        _sl830__b_18_1._1_1_ =
                                                             s_Read_Not_Done_0000d51c[2];
                                                        _sl830__b_18_1._2_1_ =
                                                             s_Read_Not_Done_0000d51c[3];
                                                        _sl830__b_18_1._3_1_ =
                                                             s_Read_Not_Done_0000d51c[4];
                                                        _sl830__b_18_1._4_1_ =
                                                             s_Read_Not_Done_0000d51c[5];
                                                        _sl830__b_18_1._5_1_ =
                                                             s_Read_Not_Done_0000d51c[6];
                                                        _sl830__b_18_1._6_1_ =
                                                             s_Read_Not_Done_0000d51c[7];
                                                        DAT_0000f848 = s_Read_Not_Done_0000d51c[8];
                                                        DAT_0000f848_1._0_1_ =
                                                             s_Read_Not_Done_0000d51c[9];
                                                        DAT_0000f848_1._1_1_ =
                                                             s_Read_Not_Done_0000d51c[10];
                                                        DAT_0000f848_1._2_1_ =
                                                             s_Read_Not_Done_0000d51c[0xb];
                                                        DAT_0000f848_1._3_1_ =
                                                             s_Read_Not_Done_0000d51c[0xc];
                                                        DAT_0000f848_1._4_1_ =
                                                             s_Read_Not_Done_0000d51c[0xd];
                                                        DAT_0000f848_1._5_1_ =
                                                             s_Read_Not_Done_0000d51c[0xe];
                                                        DAT_0000f848_1._6_1_ =
                                                             s_Read_Not_Done_0000d51c[0xf];
                                                        DAT_0000f850 = s_Read_Not_Done_0000d51c
                                                                       [0x10];
                                                        DAT_0000f850_1._0_1_ =
                                                             s_Read_Not_Done_0000d51c[0x11];
                                                        DAT_0000f850_1._1_1_ =
                                                             s_Read_Not_Done_0000d51c[0x12];
                                                        DAT_0000f850_1._2_1_ =
                                                             s_Read_Not_Done_0000d51c[0x13];
                                                        DAT_0000f850_1._3_1_ =
                                                             s_Read_Not_Done_0000d51c[0x14];
                                                        DAT_0000f850_1._4_1_ =
                                                             s_Read_Not_Done_0000d51c[0x15];
                                                        DAT_0000f850_1._5_1_ =
                                                             s_Read_Not_Done_0000d51c[0x16];
                                                        DAT_0000f850_1._6_1_ =
                                                             s_Read_Not_Done_0000d51c[0x17];
                                                        DAT_0000f858 = s_Read_Not_Done_0000d51c
                                                                       [0x18];
                                                      }
                                                      else {
                                                        *(undefined8 *)((long)&local_10 + lVar1) =
                                                             0x472a;
                                                        iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,
                                                                                 0x2c,0);
                                                        if (iVar6 == 0) {
                                                          _sl830__b_18 = s_Record_Overflow_0000d536
                                                                         [0];
                                                          _sl830__b_18_1._0_1_ =
                                                               s_Record_Overflow_0000d536[1];
                                                          _sl830__b_18_1._1_1_ =
                                                               s_Record_Overflow_0000d536[2];
                                                          _sl830__b_18_1._2_1_ =
                                                               s_Record_Overflow_0000d536[3];
                                                          _sl830__b_18_1._3_1_ =
                                                               s_Record_Overflow_0000d536[4];
                                                          _sl830__b_18_1._4_1_ =
                                                               s_Record_Overflow_0000d536[5];
                                                          _sl830__b_18_1._5_1_ =
                                                               s_Record_Overflow_0000d536[6];
                                                          _sl830__b_18_1._6_1_ =
                                                               s_Record_Overflow_0000d536[7];
                                                          DAT_0000f848 = s_Record_Overflow_0000d536
                                                                         [8];
                                                          DAT_0000f848_1._0_1_ =
                                                               s_Record_Overflow_0000d536[9];
                                                          DAT_0000f848_1._1_1_ =
                                                               s_Record_Overflow_0000d536[10];
                                                          DAT_0000f848_1._2_1_ =
                                                               s_Record_Overflow_0000d536[0xb];
                                                          DAT_0000f848_1._3_1_ =
                                                               s_Record_Overflow_0000d536[0xc];
                                                          DAT_0000f848_1._4_1_ =
                                                               s_Record_Overflow_0000d536[0xd];
                                                          DAT_0000f848_1._5_1_ =
                                                               s_Record_Overflow_0000d536[0xe];
                                                          DAT_0000f848_1._6_1_ =
                                                               s_Record_Overflow_0000d536[0xf];
                                                          DAT_0000f850 = s_Record_Overflow_0000d536
                                                                         [0x10];
                                                          DAT_0000f850_1._0_1_ =
                                                               s_Record_Overflow_0000d536[0x11];
                                                          DAT_0000f850_1._1_1_ =
                                                               s_Record_Overflow_0000d536[0x12];
                                                          DAT_0000f850_1._2_1_ =
                                                               s_Record_Overflow_0000d536[0x13];
                                                          DAT_0000f850_1._3_1_ =
                                                               s_Record_Overflow_0000d536[0x14];
                                                          DAT_0000f850_1._4_1_ =
                                                               s_Record_Overflow_0000d536[0x15];
                                                          DAT_0000f850_1._5_1_ =
                                                               s_Record_Overflow_0000d536[0x16];
                                                          DAT_0000f850_1._6_1_ =
                                                               s_Record_Overflow_0000d536[0x17];
                                                          DAT_0000f858 = s_Record_Overflow_0000d536
                                                                         [0x18];
                                                        }
                                                        else {
                                                          *(undefined8 *)((long)&local_10 + lVar1) =
                                                               0x4786;
                                                          iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,
                                                                                   0x2e,0);
                                                          if (iVar6 == 0) {
                                                            _sl830__b_18 = s_Read_Error_0000d550[0];
                                                            _sl830__b_18_1._0_1_ =
                                                                 s_Read_Error_0000d550[1];
                                                            _sl830__b_18_1._1_1_ =
                                                                 s_Read_Error_0000d550[2];
                                                            _sl830__b_18_1._2_1_ =
                                                                 s_Read_Error_0000d550[3];
                                                            _sl830__b_18_1._3_1_ =
                                                                 s_Read_Error_0000d550[4];
                                                            _sl830__b_18_1._4_1_ =
                                                                 s_Read_Error_0000d550[5];
                                                            _sl830__b_18_1._5_1_ =
                                                                 s_Read_Error_0000d550[6];
                                                            _sl830__b_18_1._6_1_ =
                                                                 s_Read_Error_0000d550[7];
                                                            DAT_0000f848 = s_Read_Error_0000d550[8];
                                                            DAT_0000f848_1._0_1_ =
                                                                 s_Read_Error_0000d550[9];
                                                            DAT_0000f848_1._1_1_ =
                                                                 s_Read_Error_0000d550[10];
                                                            DAT_0000f848_1._2_1_ =
                                                                 s_Read_Error_0000d550[0xb];
                                                            DAT_0000f848_1._3_1_ =
                                                                 s_Read_Error_0000d550[0xc];
                                                            DAT_0000f848_1._4_1_ =
                                                                 s_Read_Error_0000d550[0xd];
                                                            DAT_0000f848_1._5_1_ =
                                                                 s_Read_Error_0000d550[0xe];
                                                            DAT_0000f848_1._6_1_ =
                                                                 s_Read_Error_0000d550[0xf];
                                                            DAT_0000f850 = s_Read_Error_0000d550
                                                                           [0x10];
                                                            DAT_0000f850_1._0_1_ =
                                                                 s_Read_Error_0000d550[0x11];
                                                            DAT_0000f850_1._1_1_ =
                                                                 s_Read_Error_0000d550[0x12];
                                                            DAT_0000f850_1._2_1_ =
                                                                 s_Read_Error_0000d550[0x13];
                                                            DAT_0000f850_1._3_1_ =
                                                                 s_Read_Error_0000d550[0x14];
                                                            DAT_0000f850_1._4_1_ =
                                                                 s_Read_Error_0000d550[0x15];
                                                            DAT_0000f850_1._5_1_ =
                                                                 s_Read_Error_0000d550[0x16];
                                                            DAT_0000f850_1._6_1_ =
                                                                 s_Read_Error_0000d550[0x17];
                                                            DAT_0000f858 = s_Read_Error_0000d550
                                                                           [0x18];
                                                          }
                                                          else {
                                                            *(undefined8 *)((long)&local_10 + lVar1)
                                                                 = 0x47e2;
                                                            iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2
                                                                                     ,0x2f,0);
                                                            if (iVar6 == 0) {
                                                              _sl830__b_18 = s_Input_Denied_0000d56a
                                                                             [0];
                                                              _sl830__b_18_1._0_1_ =
                                                                   s_Input_Denied_0000d56a[1];
                                                              _sl830__b_18_1._1_1_ =
                                                                   s_Input_Denied_0000d56a[2];
                                                              _sl830__b_18_1._2_1_ =
                                                                   s_Input_Denied_0000d56a[3];
                                                              _sl830__b_18_1._3_1_ =
                                                                   s_Input_Denied_0000d56a[4];
                                                              _sl830__b_18_1._4_1_ =
                                                                   s_Input_Denied_0000d56a[5];
                                                              _sl830__b_18_1._5_1_ =
                                                                   s_Input_Denied_0000d56a[6];
                                                              _sl830__b_18_1._6_1_ =
                                                                   s_Input_Denied_0000d56a[7];
                                                              DAT_0000f848 = s_Input_Denied_0000d56a
                                                                             [8];
                                                              DAT_0000f848_1._0_1_ =
                                                                   s_Input_Denied_0000d56a[9];
                                                              DAT_0000f848_1._1_1_ =
                                                                   s_Input_Denied_0000d56a[10];
                                                              DAT_0000f848_1._2_1_ =
                                                                   s_Input_Denied_0000d56a[0xb];
                                                              DAT_0000f848_1._3_1_ =
                                                                   s_Input_Denied_0000d56a[0xc];
                                                              DAT_0000f848_1._4_1_ =
                                                                   s_Input_Denied_0000d56a[0xd];
                                                              DAT_0000f848_1._5_1_ =
                                                                   s_Input_Denied_0000d56a[0xe];
                                                              DAT_0000f848_1._6_1_ =
                                                                   s_Input_Denied_0000d56a[0xf];
                                                              DAT_0000f850 = s_Input_Denied_0000d56a
                                                                             [0x10];
                                                              DAT_0000f850_1._0_1_ =
                                                                   s_Input_Denied_0000d56a[0x11];
                                                              DAT_0000f850_1._1_1_ =
                                                                   s_Input_Denied_0000d56a[0x12];
                                                              DAT_0000f850_1._2_1_ =
                                                                   s_Input_Denied_0000d56a[0x13];
                                                              DAT_0000f850_1._3_1_ =
                                                                   s_Input_Denied_0000d56a[0x14];
                                                              DAT_0000f850_1._4_1_ =
                                                                   s_Input_Denied_0000d56a[0x15];
                                                              DAT_0000f850_1._5_1_ =
                                                                   s_Input_Denied_0000d56a[0x16];
                                                              DAT_0000f850_1._6_1_ =
                                                                   s_Input_Denied_0000d56a[0x17];
                                                              DAT_0000f858 = s_Input_Denied_0000d56a
                                                                             [0x18];
                                                            }
                                                            else {
                                                              *(undefined8 *)
                                                               ((long)&local_10 + lVar1) = 0x483e;
                                                              iVar6 = _cob_cmp_numdisp(&DAT_0000f877
                                                                                       ,2,0x30,0);
                                                              if (iVar6 == 0) {
                                                                _sl830__b_18 = 
                                                  s_Output_Denied_0000d584[0];
                                                  _sl830__b_18_1._0_1_ = s_Output_Denied_0000d584[1]
                                                  ;
                                                  _sl830__b_18_1._1_1_ = s_Output_Denied_0000d584[2]
                                                  ;
                                                  _sl830__b_18_1._2_1_ = s_Output_Denied_0000d584[3]
                                                  ;
                                                  _sl830__b_18_1._3_1_ = s_Output_Denied_0000d584[4]
                                                  ;
                                                  _sl830__b_18_1._4_1_ = s_Output_Denied_0000d584[5]
                                                  ;
                                                  _sl830__b_18_1._5_1_ = s_Output_Denied_0000d584[6]
                                                  ;
                                                  _sl830__b_18_1._6_1_ = s_Output_Denied_0000d584[7]
                                                  ;
                                                  DAT_0000f848 = s_Output_Denied_0000d584[8];
                                                  DAT_0000f848_1._0_1_ = s_Output_Denied_0000d584[9]
                                                  ;
                                                  DAT_0000f848_1._1_1_ =
                                                       s_Output_Denied_0000d584[10];
                                                  DAT_0000f848_1._2_1_ =
                                                       s_Output_Denied_0000d584[0xb];
                                                  DAT_0000f848_1._3_1_ =
                                                       s_Output_Denied_0000d584[0xc];
                                                  DAT_0000f848_1._4_1_ =
                                                       s_Output_Denied_0000d584[0xd];
                                                  DAT_0000f848_1._5_1_ =
                                                       s_Output_Denied_0000d584[0xe];
                                                  DAT_0000f848_1._6_1_ =
                                                       s_Output_Denied_0000d584[0xf];
                                                  DAT_0000f850 = s_Output_Denied_0000d584[0x10];
                                                  DAT_0000f850_1._0_1_ =
                                                       s_Output_Denied_0000d584[0x11];
                                                  DAT_0000f850_1._1_1_ =
                                                       s_Output_Denied_0000d584[0x12];
                                                  DAT_0000f850_1._2_1_ =
                                                       s_Output_Denied_0000d584[0x13];
                                                  DAT_0000f850_1._3_1_ =
                                                       s_Output_Denied_0000d584[0x14];
                                                  DAT_0000f850_1._4_1_ =
                                                       s_Output_Denied_0000d584[0x15];
                                                  DAT_0000f850_1._5_1_ =
                                                       s_Output_Denied_0000d584[0x16];
                                                  DAT_0000f850_1._6_1_ =
                                                       s_Output_Denied_0000d584[0x17];
                                                  DAT_0000f858 = s_Output_Denied_0000d584[0x18];
                                                  }
                                                  else {
                                                    *(undefined8 *)((long)&local_10 + lVar1) =
                                                         0x489a;
                                                    iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x31,0)
                                                    ;
                                                    if (iVar6 == 0) {
                                                      _sl830__b_18 = s_I_O_Denied_0000d59e[0];
                                                      _sl830__b_18_1._0_1_ =
                                                           s_I_O_Denied_0000d59e[1];
                                                      _sl830__b_18_1._1_1_ =
                                                           s_I_O_Denied_0000d59e[2];
                                                      _sl830__b_18_1._2_1_ =
                                                           s_I_O_Denied_0000d59e[3];
                                                      _sl830__b_18_1._3_1_ =
                                                           s_I_O_Denied_0000d59e[4];
                                                      _sl830__b_18_1._4_1_ =
                                                           s_I_O_Denied_0000d59e[5];
                                                      _sl830__b_18_1._5_1_ =
                                                           s_I_O_Denied_0000d59e[6];
                                                      _sl830__b_18_1._6_1_ =
                                                           s_I_O_Denied_0000d59e[7];
                                                      DAT_0000f848 = s_I_O_Denied_0000d59e[8];
                                                      DAT_0000f848_1._0_1_ =
                                                           s_I_O_Denied_0000d59e[9];
                                                      DAT_0000f848_1._1_1_ =
                                                           s_I_O_Denied_0000d59e[10];
                                                      DAT_0000f848_1._2_1_ =
                                                           s_I_O_Denied_0000d59e[0xb];
                                                      DAT_0000f848_1._3_1_ =
                                                           s_I_O_Denied_0000d59e[0xc];
                                                      DAT_0000f848_1._4_1_ =
                                                           s_I_O_Denied_0000d59e[0xd];
                                                      DAT_0000f848_1._5_1_ =
                                                           s_I_O_Denied_0000d59e[0xe];
                                                      DAT_0000f848_1._6_1_ =
                                                           s_I_O_Denied_0000d59e[0xf];
                                                      DAT_0000f850 = s_I_O_Denied_0000d59e[0x10];
                                                      DAT_0000f850_1._0_1_ =
                                                           s_I_O_Denied_0000d59e[0x11];
                                                      DAT_0000f850_1._1_1_ =
                                                           s_I_O_Denied_0000d59e[0x12];
                                                      DAT_0000f850_1._2_1_ =
                                                           s_I_O_Denied_0000d59e[0x13];
                                                      DAT_0000f850_1._3_1_ =
                                                           s_I_O_Denied_0000d59e[0x14];
                                                      DAT_0000f850_1._4_1_ =
                                                           s_I_O_Denied_0000d59e[0x15];
                                                      DAT_0000f850_1._5_1_ =
                                                           s_I_O_Denied_0000d59e[0x16];
                                                      DAT_0000f850_1._6_1_ =
                                                           s_I_O_Denied_0000d59e[0x17];
                                                      DAT_0000f858 = s_I_O_Denied_0000d59e[0x18];
                                                    }
                                                    else {
                                                      *(undefined8 *)((long)&local_10 + lVar1) =
                                                           0x48f6;
                                                      iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x33,
                                                                               0);
                                                      if (iVar6 == 0) {
                                                        _sl830__b_18 = s_Record_Locked_0000d5b8[0];
                                                        _sl830__b_18_1._0_1_ =
                                                             s_Record_Locked_0000d5b8[1];
                                                        _sl830__b_18_1._1_1_ =
                                                             s_Record_Locked_0000d5b8[2];
                                                        _sl830__b_18_1._2_1_ =
                                                             s_Record_Locked_0000d5b8[3];
                                                        _sl830__b_18_1._3_1_ =
                                                             s_Record_Locked_0000d5b8[4];
                                                        _sl830__b_18_1._4_1_ =
                                                             s_Record_Locked_0000d5b8[5];
                                                        _sl830__b_18_1._5_1_ =
                                                             s_Record_Locked_0000d5b8[6];
                                                        _sl830__b_18_1._6_1_ =
                                                             s_Record_Locked_0000d5b8[7];
                                                        DAT_0000f848 = s_Record_Locked_0000d5b8[8];
                                                        DAT_0000f848_1._0_1_ =
                                                             s_Record_Locked_0000d5b8[9];
                                                        DAT_0000f848_1._1_1_ =
                                                             s_Record_Locked_0000d5b8[10];
                                                        DAT_0000f848_1._2_1_ =
                                                             s_Record_Locked_0000d5b8[0xb];
                                                        DAT_0000f848_1._3_1_ =
                                                             s_Record_Locked_0000d5b8[0xc];
                                                        DAT_0000f848_1._4_1_ =
                                                             s_Record_Locked_0000d5b8[0xd];
                                                        DAT_0000f848_1._5_1_ =
                                                             s_Record_Locked_0000d5b8[0xe];
                                                        DAT_0000f848_1._6_1_ =
                                                             s_Record_Locked_0000d5b8[0xf];
                                                        DAT_0000f850 = s_Record_Locked_0000d5b8
                                                                       [0x10];
                                                        DAT_0000f850_1._0_1_ =
                                                             s_Record_Locked_0000d5b8[0x11];
                                                        DAT_0000f850_1._1_1_ =
                                                             s_Record_Locked_0000d5b8[0x12];
                                                        DAT_0000f850_1._2_1_ =
                                                             s_Record_Locked_0000d5b8[0x13];
                                                        DAT_0000f850_1._3_1_ =
                                                             s_Record_Locked_0000d5b8[0x14];
                                                        DAT_0000f850_1._4_1_ =
                                                             s_Record_Locked_0000d5b8[0x15];
                                                        DAT_0000f850_1._5_1_ =
                                                             s_Record_Locked_0000d5b8[0x16];
                                                        DAT_0000f850_1._6_1_ =
                                                             s_Record_Locked_0000d5b8[0x17];
                                                        DAT_0000f858 = s_Record_Locked_0000d5b8
                                                                       [0x18];
                                                      }
                                                      else {
                                                        *(undefined8 *)((long)&local_10 + lVar1) =
                                                             0x4952;
                                                        iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,
                                                                                 0x34,0);
                                                        if (iVar6 == 0) {
                                                          _sl830__b_18 = s_End_Of_Page_0000d5d2[0];
                                                          _sl830__b_18_1._0_1_ =
                                                               s_End_Of_Page_0000d5d2[1];
                                                          _sl830__b_18_1._1_1_ =
                                                               s_End_Of_Page_0000d5d2[2];
                                                          _sl830__b_18_1._2_1_ =
                                                               s_End_Of_Page_0000d5d2[3];
                                                          _sl830__b_18_1._3_1_ =
                                                               s_End_Of_Page_0000d5d2[4];
                                                          _sl830__b_18_1._4_1_ =
                                                               s_End_Of_Page_0000d5d2[5];
                                                          _sl830__b_18_1._5_1_ =
                                                               s_End_Of_Page_0000d5d2[6];
                                                          _sl830__b_18_1._6_1_ =
                                                               s_End_Of_Page_0000d5d2[7];
                                                          DAT_0000f848 = s_End_Of_Page_0000d5d2[8];
                                                          DAT_0000f848_1._0_1_ =
                                                               s_End_Of_Page_0000d5d2[9];
                                                          DAT_0000f848_1._1_1_ =
                                                               s_End_Of_Page_0000d5d2[10];
                                                          DAT_0000f848_1._2_1_ =
                                                               s_End_Of_Page_0000d5d2[0xb];
                                                          DAT_0000f848_1._3_1_ =
                                                               s_End_Of_Page_0000d5d2[0xc];
                                                          DAT_0000f848_1._4_1_ =
                                                               s_End_Of_Page_0000d5d2[0xd];
                                                          DAT_0000f848_1._5_1_ =
                                                               s_End_Of_Page_0000d5d2[0xe];
                                                          DAT_0000f848_1._6_1_ =
                                                               s_End_Of_Page_0000d5d2[0xf];
                                                          DAT_0000f850 = s_End_Of_Page_0000d5d2
                                                                         [0x10];
                                                          DAT_0000f850_1._0_1_ =
                                                               s_End_Of_Page_0000d5d2[0x11];
                                                          DAT_0000f850_1._1_1_ =
                                                               s_End_Of_Page_0000d5d2[0x12];
                                                          DAT_0000f850_1._2_1_ =
                                                               s_End_Of_Page_0000d5d2[0x13];
                                                          DAT_0000f850_1._3_1_ =
                                                               s_End_Of_Page_0000d5d2[0x14];
                                                          DAT_0000f850_1._4_1_ =
                                                               s_End_Of_Page_0000d5d2[0x15];
                                                          DAT_0000f850_1._5_1_ =
                                                               s_End_Of_Page_0000d5d2[0x16];
                                                          DAT_0000f850_1._6_1_ =
                                                               s_End_Of_Page_0000d5d2[0x17];
                                                          DAT_0000f858 = s_End_Of_Page_0000d5d2
                                                                         [0x18];
                                                        }
                                                        else {
                                                          *(undefined8 *)((long)&local_10 + lVar1) =
                                                               0x49ae;
                                                          iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,
                                                                                   0x39,0);
                                                          if (iVar6 == 0) {
                                                            _sl830__b_18 = s_I_O_Linage_0000d5ec[0];
                                                            _sl830__b_18_1._0_1_ =
                                                                 s_I_O_Linage_0000d5ec[1];
                                                            _sl830__b_18_1._1_1_ =
                                                                 s_I_O_Linage_0000d5ec[2];
                                                            _sl830__b_18_1._2_1_ =
                                                                 s_I_O_Linage_0000d5ec[3];
                                                            _sl830__b_18_1._3_1_ =
                                                                 s_I_O_Linage_0000d5ec[4];
                                                            _sl830__b_18_1._4_1_ =
                                                                 s_I_O_Linage_0000d5ec[5];
                                                            _sl830__b_18_1._5_1_ =
                                                                 s_I_O_Linage_0000d5ec[6];
                                                            _sl830__b_18_1._6_1_ =
                                                                 s_I_O_Linage_0000d5ec[7];
                                                            DAT_0000f848 = s_I_O_Linage_0000d5ec[8];
                                                            DAT_0000f848_1._0_1_ =
                                                                 s_I_O_Linage_0000d5ec[9];
                                                            DAT_0000f848_1._1_1_ =
                                                                 s_I_O_Linage_0000d5ec[10];
                                                            DAT_0000f848_1._2_1_ =
                                                                 s_I_O_Linage_0000d5ec[0xb];
                                                            DAT_0000f848_1._3_1_ =
                                                                 s_I_O_Linage_0000d5ec[0xc];
                                                            DAT_0000f848_1._4_1_ =
                                                                 s_I_O_Linage_0000d5ec[0xd];
                                                            DAT_0000f848_1._5_1_ =
                                                                 s_I_O_Linage_0000d5ec[0xe];
                                                            DAT_0000f848_1._6_1_ =
                                                                 s_I_O_Linage_0000d5ec[0xf];
                                                            DAT_0000f850 = s_I_O_Linage_0000d5ec
                                                                           [0x10];
                                                            DAT_0000f850_1._0_1_ =
                                                                 s_I_O_Linage_0000d5ec[0x11];
                                                            DAT_0000f850_1._1_1_ =
                                                                 s_I_O_Linage_0000d5ec[0x12];
                                                            DAT_0000f850_1._2_1_ =
                                                                 s_I_O_Linage_0000d5ec[0x13];
                                                            DAT_0000f850_1._3_1_ =
                                                                 s_I_O_Linage_0000d5ec[0x14];
                                                            DAT_0000f850_1._4_1_ =
                                                                 s_I_O_Linage_0000d5ec[0x15];
                                                            DAT_0000f850_1._5_1_ =
                                                                 s_I_O_Linage_0000d5ec[0x16];
                                                            DAT_0000f850_1._6_1_ =
                                                                 s_I_O_Linage_0000d5ec[0x17];
                                                            DAT_0000f858 = s_I_O_Linage_0000d5ec
                                                                           [0x18];
                                                          }
                                                          else {
                                                            *(undefined8 *)((long)&local_10 + lVar1)
                                                                 = 0x4a0a;
                                                            iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2
                                                                                     ,0x3d,0);
                                                            if (iVar6 == 0) {
                                                              _sl830__b_18 = 
                                                  s_File_Sharing_Failure_0000d606[0];
                                                  _sl830__b_18_1._0_1_ =
                                                       s_File_Sharing_Failure_0000d606[1];
                                                  _sl830__b_18_1._1_1_ =
                                                       s_File_Sharing_Failure_0000d606[2];
                                                  _sl830__b_18_1._2_1_ =
                                                       s_File_Sharing_Failure_0000d606[3];
                                                  _sl830__b_18_1._3_1_ =
                                                       s_File_Sharing_Failure_0000d606[4];
                                                  _sl830__b_18_1._4_1_ =
                                                       s_File_Sharing_Failure_0000d606[5];
                                                  _sl830__b_18_1._5_1_ =
                                                       s_File_Sharing_Failure_0000d606[6];
                                                  _sl830__b_18_1._6_1_ =
                                                       s_File_Sharing_Failure_0000d606[7];
                                                  DAT_0000f848 = s_File_Sharing_Failure_0000d606[8];
                                                  DAT_0000f848_1._0_1_ =
                                                       s_File_Sharing_Failure_0000d606[9];
                                                  DAT_0000f848_1._1_1_ =
                                                       s_File_Sharing_Failure_0000d606[10];
                                                  DAT_0000f848_1._2_1_ =
                                                       s_File_Sharing_Failure_0000d606[0xb];
                                                  DAT_0000f848_1._3_1_ =
                                                       s_File_Sharing_Failure_0000d606[0xc];
                                                  DAT_0000f848_1._4_1_ =
                                                       s_File_Sharing_Failure_0000d606[0xd];
                                                  DAT_0000f848_1._5_1_ =
                                                       s_File_Sharing_Failure_0000d606[0xe];
                                                  DAT_0000f848_1._6_1_ =
                                                       s_File_Sharing_Failure_0000d606[0xf];
                                                  DAT_0000f850 = s_File_Sharing_Failure_0000d606
                                                                 [0x10];
                                                  DAT_0000f850_1._0_1_ =
                                                       s_File_Sharing_Failure_0000d606[0x11];
                                                  DAT_0000f850_1._1_1_ =
                                                       s_File_Sharing_Failure_0000d606[0x12];
                                                  DAT_0000f850_1._2_1_ =
                                                       s_File_Sharing_Failure_0000d606[0x13];
                                                  DAT_0000f850_1._3_1_ =
                                                       s_File_Sharing_Failure_0000d606[0x14];
                                                  DAT_0000f850_1._4_1_ =
                                                       s_File_Sharing_Failure_0000d606[0x15];
                                                  DAT_0000f850_1._5_1_ =
                                                       s_File_Sharing_Failure_0000d606[0x16];
                                                  DAT_0000f850_1._6_1_ =
                                                       s_File_Sharing_Failure_0000d606[0x17];
                                                  DAT_0000f858 = s_File_Sharing_Failure_0000d606
                                                                 [0x18];
                                                  }
                                                  else {
                                                    *(undefined8 *)((long)&local_10 + lVar1) =
                                                         0x4a66;
                                                    iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x47,0)
                                                    ;
                                                    if (iVar6 == 0) {
                                                      _sl830__b_18 = s_Bad_Character_LS_0000d620[0];
                                                      _sl830__b_18_1._0_1_ =
                                                           s_Bad_Character_LS_0000d620[1];
                                                      _sl830__b_18_1._1_1_ =
                                                           s_Bad_Character_LS_0000d620[2];
                                                      _sl830__b_18_1._2_1_ =
                                                           s_Bad_Character_LS_0000d620[3];
                                                      _sl830__b_18_1._3_1_ =
                                                           s_Bad_Character_LS_0000d620[4];
                                                      _sl830__b_18_1._4_1_ =
                                                           s_Bad_Character_LS_0000d620[5];
                                                      _sl830__b_18_1._5_1_ =
                                                           s_Bad_Character_LS_0000d620[6];
                                                      _sl830__b_18_1._6_1_ =
                                                           s_Bad_Character_LS_0000d620[7];
                                                      DAT_0000f848 = s_Bad_Character_LS_0000d620[8];
                                                      DAT_0000f848_1._0_1_ =
                                                           s_Bad_Character_LS_0000d620[9];
                                                      DAT_0000f848_1._1_1_ =
                                                           s_Bad_Character_LS_0000d620[10];
                                                      DAT_0000f848_1._2_1_ =
                                                           s_Bad_Character_LS_0000d620[0xb];
                                                      DAT_0000f848_1._3_1_ =
                                                           s_Bad_Character_LS_0000d620[0xc];
                                                      DAT_0000f848_1._4_1_ =
                                                           s_Bad_Character_LS_0000d620[0xd];
                                                      DAT_0000f848_1._5_1_ =
                                                           s_Bad_Character_LS_0000d620[0xe];
                                                      DAT_0000f848_1._6_1_ =
                                                           s_Bad_Character_LS_0000d620[0xf];
                                                      DAT_0000f850 = s_Bad_Character_LS_0000d620
                                                                     [0x10];
                                                      DAT_0000f850_1._0_1_ =
                                                           s_Bad_Character_LS_0000d620[0x11];
                                                      DAT_0000f850_1._1_1_ =
                                                           s_Bad_Character_LS_0000d620[0x12];
                                                      DAT_0000f850_1._2_1_ =
                                                           s_Bad_Character_LS_0000d620[0x13];
                                                      DAT_0000f850_1._3_1_ =
                                                           s_Bad_Character_LS_0000d620[0x14];
                                                      DAT_0000f850_1._4_1_ =
                                                           s_Bad_Character_LS_0000d620[0x15];
                                                      DAT_0000f850_1._5_1_ =
                                                           s_Bad_Character_LS_0000d620[0x16];
                                                      DAT_0000f850_1._6_1_ =
                                                           s_Bad_Character_LS_0000d620[0x17];
                                                      DAT_0000f858 = s_Bad_Character_LS_0000d620
                                                                     [0x18];
                                                    }
                                                    else {
                                                      *(undefined8 *)((long)&local_10 + lVar1) =
                                                           0x4ac2;
                                                      iVar6 = _cob_cmp_numdisp(&DAT_0000f877,2,0x5b,
                                                                               0);
                                                      if (iVar6 == 0) {
                                                        _sl830__b_18 = s_File_Not_Available_0000d63a
                                                                       [0];
                                                        _sl830__b_18_1._0_1_ =
                                                             s_File_Not_Available_0000d63a[1];
                                                        _sl830__b_18_1._1_1_ =
                                                             s_File_Not_Available_0000d63a[2];
                                                        _sl830__b_18_1._2_1_ =
                                                             s_File_Not_Available_0000d63a[3];
                                                        _sl830__b_18_1._3_1_ =
                                                             s_File_Not_Available_0000d63a[4];
                                                        _sl830__b_18_1._4_1_ =
                                                             s_File_Not_Available_0000d63a[5];
                                                        _sl830__b_18_1._5_1_ =
                                                             s_File_Not_Available_0000d63a[6];
                                                        _sl830__b_18_1._6_1_ =
                                                             s_File_Not_Available_0000d63a[7];
                                                        DAT_0000f848 = s_File_Not_Available_0000d63a
                                                                       [8];
                                                        DAT_0000f848_1._0_1_ =
                                                             s_File_Not_Available_0000d63a[9];
                                                        DAT_0000f848_1._1_1_ =
                                                             s_File_Not_Available_0000d63a[10];
                                                        DAT_0000f848_1._2_1_ =
                                                             s_File_Not_Available_0000d63a[0xb];
                                                        DAT_0000f848_1._3_1_ =
                                                             s_File_Not_Available_0000d63a[0xc];
                                                        DAT_0000f848_1._4_1_ =
                                                             s_File_Not_Available_0000d63a[0xd];
                                                        DAT_0000f848_1._5_1_ =
                                                             s_File_Not_Available_0000d63a[0xe];
                                                        DAT_0000f848_1._6_1_ =
                                                             s_File_Not_Available_0000d63a[0xf];
                                                        DAT_0000f850 = s_File_Not_Available_0000d63a
                                                                       [0x10];
                                                        DAT_0000f850_1._0_1_ =
                                                             s_File_Not_Available_0000d63a[0x11];
                                                        DAT_0000f850_1._1_1_ =
                                                             s_File_Not_Available_0000d63a[0x12];
                                                        DAT_0000f850_1._2_1_ =
                                                             s_File_Not_Available_0000d63a[0x13];
                                                        DAT_0000f850_1._3_1_ =
                                                             s_File_Not_Available_0000d63a[0x14];
                                                        DAT_0000f850_1._4_1_ =
                                                             s_File_Not_Available_0000d63a[0x15];
                                                        DAT_0000f850_1._5_1_ =
                                                             s_File_Not_Available_0000d63a[0x16];
                                                        DAT_0000f850_1._6_1_ =
                                                             s_File_Not_Available_0000d63a[0x17];
                                                        DAT_0000f858 = s_File_Not_Available_0000d63a
                                                                       [0x18];
                                                      }
                                                      else {
                                                        _sl830__b_18 = 
                                                  s_Unknown_File_Status_0000d654[0];
                                                  _sl830__b_18_1._0_1_ =
                                                       s_Unknown_File_Status_0000d654[1];
                                                  _sl830__b_18_1._1_1_ =
                                                       s_Unknown_File_Status_0000d654[2];
                                                  _sl830__b_18_1._2_1_ =
                                                       s_Unknown_File_Status_0000d654[3];
                                                  _sl830__b_18_1._3_1_ =
                                                       s_Unknown_File_Status_0000d654[4];
                                                  _sl830__b_18_1._4_1_ =
                                                       s_Unknown_File_Status_0000d654[5];
                                                  _sl830__b_18_1._5_1_ =
                                                       s_Unknown_File_Status_0000d654[6];
                                                  _sl830__b_18_1._6_1_ =
                                                       s_Unknown_File_Status_0000d654[7];
                                                  DAT_0000f848 = s_Unknown_File_Status_0000d654[8];
                                                  DAT_0000f848_1._0_1_ =
                                                       s_Unknown_File_Status_0000d654[9];
                                                  DAT_0000f848_1._1_1_ =
                                                       s_Unknown_File_Status_0000d654[10];
                                                  DAT_0000f848_1._2_1_ =
                                                       s_Unknown_File_Status_0000d654[0xb];
                                                  DAT_0000f848_1._3_1_ =
                                                       s_Unknown_File_Status_0000d654[0xc];
                                                  DAT_0000f848_1._4_1_ =
                                                       s_Unknown_File_Status_0000d654[0xd];
                                                  DAT_0000f848_1._5_1_ =
                                                       s_Unknown_File_Status_0000d654[0xe];
                                                  DAT_0000f848_1._6_1_ =
                                                       s_Unknown_File_Status_0000d654[0xf];
                                                  DAT_0000f850 = s_Unknown_File_Status_0000d654
                                                                 [0x10];
                                                  DAT_0000f850_1._0_1_ =
                                                       s_Unknown_File_Status_0000d654[0x11];
                                                  DAT_0000f850_1._1_1_ =
                                                       s_Unknown_File_Status_0000d654[0x12];
                                                  DAT_0000f850_1._2_1_ =
                                                       s_Unknown_File_Status_0000d654[0x13];
                                                  DAT_0000f850_1._3_1_ =
                                                       s_Unknown_File_Status_0000d654[0x14];
                                                  DAT_0000f850_1._4_1_ =
                                                       s_Unknown_File_Status_0000d654[0x15];
                                                  DAT_0000f850_1._5_1_ =
                                                       s_Unknown_File_Status_0000d654[0x16];
                                                  DAT_0000f850_1._6_1_ =
                                                       s_Unknown_File_Status_0000d654[0x17];
                                                  DAT_0000f858 = s_Unknown_File_Status_0000d654
                                                                 [0x18];
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          local_38 = &_sl830__f_19;
          *(undefined4 *)(local_11d8 + 0x7c) = 1;
          *(undefined4 *)(local_11d8 + 0xac) = 0;
          if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_11d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl830__call_maps04 != (code *)0x0) {
            bVar8 = *(int *)(local_11d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4bec;
            _sl830__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4c00;
          _sl830__b_2 = (*_sl830__call_maps04)(&_sl830__b_19);
          if (local_1010 == 0x39) {
            local_1278 = local_1018;
          }
          else {
            while( true ) {
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_28 = &_sl830__f_428;
              local_20 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 4;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas000 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x4d1b;
                _sl830__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4d47;
              _sl830__b_2 = (*_sl830__call_acas000)
                                      (local_11c0,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x3e) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_340;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas004 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x4e74;
                _sl830__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4ea7;
              _sl830__b_2 = (*_sl830__call_acas004)
                                      (local_11c0,&_sl830__b_262,&_sl830__b_44,local_11d0,
                                       &_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x3f) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_345;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas005 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x4fd4;
                _sl830__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x500b;
              _sl830__b_2 = (*_sl830__call_acas005)
                                      (local_11c0,0x11053,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x40) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_346;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas006 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x5138;
                _sl830__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x516f;
              _sl830__b_2 = (*_sl830__call_acas006)
                                      (local_11c0,0x11054,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x41) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_347;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas007 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x529c;
                _sl830__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x52d3;
              _sl830__b_2 = (*_sl830__call_acas007)
                                      (local_11c0,0x11055,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x42) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_348;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas008 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x5400;
                _sl830__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5437;
              _sl830__b_2 = (*_sl830__call_acas008)
                                      (local_11c0,0x11056,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x43) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_115;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas010 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x5564;
                _sl830__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5597;
              _sl830__b_2 = (*_sl830__call_acas010)
                                      (local_11c0,&_sl830__b_115,&_sl830__b_44,local_11d0,
                                       &_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x44) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_134;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas011 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x56bd;
                _sl830__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x56f0;
              _sl830__b_2 = (*_sl830__call_acas011)
                                      (local_11c0,&_sl830__b_134,&_sl830__b_44,local_11d0,
                                       &_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x45) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_349;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas012 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x581d;
                _sl830__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5854;
              _sl830__b_2 = (*_sl830__call_acas012)
                                      (local_11c0,0x11057,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x46) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_350;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas013 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x5981;
                _sl830__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x59b8;
              _sl830__b_2 = (*_sl830__call_acas013)
                                      (local_11c0,0x11058,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x47) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_351;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas014 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x5ae5;
                _sl830__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5b1c;
              _sl830__b_2 = (*_sl830__call_acas014)
                                      (local_11c0,0x11059,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x48) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_352;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas015 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x5c49;
                _sl830__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5c80;
              _sl830__b_2 = (*_sl830__call_acas015)
                                      (local_11c0,0x1105a,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x49) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_340;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas016 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x5dad;
                _sl830__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5de0;
              _sl830__b_2 = (*_sl830__call_acas016)
                                      (local_11c0,&_sl830__b_262,&_sl830__b_44,local_11d0,
                                       &_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x4a) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_187;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas017 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x5f0d;
                _sl830__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5f40;
              _sl830__b_2 = (*_sl830__call_acas017)
                                      (local_11c0,&_sl830__b_187,&_sl830__b_44,local_11d0,
                                       &_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x4b) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_355;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas019 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x606d;
                _sl830__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x60a4;
              _sl830__b_2 = (*_sl830__call_acas019)
                                      (local_11c0,0x1105d,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x4c) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_353;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas022 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x61d1;
                _sl830__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6208;
              _sl830__b_2 = (*_sl830__call_acas022)
                                      (local_11c0,0x1105b,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x4d) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_187;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas023 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x6335;
                _sl830__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6368;
              _sl830__b_2 = (*_sl830__call_acas023)
                                      (local_11c0,&_sl830__b_187,&_sl830__b_44,local_11d0,
                                       &_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x4e) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_356;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas026 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x6495;
                _sl830__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x64cc;
              _sl830__b_2 = (*_sl830__call_acas026)
                                      (local_11c0,0x1105e,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x4f) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_357;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas029 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x65f9;
                _sl830__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6630;
              _sl830__b_2 = (*_sl830__call_acas029)
                                      (local_11c0,0x1105f,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x50) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_356;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas030 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x675d;
                _sl830__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6794;
              _sl830__b_2 = (*_sl830__call_acas030)
                                      (local_11c0,0x1105e,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x51) {
                local_1278 = *local_1208;
                goto LAB_0000ce69;
              }
              DAT_0000fcb3 = 0x31;
              _DAT_0000f690 = local_11c0;
              local_38 = &_sl830__f_481;
              local_30 = &_sl830__f_354;
              local_28 = &_sl830__f_44;
              _DAT_0000f600 = local_11d0;
              local_20 = &_sl830__f_428;
              local_18 = &_sl830__f_420;
              *(undefined4 *)(local_11d8 + 0x7c) = 5;
              *(undefined4 *)(local_11d8 + 0xac) = 0;
              if ((*(uint *)(local_11d8 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_11d8 + 0x78) = 0;
              }
              bVar8 = true;
              if (_sl830__call_acas032 != (code *)0x0) {
                bVar8 = *(int *)(local_11d8 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x68c1;
                _sl830__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x68f8;
              _sl830__b_2 = (*_sl830__call_acas032)
                                      (local_11c0,0x1105c,&_sl830__b_44,local_11d0,&_sl830__b_420);
              if (*(int *)(local_1208 + 1) == 0x52) break;
              _DAT_0001007e = 0x3130;
              DAT_00010080 = 0x32;
              *(undefined4 *)(local_1208 + 3) = 0x3e;
              local_1208[2] = (code *)&LAB_00006967;
              local_1208 = local_1208 + 2;
            }
            local_1278 = *local_1208;
          }
        }
LAB_0000ce69:
                    /* WARNING: Could not recover jumptable at 0x0000ce70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (*local_1278)();
        return uVar7;
      }
      if (*(int *)(_sl830__module + 0x60) != 0) {
        *(int *)(_sl830__module + 0x60) = *(int *)(_sl830__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xbf18;
      _cob_module_leave(_sl830__module);
      local_11ac = _sl830__b_2;
    }
    else {
      local_11ac = 0xffffffff;
    }
  }
LAB_0000ce3b:
  if (*(long *)PTR____stack_chk_guard_0000e008 == local_10) {
    return (ulong)local_11ac;
  }
LAB_0000ce72:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000ce77;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl830_module_init
// Address:  0000ce80
// ========================================

void _sl830_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl830";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:58";
  *(char **)(param_1 + 0x20) = "sl830.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dad6;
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
// Address:  0000cfef
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000f000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000cff5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cff5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000f008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000cffb
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cffb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000f010)();
  return;
}


// ========================================
// Function: _cob_accept_date_yyyymmdd
// Address:  0000d001
// ========================================

void _cob_accept_date_yyyymmdd(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d001. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000f018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000d007
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d007. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_date_yyyymmdd_5_0000f020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000d00d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d00d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000f028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000d013
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d013. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000f030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000d019
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d019. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000f038)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000d01f
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d01f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000f040)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000d025
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d025. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000f048)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000d02b
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d02b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000f050)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000d031
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d031. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000f058)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000d037
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d037. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000f060)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000d03d
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d03d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000f068)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000d043
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d043. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000f070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000d049
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d049. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000f078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000d04f
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d04f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000f080)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000d055
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d055. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000f088)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000d05b
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d05b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000f090)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000d061
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d061. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000f098)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000d067
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d067. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000f0a0)();
  return;
}


// ========================================
// Function: _cob_intr_date_of_integer
// Address:  0000d06d
// ========================================

void _cob_intr_date_of_integer(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d06d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000f0a8)();
  return;
}


// ========================================
// Function: _cob_intr_integer_of_date
// Address:  0000d073
// ========================================

void _cob_intr_integer_of_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d073. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_date_of_integer_5_0000f0b0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000d079
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d079. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_integer_of_date_5_0000f0b8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000d07f
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d07f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000f0c0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000d085
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d085. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000f0c8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000d08b
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d08b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000f0d0)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0000d091
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d091. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000f0d8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000d097
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d097. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_0000f0e0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000d09d
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d09d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000f0e8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000d0a3
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000f0f0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000d0a9
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000f0f8)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000d0af
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000f100)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  0000d0b5
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000f108)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000d0bb
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d0bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_0000f110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000d0c1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d0c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sys_check_file_exist_5_0000f118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000d0c7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d0c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000f120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000d0cd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d0cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000f128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
