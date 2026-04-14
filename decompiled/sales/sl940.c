// Ghidra decompiled output for: sales_sl940.dylib
// Decompiled at: Mon Apr 06 14:38:35 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl940.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl940
// Address:  00000710
// ========================================

void _sl940(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl940_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl940_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl940_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,long param_5)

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
  code *local_1230;
  code **local_11d8;
  undefined8 local_11d0;
  undefined *local_11c8;
  undefined *local_11c0;
  undefined8 local_11b8;
  undefined8 local_11b0;
  undefined8 local_11a8;
  undefined8 local_11a0;
  long local_1198;
  long local_1190;
  undefined8 *local_1188;
  long local_1180;
  undefined8 local_1178;
  int local_1170;
  uint local_116c;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  code *local_1008;
  int local_1000;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_1170 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1180 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000e008;
  local_11a0 = 0;
  local_11a8 = 0;
  local_11b0 = 0;
  local_11b8 = 0;
  local_1190 = param_5;
  local_1188 = param_4;
  local_1178 = param_2;
  if (local_1170 < 0) {
    if (local_1170 == -10) {
      local_116c = 0;
    }
    else {
      if (local_1170 != -0x14) {
        if (_sl940__initialized == 0) {
          local_116c = 0;
          goto LAB_0000cd77;
        }
        if ((_sl940__module != (long *)0x0) && ((int)_sl940__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000cdae;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xcc2d;
          _cob_fatal_error(1);
        }
        _sl940__call_acas032 = (code *)0x0;
        _sl940__call_acas030 = (code *)0x0;
        _sl940__call_acas029 = (code *)0x0;
        _sl940__call_acas026 = (code *)0x0;
        _sl940__call_acas023 = (code *)0x0;
        _sl940__call_acas022 = (code *)0x0;
        _sl940__call_acas019 = (code *)0x0;
        _sl940__call_acas017 = (code *)0x0;
        _sl940__call_acas016 = (code *)0x0;
        _sl940__call_acas015 = (code *)0x0;
        _sl940__call_acas014 = (code *)0x0;
        _sl940__call_acas013 = (code *)0x0;
        _sl940__call_acas012 = (code *)0x0;
        _sl940__call_acas011 = (code *)0x0;
        _sl940__call_acas010 = (code *)0x0;
        _sl940__call_acas008 = (code *)0x0;
        _sl940__call_acas007 = (code *)0x0;
        _sl940__call_acas006 = (code *)0x0;
        _sl940__call_acas005 = (code *)0x0;
        _sl940__call_acas004 = (code *)0x0;
        _sl940__call_acas000 = (code *)0x0;
        _sl940__call_maps04 = (code *)0x0;
        _sl940__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd35;
        _cob_module_free(&_sl940__module);
        _sl940__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xcd4b;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xcd62;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_116c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x899;
    iVar6 = _cob_module_global_enter(&_sl940__module,&local_1198,0,local_1170,0);
    if (iVar6 == 0) {
      _sl940__module[1] = (long)&local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000baa9;
      if (_sl940__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbad6;
        _sl940_module_init(_sl940__module);
        _sl940__module[7] = 0;
        _sl940__module[8] = (long)&_sl940__f_809;
        _sl940__module[9] = 0;
        _sl940__module[0x13] = 0;
        _sl940__module[0x14] = 0;
        _sl940__module[0x15] = 0;
        _sl940__module[0x16] = 0;
        _sl940__module[0x18] = 0;
        _sl940__module[0x17] = 0;
        _sl940__module[0x19] = 0;
        _sl940__module[0x1a] = 0;
        _sl940__module[0x1b] = 0;
        _sl940__module[0x1c] = 0;
        _sl940__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbbd8;
        _cob_set_cancel(_sl940__module);
        _sl940__b_2 = 0;
        _sl940__b_17 = s_SL940__3_02_11__0000d85a[0];
        _sl940__b_17_1._0_1_ = s_SL940__3_02_11__0000d85a[1];
        _sl940__b_17_1._1_1_ = s_SL940__3_02_11__0000d85a[2];
        _sl940__b_17_1._2_1_ = s_SL940__3_02_11__0000d85a[3];
        _sl940__b_17_1._3_1_ = s_SL940__3_02_11__0000d85a[4];
        _sl940__b_17_1._4_1_ = s_SL940__3_02_11__0000d85a[5];
        _sl940__b_17_1._5_1_ = s_SL940__3_02_11__0000d85a[6];
        _sl940__b_17_1._6_1_ = s_SL940__3_02_11__0000d85a[7];
        DAT_0000f8c8 = s_SL940__3_02_11__0000d85a[8];
        DAT_0000f8c8_1._0_1_ = s_SL940__3_02_11__0000d85a[9];
        DAT_0000f8c8_1._1_1_ = s_SL940__3_02_11__0000d85a[10];
        DAT_0000f8c8_1._2_1_ = s_SL940__3_02_11__0000d85a[0xb];
        DAT_0000f8cc = s_SL940__3_02_11__0000d85a[0xc];
        DAT_0000f8cc_1 = s_SL940__3_02_11__0000d85a[0xd];
        DAT_0000f8ce = s_SL940__3_02_11__0000d85a[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc2c;
        _memset(&_sl940__b_18,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc42;
        _memset(&_sl940__b_19,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc59;
        _memset(&DAT_0000f8fa,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc6f;
        _memset(&_sl940__b_44,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc86;
        _memset(&DAT_0000f903,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbca0;
        _memset(&DAT_0000f907,0x30,2);
        DAT_0000f909 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbcc1;
        _memset(&DAT_0000f90a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbcdb;
        _memset(&DAT_0000f912,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbcf8;
        _memset(&DAT_0000fb1f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd15;
        _memset(&DAT_0000fd2c,0x20,0x16);
        DAT_0000fd42 = 0x20;
        DAT_0000fd43 = 0x30;
        DAT_0000fd44 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd47;
        _memset(&DAT_0000fd45,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd64;
        _memset(&DAT_0000fd48,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd81;
        _memset(&DAT_0000fd4d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd9e;
        _memset(&DAT_0000ff4d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdbb;
        _memset(&DAT_0000ff52,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdd8;
        _memset(&DAT_0000ff92,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdf5;
        _memset(&DAT_00010079,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe12;
        _memset(&DAT_0001007b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe2f;
        _memset(&DAT_00010082,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe4c;
        _memset(&DAT_0001008e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe69;
        _memset(&DAT_0001009a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe86;
        _memset(&DAT_000100a6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbea3;
        _memset(&DAT_000100c6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbec0;
        _memset(&DAT_00010106,0x20,5);
        DAT_0001010b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbee4;
        _memset(&DAT_0001010c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbefa;
        _memset(&_sl940__b_115,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf14;
        _memset(&DAT_00010128,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf2e;
        _memset(&DAT_0001012a,0x20,6);
        DAT_00010130 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf4c;
        _memset(&DAT_00010131,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf66;
        _memset(&DAT_00010135,0x20,10);
        DAT_0001013f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf87;
        _memset(&DAT_00010140,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfa1;
        _memset(&DAT_0001014a,0x20,0x20);
        local_11d0 = 5;
        local_11c8 = &DAT_0001016a;
        local_11c0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfd8;
        _cob_set_packed_zero(&local_11d0);
        local_11d0 = 5;
        local_11c8 = &DAT_0001016f;
        local_11c0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc00f;
        _cob_set_packed_zero(&local_11d0);
        local_11d0 = 5;
        local_11c8 = &DAT_00010174;
        local_11c0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc046;
        _cob_set_packed_zero(&local_11d0);
        local_11d0 = 5;
        local_11c8 = &DAT_00010179;
        local_11c0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc07d;
        _cob_set_packed_zero(&local_11d0);
        local_11d0 = 5;
        local_11c8 = &DAT_0001017e;
        local_11c0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0b4;
        _cob_set_packed_zero(&local_11d0);
        local_11d0 = 5;
        local_11c8 = &DAT_00010183;
        local_11c0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0eb;
        _cob_set_packed_zero(&local_11d0);
        local_11d0 = 5;
        local_11c8 = &DAT_00010188;
        local_11c0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc122;
        _cob_set_packed_zero(&local_11d0);
        local_11d0 = 5;
        local_11c8 = &DAT_0001018d;
        local_11c0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc159;
        _cob_set_packed_zero(&local_11d0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc173;
        _memset(&DAT_00010192,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc18a;
        _memset(&DAT_00010198,0,0xf);
        DAT_000101a7 = 0x20;
        DAT_000101a8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1ae;
        _memset(&_sl940__b_168,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1c8;
        _memset(&DAT_000101ba,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1df;
        _memset(&DAT_000101c9,0,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1f9;
        _memset(&DAT_000101cb,0x20,0x21);
        local_11d0 = 5;
        local_11c8 = &DAT_000101ec;
        local_11c0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc230;
        _cob_set_packed_zero(&local_11d0);
        local_11d0 = 5;
        local_11c8 = &DAT_000101f1;
        local_11c0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc267;
        _cob_set_packed_zero(&local_11d0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc27e;
        _memset(&DAT_000101f6,0,2);
        local_11d0 = 5;
        local_11c8 = &DAT_000101f8;
        local_11c0 = &_a_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2b5;
        _cob_set_packed_zero(&local_11d0);
        DAT_000101fd = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2d6;
        _memset(&DAT_000101fe,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc307;
        ___memcpy_chk(&DAT_00010200,&_sl940__b_168,0x50,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc32d;
        ___memcpy_chk(&DAT_00010250,&_sl940__b_168,0xa0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc353;
        ___memcpy_chk(&DAT_000102f0,&_sl940__b_168,0x140,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc379;
        ___memcpy_chk(&DAT_00010430,&_sl940__b_168,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc39f;
        ___memcpy_chk(&DAT_000106b0,&_sl940__b_168,0x500,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3c5;
        ___memcpy_chk(&DAT_00010bb0,&_sl940__b_168,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3db;
        _memset(&_sl940__b_186,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3f5;
        _memset(&DAT_00010e3a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc40c;
        _memset(&DAT_00010e41,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc426;
        _memset(&DAT_00010e45,0x20,10);
        DAT_00010e4f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc447;
        _memset(&DAT_00010e50,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc45d;
        _memset(&_sl940__b_265,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc47a;
        _memset(&DAT_00010f81,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc497;
        _memset(&DAT_00010f89,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4b4;
        _memset(&DAT_00010f8c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4ce;
        _memset(&DAT_00010f8e,0,0x2a);
        local_11d0 = 6;
        local_11c8 = &DAT_00010fb8;
        local_11c0 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc507;
        _cob_set_packed_zero(&local_11d0);
        local_11d0 = 6;
        local_11c8 = &DAT_00010fbe;
        local_11c0 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc540;
        _cob_set_packed_zero(&local_11d0);
        local_11d0 = 6;
        local_11c8 = &DAT_00010fc4;
        local_11c0 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc579;
        _cob_set_packed_zero(&local_11d0);
        local_11d0 = 6;
        local_11c8 = &DAT_00010fca;
        local_11c0 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5b2;
        _cob_set_packed_zero(&local_11d0);
        local_11d0 = 6;
        local_11c8 = &DAT_00010fd0;
        local_11c0 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5eb;
        _cob_set_packed_zero(&local_11d0);
        local_11d0 = 6;
        local_11c8 = &DAT_00010fd6;
        local_11c0 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc624;
        _cob_set_packed_zero(&local_11d0);
        local_11d0 = 6;
        local_11c8 = &DAT_00010fdc;
        local_11c0 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc65d;
        _cob_set_packed_zero(&local_11d0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc67a;
        _memset(&DAT_00010fe2,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc697;
        _memset(&DAT_00010fe6,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6ad;
        _memset(&_sl940__b_318,0x20,0x86);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6c3;
        _memset(&_sl940__b_329,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6da;
        _memset(&DAT_00011088,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6f4;
        _memset(&DAT_0001108c,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc70a;
        _memset(&_sl940__b_333,0x20,0xd);
        DAT_000110ad = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc72b;
        _memset(&DAT_000110ae,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc745;
        _memset(&DAT_000110be,0x20,0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc75f;
        _memset(&DAT_000110e8,0x30,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc775;
        _memset(&_sl940__b_352,0x20,0x67);
        local_11d0 = 5;
        local_11c8 = &DAT_00011177;
        local_11c0 = &_a_25;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7ac;
        _cob_set_packed_zero(&local_11d0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7c3;
        _memset(&DAT_0001117c,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7dd;
        _memset(&DAT_00011180,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7f4;
        _memset(&DAT_00011184,0,0x24);
        local_11d0 = 5;
        local_11c8 = &DAT_000111a8;
        local_11c0 = &_a_25;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc82d;
        _cob_set_packed_zero(&local_11d0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc839;
        _cob_set_packed_zero(&_sl940__f_389);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc845;
        _cob_set_packed_zero(&_sl940__f_390);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc85f;
        _memset(&DAT_000111b9,0,0xd8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc87c;
        _memset(&DAT_00011291,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc892;
        _memset(&_sl940__b_405,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8ac;
        _memset(&DAT_000112a3,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8c6;
        _memset(&DAT_000112a9,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8dc;
        _memset(&_sl940__b_414,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8f2;
        _memset(&_sl940__b_428,0x30,0x10);
        _sl940__b_437 = 0x30;
        DAT_000112f1 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc91a;
        _memset(&DAT_000112f2,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc934;
        _memset(&DAT_000112f5,0x20,0x84);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc951;
        _memset(&DAT_00011379,0x30,6);
        DAT_0001137f = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc975;
        _memset(&DAT_00011380,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc992;
        _memset(&DAT_00011382,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9af;
        _memset(&DAT_0001138f,0x30,3);
        DAT_00011392 = 0;
        DAT_00011393 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9d3;
        _memset(&_sl940__b_458,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9e9;
        _memset(&_sl940__b_459,0x20,0x16);
        _sl940__b_481 = 0x31;
        DAT_000113d1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca11;
        _memset(&DAT_000113d2,0x30,6);
        _sl940__b_487 = s_SL003_Hit_Return_To_Continue_0000d86a[0];
        _sl940__b_487_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[1];
        _sl940__b_487_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[2];
        _sl940__b_487_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[3];
        _sl940__b_487_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[4];
        _sl940__b_487_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[5];
        _sl940__b_487_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[6];
        _sl940__b_487_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[7];
        DAT_000113e8 = s_SL003_Hit_Return_To_Continue_0000d86a[8];
        DAT_000113e8_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[9];
        DAT_000113e8_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[10];
        DAT_000113e8_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0xb];
        DAT_000113e8_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0xc];
        DAT_000113e8_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0xd];
        DAT_000113e8_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0xe];
        DAT_000113e8_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0xf];
        DAT_000113f0 = s_SL003_Hit_Return_To_Continue_0000d86a[0x10];
        DAT_000113f0_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0x11];
        DAT_000113f0_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0x12];
        DAT_000113f0_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0x13];
        DAT_000113f0_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0x14];
        DAT_000113f0_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0x15];
        DAT_000113f0_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0x16];
        DAT_000113f0_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0x17];
        DAT_000113f8 = s_SL003_Hit_Return_To_Continue_0000d86a[0x18];
        DAT_000113f8_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0x19];
        DAT_000113f8_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0x1a];
        DAT_000113f8_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000d86a[0x1b];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca63;
        _memcpy(&DAT_000113fc,"SL006 Note Details & Hit Return to continue",0x2b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca7f;
        _memcpy(&DAT_00011427,"SL190 Error on Writing Audit record",0x23);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca9b;
        _memcpy(&DAT_0001144a,"SL191 Error on Stock rec. Rewrite",0x21);
        DAT_0001146b = s_SL194_Invoice_Not_Found_0000d8f9[0];
        DAT_0001146b_1._0_1_ = s_SL194_Invoice_Not_Found_0000d8f9[1];
        DAT_0001146b_1._1_1_ = s_SL194_Invoice_Not_Found_0000d8f9[2];
        DAT_0001146b_1._2_1_ = s_SL194_Invoice_Not_Found_0000d8f9[3];
        DAT_0001146b_1._3_1_ = s_SL194_Invoice_Not_Found_0000d8f9[4];
        DAT_0001146b_1._4_1_ = s_SL194_Invoice_Not_Found_0000d8f9[5];
        DAT_0001146b_1._5_1_ = s_SL194_Invoice_Not_Found_0000d8f9[6];
        DAT_0001146b_1._6_1_ = s_SL194_Invoice_Not_Found_0000d8f9[7];
        DAT_00011473 = s_SL194_Invoice_Not_Found_0000d8f9[8];
        DAT_00011473_1._0_1_ = s_SL194_Invoice_Not_Found_0000d8f9[9];
        DAT_00011473_1._1_1_ = s_SL194_Invoice_Not_Found_0000d8f9[10];
        DAT_00011473_1._2_1_ = s_SL194_Invoice_Not_Found_0000d8f9[0xb];
        DAT_00011473_1._3_1_ = s_SL194_Invoice_Not_Found_0000d8f9[0xc];
        DAT_00011473_1._4_1_ = s_SL194_Invoice_Not_Found_0000d8f9[0xd];
        DAT_00011473_1._5_1_ = s_SL194_Invoice_Not_Found_0000d8f9[0xe];
        DAT_00011473_1._6_1_ = s_SL194_Invoice_Not_Found_0000d8f9[0xf];
        DAT_0001147b = s_SL194_Invoice_Not_Found_0000d8f9[0x10];
        DAT_0001147b_1._0_1_ = s_SL194_Invoice_Not_Found_0000d8f9[0x11];
        DAT_0001147b_1._1_1_ = s_SL194_Invoice_Not_Found_0000d8f9[0x12];
        DAT_0001147b_1._2_1_ = s_SL194_Invoice_Not_Found_0000d8f9[0x13];
        DAT_0001147b_1._3_1_ = s_SL194_Invoice_Not_Found_0000d8f9[0x14];
        DAT_0001147b_1._4_1_ = s_SL194_Invoice_Not_Found_0000d8f9[0x15];
        DAT_0001147b_1._5_1_ = s_SL194_Invoice_Not_Found_0000d8f9[0x16];
        DAT_0001147b_1._6_1_ = s_SL194_Invoice_Not_Found_0000d8f9[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcae4;
        _memcpy(&DAT_00011483,"SL195 Invoice Details Already Passed To Sales Ledger",0x34);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb03;
        _memcpy(&DAT_000114b7,"SL196 Invoice File does Not yet Exist",0x25);
        DAT_000114dc = s_SL197_Stock_Rewrite___0000d96d[0];
        DAT_000114dc_1._0_1_ = s_SL197_Stock_Rewrite___0000d96d[1];
        DAT_000114dc_1._1_1_ = s_SL197_Stock_Rewrite___0000d96d[2];
        DAT_000114dc_1._2_1_ = s_SL197_Stock_Rewrite___0000d96d[3];
        DAT_000114dc_1._3_1_ = s_SL197_Stock_Rewrite___0000d96d[4];
        DAT_000114dc_1._4_1_ = s_SL197_Stock_Rewrite___0000d96d[5];
        DAT_000114dc_1._5_1_ = s_SL197_Stock_Rewrite___0000d96d[6];
        DAT_000114dc_1._6_1_ = s_SL197_Stock_Rewrite___0000d96d[7];
        DAT_000114e4 = s_SL197_Stock_Rewrite___0000d96d[8];
        DAT_000114e4_1._0_1_ = s_SL197_Stock_Rewrite___0000d96d[9];
        DAT_000114e4_1._1_1_ = s_SL197_Stock_Rewrite___0000d96d[10];
        DAT_000114e4_1._2_1_ = s_SL197_Stock_Rewrite___0000d96d[0xb];
        DAT_000114e4_1._3_1_ = s_SL197_Stock_Rewrite___0000d96d[0xc];
        DAT_000114e4_1._4_1_ = s_SL197_Stock_Rewrite___0000d96d[0xd];
        DAT_000114e4_1._5_1_ = s_SL197_Stock_Rewrite___0000d96d[0xe];
        DAT_000114e4_1._6_1_ = s_SL197_Stock_Rewrite___0000d96d[0xf];
        DAT_000114ec = s_SL197_Stock_Rewrite___0000d96d[0x10];
        DAT_000114ec_1._0_1_ = s_SL197_Stock_Rewrite___0000d96d[0x11];
        DAT_000114ec_1._1_1_ = s_SL197_Stock_Rewrite___0000d96d[0x12];
        DAT_000114ec_1._2_1_ = s_SL197_Stock_Rewrite___0000d96d[0x13];
        DAT_000114f0 = s_SL197_Stock_Rewrite___0000d96d[0x14];
        DAT_000114f0_1 = s_SL197_Stock_Rewrite___0000d96d[0x15];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb4f;
        _memset(&_sl940__b_496,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb65;
        _memset(&_sl940__b_809,0x30,4);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb7f;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb92;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbac;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbbf;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl940__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x925;
      _cob_decimal_alloc(2,&local_11a0,&local_11a8);
      *(int *)(_sl940__module + 0xc) = (int)_sl940__module[0xc] + 1;
      __sl940__last_b_497 = local_1178;
      __sl940__last_b_505 = local_1180;
      __sl940__last_b_808 = local_1188;
      __sl940__last_b_763 = local_1190;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x97b;
      _cob_screen_line_col(&_sl940__f_455,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x99a;
      iVar6 = _cob_cmp_numdisp(&DAT_0001138f,3,0x18,0);
      if (iVar6 < 0) {
        DAT_0001138f = s_024_0000d3de[0];
        DAT_0001138f_1 = s_024_0000d3de[1];
        DAT_00011391 = s_024_0000d3de[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9cc;
        _cob_move(&_c_3,&_sl940__f_456);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e1;
        _cob_move(&_sl940__f_455,&_sl940__f_456);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9f6;
      _cob_decimal_set_ullint(local_11a0,DAT_00011392);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa09;
      _cob_decimal_sub(local_11a0,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa1e;
      _cob_decimal_get_field(local_11a0,&_sl940__f_457,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa38;
      _cob_set_environment(&_c_4);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa4b;
      _cob_set_environment(&_c_6,&_c_5);
      local_1010 = 0x19;
      local_1018 = 0xa81;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x379e;
      iVar6 = _cob_cmp_numdisp(local_1180 + 0x141,1,0,0);
      if (iVar6 != 0) goto LAB_000038ae;
      _DAT_0000f768 = &UNK_00002354 + local_1190;
      local_38 = &_sl940__f_782;
      local_30 = &_sl940__f_428;
      *(undefined4 *)(local_1198 + 0x7c) = 2;
      *(undefined4 *)(local_1198 + 0xac) = 0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x380a;
      _sl940__b_2 = _cob_sys_check_file_exist(&UNK_00002354 + local_1190,&_sl940__b_428);
      if (_sl940__b_2 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x383e;
        _cob_display_field(&_sl940__f_494,0,"p",&_c_26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x385e;
        _cob_display_field(&_sl940__f_488,0,"p",&_c_27);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x387e;
        _cob_accept_field(&_sl940__f_439,0,"p",&_c_28);
        if (*_sl940__module != 0) {
          if ((int)_sl940__module[0xc] != 0) {
            *(int *)(_sl940__module + 0xc) = (int)_sl940__module[0xc] + -1;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0xba98;
          _cob_module_leave(_sl940__module);
          local_116c = _sl940__b_2;
          goto LAB_0000cd77;
        }
      }
      __sl940__b_19 = *local_1188;
      DAT_0000f8f8 = *(undefined2 *)(local_1188 + 1);
LAB_000038ae:
      *(undefined8 *)((long)&local_10 + lVar1) = 0x38f0;
      _cob_display_field(&_sl940__f_17,0x400,"pf",&_c_29);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x391d;
      _cob_display_field(&_c_30,0,"pf",&_c_31,&_c_11);
      local_11d8 = &local_1008;
      local_1000 = 0x28;
      local_1008 = (code *)&LAB_00003953;
      _DAT_000113bc = *local_1188;
      _DAT_000113c4 = *(undefined2 *)(local_1188 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x467d;
      iVar6 = _cob_cmp_numdisp(local_1180 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1180 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x46ad;
      iVar6 = _cob_cmp_numdisp(local_1180 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x46d6;
        iVar6 = _cob_cmp_numdisp(local_1180 + 0x147,1,2,0);
        uVar3 = _DAT_000113bc;
        if (iVar6 == 0) {
          uVar2 = DAT_000113bc;
          _sl940__b_459 = DAT_000113bc;
          uVar5 = DAT_000113bf;
          _DAT_000113bc = CONCAT62(DAT_000113bc_2,uVar5);
          uVar4 = _DAT_000113bc;
          _DAT_000113c1 = SUB83(uVar3,5);
          _DAT_000113bc = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_000113bc =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000d77f._0_8_,4),*(undefined4 *)((long)local_1188 + 6));
          uVar3 = _DAT_000113bc;
          DAT_000113bc_2._5_1_ = SUB81(s_ccyy_mm_dd_0000d77f._0_8_,7);
          _DAT_000113bc = (undefined5)uVar3;
          _DAT_000113bc = CONCAT25(*(undefined2 *)((long)local_1188 + 3),_DAT_000113bc);
          _DAT_000113c4 = *(undefined2 *)local_1188;
        }
      }
      if (local_1000 == 0x28) {
        local_1230 = local_1008;
      }
      else {
        local_38 = &_sl940__f_19;
        *(undefined4 *)(local_1198 + 0x7c) = 1;
        *(undefined4 *)(local_1198 + 0xac) = 0;
        if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1198 + 0x78) = 0;
        }
        bVar8 = true;
        if (_sl940__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_1198 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4836;
          _sl940__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x484a;
        _sl940__b_2 = (*_sl940__call_maps04)(&_sl940__b_19);
        if (local_1000 == 0x2c) {
          local_1230 = local_1008;
        }
        else {
          while( true ) {
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_28 = &_sl940__f_763;
            local_20 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 4;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4965;
              _sl940__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4991;
            _sl940__b_2 = (*_sl940__call_acas000)
                                    (local_1180,&_sl940__b_44,local_1190,&_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x31) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_264;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4abe;
              _sl940__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4af1;
            _sl940__b_2 = (*_sl940__call_acas004)
                                    (local_1180,&_sl940__b_186,&_sl940__b_44,local_1190,
                                     &_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x32) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_418;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4c1e;
              _sl940__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4c55;
            _sl940__b_2 = (*_sl940__call_acas005)
                                    (local_1180,0x112d3,&_sl940__b_44,local_1190,&_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x33) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_419;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4d82;
              _sl940__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4db9;
            _sl940__b_2 = (*_sl940__call_acas006)
                                    (local_1180,0x112d4,&_sl940__b_44,local_1190,&_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x34) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_420;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4ee6;
              _sl940__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4f1d;
            _sl940__b_2 = (*_sl940__call_acas007)
                                    (local_1180,0x112d5,&_sl940__b_44,local_1190,&_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x35) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_421;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x504a;
              _sl940__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5081;
            _sl940__b_2 = (*_sl940__call_acas008)
                                    (local_1180,0x112d6,&_sl940__b_44,local_1190,&_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x36) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_333;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x51ae;
              _sl940__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x51e1;
            _sl940__b_2 = (*_sl940__call_acas010)
                                    (local_1180,&_sl940__b_333,&_sl940__b_44,local_1190,
                                     &_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x37) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_352;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5307;
              _sl940__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x533a;
            _sl940__b_2 = (*_sl940__call_acas011)
                                    (local_1180,&_sl940__b_352,&_sl940__b_44,local_1190,
                                     &_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x38) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_265;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5467;
              _sl940__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x549a;
            _sl940__b_2 = (*_sl940__call_acas012)
                                    (local_1180,&_sl940__b_265,&_sl940__b_44,local_1190,
                                     &_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x39) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_422;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x55c7;
              _sl940__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x55fe;
            _sl940__b_2 = (*_sl940__call_acas013)
                                    (local_1180,0x112d7,&_sl940__b_44,local_1190,&_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x3a) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_318;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x572b;
              _sl940__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x575e;
            _sl940__b_2 = (*_sl940__call_acas014)
                                    (local_1180,&_sl940__b_318,&_sl940__b_44,local_1190,
                                     &_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x3b) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_405;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x588b;
              _sl940__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x58be;
            _sl940__b_2 = (*_sl940__call_acas015)
                                    (local_1180,&_sl940__b_405,&_sl940__b_44,local_1190,
                                     &_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x3c) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_264;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x59eb;
              _sl940__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5a1e;
            _sl940__b_2 = (*_sl940__call_acas016)
                                    (local_1180,&_sl940__b_186,&_sl940__b_44,local_1190,
                                     &_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x3d) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_329;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5b4b;
              _sl940__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5b7e;
            _sl940__b_2 = (*_sl940__call_acas017)
                                    (local_1180,&_sl940__b_329,&_sl940__b_44,local_1190,
                                     &_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x3e) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_425;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5cab;
              _sl940__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5ce2;
            _sl940__b_2 = (*_sl940__call_acas019)
                                    (local_1180,0x112da,&_sl940__b_44,local_1190,&_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x3f) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_423;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5e0f;
              _sl940__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5e46;
            _sl940__b_2 = (*_sl940__call_acas022)
                                    (local_1180,0x112d8,&_sl940__b_44,local_1190,&_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x40) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_329;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5f73;
              _sl940__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5fa6;
            _sl940__b_2 = (*_sl940__call_acas023)
                                    (local_1180,&_sl940__b_329,&_sl940__b_44,local_1190,
                                     &_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x41) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_426;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x60d3;
              _sl940__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x610a;
            _sl940__b_2 = (*_sl940__call_acas026)
                                    (local_1180,0x112db,&_sl940__b_44,local_1190,&_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x42) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_427;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6237;
              _sl940__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x626e;
            _sl940__b_2 = (*_sl940__call_acas029)
                                    (local_1180,0x112dc,&_sl940__b_44,local_1190,&_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x43) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_426;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x639b;
              _sl940__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x63d2;
            _sl940__b_2 = (*_sl940__call_acas030)
                                    (local_1180,0x112db,&_sl940__b_44,local_1190,&_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x44) {
              local_1230 = *local_11d8;
              goto LAB_0000cda5;
            }
            DAT_0000fd43 = 0x31;
            _DAT_0000f708 = local_1180;
            local_38 = &_sl940__f_505;
            local_30 = &_sl940__f_424;
            local_28 = &_sl940__f_44;
            _DAT_0000f750 = local_1190;
            local_20 = &_sl940__f_763;
            local_18 = &_sl940__f_481;
            *(undefined4 *)(local_1198 + 0x7c) = 5;
            *(undefined4 *)(local_1198 + 0xac) = 0;
            if ((*(uint *)(local_1198 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1198 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl940__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1198 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x64ff;
              _sl940__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6536;
            _sl940__b_2 = (*_sl940__call_acas032)
                                    (local_1180,0x112d9,&_sl940__b_44,local_1190,&_sl940__b_481);
            if (*(int *)(local_11d8 + 1) == 0x45) break;
            _DAT_0001010e = 0x3130;
            DAT_00010110 = 0x32;
            *(undefined4 *)(local_11d8 + 3) = 0x31;
            local_11d8[2] = (code *)&LAB_000065a5;
            local_11d8 = local_11d8 + 2;
          }
          local_1230 = *local_11d8;
        }
      }
LAB_0000cda5:
                    /* WARNING: Could not recover jumptable at 0x0000cdac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1230)();
      return uVar7;
    }
    local_116c = 0xffffffff;
  }
LAB_0000cd77:
  if (*(long *)PTR____stack_chk_guard_0000e008 == local_10) {
    return (ulong)local_116c;
  }
LAB_0000cdae:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000cdb3;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl940_module_init
// Address:  0000cdc0
// ========================================

void _sl940_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl940";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:00";
  *(char **)(param_1 + 0x20) = "sl940.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db00;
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
// Address:  0000cf2f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000f000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000cf35
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000f008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000cf3b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000f010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000cf41
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000f018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000cf47
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000f020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000cf4d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000f028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000cf53
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000f030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000cf59
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000f038)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000cf5f
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000f040)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000cf65
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000f048)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000cf6b
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000f050)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000cf71
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000f058)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000cf77
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000f060)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000cf7d
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000f068)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000cf83
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000f070)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000cf89
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000f078)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000cf8f
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000f080)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000cf95
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000f088)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000cf9b
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000f090)();
  return;
}


// ========================================
// Function: _cob_get_indirect_field
// Address:  0000cfa1
// ========================================

void _cob_get_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfa1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000f098)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000cfa7
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_indirect_field_5_0000f0a0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000cfad
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000f0a8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000cfb3
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000f0b0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000cfb9
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000f0b8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000cfbf
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000f0c0)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0000cfc5
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000f0c8)();
  return;
}


// ========================================
// Function: _cob_put_indirect_field
// Address:  0000cfcb
// ========================================

void _cob_put_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_0000f0d0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000cfd1
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_put_indirect_field_5_0000f0d8)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000cfd7
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000f0e0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000cfdd
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000f0e8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000cfe3
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfe3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000f0f0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000cfe9
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfe9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000f0f8)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000cfef
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000f100)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000cff5
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cff5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000f108)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000cffb
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cffb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0000f110)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000d001
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d001. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_0000f118)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000d007
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d007. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_0000f120)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000d00d
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d00d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_0000f128)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000d013
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d013. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_0000f130)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000d019
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d019. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000f138)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000d01f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d01f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000f140)();
  return pvVar1;
}



// Summary: 45 functions decompiled, 0 failed
