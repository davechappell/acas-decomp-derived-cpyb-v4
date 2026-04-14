// Ghidra decompiled output for: sales_sl140.dylib
// Decompiled at: Mon Apr 06 14:25:06 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl140.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl140
// Address:  00000710
// ========================================

void _sl140(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl140_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl140_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl140_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_13a8;
  code **local_1370;
  undefined8 local_1368;
  undefined *local_1360;
  undefined *local_1358;
  undefined8 local_1350;
  undefined8 local_1348;
  undefined8 local_1340;
  undefined8 local_1338;
  long local_1330;
  undefined8 local_1328;
  undefined8 *local_1320;
  long local_1318;
  undefined8 local_1310;
  int local_1308;
  uint local_1304;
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
  local_1308 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1318 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000d008;
  local_1338 = 0;
  local_1340 = 0;
  local_1348 = 0;
  local_1350 = 0;
  local_1328 = param_5;
  local_1320 = param_4;
  local_1310 = param_2;
  if (local_1308 < 0) {
    if (local_1308 == -10) {
      local_1304 = 0;
    }
    else {
      if (local_1308 != -0x14) {
        if (_sl140__initialized == 0) {
          local_1304 = 0;
          goto LAB_0000c470;
        }
        if ((_sl140__module != 0) && (*(int *)(_sl140__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000d008 != local_10) goto LAB_0000c4a7;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xc31d;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl140__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xc344;
          _cob_close(_sl140__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc354;
        _cob_file_free(&_sl140__h_PRINT_FILE,0);
        _sl140__call_acas032 = (code *)0x0;
        _sl140__call_acas030 = (code *)0x0;
        _sl140__call_acas029 = (code *)0x0;
        _sl140__call_acas026 = (code *)0x0;
        _sl140__call_acas023 = (code *)0x0;
        _sl140__call_acas022 = (code *)0x0;
        _sl140__call_acas019 = (code *)0x0;
        _sl140__call_acas017 = (code *)0x0;
        _sl140__call_acas016 = (code *)0x0;
        _sl140__call_acas015 = (code *)0x0;
        _sl140__call_acas014 = (code *)0x0;
        _sl140__call_acas013 = (code *)0x0;
        _sl140__call_acas012 = (code *)0x0;
        _sl140__call_acas011 = (code *)0x0;
        _sl140__call_acas010 = (code *)0x0;
        _sl140__call_acas008 = (code *)0x0;
        _sl140__call_acas007 = (code *)0x0;
        _sl140__call_acas006 = (code *)0x0;
        _sl140__call_acas005 = (code *)0x0;
        _sl140__call_acas004 = (code *)0x0;
        _sl140__call_acas000 = (code *)0x0;
        _sl140__call_maps04 = (code *)0x0;
        __sl140__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc45c;
        _cob_module_free(&_sl140__module);
        _sl140__initialized = 0;
      }
      local_1304 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x899;
    iVar6 = _cob_module_global_enter(&_sl140__module,&local_1330,0,local_1308,0);
    if (iVar6 == 0) {
      *(undefined ***)(_sl140__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000b419;
      if (_sl140__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb446;
        _sl140_module_init(_sl140__module);
        *(undefined8 *)(_sl140__module + 0x38) = 0;
        *(undefined8 *)(_sl140__module + 0x40) = 0;
        *(undefined8 *)(_sl140__module + 0x48) = 0;
        *(undefined8 *)(_sl140__module + 0x98) = 0;
        *(undefined8 *)(_sl140__module + 0xa0) = 0;
        *(undefined8 *)(_sl140__module + 0xa8) = 0;
        *(undefined8 *)(_sl140__module + 0xb0) = 0;
        *(undefined8 *)(_sl140__module + 0xc0) = 0;
        *(undefined8 *)(_sl140__module + 0xb8) = 0;
        *(undefined8 *)(_sl140__module + 200) = 0;
        *(undefined8 *)(_sl140__module + 0xd0) = 0;
        *(undefined8 *)(_sl140__module + 0xd8) = 0;
        *(undefined8 *)(_sl140__module + 0xe0) = 0;
        *(undefined8 *)(_sl140__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb545;
        _cob_set_cancel(_sl140__module);
        __sl140__b_2 = 0;
        _sl140__b_19 = s_SL140__3_02_14__0000c993[0];
        _sl140__b_19_1._0_1_ = s_SL140__3_02_14__0000c993[1];
        _sl140__b_19_1._1_1_ = s_SL140__3_02_14__0000c993[2];
        _sl140__b_19_1._2_1_ = s_SL140__3_02_14__0000c993[3];
        _sl140__b_19_1._3_1_ = s_SL140__3_02_14__0000c993[4];
        _sl140__b_19_1._4_1_ = s_SL140__3_02_14__0000c993[5];
        _sl140__b_19_1._5_1_ = s_SL140__3_02_14__0000c993[6];
        _sl140__b_19_1._6_1_ = s_SL140__3_02_14__0000c993[7];
        DAT_0000e8f8 = s_SL140__3_02_14__0000c993[8];
        DAT_0000e8f8_1._0_1_ = s_SL140__3_02_14__0000c993[9];
        DAT_0000e8f8_1._1_1_ = s_SL140__3_02_14__0000c993[10];
        DAT_0000e8f8_1._2_1_ = s_SL140__3_02_14__0000c993[0xb];
        DAT_0000e8fc = s_SL140__3_02_14__0000c993[0xc];
        DAT_0000e8fc_1 = s_SL140__3_02_14__0000c993[0xd];
        DAT_0000e8fe = s_SL140__3_02_14__0000c993[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb59b;
        _memcpy(&_sl140__b_20,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb5b7;
        _memcpy(&DAT_0000e975,"Smart_Tank_7300                                 ",0x30);
        DAT_0000e9a5 = s_prt_1_0000ca4a[0];
        DAT_0000e9a5_1._0_1_ = s_prt_1_0000ca4a[1];
        DAT_0000e9a5_1._1_1_ = s_prt_1_0000ca4a[2];
        DAT_0000e9a5_1._2_1_ = s_prt_1_0000ca4a[3];
        DAT_0000e9a5_1._3_1_ = s_prt_1_0000ca4a[4];
        DAT_0000e9a5_1._4_1_ = s_prt_1_0000ca4a[5];
        DAT_0000e9a5_1._5_1_ = s_prt_1_0000ca4a[6];
        DAT_0000e9a5_1._6_1_ = s_prt_1_0000ca4a[7];
        DAT_0000e9ad = s_prt_1_0000ca4a[8];
        DAT_0000e9ad_1._0_1_ = s_prt_1_0000ca4a[9];
        DAT_0000e9ad_1._1_1_ = s_prt_1_0000ca4a[10];
        DAT_0000e9ad_1._2_1_ = s_prt_1_0000ca4a[0xb];
        DAT_0000e9ad_1._3_1_ = s_prt_1_0000ca4a[0xc];
        DAT_0000e9ad_1._4_1_ = s_prt_1_0000ca4a[0xd];
        DAT_0000e9ad_1._5_1_ = s_prt_1_0000ca4a[0xe];
        DAT_0000e9ad_1._6_1_ = s_prt_1_0000ca4a[0xf];
        DAT_0000e9b5 = s_prt_1_0000ca4a[0x10];
        DAT_0000e9b5_1._0_1_ = s_prt_1_0000ca4a[0x11];
        DAT_0000e9b5_1._1_1_ = s_prt_1_0000ca4a[0x12];
        DAT_0000e9b5_1._2_1_ = s_prt_1_0000ca4a[0x13];
        DAT_0000e9b5_1._3_1_ = s_prt_1_0000ca4a[0x14];
        DAT_0000e9b5_1._4_1_ = s_prt_1_0000ca4a[0x15];
        DAT_0000e9b5_1._5_1_ = s_prt_1_0000ca4a[0x16];
        DAT_0000e9b5_1._6_1_ = s_prt_1_0000ca4a[0x17];
        _sl140__b_24 = s_prt_1_0000ca4a[0];
        _sl140__b_24_1._0_1_ = s_prt_1_0000ca4a[1];
        _sl140__b_24_1._1_1_ = s_prt_1_0000ca4a[2];
        _sl140__b_24_1._2_1_ = s_prt_1_0000ca4a[3];
        _sl140__b_24_1._3_1_ = s_prt_1_0000ca4a[4];
        _sl140__b_24_1._4_1_ = s_prt_1_0000ca4a[5];
        _sl140__b_24_1._5_1_ = s_prt_1_0000ca4a[6];
        _sl140__b_24_1._6_1_ = s_prt_1_0000ca4a[7];
        DAT_0000e9c8 = s_prt_1_0000ca4a[8];
        DAT_0000e9c8_1._0_1_ = s_prt_1_0000ca4a[9];
        DAT_0000e9c8_1._1_1_ = s_prt_1_0000ca4a[10];
        DAT_0000e9c8_1._2_1_ = s_prt_1_0000ca4a[0xb];
        DAT_0000e9c8_1._3_1_ = s_prt_1_0000ca4a[0xc];
        DAT_0000e9c8_1._4_1_ = s_prt_1_0000ca4a[0xd];
        DAT_0000e9c8_1._5_1_ = s_prt_1_0000ca4a[0xe];
        DAT_0000e9c8_1._6_1_ = s_prt_1_0000ca4a[0xf];
        DAT_0000e9d0 = s_prt_1_0000ca4a[0x10];
        DAT_0000e9d0_1._0_1_ = s_prt_1_0000ca4a[0x11];
        DAT_0000e9d0_1._1_1_ = s_prt_1_0000ca4a[0x12];
        DAT_0000e9d0_1._2_1_ = s_prt_1_0000ca4a[0x13];
        DAT_0000e9d0_1._3_1_ = s_prt_1_0000ca4a[0x14];
        DAT_0000e9d0_1._4_1_ = s_prt_1_0000ca4a[0x15];
        DAT_0000e9d0_1._5_1_ = s_prt_1_0000ca4a[0x16];
        DAT_0000e9d0_1._6_1_ = s_prt_1_0000ca4a[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb621;
        _memset(&_sl140__b_25,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb638;
        _memset(&DAT_0000e9ea,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb64e;
        _memset(&_sl140__b_50,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb665;
        _memset(&DAT_0000e9f3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb67f;
        _memset(&DAT_0000e9f7,0x30,2);
        DAT_0000e9f9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb6a0;
        _memset(&DAT_0000e9fa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb6ba;
        _memset(&DAT_0000ea02,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb6d7;
        _memset(&DAT_0000ec0f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb6f4;
        _memset(&DAT_0000ee1c,0x20,0x16);
        DAT_0000ee32 = 0x20;
        DAT_0000ee33 = 0x30;
        DAT_0000ee34 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb726;
        _memset(&DAT_0000ee35,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb743;
        _memset(&DAT_0000ee38,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb760;
        _memset(&DAT_0000ee3d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb77d;
        _memset(&DAT_0000f03d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb79a;
        _memset(&DAT_0000f042,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb7b7;
        _memset(&DAT_0000f082,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb7d4;
        _memset(&DAT_0000f169,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb7f1;
        _memset(&DAT_0000f16b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb80e;
        _memset(&DAT_0000f172,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb82b;
        _memset(&DAT_0000f17e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb848;
        _memset(&DAT_0000f18a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb865;
        _memset(&DAT_0000f196,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb882;
        _memset(&DAT_0000f1b6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb89f;
        _memset(&DAT_0000f1f6,0x20,5);
        DAT_0000f1fb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb8c3;
        _memset(&DAT_0000f1fc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb8d9;
        _memset(&_sl140__b_121,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb8f6;
        _memset(&DAT_0000f2d1,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb913;
        _memset(&DAT_0000f2d9,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb930;
        _memset(&DAT_0000f2dc,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb94a;
        _memset(&DAT_0000f2de,0,0x2a);
        local_1368 = 6;
        local_1360 = &DAT_0000f308;
        local_1358 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb983;
        _cob_set_packed_zero(&local_1368);
        local_1368 = 6;
        local_1360 = &DAT_0000f30e;
        local_1358 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb9bc;
        _cob_set_packed_zero(&local_1368);
        local_1368 = 6;
        local_1360 = &DAT_0000f314;
        local_1358 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb9f5;
        _cob_set_packed_zero(&local_1368);
        local_1368 = 6;
        local_1360 = &DAT_0000f31a;
        local_1358 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba2e;
        _cob_set_packed_zero(&local_1368);
        local_1368 = 6;
        local_1360 = &DAT_0000f320;
        local_1358 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba67;
        _cob_set_packed_zero(&local_1368);
        local_1368 = 6;
        local_1360 = &DAT_0000f326;
        local_1358 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbaa0;
        _cob_set_packed_zero(&local_1368);
        local_1368 = 6;
        local_1360 = &DAT_0000f32c;
        local_1358 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbad9;
        _cob_set_packed_zero(&local_1368);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbaf6;
        _memset(&DAT_0000f332,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb13;
        _memset(&DAT_0000f336,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb29;
        _memset(&_sl140__b_174,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb43;
        _memset(&DAT_0000f34a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb5a;
        _memset(&DAT_0000f351,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb74;
        _memset(&DAT_0000f355,0x20,10);
        DAT_0000f35f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb95;
        _memset(&DAT_0000f360,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbbab;
        _memset(&_sl140__b_253,0x20,0x12);
        _sl140__b_272 = 0x31;
        DAT_0000f3f1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbbd3;
        _memset(&DAT_0000f3f2,0x30,6);
        _sl140__b_278 = 0x20;
        DAT_0000f401 = 0x30;
        DAT_0000f402 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc02;
        _memset(&DAT_0000f403,0x30,2);
        DAT_0000f405 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc15;
        _cob_set_packed_zero(&_sl140__f_285);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc2f;
        _memset(&DAT_0000f40c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc49;
        _memset(&DAT_0000f411,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc55;
        _cob_set_packed_zero(&_sl140__f_289);
        local_1368 = 6;
        local_1360 = &DAT_0000f417;
        local_1358 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc8c;
        _cob_set_packed_zero(&local_1368);
        local_1368 = 6;
        local_1360 = &DAT_0000f41d;
        local_1358 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbcc3;
        _cob_set_packed_zero(&local_1368);
        local_1368 = 6;
        local_1360 = &DAT_0000f423;
        local_1358 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbcfa;
        _cob_set_packed_zero(&local_1368);
        local_1368 = 6;
        local_1360 = &DAT_0000f429;
        local_1358 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd31;
        _cob_set_packed_zero(&local_1368);
        local_1368 = 6;
        local_1360 = &DAT_0000f42f;
        local_1358 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd68;
        _cob_set_packed_zero(&local_1368);
        local_1368 = 6;
        local_1360 = &DAT_0000f435;
        local_1358 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd9f;
        _cob_set_packed_zero(&local_1368);
        local_1368 = 6;
        local_1360 = &DAT_0000f43b;
        local_1358 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdd6;
        _cob_set_packed_zero(&local_1368);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe0b;
        ___memcpy_chk(&DAT_0000f441,&DAT_0000f417,0x2a,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe2e;
        ___memcpy_chk(&DAT_0000f46b,&DAT_0000f417,0x54);
        DAT_0000f4bf = s_Receipts_0000ca63[0];
        DAT_0000f4bf_1._0_1_ = s_Receipts_0000ca63[1];
        DAT_0000f4bf_1._1_1_ = s_Receipts_0000ca63[2];
        DAT_0000f4bf_1._2_1_ = s_Receipts_0000ca63[3];
        DAT_0000f4bf_1._3_1_ = s_Receipts_0000ca63[4];
        DAT_0000f4bf_1._4_1_ = s_Receipts_0000ca63[5];
        DAT_0000f4bf_1._5_1_ = s_Receipts_0000ca63[6];
        DAT_0000f4bf_1._6_1_ = s_Receipts_0000ca63[7];
        DAT_0000f4c7 = s_Receipts_0000ca63[8];
        DAT_0000f4c7_1._0_1_ = s_Receipts_0000ca63[9];
        DAT_0000f4c7_1._1_1_ = s_Receipts_0000ca63[10];
        DAT_0000f4c7_1._2_1_ = s_Receipts_0000ca63[0xb];
        DAT_0000f4c7_1._3_1_ = s_Receipts_0000ca63[0xc];
        DAT_0000f4c7_1._4_1_ = s_Receipts_0000ca63[0xd];
        DAT_0000f4c7_1._5_1_ = s_Receipts_0000ca63[0xe];
        DAT_0000f4c7_1._6_1_ = s_Receipts_0000ca63[0xf];
        DAT_0000f4cf = s_Receipts_0000ca63[0x10];
        DAT_0000f4d0 = s_Invoices_0000ca75[0];
        DAT_0000f4d0_1._0_1_ = s_Invoices_0000ca75[1];
        DAT_0000f4d0_1._1_1_ = s_Invoices_0000ca75[2];
        DAT_0000f4d0_1._2_1_ = s_Invoices_0000ca75[3];
        DAT_0000f4d0_1._3_1_ = s_Invoices_0000ca75[4];
        DAT_0000f4d0_1._4_1_ = s_Invoices_0000ca75[5];
        DAT_0000f4d0_1._5_1_ = s_Invoices_0000ca75[6];
        DAT_0000f4d0_1._6_1_ = s_Invoices_0000ca75[7];
        DAT_0000f4d8 = s_Invoices_0000ca75[8];
        DAT_0000f4d8_1._0_1_ = s_Invoices_0000ca75[9];
        DAT_0000f4d8_1._1_1_ = s_Invoices_0000ca75[10];
        DAT_0000f4d8_1._2_1_ = s_Invoices_0000ca75[0xb];
        DAT_0000f4d8_1._3_1_ = s_Invoices_0000ca75[0xc];
        DAT_0000f4d8_1._4_1_ = s_Invoices_0000ca75[0xd];
        DAT_0000f4d8_1._5_1_ = s_Invoices_0000ca75[0xe];
        DAT_0000f4d8_1._6_1_ = s_Invoices_0000ca75[0xf];
        DAT_0000f4e0 = s_Invoices_0000ca75[0x10];
        DAT_0000f4e1 = s_Credit_Notes_0000ca87[0];
        DAT_0000f4e1_1._0_1_ = s_Credit_Notes_0000ca87[1];
        DAT_0000f4e1_1._1_1_ = s_Credit_Notes_0000ca87[2];
        DAT_0000f4e1_1._2_1_ = s_Credit_Notes_0000ca87[3];
        DAT_0000f4e1_1._3_1_ = s_Credit_Notes_0000ca87[4];
        DAT_0000f4e1_1._4_1_ = s_Credit_Notes_0000ca87[5];
        DAT_0000f4e1_1._5_1_ = s_Credit_Notes_0000ca87[6];
        DAT_0000f4e1_1._6_1_ = s_Credit_Notes_0000ca87[7];
        DAT_0000f4e9 = s_Credit_Notes_0000ca87[8];
        DAT_0000f4e9_1._0_1_ = s_Credit_Notes_0000ca87[9];
        DAT_0000f4e9_1._1_1_ = s_Credit_Notes_0000ca87[10];
        DAT_0000f4e9_1._2_1_ = s_Credit_Notes_0000ca87[0xb];
        DAT_0000f4e9_1._3_1_ = s_Credit_Notes_0000ca87[0xc];
        DAT_0000f4e9_1._4_1_ = s_Credit_Notes_0000ca87[0xd];
        DAT_0000f4e9_1._5_1_ = s_Credit_Notes_0000ca87[0xe];
        DAT_0000f4e9_1._6_1_ = s_Credit_Notes_0000ca87[0xf];
        DAT_0000f4f1 = s_Credit_Notes_0000ca87[0x10];
        DAT_0000f4f2 = s_Totals_0000ca99[0];
        DAT_0000f4f2_1._0_1_ = s_Totals_0000ca99[1];
        DAT_0000f4f2_1._1_1_ = s_Totals_0000ca99[2];
        DAT_0000f4f2_1._2_1_ = s_Totals_0000ca99[3];
        DAT_0000f4f2_1._3_1_ = s_Totals_0000ca99[4];
        DAT_0000f4f2_1._4_1_ = s_Totals_0000ca99[5];
        DAT_0000f4f2_1._5_1_ = s_Totals_0000ca99[6];
        DAT_0000f4f2_1._6_1_ = s_Totals_0000ca99[7];
        DAT_0000f4fa = s_Totals_0000ca99[8];
        DAT_0000f4fa_1._0_1_ = s_Totals_0000ca99[9];
        DAT_0000f4fa_1._1_1_ = s_Totals_0000ca99[10];
        DAT_0000f4fa_1._2_1_ = s_Totals_0000ca99[0xb];
        DAT_0000f4fa_1._3_1_ = s_Totals_0000ca99[0xc];
        DAT_0000f4fa_1._4_1_ = s_Totals_0000ca99[0xd];
        DAT_0000f4fa_1._5_1_ = s_Totals_0000ca99[0xe];
        DAT_0000f4fa_1._6_1_ = s_Totals_0000ca99[0xf];
        DAT_0000f502 = s_Totals_0000ca99[0x10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbee4;
        _memset(&_sl140__b_305,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbefa;
        _memset(&_sl140__b_306,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf12;
        _memcpy(&_sl140__b_328,"SL161 No data, nothing to do - exiting",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf28;
        _memset(&_sl140__b_330,0x20,0x3e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf44;
        _memcpy(&DAT_0000f5ae,"Day Book                                                      ",0x3e)
        ;
        DAT_0000f5ec = s_Page_0000cb11[0];
        DAT_0000f5ec_1._0_1_ = s_Page_0000cb11[1];
        DAT_0000f5ec_1._1_1_ = s_Page_0000cb11[2];
        DAT_0000f5ec_1._2_1_ = s_Page_0000cb11[3];
        DAT_0000f5f0 = s_Page_0000cb11[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf6f;
        _cob_move(&_cob_all_zero,&_sl140__f_334);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf85;
        _memset(&_sl140__b_335,0x20,0x3e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf9f;
        _memset(&DAT_0000f63e,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfb9;
        _memset(&DAT_0000f646,0x20,0x34);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfd3;
        _memset(&DAT_0000f67a,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfeb;
        _memcpy(&_sl140__b_340," Number   ---Date--- <------------Customer------------>           ",
                0x42);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc005;
        _memset(&DAT_0000f6d2,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc021;
        _memcpy(&DAT_0000f6da,"<---Net-->  <---Vat-->  <--Gross->                        ",0x3a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc034;
        _cob_move(&_cob_all_zero,&_sl140__f_345);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc047;
        _cob_move(&_cob_all_space,&_sl140__f_346);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc061;
        _memset(&DAT_0000f735,0x20,0x21);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc07b;
        _memset(&DAT_0000f756,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc095;
        _memset(&DAT_0000f759,0x20,0xb);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0af;
        _memset(&DAT_0000f764,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0c2;
        _cob_move(&_cob_all_zero,&_sl140__f_352);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0d5;
        _cob_move(&_cob_all_zero,&_sl140__f_353);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0e8;
        _cob_move(&_cob_all_zero,&_sl140__f_354);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0fe;
        _memset(&_sl140__b_355,0x20,0x11);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc111;
        _cob_move(&_cob_all_zero,&_sl140__f_357);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc124;
        _cob_move(&_cob_all_zero,&_sl140__f_358);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc137;
        _cob_move(&_cob_all_zero,&_sl140__f_359);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc14a;
        _cob_move(&_cob_all_zero,&_sl140__f_360);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc15d;
        _cob_move(&_cob_all_zero,&_sl140__f_361);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc170;
        _cob_move(&_cob_all_zero,&_sl140__f_362);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc183;
        _cob_move(&_cob_all_zero,&_sl140__f_363);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc199;
        _memset(&_sl140__b_364,0x20,0x17);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1b5;
        _memcpy(&DAT_0000f817,
                "Goods     Discount   Prompt Pay     Carriage          Net          Vat        Gross"
                ,0x53);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1c9;
        _cob_file_malloc(&_sl140__h_PRINT_FILE,0,0);
        *_sl140__h_PRINT_FILE = "print-file";
        _sl140__h_PRINT_FILE[1] = &_sl140__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc202;
        _memset(&_sl140__h_PRINT_FILE_status,0x30,2);
        _sl140__h_PRINT_FILE[2] = &_c_11;
        _sl140__h_PRINT_FILE[3] = &_sl140__f_18;
        _sl140__h_PRINT_FILE[4] = 0;
        _sl140__h_PRINT_FILE[10] = 0;
        _sl140__h_PRINT_FILE[0xb] = 0x84;
        _sl140__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_sl140__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_sl140__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl140__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl140__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl140__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl140__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl140__h_PRINT_FILE + 0xf) = 0;
        _sl140__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x925;
      _cob_decimal_alloc(2,&local_1338,&local_1340);
      *(int *)(_sl140__module + 0x60) = *(int *)(_sl140__module + 0x60) + 1;
      __sl140__last_b_367 = local_1310;
      __sl140__last_b_375 = local_1318;
      __sl140__last_b_678 = local_1320;
      __sl140__last_b_633 = local_1328;
      _DAT_0000e975 = *(undefined4 *)(local_1318 + 0xe3);
      uRam000000000000e979 = *(undefined4 *)(local_1318 + 0xe7);
      uRam000000000000e97d = *(undefined4 *)(local_1318 + 0xeb);
      uRam000000000000e981 = *(undefined4 *)(local_1318 + 0xef);
      _DAT_0000e985 = *(undefined4 *)(local_1318 + 0xf3);
      uRam000000000000e989 = *(undefined4 *)(local_1318 + 0xf7);
      uRam000000000000e98d = *(undefined4 *)(local_1318 + 0xfb);
      uRam000000000000e991 = *(undefined4 *)(local_1318 + 0xff);
      _DAT_0000e995 = *(undefined4 *)(local_1318 + 0x103);
      uRam000000000000e999 = *(undefined4 *)(local_1318 + 0x107);
      uRam000000000000e99d = *(undefined4 *)(local_1318 + 0x10b);
      uRam000000000000e9a1 = *(undefined4 *)(local_1318 + 0x10f);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9b1;
      _cob_move(&_sl140__f_19,&_sl140__f_331);
      _DAT_0000e6d0 = local_1318 + 0x1f;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9d6;
      _cob_move(&_sl140__f_395,&_sl140__f_336);
      __sl140__b_25 = *local_1320;
      DAT_0000e9e8 = *(undefined2 *)(local_1320 + 1);
      local_1370 = &local_1018;
      local_1010 = 0x14;
      local_1018 = (code *)&LAB_00000a28;
      _DAT_0000f52c = *local_1320;
      DAT_0000f534 = *(undefined2 *)(local_1320 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x420a;
      iVar6 = _cob_cmp_numdisp(local_1318 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1318 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x423a;
      iVar6 = _cob_cmp_numdisp(local_1318 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x4263;
        iVar6 = _cob_cmp_numdisp(local_1318 + 0x147,1,2,0);
        uVar3 = _DAT_0000f52c;
        if (iVar6 == 0) {
          uVar2 = DAT_0000f52c;
          _sl140__b_306 = DAT_0000f52c;
          uVar5 = DAT_0000f52f;
          _DAT_0000f52c = CONCAT62(DAT_0000f52c_2,uVar5);
          uVar4 = _DAT_0000f52c;
          _DAT_0000f531 = SUB83(uVar3,5);
          _DAT_0000f52c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0000f52c =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000c8b5._0_8_,4),*(undefined4 *)((long)local_1320 + 6));
          uVar3 = _DAT_0000f52c;
          DAT_0000f52c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000c8b5._0_8_,7);
          _DAT_0000f52c = (undefined5)uVar3;
          _DAT_0000f52c = CONCAT25(*(undefined2 *)((long)local_1320 + 3),_DAT_0000f52c);
          DAT_0000f534 = *(undefined2 *)local_1320;
        }
      }
      if (local_1010 == 0x14) {
        local_13a8 = local_1018;
      }
      else {
        local_38 = &_sl140__f_25;
        *(undefined4 *)(local_1330 + 0x7c) = 1;
        *(undefined4 *)(local_1330 + 0xac) = 0;
        if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1330 + 0x78) = 0;
        }
        bVar8 = true;
        if (_sl140__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_1330 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x43c3;
          _sl140__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x43d7;
        __sl140__b_2 = (*_sl140__call_maps04)(&_sl140__b_25);
        if (local_1010 == 0x18) {
          local_13a8 = local_1018;
        }
        else {
          while( true ) {
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_28 = &_sl140__f_633;
            local_20 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 4;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x44f2;
              _sl140__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x451e;
            __sl140__b_2 = (*_sl140__call_acas000)
                                     (local_1318,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x1d) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_252;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x464b;
              _sl140__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x467e;
            __sl140__b_2 = (*_sl140__call_acas004)
                                     (local_1318,&_sl140__b_174,&_sl140__b_50,local_1328,
                                      &_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x1e) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_257;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x47ab;
              _sl140__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x47e2;
            __sl140__b_2 = (*_sl140__call_acas005)
                                     (local_1318,0xf3d3,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x1f) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_258;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x490f;
              _sl140__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4946;
            __sl140__b_2 = (*_sl140__call_acas006)
                                     (local_1318,0xf3d4,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x20) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_259;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4a73;
              _sl140__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4aaa;
            __sl140__b_2 = (*_sl140__call_acas007)
                                     (local_1318,0xf3d5,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x21) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_260;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4bd7;
              _sl140__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4c0e;
            __sl140__b_2 = (*_sl140__call_acas008)
                                     (local_1318,0xf3d6,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x22) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_261;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4d3b;
              _sl140__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4d72;
            __sl140__b_2 = (*_sl140__call_acas010)
                                     (local_1318,0xf3d7,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x23) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_262;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4e98;
              _sl140__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4ecf;
            __sl140__b_2 = (*_sl140__call_acas011)
                                     (local_1318,0xf3d8,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x24) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_121;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4ffc;
              _sl140__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x502f;
            __sl140__b_2 = (*_sl140__call_acas012)
                                     (local_1318,&_sl140__b_121,&_sl140__b_50,local_1328,
                                      &_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x25) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_263;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x515c;
              _sl140__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5193;
            __sl140__b_2 = (*_sl140__call_acas013)
                                     (local_1318,0xf3d9,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x26) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_264;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x52c0;
              _sl140__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x52f7;
            __sl140__b_2 = (*_sl140__call_acas014)
                                     (local_1318,0xf3da,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x27) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_265;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5424;
              _sl140__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x545b;
            __sl140__b_2 = (*_sl140__call_acas015)
                                     (local_1318,0xf3db,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x28) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_252;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5588;
              _sl140__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x55bb;
            __sl140__b_2 = (*_sl140__call_acas016)
                                     (local_1318,&_sl140__b_174,&_sl140__b_50,local_1328,
                                      &_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x29) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_266;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x56e8;
              _sl140__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x571f;
            __sl140__b_2 = (*_sl140__call_acas017)
                                     (local_1318,0xf3dc,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x2a) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_269;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x584c;
              _sl140__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5883;
            __sl140__b_2 = (*_sl140__call_acas019)
                                     (local_1318,0xf3df,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x2b) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_267;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x59b0;
              _sl140__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x59e7;
            __sl140__b_2 = (*_sl140__call_acas022)
                                     (local_1318,0xf3dd,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x2c) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_266;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5b14;
              _sl140__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5b4b;
            __sl140__b_2 = (*_sl140__call_acas023)
                                     (local_1318,0xf3dc,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x2d) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_270;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5c78;
              _sl140__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5caf;
            __sl140__b_2 = (*_sl140__call_acas026)
                                     (local_1318,0xf3e0,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x2e) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_271;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5ddc;
              _sl140__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5e13;
            __sl140__b_2 = (*_sl140__call_acas029)
                                     (local_1318,0xf3e1,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x2f) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_270;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5f40;
              _sl140__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5f77;
            __sl140__b_2 = (*_sl140__call_acas030)
                                     (local_1318,0xf3e0,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x30) {
              local_13a8 = *local_1370;
              goto LAB_0000c49e;
            }
            DAT_0000ee33 = 0x31;
            _DAT_0000e6b8 = local_1318;
            local_38 = &_sl140__f_375;
            local_30 = &_sl140__f_268;
            local_28 = &_sl140__f_50;
            _DAT_0000e6e8 = local_1328;
            local_20 = &_sl140__f_633;
            local_18 = &_sl140__f_272;
            *(undefined4 *)(local_1330 + 0x7c) = 5;
            *(undefined4 *)(local_1330 + 0xac) = 0;
            if ((*(uint *)(local_1330 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1330 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl140__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1330 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x60a4;
              _sl140__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x60db;
            __sl140__b_2 = (*_sl140__call_acas032)
                                     (local_1318,0xf3de,&_sl140__b_50,local_1328,&_sl140__b_272);
            if (*(int *)(local_1370 + 1) == 0x31) break;
            _DAT_0000f1fe = 0x3130;
            DAT_0000f200 = 0x32;
            *(undefined4 *)(local_1370 + 3) = 0x1d;
            local_1370[2] = (code *)&LAB_0000614a;
            local_1370 = local_1370 + 2;
          }
          local_13a8 = *local_1370;
        }
      }
LAB_0000c49e:
                    /* WARNING: Could not recover jumptable at 0x0000c4a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_13a8)();
      return uVar7;
    }
    local_1304 = 0xffffffff;
  }
LAB_0000c470:
  if (*(long *)PTR____stack_chk_guard_0000d008 == local_10) {
    return (ulong)local_1304;
  }
LAB_0000c4a7:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000c4ac;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl140_module_init
// Address:  0000c4b0
// ========================================

void _sl140_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl140";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:52";
  *(char **)(param_1 + 0x20) = "sl140.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dad0;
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
// Address:  0000c61f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c61f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000e000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000c625
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c625. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000e008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000c62b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c62b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000e010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000c631
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c631. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000e018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000c637
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c637. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000e020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000c63d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c63d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000e028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000c643
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c643. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000e030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000c649
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c649. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000e038)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000c64f
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c64f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000e040)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000c655
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c655. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000e048)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000c65b
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c65b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000e050)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000c661
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c661. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000e058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000c667
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c667. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000e060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000c66d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c66d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000e068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000c673
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c673. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000e070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000c679
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c679. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000e078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000c67f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c67f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000e080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000c685
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c685. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000e088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000c68b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c68b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000e090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000c691
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c691. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000e098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000c697
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c697. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000e0a0)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0000c69d
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c69d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000e0a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000c6a3
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c6a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_0000e0b0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000c6a9
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c6a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000e0b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000c6af
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c6af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000e0c0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000c6b5
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c6b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000e0c8)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000c6bb
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c6bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000e0d0)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000c6c1
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c6c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000e0d8)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000c6c7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000c6c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000e0e0)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000c6cd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000c6cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000e0e8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000c6d3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000c6d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000e0f0)();
  return pvVar1;
}



// Summary: 35 functions decompiled, 0 failed
