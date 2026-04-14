// Ghidra decompiled output for: pl930.dylib
// Decompiled at: Mon Apr 06 12:07:50 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl930.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl930
// Address:  00000710
// ========================================

void _pl930(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl930_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl930_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl930_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_1310;
  code **local_12c8;
  undefined8 local_12c0;
  undefined *local_12b8;
  undefined *local_12b0;
  long local_12a8;
  undefined8 local_12a0;
  undefined8 *local_1298;
  long local_1290;
  undefined8 local_1288;
  int local_1280;
  uint local_127c;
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
  local_1280 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1290 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000c008;
  local_12a0 = param_5;
  local_1298 = param_4;
  local_1288 = param_2;
  if (local_1280 < 0) {
    if (local_1280 == -10) {
      local_127c = 0;
    }
    else {
      if (local_1280 != -0x14) {
        if (_pl930__initialized == 0) {
          local_127c = 0;
          goto LAB_0000b33b;
        }
        if ((_pl930__module != 0) && (*(int *)(_pl930__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000c008 != local_10) goto LAB_0000b372;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb1e8;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl930__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb20f;
          _cob_close(_pl930__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb21f;
        _cob_file_free(&_pl930__h_PRINT_FILE,0);
        _pl930__call_acas032 = (code *)0x0;
        _pl930__call_acas030 = (code *)0x0;
        _pl930__call_acas029 = (code *)0x0;
        _pl930__call_acas026 = (code *)0x0;
        _pl930__call_acas023 = (code *)0x0;
        _pl930__call_acas022 = (code *)0x0;
        _pl930__call_acas019 = (code *)0x0;
        _pl930__call_acas017 = (code *)0x0;
        _pl930__call_acas016 = (code *)0x0;
        _pl930__call_acas015 = (code *)0x0;
        _pl930__call_acas014 = (code *)0x0;
        _pl930__call_acas013 = (code *)0x0;
        _pl930__call_acas012 = (code *)0x0;
        _pl930__call_acas011 = (code *)0x0;
        _pl930__call_acas010 = (code *)0x0;
        _pl930__call_acas008 = (code *)0x0;
        _pl930__call_acas007 = (code *)0x0;
        _pl930__call_acas006 = (code *)0x0;
        _pl930__call_acas005 = (code *)0x0;
        _pl930__call_acas004 = (code *)0x0;
        _pl930__call_acas000 = (code *)0x0;
        _pl930__call_maps04 = (code *)0x0;
        __pl930__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb327;
        _cob_module_free(&_pl930__module);
        _pl930__initialized = 0;
      }
      local_127c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x86d;
    iVar6 = _cob_module_global_enter(&_pl930__module,&local_12a8,0,local_1280,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl930__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000a09b;
      if (_pl930__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0c8;
        _pl930_module_init(_pl930__module);
        *(undefined8 *)(_pl930__module + 0x38) = 0;
        *(undefined8 *)(_pl930__module + 0x40) = 0;
        *(undefined8 *)(_pl930__module + 0x48) = 0;
        *(undefined8 *)(_pl930__module + 0x98) = 0;
        *(undefined8 *)(_pl930__module + 0xa0) = 0;
        *(undefined8 *)(_pl930__module + 0xa8) = 0;
        *(undefined8 *)(_pl930__module + 0xb0) = 0;
        *(undefined8 *)(_pl930__module + 0xc0) = 0;
        *(undefined8 *)(_pl930__module + 0xb8) = 0;
        *(undefined8 *)(_pl930__module + 200) = 0;
        *(undefined8 *)(_pl930__module + 0xd0) = 0;
        *(undefined8 *)(_pl930__module + 0xd8) = 0;
        *(undefined8 *)(_pl930__module + 0xe0) = 0;
        *(undefined8 *)(_pl930__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1c7;
        _cob_set_cancel(_pl930__module);
        __pl930__b_2 = 0;
        _pl930__b_19 = s_PL930__3_02_08__0000b823[0];
        _pl930__b_19_1._0_1_ = s_PL930__3_02_08__0000b823[1];
        _pl930__b_19_1._1_1_ = s_PL930__3_02_08__0000b823[2];
        _pl930__b_19_1._2_1_ = s_PL930__3_02_08__0000b823[3];
        _pl930__b_19_1._3_1_ = s_PL930__3_02_08__0000b823[4];
        _pl930__b_19_1._4_1_ = s_PL930__3_02_08__0000b823[5];
        _pl930__b_19_1._5_1_ = s_PL930__3_02_08__0000b823[6];
        _pl930__b_19_1._6_1_ = s_PL930__3_02_08__0000b823[7];
        DAT_0000d928 = s_PL930__3_02_08__0000b823[8];
        DAT_0000d928_1._0_1_ = s_PL930__3_02_08__0000b823[9];
        DAT_0000d928_1._1_1_ = s_PL930__3_02_08__0000b823[10];
        DAT_0000d928_1._2_1_ = s_PL930__3_02_08__0000b823[0xb];
        DAT_0000d92c = s_PL930__3_02_08__0000b823[0xc];
        DAT_0000d92c_1 = s_PL930__3_02_08__0000b823[0xd];
        DAT_0000d92e = s_PL930__3_02_08__0000b823[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa21d;
        _memcpy(&_pl930__b_20,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa239;
        _memcpy(&DAT_0000d9a5,"Smart_Tank_7300                                 ",0x30);
        DAT_0000d9d5 = s_prt_1_0000b8da[0];
        DAT_0000d9d5_1._0_1_ = s_prt_1_0000b8da[1];
        DAT_0000d9d5_1._1_1_ = s_prt_1_0000b8da[2];
        DAT_0000d9d5_1._2_1_ = s_prt_1_0000b8da[3];
        DAT_0000d9d5_1._3_1_ = s_prt_1_0000b8da[4];
        DAT_0000d9d5_1._4_1_ = s_prt_1_0000b8da[5];
        DAT_0000d9d5_1._5_1_ = s_prt_1_0000b8da[6];
        DAT_0000d9d5_1._6_1_ = s_prt_1_0000b8da[7];
        DAT_0000d9dd = s_prt_1_0000b8da[8];
        DAT_0000d9dd_1._0_1_ = s_prt_1_0000b8da[9];
        DAT_0000d9dd_1._1_1_ = s_prt_1_0000b8da[10];
        DAT_0000d9dd_1._2_1_ = s_prt_1_0000b8da[0xb];
        DAT_0000d9dd_1._3_1_ = s_prt_1_0000b8da[0xc];
        DAT_0000d9dd_1._4_1_ = s_prt_1_0000b8da[0xd];
        DAT_0000d9dd_1._5_1_ = s_prt_1_0000b8da[0xe];
        DAT_0000d9dd_1._6_1_ = s_prt_1_0000b8da[0xf];
        DAT_0000d9e5 = s_prt_1_0000b8da[0x10];
        DAT_0000d9e5_1._0_1_ = s_prt_1_0000b8da[0x11];
        DAT_0000d9e5_1._1_1_ = s_prt_1_0000b8da[0x12];
        DAT_0000d9e5_1._2_1_ = s_prt_1_0000b8da[0x13];
        DAT_0000d9e5_1._3_1_ = s_prt_1_0000b8da[0x14];
        DAT_0000d9e5_1._4_1_ = s_prt_1_0000b8da[0x15];
        DAT_0000d9e5_1._5_1_ = s_prt_1_0000b8da[0x16];
        DAT_0000d9e5_1._6_1_ = s_prt_1_0000b8da[0x17];
        _pl930__b_24 = s_prt_1_0000b8da[0];
        _pl930__b_24_1._0_1_ = s_prt_1_0000b8da[1];
        _pl930__b_24_1._1_1_ = s_prt_1_0000b8da[2];
        _pl930__b_24_1._2_1_ = s_prt_1_0000b8da[3];
        _pl930__b_24_1._3_1_ = s_prt_1_0000b8da[4];
        _pl930__b_24_1._4_1_ = s_prt_1_0000b8da[5];
        _pl930__b_24_1._5_1_ = s_prt_1_0000b8da[6];
        _pl930__b_24_1._6_1_ = s_prt_1_0000b8da[7];
        DAT_0000d9f8 = s_prt_1_0000b8da[8];
        DAT_0000d9f8_1._0_1_ = s_prt_1_0000b8da[9];
        DAT_0000d9f8_1._1_1_ = s_prt_1_0000b8da[10];
        DAT_0000d9f8_1._2_1_ = s_prt_1_0000b8da[0xb];
        DAT_0000d9f8_1._3_1_ = s_prt_1_0000b8da[0xc];
        DAT_0000d9f8_1._4_1_ = s_prt_1_0000b8da[0xd];
        DAT_0000d9f8_1._5_1_ = s_prt_1_0000b8da[0xe];
        DAT_0000d9f8_1._6_1_ = s_prt_1_0000b8da[0xf];
        DAT_0000da00 = s_prt_1_0000b8da[0x10];
        DAT_0000da00_1._0_1_ = s_prt_1_0000b8da[0x11];
        DAT_0000da00_1._1_1_ = s_prt_1_0000b8da[0x12];
        DAT_0000da00_1._2_1_ = s_prt_1_0000b8da[0x13];
        DAT_0000da00_1._3_1_ = s_prt_1_0000b8da[0x14];
        DAT_0000da00_1._4_1_ = s_prt_1_0000b8da[0x15];
        DAT_0000da00_1._5_1_ = s_prt_1_0000b8da[0x16];
        DAT_0000da00_1._6_1_ = s_prt_1_0000b8da[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2a3;
        _memset(&_pl930__b_25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2ba;
        _memset(&DAT_0000da13,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2d4;
        _memset(&DAT_0000da17,0x30,2);
        DAT_0000da19 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2f5;
        _memset(&DAT_0000da1a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa30f;
        _memset(&DAT_0000da22,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa32c;
        _memset(&DAT_0000dc2f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa349;
        _memset(&DAT_0000de3c,0x20,0x16);
        DAT_0000de52 = 0x20;
        DAT_0000de53 = 0x30;
        DAT_0000de54 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa37b;
        _memset(&DAT_0000de55,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa398;
        _memset(&DAT_0000de58,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3b5;
        _memset(&DAT_0000de5d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3d2;
        _memset(&DAT_0000e05d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3ef;
        _memset(&DAT_0000e062,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa40c;
        _memset(&DAT_0000e0a2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa429;
        _memset(&DAT_0000e189,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa446;
        _memset(&DAT_0000e18b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa463;
        _memset(&DAT_0000e192,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa480;
        _memset(&DAT_0000e19e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa49d;
        _memset(&DAT_0000e1aa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4ba;
        _memset(&DAT_0000e1b6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4d7;
        _memset(&DAT_0000e1d6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4f4;
        _memset(&DAT_0000e216,0x20,5);
        DAT_0000e21b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa518;
        _memset(&DAT_0000e21c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa52e;
        _memset(&_pl930__b_96,0x20,6);
        DAT_0000e236 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa54f;
        _memset(&DAT_0000e237,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa566;
        _memset(&DAT_0000e23f,0,10);
        DAT_0000e249 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa587;
        _memset(&DAT_0000e24a,0x20,0x16);
        local_12c0 = 5;
        local_12b8 = &DAT_0000e260;
        local_12b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa5be;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 5;
        local_12b8 = &DAT_0000e265;
        local_12b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa5f5;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 5;
        local_12b8 = &DAT_0000e26a;
        local_12b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa62c;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 5;
        local_12b8 = &DAT_0000e26f;
        local_12b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa663;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 5;
        local_12b8 = &DAT_0000e274;
        local_12b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa69a;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 5;
        local_12b8 = &DAT_0000e279;
        local_12b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa6d1;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 5;
        local_12b8 = &DAT_0000e27e;
        local_12b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa708;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 5;
        local_12b8 = &DAT_0000e283;
        local_12b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa73f;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 5;
        local_12b8 = &DAT_0000e288;
        local_12b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa776;
        _cob_set_packed_zero(&local_12c0);
        DAT_0000e28d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa794;
        _memset(&DAT_0000e28e,0,0xe);
        DAT_0000e29c = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa7b2;
        _memset(&DAT_0000e29d,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa7c8;
        _memset(&_pl930__b_134,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa7e2;
        _memset(&DAT_0000e2b7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa7fc;
        _memset(&DAT_0000e2b9,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa816;
        _memset(&DAT_0000e373,0,0x2f);
        local_12c0 = 6;
        local_12b8 = &DAT_0000e3a2;
        local_12b0 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa84f;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 6;
        local_12b8 = &DAT_0000e3a8;
        local_12b0 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa888;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 6;
        local_12b8 = &DAT_0000e3ae;
        local_12b0 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8c1;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 6;
        local_12b8 = &DAT_0000e3b4;
        local_12b0 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8fa;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 6;
        local_12b8 = &DAT_0000e3ba;
        local_12b0 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa933;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 6;
        local_12b8 = &DAT_0000e3c0;
        local_12b0 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa96c;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 6;
        local_12b8 = &DAT_0000e3c6;
        local_12b0 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9a5;
        _cob_set_packed_zero(&local_12c0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9c2;
        _memset(&DAT_0000e3cc,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9df;
        _memset(&DAT_0000e3d0,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9f5;
        _memset(&_pl930__b_173,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa0f;
        _memset(&DAT_0000e3e7,0x30,2);
        DAT_0000e3e9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa2d;
        _memset(&DAT_0000e3ea,0,0x10);
        local_12c0 = 5;
        local_12b8 = &DAT_0000e3fa;
        local_12b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa64;
        _cob_set_packed_zero(&local_12c0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa7b;
        _memset(&DAT_0000e3ff,0,5);
        local_12c0 = 5;
        local_12b8 = &DAT_0000e404;
        local_12b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaab2;
        _cob_set_packed_zero(&local_12c0);
        local_12c0 = 3;
        local_12b8 = &DAT_0000e409;
        local_12b0 = &_a_18;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaae9;
        _cob_set_packed_zero(&local_12c0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab03;
        _memset(&DAT_0000e40c,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab38;
        ___memcpy_chk(&DAT_0000e416,&DAT_0000e3ff,0x17,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab5b;
        ___memcpy_chk(&DAT_0000e42d,&DAT_0000e3ff,0x2e,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab7e;
        ___memcpy_chk(&DAT_0000e45b,&DAT_0000e3ff,0x5c,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaba4;
        ___memcpy_chk(&DAT_0000e4b7,&DAT_0000e3ff,0x17,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabba;
        _memset(&_pl930__b_191,0x20,0x12);
        _pl930__b_210 = 0x31;
        DAT_0000e4f1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabe2;
        _memset(&DAT_0000e4f2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabf8;
        _memset(&_pl930__b_216,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac12;
        _memset(&DAT_0000e504,0x30,2);
        DAT_0000e506 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac2f;
        _memset(&_pl930__b_221,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac45;
        _memset(&_pl930__b_222,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac5b;
        _memset(&_pl930__b_244,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac72;
        _memset(&DAT_0000e54a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac88;
        _memset(&_pl930__b_269,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaca2;
        _memset(&DAT_0000e559,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacbc;
        _memset(&DAT_0000e562,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacd6;
        _memset(&DAT_0000e56b,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacf0;
        _memset(&DAT_0000e574,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad0a;
        _memset(&DAT_0000e57d,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad24;
        _memset(&DAT_0000e586,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad3e;
        _memset(&DAT_0000e58f,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad58;
        _memset(&DAT_0000e598,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad72;
        _memset(&DAT_0000e5a1,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad88;
        _memset(&_pl930__b_280,0x20,0x35);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xada4;
        _memcpy(&DAT_0000e5e5,
                "Payments Due Proof Report                                              ",0x47);
        DAT_0000e62c = s_Page_0000b93b[0];
        DAT_0000e62c_1._0_1_ = s_Page_0000b93b[1];
        DAT_0000e62c_1._1_1_ = s_Page_0000b93b[2];
        DAT_0000e62c_1._2_1_ = s_Page_0000b93b[3];
        DAT_0000e630 = s_Page_0000b93b[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xadcf;
        _cob_move(&_cob_all_zero,&_pl930__f_284);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xade5;
        _memset(&_pl930__b_285,0x20,0x35);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xadff;
        _memset(&DAT_0000e675,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae19;
        _memset(&DAT_0000e68e,0x20,0x2c);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae33;
        _memset(&DAT_0000e6ba,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae49;
        _memset(&_pl930__b_290,0x20,0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae65;
        _memcpy(&DAT_0000e6f6,
                "Folio M    Date     Invoice      Current       30 +        60 +        90 +       Total to Pay"
                ,0x5e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae7b;
        _memset(&_pl930__b_293,0x20,0x23);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae8e;
        _cob_move(&_cob_all_zero,&_pl930__f_296);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaea8;
        _memset(&DAT_0000e78c,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaec2;
        _memset(&DAT_0000e78e,0x20,0x17);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaed5;
        _cob_move(&_cob_all_zero,&_pl930__f_300);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaee8;
        _cob_move(&_cob_all_zero,&_pl930__f_301);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaefb;
        _cob_move(&_cob_all_zero,&_pl930__f_302);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf0e;
        _cob_move(&_cob_all_zero,&_pl930__f_303);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf28;
        _memset(&DAT_0000e7d5,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf3b;
        _cob_move(&_cob_all_zero,&_pl930__f_305);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf53;
        _memcpy(&_pl930__b_306,
                "    Total                                                            ",0x45);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf66;
        _cob_move(&_cob_all_zero,&_pl930__f_308);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf79;
        _cob_move(&_cob_all_zero,&_pl930__f_309);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf8c;
        _cob_move(&_cob_all_zero,&_pl930__f_310);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf9f;
        _cob_move(&_cob_all_zero,&_pl930__f_311);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xafb9;
        _memset(&DAT_0000e865,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xafcc;
        _cob_move(&_cob_all_zero,&_pl930__f_313);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xafe2;
        _memset(&_pl930__b_314,0x20,0x45);
        DAT_0000e8c5 = s__________0000b9e6[0];
        DAT_0000e8c5_1._0_1_ = s__________0000b9e6[1];
        DAT_0000e8c5_1._1_1_ = s__________0000b9e6[2];
        DAT_0000e8c5_1._2_1_ = s__________0000b9e6[3];
        DAT_0000e8c5_1._3_1_ = s__________0000b9e6[4];
        DAT_0000e8c5_1._4_1_ = s__________0000b9e6[5];
        DAT_0000e8c5_1._5_1_ = s__________0000b9e6[6];
        DAT_0000e8c5_1._6_1_ = s__________0000b9e6[7];
        DAT_0000e8cd = s__________0000b9e6[8];
        DAT_0000e8cd_1._0_1_ = s__________0000b9e6[9];
        DAT_0000e8cd_1._1_1_ = s__________0000b9e6[10];
        DAT_0000e8cd_1._2_1_ = s__________0000b9e6[0xb];
        DAT_0000e8d1 = s__________0000b9e6[0];
        DAT_0000e8d1_1._0_1_ = s__________0000b9e6[1];
        DAT_0000e8d1_1._1_1_ = s__________0000b9e6[2];
        DAT_0000e8d1_1._2_1_ = s__________0000b9e6[3];
        DAT_0000e8d1_1._3_1_ = s__________0000b9e6[4];
        DAT_0000e8d1_1._4_1_ = s__________0000b9e6[5];
        DAT_0000e8d1_1._5_1_ = s__________0000b9e6[6];
        DAT_0000e8d1_1._6_1_ = s__________0000b9e6[7];
        DAT_0000e8d9 = s__________0000b9e6[8];
        DAT_0000e8d9_1._0_1_ = s__________0000b9e6[9];
        DAT_0000e8d9_1._1_1_ = s__________0000b9e6[10];
        DAT_0000e8d9_1._2_1_ = s__________0000b9e6[0xb];
        DAT_0000e8dd = s__________0000b9e6[0];
        DAT_0000e8dd_1._0_1_ = s__________0000b9e6[1];
        DAT_0000e8dd_1._1_1_ = s__________0000b9e6[2];
        DAT_0000e8dd_1._2_1_ = s__________0000b9e6[3];
        DAT_0000e8dd_1._3_1_ = s__________0000b9e6[4];
        DAT_0000e8dd_1._4_1_ = s__________0000b9e6[5];
        DAT_0000e8dd_1._5_1_ = s__________0000b9e6[6];
        DAT_0000e8dd_1._6_1_ = s__________0000b9e6[7];
        DAT_0000e8e5 = s__________0000b9e6[8];
        DAT_0000e8e5_1._0_1_ = s__________0000b9e6[9];
        DAT_0000e8e5_1._1_1_ = s__________0000b9e6[10];
        DAT_0000e8e5_1._2_1_ = s__________0000b9e6[0xb];
        DAT_0000e8e9 = s__________0000b9e6[0];
        DAT_0000e8e9_1._0_1_ = s__________0000b9e6[1];
        DAT_0000e8e9_1._1_1_ = s__________0000b9e6[2];
        DAT_0000e8e9_1._2_1_ = s__________0000b9e6[3];
        DAT_0000e8e9_1._3_1_ = s__________0000b9e6[4];
        DAT_0000e8e9_1._4_1_ = s__________0000b9e6[5];
        DAT_0000e8e9_1._5_1_ = s__________0000b9e6[6];
        DAT_0000e8e9_1._6_1_ = s__________0000b9e6[7];
        DAT_0000e8f1 = s__________0000b9e6[8];
        DAT_0000e8f1_1._0_1_ = s__________0000b9e6[9];
        DAT_0000e8f1_1._1_1_ = s__________0000b9e6[10];
        DAT_0000e8f1_1._2_1_ = s__________0000b9e6[0xb];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb064;
        _memset(&DAT_0000e8f5,0x20,4);
        DAT_0000e8f9 = s__________0000b9f3[0];
        DAT_0000e8f9_1._0_1_ = s__________0000b9f3[1];
        DAT_0000e8f9_1._1_1_ = s__________0000b9f3[2];
        DAT_0000e8f9_1._2_1_ = s__________0000b9f3[3];
        DAT_0000e8f9_1._3_1_ = s__________0000b9f3[4];
        DAT_0000e8f9_1._4_1_ = s__________0000b9f3[5];
        DAT_0000e8f9_1._5_1_ = s__________0000b9f3[6];
        DAT_0000e8f9_1._6_1_ = s__________0000b9f3[7];
        DAT_0000e901 = s__________0000b9f3[8];
        DAT_0000e901_1 = s__________0000b9f3[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb094;
        _cob_file_malloc(&_pl930__h_PRINT_FILE,0,0);
        *_pl930__h_PRINT_FILE = "print-file";
        _pl930__h_PRINT_FILE[1] = &_pl930__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0cd;
        _memset(&_pl930__h_PRINT_FILE_status,0x30,2);
        _pl930__h_PRINT_FILE[2] = &_c_10;
        _pl930__h_PRINT_FILE[3] = &_pl930__f_18;
        _pl930__h_PRINT_FILE[4] = 0;
        _pl930__h_PRINT_FILE[10] = 0;
        _pl930__h_PRINT_FILE[0xb] = 0x84;
        _pl930__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl930__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl930__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl930__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl930__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl930__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl930__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl930__h_PRINT_FILE + 0xf) = 0;
        _pl930__initialized = 1;
      }
      *(int *)(_pl930__module + 0x60) = *(int *)(_pl930__module + 0x60) + 1;
      __pl930__last_b_322 = local_1288;
      __pl930__last_b_330 = local_1290;
      __pl930__last_b_633 = local_1298;
      __pl930__last_b_588 = local_12a0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x969;
      _cob_display_field(&_pl930__f_19,0x400,"pf",&_c_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x996;
      _cob_display_field(&_c_3,0,"pf",&_c_4,&_c_2);
      local_12c8 = &local_1018;
      local_1010 = 0x12;
      local_1018 = (code *)&LAB_000009cc;
      _DAT_0000e52c = *local_1298;
      DAT_0000e534 = *(undefined2 *)(local_1298 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2e88;
      iVar6 = _cob_cmp_numdisp(local_1290 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1290 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2eb8;
      iVar6 = _cob_cmp_numdisp(local_1290 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2ee1;
        iVar6 = _cob_cmp_numdisp(local_1290 + 0x147,1,2,0);
        uVar3 = _DAT_0000e52c;
        if (iVar6 == 0) {
          uVar2 = DAT_0000e52c;
          _pl930__b_222 = DAT_0000e52c;
          uVar5 = DAT_0000e52f;
          _DAT_0000e52c = CONCAT62(DAT_0000e52c_2,uVar5);
          uVar4 = _DAT_0000e52c;
          _DAT_0000e531 = SUB83(uVar3,5);
          _DAT_0000e52c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0000e52c =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000b748._0_8_,4),*(undefined4 *)((long)local_1298 + 6));
          uVar3 = _DAT_0000e52c;
          DAT_0000e52c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000b748._0_8_,7);
          _DAT_0000e52c = (undefined5)uVar3;
          _DAT_0000e52c = CONCAT25(*(undefined2 *)((long)local_1298 + 3),_DAT_0000e52c);
          DAT_0000e534 = *(undefined2 *)local_1298;
        }
      }
      if (local_1010 == 0x12) {
        local_1310 = local_1018;
      }
      else {
        local_38 = &_pl930__f_244;
        *(undefined4 *)(local_12a8 + 0x7c) = 1;
        *(undefined4 *)(local_12a8 + 0xac) = 0;
        if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_12a8 + 0x78) = 0;
        }
        bVar8 = true;
        if (_pl930__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_12a8 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3041;
          _pl930__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3055;
        __pl930__b_2 = (*_pl930__call_maps04)(&_pl930__b_244);
        if (local_1010 == 0x16) {
          local_1310 = local_1018;
        }
        else {
          while( true ) {
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_28 = &_pl930__f_588;
            local_20 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 4;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3170;
              _pl930__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x319c;
            __pl930__b_2 = (*_pl930__call_acas000)
                                     (local_1290,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x1b) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_206;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x32c9;
              _pl930__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3300;
            __pl930__b_2 = (*_pl930__call_acas004)
                                     (local_1290,0xe4de,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x1c) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_195;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x342d;
              _pl930__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3464;
            __pl930__b_2 = (*_pl930__call_acas005)
                                     (local_1290,0xe4d3,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x1d) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_196;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3591;
              _pl930__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x35c8;
            __pl930__b_2 = (*_pl930__call_acas006)
                                     (local_1290,0xe4d4,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x1e) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_197;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x36f5;
              _pl930__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x372c;
            __pl930__b_2 = (*_pl930__call_acas007)
                                     (local_1290,0xe4d5,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x1f) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_198;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3859;
              _pl930__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3890;
            __pl930__b_2 = (*_pl930__call_acas008)
                                     (local_1290,0xe4d6,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x20) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_199;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x39bd;
              _pl930__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x39f4;
            __pl930__b_2 = (*_pl930__call_acas010)
                                     (local_1290,0xe4d7,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x21) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_200;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3b1a;
              _pl930__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3b51;
            __pl930__b_2 = (*_pl930__call_acas011)
                                     (local_1290,0xe4d8,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x22) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_201;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3c7e;
              _pl930__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3cb5;
            __pl930__b_2 = (*_pl930__call_acas012)
                                     (local_1290,0xe4d9,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x23) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_202;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3de2;
              _pl930__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3e19;
            __pl930__b_2 = (*_pl930__call_acas013)
                                     (local_1290,0xe4da,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x24) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_203;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3f46;
              _pl930__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3f7d;
            __pl930__b_2 = (*_pl930__call_acas014)
                                     (local_1290,0xe4db,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x25) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_204;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x40aa;
              _pl930__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x40e1;
            __pl930__b_2 = (*_pl930__call_acas015)
                                     (local_1290,0xe4dc,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x26) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_206;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x420e;
              _pl930__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4245;
            __pl930__b_2 = (*_pl930__call_acas016)
                                     (local_1290,0xe4de,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x27) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_205;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4372;
              _pl930__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x43a9;
            __pl930__b_2 = (*_pl930__call_acas017)
                                     (local_1290,0xe4dd,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x28) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_207;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x44d6;
              _pl930__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x450d;
            __pl930__b_2 = (*_pl930__call_acas019)
                                     (local_1290,0xe4df,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x29) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_134;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x463a;
              _pl930__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x466d;
            __pl930__b_2 = (*_pl930__call_acas022)
                                     (local_1290,&_pl930__b_134,&_pl930__b_25,local_12a0,
                                      &_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x2a) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_205;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x479a;
              _pl930__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x47d1;
            __pl930__b_2 = (*_pl930__call_acas023)
                                     (local_1290,0xe4dd,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x2b) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_208;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x48fe;
              _pl930__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4935;
            __pl930__b_2 = (*_pl930__call_acas026)
                                     (local_1290,0xe4e0,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x2c) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_209;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4a62;
              _pl930__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4a99;
            __pl930__b_2 = (*_pl930__call_acas029)
                                     (local_1290,0xe4e1,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x2d) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_208;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4bc6;
              _pl930__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4bfd;
            __pl930__b_2 = (*_pl930__call_acas030)
                                     (local_1290,0xe4e0,&_pl930__b_25,local_12a0,&_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x2e) {
              local_1310 = *local_12c8;
              goto LAB_0000b369;
            }
            DAT_0000de53 = 0x31;
            _DAT_0000d700 = local_1290;
            local_38 = &_pl930__f_330;
            local_30 = &_pl930__f_189;
            local_28 = &_pl930__f_25;
            _DAT_0000d730 = local_12a0;
            local_20 = &_pl930__f_588;
            local_18 = &_pl930__f_210;
            *(undefined4 *)(local_12a8 + 0x7c) = 5;
            *(undefined4 *)(local_12a8 + 0xac) = 0;
            if ((*(uint *)(local_12a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12a8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl930__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_12a8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4d2a;
              _pl930__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4d5d;
            __pl930__b_2 = (*_pl930__call_acas032)
                                     (local_1290,&_pl930__b_173,&_pl930__b_25,local_12a0,
                                      &_pl930__b_210);
            if (*(int *)(local_12c8 + 1) == 0x2f) break;
            _DAT_0000e21e = 0x3130;
            DAT_0000e220 = 0x32;
            *(undefined4 *)(local_12c8 + 3) = 0x1b;
            local_12c8[2] = (code *)&DAT_00004dcc;
            local_12c8 = local_12c8 + 2;
          }
          local_1310 = *local_12c8;
        }
      }
LAB_0000b369:
                    /* WARNING: Could not recover jumptable at 0x0000b370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1310)();
      return uVar7;
    }
    local_127c = 0xffffffff;
  }
LAB_0000b33b:
  if (*(long *)PTR____stack_chk_guard_0000c008 == local_10) {
    return (ulong)local_127c;
  }
LAB_0000b372:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000b377;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl930_module_init
// Address:  0000b380
// ========================================

void _pl930_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl930";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:49";
  *(char **)(param_1 + 0x20) = "pl930.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b809;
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
// Address:  0000b4ef
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000d000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000b4f5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000d008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000b4fb
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000d010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000b501
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b501. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000d018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000b507
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b507. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000d020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000b50d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b50d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000d028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000b513
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b513. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000d030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000b519
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b519. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000d038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000b51f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b51f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000d040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000b525
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b525. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000d048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000b52b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b52b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000d050)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000b531
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b531. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000d058)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000b537
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b537. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000d060)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000b53d
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b53d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000d068)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000b543
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b543. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000d070)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000b549
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b549. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000d078)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000b54f
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b54f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000d080)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000b555
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b555. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000d088)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000b55b
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b55b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000d090)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000b561
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b561. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000d098)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000b567
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b567. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000d0a0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000b56d
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b56d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000d0a8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000b573
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b573. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000d0b0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000b579
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b579. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000d0b8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000b57f
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b57f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000d0c0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000b585
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b585. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000d0c8)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000b58b
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b58b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000d0d0)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000b591
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b591. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000d0d8)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000b597
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b597. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000d0e0)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000b59d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b59d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000d0e8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000b5a3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b5a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000d0f0)();
  return pvVar1;
}



// Summary: 35 functions decompiled, 0 failed
