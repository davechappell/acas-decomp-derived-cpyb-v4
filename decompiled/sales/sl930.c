// Ghidra decompiled output for: sales_sl930.dylib
// Decompiled at: Mon Apr 06 14:37:37 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl930.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl930
// Address:  00000710
// ========================================

void _sl930(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl930_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl930_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl930_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5)

{
  void *pvVar1;
  long lVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  code *local_12c8;
  code **local_12a0;
  undefined8 local_1298;
  undefined *local_1290;
  undefined *local_1288;
  undefined8 local_1280;
  undefined8 local_1278;
  undefined8 local_1270;
  long local_1268;
  undefined8 local_1260;
  undefined8 *local_1258;
  long local_1250;
  undefined8 local_1248;
  int local_1240;
  uint local_123c;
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
  local_1240 = param_1;
  auVar10 = ____chkstk_darwin();
  local_1250 = auVar10._8_8_;
  lVar2 = -auVar10._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00011008;
  local_1270 = 0;
  local_1278 = 0;
  local_1280 = 0;
  local_1260 = param_5;
  local_1258 = param_4;
  local_1248 = param_2;
  if (local_1240 < 0) {
    if (local_1240 == -10) {
      local_123c = 0;
    }
    else {
      if (local_1240 != -0x14) {
        if (_sl930__initialized == 0) {
          local_123c = 0;
          goto LAB_0000f510;
        }
        if ((_sl930__module != 0) && (*(int *)(_sl930__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00011008 != local_10) goto LAB_0000f547;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xf358;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl930__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xf37f;
          _cob_close(_sl930__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf38f;
        _cob_file_free(&_sl930__h_PRINT_FILE,0);
        if (*(char *)((long)_sl930__h_EMAIL_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xf3b6;
          _cob_close(_sl930__h_EMAIL_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf3c6;
        _cob_file_free(&_sl930__h_EMAIL_PRINT_FILE,0);
        _sl930__call_acas032 = (code *)0x0;
        _sl930__call_acas030 = (code *)0x0;
        _sl930__call_acas029 = (code *)0x0;
        _sl930__call_acas026 = (code *)0x0;
        _sl930__call_acas023 = (code *)0x0;
        _sl930__call_acas022 = (code *)0x0;
        _sl930__call_acas019 = (code *)0x0;
        _sl930__call_acas017 = (code *)0x0;
        _sl930__call_acas016 = (code *)0x0;
        _sl930__call_acas015 = (code *)0x0;
        _sl930__call_acas014 = (code *)0x0;
        _sl930__call_acas013 = (code *)0x0;
        _sl930__call_acas012 = (code *)0x0;
        _sl930__call_acas011 = (code *)0x0;
        _sl930__call_acas010 = (code *)0x0;
        _sl930__call_acas008 = (code *)0x0;
        _sl930__call_acas007 = (code *)0x0;
        _sl930__call_acas006 = (code *)0x0;
        _sl930__call_acas005 = (code *)0x0;
        _sl930__call_acas004 = (code *)0x0;
        _sl930__call_acas000 = (code *)0x0;
        _sl930__call_maps04 = (code *)0x0;
        _sl930__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf4ce;
        _cob_module_free(&_sl930__module);
        _sl930__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xf4e4;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xf4fb;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_123c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x88e;
    iVar6 = _cob_module_global_enter(&_sl930__module,&local_1268,0,local_1240,0);
    if (iVar6 == 0) {
      *(undefined ***)(_sl930__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000dabc;
      if (_sl930__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdae9;
        _sl930_module_init(_sl930__module);
        *(undefined8 *)(_sl930__module + 0x38) = 0;
        *(undefined **)(_sl930__module + 0x40) = &_sl930__f_869;
        *(undefined8 *)(_sl930__module + 0x48) = 0;
        *(undefined8 *)(_sl930__module + 0x98) = 0;
        *(undefined8 *)(_sl930__module + 0xa0) = 0;
        *(undefined8 *)(_sl930__module + 0xa8) = 0;
        *(undefined8 *)(_sl930__module + 0xb0) = 0;
        *(undefined8 *)(_sl930__module + 0xc0) = 0;
        *(undefined8 *)(_sl930__module + 0xb8) = 0;
        *(undefined8 *)(_sl930__module + 200) = 0;
        *(undefined8 *)(_sl930__module + 0xd0) = 0;
        *(undefined8 *)(_sl930__module + 0xd8) = 0;
        *(undefined8 *)(_sl930__module + 0xe0) = 0;
        *(undefined8 *)(_sl930__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdbeb;
        _cob_set_cancel(_sl930__module);
        _sl930__b_2 = 0;
        _sl930__b_21 = s_SL930__3_02_24__0000fc71[0];
        _sl930__b_21_1._0_1_ = s_SL930__3_02_24__0000fc71[1];
        _sl930__b_21_1._1_1_ = s_SL930__3_02_24__0000fc71[2];
        _sl930__b_21_1._2_1_ = s_SL930__3_02_24__0000fc71[3];
        _sl930__b_21_1._3_1_ = s_SL930__3_02_24__0000fc71[4];
        _sl930__b_21_1._4_1_ = s_SL930__3_02_24__0000fc71[5];
        _sl930__b_21_1._5_1_ = s_SL930__3_02_24__0000fc71[6];
        _sl930__b_21_1._6_1_ = s_SL930__3_02_24__0000fc71[7];
        DAT_00013118 = s_SL930__3_02_24__0000fc71[8];
        DAT_00013118_1._0_1_ = s_SL930__3_02_24__0000fc71[9];
        DAT_00013118_1._1_1_ = s_SL930__3_02_24__0000fc71[10];
        DAT_00013118_1._2_1_ = s_SL930__3_02_24__0000fc71[0xb];
        DAT_0001311c = s_SL930__3_02_24__0000fc71[0xc];
        DAT_0001311c_1 = s_SL930__3_02_24__0000fc71[0xd];
        DAT_0001311e = s_SL930__3_02_24__0000fc71[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdc41;
        _memcpy(&_sl930__b_22,
                "lpr -r -o \'orientation-requested=3 page-left=21 page-top=24 page-right=10 sides=one-sided fit-to-page cpi=12 lpi=6\' -P   "
                ,0x79);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdc5d;
        _memcpy(&DAT_00013199,"Smart_Tank_7300                                 ",0x30);
        DAT_000131c9 = s_prt_2_0000fd2c[0];
        DAT_000131c9_1._0_1_ = s_prt_2_0000fd2c[1];
        DAT_000131c9_1._1_1_ = s_prt_2_0000fd2c[2];
        DAT_000131c9_1._2_1_ = s_prt_2_0000fd2c[3];
        DAT_000131c9_1._3_1_ = s_prt_2_0000fd2c[4];
        DAT_000131c9_1._4_1_ = s_prt_2_0000fd2c[5];
        DAT_000131c9_1._5_1_ = s_prt_2_0000fd2c[6];
        DAT_000131c9_1._6_1_ = s_prt_2_0000fd2c[7];
        DAT_000131d1 = s_prt_2_0000fd2c[8];
        DAT_000131d1_1._0_1_ = s_prt_2_0000fd2c[9];
        DAT_000131d1_1._1_1_ = s_prt_2_0000fd2c[10];
        DAT_000131d1_1._2_1_ = s_prt_2_0000fd2c[0xb];
        DAT_000131d1_1._3_1_ = s_prt_2_0000fd2c[0xc];
        DAT_000131d1_1._4_1_ = s_prt_2_0000fd2c[0xd];
        DAT_000131d1_1._5_1_ = s_prt_2_0000fd2c[0xe];
        DAT_000131d1_1._6_1_ = s_prt_2_0000fd2c[0xf];
        DAT_000131d9 = s_prt_2_0000fd2c[0x10];
        DAT_000131d9_1._0_1_ = s_prt_2_0000fd2c[0x11];
        DAT_000131d9_1._1_1_ = s_prt_2_0000fd2c[0x12];
        DAT_000131d9_1._2_1_ = s_prt_2_0000fd2c[0x13];
        DAT_000131d9_1._3_1_ = s_prt_2_0000fd2c[0x14];
        DAT_000131d9_1._4_1_ = s_prt_2_0000fd2c[0x15];
        DAT_000131d9_1._5_1_ = s_prt_2_0000fd2c[0x16];
        DAT_000131d9_1._6_1_ = s_prt_2_0000fd2c[0x17];
        _sl930__b_27 = s_prt_2_0000fd2c[0];
        _sl930__b_27_1._0_1_ = s_prt_2_0000fd2c[1];
        _sl930__b_27_1._1_1_ = s_prt_2_0000fd2c[2];
        _sl930__b_27_1._2_1_ = s_prt_2_0000fd2c[3];
        _sl930__b_27_1._3_1_ = s_prt_2_0000fd2c[4];
        _sl930__b_27_1._4_1_ = s_prt_2_0000fd2c[5];
        _sl930__b_27_1._5_1_ = s_prt_2_0000fd2c[6];
        _sl930__b_27_1._6_1_ = s_prt_2_0000fd2c[7];
        DAT_000131f8 = s_prt_2_0000fd2c[8];
        DAT_000131f8_1._0_1_ = s_prt_2_0000fd2c[9];
        DAT_000131f8_1._1_1_ = s_prt_2_0000fd2c[10];
        DAT_000131f8_1._2_1_ = s_prt_2_0000fd2c[0xb];
        DAT_000131f8_1._3_1_ = s_prt_2_0000fd2c[0xc];
        DAT_000131f8_1._4_1_ = s_prt_2_0000fd2c[0xd];
        DAT_000131f8_1._5_1_ = s_prt_2_0000fd2c[0xe];
        DAT_000131f8_1._6_1_ = s_prt_2_0000fd2c[0xf];
        DAT_00013200 = s_prt_2_0000fd2c[0x10];
        DAT_00013200_1._0_1_ = s_prt_2_0000fd2c[0x11];
        DAT_00013200_1._1_1_ = s_prt_2_0000fd2c[0x12];
        DAT_00013200_1._2_1_ = s_prt_2_0000fd2c[0x13];
        DAT_00013200_1._3_1_ = s_prt_2_0000fd2c[0x14];
        DAT_00013200_1._4_1_ = s_prt_2_0000fd2c[0x15];
        DAT_00013200_1._5_1_ = s_prt_2_0000fd2c[0x16];
        DAT_00013200_1._6_1_ = s_prt_2_0000fd2c[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdcc7;
        _memset(&_sl930__b_28,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdcde;
        _memset(&DAT_0001321a,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdcf4;
        _memset(&_sl930__b_53,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdd0b;
        _memset(&DAT_00013223,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdd25;
        _memset(&DAT_00013227,0x30,2);
        DAT_00013229 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdd46;
        _memset(&DAT_0001322a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdd60;
        _memset(&DAT_00013232,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdd7d;
        _memset(&DAT_0001343f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdd9a;
        _memset(&DAT_0001364c,0x20,0x16);
        DAT_00013662 = 0x20;
        DAT_00013663 = 0x30;
        DAT_00013664 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xddcc;
        _memset(&DAT_00013665,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdde9;
        _memset(&DAT_00013668,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xde06;
        _memset(&DAT_0001366d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xde23;
        _memset(&DAT_0001386d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xde40;
        _memset(&DAT_00013872,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xde5d;
        _memset(&DAT_000138b2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xde7a;
        _memset(&DAT_00013999,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xde97;
        _memset(&DAT_0001399b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdeb4;
        _memset(&DAT_000139a2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xded1;
        _memset(&DAT_000139ae,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdeee;
        _memset(&DAT_000139ba,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf0b;
        _memset(&DAT_000139c6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf28;
        _memset(&DAT_000139e6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf45;
        _memset(&DAT_00013a26,0x20,5);
        DAT_00013a2b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf69;
        _memset(&DAT_00013a2c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf7f;
        _memset(&_sl930__b_124,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf99;
        _memset(&DAT_00013a48,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdfb3;
        _memset(&DAT_00013a4a,0x20,6);
        DAT_00013a50 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdfd1;
        _memset(&DAT_00013a51,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdfeb;
        _memset(&DAT_00013a55,0x20,10);
        DAT_00013a5f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe00c;
        _memset(&DAT_00013a60,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe026;
        _memset(&DAT_00013a6a,0x20,0x20);
        local_1298 = 5;
        local_1290 = &DAT_00013a8a;
        local_1288 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe05d;
        _cob_set_packed_zero(&local_1298);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe069;
        _cob_set_packed_zero(&_sl930__f_151);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe075;
        _cob_set_packed_zero(&_sl930__f_152);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe081;
        _cob_set_packed_zero(&_sl930__f_153);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe08d;
        _cob_set_packed_zero(&_sl930__f_154);
        local_1298 = 5;
        local_1290 = &DAT_00013aa3;
        local_1288 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe0c4;
        _cob_set_packed_zero(&local_1298);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe0d0;
        _cob_set_packed_zero(&_sl930__f_156);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe0dc;
        _cob_set_packed_zero(&_sl930__f_157);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe0f6;
        _memset(&DAT_00013ab2,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe10d;
        _memset(&DAT_00013ab8,0,0xf);
        DAT_00013ac7 = 0x20;
        DAT_00013ac8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe131;
        _memset(&_sl930__b_177,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe14b;
        _memset(&DAT_00013ada,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe162;
        _memset(&DAT_00013ae9,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe17c;
        _memset(&DAT_00013aeb,0x20,0x21);
        local_1298 = 5;
        local_1290 = &DAT_00013b0c;
        local_1288 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe1b3;
        _cob_set_packed_zero(&local_1298);
        local_1298 = 5;
        local_1290 = &DAT_00013b11;
        local_1288 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe1ea;
        _cob_set_packed_zero(&local_1298);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe201;
        _memset(&DAT_00013b16,0,2);
        local_1298 = 5;
        local_1290 = &DAT_00013b18;
        local_1288 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe238;
        _cob_set_packed_zero(&local_1298);
        DAT_00013b1d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe259;
        _memset(&DAT_00013b1e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe28a;
        ___memcpy_chk(&DAT_00013b20,&_sl930__b_177,0x50,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe2b0;
        ___memcpy_chk(&DAT_00013b70,&_sl930__b_177,0xa0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe2d6;
        ___memcpy_chk(&DAT_00013c10,&_sl930__b_177,0x140,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe2fc;
        ___memcpy_chk(&DAT_00013d50,&_sl930__b_177,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe322;
        ___memcpy_chk(&DAT_00013fd0,&_sl930__b_177,0x500,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe348;
        ___memcpy_chk(&DAT_000144d0,&_sl930__b_177,0x280);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe35e;
        _memset(&_sl930__b_195,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe378;
        _memset(&DAT_0001475a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe38f;
        _memset(&DAT_00014761,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe3a9;
        _memset(&DAT_00014765,0x20,10);
        DAT_0001476f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe3ca;
        _memset(&DAT_00014770,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe3e0;
        _memset(&_sl930__b_274,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe3fd;
        _memset(&DAT_000148a1,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe41a;
        _memset(&DAT_000148a9,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe437;
        _memset(&DAT_000148ac,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe451;
        _memset(&DAT_000148ae,0,0x2a);
        local_1298 = 6;
        local_1290 = &DAT_000148d8;
        local_1288 = &_a_29;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe48a;
        _cob_set_packed_zero(&local_1298);
        local_1298 = 6;
        local_1290 = &DAT_000148de;
        local_1288 = &_a_29;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe4c3;
        _cob_set_packed_zero(&local_1298);
        local_1298 = 6;
        local_1290 = &DAT_000148e4;
        local_1288 = &_a_29;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe4fc;
        _cob_set_packed_zero(&local_1298);
        local_1298 = 6;
        local_1290 = &DAT_000148ea;
        local_1288 = &_a_29;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe535;
        _cob_set_packed_zero(&local_1298);
        local_1298 = 6;
        local_1290 = &DAT_000148f0;
        local_1288 = &_a_29;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe56e;
        _cob_set_packed_zero(&local_1298);
        local_1298 = 6;
        local_1290 = &DAT_000148f6;
        local_1288 = &_a_29;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe5a7;
        _cob_set_packed_zero(&local_1298);
        local_1298 = 6;
        local_1290 = &DAT_000148fc;
        local_1288 = &_a_29;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe5e0;
        _cob_set_packed_zero(&local_1298);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe5fd;
        _memset(&DAT_00014902,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe61a;
        _memset(&DAT_00014906,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe630;
        _memset(&_sl930__b_327,0x20,0x86);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe646;
        _memset(&_sl930__b_338,0x20,0x11);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe65c;
        _memset(&_sl930__b_356,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe672;
        _memset(&_sl930__b_365,0x30,0xe);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe688;
        _memset(&_sl930__b_370,0x20,0x500);
        _sl930__b_374 = 0x30;
        DAT_00014ee1 = 0x33;
        DAT_00014ee2 = 0x31;
        DAT_00014ee3 = 0x30;
        DAT_00014ee4 = s_sl930_Email__0000fd45[0];
        DAT_00014ee4_1._0_1_ = s_sl930_Email__0000fd45[1];
        DAT_00014ee4_1._1_1_ = s_sl930_Email__0000fd45[2];
        DAT_00014ee4_1._2_1_ = s_sl930_Email__0000fd45[3];
        DAT_00014ee4_1._3_1_ = s_sl930_Email__0000fd45[4];
        DAT_00014ee4_1._4_1_ = s_sl930_Email__0000fd45[5];
        DAT_00014ee4_1._5_1_ = s_sl930_Email__0000fd45[6];
        DAT_00014ee4_1._6_1_ = s_sl930_Email__0000fd45[7];
        DAT_00014eec = s_sl930_Email__0000fd45[8];
        DAT_00014eec_1._0_1_ = s_sl930_Email__0000fd45[9];
        DAT_00014eec_1._1_1_ = s_sl930_Email__0000fd45[10];
        DAT_00014eec_1._2_1_ = s_sl930_Email__0000fd45[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe6d8;
        _memset(&DAT_00014ef0,0x30,0xe);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe6f2;
        _memset(&DAT_00014efe,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe70c;
        _memset(&DAT_00014f06,0x30,2);
        DAT_00014f08 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe72d;
        _memset(&DAT_00014f09,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe747;
        _memset(&DAT_00014f0c,0x20,0x24);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe761;
        _memset(&DAT_00014f30,0x30,0x1a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe77b;
        _memset(&DAT_00014f4a,0x30,8);
        DAT_00014f52 = 0x59;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe79c;
        _memset(&DAT_00014f53,0x30,0xe);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe7b6;
        _memset(&DAT_00014f61,0,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe7cc;
        _memset(&_sl930__b_414,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe7e2;
        _memset(&_sl930__b_415,0x20,0x16);
        _sl930__b_437 = 0x31;
        DAT_00014fa1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe80a;
        _memset(&DAT_00014fa2,0x30,6);
        _sl930__b_443 = s_SL003_Hit_Return_To_Continue_0000fd52[0];
        _sl930__b_443_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[1];
        _sl930__b_443_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[2];
        _sl930__b_443_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[3];
        _sl930__b_443_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[4];
        _sl930__b_443_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[5];
        _sl930__b_443_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[6];
        _sl930__b_443_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[7];
        DAT_00014fb8 = s_SL003_Hit_Return_To_Continue_0000fd52[8];
        DAT_00014fb8_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[9];
        DAT_00014fb8_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[10];
        DAT_00014fb8_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0xb];
        DAT_00014fb8_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0xc];
        DAT_00014fb8_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0xd];
        DAT_00014fb8_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0xe];
        DAT_00014fb8_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0xf];
        DAT_00014fc0 = s_SL003_Hit_Return_To_Continue_0000fd52[0x10];
        DAT_00014fc0_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0x11];
        DAT_00014fc0_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0x12];
        DAT_00014fc0_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0x13];
        DAT_00014fc0_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0x14];
        DAT_00014fc0_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0x15];
        DAT_00014fc0_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0x16];
        DAT_00014fc0_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0x17];
        DAT_00014fc8 = s_SL003_Hit_Return_To_Continue_0000fd52[0x18];
        DAT_00014fc8_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0x19];
        DAT_00014fc8_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0x1a];
        DAT_00014fc8_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000fd52[0x1b];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe85c;
        _memcpy(&DAT_00014fcc,"SL200 Re-Align Invoice To Top Of Form",0x25);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe878;
        _memcpy(&DAT_00014ff1,"SL201 Error creating Email file - ",0x22);
        DAT_00015013 = s_SL202_Hit_return_to_Abort_0000fdb8[0];
        DAT_00015013_1._0_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[1];
        DAT_00015013_1._1_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[2];
        DAT_00015013_1._2_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[3];
        DAT_00015013_1._3_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[4];
        DAT_00015013_1._4_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[5];
        DAT_00015013_1._5_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[6];
        DAT_00015013_1._6_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[7];
        DAT_0001501b = s_SL202_Hit_return_to_Abort_0000fdb8[8];
        DAT_0001501b_1._0_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[9];
        DAT_0001501b_1._1_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[10];
        DAT_0001501b_1._2_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[0xb];
        DAT_0001501b_1._3_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[0xc];
        DAT_0001501b_1._4_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[0xd];
        DAT_0001501b_1._5_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[0xe];
        DAT_0001501b_1._6_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[0xf];
        DAT_00015023 = s_SL202_Hit_return_to_Abort_0000fdb8[0x10];
        DAT_00015023_1._0_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[0x11];
        DAT_00015023_1._1_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[0x12];
        DAT_00015023_1._2_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[0x13];
        DAT_00015023_1._3_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[0x14];
        DAT_00015023_1._4_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[0x15];
        DAT_00015023_1._5_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[0x16];
        DAT_00015023_1._6_1_ = s_SL202_Hit_return_to_Abort_0000fdb8[0x17];
        DAT_0001502b = s_SL202_Hit_return_to_Abort_0000fdb8[0x18];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe8c4;
        _memset(&_sl930__b_448,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe8da;
        _memset(&_sl930__b_449,0x20,0x2d8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe8f0;
        _memset(&_sl930__b_458,0x20,0xe);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe906;
        _memset(&_sl930__b_460,0x20,0xe);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe91c;
        _memset(&_sl930__b_462,0x20,0x25);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe936;
        _memset(&DAT_00015365,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe94c;
        _memset(&_sl930__b_465,0x20,0x19);
        DAT_00015399 = s_INVOICE_0000fdd2[0];
        DAT_00015399_1._0_1_ = s_INVOICE_0000fdd2[1];
        DAT_00015399_1._1_1_ = s_INVOICE_0000fdd2[2];
        DAT_00015399_1._2_1_ = s_INVOICE_0000fdd2[3];
        DAT_0001539d = s_INVOICE_0000fdd2[4];
        DAT_0001539d_1 = s_INVOICE_0000fdd2[5];
        DAT_0001539f = s_INVOICE_0000fdd2[6];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe98c;
        _memset(&DAT_000153a0,0x20,0x19);
        DAT_000153b9 = s_Page_0000fdda[0];
        DAT_000153b9_1._0_1_ = s_Page_0000fdda[1];
        DAT_000153b9_1._1_1_ = s_Page_0000fdda[2];
        DAT_000153b9_1._2_1_ = s_Page_0000fdda[3];
        DAT_000153bd = s_Page_0000fdda[4];
        DAT_000153be = 0x30;
        DAT_000153bf = s_of_0000fde0[0];
        DAT_000153bf_1._0_1_ = s_of_0000fde0[1];
        DAT_000153bf_1._1_1_ = s_of_0000fde0[2];
        DAT_000153bf_1._2_1_ = s_of_0000fde0[3];
        DAT_000153c3 = 0x30;
        DAT_000153c4 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe9df;
        _memset(&DAT_000153c5,0x20,10);
        DAT_000153cf = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xea00;
        _memset(&DAT_000153d0,0x30,2);
        DAT_000153d2 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xea21;
        _memset(&DAT_000153d3,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xea37;
        _memset(&_sl930__b_479,0x20,0x42);
        DAT_00015422 = s_Inv__0000fde5[0];
        DAT_00015422_1._0_1_ = s_Inv__0000fde5[1];
        DAT_00015422_1._1_1_ = s_Inv__0000fde5[2];
        DAT_00015422_1._2_1_ = s_Inv__0000fde5[3];
        DAT_00015426 = s_Inv__0000fde5[4];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xea62;
        _cob_move(&_cob_all_zero,&_sl930__f_482);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xea78;
        _memset(&_sl930__b_483,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xea92;
        _memset(&DAT_0001544f,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeaac;
        _memset(&DAT_00015453,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeac2;
        _memset(&_sl930__b_487,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeadc;
        _memset(&DAT_0001549f,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeaf6;
        _memset(&DAT_000154a3,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeb10;
        _memset(&DAT_000154c1,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeb26;
        _memset(&_sl930__b_492,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeb40;
        _memset(&DAT_000154ef,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeb5a;
        _memset(&DAT_000154f3,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeb74;
        _memset(&DAT_00015511,0x20,5);
        DAT_00015516 = s_Order__0000fdeb[0];
        DAT_00015516_1._0_1_ = s_Order__0000fdeb[1];
        DAT_00015516_1._1_1_ = s_Order__0000fdeb[2];
        DAT_00015516_1._2_1_ = s_Order__0000fdeb[3];
        DAT_0001551a = s_Order__0000fdeb[4];
        DAT_0001551a_1 = s_Order__0000fdeb[5];
        DAT_0001551c = s_Order__0000fdeb[6];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xebb4;
        _memset(&DAT_0001551d,0x20,0xb);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xebca;
        _memset(&_sl930__b_499,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xebe4;
        _memset(&DAT_0001554f,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xebfe;
        _memset(&DAT_00015553,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xec18;
        _memset(&DAT_00015571,0x20,5);
        DAT_00015576 = s_Ref___0000fdf3[0];
        DAT_00015576_1._0_1_ = s_Ref___0000fdf3[1];
        DAT_00015576_1._1_1_ = s_Ref___0000fdf3[2];
        DAT_00015576_1._2_1_ = s_Ref___0000fdf3[3];
        DAT_0001557a = s_Ref___0000fdf3[4];
        DAT_0001557a_1 = s_Ref___0000fdf3[5];
        DAT_0001557c = s_Ref___0000fdf3[6];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xec58;
        _memset(&DAT_0001557d,0x20,0xb);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xec6e;
        _memset(&_sl930__b_506,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xec88;
        _memset(&DAT_000155af,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeca2;
        _memset(&DAT_000155b3,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xecbc;
        _memset(&DAT_000155d1,0x20,5);
        DAT_000155d6 = s_A_C___0000fdfb[0];
        DAT_000155d6_1._0_1_ = s_A_C___0000fdfb[1];
        DAT_000155d6_1._1_1_ = s_A_C___0000fdfb[2];
        DAT_000155d6_1._2_1_ = s_A_C___0000fdfb[3];
        DAT_000155da = s_A_C___0000fdfb[4];
        DAT_000155da_1 = s_A_C___0000fdfb[5];
        DAT_000155dc = s_A_C___0000fdfb[6];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xecfc;
        _memset(&DAT_000155dd,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xed12;
        _memset(&_sl930__b_513,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xed2c;
        _memset(&DAT_0001560f,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xed46;
        _memset(&DAT_00015613,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xed5c;
        _memset(&_sl930__b_517,0x20,0x48);
        _sl930__b_519 = s_Product_Code_0000fe03[0];
        _sl930__b_519_1._0_1_ = s_Product_Code_0000fe03[1];
        _sl930__b_519_1._1_1_ = s_Product_Code_0000fe03[2];
        _sl930__b_519_1._2_1_ = s_Product_Code_0000fe03[3];
        _sl930__b_519_1._3_1_ = s_Product_Code_0000fe03[4];
        _sl930__b_519_1._4_1_ = s_Product_Code_0000fe03[5];
        _sl930__b_519_1._5_1_ = s_Product_Code_0000fe03[6];
        _sl930__b_519_1._6_1_ = s_Product_Code_0000fe03[7];
        DAT_00015698 = s_Product_Code_0000fe03[8];
        DAT_00015698_1._0_1_ = s_Product_Code_0000fe03[9];
        DAT_00015698_1._1_1_ = s_Product_Code_0000fe03[10];
        DAT_00015698_1._2_1_ = s_Product_Code_0000fe03[0xb];
        DAT_0001569c = s_Product_Code_0000fe03[0xc];
        DAT_0001569c_1 = s_Product_Code_0000fe03[0xd];
        DAT_0001569e = s_Item_Description_0000fe12[0];
        DAT_0001569e_1._0_1_ = s_Item_Description_0000fe12[1];
        DAT_0001569e_1._1_1_ = s_Item_Description_0000fe12[2];
        DAT_0001569e_1._2_1_ = s_Item_Description_0000fe12[3];
        DAT_0001569e_1._3_1_ = s_Item_Description_0000fe12[4];
        DAT_0001569e_1._4_1_ = s_Item_Description_0000fe12[5];
        DAT_0001569e_1._5_1_ = s_Item_Description_0000fe12[6];
        DAT_0001569e_1._6_1_ = s_Item_Description_0000fe12[7];
        DAT_000156a6 = s_Item_Description_0000fe12[8];
        DAT_000156a6_1._0_1_ = s_Item_Description_0000fe12[9];
        DAT_000156a6_1._1_1_ = s_Item_Description_0000fe12[10];
        DAT_000156a6_1._2_1_ = s_Item_Description_0000fe12[0xb];
        DAT_000156a6_1._3_1_ = s_Item_Description_0000fe12[0xc];
        DAT_000156a6_1._4_1_ = s_Item_Description_0000fe12[0xd];
        DAT_000156a6_1._5_1_ = s_Item_Description_0000fe12[0xe];
        DAT_000156a6_1._6_1_ = s_Item_Description_0000fe12[0xf];
        DAT_000156ae = s_Item_Description_0000fe12[0x10];
        DAT_000156ae_1._0_1_ = s_Item_Description_0000fe12[0x11];
        DAT_000156ae_1._1_1_ = s_Item_Description_0000fe12[0x12];
        DAT_000156ae_1._2_1_ = s_Item_Description_0000fe12[0x13];
        DAT_000156ae_1._3_1_ = s_Item_Description_0000fe12[0x14];
        DAT_000156ae_1._4_1_ = s_Item_Description_0000fe12[0x15];
        DAT_000156ae_1._5_1_ = s_Item_Description_0000fe12[0x16];
        DAT_000156ae_1._6_1_ = s_Item_Description_0000fe12[0x17];
        DAT_000156b6 = s_Item_Description_0000fe12[0x18];
        DAT_000156b6_1._0_1_ = s_Item_Description_0000fe12[0x19];
        DAT_000156b6_1._1_1_ = s_Item_Description_0000fe12[0x1a];
        DAT_000156b6_1._2_1_ = s_Item_Description_0000fe12[0x1b];
        DAT_000156ba = s_Item_Description_0000fe12[0x1c];
        DAT_000156ba_1 = s_Item_Description_0000fe12[0x1d];
        DAT_000156bc = s_Qty_0000fe31[0];
        DAT_000156bc_1._0_1_ = s_Qty_0000fe31[1];
        DAT_000156bc_1._1_1_ = s_Qty_0000fe31[2];
        DAT_000156bc_1._2_1_ = s_Qty_0000fe31[3];
        DAT_000156c0 = s_Qty_0000fe31[4];
        DAT_000156c0_1 = s_Qty_0000fe31[5];
        DAT_000156c2 = s_Cost_0000fe38[0];
        DAT_000156c2_1._0_1_ = s_Cost_0000fe38[1];
        DAT_000156c2_1._1_1_ = s_Cost_0000fe38[2];
        DAT_000156c2_1._2_1_ = s_Cost_0000fe38[3];
        DAT_000156c2_1._3_1_ = s_Cost_0000fe38[4];
        DAT_000156c2_1._4_1_ = s_Cost_0000fe38[5];
        DAT_000156c2_1._5_1_ = s_Cost_0000fe38[6];
        DAT_000156c2_1._6_1_ = s_Cost_0000fe38[7];
        DAT_000156ca = s_Cost_0000fe38[8];
        DAT_000156ca_1 = s_Cost_0000fe38[9];
        DAT_000156cc = s_Disc_0000fb53[0];
        DAT_000156cc_1._0_1_ = s_Disc_0000fb53[1];
        DAT_000156cc_1._1_1_ = s_Disc_0000fb53[2];
        DAT_000156cc_1._2_1_ = s_Disc_0000fb53[3];
        DAT_000156d0 = s_Disc_0000fb53[4];
        DAT_000156d0_1 = s_Disc_0000fb53[5];
        DAT_000156d2 = s_Disc_0000fb53[6];
        DAT_000156d3 = s_Net_0000fe43[0];
        DAT_000156d3_1._0_1_ = s_Net_0000fe43[1];
        DAT_000156d3_1._1_1_ = s_Net_0000fe43[2];
        DAT_000156d3_1._2_1_ = s_Net_0000fe43[3];
        DAT_000156d3_1._3_1_ = s_Net_0000fe43[4];
        DAT_000156d3_1._4_1_ = s_Net_0000fe43[5];
        DAT_000156d3_1._5_1_ = s_Net_0000fe43[6];
        DAT_000156d3_1._6_1_ = s_Net_0000fe43[7];
        DAT_000156db = s_Net_0000fe43[8];
        DAT_000156db_1 = s_Net_0000fe43[9];
        DAT_000156dd = s_Vat_0000fe4e[0];
        DAT_000156dd_1._0_1_ = s_Vat_0000fe4e[1];
        DAT_000156dd_1._1_1_ = s_Vat_0000fe4e[2];
        DAT_000156dd_1._2_1_ = s_Vat_0000fe4e[3];
        DAT_000156dd_1._3_1_ = s_Vat_0000fe4e[4];
        DAT_000156dd_1._4_1_ = s_Vat_0000fe4e[5];
        DAT_000156dd_1._5_1_ = s_Vat_0000fe4e[6];
        DAT_000156dd_1._6_1_ = s_Vat_0000fe4e[7];
        DAT_000156e5 = s_Vat_0000fe4e[8];
        DAT_000156e5_1 = s_Vat_0000fe4e[9];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xee72;
        _memset(&_sl930__b_527,0x20,0xe);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xee8c;
        _memset(&DAT_000156fe,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xee9f;
        _cob_move(&_cob_all_zero,&_sl930__f_530);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeeb2;
        _cob_move(&_cob_all_zero,&_sl930__f_531);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeec5;
        _cob_move(&_cob_all_zero,&_sl930__f_532);
        DAT_00015732 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeedf;
        _cob_move(&_cob_all_zero,&_sl930__f_534);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeef2;
        _cob_move(&_cob_all_zero,&_sl930__f_535);
        _sl930__b_536 = s_Credit_Terms__0000fb5e[0];
        _sl930__b_536_1._0_1_ = s_Credit_Terms__0000fb5e[1];
        _sl930__b_536_1._1_1_ = s_Credit_Terms__0000fb5e[2];
        _sl930__b_536_1._2_1_ = s_Credit_Terms__0000fb5e[3];
        _sl930__b_536_1._3_1_ = s_Credit_Terms__0000fb5e[4];
        _sl930__b_536_1._4_1_ = s_Credit_Terms__0000fb5e[5];
        _sl930__b_536_1._5_1_ = s_Credit_Terms__0000fb5e[6];
        _sl930__b_536_1._6_1_ = s_Credit_Terms__0000fb5e[7];
        DAT_00015758 = s_Credit_Terms__0000fb5e[8];
        DAT_00015758_1._0_1_ = s_Credit_Terms__0000fb5e[9];
        DAT_00015758_1._1_1_ = s_Credit_Terms__0000fb5e[10];
        DAT_00015758_1._2_1_ = s_Credit_Terms__0000fb5e[0xb];
        DAT_0001575c = s_Credit_Terms__0000fb5e[0xc];
        DAT_0001575c_1 = s_Credit_Terms__0000fb5e[0xd];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xef2d;
        _cob_move(&_cob_all_zero,&_sl930__f_538);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xef47;
        _memset(&DAT_00015761,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xef61;
        _memset(&DAT_00015779,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xef74;
        _cob_move(&_cob_all_zero,&_sl930__f_541);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xef87;
        _cob_move(&_cob_all_zero,&_sl930__f_542);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xef9d;
        _memset(&_sl930__b_543,0x20,0xe);
        DAT_000157be = s_Prompt_pay_time__0000fb86[0];
        DAT_000157be_1._0_1_ = s_Prompt_pay_time__0000fb86[1];
        DAT_000157be_1._1_1_ = s_Prompt_pay_time__0000fb86[2];
        DAT_000157be_1._2_1_ = s_Prompt_pay_time__0000fb86[3];
        DAT_000157be_1._3_1_ = s_Prompt_pay_time__0000fb86[4];
        DAT_000157be_1._4_1_ = s_Prompt_pay_time__0000fb86[5];
        DAT_000157be_1._5_1_ = s_Prompt_pay_time__0000fb86[6];
        DAT_000157be_1._6_1_ = s_Prompt_pay_time__0000fb86[7];
        DAT_000157c6 = s_Prompt_pay_time__0000fb86[8];
        DAT_000157c6_1._0_1_ = s_Prompt_pay_time__0000fb86[9];
        DAT_000157c6_1._1_1_ = s_Prompt_pay_time__0000fb86[10];
        DAT_000157c6_1._2_1_ = s_Prompt_pay_time__0000fb86[0xb];
        DAT_000157c6_1._3_1_ = s_Prompt_pay_time__0000fb86[0xc];
        DAT_000157c6_1._4_1_ = s_Prompt_pay_time__0000fb86[0xd];
        DAT_000157c6_1._5_1_ = s_Prompt_pay_time__0000fb86[0xe];
        DAT_000157c6_1._6_1_ = s_Prompt_pay_time__0000fb86[0xf];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xefcc;
        _cob_move(&_cob_all_zero,&_sl930__f_546);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xefe2;
        _memset(&_sl930__b_547,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeff5;
        _cob_move(&_cob_all_zero,&_sl930__f_549);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf00f;
        _memset(&DAT_000157f4,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf022;
        _cob_move(&_cob_all_zero,&_sl930__f_551);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf035;
        _cob_move(&_cob_all_zero,&_sl930__f_552);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf04b;
        _memset(&_sl930__b_553,0x20,0x41);
        DAT_00015881 = s_Total_Due__0000fe59[0];
        DAT_00015881_1._0_1_ = s_Total_Due__0000fe59[1];
        DAT_00015881_1._1_1_ = s_Total_Due__0000fe59[2];
        DAT_00015881_1._2_1_ = s_Total_Due__0000fe59[3];
        DAT_00015881_1._3_1_ = s_Total_Due__0000fe59[4];
        DAT_00015881_1._4_1_ = s_Total_Due__0000fe59[5];
        DAT_00015881_1._5_1_ = s_Total_Due__0000fe59[6];
        DAT_00015881_1._6_1_ = s_Total_Due__0000fe59[7];
        DAT_00015889 = s_Total_Due__0000fe59[8];
        DAT_00015889_1 = s_Total_Due__0000fe59[9];
        DAT_0001588b = s_Total_Due__0000fe59[10];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf086;
        _cob_move(&_cob_all_zero,&_sl930__f_556);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf09c;
        _memset(&_sl930__b_869,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf0b0;
        _cob_file_malloc(&_sl930__h_PRINT_FILE,0,0);
        *_sl930__h_PRINT_FILE = "print-file";
        _sl930__h_PRINT_FILE[1] = &_sl930__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf0e9;
        _memset(&_sl930__h_PRINT_FILE_status,0x30,2);
        _sl930__h_PRINT_FILE[2] = &_sl930__f_27;
        _sl930__h_PRINT_FILE[3] = &_sl930__f_18;
        _sl930__h_PRINT_FILE[4] = 0;
        _sl930__h_PRINT_FILE[10] = 0;
        _sl930__h_PRINT_FILE[0xb] = 0x58;
        _sl930__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_sl930__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_sl930__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl930__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl930__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl930__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl930__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl930__h_PRINT_FILE + 0xf) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf1aa;
        _cob_file_malloc(&_sl930__h_EMAIL_PRINT_FILE,0,0);
        *_sl930__h_EMAIL_PRINT_FILE = "Email-Print-File";
        _sl930__h_EMAIL_PRINT_FILE[1] = &_sl930__h_EMAIL_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf1e3;
        _memset(&_sl930__h_EMAIL_PRINT_FILE_status,0x30,2);
        _sl930__h_EMAIL_PRINT_FILE[2] = &_sl930__f_381;
        _sl930__h_EMAIL_PRINT_FILE[3] = &_sl930__f_20;
        _sl930__h_EMAIL_PRINT_FILE[4] = 0;
        _sl930__h_EMAIL_PRINT_FILE[10] = 0;
        _sl930__h_EMAIL_PRINT_FILE[0xb] = 0x58;
        _sl930__h_EMAIL_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_sl930__h_EMAIL_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_sl930__h_EMAIL_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl930__h_EMAIL_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl930__h_EMAIL_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl930__h_EMAIL_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl930__h_EMAIL_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl930__h_EMAIL_PRINT_FILE + 0xf) = 1;
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf2aa;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf2bd;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf2d7;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf2ea;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl930__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x91a;
      _cob_decimal_alloc(2,&local_1270,&local_1278);
      *(int *)(_sl930__module + 0x60) = *(int *)(_sl930__module + 0x60) + 1;
      __sl930__last_b_557 = local_1248;
      __sl930__last_b_565 = local_1250;
      __sl930__last_b_868 = local_1258;
      __sl930__last_b_823 = local_1260;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x980;
      iVar6 = _cob_cmp_numdisp(local_1250 + 0x2ae,1,0,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x99d;
        _cob_set_environment(&_c_3,&_c_4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9b0;
        _cob_set_environment(&_c_5,&_c_4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9cf;
        iVar6 = _memcmp((void *)(local_1250 + 0x220),"FILE:",5);
        if (iVar6 != 0) {
          pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_00011000;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x9f6;
          iVar6 = _memcmp((void *)(local_1250 + 0x220),pvVar1,5);
          if (iVar6 != 0) {
            _DAT_00013199 = *(undefined4 *)(local_1250 + 0x220);
            uRam000000000001319d = *(undefined4 *)(local_1250 + 0x224);
            uRam00000000000131a1 = *(undefined4 *)(local_1250 + 0x228);
            uRam00000000000131a5 = *(undefined4 *)(local_1250 + 0x22c);
            _DAT_000131a9 = *(undefined8 *)(local_1250 + 0x230);
            uRam00000000000131b1 = *(undefined8 *)(local_1250 + 0x238);
            _DAT_000131b9 = *(undefined8 *)(local_1250 + 0x240);
            goto LAB_00000a76;
          }
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa49;
        iVar6 = _memcmp((void *)(local_1250 + 0x220),"FILE:",5);
        if (iVar6 == 0) {
          __sl930__b_27 = *(undefined8 *)(local_1250 + 0x225);
          _DAT_000131f8 = *(undefined8 *)(local_1250 + 0x22d);
          _DAT_00013200 = *(undefined8 *)(local_1250 + 0x235);
        }
LAB_00000a76:
        DAT_00013663 = 0x31;
        local_12a0 = &local_1018;
        local_1010 = 0x24;
        local_1018 = (code *)&LAB_00000ab3;
        _DAT_00014f8c = *local_1258;
        _DAT_00014f94 = *(undefined2 *)(local_1258 + 1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5e45;
        iVar6 = _cob_cmp_numdisp(local_1250 + 0x147,1,0,0);
        if (iVar6 == 0) {
          *(undefined1 *)(local_1250 + 0x147) = 0x31;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5e75;
        iVar6 = _cob_cmp_numdisp(local_1250 + 0x147,1,1,0);
        if (iVar6 != 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x5e9e;
          iVar6 = _cob_cmp_numdisp(local_1250 + 0x147,1,2,0);
          uVar7 = _DAT_00014f8c;
          if (iVar6 == 0) {
            uVar3 = DAT_00014f8c;
            _sl930__b_415 = DAT_00014f8c;
            uVar5 = DAT_00014f8f;
            _DAT_00014f8c = CONCAT62(DAT_00014f8c_2,uVar5);
            uVar4 = _DAT_00014f8c;
            _DAT_00014f91 = SUB83(uVar7,5);
            _DAT_00014f8c = CONCAT23(uVar3,(int3)uVar4);
          }
          else {
            _DAT_00014f8c =
                 CONCAT44(SUB84(s_ccyy_mm_dd_0000fb97._0_8_,4),*(undefined4 *)((long)local_1258 + 6)
                         );
            uVar7 = _DAT_00014f8c;
            DAT_00014f8c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000fb97._0_8_,7);
            _DAT_00014f8c = (undefined5)uVar7;
            _DAT_00014f8c = CONCAT25(*(undefined2 *)((long)local_1258 + 3),_DAT_00014f8c);
            _DAT_00014f94 = *(undefined2 *)local_1258;
          }
        }
        if (local_1010 == 0x24) {
          local_12c8 = local_1018;
        }
        else {
          if (*(char *)(local_1250 + 0x2f7) == 'Y') {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x5f7c;
            _memset(&_sl930__b_449,0x20,0x2d8);
            _DAT_00012d78 = local_1250 + 0x1f;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x5fa1;
            _cob_move(&_sl930__f_585,&_sl930__f_450);
            _DAT_00012d90 = local_1250 + 0x5f;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x5fc6;
            _cob_move(&_sl930__f_587,&_sl930__f_451);
            _DAT_00012da8 = local_1250 + 0x77;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x5feb;
            _cob_move(&_sl930__f_588,&_sl930__f_452);
            _DAT_00012dc0 = local_1250 + 0x8f;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6012;
            _cob_move(&_sl930__f_589,&_sl930__f_453);
            _DAT_00012dd8 = local_1250 + 0xa7;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6039;
            _cob_move(&_sl930__f_590,&_sl930__f_454);
            _DAT_00012df0 = local_1250 + 0xbf;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6060;
            _cob_move(&_sl930__f_591,&_sl930__f_455);
            _DAT_00012e08 = local_1250 + 0xcb;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6087;
            _cob_move(&_sl930__f_592,&_sl930__f_456);
            pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_00011000;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x60a2;
            iVar6 = _memcmp(&DAT_00015151,pvVar1,0x14);
            if (iVar6 == 0) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x60cd;
              _memcpy(&DAT_00015151,&DAT_000151ac,0x5b);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x60ef;
              _memcpy(&DAT_000151ac,&DAT_00015207,0x5b);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x6111;
              _memcpy(&DAT_00015207,&DAT_00015262,0x5b);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x612e;
              _memset(&DAT_00015262,0x20,0x5b);
            }
            pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_00011000;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6149;
            iVar6 = _memcmp(&DAT_000151ac,pvVar1,0x14);
            if (iVar6 == 0) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x6170;
              _memcpy(&DAT_000151ac,&DAT_00015207,0x5b);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x6192;
              _memcpy(&DAT_00015207,&DAT_00015262,0x5b);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x61af;
              _memset(&DAT_00015262,0x20,0x5b);
            }
            pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_00011000;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x61ca;
            iVar6 = _memcmp(&DAT_00015207,pvVar1,0x14);
            if (iVar6 == 0) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x61f1;
              _memcpy(&DAT_00015207,&DAT_00015262,0x5b);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x620e;
              _memset(&DAT_00015262,0x20,0x5b);
            }
            local_38 = &_sl930__f_450;
            local_30 = &_c_37;
            *(undefined4 *)(local_1268 + 0x7c) = 2;
            *(undefined4 *)(local_1268 + 0xac) = 0;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6258;
            _sl930__b_2 = _cob_sys_justify(&_sl930__b_449,"C");
            local_38 = &_sl930__f_451;
            local_30 = &_c_37;
            *(undefined4 *)(local_1268 + 0x7c) = 2;
            *(undefined4 *)(local_1268 + 0xac) = 0;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x62ac;
            _sl930__b_2 = _cob_sys_justify(&DAT_0001509b,"C");
            local_38 = &_sl930__f_452;
            local_30 = &_c_37;
            *(undefined4 *)(local_1268 + 0x7c) = 2;
            *(undefined4 *)(local_1268 + 0xac) = 0;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6303;
            _sl930__b_2 = _cob_sys_justify(&DAT_000150f6,"C");
            local_38 = &_sl930__f_453;
            local_30 = &_c_37;
            *(undefined4 *)(local_1268 + 0x7c) = 2;
            *(undefined4 *)(local_1268 + 0xac) = 0;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x635a;
            _sl930__b_2 = _cob_sys_justify(&DAT_00015151,"C");
            local_38 = &_sl930__f_454;
            local_30 = &_c_37;
            *(undefined4 *)(local_1268 + 0x7c) = 2;
            *(undefined4 *)(local_1268 + 0xac) = 0;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x63b1;
            _sl930__b_2 = _cob_sys_justify(&DAT_000151ac,"C");
            pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_00011000;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x63d2;
            iVar6 = _memcmp(&DAT_00015207,pvVar1,10);
            if (iVar6 != 0) {
              local_38 = &_sl930__f_455;
              local_30 = &_c_37;
              *(undefined4 *)(local_1268 + 0x7c) = 2;
              *(undefined4 *)(local_1268 + 0xac) = 0;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x6428;
              _sl930__b_2 = _cob_sys_justify(&DAT_00015207,"C");
            }
            pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_00011000;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6449;
            iVar6 = _memcmp(&DAT_00015262,pvVar1,10);
            if (iVar6 != 0) {
              local_38 = &_sl930__f_456;
              local_30 = &_c_37;
              *(undefined4 *)(local_1268 + 0x7c) = 2;
              *(undefined4 *)(local_1268 + 0xac) = 0;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x649f;
              _sl930__b_2 = _cob_sys_justify(&DAT_00015262,"C");
            }
            if (*(int *)(local_1250 + 0x16d) != **(int **)PTR__COB_SPACES_ALPHABETIC_00011000) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x64e1;
              _cob_string_init(&_sl930__f_457,0);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x64ea;
              _cob_string_delimited(0);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x64f6;
              _cob_string_append(&_c_38);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x64ff;
              _cob_string_delimited(0);
              _DAT_00012e20 = local_1250 + 0x16d;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x651f;
              _cob_string_append(&_sl930__f_647);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x6524;
              _cob_string_finish();
              local_38 = &_sl930__f_457;
              local_30 = &_c_37;
              *(undefined4 *)(local_1268 + 0x7c) = 2;
              *(undefined4 *)(local_1268 + 0xac) = 0;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x6575;
              _sl930__b_2 = _cob_sys_justify(&DAT_000152bd,"C");
            }
          }
          if (local_1010 == 0x28) {
            local_12c8 = local_1018;
          }
          else {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x65b8;
            _memset(&_sl930__b_370,0x20,0x500);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x65c8;
            _cob_string_init(&_sl930__f_373,0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x65d1;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x65dd;
            _cob_string_append(&_c_39);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x65e6;
            _cob_string_delimited(0);
            _DAT_00012d60 = local_1250 + 0x1f;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x660d;
            uVar7 = _cob_intr_trim(0,0,&_sl930__f_584,2);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6615;
            _cob_string_append(uVar7);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6621;
            _cob_string_append(&_c_21);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x662a;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6636;
            _cob_string_append(&_c_40);
            _DAT_00012e38 = local_1250 + 0x1e2;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x665f;
            uVar7 = _cob_intr_trim(0,0,&_sl930__f_653,2);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6667;
            _cob_string_append(uVar7);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6673;
            _cob_string_append(&_c_41);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6678;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6688;
            _cob_string_init(&_sl930__f_372,0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6691;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x669d;
            _cob_string_append(&_c_42);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x66a6;
            _cob_string_delimited(0);
            _DAT_00012d60 = local_1250 + 0x1f;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x66cd;
            uVar7 = _cob_intr_trim(0,0,&_sl930__f_584,2);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x66d5;
            _cob_string_append(uVar7);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x66e1;
            _cob_string_append(&_c_43);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x66e6;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar2) = 0x66f6;
            _cob_string_init(&_sl930__f_371,0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x66ff;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x670b;
            _cob_string_append(&_c_44);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6720;
            uVar7 = _cob_intr_trim(0,0,&_sl930__f_373,2);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6728;
            _cob_string_append(uVar7);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6734;
            _cob_string_append(&_c_45);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x673d;
            _cob_string_delimited(0);
            _DAT_00012e38 = local_1250 + 0x1e2;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6766;
            uVar7 = _cob_intr_trim(0,0,&_sl930__f_653,2);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x676e;
            _cob_string_append(uVar7);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x677a;
            _cob_string_append(&_c_46);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6783;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6798;
            uVar7 = _cob_intr_trim(0,0,&_sl930__f_372,2);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x67a0;
            _cob_string_append(uVar7);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x67ac;
            _cob_string_append(&_c_47);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x67b5;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x67ca;
            uVar7 = _cob_intr_trim(0,0,&_sl930__f_381,2);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x67d2;
            _cob_string_append(uVar7);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x67de;
            _cob_string_append(&_c_21);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x67e7;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x67fc;
            uVar7 = _cob_intr_trim(0,0,&_sl930__f_282,2);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6804;
            _cob_string_append(uVar7);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6810;
            _cob_string_append(&_c_48);
            *(undefined8 *)((long)&local_10 + lVar2) = 0x6815;
            _cob_string_finish();
            local_38 = &_sl930__f_371;
            *(undefined4 *)(local_1268 + 0x7c) = 1;
            *(undefined4 *)(local_1268 + 0xac) = 0;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x684b;
            _sl930__b_2 = _cob_sys_system(&_sl930__b_370);
            if (_sl930__b_2 != 0) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x6880;
              _cob_display(0,1,2,&_c_49,&_sl930__f_2);
            }
            if (local_1010 == 0x2c) {
              local_12c8 = local_1018;
            }
            else {
              local_38 = &_sl930__f_28;
              *(undefined4 *)(local_1268 + 0x7c) = 1;
              *(undefined4 *)(local_1268 + 0xac) = 0;
              if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1268 + 0x78) = 0;
              }
              bVar9 = true;
              if (_sl930__call_maps04 != (code *)0x0) {
                bVar9 = *(int *)(local_1268 + 0x90) == 1;
              }
              if (bVar9) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x695a;
                _sl930__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x696e;
              _sl930__b_2 = (*_sl930__call_maps04)(&_sl930__b_28);
              if (local_1010 == 0x30) {
                local_12c8 = local_1018;
              }
              else {
                while( true ) {
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_28 = &_sl930__f_823;
                  local_20 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 4;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas000 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x6a89;
                    _sl930__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x6ab5;
                  _sl930__b_2 = (*_sl930__call_acas000)
                                          (local_1250,&_sl930__b_53,local_1260,&_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x35) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_273;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas004 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x6be2;
                    _sl930__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x6c15;
                  _sl930__b_2 = (*_sl930__call_acas004)
                                          (local_1250,&_sl930__b_195,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x36) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_342;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas005 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x6d42;
                    _sl930__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x6d79;
                  _sl930__b_2 = (*_sl930__call_acas005)
                                          (local_1250,0x149a3,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x37) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_343;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas006 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x6ea6;
                    _sl930__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x6edd;
                  _sl930__b_2 = (*_sl930__call_acas006)
                                          (local_1250,0x149a4,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x38) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_344;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas007 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x700a;
                    _sl930__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x7041;
                  _sl930__b_2 = (*_sl930__call_acas007)
                                          (local_1250,0x149a5,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x39) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_345;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas008 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x716e;
                    _sl930__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x71a5;
                  _sl930__b_2 = (*_sl930__call_acas008)
                                          (local_1250,0x149a6,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x3a) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_346;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas010 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x72d2;
                    _sl930__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x7309;
                  _sl930__b_2 = (*_sl930__call_acas010)
                                          (local_1250,0x149a7,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x3b) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_347;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas011 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x742f;
                    _sl930__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x7466;
                  _sl930__b_2 = (*_sl930__call_acas011)
                                          (local_1250,0x149a8,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x3c) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_274;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas012 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x7593;
                    _sl930__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x75c6;
                  _sl930__b_2 = (*_sl930__call_acas012)
                                          (local_1250,&_sl930__b_274,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x3d) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_348;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas013 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x76f3;
                    _sl930__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x772a;
                  _sl930__b_2 = (*_sl930__call_acas013)
                                          (local_1250,0x149a9,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x3e) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_327;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas014 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x7857;
                    _sl930__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x788a;
                  _sl930__b_2 = (*_sl930__call_acas014)
                                          (local_1250,&_sl930__b_327,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x3f) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_349;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas015 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x79b7;
                    _sl930__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x79ee;
                  _sl930__b_2 = (*_sl930__call_acas015)
                                          (local_1250,0x149aa,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x40) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_273;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas016 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x7b1b;
                    _sl930__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x7b4e;
                  _sl930__b_2 = (*_sl930__call_acas016)
                                          (local_1250,&_sl930__b_195,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x41) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_350;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas017 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x7c7b;
                    _sl930__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x7cb2;
                  _sl930__b_2 = (*_sl930__call_acas017)
                                          (local_1250,0x149ab,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x42) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_353;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas019 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x7ddf;
                    _sl930__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x7e16;
                  _sl930__b_2 = (*_sl930__call_acas019)
                                          (local_1250,0x149ae,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x43) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_351;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas022 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x7f43;
                    _sl930__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x7f7a;
                  _sl930__b_2 = (*_sl930__call_acas022)
                                          (local_1250,0x149ac,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x44) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_350;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas023 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x80a7;
                    _sl930__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x80de;
                  _sl930__b_2 = (*_sl930__call_acas023)
                                          (local_1250,0x149ab,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x45) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_354;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas026 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x820b;
                    _sl930__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x8242;
                  _sl930__b_2 = (*_sl930__call_acas026)
                                          (local_1250,0x149af,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x46) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_355;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas029 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x836f;
                    _sl930__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x83a6;
                  _sl930__b_2 = (*_sl930__call_acas029)
                                          (local_1250,0x149b0,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x47) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_354;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas030 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x84d3;
                    _sl930__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x850a;
                  _sl930__b_2 = (*_sl930__call_acas030)
                                          (local_1250,0x149af,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x48) {
                    local_12c8 = *local_12a0;
                    goto LAB_0000f53e;
                  }
                  DAT_00013663 = 0x31;
                  _DAT_00012d48 = local_1250;
                  local_38 = &_sl930__f_565;
                  local_30 = &_sl930__f_352;
                  local_28 = &_sl930__f_53;
                  _DAT_00012eb0 = local_1260;
                  local_20 = &_sl930__f_823;
                  local_18 = &_sl930__f_437;
                  *(undefined4 *)(local_1268 + 0x7c) = 5;
                  *(undefined4 *)(local_1268 + 0xac) = 0;
                  if ((*(uint *)(local_1268 + 0x78) & 0xb00) == 0xb00) {
                    *(undefined4 *)(local_1268 + 0x78) = 0;
                  }
                  bVar9 = true;
                  if (_sl930__call_acas032 != (code *)0x0) {
                    bVar9 = *(int *)(local_1268 + 0x90) == 1;
                  }
                  if (bVar9) {
                    *(undefined8 *)((long)&local_10 + lVar2) = 0x8637;
                    _sl930__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
                  }
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x866e;
                  _sl930__b_2 = (*_sl930__call_acas032)
                                          (local_1250,0x149ad,&_sl930__b_53,local_1260,
                                           &_sl930__b_437);
                  if (*(int *)(local_12a0 + 1) == 0x49) break;
                  _DAT_00013a2e = 0x3130;
                  DAT_00013a30 = 0x32;
                  *(undefined4 *)(local_12a0 + 3) = 0x35;
                  local_12a0[2] = (code *)&DAT_000086dd;
                  local_12a0 = local_12a0 + 2;
                }
                local_12c8 = *local_12a0;
              }
            }
          }
        }
LAB_0000f53e:
                    /* WARNING: Could not recover jumptable at 0x0000f545. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar8 = (*local_12c8)();
        return uVar8;
      }
      if (*(int *)(_sl930__module + 0x60) != 0) {
        *(int *)(_sl930__module + 0x60) = *(int *)(_sl930__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xda30;
      _cob_module_leave(_sl930__module);
      local_123c = _sl930__b_2;
    }
    else {
      local_123c = 0xffffffff;
    }
  }
LAB_0000f510:
  if (*(long *)PTR____stack_chk_guard_00011008 == local_10) {
    return (ulong)local_123c;
  }
LAB_0000f547:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_0000f54c;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl930_module_init
// Address:  0000f550
// ========================================

void _sl930_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl930";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:00";
  *(char **)(param_1 + 0x20) = "sl930.cbl";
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
// Address:  0000f6bf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00012000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000f6c5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00012008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000f6cb
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00012010)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000f6d1
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00012018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000f6d7
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00012020)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  0000f6dd
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00012028)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000f6e3
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_00012030)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000f6e9
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00012038)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000f6ef
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00012040)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000f6f5
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00012048)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000f6fb
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00012050)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000f701
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f701. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00012058)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000f707
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f707. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00012060)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000f70d
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f70d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00012068)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000f713
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f713. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00012070)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000f719
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f719. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00012078)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000f71f
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f71f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00012080)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000f725
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f725. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00012088)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000f72b
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f72b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00012090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000f731
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f731. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00012098)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000f737
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f737. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_000120a0)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000f73d
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f73d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_000120a8)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  0000f743
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f743. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000120b0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000f749
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f749. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_000120b8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000f74f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f74f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000120c0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000f755
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f755. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000120c8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000f75b
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f75b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000120d0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000f761
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f761. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000120d8)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0000f767
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f767. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000120e0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000f76d
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f76d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_000120e8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000f773
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f773. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000120f0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000f779
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f779. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000120f8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000f77f
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f77f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00012100)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000f785
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f785. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00012108)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000f78b
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f78b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00012110)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000f791
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f791. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00012118)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000f797
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f797. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00012120)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000f79d
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f79d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00012128)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000f7a3
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00012130)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000f7a9
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00012138)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000f7af
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00012140)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000f7b5
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00012148)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000f7bb
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00012150)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000f7c1
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00012158)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  0000f7c7
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00012160)();
  return;
}


// ========================================
// Function: _cob_sys_justify
// Address:  0000f7cd
// ========================================

void _cob_sys_justify(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_00012168)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000f7d3
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_justify_5_00012170)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000f7d9
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00012178)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000f7df
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00012180)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000f7e5
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00012188)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000f7eb
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00012190)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000f7f1
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_00012198)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000f7f7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f7f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_000121a0)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000f7fd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f7fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000121a8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000f803
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f803. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000121b0)();
  return pvVar1;
}



// Summary: 59 functions decompiled, 0 failed
