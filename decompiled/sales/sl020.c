// Ghidra decompiled output for: sales_sl020.dylib
// Decompiled at: Mon Apr 06 14:13:39 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl020.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl020
// Address:  00000710
// ========================================

void _sl020(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl020_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl020_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl020_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,long param_5)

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
  code *local_1250;
  code **local_1238;
  undefined8 local_1230;
  undefined *local_1228;
  undefined *local_1220;
  undefined8 local_1218;
  undefined8 local_1210;
  long local_1208;
  long local_1200;
  undefined8 *local_11f8;
  long local_11f0;
  undefined8 local_11e8;
  int local_11dc;
  uint local_11d8;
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
  local_11dc = param_1;
  auVar9 = ____chkstk_darwin();
  local_11f0 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000f008;
  local_1210 = 0;
  local_1218 = 0;
  local_1200 = param_5;
  local_11f8 = param_4;
  local_11e8 = param_2;
  if (local_11dc < 0) {
    if (local_11dc == -10) {
      local_11d8 = 0;
    }
    else {
      if (local_11dc != -0x14) {
        if (_sl020__initialized == 0) {
          local_11d8 = 0;
          goto LAB_0000de63;
        }
        if ((_sl020__module != 0) && (*(int *)(_sl020__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000f008 != local_10) goto LAB_0000de9a;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xdc35;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl020__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xdc5c;
          _cob_close(_sl020__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc6c;
        _cob_file_free(&_sl020__h_PRINT_FILE,0);
        if (*(char *)((long)_sl020__h_WORK_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xdc93;
          _cob_close(_sl020__h_WORK_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdca6;
        _cob_file_free(&_sl020__h_WORK_FILE,&_sl020__k_WORK_FILE);
        _sl020__call_acas032 = (code *)0x0;
        _sl020__call_acas030 = (code *)0x0;
        _sl020__call_acas029 = (code *)0x0;
        _sl020__call_acas026 = (code *)0x0;
        _sl020__call_acas023 = (code *)0x0;
        _sl020__call_acas022 = (code *)0x0;
        _sl020__call_acas019 = (code *)0x0;
        _sl020__call_acas017 = (code *)0x0;
        _sl020__call_acas016 = (code *)0x0;
        _sl020__call_acas015 = (code *)0x0;
        _sl020__call_acas014 = (code *)0x0;
        _sl020__call_acas013 = (code *)0x0;
        _sl020__call_acas012 = (code *)0x0;
        _sl020__call_acas011 = (code *)0x0;
        _sl020__call_acas010 = (code *)0x0;
        _sl020__call_acas008 = (code *)0x0;
        _sl020__call_acas007 = (code *)0x0;
        _sl020__call_acas006 = (code *)0x0;
        _sl020__call_acas005 = (code *)0x0;
        _sl020__call_acas004 = (code *)0x0;
        _sl020__call_acas000 = (code *)0x0;
        _sl020__call_maps04 = 0;
        _sl020__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xddae;
        _cob_module_free(&_sl020__module);
        _sl020__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xddc4;
      _cob_decimal_clear(_dc_7);
      _dc_7 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdddb;
      _cob_decimal_clear(_dc_6);
      _dc_6 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xddf2;
      _cob_decimal_clear(_dc_5);
      _dc_5 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xde09;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xde20;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xde37;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xde4e;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_11d8 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_sl020__module,&local_1208,0,local_11dc,0);
    if (iVar6 == 0) {
      *(undefined ***)(_sl020__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000c589;
      if (_sl020__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5b6;
        _sl020_module_init(_sl020__module);
        *(undefined8 *)(_sl020__module + 0x38) = 0;
        *(undefined **)(_sl020__module + 0x40) = &_sl020__f_956;
        *(undefined8 *)(_sl020__module + 0x48) = 0;
        *(undefined8 *)(_sl020__module + 0x98) = 0;
        *(undefined8 *)(_sl020__module + 0xa0) = 0;
        *(undefined8 *)(_sl020__module + 0xa8) = 0;
        *(undefined8 *)(_sl020__module + 0xb0) = 0;
        *(undefined8 *)(_sl020__module + 0xc0) = 0;
        *(undefined8 *)(_sl020__module + 0xb8) = 0;
        *(undefined8 *)(_sl020__module + 200) = 0;
        *(undefined8 *)(_sl020__module + 0xd0) = 0;
        *(undefined8 *)(_sl020__module + 0xd8) = 0;
        *(undefined8 *)(_sl020__module + 0xe0) = 0;
        *(undefined8 *)(_sl020__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6b8;
        _cob_set_cancel(_sl020__module);
        _sl020__b_2 = 0;
        _sl020__b_25._0_1_ = s_SL020__3_02_15__0000e7e8[0];
        _sl020__b_25._1_1_ = s_SL020__3_02_15__0000e7e8[1];
        _sl020__b_25._2_1_ = s_SL020__3_02_15__0000e7e8[2];
        _sl020__b_25._3_1_ = s_SL020__3_02_15__0000e7e8[3];
        _sl020__b_25._4_1_ = s_SL020__3_02_15__0000e7e8[4];
        _sl020__b_25._5_1_ = s_SL020__3_02_15__0000e7e8[5];
        _sl020__b_25._6_1_ = s_SL020__3_02_15__0000e7e8[6];
        _sl020__b_25._7_1_ = s_SL020__3_02_15__0000e7e8[7];
        DAT_00010fc8._0_1_ = s_SL020__3_02_15__0000e7e8[8];
        DAT_00010fc8._1_1_ = s_SL020__3_02_15__0000e7e8[9];
        DAT_00010fc8._2_1_ = s_SL020__3_02_15__0000e7e8[10];
        DAT_00010fc8._3_1_ = s_SL020__3_02_15__0000e7e8[0xb];
        DAT_00010fcc._0_1_ = s_SL020__3_02_15__0000e7e8[0xc];
        DAT_00010fcc._1_1_ = s_SL020__3_02_15__0000e7e8[0xd];
        DAT_00010fce = s_SL020__3_02_15__0000e7e8[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc70e;
        _memcpy(&_sl020__b_26,
                "lpr -r -o \'orientation-requested=3 page-left=36 page-top=24 page-right=24 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc72a;
        _memcpy(&DAT_00011045,"Smart_Tank_7300                                 ",0x30);
        DAT_00011075 = s_prt_1_0000e89f[0];
        DAT_00011075_1._0_1_ = s_prt_1_0000e89f[1];
        DAT_00011075_1._1_1_ = s_prt_1_0000e89f[2];
        DAT_00011075_1._2_1_ = s_prt_1_0000e89f[3];
        DAT_00011075_1._3_1_ = s_prt_1_0000e89f[4];
        DAT_00011075_1._4_1_ = s_prt_1_0000e89f[5];
        DAT_00011075_1._5_1_ = s_prt_1_0000e89f[6];
        DAT_00011075_1._6_1_ = s_prt_1_0000e89f[7];
        DAT_0001107d = s_prt_1_0000e89f[8];
        DAT_0001107d_1._0_1_ = s_prt_1_0000e89f[9];
        DAT_0001107d_1._1_1_ = s_prt_1_0000e89f[10];
        DAT_0001107d_1._2_1_ = s_prt_1_0000e89f[0xb];
        DAT_0001107d_1._3_1_ = s_prt_1_0000e89f[0xc];
        DAT_0001107d_1._4_1_ = s_prt_1_0000e89f[0xd];
        DAT_0001107d_1._5_1_ = s_prt_1_0000e89f[0xe];
        DAT_0001107d_1._6_1_ = s_prt_1_0000e89f[0xf];
        DAT_00011085 = s_prt_1_0000e89f[0x10];
        DAT_00011085_1._0_1_ = s_prt_1_0000e89f[0x11];
        DAT_00011085_1._1_1_ = s_prt_1_0000e89f[0x12];
        DAT_00011085_1._2_1_ = s_prt_1_0000e89f[0x13];
        DAT_00011085_1._3_1_ = s_prt_1_0000e89f[0x14];
        DAT_00011085_1._4_1_ = s_prt_1_0000e89f[0x15];
        DAT_00011085_1._5_1_ = s_prt_1_0000e89f[0x16];
        DAT_00011085_1._6_1_ = s_prt_1_0000e89f[0x17];
        _sl020__b_30 = s_prt_1_0000e89f[0];
        _sl020__b_30_1._0_1_ = s_prt_1_0000e89f[1];
        _sl020__b_30_1._1_1_ = s_prt_1_0000e89f[2];
        _sl020__b_30_1._2_1_ = s_prt_1_0000e89f[3];
        _sl020__b_30_1._3_1_ = s_prt_1_0000e89f[4];
        _sl020__b_30_1._4_1_ = s_prt_1_0000e89f[5];
        _sl020__b_30_1._5_1_ = s_prt_1_0000e89f[6];
        _sl020__b_30_1._6_1_ = s_prt_1_0000e89f[7];
        DAT_00011098 = s_prt_1_0000e89f[8];
        DAT_00011098_1._0_1_ = s_prt_1_0000e89f[9];
        DAT_00011098_1._1_1_ = s_prt_1_0000e89f[10];
        DAT_00011098_1._2_1_ = s_prt_1_0000e89f[0xb];
        DAT_00011098_1._3_1_ = s_prt_1_0000e89f[0xc];
        DAT_00011098_1._4_1_ = s_prt_1_0000e89f[0xd];
        DAT_00011098_1._5_1_ = s_prt_1_0000e89f[0xe];
        DAT_00011098_1._6_1_ = s_prt_1_0000e89f[0xf];
        DAT_000110a0 = s_prt_1_0000e89f[0x10];
        DAT_000110a0_1._0_1_ = s_prt_1_0000e89f[0x11];
        DAT_000110a0_1._1_1_ = s_prt_1_0000e89f[0x12];
        DAT_000110a0_1._2_1_ = s_prt_1_0000e89f[0x13];
        DAT_000110a0_1._3_1_ = s_prt_1_0000e89f[0x14];
        DAT_000110a0_1._4_1_ = s_prt_1_0000e89f[0x15];
        DAT_000110a0_1._5_1_ = s_prt_1_0000e89f[0x16];
        DAT_000110a0_1._6_1_ = s_prt_1_0000e89f[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc794;
        _memset(&_sl020__b_31,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7ab;
        _memset(&DAT_000110ba,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7c1;
        _memset(&_sl020__b_56,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7d8;
        _memset(&DAT_000110c3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7f2;
        _memset(&DAT_000110c7,0x30,2);
        DAT_000110c9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc813;
        _memset(&DAT_000110ca,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc82d;
        _memset(&DAT_000110d2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc84a;
        _memset(&DAT_000112df,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc867;
        _memset(&DAT_000114ec,0x20,0x16);
        DAT_00011502 = 0x20;
        DAT_00011503 = 0x30;
        DAT_00011504 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc899;
        _memset(&DAT_00011505,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8b6;
        _memset(&DAT_00011508,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8d3;
        _memset(&DAT_0001150d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8f0;
        _memset(&DAT_0001170d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc90d;
        _memset(&DAT_00011712,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc92a;
        _memset(&DAT_00011752,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc947;
        _memset(&DAT_00011839,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc964;
        _memset(&DAT_0001183b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc981;
        _memset(&DAT_00011842,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc99e;
        _memset(&DAT_0001184e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9bb;
        _memset(&DAT_0001185a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9d8;
        _memset(&DAT_00011866,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9f5;
        _memset(&DAT_00011886,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca12;
        _memset(&DAT_000118c6,0x20,5);
        DAT_000118cb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca36;
        _memset(&DAT_000118cc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca4c;
        _memset(&_sl020__b_127,0x20,0x76);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca62;
        _memset(&_sl020__b_170,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca7f;
        _memset(&DAT_00011a21,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca9c;
        _memset(&DAT_00011a29,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcab9;
        _memset(&DAT_00011a2c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcad3;
        _memset(&DAT_00011a2e,0,0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcadf;
        _cob_set_packed_zero(&_sl020__f_209);
        local_1230 = 6;
        local_1228 = &DAT_00011a5e;
        local_1220 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb18;
        _cob_set_packed_zero(&local_1230);
        local_1230 = 6;
        local_1228 = &DAT_00011a64;
        local_1220 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb51;
        _cob_set_packed_zero(&local_1230);
        local_1230 = 6;
        local_1228 = &DAT_00011a6a;
        local_1220 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb8a;
        _cob_set_packed_zero(&local_1230);
        local_1230 = 6;
        local_1228 = &DAT_00011a70;
        local_1220 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbc3;
        _cob_set_packed_zero(&local_1230);
        local_1230 = 6;
        local_1228 = &DAT_00011a76;
        local_1220 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbfc;
        _cob_set_packed_zero(&local_1230);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc08;
        _cob_set_packed_zero(&_sl020__f_218);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc25;
        _memset(&DAT_00011a82,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc42;
        _memset(&DAT_00011a86,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc58;
        _memset(&_sl020__b_223,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc72;
        _memset(&DAT_00011a9a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc89;
        _memset(&DAT_00011aa1,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcca3;
        _memset(&DAT_00011aa5,0x20,10);
        DAT_00011aaf = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xccc4;
        _memset(&DAT_00011ab0,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xccda;
        _memset(&_sl020__b_302,0x20,0x11);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xccf0;
        _memset(&_sl020__b_320,0x30,0x10);
        _sl020__b_329 = 0;
        DAT_00011b51 = 0;
        DAT_00011b52 = 0;
        DAT_00011b53 = 0;
        _DAT_00011b54 = 0;
        _DAT_00011b58 = 0;
        _DAT_00011b5c = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd3d;
        _cob_move(&_cob_all_zero,&_sl020__f_338);
        _DAT_00011b68 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd53;
        _cob_set_packed_zero(&_sl020__f_340);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd5f;
        _cob_set_packed_zero(&_sl020__f_341);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd79;
        _memset(&DAT_00011b78,0x20,7);
        DAT_00011b7f = 0x4e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd9a;
        _memset(&DAT_00011b80,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcdb4;
        _memset(&DAT_00011b88,0x20,0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcdce;
        _memset(&DAT_00011bac,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcde8;
        _memset(&DAT_00011bc0,0x30,3);
        DAT_00011bc3 = 0;
        DAT_00011bc4 = 0;
        DAT_00011bc5 = 0;
        DAT_00011bc6 = 0;
        DAT_00011bc7 = 0;
        DAT_00011bc8 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce28;
        _memset(&_sl020__b_354,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce3e;
        _memset(&_sl020__b_507,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce54;
        _memset(&_sl020__b_508,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce6c;
        _memcpy(&_sl020__b_530,"SL111 Error On Writing Work File. Hit Return To Abort",0x35);
        DAT_00011c45 = s_SL112_Can_t_open_file_0000e8ee[0];
        DAT_00011c45_1._0_1_ = s_SL112_Can_t_open_file_0000e8ee[1];
        DAT_00011c45_1._1_1_ = s_SL112_Can_t_open_file_0000e8ee[2];
        DAT_00011c45_1._2_1_ = s_SL112_Can_t_open_file_0000e8ee[3];
        DAT_00011c45_1._3_1_ = s_SL112_Can_t_open_file_0000e8ee[4];
        DAT_00011c45_1._4_1_ = s_SL112_Can_t_open_file_0000e8ee[5];
        DAT_00011c45_1._5_1_ = s_SL112_Can_t_open_file_0000e8ee[6];
        DAT_00011c45_1._6_1_ = s_SL112_Can_t_open_file_0000e8ee[7];
        DAT_00011c4d = s_SL112_Can_t_open_file_0000e8ee[8];
        DAT_00011c4d_1._0_1_ = s_SL112_Can_t_open_file_0000e8ee[9];
        DAT_00011c4d_1._1_1_ = s_SL112_Can_t_open_file_0000e8ee[10];
        DAT_00011c4d_1._2_1_ = s_SL112_Can_t_open_file_0000e8ee[0xb];
        DAT_00011c4d_1._3_1_ = s_SL112_Can_t_open_file_0000e8ee[0xc];
        DAT_00011c4d_1._4_1_ = s_SL112_Can_t_open_file_0000e8ee[0xd];
        DAT_00011c4d_1._5_1_ = s_SL112_Can_t_open_file_0000e8ee[0xe];
        DAT_00011c4d_1._6_1_ = s_SL112_Can_t_open_file_0000e8ee[0xf];
        DAT_00011c55 = s_SL112_Can_t_open_file_0000e8ee[0x10];
        DAT_00011c55_1._0_1_ = s_SL112_Can_t_open_file_0000e8ee[0x11];
        DAT_00011c55_1._1_1_ = s_SL112_Can_t_open_file_0000e8ee[0x12];
        DAT_00011c55_1._2_1_ = s_SL112_Can_t_open_file_0000e8ee[0x13];
        DAT_00011c59 = s_SL112_Can_t_open_file_0000e8ee[0x14];
        DAT_00011c5a = s_SL113_Can_t_find_it_0000e904[0];
        DAT_00011c5a_1._0_1_ = s_SL113_Can_t_find_it_0000e904[1];
        DAT_00011c5a_1._1_1_ = s_SL113_Can_t_find_it_0000e904[2];
        DAT_00011c5a_1._2_1_ = s_SL113_Can_t_find_it_0000e904[3];
        DAT_00011c5a_1._3_1_ = s_SL113_Can_t_find_it_0000e904[4];
        DAT_00011c5a_1._4_1_ = s_SL113_Can_t_find_it_0000e904[5];
        DAT_00011c5a_1._5_1_ = s_SL113_Can_t_find_it_0000e904[6];
        DAT_00011c5a_1._6_1_ = s_SL113_Can_t_find_it_0000e904[7];
        DAT_00011c62 = s_SL113_Can_t_find_it_0000e904[8];
        DAT_00011c62_1._0_1_ = s_SL113_Can_t_find_it_0000e904[9];
        DAT_00011c62_1._1_1_ = s_SL113_Can_t_find_it_0000e904[10];
        DAT_00011c62_1._2_1_ = s_SL113_Can_t_find_it_0000e904[0xb];
        DAT_00011c62_1._3_1_ = s_SL113_Can_t_find_it_0000e904[0xc];
        DAT_00011c62_1._4_1_ = s_SL113_Can_t_find_it_0000e904[0xd];
        DAT_00011c62_1._5_1_ = s_SL113_Can_t_find_it_0000e904[0xe];
        DAT_00011c62_1._6_1_ = s_SL113_Can_t_find_it_0000e904[0xf];
        DAT_00011c6a = s_SL113_Can_t_find_it_0000e904[0x10];
        DAT_00011c6a_1 = s_SL113_Can_t_find_it_0000e904[0x11];
        DAT_00011c6c = s_SL113_Can_t_find_it_0000e904[0x12];
        DAT_00011c6d = s_SL114_Record_not_found_0000e918[0];
        DAT_00011c6d_1._0_1_ = s_SL114_Record_not_found_0000e918[1];
        DAT_00011c6d_1._1_1_ = s_SL114_Record_not_found_0000e918[2];
        DAT_00011c6d_1._2_1_ = s_SL114_Record_not_found_0000e918[3];
        DAT_00011c6d_1._3_1_ = s_SL114_Record_not_found_0000e918[4];
        DAT_00011c6d_1._4_1_ = s_SL114_Record_not_found_0000e918[5];
        DAT_00011c6d_1._5_1_ = s_SL114_Record_not_found_0000e918[6];
        DAT_00011c6d_1._6_1_ = s_SL114_Record_not_found_0000e918[7];
        DAT_00011c75 = s_SL114_Record_not_found_0000e918[8];
        DAT_00011c75_1._0_1_ = s_SL114_Record_not_found_0000e918[9];
        DAT_00011c75_1._1_1_ = s_SL114_Record_not_found_0000e918[10];
        DAT_00011c75_1._2_1_ = s_SL114_Record_not_found_0000e918[0xb];
        DAT_00011c75_1._3_1_ = s_SL114_Record_not_found_0000e918[0xc];
        DAT_00011c75_1._4_1_ = s_SL114_Record_not_found_0000e918[0xd];
        DAT_00011c75_1._5_1_ = s_SL114_Record_not_found_0000e918[0xe];
        DAT_00011c75_1._6_1_ = s_SL114_Record_not_found_0000e918[0xf];
        DAT_00011c7d = s_SL114_Record_not_found_0000e918[0x10];
        DAT_00011c7d_1._0_1_ = s_SL114_Record_not_found_0000e918[0x11];
        DAT_00011c7d_1._1_1_ = s_SL114_Record_not_found_0000e918[0x12];
        DAT_00011c7d_1._2_1_ = s_SL114_Record_not_found_0000e918[0x13];
        DAT_00011c81 = s_SL114_Record_not_found_0000e918[0x14];
        DAT_00011c81_1 = s_SL114_Record_not_found_0000e918[0x15];
        DAT_00011c83 = s_SL115_Error_On_Rewrite_0000e92f[0];
        DAT_00011c83_1._0_1_ = s_SL115_Error_On_Rewrite_0000e92f[1];
        DAT_00011c83_1._1_1_ = s_SL115_Error_On_Rewrite_0000e92f[2];
        DAT_00011c83_1._2_1_ = s_SL115_Error_On_Rewrite_0000e92f[3];
        DAT_00011c83_1._3_1_ = s_SL115_Error_On_Rewrite_0000e92f[4];
        DAT_00011c83_1._4_1_ = s_SL115_Error_On_Rewrite_0000e92f[5];
        DAT_00011c83_1._5_1_ = s_SL115_Error_On_Rewrite_0000e92f[6];
        DAT_00011c83_1._6_1_ = s_SL115_Error_On_Rewrite_0000e92f[7];
        DAT_00011c8b = s_SL115_Error_On_Rewrite_0000e92f[8];
        DAT_00011c8b_1._0_1_ = s_SL115_Error_On_Rewrite_0000e92f[9];
        DAT_00011c8b_1._1_1_ = s_SL115_Error_On_Rewrite_0000e92f[10];
        DAT_00011c8b_1._2_1_ = s_SL115_Error_On_Rewrite_0000e92f[0xb];
        DAT_00011c8b_1._3_1_ = s_SL115_Error_On_Rewrite_0000e92f[0xc];
        DAT_00011c8b_1._4_1_ = s_SL115_Error_On_Rewrite_0000e92f[0xd];
        DAT_00011c8b_1._5_1_ = s_SL115_Error_On_Rewrite_0000e92f[0xe];
        DAT_00011c8b_1._6_1_ = s_SL115_Error_On_Rewrite_0000e92f[0xf];
        DAT_00011c93 = s_SL115_Error_On_Rewrite_0000e92f[0x10];
        DAT_00011c93_1._0_1_ = s_SL115_Error_On_Rewrite_0000e92f[0x11];
        DAT_00011c93_1._1_1_ = s_SL115_Error_On_Rewrite_0000e92f[0x12];
        DAT_00011c93_1._2_1_ = s_SL115_Error_On_Rewrite_0000e92f[0x13];
        DAT_00011c97 = s_SL115_Error_On_Rewrite_0000e92f[0x14];
        DAT_00011c97_1 = s_SL115_Error_On_Rewrite_0000e92f[0x15];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf61;
        _memcpy(&DAT_00011c99,"SL116 Note: and hit return to continue",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf80;
        _memcpy(&DAT_00011cbf,"SL117 No Work File Created..No Data",0x23);
        DAT_00011ce2 = s_SL118_Work_file_Created_0000e991[0];
        DAT_00011ce2_1._0_1_ = s_SL118_Work_file_Created_0000e991[1];
        DAT_00011ce2_1._1_1_ = s_SL118_Work_file_Created_0000e991[2];
        DAT_00011ce2_1._2_1_ = s_SL118_Work_file_Created_0000e991[3];
        DAT_00011ce2_1._3_1_ = s_SL118_Work_file_Created_0000e991[4];
        DAT_00011ce2_1._4_1_ = s_SL118_Work_file_Created_0000e991[5];
        DAT_00011ce2_1._5_1_ = s_SL118_Work_file_Created_0000e991[6];
        DAT_00011ce2_1._6_1_ = s_SL118_Work_file_Created_0000e991[7];
        DAT_00011cea = s_SL118_Work_file_Created_0000e991[8];
        DAT_00011cea_1._0_1_ = s_SL118_Work_file_Created_0000e991[9];
        DAT_00011cea_1._1_1_ = s_SL118_Work_file_Created_0000e991[10];
        DAT_00011cea_1._2_1_ = s_SL118_Work_file_Created_0000e991[0xb];
        DAT_00011cea_1._3_1_ = s_SL118_Work_file_Created_0000e991[0xc];
        DAT_00011cea_1._4_1_ = s_SL118_Work_file_Created_0000e991[0xd];
        DAT_00011cea_1._5_1_ = s_SL118_Work_file_Created_0000e991[0xe];
        DAT_00011cea_1._6_1_ = s_SL118_Work_file_Created_0000e991[0xf];
        DAT_00011cf2 = s_SL118_Work_file_Created_0000e991[0x10];
        DAT_00011cf2_1._0_1_ = s_SL118_Work_file_Created_0000e991[0x11];
        DAT_00011cf2_1._1_1_ = s_SL118_Work_file_Created_0000e991[0x12];
        DAT_00011cf2_1._2_1_ = s_SL118_Work_file_Created_0000e991[0x13];
        DAT_00011cf6 = s_SL118_Work_file_Created_0000e991[0x14];
        DAT_00011cf6_1 = s_SL118_Work_file_Created_0000e991[0x15];
        DAT_00011cf8 = s_SL118_Work_file_Created_0000e991[0x16];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcfe1;
        _memcpy(&DAT_00011cf9,"SL119 Sales Transactions Not Posted",0x23);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcff7;
        _memset(&_sl020__b_540,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd003;
        _cob_set_packed_zero(&_sl020__f_542);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd00f;
        _cob_set_packed_zero(&_sl020__f_543);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd01b;
        _cob_set_packed_zero(&_sl020__f_544);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd027;
        _cob_set_packed_zero(&_sl020__f_545);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd033;
        _cob_set_packed_zero(&_sl020__f_546);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd049;
        _memset(&_sl020__b_547,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd063;
        _memset(&DAT_00011d5f,0x20,0xf);
        DAT_00011d6e = s_Sales_Ledger_Enquiry_0000e9cd[0];
        DAT_00011d6e_1._0_1_ = s_Sales_Ledger_Enquiry_0000e9cd[1];
        DAT_00011d6e_1._1_1_ = s_Sales_Ledger_Enquiry_0000e9cd[2];
        DAT_00011d6e_1._2_1_ = s_Sales_Ledger_Enquiry_0000e9cd[3];
        DAT_00011d6e_1._3_1_ = s_Sales_Ledger_Enquiry_0000e9cd[4];
        DAT_00011d6e_1._4_1_ = s_Sales_Ledger_Enquiry_0000e9cd[5];
        DAT_00011d6e_1._5_1_ = s_Sales_Ledger_Enquiry_0000e9cd[6];
        DAT_00011d6e_1._6_1_ = s_Sales_Ledger_Enquiry_0000e9cd[7];
        DAT_00011d76 = s_Sales_Ledger_Enquiry_0000e9cd[8];
        DAT_00011d76_1._0_1_ = s_Sales_Ledger_Enquiry_0000e9cd[9];
        DAT_00011d76_1._1_1_ = s_Sales_Ledger_Enquiry_0000e9cd[10];
        DAT_00011d76_1._2_1_ = s_Sales_Ledger_Enquiry_0000e9cd[0xb];
        DAT_00011d76_1._3_1_ = s_Sales_Ledger_Enquiry_0000e9cd[0xc];
        DAT_00011d76_1._4_1_ = s_Sales_Ledger_Enquiry_0000e9cd[0xd];
        DAT_00011d76_1._5_1_ = s_Sales_Ledger_Enquiry_0000e9cd[0xe];
        DAT_00011d76_1._6_1_ = s_Sales_Ledger_Enquiry_0000e9cd[0xf];
        DAT_00011d7e = s_Sales_Ledger_Enquiry_0000e9cd[0x10];
        DAT_00011d7e_1._0_1_ = s_Sales_Ledger_Enquiry_0000e9cd[0x11];
        DAT_00011d7e_1._1_1_ = s_Sales_Ledger_Enquiry_0000e9cd[0x12];
        DAT_00011d7e_1._2_1_ = s_Sales_Ledger_Enquiry_0000e9cd[0x13];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0a5;
        _memset(&DAT_00011d82,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0bf;
        _memset(&DAT_00011d96,0x20,10);
        _sl020__b_553 = s_Customer__0000e9e2[0];
        _sl020__b_553_1._0_1_ = s_Customer__0000e9e2[1];
        _sl020__b_553_1._1_1_ = s_Customer__0000e9e2[2];
        _sl020__b_553_1._2_1_ = s_Customer__0000e9e2[3];
        _sl020__b_553_1._3_1_ = s_Customer__0000e9e2[4];
        _sl020__b_553_1._4_1_ = s_Customer__0000e9e2[5];
        _sl020__b_553_1._5_1_ = s_Customer__0000e9e2[6];
        _sl020__b_553_1._6_1_ = s_Customer__0000e9e2[7];
        DAT_00011da8 = s_Customer__0000e9e2[8];
        DAT_00011da8_1 = s_Customer__0000e9e2[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0f5;
        _memset(&DAT_00011daa,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd10f;
        _memset(&DAT_00011dc8,0x2a,0x28);
        _sl020__b_559 = s_Address___0000e9ed[0];
        _sl020__b_559_1._0_1_ = s_Address___0000e9ed[1];
        _sl020__b_559_1._1_1_ = s_Address___0000e9ed[2];
        _sl020__b_559_1._2_1_ = s_Address___0000e9ed[3];
        _sl020__b_559_1._3_1_ = s_Address___0000e9ed[4];
        _sl020__b_559_1._4_1_ = s_Address___0000e9ed[5];
        _sl020__b_559_1._5_1_ = s_Address___0000e9ed[6];
        _sl020__b_559_1._6_1_ = s_Address___0000e9ed[7];
        DAT_00011df8 = s_Address___0000e9ed[8];
        DAT_00011df8_1 = s_Address___0000e9ed[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd145;
        _memset(&DAT_00011dfa,0x20,0x1e);
        DAT_00011e18 = s___A_C_Nos_0000e9f8[0];
        DAT_00011e18_1._0_1_ = s___A_C_Nos_0000e9f8[1];
        DAT_00011e18_1._1_1_ = s___A_C_Nos_0000e9f8[2];
        DAT_00011e18_1._2_1_ = s___A_C_Nos_0000e9f8[3];
        DAT_00011e18_1._3_1_ = s___A_C_Nos_0000e9f8[4];
        DAT_00011e18_1._4_1_ = s___A_C_Nos_0000e9f8[5];
        DAT_00011e18_1._5_1_ = s___A_C_Nos_0000e9f8[6];
        DAT_00011e18_1._6_1_ = s___A_C_Nos_0000e9f8[7];
        DAT_00011e20 = s___A_C_Nos_0000e9f8[8];
        DAT_00011e20_1 = s___A_C_Nos_0000e9f8[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd17b;
        _memset(&DAT_00011e22,0x20,8);
        DAT_00011e2a = s__Balance_0000ea03[0];
        DAT_00011e2a_1._0_1_ = s__Balance_0000ea03[1];
        DAT_00011e2a_1._1_1_ = s__Balance_0000ea03[2];
        DAT_00011e2a_1._2_1_ = s__Balance_0000ea03[3];
        DAT_00011e2a_1._3_1_ = s__Balance_0000ea03[4];
        DAT_00011e2a_1._4_1_ = s__Balance_0000ea03[5];
        DAT_00011e2a_1._5_1_ = s__Balance_0000ea03[6];
        DAT_00011e2a_1._6_1_ = s__Balance_0000ea03[7];
        DAT_00011e32 = s__Balance_0000ea03[8];
        DAT_00011e32_1 = s__Balance_0000ea03[9];
        DAT_00011e34 = s__Balance_0000ea03[10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1b6;
        _cob_move(&_cob_all_zero,&_sl020__f_567);
        DAT_00011e3f = 0x2a;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1d3;
        _memset(&_sl020__b_569,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1ed;
        _memset(&DAT_00011e4a,0x20,0x1e);
        DAT_00011e68 = s___YTD_0000ea0f[0];
        DAT_00011e68_1._0_1_ = s___YTD_0000ea0f[1];
        DAT_00011e68_1._1_1_ = s___YTD_0000ea0f[2];
        DAT_00011e68_1._2_1_ = s___YTD_0000ea0f[3];
        DAT_00011e68_1._3_1_ = s___YTD_0000ea0f[4];
        DAT_00011e68_1._4_1_ = s___YTD_0000ea0f[5];
        DAT_00011e68_1._5_1_ = s___YTD_0000ea0f[6];
        DAT_00011e68_1._6_1_ = s___YTD_0000ea0f[7];
        DAT_00011e70 = s___YTD_0000ea0f[8];
        DAT_00011e70_1 = s___YTD_0000ea0f[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd21c;
        _cob_move(&_cob_all_zero,&_sl020__f_575);
        DAT_00011e7a = s__Unapplied_0000ea1a[0];
        DAT_00011e7a_1._0_1_ = s__Unapplied_0000ea1a[1];
        DAT_00011e7a_1._1_1_ = s__Unapplied_0000ea1a[2];
        DAT_00011e7a_1._2_1_ = s__Unapplied_0000ea1a[3];
        DAT_00011e7a_1._3_1_ = s__Unapplied_0000ea1a[4];
        DAT_00011e7a_1._4_1_ = s__Unapplied_0000ea1a[5];
        DAT_00011e7a_1._5_1_ = s__Unapplied_0000ea1a[6];
        DAT_00011e7a_1._6_1_ = s__Unapplied_0000ea1a[7];
        DAT_00011e82 = s__Unapplied_0000ea1a[8];
        DAT_00011e82_1 = s__Unapplied_0000ea1a[9];
        DAT_00011e84 = s__Unapplied_0000ea1a[10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd257;
        _cob_move(&_cob_all_zero,&_sl020__f_577);
        DAT_00011e8f = 0x2a;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd274;
        _memset(&_sl020__b_579,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd28e;
        _memset(&DAT_00011e9a,0x20,0x1e);
        DAT_00011eb8 = s___Credit_0000ea26[0];
        DAT_00011eb8_1._0_1_ = s___Credit_0000ea26[1];
        DAT_00011eb8_1._1_1_ = s___Credit_0000ea26[2];
        DAT_00011eb8_1._2_1_ = s___Credit_0000ea26[3];
        DAT_00011eb8_1._3_1_ = s___Credit_0000ea26[4];
        DAT_00011eb8_1._4_1_ = s___Credit_0000ea26[5];
        DAT_00011eb8_1._5_1_ = s___Credit_0000ea26[6];
        DAT_00011eb8_1._6_1_ = s___Credit_0000ea26[7];
        DAT_00011ec0 = s___Credit_0000ea26[8];
        DAT_00011ec0_1 = s___Credit_0000ea26[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd2bd;
        _cob_move(&_cob_all_zero,&_sl020__f_585);
        DAT_00011eca = s__Unposted_0000ea31[0];
        DAT_00011eca_1._0_1_ = s__Unposted_0000ea31[1];
        DAT_00011eca_1._1_1_ = s__Unposted_0000ea31[2];
        DAT_00011eca_1._2_1_ = s__Unposted_0000ea31[3];
        DAT_00011eca_1._3_1_ = s__Unposted_0000ea31[4];
        DAT_00011eca_1._4_1_ = s__Unposted_0000ea31[5];
        DAT_00011eca_1._5_1_ = s__Unposted_0000ea31[6];
        DAT_00011eca_1._6_1_ = s__Unposted_0000ea31[7];
        DAT_00011ed2 = s__Unposted_0000ea31[8];
        DAT_00011ed2_1 = s__Unposted_0000ea31[9];
        DAT_00011ed4 = s__Unposted_0000ea31[10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd2f8;
        _cob_move(&_cob_all_zero,&_sl020__f_587);
        DAT_00011edf = 0x2a;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd315;
        _memset(&_sl020__b_589,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd32f;
        _memset(&DAT_00011eea,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd349;
        _memset(&DAT_00011f08,0x2a,0x28);
        _sl020__b_595 = 0x20;
        DAT_00011f31 = s_Number_0000ea3d[0];
        DAT_00011f31_1._0_1_ = s_Number_0000ea3d[1];
        DAT_00011f31_1._1_1_ = s_Number_0000ea3d[2];
        DAT_00011f31_1._2_1_ = s_Number_0000ea3d[3];
        DAT_00011f35 = s_Number_0000ea3d[4];
        DAT_00011f35_1 = s_Number_0000ea3d[5];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd384;
        _memset(&DAT_00011f37,0x20,6);
        DAT_00011f3d = s_Date_0000ea44[0];
        DAT_00011f3d_1._0_1_ = s_Date_0000ea44[1];
        DAT_00011f3d_1._1_1_ = s_Date_0000ea44[2];
        DAT_00011f3d_1._2_1_ = s_Date_0000ea44[3];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd3aa;
        _memset(&DAT_00011f41,0x20,6);
        DAT_00011f47 = s_Description_0000ea49[0];
        DAT_00011f47_1._0_1_ = s_Description_0000ea49[1];
        DAT_00011f47_1._1_1_ = s_Description_0000ea49[2];
        DAT_00011f47_1._2_1_ = s_Description_0000ea49[3];
        DAT_00011f47_1._3_1_ = s_Description_0000ea49[4];
        DAT_00011f47_1._4_1_ = s_Description_0000ea49[5];
        DAT_00011f47_1._5_1_ = s_Description_0000ea49[6];
        DAT_00011f47_1._6_1_ = s_Description_0000ea49[7];
        DAT_00011f4f = s_Description_0000ea49[8];
        DAT_00011f4f_1 = s_Description_0000ea49[9];
        DAT_00011f51 = s_Description_0000ea49[10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd3ec;
        _memset(&DAT_00011f52,0x20,0xc);
        DAT_00011f5e = s_Invoiced_0000ea55[0];
        DAT_00011f5e_1._0_1_ = s_Invoiced_0000ea55[1];
        DAT_00011f5e_1._1_1_ = s_Invoiced_0000ea55[2];
        DAT_00011f5e_1._2_1_ = s_Invoiced_0000ea55[3];
        DAT_00011f5e_1._3_1_ = s_Invoiced_0000ea55[4];
        DAT_00011f5e_1._4_1_ = s_Invoiced_0000ea55[5];
        DAT_00011f5e_1._5_1_ = s_Invoiced_0000ea55[6];
        DAT_00011f5e_1._6_1_ = s_Invoiced_0000ea55[7];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd414;
        _memset(&DAT_00011f66,0x20,9);
        DAT_00011f6f = s_Paid_0000ea5e[0];
        DAT_00011f6f_1._0_1_ = s_Paid_0000ea5e[1];
        DAT_00011f6f_1._1_1_ = s_Paid_0000ea5e[2];
        DAT_00011f6f_1._2_1_ = s_Paid_0000ea5e[3];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd43a;
        _memset(&DAT_00011f73,0x20,6);
        DAT_00011f79 = s_Balance_0000ea63[0];
        DAT_00011f79_1._0_1_ = s_Balance_0000ea63[1];
        DAT_00011f79_1._1_1_ = s_Balance_0000ea63[2];
        DAT_00011f79_1._2_1_ = s_Balance_0000ea63[3];
        DAT_00011f7d = s_Balance_0000ea63[4];
        DAT_00011f7d_1 = s_Balance_0000ea63[5];
        DAT_00011f7f = s_Balance_0000ea63[6];
        local_1230 = 8;
        local_1228 = &_sl020__b_608;
        local_1220 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd49a;
        _cob_move(&_cob_all_zero,&local_1230);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4b4;
        _memset(&DAT_00011f88,0x20,0x21);
        local_1230 = 0xd;
        local_1228 = &DAT_00011fa9;
        local_1220 = &_a_21;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4f2;
        _cob_move(&_cob_all_zero,&local_1230);
        local_1230 = 0xd;
        local_1228 = &DAT_00011fb6;
        local_1220 = &_a_21;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd530;
        _cob_move(&_cob_all_zero,&local_1230);
        local_1230 = 0xd;
        local_1228 = &DAT_00011fc3;
        local_1220 = &_a_21;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd56e;
        _cob_move(&_cob_all_zero,&local_1230);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd59f;
        ___memcpy_chk(&DAT_00011fd0,&_sl020__b_608,0x50,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5c5;
        ___memcpy_chk(&DAT_00012020,&_sl020__b_608,0xa0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5eb;
        ___memcpy_chk(&DAT_000120c0,&_sl020__b_608,0x140,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd611;
        ___memcpy_chk(&DAT_00012200,&_sl020__b_608,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd637;
        ___memcpy_chk(&DAT_00012480,&_sl020__b_608,0x500,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd65d;
        ___memcpy_chk(&DAT_00012980,&_sl020__b_608,0xa00,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd683;
        ___memcpy_chk(&DAT_00013380,&_sl020__b_608,0xb40,0xffffffffffffffff);
        _sl020__b_619 = s_Inv___0000ea6b[0];
        _sl020__b_619_1._0_1_ = s_Inv___0000ea6b[1];
        _sl020__b_619_1._1_1_ = s_Inv___0000ea6b[2];
        _sl020__b_619_1._2_1_ = s_Inv___0000ea6b[3];
        DAT_00013ec4 = s_Inv___0000ea6b[4];
        DAT_00013ec4_1 = s_Inv___0000ea6b[5];
        DAT_00013ec6 = s_Inv___0000ea6b[6];
        DAT_00013ec7 = s_Total_O_S_0000ea73[0];
        DAT_00013ec7_1._0_1_ = s_Total_O_S_0000ea73[1];
        DAT_00013ec7_1._1_1_ = s_Total_O_S_0000ea73[2];
        DAT_00013ec7_1._2_1_ = s_Total_O_S_0000ea73[3];
        DAT_00013ec7_1._3_1_ = s_Total_O_S_0000ea73[4];
        DAT_00013ec7_1._4_1_ = s_Total_O_S_0000ea73[5];
        DAT_00013ec7_1._5_1_ = s_Total_O_S_0000ea73[6];
        DAT_00013ec7_1._6_1_ = s_Total_O_S_0000ea73[7];
        DAT_00013ecf = s_Total_O_S_0000ea73[8];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6dd;
        _memset(&DAT_00013ed0,0x20,0xb);
        DAT_00013edb = s_Current_0000ea7d[0];
        DAT_00013edb_1._0_1_ = s_Current_0000ea7d[1];
        DAT_00013edb_1._1_1_ = s_Current_0000ea7d[2];
        DAT_00013edb_1._2_1_ = s_Current_0000ea7d[3];
        DAT_00013edf = s_Current_0000ea7d[4];
        DAT_00013edf_1 = s_Current_0000ea7d[5];
        DAT_00013ee1 = s_Current_0000ea7d[6];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd71d;
        _memset(&DAT_00013ee2,0x20,0xb);
        DAT_00013eed = s_30_0000ea85[0];
        DAT_00013eed_1 = s_30_0000ea85[1];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd745;
        _memset(&DAT_00013eef,0x20,0xd);
        DAT_00013efc = s_60_0000ea88[0];
        DAT_00013efc_1 = s_60_0000ea88[1];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd76d;
        _memset(&DAT_00013efe,0x20,0xc);
        DAT_00013f0a = s_90__0000ea8b[0];
        DAT_00013f0a_1 = s_90__0000ea8b[1];
        DAT_00013f0c = s_90__0000ea8b[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd79a;
        _cob_move(&_cob_all_zero,&_sl020__f_631);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7b4;
        _memset(&DAT_00013f13,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7c7;
        _cob_move(&_cob_all_zero,&_sl020__f_633);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7da;
        _cob_move(&_cob_all_zero,&_sl020__f_634);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7ed;
        _cob_move(&_cob_all_zero,&_sl020__f_635);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd800;
        _cob_move(&_cob_all_zero,&_sl020__f_636);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd813;
        _cob_move(&_cob_all_zero,&_sl020__f_637);
        _sl020__b_638 = 0x31;
        DAT_00013f61 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd83b;
        _memset(&DAT_00013f62,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd851;
        _memset(&_sl020__b_956,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd865;
        _cob_file_malloc(&_sl020__h_PRINT_FILE,0,0);
        *_sl020__h_PRINT_FILE = "print-file";
        _sl020__h_PRINT_FILE[1] = &_sl020__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd89e;
        _memset(&_sl020__h_PRINT_FILE_status,0x30,2);
        _sl020__h_PRINT_FILE[2] = &_c_66;
        _sl020__h_PRINT_FILE[3] = &_sl020__f_24;
        _sl020__h_PRINT_FILE[4] = 0;
        _sl020__h_PRINT_FILE[10] = 0;
        _sl020__h_PRINT_FILE[0xb] = 0x50;
        _sl020__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_sl020__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_sl020__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl020__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl020__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl020__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl020__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl020__h_PRINT_FILE + 0xf) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd965;
        _cob_file_malloc(&_sl020__h_WORK_FILE,&_sl020__k_WORK_FILE,1,0);
        *_sl020__k_WORK_FILE = &_sl020__f_18;
        *(undefined4 *)((long)_sl020__k_WORK_FILE + 0xc) = 0;
        *(undefined4 *)((long)_sl020__k_WORK_FILE + 0x1c) = 0;
        *_sl020__h_WORK_FILE = "Work-File";
        _sl020__h_WORK_FILE[1] = &_sl020__h_WORK_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9cb;
        _memset(&_sl020__h_WORK_FILE_status,0x30,2);
        _DAT_00010dc8 = &UNK_00002db8 + local_1200;
        _sl020__h_WORK_FILE[2] = &_sl020__f_934;
        _sl020__h_WORK_FILE[3] = &_sl020__f_22;
        _sl020__h_WORK_FILE[4] = 0;
        _sl020__h_WORK_FILE[10] = 0x11;
        _sl020__h_WORK_FILE[0xb] = 0x11;
        _sl020__h_WORK_FILE[6] = 0;
        *(undefined1 *)((long)_sl020__h_WORK_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_sl020__h_WORK_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_sl020__h_WORK_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl020__h_WORK_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl020__h_WORK_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl020__h_WORK_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl020__h_WORK_FILE + 0xf) = 1;
        _dc_7 = &_kc_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdaa6;
        _cob_decimal_init(&_kc_7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdab9;
        _cob_decimal_set_field(_dc_7,&_c_7);
        _dc_6 = &_kc_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdad3;
        _cob_decimal_init(&_kc_6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdae6;
        _cob_decimal_set_field(_dc_6,&_c_6);
        _dc_5 = &_kc_5;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb00;
        _cob_decimal_init(&_kc_5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb13;
        _cob_decimal_set_field(_dc_5,&_c_5);
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb2d;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb40;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb5a;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb6d;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb87;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb9a;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdbb4;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdbc7;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl020__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_1210,&local_1218);
      *(int *)(_sl020__module + 0x60) = *(int *)(_sl020__module + 0x60) + 1;
      __sl020__last_b_644 = local_11e8;
      __sl020__last_b_652 = local_11f0;
      __sl020__last_b_955 = local_11f8;
      __sl020__last_b_910 = local_1200;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x965;
      _cob_screen_line_col(&_sl020__f_347,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x981;
      iVar6 = _cob_cmp_numdisp(&DAT_00011bc0,3,0x18,0);
      if (iVar6 < 0) {
        DAT_00011bc0 = s_024_0000e696[0];
        DAT_00011bc0_1 = s_024_0000e696[1];
        DAT_00011bc2 = s_024_0000e696[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b3;
        _cob_move(&_c_8,&_sl020__f_348);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c8;
        _cob_move(&_sl020__f_347,&_sl020__f_348);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9dd;
      _cob_decimal_set_ullint(local_1210,DAT_00011bc3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9f0;
      _cob_decimal_sub(local_1210,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa0b;
      _cob_decimal_get_field(local_1210,&_sl020__f_349);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa20;
      _cob_decimal_set_ullint(local_1210,DAT_00011bc3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa33;
      _cob_decimal_sub(local_1210,_dc_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa4c;
      _cob_decimal_get_field(local_1210,&_sl020__f_350,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa61;
      _cob_decimal_set_ullint(local_1210,DAT_00011bc3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa74;
      _cob_decimal_sub(local_1210,_dc_3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa8d;
      _cob_decimal_get_field(local_1210,&_sl020__f_351,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xaa2;
      _cob_decimal_set_ullint(local_1210,DAT_00011bc3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xab5;
      _cob_decimal_sub(local_1210,_dc_4);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xace;
      _cob_decimal_get_field(local_1210,&_sl020__f_352,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xae3;
      _cob_decimal_set_ullint(local_1210,DAT_00011bc3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xaf6;
      _cob_decimal_sub(local_1210,_dc_5);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb0f;
      _cob_decimal_get_field(local_1210,&_sl020__f_353,0);
      local_1238 = &local_1018;
      local_1010 = 0x3b;
      local_1018 = (code *)&LAB_00000b61;
      _DAT_00011bfc = *local_11f8;
      DAT_00011c04 = *(undefined2 *)(local_11f8 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x5338;
      iVar6 = _cob_cmp_numdisp(local_11f0 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_11f0 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x5368;
      iVar6 = _cob_cmp_numdisp(local_11f0 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x5391;
        iVar6 = _cob_cmp_numdisp(local_11f0 + 0x147,1,2,0);
        uVar3 = _DAT_00011bfc;
        if (iVar6 == 0) {
          uVar2 = DAT_00011bfc;
          _sl020__b_508 = DAT_00011bfc;
          uVar5 = DAT_00011bff;
          _DAT_00011bfc = CONCAT62(DAT_00011bfc_2,uVar5);
          uVar4 = _DAT_00011bfc;
          _DAT_00011c01 = SUB83(uVar3,5);
          _DAT_00011bfc = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_00011bfc =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000e711._0_8_,4),*(undefined4 *)((long)local_11f8 + 6));
          uVar3 = _DAT_00011bfc;
          DAT_00011bfc_2._5_1_ = SUB81(s_ccyy_mm_dd_0000e711._0_8_,7);
          _DAT_00011bfc = (undefined5)uVar3;
          _DAT_00011bfc = CONCAT25(*(undefined2 *)((long)local_11f8 + 3),_DAT_00011bfc);
          DAT_00011c04 = *(undefined2 *)local_11f8;
        }
      }
      if (local_1010 == 0x3b) {
        local_1250 = local_1018;
      }
      else {
        while( true ) {
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_28 = &_sl020__f_910;
          local_20 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 4;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas000 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x552e;
            _sl020__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x555a;
          _sl020__b_2 = (*_sl020__call_acas000)(local_11f0,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x40) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_301;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas004 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5687;
            _sl020__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x56ba;
          _sl020__b_2 = (*_sl020__call_acas004)
                                  (local_11f0,&_sl020__b_223,&_sl020__b_56,local_1200,&_sl020__b_638
                                  );
          if (*(int *)(local_1238 + 1) == 0x41) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_306;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas005 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x57e7;
            _sl020__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x581e;
          _sl020__b_2 = (*_sl020__call_acas005)
                                  (local_11f0,0x11b23,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x42) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_307;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas006 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x594b;
            _sl020__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5982;
          _sl020__b_2 = (*_sl020__call_acas006)
                                  (local_11f0,0x11b24,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x43) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_308;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas007 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5aaf;
            _sl020__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5ae6;
          _sl020__b_2 = (*_sl020__call_acas007)
                                  (local_11f0,0x11b25,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x44) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_309;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas008 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5c13;
            _sl020__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5c4a;
          _sl020__b_2 = (*_sl020__call_acas008)
                                  (local_11f0,0x11b26,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x45) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_310;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas010 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5d77;
            _sl020__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5dae;
          _sl020__b_2 = (*_sl020__call_acas010)
                                  (local_11f0,0x11b27,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x46) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_311;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas011 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5ed4;
            _sl020__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5f0b;
          _sl020__b_2 = (*_sl020__call_acas011)
                                  (local_11f0,0x11b28,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x47) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_170;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas012 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6038;
            _sl020__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x606b;
          _sl020__b_2 = (*_sl020__call_acas012)
                                  (local_11f0,&_sl020__b_170,&_sl020__b_56,local_1200,&_sl020__b_638
                                  );
          if (*(int *)(local_1238 + 1) == 0x48) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_312;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas013 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6198;
            _sl020__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x61cf;
          _sl020__b_2 = (*_sl020__call_acas013)
                                  (local_11f0,0x11b29,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x49) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_313;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas014 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x62fc;
            _sl020__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6333;
          _sl020__b_2 = (*_sl020__call_acas014)
                                  (local_11f0,0x11b2a,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x4a) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_314;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas015 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6460;
            _sl020__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6497;
          _sl020__b_2 = (*_sl020__call_acas015)
                                  (local_11f0,0x11b2b,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x4b) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_301;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas016 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x65c4;
            _sl020__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x65f7;
          _sl020__b_2 = (*_sl020__call_acas016)
                                  (local_11f0,&_sl020__b_223,&_sl020__b_56,local_1200,&_sl020__b_638
                                  );
          if (*(int *)(local_1238 + 1) == 0x4c) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_315;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas017 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6724;
            _sl020__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x675b;
          _sl020__b_2 = (*_sl020__call_acas017)
                                  (local_11f0,0x11b2c,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x4d) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_127;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas019 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6888;
            _sl020__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x68bb;
          _sl020__b_2 = (*_sl020__call_acas019)
                                  (local_11f0,&_sl020__b_127,&_sl020__b_56,local_1200,&_sl020__b_638
                                  );
          if (*(int *)(local_1238 + 1) == 0x4e) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_316;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas022 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x69e8;
            _sl020__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6a1f;
          _sl020__b_2 = (*_sl020__call_acas022)
                                  (local_11f0,0x11b2d,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x4f) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_315;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas023 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6b4c;
            _sl020__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6b83;
          _sl020__b_2 = (*_sl020__call_acas023)
                                  (local_11f0,0x11b2c,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x50) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_318;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas026 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6cb0;
            _sl020__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6ce7;
          _sl020__b_2 = (*_sl020__call_acas026)
                                  (local_11f0,0x11b2f,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x51) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_319;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas029 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6e14;
            _sl020__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6e4b;
          _sl020__b_2 = (*_sl020__call_acas029)
                                  (local_11f0,0x11b30,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x52) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_318;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas030 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6f78;
            _sl020__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6faf;
          _sl020__b_2 = (*_sl020__call_acas030)
                                  (local_11f0,0x11b2f,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x53) {
            local_1250 = *local_1238;
            goto LAB_0000de91;
          }
          DAT_00011503 = 0x31;
          _DAT_00010d68 = local_11f0;
          local_38 = &_sl020__f_652;
          local_30 = &_sl020__f_317;
          local_28 = &_sl020__f_56;
          _DAT_00010d98 = local_1200;
          local_20 = &_sl020__f_910;
          local_18 = &_sl020__f_638;
          *(undefined4 *)(local_1208 + 0x7c) = 5;
          *(undefined4 *)(local_1208 + 0xac) = 0;
          if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1208 + 0x78) = 0;
          }
          bVar8 = true;
          if (_sl020__call_acas032 != (code *)0x0) {
            bVar8 = *(int *)(local_1208 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x70dc;
            _sl020__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x7113;
          _sl020__b_2 = (*_sl020__call_acas032)
                                  (local_11f0,0x11b2e,&_sl020__b_56,local_1200,&_sl020__b_638);
          if (*(int *)(local_1238 + 1) == 0x54) break;
          _DAT_000118ce = 0x3130;
          DAT_000118d0 = 0x32;
          *(undefined4 *)(local_1238 + 3) = 0x40;
          local_1238[2] = (code *)&DAT_00007182;
          local_1238 = local_1238 + 2;
        }
        local_1250 = *local_1238;
      }
LAB_0000de91:
                    /* WARNING: Could not recover jumptable at 0x0000de98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1250)();
      return uVar7;
    }
    local_11d8 = 0xffffffff;
  }
LAB_0000de63:
  if (*(long *)PTR____stack_chk_guard_0000f008 == local_10) {
    return (ulong)local_11d8;
  }
LAB_0000de9a:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000de9f;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl020_module_init
// Address:  0000dea0
// ========================================

void _sl020_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl020";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:45";
  *(char **)(param_1 + 0x20) = "sl020.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dac9;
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
// Address:  0000e00f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e00f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00010000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000e015
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e015. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00010008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000e01b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e01b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00010010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000e021
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e021. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00010018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000e027
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e027. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00010020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000e02d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e02d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00010028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000e033
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e033. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00010030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000e039
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e039. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00010038)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000e03f
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e03f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00010040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000e045
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e045. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00010048)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000e04b
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e04b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00010050)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000e051
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e051. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00010058)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000e057
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e057. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00010060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000e05d
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e05d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00010068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000e063
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e063. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00010070)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000e069
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e069. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00010078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000e06f
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e06f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00010080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000e075
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e075. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00010088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000e07b
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e07b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00010090)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000e081
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e081. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_00010098)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000e087
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e087. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000100a0)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000e08d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e08d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000100a8)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000e093
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e093. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000100b0)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000e099
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e099. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000100b8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000e09f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e09f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000100c0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000e0a5
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000100c8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000e0ab
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000100d0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000e0b1
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000100d8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000e0b7
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000100e0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000e0bd
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000100e8)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0000e0c3
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000100f0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000e0c9
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_000100f8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000e0cf
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00010100)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000e0d5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00010108)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000e0db
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00010110)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000e0e1
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_00010118)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000e0e7
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00010120)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000e0ed
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00010128)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  0000e0f3
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00010130)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000e0f9
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_00010138)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000e0ff
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e0ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00010140)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000e105
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e105. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00010148)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000e10b
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e10b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00010150)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000e111
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e111. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00010158)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000e117
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e117. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_00010160)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000e11d
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e11d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00010168)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000e123
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e123. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00010170)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000e129
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e129. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00010178)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000e12f
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e12f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00010180)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000e135
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e135. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_00010188)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000e13b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e13b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00010190)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000e141
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e141. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00010198)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000e147
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e147. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000101a0)();
  return pvVar1;
}



// Summary: 57 functions decompiled, 0 failed
