// Ghidra decompiled output for: sales_sl130.dylib
// Decompiled at: Mon Apr 06 14:24:15 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl130.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl130
// Address:  00000710
// ========================================

void _sl130(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl130_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl130_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl130_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_10d0;
  code **local_1070;
  undefined8 local_1068;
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
  code *local_1018;
  int local_1010;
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
  local_1068 = 0;
  local_1050 = param_5;
  local_1048 = param_4;
  local_1038 = param_2;
  if (local_1030 < 0) {
    if (local_1030 == -10) {
      local_102c = 0;
    }
    else {
      if (local_1030 != -0x14) {
        if (_sl130__initialized == 0) {
          local_102c = 0;
          goto LAB_00009974;
        }
        if ((_sl130__module != 0) && (*(int *)(_sl130__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000b008 != local_10) goto LAB_000099ab;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x980a;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl130__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x9831;
          _cob_close(_sl130__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9841;
        _cob_file_free(&_sl130__h_PRINT_FILE,0);
        _sl130__call_acas032 = (code *)0x0;
        _sl130__call_acas030 = (code *)0x0;
        _sl130__call_acas029 = (code *)0x0;
        _sl130__call_acas026 = (code *)0x0;
        _sl130__call_acas023 = (code *)0x0;
        _sl130__call_acas022 = (code *)0x0;
        _sl130__call_acas019 = (code *)0x0;
        _sl130__call_acas017 = (code *)0x0;
        _sl130__call_acas016 = (code *)0x0;
        _sl130__call_acas015 = (code *)0x0;
        _sl130__call_acas014 = (code *)0x0;
        _sl130__call_acas013 = (code *)0x0;
        _sl130__call_acas012 = (code *)0x0;
        _sl130__call_acas011 = (code *)0x0;
        _sl130__call_acas010 = (code *)0x0;
        _sl130__call_acas008 = (code *)0x0;
        _sl130__call_acas007 = (code *)0x0;
        _sl130__call_acas006 = (code *)0x0;
        _sl130__call_acas005 = (code *)0x0;
        _sl130__call_acas004 = (code *)0x0;
        _sl130__call_acas000 = (code *)0x0;
        _sl130__call_maps04 = (code *)0x0;
        __sl130__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9949;
        _cob_module_free(&_sl130__module);
        _sl130__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x995f;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_sl130__module,&local_1058,0,local_1030,0);
    if (iVar6 == 0) {
      *(undefined ***)(_sl130__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00008dbc;
      if (_sl130__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8de9;
        _sl130_module_init(_sl130__module);
        *(undefined8 *)(_sl130__module + 0x38) = 0;
        *(undefined **)(_sl130__module + 0x40) = &_sl130__f_541;
        *(undefined8 *)(_sl130__module + 0x48) = 0;
        *(undefined8 *)(_sl130__module + 0x98) = 0;
        *(undefined8 *)(_sl130__module + 0xa0) = 0;
        *(undefined8 *)(_sl130__module + 0xa8) = 0;
        *(undefined8 *)(_sl130__module + 0xb0) = 0;
        *(undefined8 *)(_sl130__module + 0xc0) = 0;
        *(undefined8 *)(_sl130__module + 0xb8) = 0;
        *(undefined8 *)(_sl130__module + 200) = 0;
        *(undefined8 *)(_sl130__module + 0xd0) = 0;
        *(undefined8 *)(_sl130__module + 0xd8) = 0;
        *(undefined8 *)(_sl130__module + 0xe0) = 0;
        *(undefined8 *)(_sl130__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8eeb;
        _cob_set_cancel(_sl130__module);
        __sl130__b_2 = 0;
        _sl130__b_19 = s_SL130__3_02_13__00009eb1[0];
        _sl130__b_19_1._0_1_ = s_SL130__3_02_13__00009eb1[1];
        _sl130__b_19_1._1_1_ = s_SL130__3_02_13__00009eb1[2];
        _sl130__b_19_1._2_1_ = s_SL130__3_02_13__00009eb1[3];
        _sl130__b_19_1._3_1_ = s_SL130__3_02_13__00009eb1[4];
        _sl130__b_19_1._4_1_ = s_SL130__3_02_13__00009eb1[5];
        _sl130__b_19_1._5_1_ = s_SL130__3_02_13__00009eb1[6];
        _sl130__b_19_1._6_1_ = s_SL130__3_02_13__00009eb1[7];
        DAT_0000c8a8 = s_SL130__3_02_13__00009eb1[8];
        DAT_0000c8a8_1._0_1_ = s_SL130__3_02_13__00009eb1[9];
        DAT_0000c8a8_1._1_1_ = s_SL130__3_02_13__00009eb1[10];
        DAT_0000c8a8_1._2_1_ = s_SL130__3_02_13__00009eb1[0xb];
        DAT_0000c8ac = s_SL130__3_02_13__00009eb1[0xc];
        DAT_0000c8ac_1 = s_SL130__3_02_13__00009eb1[0xd];
        DAT_0000c8ae = s_SL130__3_02_13__00009eb1[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8f41;
        _memcpy(&_sl130__b_20,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8f5d;
        _memcpy(&DAT_0000c925,"Smart_Tank_7300                                 ",0x30);
        DAT_0000c955 = s_prt_1_00009f68[0];
        DAT_0000c955_1._0_1_ = s_prt_1_00009f68[1];
        DAT_0000c955_1._1_1_ = s_prt_1_00009f68[2];
        DAT_0000c955_1._2_1_ = s_prt_1_00009f68[3];
        DAT_0000c955_1._3_1_ = s_prt_1_00009f68[4];
        DAT_0000c955_1._4_1_ = s_prt_1_00009f68[5];
        DAT_0000c955_1._5_1_ = s_prt_1_00009f68[6];
        DAT_0000c955_1._6_1_ = s_prt_1_00009f68[7];
        DAT_0000c95d = s_prt_1_00009f68[8];
        DAT_0000c95d_1._0_1_ = s_prt_1_00009f68[9];
        DAT_0000c95d_1._1_1_ = s_prt_1_00009f68[10];
        DAT_0000c95d_1._2_1_ = s_prt_1_00009f68[0xb];
        DAT_0000c95d_1._3_1_ = s_prt_1_00009f68[0xc];
        DAT_0000c95d_1._4_1_ = s_prt_1_00009f68[0xd];
        DAT_0000c95d_1._5_1_ = s_prt_1_00009f68[0xe];
        DAT_0000c95d_1._6_1_ = s_prt_1_00009f68[0xf];
        DAT_0000c965 = s_prt_1_00009f68[0x10];
        DAT_0000c965_1._0_1_ = s_prt_1_00009f68[0x11];
        DAT_0000c965_1._1_1_ = s_prt_1_00009f68[0x12];
        DAT_0000c965_1._2_1_ = s_prt_1_00009f68[0x13];
        DAT_0000c965_1._3_1_ = s_prt_1_00009f68[0x14];
        DAT_0000c965_1._4_1_ = s_prt_1_00009f68[0x15];
        DAT_0000c965_1._5_1_ = s_prt_1_00009f68[0x16];
        DAT_0000c965_1._6_1_ = s_prt_1_00009f68[0x17];
        _sl130__b_24 = s_prt_1_00009f68[0];
        _sl130__b_24_1._0_1_ = s_prt_1_00009f68[1];
        _sl130__b_24_1._1_1_ = s_prt_1_00009f68[2];
        _sl130__b_24_1._2_1_ = s_prt_1_00009f68[3];
        _sl130__b_24_1._3_1_ = s_prt_1_00009f68[4];
        _sl130__b_24_1._4_1_ = s_prt_1_00009f68[5];
        _sl130__b_24_1._5_1_ = s_prt_1_00009f68[6];
        _sl130__b_24_1._6_1_ = s_prt_1_00009f68[7];
        DAT_0000c978 = s_prt_1_00009f68[8];
        DAT_0000c978_1._0_1_ = s_prt_1_00009f68[9];
        DAT_0000c978_1._1_1_ = s_prt_1_00009f68[10];
        DAT_0000c978_1._2_1_ = s_prt_1_00009f68[0xb];
        DAT_0000c978_1._3_1_ = s_prt_1_00009f68[0xc];
        DAT_0000c978_1._4_1_ = s_prt_1_00009f68[0xd];
        DAT_0000c978_1._5_1_ = s_prt_1_00009f68[0xe];
        DAT_0000c978_1._6_1_ = s_prt_1_00009f68[0xf];
        DAT_0000c980 = s_prt_1_00009f68[0x10];
        DAT_0000c980_1._0_1_ = s_prt_1_00009f68[0x11];
        DAT_0000c980_1._1_1_ = s_prt_1_00009f68[0x12];
        DAT_0000c980_1._2_1_ = s_prt_1_00009f68[0x13];
        DAT_0000c980_1._3_1_ = s_prt_1_00009f68[0x14];
        DAT_0000c980_1._4_1_ = s_prt_1_00009f68[0x15];
        DAT_0000c980_1._5_1_ = s_prt_1_00009f68[0x16];
        DAT_0000c980_1._6_1_ = s_prt_1_00009f68[0x17];
        _sl130__b_25 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8fce;
        _memset(&_sl130__b_26,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8fe4;
        _memset(&_sl130__b_27,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8ffb;
        _memset(&DAT_0000c9c3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9015;
        _memset(&DAT_0000c9c7,0x30,2);
        DAT_0000c9c9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9036;
        _memset(&DAT_0000c9ca,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9050;
        _memset(&DAT_0000c9d2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x906d;
        _memset(&DAT_0000cbdf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x908a;
        _memset(&DAT_0000cdec,0x20,0x16);
        DAT_0000ce02 = 0x20;
        DAT_0000ce03 = 0x30;
        DAT_0000ce04 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x90bc;
        _memset(&DAT_0000ce05,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x90d9;
        _memset(&DAT_0000ce08,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x90f6;
        _memset(&DAT_0000ce0d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9113;
        _memset(&DAT_0000d00d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9130;
        _memset(&DAT_0000d012,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x914d;
        _memset(&DAT_0000d052,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x916a;
        _memset(&DAT_0000d139,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9187;
        _memset(&DAT_0000d13b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91a4;
        _memset(&DAT_0000d142,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91c1;
        _memset(&DAT_0000d14e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91de;
        _memset(&DAT_0000d15a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91fb;
        _memset(&DAT_0000d166,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9218;
        _memset(&DAT_0000d186,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9235;
        _memset(&DAT_0000d1c6,0x20,5);
        DAT_0000d1cb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9259;
        _memset(&DAT_0000d1cc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x926f;
        _memset(&_sl130__b_98,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9286;
        _memset(&DAT_0000d1ea,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x929c;
        _memset(&_sl130__b_123,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92b6;
        _memset(&DAT_0000d1f3,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92d0;
        _memset(&DAT_0000d1f9,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92e7;
        _memset(&DAT_0000d214,0,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92f3;
        _cob_set_packed_zero(&_sl130__f_135);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92ff;
        _cob_set_packed_zero(&_sl130__f_136);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x930b;
        _cob_set_packed_zero(&_sl130__f_137);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9321;
        _memset(&_sl130__b_138,0x20,0x13);
        _sl130__b_158 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9342;
        _memset(&DAT_0000d261,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x935c;
        _memset(&DAT_0000d26b,0x36,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9372;
        _memset(&_sl130__b_163,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9388;
        _memset(&_sl130__b_164,0x20,0x16);
        _sl130__b_186 = 0x31;
        DAT_0000d2a1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93b0;
        _memset(&DAT_0000d2a2,0x30,6);
        _sl130__b_192 = s_SL003_Hit_Return_To_Continue_00009f81[0];
        _sl130__b_192_1._0_1_ = s_SL003_Hit_Return_To_Continue_00009f81[1];
        _sl130__b_192_1._1_1_ = s_SL003_Hit_Return_To_Continue_00009f81[2];
        _sl130__b_192_1._2_1_ = s_SL003_Hit_Return_To_Continue_00009f81[3];
        _sl130__b_192_1._3_1_ = s_SL003_Hit_Return_To_Continue_00009f81[4];
        _sl130__b_192_1._4_1_ = s_SL003_Hit_Return_To_Continue_00009f81[5];
        _sl130__b_192_1._5_1_ = s_SL003_Hit_Return_To_Continue_00009f81[6];
        _sl130__b_192_1._6_1_ = s_SL003_Hit_Return_To_Continue_00009f81[7];
        DAT_0000d2b8 = s_SL003_Hit_Return_To_Continue_00009f81[8];
        DAT_0000d2b8_1._0_1_ = s_SL003_Hit_Return_To_Continue_00009f81[9];
        DAT_0000d2b8_1._1_1_ = s_SL003_Hit_Return_To_Continue_00009f81[10];
        DAT_0000d2b8_1._2_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0xb];
        DAT_0000d2b8_1._3_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0xc];
        DAT_0000d2b8_1._4_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0xd];
        DAT_0000d2b8_1._5_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0xe];
        DAT_0000d2b8_1._6_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0xf];
        DAT_0000d2c0 = s_SL003_Hit_Return_To_Continue_00009f81[0x10];
        DAT_0000d2c0_1._0_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0x11];
        DAT_0000d2c0_1._1_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0x12];
        DAT_0000d2c0_1._2_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0x13];
        DAT_0000d2c0_1._3_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0x14];
        DAT_0000d2c0_1._4_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0x15];
        DAT_0000d2c0_1._5_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0x16];
        DAT_0000d2c0_1._6_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0x17];
        DAT_0000d2c8 = s_SL003_Hit_Return_To_Continue_00009f81[0x18];
        DAT_0000d2c8_1._0_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0x19];
        DAT_0000d2c8_1._1_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0x1a];
        DAT_0000d2c8_1._2_1_ = s_SL003_Hit_Return_To_Continue_00009f81[0x1b];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9402;
        _memcpy(&DAT_0000d2cc,"SL160 Error reading value records - ",0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x941e;
        _memcpy(&DAT_0000d2f0,"SL161 No data, nothing to do - exiting",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9434;
        _memset(&_sl130__b_196,0x20,0x3a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9450;
        _memcpy(&DAT_0000d35a,"Sales  Analysis                                                 ",
                0x40);
        DAT_0000d39a = s_Page_0000a02b[0];
        DAT_0000d39a_1._0_1_ = s_Page_0000a02b[1];
        DAT_0000d39a_1._1_1_ = s_Page_0000a02b[2];
        DAT_0000d39a_1._2_1_ = s_Page_0000a02b[3];
        DAT_0000d39e = s_Page_0000a02b[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x947b;
        _cob_move(&_cob_all_zero,&_sl130__f_200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9491;
        _memset(&_sl130__b_201,0x20,0x34);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x94ab;
        _memset(&DAT_0000d3e4,0x20,0x1a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x94c5;
        _memset(&DAT_0000d3fe,0x20,0x36);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x94dd;
        _memcpy(&_sl130__b_206,"Analysis  Type    <-----Description------>   <------",0x34);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x94f9;
        _memcpy(&DAT_0000d474,"-Transactions------->   <----------------A",0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9515;
        _memcpy(&DAT_0000d49e,"mount----------------->  % Period Mvmt",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x952d;
        _memcpy(&_sl130__b_210,"  Code                                       ",0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9549;
        _memcpy(&DAT_0000d4fd,
                "Current   Previous   Y. to D      Current      Previous    Year To Date  Trans. Amount "
                ,0x57);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x955f;
        _memset(&_sl130__b_213,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9579;
        _memset(&DAT_0000d563,0x20,0x2b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x958c;
        _cob_move(&_cob_all_zero,&_sl130__f_218);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x95a6;
        _memset(&DAT_0000d593,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x95b9;
        _cob_move(&_cob_all_zero,&_sl130__f_220);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x95d3;
        _memset(&DAT_0000d59d,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x95e6;
        _cob_move(&_cob_all_zero,&_sl130__f_222);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9600;
        _memset(&DAT_0000d5a8,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9613;
        _cob_move(&_cob_all_zero,&_sl130__f_224);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9626;
        _cob_move(&_cob_all_zero,&_sl130__f_225);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9639;
        _cob_move(&_cob_all_zero,&_sl130__f_226);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x964c;
        _cob_move(&_cob_all_zero,&_sl130__f_227);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x965f;
        _cob_move(&_cob_all_zero,&_sl130__f_228);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9675;
        _memset(&_sl130__b_541,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9689;
        _cob_file_malloc(&_sl130__h_PRINT_FILE,0,0);
        *_sl130__h_PRINT_FILE = "print-file";
        _sl130__h_PRINT_FILE[1] = &_sl130__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x96c2;
        _memset(&_sl130__h_PRINT_FILE_status,0x30,2);
        _sl130__h_PRINT_FILE[2] = &_c_15;
        _sl130__h_PRINT_FILE[3] = &_sl130__f_18;
        _sl130__h_PRINT_FILE[4] = 0;
        _sl130__h_PRINT_FILE[10] = 0;
        _sl130__h_PRINT_FILE[0xb] = 0x84;
        _sl130__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_sl130__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_sl130__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl130__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl130__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl130__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl130__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl130__h_PRINT_FILE + 0xf) = 0;
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9789;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x979c;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl130__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_1060,&local_1068);
      *(int *)(_sl130__module + 0x60) = *(int *)(_sl130__module + 0x60) + 1;
      __sl130__last_b_229 = local_1038;
      __sl130__last_b_237 = local_1040;
      __sl130__last_b_540 = local_1048;
      __sl130__last_b_495 = local_1050;
      _DAT_0000c925 = *(undefined4 *)(local_1040 + 0xe3);
      uRam000000000000c929 = *(undefined4 *)(local_1040 + 0xe7);
      uRam000000000000c92d = *(undefined4 *)(local_1040 + 0xeb);
      uRam000000000000c931 = *(undefined4 *)(local_1040 + 0xef);
      _DAT_0000c935 = *(undefined4 *)(local_1040 + 0xf3);
      uRam000000000000c939 = *(undefined4 *)(local_1040 + 0xf7);
      uRam000000000000c93d = *(undefined4 *)(local_1040 + 0xfb);
      uRam000000000000c941 = *(undefined4 *)(local_1040 + 0xff);
      _DAT_0000c945 = *(undefined4 *)(local_1040 + 0x103);
      uRam000000000000c949 = *(undefined4 *)(local_1040 + 0x107);
      uRam000000000000c94d = *(undefined4 *)(local_1040 + 0x10b);
      uRam000000000000c951 = *(undefined4 *)(local_1040 + 0x10f);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9a2;
      _cob_move(&_sl130__f_19);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9dd;
      _cob_display_field(&_c_2,0x400);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa0a;
      _cob_display_field(&_sl130__f_197,0,"p",&_c_3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa31;
      _cob_display_field(&_c_4,0,"p",&_c_5);
      local_1070 = &local_1018;
      local_1010 = 0x18;
      local_1018 = (code *)&LAB_00000a67;
      DAT_0000d28c = *local_1048;
      DAT_0000d294 = *(undefined2 *)(local_1048 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1c17;
      iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1040 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1c47;
      iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c70;
        iVar6 = _cob_cmp_numdisp(local_1040 + 0x147,1,2,0);
        uVar3 = DAT_0000d28c;
        if (iVar6 == 0) {
          uVar2 = (undefined2)DAT_0000d28c;
          _sl130__b_164 = (undefined2)DAT_0000d28c;
          uVar5 = DAT_0000d28c._3_2_;
          DAT_0000d28c = CONCAT62(DAT_0000d28c._2_6_,uVar5);
          uVar4 = DAT_0000d28c;
          DAT_0000d28c._5_3_ = SUB83(uVar3,5);
          DAT_0000d28c._0_5_ = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          DAT_0000d28c = CONCAT44(SUB84(s_ccyy_mm_dd_00009dd6._0_8_,4),
                                  *(undefined4 *)((long)local_1048 + 6));
          uVar3 = DAT_0000d28c;
          DAT_0000d28c._7_1_ = SUB81(s_ccyy_mm_dd_00009dd6._0_8_,7);
          DAT_0000d28c._0_5_ = (undefined5)uVar3;
          DAT_0000d28c._0_7_ =
               CONCAT25(*(undefined2 *)((long)local_1048 + 3),(undefined5)DAT_0000d28c);
          DAT_0000d294 = *(undefined2 *)local_1048;
        }
      }
      if (local_1010 == 0x18) {
        local_10d0 = local_1018;
      }
      else {
        local_38 = &_sl130__f_98;
        *(undefined4 *)(local_1058 + 0x7c) = 1;
        *(undefined4 *)(local_1058 + 0xac) = 0;
        if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1058 + 0x78) = 0;
        }
        bVar8 = true;
        if (_sl130__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_1058 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1dd0;
          _sl130__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1de4;
        __sl130__b_2 = (*_sl130__call_maps04)(&_sl130__b_98);
        if (local_1010 == 0x1c) {
          local_10d0 = local_1018;
        }
        else {
          while( true ) {
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_28 = &_sl130__f_495;
            local_20 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 4;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x1eff;
              _sl130__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f2b;
            __sl130__b_2 = (*_sl130__call_acas000)
                                     (local_1040,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x21) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_154;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2058;
              _sl130__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x208f;
            __sl130__b_2 = (*_sl130__call_acas004)
                                     (local_1040,0xd24f,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x22) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_142;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x21bc;
              _sl130__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x21f3;
            __sl130__b_2 = (*_sl130__call_acas005)
                                     (local_1040,0xd243,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x23) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_143;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2320;
              _sl130__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2357;
            __sl130__b_2 = (*_sl130__call_acas006)
                                     (local_1040,0xd244,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x24) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_144;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2484;
              _sl130__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x24bb;
            __sl130__b_2 = (*_sl130__call_acas007)
                                     (local_1040,0xd245,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x25) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_145;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x25e8;
              _sl130__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x261f;
            __sl130__b_2 = (*_sl130__call_acas008)
                                     (local_1040,0xd246,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x26) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_146;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x274c;
              _sl130__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2783;
            __sl130__b_2 = (*_sl130__call_acas010)
                                     (local_1040,0xd247,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x27) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_147;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x28a9;
              _sl130__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28e0;
            __sl130__b_2 = (*_sl130__call_acas011)
                                     (local_1040,0xd248,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x28) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_148;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2a0d;
              _sl130__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a44;
            __sl130__b_2 = (*_sl130__call_acas012)
                                     (local_1040,0xd249,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x29) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_123;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2b71;
              _sl130__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ba4;
            __sl130__b_2 = (*_sl130__call_acas013)
                                     (local_1040,&_sl130__b_123,&_sl130__b_27,local_1050,
                                      &_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x2a) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_149;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2cd1;
              _sl130__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d08;
            __sl130__b_2 = (*_sl130__call_acas014)
                                     (local_1040,0xd24a,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x2b) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_150;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2e35;
              _sl130__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2e6c;
            __sl130__b_2 = (*_sl130__call_acas015)
                                     (local_1040,0xd24b,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x2c) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_154;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2f99;
              _sl130__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2fd0;
            __sl130__b_2 = (*_sl130__call_acas016)
                                     (local_1040,0xd24f,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x2d) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_151;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x30fd;
              _sl130__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3134;
            __sl130__b_2 = (*_sl130__call_acas017)
                                     (local_1040,0xd24c,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x2e) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_155;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3261;
              _sl130__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3298;
            __sl130__b_2 = (*_sl130__call_acas019)
                                     (local_1040,0xd250,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x2f) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_152;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x33c5;
              _sl130__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x33fc;
            __sl130__b_2 = (*_sl130__call_acas022)
                                     (local_1040,0xd24d,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x30) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_151;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3529;
              _sl130__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3560;
            __sl130__b_2 = (*_sl130__call_acas023)
                                     (local_1040,0xd24c,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x31) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_156;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x368d;
              _sl130__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x36c4;
            __sl130__b_2 = (*_sl130__call_acas026)
                                     (local_1040,0xd251,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x32) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_157;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x37f1;
              _sl130__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3828;
            __sl130__b_2 = (*_sl130__call_acas029)
                                     (local_1040,0xd252,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x33) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_156;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3955;
              _sl130__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x398c;
            __sl130__b_2 = (*_sl130__call_acas030)
                                     (local_1040,0xd251,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x34) {
              local_10d0 = *local_1070;
              goto LAB_000099a2;
            }
            DAT_0000ce03 = 0x31;
            _DAT_0000c660 = local_1040;
            local_38 = &_sl130__f_237;
            local_30 = &_sl130__f_153;
            local_28 = &_sl130__f_27;
            _DAT_0000c690 = local_1050;
            local_20 = &_sl130__f_495;
            local_18 = &_sl130__f_186;
            *(undefined4 *)(local_1058 + 0x7c) = 5;
            *(undefined4 *)(local_1058 + 0xac) = 0;
            if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1058 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl130__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1058 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3ab9;
              _sl130__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3af0;
            __sl130__b_2 = (*_sl130__call_acas032)
                                     (local_1040,0xd24e,&_sl130__b_27,local_1050,&_sl130__b_186);
            if (*(int *)(local_1070 + 1) == 0x35) break;
            _DAT_0000d1ce = 0x3130;
            DAT_0000d1d0 = 0x32;
            *(undefined4 *)(local_1070 + 3) = 0x21;
            local_1070[2] = (code *)&LAB_00003b5f;
            local_1070 = local_1070 + 2;
          }
          local_10d0 = *local_1070;
        }
      }
LAB_000099a2:
                    /* WARNING: Could not recover jumptable at 0x000099a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_10d0)();
      return uVar7;
    }
    local_102c = 0xffffffff;
  }
LAB_00009974:
  if (*(long *)PTR____stack_chk_guard_0000b008 == local_10) {
    return (ulong)local_102c;
  }
LAB_000099ab:
                    /* WARNING: Subroutine does not return */
  *(code **)((long)&local_10 + lVar1) = _sl130_module_init;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl130_module_init
// Address:  000099b0
// ========================================

void _sl130_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl130";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:52";
  *(char **)(param_1 + 0x20) = "sl130.cbl";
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
// Address:  00009b1f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000c000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00009b25
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000c008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00009b2b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000c010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00009b31
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000c018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00009b37
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000c020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00009b3d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000c028)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00009b43
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000c030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00009b49
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000c038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00009b4f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000c040)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00009b55
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000c048)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00009b5b
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000c050)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  00009b61
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000c058)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00009b67
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_0000c060)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  00009b6d
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000c068)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  00009b73
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000c070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00009b79
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000c078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  00009b7f
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000c080)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00009b85
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000c088)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00009b8b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000c090)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00009b91
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000c098)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00009b97
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000c0a0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00009b9d
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009b9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000c0a8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00009ba3
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ba3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000c0b0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00009ba9
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ba9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000c0b8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00009baf
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009baf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000c0c0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00009bb5
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000c0c8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00009bbb
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000c0d0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00009bc1
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000c0d8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00009bc7
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000c0e0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00009bcd
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000c0e8)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  00009bd3
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000c0f0)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00009bd9
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009bd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000c0f8)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00009bdf
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009bdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000c100)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00009be5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009be5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000c108)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00009beb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009beb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000c110)();
  return pvVar1;
}



// Summary: 39 functions decompiled, 0 failed
