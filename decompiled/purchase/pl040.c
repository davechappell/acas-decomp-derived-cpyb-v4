// Ghidra decompiled output for: pl040.dylib
// Decompiled at: Mon Apr 06 11:55:43 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl040.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl040
// Address:  00000710
// ========================================

void _pl040(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl040_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl040_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl040_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_1098;
  code **local_1080;
  undefined8 local_1078;
  undefined *local_1070;
  undefined *local_1068;
  undefined8 local_1060;
  long local_1058;
  undefined8 local_1050;
  undefined8 *local_1048;
  long local_1040;
  undefined8 local_1038;
  int local_1030;
  uint local_102c;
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
  local_1030 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1040 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000b008;
  local_1060 = 0;
  local_1050 = param_5;
  local_1048 = param_4;
  local_1038 = param_2;
  if (local_1030 < 0) {
    if (local_1030 == -10) {
      local_102c = 0;
    }
    else {
      if (local_1030 != -0x14) {
        if (_pl040__initialized == 0) {
          local_102c = 0;
          goto LAB_00009a07;
        }
        if ((_pl040__module != 0) && (*(int *)(_pl040__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000b008 != local_10) goto LAB_00009a3e;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x98eb;
          _cob_fatal_error(1);
        }
        _pl040__call_acas032 = (code *)0x0;
        _pl040__call_acas030 = (code *)0x0;
        _pl040__call_acas029 = (code *)0x0;
        _pl040__call_acas026 = (code *)0x0;
        _pl040__call_acas023 = (code *)0x0;
        _pl040__call_acas022 = (code *)0x0;
        _pl040__call_acas019 = (code *)0x0;
        _pl040__call_acas017 = (code *)0x0;
        _pl040__call_acas016 = (code *)0x0;
        _pl040__call_acas015 = (code *)0x0;
        _pl040__call_acas014 = (code *)0x0;
        _pl040__call_acas013 = (code *)0x0;
        _pl040__call_acas012 = (code *)0x0;
        _pl040__call_acas011 = (code *)0x0;
        _pl040__call_acas010 = (code *)0x0;
        _pl040__call_acas008 = (code *)0x0;
        _pl040__call_acas007 = (code *)0x0;
        _pl040__call_acas006 = (code *)0x0;
        _pl040__call_acas005 = (code *)0x0;
        _pl040__call_acas004 = (code *)0x0;
        _pl040__call_acas000 = (code *)0x0;
        _pl040__call_maps04 = (code *)0x0;
        __pl040__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x99f3;
        _cob_module_free(&_pl040__module);
        _pl040__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x878;
    iVar6 = _cob_module_global_enter(&_pl040__module,&local_1058,0,local_1030,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl040__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00008b30;
      if (_pl040__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8b5d;
        _pl040_module_init(_pl040__module);
        *(undefined8 *)(_pl040__module + 0x38) = 0;
        *(undefined **)(_pl040__module + 0x40) = &_pl040__f_606;
        *(undefined8 *)(_pl040__module + 0x48) = 0;
        *(undefined8 *)(_pl040__module + 0x98) = 0;
        *(undefined8 *)(_pl040__module + 0xa0) = 0;
        *(undefined8 *)(_pl040__module + 0xa8) = 0;
        *(undefined8 *)(_pl040__module + 0xb0) = 0;
        *(undefined8 *)(_pl040__module + 0xc0) = 0;
        *(undefined8 *)(_pl040__module + 0xb8) = 0;
        *(undefined8 *)(_pl040__module + 200) = 0;
        *(undefined8 *)(_pl040__module + 0xd0) = 0;
        *(undefined8 *)(_pl040__module + 0xd8) = 0;
        *(undefined8 *)(_pl040__module + 0xe0) = 0;
        *(undefined8 *)(_pl040__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8c5f;
        _cob_set_cancel(_pl040__module);
        __pl040__b_2 = 0;
        _pl040__b_17 = s_PL040__3_02_02__00009e9c[0];
        _pl040__b_17_1._0_1_ = s_PL040__3_02_02__00009e9c[1];
        _pl040__b_17_1._1_1_ = s_PL040__3_02_02__00009e9c[2];
        _pl040__b_17_1._2_1_ = s_PL040__3_02_02__00009e9c[3];
        _pl040__b_17_1._3_1_ = s_PL040__3_02_02__00009e9c[4];
        _pl040__b_17_1._4_1_ = s_PL040__3_02_02__00009e9c[5];
        _pl040__b_17_1._5_1_ = s_PL040__3_02_02__00009e9c[6];
        _pl040__b_17_1._6_1_ = s_PL040__3_02_02__00009e9c[7];
        DAT_0000c5c8 = s_PL040__3_02_02__00009e9c[8];
        DAT_0000c5c8_1._0_1_ = s_PL040__3_02_02__00009e9c[9];
        DAT_0000c5c8_1._1_1_ = s_PL040__3_02_02__00009e9c[10];
        DAT_0000c5c8_1._2_1_ = s_PL040__3_02_02__00009e9c[0xb];
        DAT_0000c5cc = s_PL040__3_02_02__00009e9c[0xc];
        DAT_0000c5cc_1 = s_PL040__3_02_02__00009e9c[0xd];
        DAT_0000c5ce = s_PL040__3_02_02__00009e9c[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8cb3;
        _memset(&_pl040__b_18,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8cca;
        _memset(&DAT_0000c5da,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8ce0;
        _memset(&_pl040__b_43,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8cf7;
        _memset(&DAT_0000c5e3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8d11;
        _memset(&DAT_0000c5e7,0x30,2);
        DAT_0000c5e9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8d32;
        _memset(&DAT_0000c5ea,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8d4c;
        _memset(&DAT_0000c5f2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8d69;
        _memset(&DAT_0000c7ff,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8d86;
        _memset(&DAT_0000ca0c,0x20,0x16);
        DAT_0000ca22 = 0x20;
        DAT_0000ca23 = 0x30;
        DAT_0000ca24 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8db8;
        _memset(&DAT_0000ca25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8dd5;
        _memset(&DAT_0000ca28,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8df2;
        _memset(&DAT_0000ca2d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8e0f;
        _memset(&DAT_0000cc2d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8e2c;
        _memset(&DAT_0000cc32,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8e49;
        _memset(&DAT_0000cc72,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8e66;
        _memset(&DAT_0000cd59,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8e83;
        _memset(&DAT_0000cd5b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8ea0;
        _memset(&DAT_0000cd62,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8ebd;
        _memset(&DAT_0000cd6e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8eda;
        _memset(&DAT_0000cd7a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8ef7;
        _memset(&DAT_0000cd86,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8f14;
        _memset(&DAT_0000cda6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8f31;
        _memset(&DAT_0000cde6,0x20,5);
        DAT_0000cdeb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8f55;
        _memset(&DAT_0000cdec,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8f6b;
        _memset(&_pl040__b_114,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8f85;
        _memset(&DAT_0000ce08,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8f9f;
        _memset(&DAT_0000ce0a,0x20,6);
        DAT_0000ce10 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8fbd;
        _memset(&DAT_0000ce11,0,4);
        DAT_0000ce15 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8fde;
        _memset(&DAT_0000ce16,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8ff8;
        _memset(&DAT_0000ce18,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x900f;
        _memset(&DAT_0000ce1b,0,4);
        DAT_0000ce1f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9030;
        _memset(&DAT_0000ce20,0x20,10);
        local_1078 = 5;
        local_1070 = &DAT_0000ce2a;
        local_1068 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9067;
        _cob_set_packed_zero(&local_1078);
        local_1078 = 5;
        local_1070 = &DAT_0000ce2f;
        local_1068 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x909e;
        _cob_set_packed_zero(&local_1078);
        local_1078 = 5;
        local_1070 = &DAT_0000ce34;
        local_1068 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x90d5;
        _cob_set_packed_zero(&local_1078);
        local_1078 = 5;
        local_1070 = &DAT_0000ce39;
        local_1068 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x910c;
        _cob_set_packed_zero(&local_1078);
        local_1078 = 5;
        local_1070 = &DAT_0000ce3e;
        local_1068 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9143;
        _cob_set_packed_zero(&local_1078);
        local_1078 = 5;
        local_1070 = &DAT_0000ce43;
        local_1068 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x917a;
        _cob_set_packed_zero(&local_1078);
        local_1078 = 5;
        local_1070 = &DAT_0000ce48;
        local_1068 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91b1;
        _cob_set_packed_zero(&local_1078);
        local_1078 = 5;
        local_1070 = &DAT_0000ce4d;
        local_1068 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91e8;
        _cob_set_packed_zero(&local_1078);
        DAT_0000ce52 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9206;
        _memset(&DAT_0000ce53,0,0xf);
        DAT_0000ce62 = 0x20;
        DAT_0000ce63 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x922a;
        _memset(&_pl040__b_160,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9244;
        _memset(&DAT_0000ce7a,0x20,0x11);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x925b;
        _memset(&DAT_0000ce8b,0,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9275;
        _memset(&DAT_0000ce8d,0x20,0x1b);
        local_1078 = 5;
        local_1070 = &DAT_0000cea8;
        local_1068 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92ac;
        _cob_set_packed_zero(&local_1078);
        local_1078 = 5;
        local_1070 = &DAT_0000cead;
        local_1068 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92e3;
        _cob_set_packed_zero(&local_1078);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92fa;
        _memset(&DAT_0000ceb2,0,2);
        local_1078 = 5;
        local_1070 = &DAT_0000ceb4;
        local_1068 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9331;
        _cob_set_packed_zero(&local_1078);
        DAT_0000ceb9 = 0x30;
        DAT_0000ceba = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9370;
        ___memcpy_chk(&DAT_0000cebb,&_pl040__b_160,0x4b,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9396;
        ___memcpy_chk(&DAT_0000cf06,&_pl040__b_160,0x96,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93bc;
        ___memcpy_chk(&DAT_0000cf9c,&_pl040__b_160,300,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93e2;
        ___memcpy_chk(&DAT_0000d0c8,&_pl040__b_160,600,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9408;
        ___memcpy_chk(&DAT_0000d320,&_pl040__b_160,0x4b0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x942e;
        ___memcpy_chk(&DAT_0000d7d0,&_pl040__b_160,600,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9444;
        _memset(&_pl040__b_179,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x945e;
        _memset(&DAT_0000da37,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9478;
        _memset(&DAT_0000da39,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9492;
        _memset(&DAT_0000daf3,0,0x2f);
        local_1078 = 6;
        local_1070 = &DAT_0000db22;
        local_1068 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x94cb;
        _cob_set_packed_zero(&local_1078);
        local_1078 = 6;
        local_1070 = &DAT_0000db28;
        local_1068 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9504;
        _cob_set_packed_zero(&local_1078);
        local_1078 = 6;
        local_1070 = &DAT_0000db2e;
        local_1068 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x953d;
        _cob_set_packed_zero(&local_1078);
        local_1078 = 6;
        local_1070 = &DAT_0000db34;
        local_1068 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9576;
        _cob_set_packed_zero(&local_1078);
        local_1078 = 6;
        local_1070 = &DAT_0000db3a;
        local_1068 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x95af;
        _cob_set_packed_zero(&local_1078);
        local_1078 = 6;
        local_1070 = &DAT_0000db40;
        local_1068 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x95e8;
        _cob_set_packed_zero(&local_1078);
        local_1078 = 6;
        local_1070 = &DAT_0000db46;
        local_1068 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9621;
        _cob_set_packed_zero(&local_1078);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x963e;
        _memset(&DAT_0000db4c,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x965b;
        _memset(&DAT_0000db50,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9671;
        _memset(&_pl040__b_218,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x968b;
        _memset(&DAT_0000db6a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x96a2;
        _memset(&DAT_0000db71,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x96bc;
        _memset(&DAT_0000db75,0x20,10);
        DAT_0000db7f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x96dd;
        _memset(&DAT_0000db80,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x96f3;
        _memset(&_pl040__b_228,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x970a;
        _memset(&DAT_0000dbd8,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9724;
        _memset(&DAT_0000dbdc,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x973a;
        _memset(&_pl040__b_232,0x20,0x11);
        _pl040__b_250 = 0x30;
        DAT_0000dc11 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9762;
        _memset(&DAT_0000dc12,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x977c;
        _memset(&DAT_0000dc15,0x20,0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9796;
        _memset(&DAT_0000dc39,0x30,6);
        DAT_0000dc3f = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x97b3;
        _memset(&_pl040__b_261,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x97c9;
        _memset(&_pl040__b_262,0x20,0x16);
        _pl040__b_284 = 0x31;
        DAT_0000dc71 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x97f1;
        _memset(&DAT_0000dc72,0x30,6);
        _pl040__b_290 = s_PL187_Invoice_Not_Found_____00009eac[0];
        _pl040__b_290_1._0_1_ = s_PL187_Invoice_Not_Found_____00009eac[1];
        _pl040__b_290_1._1_1_ = s_PL187_Invoice_Not_Found_____00009eac[2];
        _pl040__b_290_1._2_1_ = s_PL187_Invoice_Not_Found_____00009eac[3];
        _pl040__b_290_1._3_1_ = s_PL187_Invoice_Not_Found_____00009eac[4];
        _pl040__b_290_1._4_1_ = s_PL187_Invoice_Not_Found_____00009eac[5];
        _pl040__b_290_1._5_1_ = s_PL187_Invoice_Not_Found_____00009eac[6];
        _pl040__b_290_1._6_1_ = s_PL187_Invoice_Not_Found_____00009eac[7];
        DAT_0000dc88 = s_PL187_Invoice_Not_Found_____00009eac[8];
        DAT_0000dc88_1._0_1_ = s_PL187_Invoice_Not_Found_____00009eac[9];
        DAT_0000dc88_1._1_1_ = s_PL187_Invoice_Not_Found_____00009eac[10];
        DAT_0000dc88_1._2_1_ = s_PL187_Invoice_Not_Found_____00009eac[0xb];
        DAT_0000dc88_1._3_1_ = s_PL187_Invoice_Not_Found_____00009eac[0xc];
        DAT_0000dc88_1._4_1_ = s_PL187_Invoice_Not_Found_____00009eac[0xd];
        DAT_0000dc88_1._5_1_ = s_PL187_Invoice_Not_Found_____00009eac[0xe];
        DAT_0000dc88_1._6_1_ = s_PL187_Invoice_Not_Found_____00009eac[0xf];
        DAT_0000dc90 = s_PL187_Invoice_Not_Found_____00009eac[0x10];
        DAT_0000dc90_1._0_1_ = s_PL187_Invoice_Not_Found_____00009eac[0x11];
        DAT_0000dc90_1._1_1_ = s_PL187_Invoice_Not_Found_____00009eac[0x12];
        DAT_0000dc90_1._2_1_ = s_PL187_Invoice_Not_Found_____00009eac[0x13];
        DAT_0000dc90_1._3_1_ = s_PL187_Invoice_Not_Found_____00009eac[0x14];
        DAT_0000dc90_1._4_1_ = s_PL187_Invoice_Not_Found_____00009eac[0x15];
        DAT_0000dc90_1._5_1_ = s_PL187_Invoice_Not_Found_____00009eac[0x16];
        DAT_0000dc90_1._6_1_ = s_PL187_Invoice_Not_Found_____00009eac[0x17];
        DAT_0000dc98 = s_PL187_Invoice_Not_Found_____00009eac[0x18];
        DAT_0000dc98_1 = s_PL187_Invoice_Not_Found_____00009eac[0x19];
        DAT_0000dc9a = s_PL187_Invoice_Not_Found_____00009eac[0x1a];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9851;
        _memcpy(&DAT_0000dc9b,"PL188 Invoice Details Already Passed To Purchase Ledger!",0x38);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9867;
        _memset(&_pl040__b_293,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x987d;
        _memset(&_pl040__b_606,0x30,4);
        _pl040__initialized = 1;
      }
      *(int *)(_pl040__module + 0x60) = *(int *)(_pl040__module + 0x60) + 1;
      __pl040__last_b_294 = local_1038;
      __pl040__last_b_302 = local_1040;
      __pl040__last_b_605 = local_1048;
      __pl040__last_b_560 = local_1050;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x94c;
      _cob_set_environment(&_c_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x95f;
      _cob_set_environment(&_c_3,&_c_2);
      local_1010 = 0xc;
      local_1018 = 0x995;
      __pl040__b_18 = *local_1048;
      DAT_0000c5d8 = *(undefined2 *)(local_1048 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdf2;
      _cob_display_field(&_c_4,0x400,"p");
      *(undefined8 *)((long)&local_10 + lVar1) = 0xe34;
      _cob_display_field(&_pl040__f_17,0,"pf",&_c_11);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xe62;
      _cob_display_field(&_c_12,0,"pf",&_c_13,&_c_7);
      local_1080 = &local_1008;
      local_1000 = 0x1a;
      local_1008 = (code *)&LAB_00000e98;
      _DAT_0000dc5c = *local_1048;
      _DAT_0000dc64 = *(undefined2 *)(local_1048 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x190a;
      iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1040 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x193a;
      iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1963;
        iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,2,0);
        uVar3 = _DAT_0000dc5c;
        if (iVar6 == 0) {
          uVar2 = DAT_0000dc5c;
          _pl040__b_262 = DAT_0000dc5c;
          uVar5 = DAT_0000dc5f;
          _DAT_0000dc5c = CONCAT62(DAT_0000dc5c_2,uVar5);
          uVar4 = _DAT_0000dc5c;
          _DAT_0000dc61 = SUB83(uVar3,5);
          _DAT_0000dc5c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0000dc5c =
               CONCAT44(SUB84(s_ccyy_mm_dd_00009dc1._0_8_,4),*(undefined4 *)((long)local_1048 + 6));
          uVar3 = _DAT_0000dc5c;
          DAT_0000dc5c_2._5_1_ = SUB81(s_ccyy_mm_dd_00009dc1._0_8_,7);
          _DAT_0000dc5c = (undefined5)uVar3;
          _DAT_0000dc5c = CONCAT25(*(undefined2 *)((long)local_1048 + 3),_DAT_0000dc5c);
          _DAT_0000dc64 = *(undefined2 *)local_1048;
        }
      }
      if (local_1000 == 0x1a) {
        local_1098 = local_1008;
      }
      else {
        local_38 = &_pl040__f_18;
        *(undefined4 *)(local_1058 + 0x7c) = 1;
        *(undefined4 *)(local_1058 + 0xac) = 0;
        if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1058 + 0x78) = 0;
        }
        bVar8 = true;
        if (_pl040__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_1058 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1ac3;
          _pl040__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1ad7;
        __pl040__b_2 = (*_pl040__call_maps04)(&_pl040__b_18);
        if (local_1000 == 0x1e) {
          local_1098 = local_1008;
        }
        else {
          while( true ) {
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_28 = &_pl040__f_560;
            local_20 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 4;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x1bf2;
              _pl040__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1c1e;
            __pl040__b_2 = (*_pl040__call_acas000)
                                     (local_1040,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x23) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_247;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x1d4b;
              _pl040__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1d82;
            __pl040__b_2 = (*_pl040__call_acas004)
                                     (local_1040,0xdbfe,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x24) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_236;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x1eaf;
              _pl040__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1ee6;
            __pl040__b_2 = (*_pl040__call_acas005)
                                     (local_1040,0xdbf3,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x25) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_237;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2013;
              _pl040__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x204a;
            __pl040__b_2 = (*_pl040__call_acas006)
                                     (local_1040,0xdbf4,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x26) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_238;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2177;
              _pl040__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x21ae;
            __pl040__b_2 = (*_pl040__call_acas007)
                                     (local_1040,0xdbf5,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x27) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_239;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x22db;
              _pl040__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2312;
            __pl040__b_2 = (*_pl040__call_acas008)
                                     (local_1040,0xdbf6,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x28) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_240;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x243f;
              _pl040__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2476;
            __pl040__b_2 = (*_pl040__call_acas010)
                                     (local_1040,0xdbf7,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x29) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_241;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x259c;
              _pl040__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x25d3;
            __pl040__b_2 = (*_pl040__call_acas011)
                                     (local_1040,0xdbf8,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x2a) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_242;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2700;
              _pl040__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2737;
            __pl040__b_2 = (*_pl040__call_acas012)
                                     (local_1040,0xdbf9,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x2b) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_243;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2864;
              _pl040__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x289b;
            __pl040__b_2 = (*_pl040__call_acas013)
                                     (local_1040,0xdbfa,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x2c) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_244;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x29c8;
              _pl040__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29ff;
            __pl040__b_2 = (*_pl040__call_acas014)
                                     (local_1040,0xdbfb,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x2d) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_245;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2b2c;
              _pl040__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2b63;
            __pl040__b_2 = (*_pl040__call_acas015)
                                     (local_1040,0xdbfc,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x2e) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_247;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2c90;
              _pl040__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2cc7;
            __pl040__b_2 = (*_pl040__call_acas016)
                                     (local_1040,0xdbfe,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x2f) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_228;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2df4;
              _pl040__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2e27;
            __pl040__b_2 = (*_pl040__call_acas017)
                                     (local_1040,&_pl040__b_228,&_pl040__b_43,local_1050,
                                      &_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x30) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_248;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2f54;
              _pl040__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f8b;
            __pl040__b_2 = (*_pl040__call_acas019)
                                     (local_1040,0xdbff,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x31) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_179;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x30b8;
              _pl040__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x30eb;
            __pl040__b_2 = (*_pl040__call_acas022)
                                     (local_1040,&_pl040__b_179,&_pl040__b_43,local_1050,
                                      &_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x32) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_228;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3218;
              _pl040__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x324b;
            __pl040__b_2 = (*_pl040__call_acas023)
                                     (local_1040,&_pl040__b_228,&_pl040__b_43,local_1050,
                                      &_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x33) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_218;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3378;
              _pl040__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x33ab;
            __pl040__b_2 = (*_pl040__call_acas026)
                                     (local_1040,&_pl040__b_218,&_pl040__b_43,local_1050,
                                      &_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x34) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_249;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x34d8;
              _pl040__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x350f;
            __pl040__b_2 = (*_pl040__call_acas029)
                                     (local_1040,0xdc00,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x35) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_218;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x363c;
              _pl040__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x366f;
            __pl040__b_2 = (*_pl040__call_acas030)
                                     (local_1040,&_pl040__b_218,&_pl040__b_43,local_1050,
                                      &_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x36) {
              local_1098 = *local_1080;
              goto LAB_00009a35;
            }
            DAT_0000ca23 = 0x31;
            _DAT_0000c438 = local_1040;
            local_38 = &_pl040__f_302;
            local_30 = &_pl040__f_246;
            local_28 = &_pl040__f_43;
            _DAT_0000c468 = local_1050;
            local_20 = &_pl040__f_560;
            local_18 = &_pl040__f_284;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl040__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x379c;
              _pl040__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x37d3;
            __pl040__b_2 = (*_pl040__call_acas032)
                                     (local_1040,0xdbfd,&_pl040__b_43,local_1050,&_pl040__b_284);
            if (*(int *)(local_1080 + 1) == 0x37) break;
            _DAT_0000cdee = 0x3130;
            DAT_0000cdf0 = 0x32;
            *(undefined4 *)(local_1080 + 3) = 0x23;
            local_1080[2] = (code *)&LAB_00003842;
            local_1080 = local_1080 + 2;
          }
          local_1098 = *local_1080;
        }
      }
LAB_00009a35:
                    /* WARNING: Could not recover jumptable at 0x00009a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1098)();
      return uVar7;
    }
    local_102c = 0xffffffff;
  }
LAB_00009a07:
  if (*(long *)PTR____stack_chk_guard_0000b008 == local_10) {
    return (ulong)local_102c;
  }
LAB_00009a3e:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00009a43;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl040_module_init
// Address:  00009a50
// ========================================

void _pl040_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl040";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:38";
  *(char **)(param_1 + 0x20) = "pl040.cbl";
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
// Address:  00009bbf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000c000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00009bc5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000c008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00009bcb
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000c010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00009bd1
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000c018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00009bd7
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000c020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00009bdd
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000c028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00009be3
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009be3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000c030)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00009be9
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009be9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000c038)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00009bef
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000c040)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00009bf5
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000c048)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  00009bfb
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000c050)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00009c01
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000c058)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00009c07
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000c060)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00009c0d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000c068)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00009c13
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000c070)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00009c19
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000c078)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00009c1f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000c080)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00009c25
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000c088)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00009c2b
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000c090)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00009c31
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000c098)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00009c37
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_0000c0a0)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00009c3d
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_0000c0a8)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00009c43
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_0000c0b0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00009c49
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009c49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_0000c0b8)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00009c4f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009c4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000c0c0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00009c55
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009c55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000c0c8)();
  return pvVar1;
}



// Summary: 30 functions decompiled, 0 failed
