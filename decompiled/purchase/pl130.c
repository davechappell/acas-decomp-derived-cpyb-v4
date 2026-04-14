// Ghidra decompiled output for: pl130.dylib
// Decompiled at: Mon Apr 06 12:01:26 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl130.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl130
// Address:  00000710
// ========================================

void _pl130(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl130_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl130_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl130_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_1110;
  code **local_10a0;
  undefined8 local_1098;
  undefined8 local_1090;
  long local_1088;
  undefined8 local_1080;
  undefined8 *local_1078;
  long local_1070;
  undefined8 local_1068;
  int local_105c;
  uint local_1058;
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
  local_105c = param_1;
  auVar9 = ____chkstk_darwin();
  local_1070 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000b008;
  local_1090 = 0;
  local_1098 = 0;
  local_1080 = param_5;
  local_1078 = param_4;
  local_1068 = param_2;
  if (local_105c < 0) {
    if (local_105c == -10) {
      local_1058 = 0;
    }
    else {
      if (local_105c != -0x14) {
        if (_pl130__initialized == 0) {
          local_1058 = 0;
          goto LAB_00009a7b;
        }
        if ((_pl130__module != 0) && (*(int *)(_pl130__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000b008 != local_10) goto LAB_00009ab2;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x98fa;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl130__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x9921;
          _cob_close(_pl130__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9931;
        _cob_file_free(&_pl130__h_PRINT_FILE,0);
        _pl130__call_acas032 = (code *)0x0;
        _pl130__call_acas030 = (code *)0x0;
        _pl130__call_acas029 = (code *)0x0;
        _pl130__call_acas026 = (code *)0x0;
        _pl130__call_acas023 = (code *)0x0;
        _pl130__call_acas022 = (code *)0x0;
        _pl130__call_acas019 = (code *)0x0;
        _pl130__call_acas017 = (code *)0x0;
        _pl130__call_acas016 = (code *)0x0;
        _pl130__call_acas015 = (code *)0x0;
        _pl130__call_acas014 = (code *)0x0;
        _pl130__call_acas013 = (code *)0x0;
        _pl130__call_acas012 = (code *)0x0;
        _pl130__call_acas011 = (code *)0x0;
        _pl130__call_acas010 = (code *)0x0;
        _pl130__call_acas008 = (code *)0x0;
        _pl130__call_acas007 = (code *)0x0;
        _pl130__call_acas006 = (code *)0x0;
        _pl130__call_acas005 = (code *)0x0;
        _pl130__call_acas004 = (code *)0x0;
        _pl130__call_acas000 = (code *)0x0;
        _pl130__call_maps04 = (code *)0x0;
        __pl130__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a39;
        _cob_module_free(&_pl130__module);
        _pl130__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9a4f;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9a66;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_1058 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_pl130__module,&local_1088,0,local_105c,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl130__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00008e84;
      if (_pl130__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8eb1;
        _pl130_module_init(_pl130__module);
        *(undefined8 *)(_pl130__module + 0x38) = 0;
        *(undefined **)(_pl130__module + 0x40) = &_pl130__f_541;
        *(undefined8 *)(_pl130__module + 0x48) = 0;
        *(undefined8 *)(_pl130__module + 0x98) = 0;
        *(undefined8 *)(_pl130__module + 0xa0) = 0;
        *(undefined8 *)(_pl130__module + 0xa8) = 0;
        *(undefined8 *)(_pl130__module + 0xb0) = 0;
        *(undefined8 *)(_pl130__module + 0xc0) = 0;
        *(undefined8 *)(_pl130__module + 0xb8) = 0;
        *(undefined8 *)(_pl130__module + 200) = 0;
        *(undefined8 *)(_pl130__module + 0xd0) = 0;
        *(undefined8 *)(_pl130__module + 0xd8) = 0;
        *(undefined8 *)(_pl130__module + 0xe0) = 0;
        *(undefined8 *)(_pl130__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8fb3;
        _cob_set_cancel(_pl130__module);
        __pl130__b_2 = 0;
        _pl130__b_19 = s_PL130__3_02_07__00009ff5[0];
        _pl130__b_19_1._0_1_ = s_PL130__3_02_07__00009ff5[1];
        _pl130__b_19_1._1_1_ = s_PL130__3_02_07__00009ff5[2];
        _pl130__b_19_1._2_1_ = s_PL130__3_02_07__00009ff5[3];
        _pl130__b_19_1._3_1_ = s_PL130__3_02_07__00009ff5[4];
        _pl130__b_19_1._4_1_ = s_PL130__3_02_07__00009ff5[5];
        _pl130__b_19_1._5_1_ = s_PL130__3_02_07__00009ff5[6];
        _pl130__b_19_1._6_1_ = s_PL130__3_02_07__00009ff5[7];
        DAT_0000c8a8 = s_PL130__3_02_07__00009ff5[8];
        DAT_0000c8a8_1._0_1_ = s_PL130__3_02_07__00009ff5[9];
        DAT_0000c8a8_1._1_1_ = s_PL130__3_02_07__00009ff5[10];
        DAT_0000c8a8_1._2_1_ = s_PL130__3_02_07__00009ff5[0xb];
        DAT_0000c8ac = s_PL130__3_02_07__00009ff5[0xc];
        DAT_0000c8ac_1 = s_PL130__3_02_07__00009ff5[0xd];
        DAT_0000c8ae = s_PL130__3_02_07__00009ff5[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9009;
        _memcpy(&_pl130__b_20,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9025;
        _memcpy(&DAT_0000c925,"Smart_Tank_7300                                 ",0x30);
        DAT_0000c955 = s_prt_1_0000a0ac[0];
        DAT_0000c955_1._0_1_ = s_prt_1_0000a0ac[1];
        DAT_0000c955_1._1_1_ = s_prt_1_0000a0ac[2];
        DAT_0000c955_1._2_1_ = s_prt_1_0000a0ac[3];
        DAT_0000c955_1._3_1_ = s_prt_1_0000a0ac[4];
        DAT_0000c955_1._4_1_ = s_prt_1_0000a0ac[5];
        DAT_0000c955_1._5_1_ = s_prt_1_0000a0ac[6];
        DAT_0000c955_1._6_1_ = s_prt_1_0000a0ac[7];
        DAT_0000c95d = s_prt_1_0000a0ac[8];
        DAT_0000c95d_1._0_1_ = s_prt_1_0000a0ac[9];
        DAT_0000c95d_1._1_1_ = s_prt_1_0000a0ac[10];
        DAT_0000c95d_1._2_1_ = s_prt_1_0000a0ac[0xb];
        DAT_0000c95d_1._3_1_ = s_prt_1_0000a0ac[0xc];
        DAT_0000c95d_1._4_1_ = s_prt_1_0000a0ac[0xd];
        DAT_0000c95d_1._5_1_ = s_prt_1_0000a0ac[0xe];
        DAT_0000c95d_1._6_1_ = s_prt_1_0000a0ac[0xf];
        DAT_0000c965 = s_prt_1_0000a0ac[0x10];
        DAT_0000c965_1._0_1_ = s_prt_1_0000a0ac[0x11];
        DAT_0000c965_1._1_1_ = s_prt_1_0000a0ac[0x12];
        DAT_0000c965_1._2_1_ = s_prt_1_0000a0ac[0x13];
        DAT_0000c965_1._3_1_ = s_prt_1_0000a0ac[0x14];
        DAT_0000c965_1._4_1_ = s_prt_1_0000a0ac[0x15];
        DAT_0000c965_1._5_1_ = s_prt_1_0000a0ac[0x16];
        DAT_0000c965_1._6_1_ = s_prt_1_0000a0ac[0x17];
        _pl130__b_24 = s_prt_1_0000a0ac[0];
        _pl130__b_24_1._0_1_ = s_prt_1_0000a0ac[1];
        _pl130__b_24_1._1_1_ = s_prt_1_0000a0ac[2];
        _pl130__b_24_1._2_1_ = s_prt_1_0000a0ac[3];
        _pl130__b_24_1._3_1_ = s_prt_1_0000a0ac[4];
        _pl130__b_24_1._4_1_ = s_prt_1_0000a0ac[5];
        _pl130__b_24_1._5_1_ = s_prt_1_0000a0ac[6];
        _pl130__b_24_1._6_1_ = s_prt_1_0000a0ac[7];
        DAT_0000c978 = s_prt_1_0000a0ac[8];
        DAT_0000c978_1._0_1_ = s_prt_1_0000a0ac[9];
        DAT_0000c978_1._1_1_ = s_prt_1_0000a0ac[10];
        DAT_0000c978_1._2_1_ = s_prt_1_0000a0ac[0xb];
        DAT_0000c978_1._3_1_ = s_prt_1_0000a0ac[0xc];
        DAT_0000c978_1._4_1_ = s_prt_1_0000a0ac[0xd];
        DAT_0000c978_1._5_1_ = s_prt_1_0000a0ac[0xe];
        DAT_0000c978_1._6_1_ = s_prt_1_0000a0ac[0xf];
        DAT_0000c980 = s_prt_1_0000a0ac[0x10];
        DAT_0000c980_1._0_1_ = s_prt_1_0000a0ac[0x11];
        DAT_0000c980_1._1_1_ = s_prt_1_0000a0ac[0x12];
        DAT_0000c980_1._2_1_ = s_prt_1_0000a0ac[0x13];
        DAT_0000c980_1._3_1_ = s_prt_1_0000a0ac[0x14];
        DAT_0000c980_1._4_1_ = s_prt_1_0000a0ac[0x15];
        DAT_0000c980_1._5_1_ = s_prt_1_0000a0ac[0x16];
        DAT_0000c980_1._6_1_ = s_prt_1_0000a0ac[0x17];
        _pl130__b_25 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9096;
        _memset(&_pl130__b_26,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x90ac;
        _memset(&_pl130__b_27,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x90c3;
        _memset(&DAT_0000c9c3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x90dd;
        _memset(&DAT_0000c9c7,0x30,2);
        DAT_0000c9c9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x90fe;
        _memset(&DAT_0000c9ca,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9118;
        _memset(&DAT_0000c9d2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9135;
        _memset(&DAT_0000cbdf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9152;
        _memset(&DAT_0000cdec,0x20,0x16);
        DAT_0000ce02 = 0x20;
        DAT_0000ce03 = 0x30;
        DAT_0000ce04 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9184;
        _memset(&DAT_0000ce05,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91a1;
        _memset(&DAT_0000ce08,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91be;
        _memset(&DAT_0000ce0d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91db;
        _memset(&DAT_0000d00d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91f8;
        _memset(&DAT_0000d012,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9215;
        _memset(&DAT_0000d052,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9232;
        _memset(&DAT_0000d139,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x924f;
        _memset(&DAT_0000d13b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x926c;
        _memset(&DAT_0000d142,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9289;
        _memset(&DAT_0000d14e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92a6;
        _memset(&DAT_0000d15a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92c3;
        _memset(&DAT_0000d166,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92e0;
        _memset(&DAT_0000d186,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92fd;
        _memset(&DAT_0000d1c6,0x20,5);
        DAT_0000d1cb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9321;
        _memset(&DAT_0000d1cc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9337;
        _memset(&_pl130__b_98,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x934e;
        _memset(&DAT_0000d1ea,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9364;
        _memset(&_pl130__b_123,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x937e;
        _memset(&DAT_0000d1f3,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9398;
        _memset(&DAT_0000d1f9,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93af;
        _memset(&DAT_0000d214,0,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93bb;
        _cob_set_packed_zero(&_pl130__f_135);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93c7;
        _cob_set_packed_zero(&_pl130__f_136);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93d3;
        _cob_set_packed_zero(&_pl130__f_137);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93e9;
        _memset(&_pl130__b_138,0x20,0x13);
        _pl130__b_158 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x940a;
        _memset(&DAT_0000d261,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x941d;
        _cob_move(&_c_16,&_pl130__f_162);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9433;
        _memset(&_pl130__b_163,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9449;
        _memset(&_pl130__b_164,0x20,0x16);
        _pl130__b_186 = 0x31;
        DAT_0000d2a1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9471;
        _memset(&DAT_0000d2a2,0x30,6);
        _pl130__b_192 = s_PL003_Hit_Return_To_Continue_0000a0c5[0];
        _pl130__b_192_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[1];
        _pl130__b_192_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[2];
        _pl130__b_192_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[3];
        _pl130__b_192_1._3_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[4];
        _pl130__b_192_1._4_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[5];
        _pl130__b_192_1._5_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[6];
        _pl130__b_192_1._6_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[7];
        DAT_0000d2b8 = s_PL003_Hit_Return_To_Continue_0000a0c5[8];
        DAT_0000d2b8_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[9];
        DAT_0000d2b8_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[10];
        DAT_0000d2b8_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0xb];
        DAT_0000d2b8_1._3_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0xc];
        DAT_0000d2b8_1._4_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0xd];
        DAT_0000d2b8_1._5_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0xe];
        DAT_0000d2b8_1._6_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0xf];
        DAT_0000d2c0 = s_PL003_Hit_Return_To_Continue_0000a0c5[0x10];
        DAT_0000d2c0_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0x11];
        DAT_0000d2c0_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0x12];
        DAT_0000d2c0_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0x13];
        DAT_0000d2c0_1._3_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0x14];
        DAT_0000d2c0_1._4_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0x15];
        DAT_0000d2c0_1._5_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0x16];
        DAT_0000d2c0_1._6_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0x17];
        DAT_0000d2c8 = s_PL003_Hit_Return_To_Continue_0000a0c5[0x18];
        DAT_0000d2c8_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0x19];
        DAT_0000d2c8_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0x1a];
        DAT_0000d2c8_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000a0c5[0x1b];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x94c3;
        _memcpy(&DAT_0000d2cc,"PL160 Error reading value records - ",0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x94df;
        _memcpy(&DAT_0000d2f0,"PL161 No data, nothing to do - exiting",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x94f5;
        _memset(&_pl130__b_196,0x20,0x31);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9511;
        _memcpy(&DAT_0000d351,
                "              Purchase  Analysis                                           ",0x4b);
        DAT_0000d39c = s_Page_0000a17a[0];
        DAT_0000d39c_1._0_1_ = s_Page_0000a17a[1];
        DAT_0000d39c_1._1_1_ = s_Page_0000a17a[2];
        DAT_0000d39c_1._2_1_ = s_Page_0000a17a[3];
        DAT_0000d3a0 = s_Page_0000a17a[4];
        DAT_0000d3a0_1 = s_Page_0000a17a[5];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x953e;
        _cob_move(&_cob_all_zero,&_pl130__f_200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9554;
        _memset(&_pl130__b_201,0x20,0x31);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x956e;
        _memset(&DAT_0000d3e1,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9588;
        _memset(&DAT_0000d401,0x20,0x33);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x95a0;
        _memcpy(&_pl130__b_206,"Analysis  Type    <-----Description------>   <------",0x34);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x95bc;
        _memcpy(&DAT_0000d474,"-Transactions------->   <----------------A",0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x95d8;
        _memcpy(&DAT_0000d49e,"mount----------------->  % Period Mvmt",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x95f0;
        _memcpy(&_pl130__b_210,"  Code                                       ",0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x960c;
        _memcpy(&DAT_0000d4fd,
                "Current   Previous   Y. to D      Current      Previous     Year to Date  Trans. Amount"
                ,0x57);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9622;
        _memset(&_pl130__b_213,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x963c;
        _memset(&DAT_0000d563,0x20,0x2b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x964f;
        _cob_move(&_cob_all_zero,&_pl130__f_218);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9669;
        _memset(&DAT_0000d593,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x967c;
        _cob_move(&_cob_all_zero,&_pl130__f_220);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9696;
        _memset(&DAT_0000d59d,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x96a9;
        _cob_move(&_cob_all_zero,&_pl130__f_222);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x96c3;
        _memset(&DAT_0000d5a8,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x96d6;
        _cob_move(&_cob_all_zero,&_pl130__f_224);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x96e9;
        _cob_move(&_cob_all_zero,&_pl130__f_225);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x96fc;
        _cob_move(&_cob_all_zero,&_pl130__f_226);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x970f;
        _cob_move(&_cob_all_zero,&_pl130__f_227);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9722;
        _cob_move(&_cob_all_zero,&_pl130__f_228);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9738;
        _memset(&_pl130__b_541,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x974c;
        _cob_file_malloc(&_pl130__h_PRINT_FILE,0,0);
        *_pl130__h_PRINT_FILE = "print-file";
        _pl130__h_PRINT_FILE[1] = &_pl130__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9785;
        _memset(&_pl130__h_PRINT_FILE_status,0x30,2);
        _pl130__h_PRINT_FILE[2] = &_c_17;
        _pl130__h_PRINT_FILE[3] = &_pl130__f_18;
        _pl130__h_PRINT_FILE[4] = 0;
        _pl130__h_PRINT_FILE[10] = 0;
        _pl130__h_PRINT_FILE[0xb] = 0x84;
        _pl130__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl130__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl130__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl130__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl130__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl130__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl130__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl130__h_PRINT_FILE + 0xf) = 0;
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x984c;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x985f;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9879;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x988c;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _pl130__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_1090,&local_1098);
      *(int *)(_pl130__module + 0x60) = *(int *)(_pl130__module + 0x60) + 1;
      __pl130__last_b_229 = local_1068;
      __pl130__last_b_237 = local_1070;
      __pl130__last_b_540 = local_1078;
      __pl130__last_b_495 = local_1080;
      _DAT_0000c925 = *(undefined4 *)(local_1070 + 0xe3);
      uRam000000000000c929 = *(undefined4 *)(local_1070 + 0xe7);
      uRam000000000000c92d = *(undefined4 *)(local_1070 + 0xeb);
      uRam000000000000c931 = *(undefined4 *)(local_1070 + 0xef);
      _DAT_0000c935 = *(undefined4 *)(local_1070 + 0xf3);
      uRam000000000000c939 = *(undefined4 *)(local_1070 + 0xf7);
      uRam000000000000c93d = *(undefined4 *)(local_1070 + 0xfb);
      uRam000000000000c941 = *(undefined4 *)(local_1070 + 0xff);
      _DAT_0000c945 = *(undefined4 *)(local_1070 + 0x103);
      uRam000000000000c949 = *(undefined4 *)(local_1070 + 0x107);
      uRam000000000000c94d = *(undefined4 *)(local_1070 + 0x10b);
      uRam000000000000c951 = *(undefined4 *)(local_1070 + 0x10f);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9a2;
      _cob_move(&_pl130__f_19);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9d6;
      _cob_display_field(&_c_3,0x400,"p");
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa18;
      _cob_display_field(&_pl130__f_197,0,"pf",&_c_4);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa46;
      _cob_display_field(&_c_6,0,"pf",&_c_7,&_c_5);
      local_10a0 = &local_1018;
      local_1010 = 0x18;
      local_1018 = (code *)&LAB_00000a7c;
      DAT_0000d28c = *local_1078;
      DAT_0000d294 = *(undefined2 *)(local_1078 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1cdf;
      iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1070 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1d0f;
      iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1d38;
        iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,2,0);
        uVar3 = DAT_0000d28c;
        if (iVar6 == 0) {
          uVar2 = (undefined2)DAT_0000d28c;
          _pl130__b_164 = (undefined2)DAT_0000d28c;
          uVar5 = DAT_0000d28c._3_2_;
          DAT_0000d28c = CONCAT62(DAT_0000d28c._2_6_,uVar5);
          uVar4 = DAT_0000d28c;
          DAT_0000d28c._5_3_ = SUB83(uVar3,5);
          DAT_0000d28c._0_5_ = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          DAT_0000d28c = CONCAT44(SUB84(s_ccyy_mm_dd_00009f17._0_8_,4),
                                  *(undefined4 *)((long)local_1078 + 6));
          uVar3 = DAT_0000d28c;
          DAT_0000d28c._7_1_ = SUB81(s_ccyy_mm_dd_00009f17._0_8_,7);
          DAT_0000d28c._0_5_ = (undefined5)uVar3;
          DAT_0000d28c._0_7_ =
               CONCAT25(*(undefined2 *)((long)local_1078 + 3),(undefined5)DAT_0000d28c);
          DAT_0000d294 = *(undefined2 *)local_1078;
        }
      }
      if (local_1010 == 0x18) {
        local_1110 = local_1018;
      }
      else {
        local_38 = &_pl130__f_98;
        *(undefined4 *)(local_1088 + 0x7c) = 1;
        *(undefined4 *)(local_1088 + 0xac) = 0;
        if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1088 + 0x78) = 0;
        }
        bVar8 = true;
        if (_pl130__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_1088 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1e98;
          _pl130__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1eac;
        __pl130__b_2 = (*_pl130__call_maps04)(&_pl130__b_98);
        if (local_1010 == 0x1c) {
          local_1110 = local_1018;
        }
        else {
          while( true ) {
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_28 = &_pl130__f_495;
            local_20 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 4;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x1fc7;
              _pl130__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1ff3;
            __pl130__b_2 = (*_pl130__call_acas000)
                                     (local_1070,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x21) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_154;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2120;
              _pl130__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2157;
            __pl130__b_2 = (*_pl130__call_acas004)
                                     (local_1070,0xd24f,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x22) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_142;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2284;
              _pl130__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x22bb;
            __pl130__b_2 = (*_pl130__call_acas005)
                                     (local_1070,0xd243,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x23) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_143;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x23e8;
              _pl130__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x241f;
            __pl130__b_2 = (*_pl130__call_acas006)
                                     (local_1070,0xd244,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x24) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_144;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x254c;
              _pl130__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2583;
            __pl130__b_2 = (*_pl130__call_acas007)
                                     (local_1070,0xd245,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x25) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_145;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x26b0;
              _pl130__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x26e7;
            __pl130__b_2 = (*_pl130__call_acas008)
                                     (local_1070,0xd246,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x26) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_146;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2814;
              _pl130__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x284b;
            __pl130__b_2 = (*_pl130__call_acas010)
                                     (local_1070,0xd247,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x27) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_147;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2971;
              _pl130__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29a8;
            __pl130__b_2 = (*_pl130__call_acas011)
                                     (local_1070,0xd248,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x28) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_148;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2ad5;
              _pl130__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2b0c;
            __pl130__b_2 = (*_pl130__call_acas012)
                                     (local_1070,0xd249,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x29) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_123;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2c39;
              _pl130__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2c6c;
            __pl130__b_2 = (*_pl130__call_acas013)
                                     (local_1070,&_pl130__b_123,&_pl130__b_27,local_1080,
                                      &_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x2a) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_149;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2d99;
              _pl130__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2dd0;
            __pl130__b_2 = (*_pl130__call_acas014)
                                     (local_1070,0xd24a,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x2b) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_150;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2efd;
              _pl130__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f34;
            __pl130__b_2 = (*_pl130__call_acas015)
                                     (local_1070,0xd24b,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x2c) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_154;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3061;
              _pl130__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3098;
            __pl130__b_2 = (*_pl130__call_acas016)
                                     (local_1070,0xd24f,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x2d) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_151;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x31c5;
              _pl130__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x31fc;
            __pl130__b_2 = (*_pl130__call_acas017)
                                     (local_1070,0xd24c,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x2e) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_155;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3329;
              _pl130__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3360;
            __pl130__b_2 = (*_pl130__call_acas019)
                                     (local_1070,0xd250,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x2f) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_152;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x348d;
              _pl130__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x34c4;
            __pl130__b_2 = (*_pl130__call_acas022)
                                     (local_1070,0xd24d,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x30) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_151;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x35f1;
              _pl130__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3628;
            __pl130__b_2 = (*_pl130__call_acas023)
                                     (local_1070,0xd24c,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x31) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_156;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3755;
              _pl130__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x378c;
            __pl130__b_2 = (*_pl130__call_acas026)
                                     (local_1070,0xd251,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x32) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_157;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x38b9;
              _pl130__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x38f0;
            __pl130__b_2 = (*_pl130__call_acas029)
                                     (local_1070,0xd252,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x33) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_156;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3a1d;
              _pl130__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3a54;
            __pl130__b_2 = (*_pl130__call_acas030)
                                     (local_1070,0xd251,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x34) {
              local_1110 = *local_10a0;
              goto LAB_00009aa9;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1070;
            local_38 = &_pl130__f_237;
            local_30 = &_pl130__f_153;
            local_28 = &_pl130__f_27;
            _DAT_0000c690 = local_1080;
            local_20 = &_pl130__f_495;
            local_18 = &_pl130__f_186;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl130__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3b81;
              _pl130__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3bb8;
            __pl130__b_2 = (*_pl130__call_acas032)
                                     (local_1070,0xd24e,&_pl130__b_27,local_1080,&_pl130__b_186);
            if (*(int *)(local_10a0 + 1) == 0x35) break;
            _DAT_0000d1ce = 0x3130;
            DAT_0000d1d0 = 0x32;
            *(undefined4 *)(local_10a0 + 3) = 0x21;
            local_10a0[2] = (code *)&LAB_00003c27;
            local_10a0 = local_10a0 + 2;
          }
          local_1110 = *local_10a0;
        }
      }
LAB_00009aa9:
                    /* WARNING: Could not recover jumptable at 0x00009ab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1110)();
      return uVar7;
    }
    local_1058 = 0xffffffff;
  }
LAB_00009a7b:
  if (*(long *)PTR____stack_chk_guard_0000b008 == local_10) {
    return (ulong)local_1058;
  }
LAB_00009ab2:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00009ab7;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl130_module_init
// Address:  00009ac0
// ========================================

void _pl130_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl130";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:44";
  *(char **)(param_1 + 0x20) = "pl130.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b804;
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
// Address:  00009c2f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000c000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00009c35
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000c008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00009c3b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000c010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00009c41
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000c018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00009c47
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000c020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00009c4d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000c028)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00009c53
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000c030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00009c59
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000c038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00009c5f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000c040)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00009c65
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000c048)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00009c6b
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000c050)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  00009c71
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000c058)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  00009c77
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_0000c060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00009c7d
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_0000c068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  00009c83
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000c070)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  00009c89
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000c078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00009c8f
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000c080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  00009c95
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000c088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  00009c9b
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000c090)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  00009ca1
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ca1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000c098)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00009ca7
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ca7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000c0a0)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00009cad
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000c0a8)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00009cb3
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000c0b0)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00009cb9
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000c0b8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00009cbf
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000c0c0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00009cc5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000c0c8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00009ccb
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ccb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000c0d0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00009cd1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000c0d8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00009cd7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000c0e0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00009cdd
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000c0e8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00009ce3
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ce3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000c0f0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00009ce9
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ce9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000c0f8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00009cef
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000c100)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  00009cf5
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000c108)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00009cfb
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000c110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00009d01
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009d01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000c118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00009d07
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009d07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000c120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00009d0d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009d0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000c128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
