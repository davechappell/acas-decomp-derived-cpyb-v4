// Ghidra decompiled output for: general_gl120.dylib
// Decompiled at: Mon Apr 06 14:49:36 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl120.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl120
// Address:  00000710
// ========================================

void _gl120(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _gl120_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _gl120_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _gl120_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,long param_5)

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
  code *local_1118;
  code **local_10e0;
  undefined8 local_10c0;
  undefined *local_10b8;
  undefined *local_10b0;
  undefined8 local_10a8;
  undefined8 local_10a0;
  long local_1098;
  long local_1090;
  undefined8 *local_1088;
  long local_1080;
  undefined8 local_1078;
  int local_1070;
  uint local_106c;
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
  local_1070 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1080 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000e008;
  local_10a0 = 0;
  local_10a8 = 0;
  local_1090 = param_5;
  local_1088 = param_4;
  local_1078 = param_2;
  if (local_1070 < 0) {
    if (local_1070 == -10) {
      local_106c = 0;
    }
    else {
      if (local_1070 != -0x14) {
        if (_gl120__initialized == 0) {
          local_106c = 0;
          goto LAB_0000d06f;
        }
        if ((_gl120__module != 0) && (*(int *)(_gl120__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000d0a6;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xcee2;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_gl120__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xcf09;
          _cob_close(_gl120__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf19;
        _cob_file_free(&_gl120__h_PRINT_FILE,0);
        if (*(char *)((long)_gl120__h_FINAL_OUTPUT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xcf40;
          _cob_close(_gl120__h_FINAL_OUTPUT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf53;
        _cob_file_free(&_gl120__h_FINAL_OUTPUT_FILE,&_gl120__k_FINAL_OUTPUT_FILE);
        _gl120__call_acas032 = (code *)0x0;
        _gl120__call_acas030 = (code *)0x0;
        _gl120__call_acas029 = (code *)0x0;
        _gl120__call_acas026 = (code *)0x0;
        _gl120__call_acas023 = (code *)0x0;
        _gl120__call_acas022 = (code *)0x0;
        _gl120__call_acas019 = (code *)0x0;
        _gl120__call_acas017 = (code *)0x0;
        _gl120__call_acas016 = (code *)0x0;
        _gl120__call_acas015 = (code *)0x0;
        _gl120__call_acas014 = (code *)0x0;
        _gl120__call_acas013 = (code *)0x0;
        _gl120__call_acas012 = (code *)0x0;
        _gl120__call_acas011 = (code *)0x0;
        _gl120__call_acas010 = (code *)0x0;
        _gl120__call_acas008 = (code *)0x0;
        _gl120__call_acas007 = (code *)0x0;
        _gl120__call_acas006 = (code *)0x0;
        _gl120__call_acas005 = (code *)0x0;
        _gl120__call_acas004 = (code *)0x0;
        _gl120__call_acas000 = (code *)0x0;
        _gl120__call_maps04 = (code *)0x0;
        _gl120__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd05b;
        _cob_module_free(&_gl120__module);
        _gl120__initialized = 0;
      }
      local_106c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_gl120__module,&local_1098,0,local_1070,0);
    if (iVar6 == 0) {
      *(undefined ***)(_gl120__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000bd41;
      if (_gl120__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd6e;
        _gl120_module_init(_gl120__module);
        *(undefined8 *)(_gl120__module + 0x38) = 0;
        *(undefined **)(_gl120__module + 0x40) = &_gl120__f_613;
        *(undefined8 *)(_gl120__module + 0x48) = 0;
        *(undefined8 *)(_gl120__module + 0x98) = 0;
        *(undefined8 *)(_gl120__module + 0xa0) = 0;
        *(undefined8 *)(_gl120__module + 0xa8) = 0;
        *(undefined8 *)(_gl120__module + 0xb0) = 0;
        *(undefined8 *)(_gl120__module + 0xc0) = 0;
        *(undefined8 *)(_gl120__module + 0xb8) = 0;
        *(undefined8 *)(_gl120__module + 200) = 0;
        *(undefined8 *)(_gl120__module + 0xd0) = 0;
        *(undefined8 *)(_gl120__module + 0xd8) = 0;
        *(undefined8 *)(_gl120__module + 0xe0) = 0;
        *(undefined8 *)(_gl120__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe70;
        _cob_set_cancel(_gl120__module);
        _gl120__b_2 = 0;
        __gl120__b_234 = 1;
        _gl120__b_28 = s_gl120__3_02_07_0000d604[0];
        _gl120__b_28_1._0_1_ = s_gl120__3_02_07_0000d604[1];
        _gl120__b_28_1._1_1_ = s_gl120__3_02_07_0000d604[2];
        _gl120__b_28_1._2_1_ = s_gl120__3_02_07_0000d604[3];
        _gl120__b_28_1._3_1_ = s_gl120__3_02_07_0000d604[4];
        _gl120__b_28_1._4_1_ = s_gl120__3_02_07_0000d604[5];
        _gl120__b_28_1._5_1_ = s_gl120__3_02_07_0000d604[6];
        _gl120__b_28_1._6_1_ = s_gl120__3_02_07_0000d604[7];
        DAT_0000faa8 = s_gl120__3_02_07_0000d604[8];
        DAT_0000faa8_1._0_1_ = s_gl120__3_02_07_0000d604[9];
        DAT_0000faa8_1._1_1_ = s_gl120__3_02_07_0000d604[10];
        DAT_0000faa8_1._2_1_ = s_gl120__3_02_07_0000d604[0xb];
        DAT_0000faac = s_gl120__3_02_07_0000d604[0xc];
        DAT_0000faac_1 = s_gl120__3_02_07_0000d604[0xd];
        DAT_0000faae = s_gl120__3_02_07_0000d604[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbed0;
        _memcpy(&_gl120__b_29,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbeec;
        _memcpy(&DAT_0000fb25,"Smart_Tank_7300                                 ",0x30);
        DAT_0000fb55 = s_prt_1_0000d6bb[0];
        DAT_0000fb55_1._0_1_ = s_prt_1_0000d6bb[1];
        DAT_0000fb55_1._1_1_ = s_prt_1_0000d6bb[2];
        DAT_0000fb55_1._2_1_ = s_prt_1_0000d6bb[3];
        DAT_0000fb55_1._3_1_ = s_prt_1_0000d6bb[4];
        DAT_0000fb55_1._4_1_ = s_prt_1_0000d6bb[5];
        DAT_0000fb55_1._5_1_ = s_prt_1_0000d6bb[6];
        DAT_0000fb55_1._6_1_ = s_prt_1_0000d6bb[7];
        DAT_0000fb5d = s_prt_1_0000d6bb[8];
        DAT_0000fb5d_1._0_1_ = s_prt_1_0000d6bb[9];
        DAT_0000fb5d_1._1_1_ = s_prt_1_0000d6bb[10];
        DAT_0000fb5d_1._2_1_ = s_prt_1_0000d6bb[0xb];
        DAT_0000fb5d_1._3_1_ = s_prt_1_0000d6bb[0xc];
        DAT_0000fb5d_1._4_1_ = s_prt_1_0000d6bb[0xd];
        DAT_0000fb5d_1._5_1_ = s_prt_1_0000d6bb[0xe];
        DAT_0000fb5d_1._6_1_ = s_prt_1_0000d6bb[0xf];
        DAT_0000fb65 = s_prt_1_0000d6bb[0x10];
        DAT_0000fb65_1._0_1_ = s_prt_1_0000d6bb[0x11];
        DAT_0000fb65_1._1_1_ = s_prt_1_0000d6bb[0x12];
        DAT_0000fb65_1._2_1_ = s_prt_1_0000d6bb[0x13];
        DAT_0000fb65_1._3_1_ = s_prt_1_0000d6bb[0x14];
        DAT_0000fb65_1._4_1_ = s_prt_1_0000d6bb[0x15];
        DAT_0000fb65_1._5_1_ = s_prt_1_0000d6bb[0x16];
        DAT_0000fb65_1._6_1_ = s_prt_1_0000d6bb[0x17];
        _gl120__b_33 = s_prt_1_0000d6bb[0];
        _gl120__b_33_1._0_1_ = s_prt_1_0000d6bb[1];
        _gl120__b_33_1._1_1_ = s_prt_1_0000d6bb[2];
        _gl120__b_33_1._2_1_ = s_prt_1_0000d6bb[3];
        _gl120__b_33_1._3_1_ = s_prt_1_0000d6bb[4];
        _gl120__b_33_1._4_1_ = s_prt_1_0000d6bb[5];
        _gl120__b_33_1._5_1_ = s_prt_1_0000d6bb[6];
        _gl120__b_33_1._6_1_ = s_prt_1_0000d6bb[7];
        DAT_0000fb78 = s_prt_1_0000d6bb[8];
        DAT_0000fb78_1._0_1_ = s_prt_1_0000d6bb[9];
        DAT_0000fb78_1._1_1_ = s_prt_1_0000d6bb[10];
        DAT_0000fb78_1._2_1_ = s_prt_1_0000d6bb[0xb];
        DAT_0000fb78_1._3_1_ = s_prt_1_0000d6bb[0xc];
        DAT_0000fb78_1._4_1_ = s_prt_1_0000d6bb[0xd];
        DAT_0000fb78_1._5_1_ = s_prt_1_0000d6bb[0xe];
        DAT_0000fb78_1._6_1_ = s_prt_1_0000d6bb[0xf];
        DAT_0000fb80 = s_prt_1_0000d6bb[0x10];
        DAT_0000fb80_1._0_1_ = s_prt_1_0000d6bb[0x11];
        DAT_0000fb80_1._1_1_ = s_prt_1_0000d6bb[0x12];
        DAT_0000fb80_1._2_1_ = s_prt_1_0000d6bb[0x13];
        DAT_0000fb80_1._3_1_ = s_prt_1_0000d6bb[0x14];
        DAT_0000fb80_1._4_1_ = s_prt_1_0000d6bb[0x15];
        DAT_0000fb80_1._5_1_ = s_prt_1_0000d6bb[0x16];
        DAT_0000fb80_1._6_1_ = s_prt_1_0000d6bb[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf56;
        _memset(&_gl120__b_34,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf6d;
        _memset(&DAT_0000fb9a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf83;
        _memset(&_gl120__b_59,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf9a;
        _memset(&DAT_0000fba3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfb4;
        _memset(&DAT_0000fba7,0x30,2);
        DAT_0000fba9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfd5;
        _memset(&DAT_0000fbaa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfef;
        _memset(&DAT_0000fbb2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc00c;
        _memset(&DAT_0000fdbf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc029;
        _memset(&DAT_0000ffcc,0x20,0x16);
        DAT_0000ffe2 = 0x20;
        DAT_0000ffe3 = 0x30;
        DAT_0000ffe4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc05b;
        _memset(&DAT_0000ffe5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc078;
        _memset(&DAT_0000ffe8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc095;
        _memset(&DAT_0000ffed,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0b2;
        _memset(&DAT_000101ed,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0cf;
        _memset(&DAT_000101f2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0ec;
        _memset(&DAT_00010232,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc109;
        _memset(&DAT_00010319,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc126;
        _memset(&DAT_0001031b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc143;
        _memset(&DAT_00010322,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc160;
        _memset(&DAT_0001032e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc17d;
        _memset(&DAT_0001033a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc19a;
        _memset(&DAT_00010346,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1b7;
        _memset(&DAT_00010366,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1d4;
        _memset(&DAT_000103a6,0x20,5);
        DAT_000103ab = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1f8;
        _memset(&DAT_000103ac,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc20e;
        _memset(&_gl120__b_130,0x30,8);
        DAT_000103c8 = 0x30;
        DAT_000103c9 = 0x20;
        DAT_000103ca = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc23d;
        _memset(&DAT_000103cb,0x20,0x1d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc249;
        _cob_set_packed_zero(&_gl120__f_143);
        local_10c0 = 6;
        local_10b8 = &DAT_000103ee;
        local_10b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc280;
        _cob_set_packed_zero(&local_10c0);
        local_10c0 = 6;
        local_10b8 = &DAT_000103f4;
        local_10b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2b7;
        _cob_set_packed_zero(&local_10c0);
        local_10c0 = 6;
        local_10b8 = &DAT_000103fa;
        local_10b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2ee;
        _cob_set_packed_zero(&local_10c0);
        local_10c0 = 6;
        local_10b8 = &DAT_00010400;
        local_10b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc325;
        _cob_set_packed_zero(&local_10c0);
        local_10c0 = 6;
        local_10b8 = &DAT_00010406;
        local_10b0 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc35c;
        _cob_set_packed_zero(&local_10c0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc376;
        _memset(&DAT_0001040c,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc38c;
        _memset(&_gl120__b_153,0x20,0x13);
        _gl120__b_173 = 0x31;
        DAT_00010461 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3b4;
        _memset(&DAT_00010462,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3ca;
        _memset(&_gl120__b_179,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3e4;
        _memset(&DAT_0001047a,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3fe;
        _memset(&DAT_00010484,0x20,0xb);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc418;
        _memset(&DAT_0001048f,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc432;
        _memset(&DAT_00010499,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc44c;
        _memset(&DAT_000104a3,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc466;
        _memset(&DAT_000104ad,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc480;
        _memset(&DAT_000104b7,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc49a;
        _memset(&DAT_000104c1,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4b4;
        _memset(&DAT_000104cb,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4ce;
        _memset(&DAT_000104d5,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4e8;
        _memset(&DAT_000104df,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4ff;
        _memset(&DAT_000104e1,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc515;
        _memset(&_gl120__b_194,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc52b;
        _memset(&_gl120__b_195,0x20,0x16);
        _gl120__b_217 = s_GL013_Hit_Return_to_Quit_0000d6d4[0];
        _gl120__b_217_1._0_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[1];
        _gl120__b_217_1._1_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[2];
        _gl120__b_217_1._2_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[3];
        _gl120__b_217_1._3_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[4];
        _gl120__b_217_1._4_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[5];
        _gl120__b_217_1._5_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[6];
        _gl120__b_217_1._6_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[7];
        DAT_00010528 = s_GL013_Hit_Return_to_Quit_0000d6d4[8];
        DAT_00010528_1._0_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[9];
        DAT_00010528_1._1_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[10];
        DAT_00010528_1._2_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[0xb];
        DAT_00010528_1._3_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[0xc];
        DAT_00010528_1._4_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[0xd];
        DAT_00010528_1._5_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[0xe];
        DAT_00010528_1._6_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[0xf];
        DAT_00010530 = s_GL013_Hit_Return_to_Quit_0000d6d4[0x10];
        DAT_00010530_1._0_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[0x11];
        DAT_00010530_1._1_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[0x12];
        DAT_00010530_1._2_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[0x13];
        DAT_00010530_1._3_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[0x14];
        DAT_00010530_1._4_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[0x15];
        DAT_00010530_1._5_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[0x16];
        DAT_00010530_1._6_1_ = s_GL013_Hit_Return_to_Quit_0000d6d4[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc571;
        _memcpy(&DAT_00010538,"GL121 Ledger File/Table Does Not Exist",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc587;
        _memset(&_gl120__b_220,0x30,0x82);
        DAT_000105e2 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5ab;
        _memset(&DAT_000105e3,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5c8;
        _memset(&DAT_00010602,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5e5;
        _memset(&DAT_00010604,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc602;
        _memset(&DAT_0001060e,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc61f;
        _memset(&DAT_00010618,0x30,2);
        DAT_0001061a = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0];
        DAT_0001061a_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[1];
        DAT_0001061a_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[2];
        DAT_0001061a_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[3];
        DAT_0001061a_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[4];
        DAT_0001061a_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[5];
        DAT_0001061a_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[6];
        DAT_0001061a_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[7];
        DAT_00010622 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[8];
        DAT_00010622_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[9];
        DAT_00010622_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[10];
        DAT_00010622_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0xb];
        DAT_00010622_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0xc];
        DAT_00010622_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0xd];
        DAT_00010622_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0xe];
        DAT_00010622_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0xf];
        DAT_0001062a = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0x10];
        DAT_0001062a_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0x11];
        DAT_0001062a_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0x12];
        DAT_0001062a_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0x13];
        DAT_0001062a_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0x14];
        DAT_0001062a_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0x15];
        DAT_0001062a_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0x16];
        DAT_0001062a_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0x17];
        DAT_00010632 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0x18];
        DAT_00010632_1 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d714[0x19];
        DAT_00010634 = s_11112222334444555666778888_0000d72f[0];
        DAT_00010634_1._0_1_ = s_11112222334444555666778888_0000d72f[1];
        DAT_00010634_1._1_1_ = s_11112222334444555666778888_0000d72f[2];
        DAT_00010634_1._2_1_ = s_11112222334444555666778888_0000d72f[3];
        DAT_00010634_1._3_1_ = s_11112222334444555666778888_0000d72f[4];
        DAT_00010634_1._4_1_ = s_11112222334444555666778888_0000d72f[5];
        DAT_00010634_1._5_1_ = s_11112222334444555666778888_0000d72f[6];
        DAT_00010634_1._6_1_ = s_11112222334444555666778888_0000d72f[7];
        DAT_0001063c = s_11112222334444555666778888_0000d72f[8];
        DAT_0001063c_1._0_1_ = s_11112222334444555666778888_0000d72f[9];
        DAT_0001063c_1._1_1_ = s_11112222334444555666778888_0000d72f[10];
        DAT_0001063c_1._2_1_ = s_11112222334444555666778888_0000d72f[0xb];
        DAT_0001063c_1._3_1_ = s_11112222334444555666778888_0000d72f[0xc];
        DAT_0001063c_1._4_1_ = s_11112222334444555666778888_0000d72f[0xd];
        DAT_0001063c_1._5_1_ = s_11112222334444555666778888_0000d72f[0xe];
        DAT_0001063c_1._6_1_ = s_11112222334444555666778888_0000d72f[0xf];
        DAT_00010644 = s_11112222334444555666778888_0000d72f[0x10];
        DAT_00010644_1._0_1_ = s_11112222334444555666778888_0000d72f[0x11];
        DAT_00010644_1._1_1_ = s_11112222334444555666778888_0000d72f[0x12];
        DAT_00010644_1._2_1_ = s_11112222334444555666778888_0000d72f[0x13];
        DAT_00010644_1._3_1_ = s_11112222334444555666778888_0000d72f[0x14];
        DAT_00010644_1._4_1_ = s_11112222334444555666778888_0000d72f[0x15];
        DAT_00010644_1._5_1_ = s_11112222334444555666778888_0000d72f[0x16];
        DAT_00010644_1._6_1_ = s_11112222334444555666778888_0000d72f[0x17];
        DAT_0001064c = s_11112222334444555666778888_0000d72f[0x18];
        DAT_0001064c_1 = s_11112222334444555666778888_0000d72f[0x19];
        DAT_0001064e = s_Sales_Income_0000d74a[0];
        DAT_0001064e_1._0_1_ = s_Sales_Income_0000d74a[1];
        DAT_0001064e_1._1_1_ = s_Sales_Income_0000d74a[2];
        DAT_0001064e_1._2_1_ = s_Sales_Income_0000d74a[3];
        DAT_0001064e_1._3_1_ = s_Sales_Income_0000d74a[4];
        DAT_0001064e_1._4_1_ = s_Sales_Income_0000d74a[5];
        DAT_0001064e_1._5_1_ = s_Sales_Income_0000d74a[6];
        DAT_0001064e_1._6_1_ = s_Sales_Income_0000d74a[7];
        DAT_00010656 = s_Sales_Income_0000d74a[8];
        DAT_00010656_1._0_1_ = s_Sales_Income_0000d74a[9];
        DAT_00010656_1._1_1_ = s_Sales_Income_0000d74a[10];
        DAT_00010656_1._2_1_ = s_Sales_Income_0000d74a[0xb];
        DAT_00010656_1._3_1_ = s_Sales_Income_0000d74a[0xc];
        DAT_00010656_1._4_1_ = s_Sales_Income_0000d74a[0xd];
        DAT_00010656_1._5_1_ = s_Sales_Income_0000d74a[0xe];
        DAT_00010656_1._6_1_ = s_Sales_Income_0000d74a[0xf];
        DAT_0001065e = s_Sales_Income_0000d74a[0x10];
        DAT_0001065e_1 = s_Sales_Income_0000d74a[0x11];
        DAT_00010660 = s_Sales_Income_0000d74a[0x12];
        DAT_00010661 = s_Direct_Costs_0000d75e[0];
        DAT_00010661_1._0_1_ = s_Direct_Costs_0000d75e[1];
        DAT_00010661_1._1_1_ = s_Direct_Costs_0000d75e[2];
        DAT_00010661_1._2_1_ = s_Direct_Costs_0000d75e[3];
        DAT_00010661_1._3_1_ = s_Direct_Costs_0000d75e[4];
        DAT_00010661_1._4_1_ = s_Direct_Costs_0000d75e[5];
        DAT_00010661_1._5_1_ = s_Direct_Costs_0000d75e[6];
        DAT_00010661_1._6_1_ = s_Direct_Costs_0000d75e[7];
        DAT_00010669 = s_Direct_Costs_0000d75e[8];
        DAT_00010669_1._0_1_ = s_Direct_Costs_0000d75e[9];
        DAT_00010669_1._1_1_ = s_Direct_Costs_0000d75e[10];
        DAT_00010669_1._2_1_ = s_Direct_Costs_0000d75e[0xb];
        DAT_00010669_1._3_1_ = s_Direct_Costs_0000d75e[0xc];
        DAT_00010669_1._4_1_ = s_Direct_Costs_0000d75e[0xd];
        DAT_00010669_1._5_1_ = s_Direct_Costs_0000d75e[0xe];
        DAT_00010669_1._6_1_ = s_Direct_Costs_0000d75e[0xf];
        DAT_00010671 = s_Direct_Costs_0000d75e[0x10];
        DAT_00010671_1 = s_Direct_Costs_0000d75e[0x11];
        DAT_00010673 = s_Direct_Costs_0000d75e[0x12];
        DAT_00010674 = s_Sundry_Income_0000d772[0];
        DAT_00010674_1._0_1_ = s_Sundry_Income_0000d772[1];
        DAT_00010674_1._1_1_ = s_Sundry_Income_0000d772[2];
        DAT_00010674_1._2_1_ = s_Sundry_Income_0000d772[3];
        DAT_00010674_1._3_1_ = s_Sundry_Income_0000d772[4];
        DAT_00010674_1._4_1_ = s_Sundry_Income_0000d772[5];
        DAT_00010674_1._5_1_ = s_Sundry_Income_0000d772[6];
        DAT_00010674_1._6_1_ = s_Sundry_Income_0000d772[7];
        DAT_0001067c = s_Sundry_Income_0000d772[8];
        DAT_0001067c_1._0_1_ = s_Sundry_Income_0000d772[9];
        DAT_0001067c_1._1_1_ = s_Sundry_Income_0000d772[10];
        DAT_0001067c_1._2_1_ = s_Sundry_Income_0000d772[0xb];
        DAT_0001067c_1._3_1_ = s_Sundry_Income_0000d772[0xc];
        DAT_0001067c_1._4_1_ = s_Sundry_Income_0000d772[0xd];
        DAT_0001067c_1._5_1_ = s_Sundry_Income_0000d772[0xe];
        DAT_0001067c_1._6_1_ = s_Sundry_Income_0000d772[0xf];
        DAT_00010684 = s_Sundry_Income_0000d772[0x10];
        DAT_00010684_1 = s_Sundry_Income_0000d772[0x11];
        DAT_00010686 = s_Sundry_Income_0000d772[0x12];
        DAT_00010687 = s_Indirect_Costs_0000d786[0];
        DAT_00010687_1._0_1_ = s_Indirect_Costs_0000d786[1];
        DAT_00010687_1._1_1_ = s_Indirect_Costs_0000d786[2];
        DAT_00010687_1._2_1_ = s_Indirect_Costs_0000d786[3];
        DAT_00010687_1._3_1_ = s_Indirect_Costs_0000d786[4];
        DAT_00010687_1._4_1_ = s_Indirect_Costs_0000d786[5];
        DAT_00010687_1._5_1_ = s_Indirect_Costs_0000d786[6];
        DAT_00010687_1._6_1_ = s_Indirect_Costs_0000d786[7];
        DAT_0001068f = s_Indirect_Costs_0000d786[8];
        DAT_0001068f_1._0_1_ = s_Indirect_Costs_0000d786[9];
        DAT_0001068f_1._1_1_ = s_Indirect_Costs_0000d786[10];
        DAT_0001068f_1._2_1_ = s_Indirect_Costs_0000d786[0xb];
        DAT_0001068f_1._3_1_ = s_Indirect_Costs_0000d786[0xc];
        DAT_0001068f_1._4_1_ = s_Indirect_Costs_0000d786[0xd];
        DAT_0001068f_1._5_1_ = s_Indirect_Costs_0000d786[0xe];
        DAT_0001068f_1._6_1_ = s_Indirect_Costs_0000d786[0xf];
        DAT_00010697 = s_Indirect_Costs_0000d786[0x10];
        DAT_00010697_1 = s_Indirect_Costs_0000d786[0x11];
        DAT_00010699 = s_Indirect_Costs_0000d786[0x12];
        DAT_0001069a = s_Fixed_Assets_0000d79a[0];
        DAT_0001069a_1._0_1_ = s_Fixed_Assets_0000d79a[1];
        DAT_0001069a_1._1_1_ = s_Fixed_Assets_0000d79a[2];
        DAT_0001069a_1._2_1_ = s_Fixed_Assets_0000d79a[3];
        DAT_0001069a_1._3_1_ = s_Fixed_Assets_0000d79a[4];
        DAT_0001069a_1._4_1_ = s_Fixed_Assets_0000d79a[5];
        DAT_0001069a_1._5_1_ = s_Fixed_Assets_0000d79a[6];
        DAT_0001069a_1._6_1_ = s_Fixed_Assets_0000d79a[7];
        DAT_000106a2 = s_Fixed_Assets_0000d79a[8];
        DAT_000106a2_1._0_1_ = s_Fixed_Assets_0000d79a[9];
        DAT_000106a2_1._1_1_ = s_Fixed_Assets_0000d79a[10];
        DAT_000106a2_1._2_1_ = s_Fixed_Assets_0000d79a[0xb];
        DAT_000106a2_1._3_1_ = s_Fixed_Assets_0000d79a[0xc];
        DAT_000106a2_1._4_1_ = s_Fixed_Assets_0000d79a[0xd];
        DAT_000106a2_1._5_1_ = s_Fixed_Assets_0000d79a[0xe];
        DAT_000106a2_1._6_1_ = s_Fixed_Assets_0000d79a[0xf];
        DAT_000106aa = s_Fixed_Assets_0000d79a[0x10];
        DAT_000106aa_1 = s_Fixed_Assets_0000d79a[0x11];
        DAT_000106ac = s_Fixed_Assets_0000d79a[0x12];
        DAT_000106ad = s_Current_Assets_0000d7ae[0];
        DAT_000106ad_1._0_1_ = s_Current_Assets_0000d7ae[1];
        DAT_000106ad_1._1_1_ = s_Current_Assets_0000d7ae[2];
        DAT_000106ad_1._2_1_ = s_Current_Assets_0000d7ae[3];
        DAT_000106ad_1._3_1_ = s_Current_Assets_0000d7ae[4];
        DAT_000106ad_1._4_1_ = s_Current_Assets_0000d7ae[5];
        DAT_000106ad_1._5_1_ = s_Current_Assets_0000d7ae[6];
        DAT_000106ad_1._6_1_ = s_Current_Assets_0000d7ae[7];
        DAT_000106b5 = s_Current_Assets_0000d7ae[8];
        DAT_000106b5_1._0_1_ = s_Current_Assets_0000d7ae[9];
        DAT_000106b5_1._1_1_ = s_Current_Assets_0000d7ae[10];
        DAT_000106b5_1._2_1_ = s_Current_Assets_0000d7ae[0xb];
        DAT_000106b5_1._3_1_ = s_Current_Assets_0000d7ae[0xc];
        DAT_000106b5_1._4_1_ = s_Current_Assets_0000d7ae[0xd];
        DAT_000106b5_1._5_1_ = s_Current_Assets_0000d7ae[0xe];
        DAT_000106b5_1._6_1_ = s_Current_Assets_0000d7ae[0xf];
        DAT_000106bd = s_Current_Assets_0000d7ae[0x10];
        DAT_000106bd_1 = s_Current_Assets_0000d7ae[0x11];
        DAT_000106bf = s_Current_Assets_0000d7ae[0x12];
        DAT_000106c0 = s_Current_Liabilities_0000d7c2[0];
        DAT_000106c0_1._0_1_ = s_Current_Liabilities_0000d7c2[1];
        DAT_000106c0_1._1_1_ = s_Current_Liabilities_0000d7c2[2];
        DAT_000106c0_1._2_1_ = s_Current_Liabilities_0000d7c2[3];
        DAT_000106c0_1._3_1_ = s_Current_Liabilities_0000d7c2[4];
        DAT_000106c0_1._4_1_ = s_Current_Liabilities_0000d7c2[5];
        DAT_000106c0_1._5_1_ = s_Current_Liabilities_0000d7c2[6];
        DAT_000106c0_1._6_1_ = s_Current_Liabilities_0000d7c2[7];
        DAT_000106c8 = s_Current_Liabilities_0000d7c2[8];
        DAT_000106c8_1._0_1_ = s_Current_Liabilities_0000d7c2[9];
        DAT_000106c8_1._1_1_ = s_Current_Liabilities_0000d7c2[10];
        DAT_000106c8_1._2_1_ = s_Current_Liabilities_0000d7c2[0xb];
        DAT_000106c8_1._3_1_ = s_Current_Liabilities_0000d7c2[0xc];
        DAT_000106c8_1._4_1_ = s_Current_Liabilities_0000d7c2[0xd];
        DAT_000106c8_1._5_1_ = s_Current_Liabilities_0000d7c2[0xe];
        DAT_000106c8_1._6_1_ = s_Current_Liabilities_0000d7c2[0xf];
        DAT_000106d0 = s_Current_Liabilities_0000d7c2[0x10];
        DAT_000106d0_1 = s_Current_Liabilities_0000d7c2[0x11];
        DAT_000106d2 = s_Current_Liabilities_0000d7c2[0x12];
        DAT_000106d3 = s_Shareholders_Funds_0000d7d6[0];
        DAT_000106d3_1._0_1_ = s_Shareholders_Funds_0000d7d6[1];
        DAT_000106d3_1._1_1_ = s_Shareholders_Funds_0000d7d6[2];
        DAT_000106d3_1._2_1_ = s_Shareholders_Funds_0000d7d6[3];
        DAT_000106d3_1._3_1_ = s_Shareholders_Funds_0000d7d6[4];
        DAT_000106d3_1._4_1_ = s_Shareholders_Funds_0000d7d6[5];
        DAT_000106d3_1._5_1_ = s_Shareholders_Funds_0000d7d6[6];
        DAT_000106d3_1._6_1_ = s_Shareholders_Funds_0000d7d6[7];
        DAT_000106db = s_Shareholders_Funds_0000d7d6[8];
        DAT_000106db_1._0_1_ = s_Shareholders_Funds_0000d7d6[9];
        DAT_000106db_1._1_1_ = s_Shareholders_Funds_0000d7d6[10];
        DAT_000106db_1._2_1_ = s_Shareholders_Funds_0000d7d6[0xb];
        DAT_000106db_1._3_1_ = s_Shareholders_Funds_0000d7d6[0xc];
        DAT_000106db_1._4_1_ = s_Shareholders_Funds_0000d7d6[0xd];
        DAT_000106db_1._5_1_ = s_Shareholders_Funds_0000d7d6[0xe];
        DAT_000106db_1._6_1_ = s_Shareholders_Funds_0000d7d6[0xf];
        DAT_000106e3 = s_Shareholders_Funds_0000d7d6[0x10];
        DAT_000106e3_1 = s_Shareholders_Funds_0000d7d6[0x11];
        DAT_000106e5 = s_Shareholders_Funds_0000d7d6[0x12];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc855;
        _memset(&_gl120__b_249,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc86b;
        _memset(&_gl120__b_251,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc887;
        _memcpy(&DAT_00010730,"Profit & Loss Account    For the period to ",0x2b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8a1;
        _memset(&DAT_0001075b,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8b7;
        _memset(&_gl120__b_255,0x20,0x21);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8d1;
        _memset(&DAT_00010791,0x2a,0x34);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8e7;
        _memset(&_gl120__b_258,0x20,0x2a);
        DAT_000107fa = s_Balance_Sheet_as_at_0000d816[0];
        DAT_000107fa_1._0_1_ = s_Balance_Sheet_as_at_0000d816[1];
        DAT_000107fa_1._1_1_ = s_Balance_Sheet_as_at_0000d816[2];
        DAT_000107fa_1._2_1_ = s_Balance_Sheet_as_at_0000d816[3];
        DAT_000107fa_1._3_1_ = s_Balance_Sheet_as_at_0000d816[4];
        DAT_000107fa_1._4_1_ = s_Balance_Sheet_as_at_0000d816[5];
        DAT_000107fa_1._5_1_ = s_Balance_Sheet_as_at_0000d816[6];
        DAT_000107fa_1._6_1_ = s_Balance_Sheet_as_at_0000d816[7];
        DAT_00010802 = s_Balance_Sheet_as_at_0000d816[8];
        DAT_00010802_1._0_1_ = s_Balance_Sheet_as_at_0000d816[9];
        DAT_00010802_1._1_1_ = s_Balance_Sheet_as_at_0000d816[10];
        DAT_00010802_1._2_1_ = s_Balance_Sheet_as_at_0000d816[0xb];
        DAT_00010802_1._3_1_ = s_Balance_Sheet_as_at_0000d816[0xc];
        DAT_00010802_1._4_1_ = s_Balance_Sheet_as_at_0000d816[0xd];
        DAT_00010802_1._5_1_ = s_Balance_Sheet_as_at_0000d816[0xe];
        DAT_00010802_1._6_1_ = s_Balance_Sheet_as_at_0000d816[0xf];
        DAT_0001080a = s_Balance_Sheet_as_at_0000d816[0x10];
        DAT_0001080a_1._0_1_ = s_Balance_Sheet_as_at_0000d816[0x11];
        DAT_0001080a_1._1_1_ = s_Balance_Sheet_as_at_0000d816[0x12];
        DAT_0001080a_1._2_1_ = s_Balance_Sheet_as_at_0000d816[0x13];
        DAT_0001080e = s_Balance_Sheet_as_at_0000d816[0x14];
        DAT_0001080e_1 = s_Balance_Sheet_as_at_0000d816[0x15];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc937;
        _memset(&DAT_00010810,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc94d;
        _memset(&_gl120__b_262,0x20,0x2c);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc967;
        _memset(&DAT_0001084c,0x2a,0x1e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc97d;
        _memset(&_gl120__b_265,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc999;
        _memcpy(&DAT_000108a2,"<--------This  Year-------->            ",0x28);
        DAT_000108ca = s_<________Last_Year________>_0000d856[0];
        DAT_000108ca_1._0_1_ = s_<________Last_Year________>_0000d856[1];
        DAT_000108ca_1._1_1_ = s_<________Last_Year________>_0000d856[2];
        DAT_000108ca_1._2_1_ = s_<________Last_Year________>_0000d856[3];
        DAT_000108ca_1._3_1_ = s_<________Last_Year________>_0000d856[4];
        DAT_000108ca_1._4_1_ = s_<________Last_Year________>_0000d856[5];
        DAT_000108ca_1._5_1_ = s_<________Last_Year________>_0000d856[6];
        DAT_000108ca_1._6_1_ = s_<________Last_Year________>_0000d856[7];
        DAT_000108d2 = s_<________Last_Year________>_0000d856[8];
        DAT_000108d2_1._0_1_ = s_<________Last_Year________>_0000d856[9];
        DAT_000108d2_1._1_1_ = s_<________Last_Year________>_0000d856[10];
        DAT_000108d2_1._2_1_ = s_<________Last_Year________>_0000d856[0xb];
        DAT_000108d2_1._3_1_ = s_<________Last_Year________>_0000d856[0xc];
        DAT_000108d2_1._4_1_ = s_<________Last_Year________>_0000d856[0xd];
        DAT_000108d2_1._5_1_ = s_<________Last_Year________>_0000d856[0xe];
        DAT_000108d2_1._6_1_ = s_<________Last_Year________>_0000d856[0xf];
        DAT_000108da = s_<________Last_Year________>_0000d856[0x10];
        DAT_000108da_1._0_1_ = s_<________Last_Year________>_0000d856[0x11];
        DAT_000108da_1._1_1_ = s_<________Last_Year________>_0000d856[0x12];
        DAT_000108da_1._2_1_ = s_<________Last_Year________>_0000d856[0x13];
        DAT_000108da_1._3_1_ = s_<________Last_Year________>_0000d856[0x14];
        DAT_000108da_1._4_1_ = s_<________Last_Year________>_0000d856[0x15];
        DAT_000108da_1._5_1_ = s_<________Last_Year________>_0000d856[0x16];
        DAT_000108da_1._6_1_ = s_<________Last_Year________>_0000d856[0x17];
        DAT_000108e2 = s_<________Last_Year________>_0000d856[0x18];
        DAT_000108e2_1._0_1_ = s_<________Last_Year________>_0000d856[0x19];
        DAT_000108e2_1._1_1_ = s_<________Last_Year________>_0000d856[0x1a];
        DAT_000108e2_1._2_1_ = s_<________Last_Year________>_0000d856[0x1b];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9e5;
        _memset(&_gl120__b_269,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9fb;
        _memset(&_gl120__b_271,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca15;
        _memset(&DAT_00010924,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca28;
        _cob_move(&_cob_all_zero,&_gl120__f_274);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca42;
        _memset(&DAT_0001094f,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca55;
        _cob_move(&_cob_all_zero,&_gl120__f_276);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca6b;
        _memset(&_gl120__b_277,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca85;
        _memset(&DAT_000109b2,0x3d,0xb);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca9f;
        _memset(&DAT_000109bd,0x20,0x1d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcab9;
        _memset(&DAT_000109da,0x3d,0xb);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcacf;
        _memset(&_gl120__b_282,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcae2;
        _cob_move(&_cob_all_zero,&_gl120__f_284);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcafc;
        _memset(&DAT_00010a2f,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb0f;
        _cob_move(&_cob_all_zero,&_gl120__f_286);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb29;
        _memset(&DAT_00010a3f,0x20,0xb);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb3c;
        _cob_move(&_cob_all_zero,&_gl120__f_288);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb56;
        _memset(&DAT_00010a57,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb69;
        _cob_move(&_cob_all_zero,&_gl120__f_290);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb7f;
        _memset(&_gl120__b_291,0x20,0x42);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb99;
        _memset(&DAT_00010ab2,0x3d,0xb);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbb3;
        _memset(&DAT_00010abd,0x20,0x1d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbcd;
        _memset(&DAT_00010ada,0x3d,0xb);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbe3;
        _memset(&_gl120__b_296,0x20,0x42);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbf6;
        _cob_move(&_cob_all_zero,&_gl120__f_298);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc10;
        _memset(&DAT_00010b3f,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc23;
        _cob_move(&_cob_all_zero,0xf800);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc39;
        _memset(&_gl120__b_613,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc4d;
        _cob_file_malloc(&_gl120__h_PRINT_FILE,0,0);
        *_gl120__h_PRINT_FILE = "print-file";
        _gl120__h_PRINT_FILE[1] = &_gl120__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc86;
        _memset(&_gl120__h_PRINT_FILE_status,0x30,2);
        _gl120__h_PRINT_FILE[2] = &_c_29;
        _gl120__h_PRINT_FILE[3] = &_gl120__f_18;
        _gl120__h_PRINT_FILE[4] = 0;
        _gl120__h_PRINT_FILE[10] = 0;
        _gl120__h_PRINT_FILE[0xb] = 0x77;
        _gl120__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_gl120__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_gl120__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_gl120__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_gl120__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_gl120__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_gl120__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_gl120__h_PRINT_FILE + 0xf) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd4d;
        _cob_file_malloc(&_gl120__h_FINAL_OUTPUT_FILE,&_gl120__k_FINAL_OUTPUT_FILE,1,0);
        *_gl120__k_FINAL_OUTPUT_FILE = &_gl120__f_20;
        *(undefined4 *)((long)_gl120__k_FINAL_OUTPUT_FILE + 0xc) = 0;
        *(undefined4 *)((long)_gl120__k_FINAL_OUTPUT_FILE + 0x1c) = 0;
        *_gl120__h_FINAL_OUTPUT_FILE = "Final-Output-file";
        _gl120__h_FINAL_OUTPUT_FILE[1] = &_gl120__h_FINAL_OUTPUT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcdb3;
        _memset(&_gl120__h_FINAL_OUTPUT_FILE_status,0x30,2);
        _DAT_0000f850 = local_1090 + 0x850;
        _gl120__h_FINAL_OUTPUT_FILE[2] = &_gl120__f_573;
        _gl120__h_FINAL_OUTPUT_FILE[3] = &_gl120__f_27;
        _gl120__h_FINAL_OUTPUT_FILE[4] = 0;
        _gl120__h_FINAL_OUTPUT_FILE[10] = 0x2d;
        _gl120__h_FINAL_OUTPUT_FILE[0xb] = 0x2d;
        _gl120__h_FINAL_OUTPUT_FILE[6] = 0;
        *(undefined1 *)((long)_gl120__h_FINAL_OUTPUT_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_gl120__h_FINAL_OUTPUT_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_gl120__h_FINAL_OUTPUT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_gl120__h_FINAL_OUTPUT_FILE + 0x6f) = 0;
        *(undefined1 *)(_gl120__h_FINAL_OUTPUT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_gl120__h_FINAL_OUTPUT_FILE + 0x7c) = 0;
        *(undefined1 *)(_gl120__h_FINAL_OUTPUT_FILE + 0xf) = 1;
        _gl120__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_10a0,&local_10a8);
      *(int *)(_gl120__module + 0x60) = *(int *)(_gl120__module + 0x60) + 1;
      __gl120__last_b_301 = local_1078;
      __gl120__last_b_309 = local_1080;
      __gl120__last_b_612 = local_1088;
      __gl120__last_b_567 = local_1090;
      _DAT_0000fb25 = *(undefined4 *)(local_1080 + 0xe3);
      uRam000000000000fb29 = *(undefined4 *)(local_1080 + 0xe7);
      uRam000000000000fb2d = *(undefined4 *)(local_1080 + 0xeb);
      uRam000000000000fb31 = *(undefined4 *)(local_1080 + 0xef);
      _DAT_0000fb35 = *(undefined4 *)(local_1080 + 0xf3);
      uRam000000000000fb39 = *(undefined4 *)(local_1080 + 0xf7);
      uRam000000000000fb3d = *(undefined4 *)(local_1080 + 0xfb);
      uRam000000000000fb41 = *(undefined4 *)(local_1080 + 0xff);
      _DAT_0000fb45 = *(undefined4 *)(local_1080 + 0x103);
      uRam000000000000fb49 = *(undefined4 *)(local_1080 + 0x107);
      uRam000000000000fb4d = *(undefined4 *)(local_1080 + 0x10b);
      uRam000000000000fb51 = *(undefined4 *)(local_1080 + 0x10f);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9ca;
      _cob_display_field(&_gl120__f_28,0x400,"pf",&_c_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9f7;
      _cob_display_field(&_c_3,0,"pf",&_c_4,&_c_2);
      local_10e0 = &local_1018;
      local_1010 = 0x1c;
      local_1018 = (code *)&LAB_00000a2d;
      _DAT_0001050c = *local_1088;
      DAT_00010514 = *(undefined2 *)(local_1088 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x4ba5;
      iVar6 = _cob_cmp_numdisp(local_1080 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1080 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x4bd5;
      iVar6 = _cob_cmp_numdisp(local_1080 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x4bfe;
        iVar6 = _cob_cmp_numdisp(local_1080 + 0x147,1,2,0);
        uVar3 = _DAT_0001050c;
        if (iVar6 == 0) {
          uVar2 = DAT_0001050c;
          _gl120__b_195 = DAT_0001050c;
          uVar5 = DAT_0001050f;
          _DAT_0001050c = CONCAT62(DAT_0001050c_2,uVar5);
          uVar4 = _DAT_0001050c;
          _DAT_00010511 = SUB83(uVar3,5);
          _DAT_0001050c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0001050c =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000d526._0_8_,4),*(undefined4 *)((long)local_1088 + 6));
          uVar3 = _DAT_0001050c;
          DAT_0001050c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000d526._0_8_,7);
          _DAT_0001050c = (undefined5)uVar3;
          _DAT_0001050c = CONCAT25(*(undefined2 *)((long)local_1088 + 3),_DAT_0001050c);
          DAT_00010514 = *(undefined2 *)local_1088;
        }
      }
      if (local_1010 == 0x1c) {
        local_1118 = local_1018;
      }
      else {
        local_38 = &_gl120__f_34;
        *(undefined4 *)(local_1098 + 0x7c) = 1;
        *(undefined4 *)(local_1098 + 0xac) = 0;
        if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1098 + 0x78) = 0;
        }
        bVar8 = true;
        if (_gl120__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_1098 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4d5e;
          _gl120__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x4d72;
        _gl120__b_2 = (*_gl120__call_maps04)(&_gl120__b_34);
        if (local_1010 == 0x20) {
          local_1118 = local_1018;
        }
        else {
          while( true ) {
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_28 = &_gl120__f_567;
            local_20 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 4;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4e8d;
              _gl120__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4eb9;
            _gl120__b_2 = (*_gl120__call_acas000)
                                    (local_1080,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x25) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_169;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4fe6;
              _gl120__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x501d;
            _gl120__b_2 = (*_gl120__call_acas004)
                                    (local_1080,0x1044f,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x26) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_130;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x514a;
              _gl120__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x517d;
            _gl120__b_2 = (*_gl120__call_acas005)
                                    (local_1080,&_gl120__b_130,&_gl120__b_59,local_1090,
                                     &_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x27) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_157;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x52aa;
              _gl120__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x52e1;
            _gl120__b_2 = (*_gl120__call_acas006)
                                    (local_1080,0x10443,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x28) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_158;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x540e;
              _gl120__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5445;
            _gl120__b_2 = (*_gl120__call_acas007)
                                    (local_1080,0x10444,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x29) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_159;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5572;
              _gl120__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x55a9;
            _gl120__b_2 = (*_gl120__call_acas008)
                                    (local_1080,0x10445,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x2a) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_160;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x56d6;
              _gl120__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x570d;
            _gl120__b_2 = (*_gl120__call_acas010)
                                    (local_1080,0x10446,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x2b) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_161;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5833;
              _gl120__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x586a;
            _gl120__b_2 = (*_gl120__call_acas011)
                                    (local_1080,0x10447,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x2c) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_162;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5997;
              _gl120__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x59ce;
            _gl120__b_2 = (*_gl120__call_acas012)
                                    (local_1080,0x10448,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x2d) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_163;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5afb;
              _gl120__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5b32;
            _gl120__b_2 = (*_gl120__call_acas013)
                                    (local_1080,0x10449,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x2e) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_164;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5c5f;
              _gl120__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5c96;
            _gl120__b_2 = (*_gl120__call_acas014)
                                    (local_1080,0x1044a,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x2f) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_165;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5dc3;
              _gl120__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5dfa;
            _gl120__b_2 = (*_gl120__call_acas015)
                                    (local_1080,0x1044b,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x30) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_169;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5f27;
              _gl120__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5f5e;
            _gl120__b_2 = (*_gl120__call_acas016)
                                    (local_1080,0x1044f,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x31) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_166;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x608b;
              _gl120__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x60c2;
            _gl120__b_2 = (*_gl120__call_acas017)
                                    (local_1080,0x1044c,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x32) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_170;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x61ef;
              _gl120__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6226;
            _gl120__b_2 = (*_gl120__call_acas019)
                                    (local_1080,0x10450,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x33) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_167;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6353;
              _gl120__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x638a;
            _gl120__b_2 = (*_gl120__call_acas022)
                                    (local_1080,0x1044d,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x34) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_166;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x64b7;
              _gl120__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x64ee;
            _gl120__b_2 = (*_gl120__call_acas023)
                                    (local_1080,0x1044c,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x35) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_171;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x661b;
              _gl120__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6652;
            _gl120__b_2 = (*_gl120__call_acas026)
                                    (local_1080,0x10451,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x36) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_172;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x677f;
              _gl120__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x67b6;
            _gl120__b_2 = (*_gl120__call_acas029)
                                    (local_1080,0x10452,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x37) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_171;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x68e3;
              _gl120__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x691a;
            _gl120__b_2 = (*_gl120__call_acas030)
                                    (local_1080,0x10451,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x38) {
              local_1118 = *local_10e0;
              goto LAB_0000d09d;
            }
            DAT_0000ffe3 = 0x31;
            _DAT_0000f820 = local_1080;
            local_38 = &_gl120__f_309;
            local_30 = &_gl120__f_168;
            local_28 = &_gl120__f_59;
            _DAT_0000f838 = local_1090;
            local_20 = &_gl120__f_567;
            local_18 = &_gl120__f_173;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl120__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6a47;
              _gl120__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6a7e;
            _gl120__b_2 = (*_gl120__call_acas032)
                                    (local_1080,0x1044e,&_gl120__b_59,local_1090,&_gl120__b_173);
            if (*(int *)(local_10e0 + 1) == 0x39) break;
            _DAT_000103ae = 0x3130;
            DAT_000103b0 = 0x32;
            *(undefined4 *)(local_10e0 + 3) = 0x25;
            local_10e0[2] = (code *)&DAT_00006aed;
            local_10e0 = local_10e0 + 2;
          }
          local_1118 = *local_10e0;
        }
      }
LAB_0000d09d:
                    /* WARNING: Could not recover jumptable at 0x0000d0a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1118)();
      return uVar7;
    }
    local_106c = 0xffffffff;
  }
LAB_0000d06f:
  if (*(long *)PTR____stack_chk_guard_0000e008 == local_10) {
    return (ulong)local_106c;
  }
LAB_0000d0a6:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000d0ab;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl120_module_init
// Address:  0000d0b0
// ========================================

void _gl120_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl120";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:10";
  *(char **)(param_1 + 0x20) = "gl120.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db0a;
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
// Address:  0000d21f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d21f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000f000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000d225
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d225. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000f008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000d22b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d22b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000f010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000d231
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d231. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000f018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000d237
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d237. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000f020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000d23d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d23d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000f028)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000d243
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d243. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000f030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000d249
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d249. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000f038)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000d24f
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d24f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000f040)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000d255
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d255. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000f048)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000d25b
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d25b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000f050)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000d261
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d261. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000f058)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000d267
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d267. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000f060)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  0000d26d
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d26d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000f068)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000d273
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d273. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_0000f070)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000d279
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d279. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000f078)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000d27f
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d27f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000f080)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000d285
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d285. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000f088)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000d28b
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d28b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000f090)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0000d291
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d291. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000f098)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0000d297
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d297. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_0000f0a0)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0000d29d
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d29d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_0000f0a8)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000d2a3
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_0000f0b0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000d2a9
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_0000f0b8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000d2af
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000f0c0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000d2b5
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000f0c8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000d2bb
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000f0d0)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0000d2c1
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000f0d8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000d2c7
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_0000f0e0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000d2cd
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000f0e8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000d2d3
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_0000f0f0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000d2d9
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000f0f8)();
  return;
}


// ========================================
// Function: _cob_set_int
// Address:  0000d2df
// ========================================

void _cob_set_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000f100)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000d2e5
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_int_5_0000f108)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000d2eb
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000f110)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000d2f1
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000f118)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000d2f7
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d2f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000f120)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000d2fd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d2fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000f128)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000d303
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d303. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000f130)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000d309
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d309. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000f138)();
  return pvVar1;
}



// Summary: 44 functions decompiled, 0 failed
