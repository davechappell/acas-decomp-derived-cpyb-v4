// Ghidra decompiled output for: general_gl051.dylib
// Decompiled at: Mon Apr 06 14:45:33 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl051.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl051
// Address:  00000710
// ========================================

void _gl051(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _gl051_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _gl051_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _gl051_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_1158;
  code **local_1148;
  undefined8 local_1140;
  undefined *local_1138;
  undefined *local_1130;
  undefined8 local_1128;
  undefined8 local_1120;
  undefined8 local_1118;
  long local_1110;
  undefined8 local_1108;
  undefined8 *local_1100;
  long local_10f8;
  undefined8 local_10f0;
  int local_10e8;
  uint local_10e4;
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
  local_10e8 = param_1;
  auVar9 = ____chkstk_darwin();
  local_10f8 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000f008;
  local_1118 = 0;
  local_1120 = 0;
  local_1128 = 0;
  local_1108 = param_5;
  local_1100 = param_4;
  local_10f0 = param_2;
  if (local_10e8 < 0) {
    if (local_10e8 == -10) {
      local_10e4 = 0;
    }
    else {
      if (local_10e8 != -0x14) {
        if (_gl051__initialized == 0) {
          local_10e4 = 0;
          goto LAB_0000dc43;
        }
        if ((_gl051__module != 0) && (*(int *)(_gl051__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000f008 != local_10) goto LAB_0000dc7a;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xdaab;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_gl051__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xdad2;
          _cob_close(_gl051__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdae2;
        _cob_file_free(&_gl051__h_PRINT_FILE,0);
        _gl051__call_acas032 = (code *)0x0;
        _gl051__call_acas030 = (code *)0x0;
        _gl051__call_acas029 = (code *)0x0;
        _gl051__call_acas026 = (code *)0x0;
        _gl051__call_acas023 = (code *)0x0;
        _gl051__call_acas022 = (code *)0x0;
        _gl051__call_acas019 = (code *)0x0;
        _gl051__call_acas017 = (code *)0x0;
        _gl051__call_acas016 = (code *)0x0;
        _gl051__call_acas015 = (code *)0x0;
        _gl051__call_acas014 = (code *)0x0;
        _gl051__call_acas013 = (code *)0x0;
        _gl051__call_acas012 = (code *)0x0;
        _gl051__call_acas011 = (code *)0x0;
        _gl051__call_acas010 = (code *)0x0;
        _gl051__call_acas008 = (code *)0x0;
        _gl051__call_acas007 = (code *)0x0;
        _gl051__call_acas006 = (code *)0x0;
        _gl051__call_acas005 = (code *)0x0;
        _gl051__call_acas004 = (code *)0x0;
        _gl051__call_acas000 = (code *)0x0;
        _gl051__call_maps04 = (code *)0x0;
        _gl051__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdbea;
        _cob_module_free(&_gl051__module);
        _gl051__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdc00;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdc17;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdc2e;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_10e4 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x88e;
    iVar6 = _cob_module_global_enter(&_gl051__module,&local_1110,0,local_10e8,0);
    if (iVar6 == 0) {
      *(undefined ***)(_gl051__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000c9ae;
      if (_gl051__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9db;
        _gl051_module_init(_gl051__module);
        *(undefined8 *)(_gl051__module + 0x38) = 0;
        *(undefined **)(_gl051__module + 0x40) = &_gl051__f_841;
        *(undefined8 *)(_gl051__module + 0x48) = 0;
        *(undefined8 *)(_gl051__module + 0x98) = 0;
        *(undefined8 *)(_gl051__module + 0xa0) = 0;
        *(undefined8 *)(_gl051__module + 0xa8) = 0;
        *(undefined8 *)(_gl051__module + 0xb0) = 0;
        *(undefined8 *)(_gl051__module + 0xc0) = 0;
        *(undefined8 *)(_gl051__module + 0xb8) = 0;
        *(undefined8 *)(_gl051__module + 200) = 0;
        *(undefined8 *)(_gl051__module + 0xd0) = 0;
        *(undefined8 *)(_gl051__module + 0xd8) = 0;
        *(undefined8 *)(_gl051__module + 0xe0) = 0;
        *(undefined8 *)(_gl051__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcadd;
        _cob_set_cancel(_gl051__module);
        _gl051__b_2 = 0;
        _gl051__b_19._0_1_ = s_gl051__3_02_06__0000e33b[0];
        _gl051__b_19._1_1_ = s_gl051__3_02_06__0000e33b[1];
        _gl051__b_19._2_1_ = s_gl051__3_02_06__0000e33b[2];
        _gl051__b_19._3_1_ = s_gl051__3_02_06__0000e33b[3];
        _gl051__b_19._4_1_ = s_gl051__3_02_06__0000e33b[4];
        _gl051__b_19._5_1_ = s_gl051__3_02_06__0000e33b[5];
        _gl051__b_19._6_1_ = s_gl051__3_02_06__0000e33b[6];
        _gl051__b_19._7_1_ = s_gl051__3_02_06__0000e33b[7];
        DAT_00010e78._0_1_ = s_gl051__3_02_06__0000e33b[8];
        DAT_00010e78._1_1_ = s_gl051__3_02_06__0000e33b[9];
        DAT_00010e78._2_1_ = s_gl051__3_02_06__0000e33b[10];
        DAT_00010e78._3_1_ = s_gl051__3_02_06__0000e33b[0xb];
        DAT_00010e7c._0_1_ = s_gl051__3_02_06__0000e33b[0xc];
        DAT_00010e7c._1_1_ = s_gl051__3_02_06__0000e33b[0xd];
        DAT_00010e7e = s_gl051__3_02_06__0000e33b[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb33;
        _memcpy(&_gl051__b_20,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb4f;
        _memcpy(&DAT_00010ef5,"Smart_Tank_7300                                 ",0x30);
        DAT_00010f25 = s_prt_1_0000e3f2[0];
        DAT_00010f25_1._0_1_ = s_prt_1_0000e3f2[1];
        DAT_00010f25_1._1_1_ = s_prt_1_0000e3f2[2];
        DAT_00010f25_1._2_1_ = s_prt_1_0000e3f2[3];
        DAT_00010f25_1._3_1_ = s_prt_1_0000e3f2[4];
        DAT_00010f25_1._4_1_ = s_prt_1_0000e3f2[5];
        DAT_00010f25_1._5_1_ = s_prt_1_0000e3f2[6];
        DAT_00010f25_1._6_1_ = s_prt_1_0000e3f2[7];
        DAT_00010f2d = s_prt_1_0000e3f2[8];
        DAT_00010f2d_1._0_1_ = s_prt_1_0000e3f2[9];
        DAT_00010f2d_1._1_1_ = s_prt_1_0000e3f2[10];
        DAT_00010f2d_1._2_1_ = s_prt_1_0000e3f2[0xb];
        DAT_00010f2d_1._3_1_ = s_prt_1_0000e3f2[0xc];
        DAT_00010f2d_1._4_1_ = s_prt_1_0000e3f2[0xd];
        DAT_00010f2d_1._5_1_ = s_prt_1_0000e3f2[0xe];
        DAT_00010f2d_1._6_1_ = s_prt_1_0000e3f2[0xf];
        DAT_00010f35 = s_prt_1_0000e3f2[0x10];
        DAT_00010f35_1._0_1_ = s_prt_1_0000e3f2[0x11];
        DAT_00010f35_1._1_1_ = s_prt_1_0000e3f2[0x12];
        DAT_00010f35_1._2_1_ = s_prt_1_0000e3f2[0x13];
        DAT_00010f35_1._3_1_ = s_prt_1_0000e3f2[0x14];
        DAT_00010f35_1._4_1_ = s_prt_1_0000e3f2[0x15];
        DAT_00010f35_1._5_1_ = s_prt_1_0000e3f2[0x16];
        DAT_00010f35_1._6_1_ = s_prt_1_0000e3f2[0x17];
        _gl051__b_24 = s_prt_1_0000e3f2[0];
        _gl051__b_24_1._0_1_ = s_prt_1_0000e3f2[1];
        _gl051__b_24_1._1_1_ = s_prt_1_0000e3f2[2];
        _gl051__b_24_1._2_1_ = s_prt_1_0000e3f2[3];
        _gl051__b_24_1._3_1_ = s_prt_1_0000e3f2[4];
        _gl051__b_24_1._4_1_ = s_prt_1_0000e3f2[5];
        _gl051__b_24_1._5_1_ = s_prt_1_0000e3f2[6];
        _gl051__b_24_1._6_1_ = s_prt_1_0000e3f2[7];
        DAT_00010f48 = s_prt_1_0000e3f2[8];
        DAT_00010f48_1._0_1_ = s_prt_1_0000e3f2[9];
        DAT_00010f48_1._1_1_ = s_prt_1_0000e3f2[10];
        DAT_00010f48_1._2_1_ = s_prt_1_0000e3f2[0xb];
        DAT_00010f48_1._3_1_ = s_prt_1_0000e3f2[0xc];
        DAT_00010f48_1._4_1_ = s_prt_1_0000e3f2[0xd];
        DAT_00010f48_1._5_1_ = s_prt_1_0000e3f2[0xe];
        DAT_00010f48_1._6_1_ = s_prt_1_0000e3f2[0xf];
        DAT_00010f50 = s_prt_1_0000e3f2[0x10];
        DAT_00010f50_1._0_1_ = s_prt_1_0000e3f2[0x11];
        DAT_00010f50_1._1_1_ = s_prt_1_0000e3f2[0x12];
        DAT_00010f50_1._2_1_ = s_prt_1_0000e3f2[0x13];
        DAT_00010f50_1._3_1_ = s_prt_1_0000e3f2[0x14];
        DAT_00010f50_1._4_1_ = s_prt_1_0000e3f2[0x15];
        DAT_00010f50_1._5_1_ = s_prt_1_0000e3f2[0x16];
        DAT_00010f50_1._6_1_ = s_prt_1_0000e3f2[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbb9;
        _memset(&_gl051__b_25,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbd0;
        _memset(&DAT_00010f6a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbe6;
        _memset(&_gl051__b_50,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbfd;
        _memset(&DAT_00010f73,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc17;
        _memset(&DAT_00010f77,0x30,2);
        DAT_00010f79 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc38;
        _memset(&DAT_00010f7a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc52;
        _memset(&DAT_00010f82,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc6f;
        _memset(&DAT_0001118f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc8c;
        _memset(&DAT_0001139c,0x20,0x16);
        DAT_000113b2 = 0x20;
        DAT_000113b3 = 0x30;
        DAT_000113b4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xccbe;
        _memset(&DAT_000113b5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xccdb;
        _memset(&DAT_000113b8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xccf8;
        _memset(&DAT_000113bd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd15;
        _memset(&DAT_000115bd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd32;
        _memset(&DAT_000115c2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd4f;
        _memset(&DAT_00011602,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd6c;
        _memset(&DAT_000116e9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd89;
        _memset(&DAT_000116eb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcda6;
        _memset(&DAT_000116f2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcdc3;
        _memset(&DAT_000116fe,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcde0;
        _memset(&DAT_0001170a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcdfd;
        _memset(&DAT_00011716,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce1a;
        _memset(&DAT_00011736,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce37;
        _memset(&DAT_00011776,0x20,5);
        DAT_0001177b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce5b;
        _memset(&DAT_0001177c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce71;
        _memset(&_gl051__b_121,0x30,8);
        DAT_00011798 = 0x30;
        DAT_00011799 = 0x20;
        DAT_0001179a = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcea0;
        _memset(&DAT_0001179b,0x20,0x1d);
        local_1140 = 6;
        local_1138 = &DAT_000117b8;
        local_1130 = &_a_31;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xced7;
        _cob_set_packed_zero(&local_1140);
        local_1140 = 6;
        local_1138 = &DAT_000117be;
        local_1130 = &_a_31;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf0e;
        _cob_set_packed_zero(&local_1140);
        local_1140 = 6;
        local_1138 = &DAT_000117c4;
        local_1130 = &_a_31;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf45;
        _cob_set_packed_zero(&local_1140);
        local_1140 = 6;
        local_1138 = &DAT_000117ca;
        local_1130 = &_a_31;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf7c;
        _cob_set_packed_zero(&local_1140);
        local_1140 = 6;
        local_1138 = &DAT_000117d0;
        local_1130 = &_a_31;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcfb3;
        _cob_set_packed_zero(&local_1140);
        local_1140 = 6;
        local_1138 = &DAT_000117d6;
        local_1130 = &_a_31;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcfea;
        _cob_set_packed_zero(&local_1140);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd004;
        _memset(&DAT_000117dc,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd01a;
        _memset(&_gl051__b_144,0x30,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd031;
        _memset(&DAT_0001181c,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd03d;
        _cob_set_packed_zero(&_gl051__f_167);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd049;
        _cob_set_packed_zero(&_gl051__f_168);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd055;
        _cob_set_packed_zero(&_gl051__f_169);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd061;
        _cob_set_packed_zero(&_gl051__f_170);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd07b;
        _memset(&DAT_00011844,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd095;
        _memset(&DAT_0001185c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0af;
        _memset(&DAT_0001185e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0c9;
        _memset(&DAT_00011860,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0e3;
        _memset(&DAT_00011868,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0fd;
        _memset(&DAT_0001186b,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd113;
        _memset(&_gl051__b_180,0x30,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd12d;
        _memset(&DAT_0001187f,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd147;
        _memset(&DAT_00011889,0x30,0x1a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd161;
        _memset(&DAT_000118a3,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd17b;
        _memset(&DAT_000118c3,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd195;
        _memset(&DAT_000118cb,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1af;
        _memset(&DAT_000118cd,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1c5;
        _memset(&_gl051__b_197,0x20,0x10);
        _gl051__b_214 = 0x31;
        DAT_000118f1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1ed;
        _memset(&DAT_000118f2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd203;
        _memset(&_gl051__b_220,0x30,4);
        _gl051__b_373 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd21d;
        _cob_move(&_cob_all_zero,&_gl051__f_375);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd230;
        _cob_move(&_cob_all_zero,&_gl051__f_376);
        DAT_0001191b = 0;
        DAT_0001191c = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd258;
        _memset(&DAT_0001191d,0x30,0xc);
        DAT_00011929 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd276;
        _memset(&DAT_0001192a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd290;
        _memset(&DAT_0001192e,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd2aa;
        _memset(&DAT_00011937,0x20,2);
        local_1140 = 0xc;
        local_1138 = &DAT_00011939;
        local_1130 = &_a_32;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd2e8;
        _cob_move(&_cob_all_zero);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd2ff;
        _memset(&DAT_00011945,0,2);
        DAT_00011947 = 0x30;
        DAT_00011948 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd323;
        _memset(&_gl051__b_397,0x30,4);
        DAT_00011954 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd344;
        _memset(&DAT_00011955,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd35a;
        _memset(&_gl051__b_405,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd370;
        _memset(&_gl051__b_406,0x20,0x16);
        _gl051__b_428 = s_GL011_Invalid_Date_0000e40b[0];
        _gl051__b_428_1._0_1_ = s_GL011_Invalid_Date_0000e40b[1];
        _gl051__b_428_1._1_1_ = s_GL011_Invalid_Date_0000e40b[2];
        _gl051__b_428_1._2_1_ = s_GL011_Invalid_Date_0000e40b[3];
        _gl051__b_428_1._3_1_ = s_GL011_Invalid_Date_0000e40b[4];
        _gl051__b_428_1._4_1_ = s_GL011_Invalid_Date_0000e40b[5];
        _gl051__b_428_1._5_1_ = s_GL011_Invalid_Date_0000e40b[6];
        _gl051__b_428_1._6_1_ = s_GL011_Invalid_Date_0000e40b[7];
        DAT_00011998 = s_GL011_Invalid_Date_0000e40b[8];
        DAT_00011998_1._0_1_ = s_GL011_Invalid_Date_0000e40b[9];
        DAT_00011998_1._1_1_ = s_GL011_Invalid_Date_0000e40b[10];
        DAT_00011998_1._2_1_ = s_GL011_Invalid_Date_0000e40b[0xb];
        DAT_00011998_1._3_1_ = s_GL011_Invalid_Date_0000e40b[0xc];
        DAT_00011998_1._4_1_ = s_GL011_Invalid_Date_0000e40b[0xd];
        DAT_00011998_1._5_1_ = s_GL011_Invalid_Date_0000e40b[0xe];
        DAT_00011998_1._6_1_ = s_GL011_Invalid_Date_0000e40b[0xf];
        DAT_000119a0 = s_GL011_Invalid_Date_0000e40b[0x10];
        DAT_000119a0_1 = s_GL011_Invalid_Date_0000e40b[0x11];
        DAT_000119a2 = s_GL052_Invalid__Too_early_0000e41e[0];
        DAT_000119a2_1._0_1_ = s_GL052_Invalid__Too_early_0000e41e[1];
        DAT_000119a2_1._1_1_ = s_GL052_Invalid__Too_early_0000e41e[2];
        DAT_000119a2_1._2_1_ = s_GL052_Invalid__Too_early_0000e41e[3];
        DAT_000119a2_1._3_1_ = s_GL052_Invalid__Too_early_0000e41e[4];
        DAT_000119a2_1._4_1_ = s_GL052_Invalid__Too_early_0000e41e[5];
        DAT_000119a2_1._5_1_ = s_GL052_Invalid__Too_early_0000e41e[6];
        DAT_000119a2_1._6_1_ = s_GL052_Invalid__Too_early_0000e41e[7];
        DAT_000119aa = s_GL052_Invalid__Too_early_0000e41e[8];
        DAT_000119aa_1._0_1_ = s_GL052_Invalid__Too_early_0000e41e[9];
        DAT_000119aa_1._1_1_ = s_GL052_Invalid__Too_early_0000e41e[10];
        DAT_000119aa_1._2_1_ = s_GL052_Invalid__Too_early_0000e41e[0xb];
        DAT_000119aa_1._3_1_ = s_GL052_Invalid__Too_early_0000e41e[0xc];
        DAT_000119aa_1._4_1_ = s_GL052_Invalid__Too_early_0000e41e[0xd];
        DAT_000119aa_1._5_1_ = s_GL052_Invalid__Too_early_0000e41e[0xe];
        DAT_000119aa_1._6_1_ = s_GL052_Invalid__Too_early_0000e41e[0xf];
        DAT_000119b2 = s_GL052_Invalid__Too_early_0000e41e[0x10];
        DAT_000119b2_1._0_1_ = s_GL052_Invalid__Too_early_0000e41e[0x11];
        DAT_000119b2_1._1_1_ = s_GL052_Invalid__Too_early_0000e41e[0x12];
        DAT_000119b2_1._2_1_ = s_GL052_Invalid__Too_early_0000e41e[0x13];
        DAT_000119b2_1._3_1_ = s_GL052_Invalid__Too_early_0000e41e[0x14];
        DAT_000119b2_1._4_1_ = s_GL052_Invalid__Too_early_0000e41e[0x15];
        DAT_000119b2_1._5_1_ = s_GL052_Invalid__Too_early_0000e41e[0x16];
        DAT_000119b2_1._6_1_ = s_GL052_Invalid__Too_early_0000e41e[0x17];
        DAT_000119ba = s_GL053_Invalid__Too_forward_0000e437[0];
        DAT_000119ba_1._0_1_ = s_GL053_Invalid__Too_forward_0000e437[1];
        DAT_000119ba_1._1_1_ = s_GL053_Invalid__Too_forward_0000e437[2];
        DAT_000119ba_1._2_1_ = s_GL053_Invalid__Too_forward_0000e437[3];
        DAT_000119ba_1._3_1_ = s_GL053_Invalid__Too_forward_0000e437[4];
        DAT_000119ba_1._4_1_ = s_GL053_Invalid__Too_forward_0000e437[5];
        DAT_000119ba_1._5_1_ = s_GL053_Invalid__Too_forward_0000e437[6];
        DAT_000119ba_1._6_1_ = s_GL053_Invalid__Too_forward_0000e437[7];
        DAT_000119c2 = s_GL053_Invalid__Too_forward_0000e437[8];
        DAT_000119c2_1._0_1_ = s_GL053_Invalid__Too_forward_0000e437[9];
        DAT_000119c2_1._1_1_ = s_GL053_Invalid__Too_forward_0000e437[10];
        DAT_000119c2_1._2_1_ = s_GL053_Invalid__Too_forward_0000e437[0xb];
        DAT_000119c2_1._3_1_ = s_GL053_Invalid__Too_forward_0000e437[0xc];
        DAT_000119c2_1._4_1_ = s_GL053_Invalid__Too_forward_0000e437[0xd];
        DAT_000119c2_1._5_1_ = s_GL053_Invalid__Too_forward_0000e437[0xe];
        DAT_000119c2_1._6_1_ = s_GL053_Invalid__Too_forward_0000e437[0xf];
        DAT_000119ca = s_GL053_Invalid__Too_forward_0000e437[0x10];
        DAT_000119ca_1._0_1_ = s_GL053_Invalid__Too_forward_0000e437[0x11];
        DAT_000119ca_1._1_1_ = s_GL053_Invalid__Too_forward_0000e437[0x12];
        DAT_000119ca_1._2_1_ = s_GL053_Invalid__Too_forward_0000e437[0x13];
        DAT_000119ca_1._3_1_ = s_GL053_Invalid__Too_forward_0000e437[0x14];
        DAT_000119ca_1._4_1_ = s_GL053_Invalid__Too_forward_0000e437[0x15];
        DAT_000119ca_1._5_1_ = s_GL053_Invalid__Too_forward_0000e437[0x16];
        DAT_000119ca_1._6_1_ = s_GL053_Invalid__Too_forward_0000e437[0x17];
        DAT_000119d2 = s_GL053_Invalid__Too_forward_0000e437[0x18];
        DAT_000119d2_1 = s_GL053_Invalid__Too_forward_0000e437[0x19];
        DAT_000119d4 = s_GL054_No_check_on_items__0000e452[0];
        DAT_000119d4_1._0_1_ = s_GL054_No_check_on_items__0000e452[1];
        DAT_000119d4_1._1_1_ = s_GL054_No_check_on_items__0000e452[2];
        DAT_000119d4_1._2_1_ = s_GL054_No_check_on_items__0000e452[3];
        DAT_000119d4_1._3_1_ = s_GL054_No_check_on_items__0000e452[4];
        DAT_000119d4_1._4_1_ = s_GL054_No_check_on_items__0000e452[5];
        DAT_000119d4_1._5_1_ = s_GL054_No_check_on_items__0000e452[6];
        DAT_000119d4_1._6_1_ = s_GL054_No_check_on_items__0000e452[7];
        DAT_000119dc = s_GL054_No_check_on_items__0000e452[8];
        DAT_000119dc_1._0_1_ = s_GL054_No_check_on_items__0000e452[9];
        DAT_000119dc_1._1_1_ = s_GL054_No_check_on_items__0000e452[10];
        DAT_000119dc_1._2_1_ = s_GL054_No_check_on_items__0000e452[0xb];
        DAT_000119dc_1._3_1_ = s_GL054_No_check_on_items__0000e452[0xc];
        DAT_000119dc_1._4_1_ = s_GL054_No_check_on_items__0000e452[0xd];
        DAT_000119dc_1._5_1_ = s_GL054_No_check_on_items__0000e452[0xe];
        DAT_000119dc_1._6_1_ = s_GL054_No_check_on_items__0000e452[0xf];
        DAT_000119e4 = s_GL054_No_check_on_items__0000e452[0x10];
        DAT_000119e4_1._0_1_ = s_GL054_No_check_on_items__0000e452[0x11];
        DAT_000119e4_1._1_1_ = s_GL054_No_check_on_items__0000e452[0x12];
        DAT_000119e4_1._2_1_ = s_GL054_No_check_on_items__0000e452[0x13];
        DAT_000119e4_1._3_1_ = s_GL054_No_check_on_items__0000e452[0x14];
        DAT_000119e4_1._4_1_ = s_GL054_No_check_on_items__0000e452[0x15];
        DAT_000119e4_1._5_1_ = s_GL054_No_check_on_items__0000e452[0x16];
        DAT_000119e4_1._6_1_ = s_GL054_No_check_on_items__0000e452[0x17];
        DAT_000119ec = s_GL055_Invalid_VAT_Code_0000e46b[0];
        DAT_000119ec_1._0_1_ = s_GL055_Invalid_VAT_Code_0000e46b[1];
        DAT_000119ec_1._1_1_ = s_GL055_Invalid_VAT_Code_0000e46b[2];
        DAT_000119ec_1._2_1_ = s_GL055_Invalid_VAT_Code_0000e46b[3];
        DAT_000119ec_1._3_1_ = s_GL055_Invalid_VAT_Code_0000e46b[4];
        DAT_000119ec_1._4_1_ = s_GL055_Invalid_VAT_Code_0000e46b[5];
        DAT_000119ec_1._5_1_ = s_GL055_Invalid_VAT_Code_0000e46b[6];
        DAT_000119ec_1._6_1_ = s_GL055_Invalid_VAT_Code_0000e46b[7];
        DAT_000119f4 = s_GL055_Invalid_VAT_Code_0000e46b[8];
        DAT_000119f4_1._0_1_ = s_GL055_Invalid_VAT_Code_0000e46b[9];
        DAT_000119f4_1._1_1_ = s_GL055_Invalid_VAT_Code_0000e46b[10];
        DAT_000119f4_1._2_1_ = s_GL055_Invalid_VAT_Code_0000e46b[0xb];
        DAT_000119f4_1._3_1_ = s_GL055_Invalid_VAT_Code_0000e46b[0xc];
        DAT_000119f4_1._4_1_ = s_GL055_Invalid_VAT_Code_0000e46b[0xd];
        DAT_000119f4_1._5_1_ = s_GL055_Invalid_VAT_Code_0000e46b[0xe];
        DAT_000119f4_1._6_1_ = s_GL055_Invalid_VAT_Code_0000e46b[0xf];
        DAT_000119fc = s_GL055_Invalid_VAT_Code_0000e46b[0x10];
        DAT_000119fc_1._0_1_ = s_GL055_Invalid_VAT_Code_0000e46b[0x11];
        DAT_000119fc_1._1_1_ = s_GL055_Invalid_VAT_Code_0000e46b[0x12];
        DAT_000119fc_1._2_1_ = s_GL055_Invalid_VAT_Code_0000e46b[0x13];
        DAT_00011a00 = s_GL055_Invalid_VAT_Code_0000e46b[0x14];
        DAT_00011a00_1 = s_GL055_Invalid_VAT_Code_0000e46b[0x15];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd472;
        _memset(&_gl051__b_434,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd488;
        _memset(&_gl051__b_439,0x30,8);
        DAT_00011a28 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4a9;
        _memset(&DAT_00011a29,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4bf;
        _memset(&_gl051__b_447,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4d5;
        _memset(&_gl051__b_452,0x30,9);
        DAT_00011a49 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4f6;
        _memset(&DAT_00011a4a,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd50c;
        _memset(&_gl051__b_460,0x30,0xb);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd522;
        _memset(&_gl051__b_465,0x2b,0x1f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd538;
        _memset(&_gl051__b_468,0x2a,0x2e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd54e;
        _memset(&_gl051__b_469,0x20,0x50);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd564;
        _memset(&_gl051__b_472,0x20,0xe);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd57e;
        _memset(&DAT_00011b0e,0x20,0x29);
        DAT_00011b37 = s_Transaction_Proof_Report_0000e482[0];
        DAT_00011b37_1._0_1_ = s_Transaction_Proof_Report_0000e482[1];
        DAT_00011b37_1._1_1_ = s_Transaction_Proof_Report_0000e482[2];
        DAT_00011b37_1._2_1_ = s_Transaction_Proof_Report_0000e482[3];
        DAT_00011b37_1._3_1_ = s_Transaction_Proof_Report_0000e482[4];
        DAT_00011b37_1._4_1_ = s_Transaction_Proof_Report_0000e482[5];
        DAT_00011b37_1._5_1_ = s_Transaction_Proof_Report_0000e482[6];
        DAT_00011b37_1._6_1_ = s_Transaction_Proof_Report_0000e482[7];
        DAT_00011b3f = s_Transaction_Proof_Report_0000e482[8];
        DAT_00011b3f_1._0_1_ = s_Transaction_Proof_Report_0000e482[9];
        DAT_00011b3f_1._1_1_ = s_Transaction_Proof_Report_0000e482[10];
        DAT_00011b3f_1._2_1_ = s_Transaction_Proof_Report_0000e482[0xb];
        DAT_00011b3f_1._3_1_ = s_Transaction_Proof_Report_0000e482[0xc];
        DAT_00011b3f_1._4_1_ = s_Transaction_Proof_Report_0000e482[0xd];
        DAT_00011b3f_1._5_1_ = s_Transaction_Proof_Report_0000e482[0xe];
        DAT_00011b3f_1._6_1_ = s_Transaction_Proof_Report_0000e482[0xf];
        DAT_00011b47 = s_Transaction_Proof_Report_0000e482[0x10];
        DAT_00011b47_1._0_1_ = s_Transaction_Proof_Report_0000e482[0x11];
        DAT_00011b47_1._1_1_ = s_Transaction_Proof_Report_0000e482[0x12];
        DAT_00011b47_1._2_1_ = s_Transaction_Proof_Report_0000e482[0x13];
        DAT_00011b47_1._3_1_ = s_Transaction_Proof_Report_0000e482[0x14];
        DAT_00011b47_1._4_1_ = s_Transaction_Proof_Report_0000e482[0x15];
        DAT_00011b47_1._5_1_ = s_Transaction_Proof_Report_0000e482[0x16];
        DAT_00011b47_1._6_1_ = s_Transaction_Proof_Report_0000e482[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5c2;
        _memset(&DAT_00011b4f,0x20,0x2d);
        DAT_00011b7c = s_Page_0000e49b[0];
        DAT_00011b7c_1._0_1_ = s_Page_0000e49b[1];
        DAT_00011b7c_1._1_1_ = s_Page_0000e49b[2];
        DAT_00011b7c_1._2_1_ = s_Page_0000e49b[3];
        DAT_00011b80 = s_Page_0000e49b[4];
        DAT_00011b80_1 = s_Page_0000e49b[5];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5ef;
        _cob_move(&_cob_all_zero,&_gl051__f_478);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd605;
        _memset(&_gl051__b_479,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd61f;
        _memset(&DAT_00011bb0,0x20,0x5a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd639;
        _memset(&DAT_00011c0a,0x20,10);
        _gl051__b_483 = s_Batch___0000e4a2[0];
        _gl051__b_483_1._0_1_ = s_Batch___0000e4a2[1];
        _gl051__b_483_1._1_1_ = s_Batch___0000e4a2[2];
        _gl051__b_483_1._2_1_ = s_Batch___0000e4a2[3];
        _gl051__b_483_1._3_1_ = s_Batch___0000e4a2[4];
        _gl051__b_483_1._4_1_ = s_Batch___0000e4a2[5];
        _gl051__b_483_1._5_1_ = s_Batch___0000e4a2[6];
        _gl051__b_483_1._6_1_ = s_Batch___0000e4a2[7];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd65a;
        _cob_move(&_cob_all_zero,&_gl051__f_485);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd674;
        _memset(&DAT_00011c2d,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd68e;
        _memset(&DAT_00011c35,0x20,0x18);
        DAT_00011c4d = s_Date_Entered___0000e4ab[0];
        DAT_00011c4d_1._0_1_ = s_Date_Entered___0000e4ab[1];
        DAT_00011c4d_1._1_1_ = s_Date_Entered___0000e4ab[2];
        DAT_00011c4d_1._2_1_ = s_Date_Entered___0000e4ab[3];
        DAT_00011c4d_1._3_1_ = s_Date_Entered___0000e4ab[4];
        DAT_00011c4d_1._4_1_ = s_Date_Entered___0000e4ab[5];
        DAT_00011c4d_1._5_1_ = s_Date_Entered___0000e4ab[6];
        DAT_00011c4d_1._6_1_ = s_Date_Entered___0000e4ab[7];
        DAT_00011c55 = s_Date_Entered___0000e4ab[8];
        DAT_00011c55_1._0_1_ = s_Date_Entered___0000e4ab[9];
        DAT_00011c55_1._1_1_ = s_Date_Entered___0000e4ab[10];
        DAT_00011c55_1._2_1_ = s_Date_Entered___0000e4ab[0xb];
        DAT_00011c55_1._3_1_ = s_Date_Entered___0000e4ab[0xc];
        DAT_00011c55_1._4_1_ = s_Date_Entered___0000e4ab[0xd];
        DAT_00011c55_1._5_1_ = s_Date_Entered___0000e4ab[0xe];
        DAT_00011c55_1._6_1_ = s_Date_Entered___0000e4ab[0xf];
        DAT_00011c5d = s_Date_Entered___0000e4ab[0x10];
        DAT_00011c5d_1._0_1_ = s_Date_Entered___0000e4ab[0x11];
        DAT_00011c5d_1._1_1_ = s_Date_Entered___0000e4ab[0x12];
        DAT_00011c5d_1._2_1_ = s_Date_Entered___0000e4ab[0x13];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6d0;
        _memset(&DAT_00011c61,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6e8;
        _memcpy(&_gl051__b_490,
                "Number  Code  ---Date--- --Debit--   --Credit-    Net Amount    VAT Amount  VAT Account  VAT Side   ----------"
                ,0x6e);
        DAT_00011cde = s___Narative_____________0000e52f[0];
        DAT_00011cde_1._0_1_ = s___Narative_____________0000e52f[1];
        DAT_00011cde_1._1_1_ = s___Narative_____________0000e52f[2];
        DAT_00011cde_1._2_1_ = s___Narative_____________0000e52f[3];
        DAT_00011cde_1._3_1_ = s___Narative_____________0000e52f[4];
        DAT_00011cde_1._4_1_ = s___Narative_____________0000e52f[5];
        DAT_00011cde_1._5_1_ = s___Narative_____________0000e52f[6];
        DAT_00011cde_1._6_1_ = s___Narative_____________0000e52f[7];
        DAT_00011ce6 = s___Narative_____________0000e52f[8];
        DAT_00011ce6_1._0_1_ = s___Narative_____________0000e52f[9];
        DAT_00011ce6_1._1_1_ = s___Narative_____________0000e52f[10];
        DAT_00011ce6_1._2_1_ = s___Narative_____________0000e52f[0xb];
        DAT_00011ce6_1._3_1_ = s___Narative_____________0000e52f[0xc];
        DAT_00011ce6_1._4_1_ = s___Narative_____________0000e52f[0xd];
        DAT_00011ce6_1._5_1_ = s___Narative_____________0000e52f[0xe];
        DAT_00011ce6_1._6_1_ = s___Narative_____________0000e52f[0xf];
        DAT_00011cee = s___Narative_____________0000e52f[0x10];
        DAT_00011cee_1._0_1_ = s___Narative_____________0000e52f[0x11];
        DAT_00011cee_1._1_1_ = s___Narative_____________0000e52f[0x12];
        DAT_00011cee_1._2_1_ = s___Narative_____________0000e52f[0x13];
        DAT_00011cf2 = s___Narative_____________0000e52f[0x14];
        DAT_00011cf2_1 = s___Narative_____________0000e52f[0x15];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd736;
        _memcpy(&_gl051__b_493,
                "------  ----              A/C  P/C    A/C  P/C    ----------    ----------    A/C  P/C   --------"
                ,0x61);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd74c;
        _memset(&_gl051__b_495,0x20,0x86);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd762;
        _memset(&_gl051__b_509,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd77c;
        _memset(&DAT_00011e18,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd792;
        _memset(&_gl051__b_513,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7ae;
        _memcpy(&DAT_00011e44,"Batch              ----Net----    ----VAT----",0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7c4;
        _memset(&_gl051__b_516,0x20,0x14);
        DAT_00011e94 = s_Header_0000e5d6[0];
        DAT_00011e94_1._0_1_ = s_Header_0000e5d6[1];
        DAT_00011e94_1._1_1_ = s_Header_0000e5d6[2];
        DAT_00011e94_1._2_1_ = s_Header_0000e5d6[3];
        DAT_00011e94_1._3_1_ = s_Header_0000e5d6[4];
        DAT_00011e94_1._4_1_ = s_Header_0000e5d6[5];
        DAT_00011e94_1._5_1_ = s_Header_0000e5d6[6];
        DAT_00011e94_1._6_1_ = s_Header_0000e5d6[7];
        DAT_00011e9c = s_Header_0000e5d6[8];
        DAT_00011e9c_1._0_1_ = s_Header_0000e5d6[9];
        DAT_00011e9c_1._1_1_ = s_Header_0000e5d6[10];
        DAT_00011e9c_1._2_1_ = s_Header_0000e5d6[0xb];
        DAT_00011e9c_1._3_1_ = s_Header_0000e5d6[0xc];
        DAT_00011e9c_1._4_1_ = s_Header_0000e5d6[0xd];
        DAT_00011e9c_1._5_1_ = s_Header_0000e5d6[0xe];
        DAT_00011e9c_1._6_1_ = s_Header_0000e5d6[0xf];
        DAT_00011ea4 = s_Header_0000e5d6[0x10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7ff;
        _cob_move(&_cob_all_zero,&_gl051__f_519);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd812;
        _cob_move(&_cob_all_zero,&_gl051__f_520);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd828;
        _memset(&_gl051__b_521,0x20,0x14);
        DAT_00011ee4 = s_Actual_0000e5e8[0];
        DAT_00011ee4_1._0_1_ = s_Actual_0000e5e8[1];
        DAT_00011ee4_1._1_1_ = s_Actual_0000e5e8[2];
        DAT_00011ee4_1._2_1_ = s_Actual_0000e5e8[3];
        DAT_00011ee4_1._3_1_ = s_Actual_0000e5e8[4];
        DAT_00011ee4_1._4_1_ = s_Actual_0000e5e8[5];
        DAT_00011ee4_1._5_1_ = s_Actual_0000e5e8[6];
        DAT_00011ee4_1._6_1_ = s_Actual_0000e5e8[7];
        DAT_00011eec = s_Actual_0000e5e8[8];
        DAT_00011eec_1._0_1_ = s_Actual_0000e5e8[9];
        DAT_00011eec_1._1_1_ = s_Actual_0000e5e8[10];
        DAT_00011eec_1._2_1_ = s_Actual_0000e5e8[0xb];
        DAT_00011eec_1._3_1_ = s_Actual_0000e5e8[0xc];
        DAT_00011eec_1._4_1_ = s_Actual_0000e5e8[0xd];
        DAT_00011eec_1._5_1_ = s_Actual_0000e5e8[0xe];
        DAT_00011eec_1._6_1_ = s_Actual_0000e5e8[0xf];
        DAT_00011ef4 = s_Actual_0000e5e8[0x10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd863;
        _cob_move(&_cob_all_zero,&_gl051__f_524);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd876;
        _cob_move(&_cob_all_zero,&_gl051__f_525);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd88c;
        _memset(&_gl051__b_526,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8a6;
        _memset(&DAT_00011f34,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8bc;
        _memset(&_gl051__b_841,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8d0;
        _cob_file_malloc(&_gl051__h_PRINT_FILE,0,0);
        *_gl051__h_PRINT_FILE = "print-file";
        _gl051__h_PRINT_FILE[1] = &_gl051__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd909;
        _memset(&_gl051__h_PRINT_FILE_status,0x30,2);
        _gl051__h_PRINT_FILE[2] = &_c_123;
        _gl051__h_PRINT_FILE[3] = &_gl051__f_18;
        _gl051__h_PRINT_FILE[4] = 0;
        _gl051__h_PRINT_FILE[10] = 0;
        _gl051__h_PRINT_FILE[0xb] = 0x84;
        _gl051__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_gl051__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_gl051__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_gl051__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_gl051__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_gl051__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_gl051__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_gl051__h_PRINT_FILE + 0xf) = 0;
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9d0;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9e3;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9fd;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda10;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda2a;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda3d;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _gl051__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x921;
      _cob_decimal_alloc(3,&local_1118,&local_1120,&local_1128);
      *(int *)(_gl051__module + 0x60) = *(int *)(_gl051__module + 0x60) + 1;
      __gl051__last_b_529 = local_10f0;
      __gl051__last_b_537 = local_10f8;
      __gl051__last_b_840 = local_1100;
      __gl051__last_b_795 = local_1108;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x985;
      _cob_set_environment(&_c_4);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x998;
      _cob_set_environment(&_c_6,&_c_5);
      _DAT_00010ef5 = *(undefined4 *)(local_10f8 + 0xe3);
      uRam0000000000010ef9 = *(undefined4 *)(local_10f8 + 0xe7);
      uRam0000000000010efd = *(undefined4 *)(local_10f8 + 0xeb);
      uRam0000000000010f01 = *(undefined4 *)(local_10f8 + 0xef);
      _DAT_00010f05 = *(undefined4 *)(local_10f8 + 0xf3);
      uRam0000000000010f09 = *(undefined4 *)(local_10f8 + 0xf7);
      uRam0000000000010f0d = *(undefined4 *)(local_10f8 + 0xfb);
      uRam0000000000010f11 = *(undefined4 *)(local_10f8 + 0xff);
      _DAT_00010f15 = *(undefined4 *)(local_10f8 + 0x103);
      uRam0000000000010f19 = *(undefined4 *)(local_10f8 + 0x107);
      uRam0000000000010f1d = *(undefined4 *)(local_10f8 + 0x10b);
      uRam0000000000010f21 = *(undefined4 *)(local_10f8 + 0x10f);
      local_1148 = &local_1018;
      local_1010 = 0x4b;
      local_1018 = (code *)&LAB_000009ff;
      DAT_0001197c = *local_1100;
      DAT_00011984 = *(undefined2 *)(local_1100 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x5692;
      iVar6 = _cob_cmp_numdisp(local_10f8 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_10f8 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x56c2;
      iVar6 = _cob_cmp_numdisp(local_10f8 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x56eb;
        iVar6 = _cob_cmp_numdisp(local_10f8 + 0x147,1,2,0);
        uVar3 = DAT_0001197c;
        if (iVar6 == 0) {
          uVar2 = (undefined2)DAT_0001197c;
          _gl051__b_406 = (undefined2)DAT_0001197c;
          uVar5 = DAT_0001197c._3_2_;
          DAT_0001197c = CONCAT62(DAT_0001197c._2_6_,uVar5);
          uVar4 = DAT_0001197c;
          DAT_0001197c._5_3_ = SUB83(uVar3,5);
          DAT_0001197c._0_5_ = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          DAT_0001197c = CONCAT44(SUB84(s_ccyy_mm_dd_0000e260._0_8_,4),
                                  *(undefined4 *)((long)local_1100 + 6));
          uVar3 = DAT_0001197c;
          DAT_0001197c._7_1_ = SUB81(s_ccyy_mm_dd_0000e260._0_8_,7);
          DAT_0001197c._0_5_ = (undefined5)uVar3;
          DAT_0001197c._0_7_ =
               CONCAT25(*(undefined2 *)((long)local_1100 + 3),(undefined5)DAT_0001197c);
          DAT_00011984 = *(undefined2 *)local_1100;
        }
      }
      if (local_1010 == 0x4b) {
        local_1158 = local_1018;
      }
      else {
        local_38 = &_gl051__f_25;
        *(undefined4 *)(local_1110 + 0x7c) = 1;
        *(undefined4 *)(local_1110 + 0xac) = 0;
        if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1110 + 0x78) = 0;
        }
        bVar8 = true;
        if (_gl051__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_1110 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x584b;
          _gl051__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x585f;
        _gl051__b_2 = (*_gl051__call_maps04)(&_gl051__b_25);
        if (local_1010 == 0x4f) {
          local_1158 = local_1018;
        }
        else {
          while( true ) {
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_28 = &_gl051__f_795;
            local_20 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 4;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x597a;
              _gl051__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x59a6;
            _gl051__b_2 = (*_gl051__call_acas000)
                                    (local_10f8,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x54) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_210;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5ad3;
              _gl051__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5b0a;
            _gl051__b_2 = (*_gl051__call_acas004)
                                    (local_10f8,0x118ec,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x55) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_121;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5c37;
              _gl051__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5c6a;
            _gl051__b_2 = (*_gl051__call_acas005)
                                    (local_10f8,&_gl051__b_121,&_gl051__b_50,local_1108,
                                     &_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x56) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_180;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5d97;
              _gl051__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5dca;
            _gl051__b_2 = (*_gl051__call_acas006)
                                    (local_10f8,&_gl051__b_180,&_gl051__b_50,local_1108,
                                     &_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x57) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_144;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5ef7;
              _gl051__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5f2a;
            _gl051__b_2 = (*_gl051__call_acas007)
                                    (local_10f8,&_gl051__b_144,&_gl051__b_50,local_1108,
                                     &_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x58) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_200;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6057;
              _gl051__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x608e;
            _gl051__b_2 = (*_gl051__call_acas008)
                                    (local_10f8,0x118e2,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x59) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_201;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x61bb;
              _gl051__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x61f2;
            _gl051__b_2 = (*_gl051__call_acas010)
                                    (local_10f8,0x118e3,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x5a) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_202;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6318;
              _gl051__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x634f;
            _gl051__b_2 = (*_gl051__call_acas011)
                                    (local_10f8,0x118e4,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x5b) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_203;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x647c;
              _gl051__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x64b3;
            _gl051__b_2 = (*_gl051__call_acas012)
                                    (local_10f8,0x118e5,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x5c) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_204;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x65e0;
              _gl051__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6617;
            _gl051__b_2 = (*_gl051__call_acas013)
                                    (local_10f8,0x118e6,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x5d) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_205;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6744;
              _gl051__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x677b;
            _gl051__b_2 = (*_gl051__call_acas014)
                                    (local_10f8,0x118e7,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x5e) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_206;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x68a8;
              _gl051__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x68df;
            _gl051__b_2 = (*_gl051__call_acas015)
                                    (local_10f8,0x118e8,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x5f) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_210;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6a0c;
              _gl051__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6a43;
            _gl051__b_2 = (*_gl051__call_acas016)
                                    (local_10f8,0x118ec,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x60) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_207;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6b70;
              _gl051__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6ba7;
            _gl051__b_2 = (*_gl051__call_acas017)
                                    (local_10f8,0x118e9,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x61) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_211;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6cd4;
              _gl051__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6d0b;
            _gl051__b_2 = (*_gl051__call_acas019)
                                    (local_10f8,0x118ed,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x62) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_208;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6e38;
              _gl051__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6e6f;
            _gl051__b_2 = (*_gl051__call_acas022)
                                    (local_10f8,0x118ea,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 99) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_207;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6f9c;
              _gl051__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6fd3;
            _gl051__b_2 = (*_gl051__call_acas023)
                                    (local_10f8,0x118e9,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 100) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_212;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7100;
              _gl051__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7137;
            _gl051__b_2 = (*_gl051__call_acas026)
                                    (local_10f8,0x118ee,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x65) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_213;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7264;
              _gl051__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x729b;
            _gl051__b_2 = (*_gl051__call_acas029)
                                    (local_10f8,0x118ef,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x66) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_212;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x73c8;
              _gl051__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x73ff;
            _gl051__b_2 = (*_gl051__call_acas030)
                                    (local_10f8,0x118ee,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x67) {
              local_1158 = *local_1148;
              goto LAB_0000dc71;
            }
            DAT_000113b3 = 0x31;
            _DAT_00010c38 = local_10f8;
            local_38 = &_gl051__f_537;
            local_30 = &_gl051__f_209;
            local_28 = &_gl051__f_50;
            _DAT_00010c68 = local_1108;
            local_20 = &_gl051__f_795;
            local_18 = &_gl051__f_214;
            *(undefined4 *)(local_1110 + 0x7c) = 5;
            *(undefined4 *)(local_1110 + 0xac) = 0;
            if ((*(uint *)(local_1110 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1110 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl051__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1110 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x752c;
              _gl051__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7563;
            _gl051__b_2 = (*_gl051__call_acas032)
                                    (local_10f8,0x118eb,&_gl051__b_50,local_1108,&_gl051__b_214);
            if (*(int *)(local_1148 + 1) == 0x68) break;
            _DAT_0001177e = 0x3130;
            DAT_00011780 = 0x32;
            *(undefined4 *)(local_1148 + 3) = 0x54;
            local_1148[2] = (code *)&LAB_000075d2;
            local_1148 = local_1148 + 2;
          }
          local_1158 = *local_1148;
        }
      }
LAB_0000dc71:
                    /* WARNING: Could not recover jumptable at 0x0000dc78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1158)();
      return uVar7;
    }
    local_10e4 = 0xffffffff;
  }
LAB_0000dc43:
  if (*(long *)PTR____stack_chk_guard_0000f008 == local_10) {
    return (ulong)local_10e4;
  }
LAB_0000dc7a:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000dc7f;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl051_module_init
// Address:  0000dc80
// ========================================

void _gl051_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl051";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:05";
  *(char **)(param_1 + 0x20) = "gl051.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db05;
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
// Address:  0000ddef
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ddef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00010000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000ddf5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ddf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00010008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000ddfb
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ddfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00010010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000de01
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00010018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000de07
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00010020)();
  return;
}


// ========================================
// Function: _cob_bcd_cmp
// Address:  0000de0d
// ========================================

void _cob_bcd_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00010028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000de13
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_bcd_cmp_5_00010030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000de19
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00010038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000de1f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00010040)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000de25
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00010048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000de2b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00010050)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000de31
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00010058)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000de37
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00010060)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000de3d
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00010068)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  0000de43
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00010070)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000de49
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_00010078)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000de4f
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00010080)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000de55
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00010088)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000de5b
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00010090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000de61
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00010098)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000de67
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_000100a0)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000de6d
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_000100a8)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000de73
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_000100b0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000de79
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000100b8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000de7f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000100c0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000de85
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000100c8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000de8b
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000100d0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000de91
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000100d8)();
  return;
}


// ========================================
// Function: _cob_get_indirect_field
// Address:  0000de97
// ========================================

void _cob_get_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000100e0)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  0000de9d
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000de9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_indirect_field_5_000100e8)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0000dea3
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dea3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_000100f0)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0000dea9
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dea9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_000100f8)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0000deaf
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000deaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_00010100)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000deb5
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000deb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_00010108)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000debb
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000debb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_00010110)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000dec1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dec1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_00010118)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000dec7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dec7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00010120)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000decd
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000decd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00010128)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000ded3
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ded3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00010130)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000ded9
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ded9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00010138)();
  return;
}


// ========================================
// Function: _cob_put_indirect_field
// Address:  0000dedf
// ========================================

void _cob_put_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dedf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00010140)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000dee5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dee5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_put_indirect_field_5_00010148)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000deeb
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000deeb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00010150)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000def1
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000def1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00010158)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000def7
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000def7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00010160)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000defd
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000defd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00010168)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000df03
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000df03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_00010170)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000df09
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000df09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00010178)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000df0f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000df0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00010180)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000df15
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000df15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00010188)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000df1b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000df1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00010190)();
  return pvVar1;
}



// Summary: 55 functions decompiled, 0 failed
