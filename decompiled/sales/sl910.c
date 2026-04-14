// Ghidra decompiled output for: sales_sl910.dylib
// Decompiled at: Mon Apr 06 14:35:50 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl910.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl910
// Address:  00000710
// ========================================

void _sl910(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl910_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl910_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl910_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,long param_5)

{
  undefined1 **ppuVar1;
  long lVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined1 **ppuVar8;
  ulong uVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  code *local_2578;
  undefined1 **local_24c0;
  undefined8 local_24a0;
  undefined *local_2498;
  undefined *local_2490;
  undefined8 local_2488;
  undefined8 local_2480;
  undefined8 local_2478;
  long local_2470;
  long local_2468;
  undefined8 *local_2460;
  long local_2458;
  undefined8 local_2450;
  int local_2448;
  uint local_2444;
  undefined1 *local_1028;
  undefined4 local_1020;
  code *local_1018;
  int local_1010;
  undefined *local_1008;
  undefined4 local_1000;
  undefined1 *local_ff8;
  undefined4 local_ff0;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_2448 = param_1;
  auVar11 = ____chkstk_darwin();
  local_2458 = auVar11._8_8_;
  lVar2 = -auVar11._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00026008;
  local_2478 = 0;
  local_2480 = 0;
  local_2488 = 0;
  local_2468 = param_5;
  local_2460 = param_4;
  local_2450 = param_2;
  if (local_2448 < 0) {
    if (local_2448 == -10) {
      local_2444 = 0;
    }
    else {
      if (local_2448 != -0x14) {
        if (_sl910__initialized == 0) {
          local_2444 = 0;
          goto LAB_00023379;
        }
        if ((_sl910__module != 0) && (*(int *)(_sl910__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00026008 != local_10) goto LAB_000233b0;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x23161;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl910__h_BO_STK_ITM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x23188;
          _cob_close(_sl910__h_BO_STK_ITM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2319b;
        _cob_file_free(&_sl910__h_BO_STK_ITM_FILE,&_sl910__k_BO_STK_ITM_FILE);
        _sl910__call_acas032 = (code *)0x0;
        _sl910__call_acas030 = (code *)0x0;
        _sl910__call_acas029 = (code *)0x0;
        _sl910__call_acas026 = (code *)0x0;
        _sl910__call_acas023 = (code *)0x0;
        _sl910__call_acas022 = (code *)0x0;
        _sl910__call_acas019 = (code *)0x0;
        _sl910__call_acas017 = (code *)0x0;
        _sl910__call_acas016 = (code *)0x0;
        _sl910__call_acas015 = (code *)0x0;
        _sl910__call_acas014 = (code *)0x0;
        _sl910__call_acas013 = (code *)0x0;
        _sl910__call_acas012 = (code *)0x0;
        _sl910__call_acas011 = (code *)0x0;
        _sl910__call_acas010 = (code *)0x0;
        _sl910__call_acas008 = (code *)0x0;
        _sl910__call_acas007 = (code *)0x0;
        _sl910__call_acas006 = (code *)0x0;
        _sl910__call_acas005 = (code *)0x0;
        _sl910__call_acas004 = (code *)0x0;
        _sl910__call_acas000 = (code *)0x0;
        _sl910__call_maps04 = 0;
        _sl910__call_sl070 = 0;
        __sl910__call_sl960 = 0;
        __sl910__call_sl930 = 0;
        _sl910__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x232c4;
        _cob_module_free(&_sl910__module);
        _sl910__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x232da;
      _cob_decimal_clear(_dc_7);
      _dc_7 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x232f1;
      _cob_decimal_clear(_dc_6);
      _dc_6 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x23308;
      _cob_decimal_clear(_dc_5);
      _dc_5 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x2331f;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x23336;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x2334d;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x23364;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_2444 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x88e;
    iVar7 = _cob_module_global_enter(&_sl910__module,&local_2470,0,local_2448,0);
    if (iVar7 == 0) {
      *(undefined ***)(_sl910__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0002128d;
      if (_sl910__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x212ba;
        _sl910_module_init(_sl910__module);
        *(undefined8 *)(_sl910__module + 0x38) = 0;
        *(undefined **)(_sl910__module + 0x40) = &_sl910__f_1184;
        *(undefined8 *)(_sl910__module + 0x48) = 0;
        *(undefined8 *)(_sl910__module + 0x98) = 0;
        *(undefined8 *)(_sl910__module + 0xa0) = 0;
        *(undefined8 *)(_sl910__module + 0xa8) = 0;
        *(undefined8 *)(_sl910__module + 0xb0) = 0;
        *(undefined8 *)(_sl910__module + 0xc0) = 0;
        *(undefined8 *)(_sl910__module + 0xb8) = 0;
        *(undefined8 *)(_sl910__module + 200) = 0;
        *(undefined8 *)(_sl910__module + 0xd0) = 0;
        *(undefined8 *)(_sl910__module + 0xd8) = 0;
        *(undefined8 *)(_sl910__module + 0xe0) = 0;
        *(undefined8 *)(_sl910__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x213bc;
        _cob_set_cancel(_sl910__module);
        _sl910__b_2 = 0;
        _sl910__b_36 = s_SL910__3_02_43__00024225[0];
        _sl910__b_36_1._0_1_ = s_SL910__3_02_43__00024225[1];
        _sl910__b_36_1._1_1_ = s_SL910__3_02_43__00024225[2];
        _sl910__b_36_1._2_1_ = s_SL910__3_02_43__00024225[3];
        _sl910__b_36_1._3_1_ = s_SL910__3_02_43__00024225[4];
        _sl910__b_36_1._4_1_ = s_SL910__3_02_43__00024225[5];
        _sl910__b_36_1._5_1_ = s_SL910__3_02_43__00024225[6];
        _sl910__b_36_1._6_1_ = s_SL910__3_02_43__00024225[7];
        DAT_00029768 = s_SL910__3_02_43__00024225[8];
        DAT_00029768_1._0_1_ = s_SL910__3_02_43__00024225[9];
        DAT_00029768_1._1_1_ = s_SL910__3_02_43__00024225[10];
        DAT_00029768_1._2_1_ = s_SL910__3_02_43__00024225[0xb];
        DAT_0002976c = s_SL910__3_02_43__00024225[0xc];
        DAT_0002976c_1 = s_SL910__3_02_43__00024225[0xd];
        DAT_0002976e = s_SL910__3_02_43__00024225[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21410;
        _memset(&_sl910__b_37,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21426;
        _memset(&_sl910__b_38,0x30,6);
        DAT_00029796 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21447;
        _memset(&DAT_00029797,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2145d;
        _memset(&_sl910__b_46,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21473;
        _memset(&_sl910__b_51,0x30,7);
        DAT_000297b7 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21494;
        _memset(&DAT_000297b8,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x214aa;
        _memset(&_sl910__b_59,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x214c0;
        _memset(&_sl910__b_64,0x30,2);
        DAT_000297d2 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x214e1;
        _memset(&DAT_000297d3,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x214f7;
        _memset(&_sl910__b_72,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2150d;
        _memset(&_sl910__b_76,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21523;
        _memset(&_sl910__b_89,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2153d;
        _memset(&DAT_0002980d,0x30,2);
        DAT_0002980f = 0x20;
        DAT_00029810 = 0x30;
        DAT_00029811 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2156c;
        _memset(&DAT_00029812,0x20,0x84);
        DAT_00029896 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21590;
        _memset(&DAT_00029897,0x2d,0x50);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x215ad;
        _memset(&DAT_000298e7,0x30,0x1b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x215c0;
        _cob_move(&_cob_all_zero,&_sl910__f_110);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x215d3;
        _cob_move(&_cob_all_zero,&_sl910__f_111);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x215f0;
        _memset(&DAT_00029915,0x30,0xb);
        DAT_00029920 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21614;
        _memset(&DAT_00029921,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21633;
        _memcpy(&DAT_00029929,"Receipt <<<    Account <<<    Credit Note <<<Pro-Forma <<<  ",0x3c);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21650;
        _memset(&DAT_00029965,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2166d;
        _memset(&DAT_00029969,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2168a;
        _memset(&DAT_00029978,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x216a7;
        _memset(&DAT_00029985,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x216c4;
        _memset(&DAT_0002998d,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x216e1;
        _memset(&DAT_00029994,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x216f4;
        _cob_move(&_cob_all_zero,&_sl910__f_133);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21707;
        _cob_move(&_cob_all_zero,&_sl910__f_134);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21724;
        _memset(&DAT_000299ac,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21741;
        _memset(&DAT_000299cc,0x30,0x2c);
        DAT_000299f8 = 0x20;
        DAT_000299f9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2176c;
        _memset(&DAT_000299fa,0x20,2);
        DAT_000299fc = 0x4e;
        DAT_000299fd = 0x20;
        DAT_000299fe = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2179e;
        _memset(&DAT_000299ff,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x217b1;
        _cob_move(&_cob_all_zero,&_sl910__f_156);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x217c4;
        _cob_move(&_cob_all_zero,&_sl910__f_157);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x217d7;
        _cob_move(&_cob_all_zero,&_sl910__f_158);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x217ea;
        _cob_move(&_cob_all_zero,&_sl910__f_159);
        local_24a0 = 2;
        local_2498 = &DAT_00029a14;
        local_2490 = &_a_39;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2182a;
        _cob_move(&_cob_all_zero,&local_24a0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21847;
        _memset(&DAT_00029a16,0x30,3);
        DAT_00029a19 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21861;
        _cob_move(&_c_253,&_sl910__f_163);
        DAT_00029a1b = 0;
        DAT_00029a1c = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21885;
        _memset(&_sl910__b_166,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2189f;
        _memset(&DAT_00029a24,0x30,4);
        DAT_00029a28 = s_100_00024272[0];
        DAT_00029a28_1 = s_100_00024272[1];
        DAT_00029a2a = s_100_00024272[2];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x218d3;
        _memset(&DAT_00029a2b,0x20,0xe);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x218ea;
        _memset(&DAT_00029a39,0,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2191f;
        ___memcpy_chk(&DAT_00029a41,&DAT_00029a2b,0x16,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21942;
        ___memcpy_chk(&DAT_00029a57,&DAT_00029a2b,0x2c,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21965;
        ___memcpy_chk(&DAT_00029a83,&DAT_00029a2b,0x58,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2198b;
        ___memcpy_chk(&DAT_00029adb,&DAT_00029a2b,0xb0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x219b1;
        ___memcpy_chk(&DAT_00029b8b,&DAT_00029a2b,0x160,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x219d7;
        ___memcpy_chk(&DAT_00029ceb,&DAT_00029a2b,0x2c0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x219fd;
        ___memcpy_chk(&DAT_00029fab,&DAT_00029a2b,0x318,0xffffffffffffffff);
        _sl910__b_177 = s_0500_00024276[0];
        _sl910__b_177_1._0_1_ = s_0500_00024276[1];
        _sl910__b_177_1._1_1_ = s_0500_00024276[2];
        _sl910__b_177_1._2_1_ = s_0500_00024276[3];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21a23;
        _memset(&DAT_0002a2d4,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21a3d;
        _memset(&DAT_0002a2d8,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21a57;
        _memset(&DAT_0002a2dc,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21a71;
        _memset(&DAT_0002a2f0,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21a8b;
        _memset(&DAT_0002a2f2,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21aa5;
        _memset(&DAT_0002a306,0x30,0xe);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21abc;
        _memset(&DAT_0002a314,0,8);
        local_24a0 = 5;
        local_2498 = &DAT_0002a31c;
        local_2490 = &_a_30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21af3;
        _cob_set_packed_zero(&local_24a0);
        DAT_0002a321 = 0x20;
        DAT_0002a322 = 0x30;
        DAT_0002a323 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21b3d;
        ___memcpy_chk(&DAT_0002a324,&DAT_0002a2dc,0x48,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21b63;
        ___memcpy_chk(&DAT_0002a36c,&DAT_0002a2dc,0x90,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21b89;
        ___memcpy_chk(&DAT_0002a3fc,&DAT_0002a2dc,0x120,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21baf;
        ___memcpy_chk(&DAT_0002a51c,&DAT_0002a2dc,0x240,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21bd5;
        ___memcpy_chk(&DAT_0002a75c,&DAT_0002a2dc,0x480,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21bfb;
        ___memcpy_chk(&DAT_0002abdc,&DAT_0002a2dc,0x900,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21c21;
        ___memcpy_chk(&DAT_0002b4dc,&DAT_0002a2dc,&DAT_00001200,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21c47;
        ___memcpy_chk(&DAT_0002c6dc,&DAT_0002a2dc,&DAT_00002400,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21c6d;
        ___memcpy_chk(&DAT_0002eadc,&DAT_0002a2dc,&DAT_000044a0,0xffffffffffffffff);
        _sl910__b_197 = s_50_000240d8[0];
        _sl910__b_197_1 = s_50_000240d8[1];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21c95;
        _memset(&DAT_00032f82,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21caf;
        _memset(&DAT_00032f84,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21cc9;
        _memset(&DAT_00032f86,0x20,0x44c);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21cdf;
        _memset(&_sl910__b_204,0x20,0x100);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21cf2;
        _memset(&_sl910__b_205,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21d08;
        _memset(&_sl910__b_206,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21d1e;
        _memset(&_sl910__b_207,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21d34;
        _memset(&_sl910__b_229,0x30,0x10);
        _sl910__b_238 = s_SL003_Hit_Return_To_Continue_0002427b[0];
        _sl910__b_238_1._0_1_ = s_SL003_Hit_Return_To_Continue_0002427b[1];
        _sl910__b_238_1._1_1_ = s_SL003_Hit_Return_To_Continue_0002427b[2];
        _sl910__b_238_1._2_1_ = s_SL003_Hit_Return_To_Continue_0002427b[3];
        _sl910__b_238_1._3_1_ = s_SL003_Hit_Return_To_Continue_0002427b[4];
        _sl910__b_238_1._4_1_ = s_SL003_Hit_Return_To_Continue_0002427b[5];
        _sl910__b_238_1._5_1_ = s_SL003_Hit_Return_To_Continue_0002427b[6];
        _sl910__b_238_1._6_1_ = s_SL003_Hit_Return_To_Continue_0002427b[7];
        DAT_00033538 = s_SL003_Hit_Return_To_Continue_0002427b[8];
        DAT_00033538_1._0_1_ = s_SL003_Hit_Return_To_Continue_0002427b[9];
        DAT_00033538_1._1_1_ = s_SL003_Hit_Return_To_Continue_0002427b[10];
        DAT_00033538_1._2_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0xb];
        DAT_00033538_1._3_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0xc];
        DAT_00033538_1._4_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0xd];
        DAT_00033538_1._5_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0xe];
        DAT_00033538_1._6_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0xf];
        DAT_00033540 = s_SL003_Hit_Return_To_Continue_0002427b[0x10];
        DAT_00033540_1._0_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0x11];
        DAT_00033540_1._1_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0x12];
        DAT_00033540_1._2_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0x13];
        DAT_00033540_1._3_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0x14];
        DAT_00033540_1._4_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0x15];
        DAT_00033540_1._5_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0x16];
        DAT_00033540_1._6_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0x17];
        DAT_00033548 = s_SL003_Hit_Return_To_Continue_0002427b[0x18];
        DAT_00033548_1._0_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0x19];
        DAT_00033548_1._1_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0x1a];
        DAT_00033548_1._2_1_ = s_SL003_Hit_Return_To_Continue_0002427b[0x1b];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21d86;
        _memcpy(&DAT_0003354c,"SL006 Note Details & Hit Return to continue",0x2b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21da2;
        _memcpy(&DAT_00033577,"SL180 Err on Invoice Rec. write : ",0x22);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21dbe;
        _memcpy(&DAT_00033599,"SL181 Invoice To Credit Does Not Exist On OTM3",0x2e);
        DAT_000335c7 = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0];
        DAT_000335c7_1._0_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[1];
        DAT_000335c7_1._1_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[2];
        DAT_000335c7_1._2_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[3];
        DAT_000335c7_1._3_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[4];
        DAT_000335c7_1._4_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[5];
        DAT_000335c7_1._5_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[6];
        DAT_000335c7_1._6_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[7];
        DAT_000335cf = s_SL182_Invoice_To_Credit_Is_Paid_00024316[8];
        DAT_000335cf_1._0_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[9];
        DAT_000335cf_1._1_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[10];
        DAT_000335cf_1._2_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0xb];
        DAT_000335cf_1._3_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0xc];
        DAT_000335cf_1._4_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0xd];
        DAT_000335cf_1._5_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0xe];
        DAT_000335cf_1._6_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0xf];
        DAT_000335d7 = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x10];
        DAT_000335d7_1._0_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x11];
        DAT_000335d7_1._1_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x12];
        DAT_000335d7_1._2_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x13];
        DAT_000335d7_1._3_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x14];
        DAT_000335d7_1._4_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x15];
        DAT_000335d7_1._5_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x16];
        DAT_000335d7_1._6_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x17];
        DAT_000335df = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x18];
        DAT_000335df_1._0_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x19];
        DAT_000335df_1._1_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x1a];
        DAT_000335df_1._2_1_ = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x1b];
        DAT_000335e3 = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x1c];
        DAT_000335e3_1 = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x1d];
        DAT_000335e5 = s_SL182_Invoice_To_Credit_Is_Paid_00024316[0x1e];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21e2d;
        _memcpy(&DAT_000335e6,"SL183 Invoice To Credit Has Query Flag Set",0x2a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21e4c;
        _memcpy(&DAT_00033610,
                "SL184 You Can Only Credit Invoices. Not Receipts, Credit Notes Or Proformas",0x4b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21e6b;
        _memcpy(&DAT_0003365b,"SL185 Credit of Prompt Pay/Late Charge will be Automatic",0x38);
        DAT_00033693 = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0];
        DAT_00033693_1._0_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[1];
        DAT_00033693_1._1_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[2];
        DAT_00033693_1._2_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[3];
        DAT_00033693_1._3_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[4];
        DAT_00033693_1._4_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[5];
        DAT_00033693_1._5_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[6];
        DAT_00033693_1._6_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[7];
        DAT_0003369b = s_SL186_P_A__Code_Does_Not_Exist_000243e6[8];
        DAT_0003369b_1._0_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[9];
        DAT_0003369b_1._1_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[10];
        DAT_0003369b_1._2_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0xb];
        DAT_0003369b_1._3_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0xc];
        DAT_0003369b_1._4_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0xd];
        DAT_0003369b_1._5_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0xe];
        DAT_0003369b_1._6_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0xf];
        DAT_000336a3 = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0x10];
        DAT_000336a3_1._0_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0x11];
        DAT_000336a3_1._1_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0x12];
        DAT_000336a3_1._2_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0x13];
        DAT_000336a3_1._3_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0x14];
        DAT_000336a3_1._4_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0x15];
        DAT_000336a3_1._5_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0x16];
        DAT_000336a3_1._6_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0x17];
        DAT_000336ab = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0x18];
        DAT_000336ab_1._0_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0x19];
        DAT_000336ab_1._1_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0x1a];
        DAT_000336ab_1._2_1_ = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0x1b];
        DAT_000336af = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0x1c];
        DAT_000336af_1 = s_SL186_P_A__Code_Does_Not_Exist_000243e6[0x1d];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21ece;
        _memcpy(&DAT_000336b1,"SL190 Error on Writing Audit record",0x23);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21eed;
        _memcpy(&DAT_000336d4,"SL191 Error on Stock rec. Rewrite",0x21);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21f0c;
        _memcpy(&DAT_000336f5,"SL193 You Can Only Credit An Invoice With The Same Account Number",
                0x41);
        DAT_00033736 = s_SL194_Stock_Read___0002448d[0];
        DAT_00033736_1._0_1_ = s_SL194_Stock_Read___0002448d[1];
        DAT_00033736_1._1_1_ = s_SL194_Stock_Read___0002448d[2];
        DAT_00033736_1._2_1_ = s_SL194_Stock_Read___0002448d[3];
        DAT_00033736_1._3_1_ = s_SL194_Stock_Read___0002448d[4];
        DAT_00033736_1._4_1_ = s_SL194_Stock_Read___0002448d[5];
        DAT_00033736_1._5_1_ = s_SL194_Stock_Read___0002448d[6];
        DAT_00033736_1._6_1_ = s_SL194_Stock_Read___0002448d[7];
        DAT_0003373e = s_SL194_Stock_Read___0002448d[8];
        DAT_0003373e_1._0_1_ = s_SL194_Stock_Read___0002448d[9];
        DAT_0003373e_1._1_1_ = s_SL194_Stock_Read___0002448d[10];
        DAT_0003373e_1._2_1_ = s_SL194_Stock_Read___0002448d[0xb];
        DAT_0003373e_1._3_1_ = s_SL194_Stock_Read___0002448d[0xc];
        DAT_0003373e_1._4_1_ = s_SL194_Stock_Read___0002448d[0xd];
        DAT_0003373e_1._5_1_ = s_SL194_Stock_Read___0002448d[0xe];
        DAT_0003373e_1._6_1_ = s_SL194_Stock_Read___0002448d[0xf];
        DAT_00033746 = s_SL194_Stock_Read___0002448d[0x10];
        DAT_00033746_1 = s_SL194_Stock_Read___0002448d[0x11];
        DAT_00033748 = s_SL194_Stock_Read___0002448d[0x12];
        DAT_00033749 = s_SL195_Stock_Rewrite___000244a1[0];
        DAT_00033749_1._0_1_ = s_SL195_Stock_Rewrite___000244a1[1];
        DAT_00033749_1._1_1_ = s_SL195_Stock_Rewrite___000244a1[2];
        DAT_00033749_1._2_1_ = s_SL195_Stock_Rewrite___000244a1[3];
        DAT_00033749_1._3_1_ = s_SL195_Stock_Rewrite___000244a1[4];
        DAT_00033749_1._4_1_ = s_SL195_Stock_Rewrite___000244a1[5];
        DAT_00033749_1._5_1_ = s_SL195_Stock_Rewrite___000244a1[6];
        DAT_00033749_1._6_1_ = s_SL195_Stock_Rewrite___000244a1[7];
        DAT_00033751 = s_SL195_Stock_Rewrite___000244a1[8];
        DAT_00033751_1._0_1_ = s_SL195_Stock_Rewrite___000244a1[9];
        DAT_00033751_1._1_1_ = s_SL195_Stock_Rewrite___000244a1[10];
        DAT_00033751_1._2_1_ = s_SL195_Stock_Rewrite___000244a1[0xb];
        DAT_00033751_1._3_1_ = s_SL195_Stock_Rewrite___000244a1[0xc];
        DAT_00033751_1._4_1_ = s_SL195_Stock_Rewrite___000244a1[0xd];
        DAT_00033751_1._5_1_ = s_SL195_Stock_Rewrite___000244a1[0xe];
        DAT_00033751_1._6_1_ = s_SL195_Stock_Rewrite___000244a1[0xf];
        DAT_00033759 = s_SL195_Stock_Rewrite___000244a1[0x10];
        DAT_00033759_1._0_1_ = s_SL195_Stock_Rewrite___000244a1[0x11];
        DAT_00033759_1._1_1_ = s_SL195_Stock_Rewrite___000244a1[0x12];
        DAT_00033759_1._2_1_ = s_SL195_Stock_Rewrite___000244a1[0x13];
        DAT_0003375d = s_SL195_Stock_Rewrite___000244a1[0x14];
        DAT_0003375d_1 = s_SL195_Stock_Rewrite___000244a1[0x15];
        DAT_0003375f = s_SL196_Record_Not_found_000244b8[0];
        DAT_0003375f_1._0_1_ = s_SL196_Record_Not_found_000244b8[1];
        DAT_0003375f_1._1_1_ = s_SL196_Record_Not_found_000244b8[2];
        DAT_0003375f_1._2_1_ = s_SL196_Record_Not_found_000244b8[3];
        DAT_0003375f_1._3_1_ = s_SL196_Record_Not_found_000244b8[4];
        DAT_0003375f_1._4_1_ = s_SL196_Record_Not_found_000244b8[5];
        DAT_0003375f_1._5_1_ = s_SL196_Record_Not_found_000244b8[6];
        DAT_0003375f_1._6_1_ = s_SL196_Record_Not_found_000244b8[7];
        DAT_00033767 = s_SL196_Record_Not_found_000244b8[8];
        DAT_00033767_1._0_1_ = s_SL196_Record_Not_found_000244b8[9];
        DAT_00033767_1._1_1_ = s_SL196_Record_Not_found_000244b8[10];
        DAT_00033767_1._2_1_ = s_SL196_Record_Not_found_000244b8[0xb];
        DAT_00033767_1._3_1_ = s_SL196_Record_Not_found_000244b8[0xc];
        DAT_00033767_1._4_1_ = s_SL196_Record_Not_found_000244b8[0xd];
        DAT_00033767_1._5_1_ = s_SL196_Record_Not_found_000244b8[0xe];
        DAT_00033767_1._6_1_ = s_SL196_Record_Not_found_000244b8[0xf];
        DAT_0003376f = s_SL196_Record_Not_found_000244b8[0x10];
        DAT_0003376f_1._0_1_ = s_SL196_Record_Not_found_000244b8[0x11];
        DAT_0003376f_1._1_1_ = s_SL196_Record_Not_found_000244b8[0x12];
        DAT_0003376f_1._2_1_ = s_SL196_Record_Not_found_000244b8[0x13];
        DAT_00033773 = s_SL196_Record_Not_found_000244b8[0x14];
        DAT_00033773_1 = s_SL196_Record_Not_found_000244b8[0x15];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21fcd;
        _memcpy(&DAT_00033775,"SL201 Customer BO (Back Order) Not Set",0x26);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21fec;
        _memcpy(&DAT_0003379b,"SL202 Creating BO rec & Changed Qty to held on Invoice",0x36);
        DAT_000337d1 = s_SL203_Err_on_Bo_Rec__Write___0002452d[0];
        DAT_000337d1_1._0_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[1];
        DAT_000337d1_1._1_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[2];
        DAT_000337d1_1._2_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[3];
        DAT_000337d1_1._3_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[4];
        DAT_000337d1_1._4_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[5];
        DAT_000337d1_1._5_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[6];
        DAT_000337d1_1._6_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[7];
        DAT_000337d9 = s_SL203_Err_on_Bo_Rec__Write___0002452d[8];
        DAT_000337d9_1._0_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[9];
        DAT_000337d9_1._1_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[10];
        DAT_000337d9_1._2_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0xb];
        DAT_000337d9_1._3_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0xc];
        DAT_000337d9_1._4_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0xd];
        DAT_000337d9_1._5_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0xe];
        DAT_000337d9_1._6_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0xf];
        DAT_000337e1 = s_SL203_Err_on_Bo_Rec__Write___0002452d[0x10];
        DAT_000337e1_1._0_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0x11];
        DAT_000337e1_1._1_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0x12];
        DAT_000337e1_1._2_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0x13];
        DAT_000337e1_1._3_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0x14];
        DAT_000337e1_1._4_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0x15];
        DAT_000337e1_1._5_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0x16];
        DAT_000337e1_1._6_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0x17];
        DAT_000337e9 = s_SL203_Err_on_Bo_Rec__Write___0002452d[0x18];
        DAT_000337e9_1._0_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0x19];
        DAT_000337e9_1._1_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0x1a];
        DAT_000337e9_1._2_1_ = s_SL203_Err_on_Bo_Rec__Write___0002452d[0x1b];
        DAT_000337ed = s_SL203_Err_on_Bo_Rec__Write___0002452d[0x1c];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2204d;
        _memcpy(&DAT_000337ee,"SL205 Using Stock Held for quantity order",0x29);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2206c;
        _memcpy(&DAT_00033817,"SL206 Computation overflow - Qty or cost too large",0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2208b;
        _memcpy(&DAT_00033849,"SL207 BO Table Exceeded - Increase and recompile sl910",0x36);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x220aa;
        _memcpy(&DAT_0003387f,"SL208 Aborting BO Invoice build processing",0x2a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x220c9;
        _memcpy(&DAT_000338a9,"SL209 BO Price not same as Stock-Price",0x26);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x220e8;
        _memcpy(&DAT_000338cf,"SL210 Price to use ? B (BO) or S (Stock) - ",0x2b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22107;
        _memcpy(&DAT_000338fa,"SL211 No such Customer - BO entry ignored",0x29);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22126;
        _memcpy(&DAT_00033923,"SL212 WARNING BO records for customer are deleted",0x31);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22145;
        _memcpy(&DAT_00033954,"SL213 BO Item Table Exceeded - Increase & recompile sl910",0x39);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22164;
        _memcpy(&DAT_0003398d,"Process Back Orders as there are nnn to Invoice ? [ ]",0x35);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22183;
        _memcpy(&DAT_000339c2,"Would you like to see a list of BO items ? [ ]",0x2e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x221a2;
        _memcpy(&DAT_000339f0,"There are nnn / nnn items that need to be processed in DATE order",
                0x41);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x221c1;
        _memcpy(&DAT_00033a31,
                "Do you wish to force processing in Customer / item order Only (Y/N) ?",0x45);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x221e0;
        _memcpy(&DAT_00033a76,"SL218 BO Invoiced table exceeded - Increase and recompile sl910",0x3f
               );
        *(undefined8 *)((long)&local_10 + lVar2) = 0x221ff;
        _memcpy(&DAT_00033ab5,"SL219 Delete failed for BO Record - ",0x24);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2221e;
        _memcpy(&DAT_00033ad9,
                "SL220 Quantity zero - Select D = Delete BO Rec, or S = Skip this time [ ]",0x49);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2223d;
        _memcpy(&DAT_00033b22,"SL221 Entering D, will delete the BO record so check you want this",
                0x42);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22253;
        _memset(&_sl910__b_274,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22269;
        _memset(&_sl910__b_275,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22280;
        _memset(&DAT_00033b8a,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22296;
        _memset(&_sl910__b_300,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x222ad;
        _memset(&DAT_00033b93,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x222c7;
        _memset(&DAT_00033b97,0x30,2);
        DAT_00033b99 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x222e8;
        _memset(&DAT_00033b9a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22302;
        _memset(&DAT_00033ba2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2231f;
        _memset(&DAT_00033daf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2233c;
        _memset(&DAT_00033fbc,0x20,0x16);
        DAT_00033fd2 = 0x20;
        DAT_00033fd3 = 0x30;
        DAT_00033fd4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2236e;
        _memset(&DAT_00033fd5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2238b;
        _memset(&DAT_00033fd8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x223a8;
        _memset(&DAT_00033fdd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x223c5;
        _memset(&DAT_000341dd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x223e2;
        _memset(&DAT_000341e2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x223ff;
        _memset(&DAT_00034222,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2241c;
        _memset(&DAT_00034309,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22439;
        _memset(&DAT_0003430b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22456;
        _memset(&DAT_00034312,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22473;
        _memset(&DAT_0003431e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22490;
        _memset(&DAT_0003432a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x224ad;
        _memset(&DAT_00034336,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x224ca;
        _memset(&DAT_00034356,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x224e7;
        _memset(&DAT_00034396,0x20,5);
        DAT_0003439b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2250b;
        _memset(&DAT_0003439c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22521;
        _memset(&_sl910__b_371,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2253b;
        _memset(&DAT_000343b8,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22555;
        _memset(&DAT_000343ba,0x20,6);
        DAT_000343c0 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22573;
        _memset(&DAT_000343c1,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2258d;
        _memset(&DAT_000343c5,0x20,10);
        DAT_000343cf = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x225ae;
        _memset(&DAT_000343d0,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x225c8;
        _memset(&DAT_000343da,0x20,0x20);
        local_24a0 = 5;
        local_2498 = &DAT_000343fa;
        local_2490 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x225ff;
        _cob_set_packed_zero(&local_24a0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2260b;
        _cob_set_packed_zero(&_sl910__f_398);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22617;
        _cob_set_packed_zero(&_sl910__f_399);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22623;
        _cob_set_packed_zero(&_sl910__f_400);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2262f;
        _cob_set_packed_zero(&_sl910__f_401);
        local_24a0 = 5;
        local_2498 = &DAT_00034413;
        local_2490 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22666;
        _cob_set_packed_zero(&local_24a0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22672;
        _cob_set_packed_zero(&_sl910__f_403);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2267e;
        _cob_set_packed_zero(&_sl910__f_404);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22698;
        _memset(&DAT_00034422,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x226af;
        _memset(&DAT_00034428,0,0xf);
        DAT_00034437 = 0x20;
        DAT_00034438 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x226d3;
        _memset(&_sl910__b_424,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x226ed;
        _memset(&DAT_0003444a,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22704;
        _memset(&DAT_00034459,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2271e;
        _memset(&DAT_0003445b,0x20,0x21);
        local_24a0 = 5;
        local_2498 = &DAT_0003447c;
        local_2490 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22755;
        _cob_set_packed_zero(&local_24a0);
        local_24a0 = 5;
        local_2498 = &DAT_00034481;
        local_2490 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2278c;
        _cob_set_packed_zero(&local_24a0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x227a3;
        _memset(&DAT_00034486,0,2);
        local_24a0 = 5;
        local_2498 = &DAT_00034488;
        local_2490 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x227da;
        _cob_set_packed_zero(&local_24a0);
        DAT_0003448d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x227fb;
        _memset(&DAT_0003448e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2282c;
        ___memcpy_chk(&DAT_00034490,&_sl910__b_424,0x50,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22852;
        ___memcpy_chk(&DAT_000344e0,&_sl910__b_424,0xa0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22878;
        ___memcpy_chk(&DAT_00034580,&_sl910__b_424,0x140,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2289e;
        ___memcpy_chk(&DAT_000346c0,&_sl910__b_424,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x228c4;
        ___memcpy_chk(&DAT_00034940,&_sl910__b_424,0x500,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x228ea;
        ___memcpy_chk(&DAT_00034e40,&_sl910__b_424,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22900;
        _memset(&_sl910__b_442,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2291a;
        _memset(&DAT_000350ca,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22931;
        _memset(&DAT_000350d1,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2294b;
        _memset(&DAT_000350d5,0x20,10);
        DAT_000350df = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2296c;
        _memset(&DAT_000350e0,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22982;
        _memset(&_sl910__b_521,0x20,0x76);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22998;
        _memset(&_sl910__b_564,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x229b2;
        _memset(&DAT_000351d3,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x229cc;
        _memset(&DAT_000351d9,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x229e2;
        _memset(&_sl910__b_573,0x20,0xd);
        DAT_0003520d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22a03;
        _memset(&DAT_0003520e,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22a1d;
        _memset(&DAT_0003521e,0x20,0x2a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22a37;
        _memset(&DAT_00035248,0x30,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22a4d;
        _memset(&_sl910__b_592,0x20,0x86);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22a63;
        _memset(&_sl910__b_603,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22a7a;
        _memset(&DAT_00035308,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22a94;
        _memset(&DAT_0003530c,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22aaa;
        _memset(&_sl910__b_607,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22ac7;
        _memset(&DAT_000353e1,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22ae4;
        _memset(&DAT_000353e9,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22b01;
        _memset(&DAT_000353ec,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22b1b;
        _memset(&DAT_000353ee,0,0x2a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22b27;
        _cob_set_packed_zero(&_sl910__f_646);
        local_24a0 = 6;
        local_2498 = &DAT_0003541e;
        local_2490 = &_a_34;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22b60;
        _cob_set_packed_zero(&local_24a0);
        local_24a0 = 6;
        local_2498 = &DAT_00035424;
        local_2490 = &_a_34;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22b99;
        _cob_set_packed_zero(&local_24a0);
        local_24a0 = 6;
        local_2498 = &DAT_0003542a;
        local_2490 = &_a_34;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22bd2;
        _cob_set_packed_zero(&local_24a0);
        local_24a0 = 6;
        local_2498 = &DAT_00035430;
        local_2490 = &_a_34;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22c0b;
        _cob_set_packed_zero(&local_24a0);
        local_24a0 = 6;
        local_2498 = &DAT_00035436;
        local_2490 = &_a_34;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22c44;
        _cob_set_packed_zero(&local_24a0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22c50;
        _cob_set_packed_zero(&_sl910__f_655);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22c6d;
        _memset(&DAT_00035442,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22c8a;
        _memset(&DAT_00035446,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22ca0;
        _memset(&_sl910__b_660,0x20,0x67);
        local_24a0 = 5;
        local_2498 = &DAT_000354b7;
        local_2490 = &_a_30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22cd7;
        _cob_set_packed_zero(&local_24a0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22cee;
        _memset(&DAT_000354bc,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22d08;
        _memset(&DAT_000354c0,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22d1f;
        _memset(&DAT_000354c4,0,0x24);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22d2b;
        _cob_set_packed_zero(&_sl910__f_696);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22d37;
        _cob_set_packed_zero(&_sl910__f_697);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22d43;
        _cob_set_packed_zero(&_sl910__f_698);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22d5d;
        _memset(&DAT_000354f9,0,0xd8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22d7a;
        _memset(&DAT_000355d1,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22d90;
        _memset(&_sl910__b_713,0x30,4);
        _sl910__b_866 = 0x31;
        DAT_000355f1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22db8;
        _memset(&DAT_000355f2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22dce;
        _memset(&_sl910__b_1184,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22de8;
        _cob_file_malloc(&_sl910__h_BO_STK_ITM_FILE,&_sl910__k_BO_STK_ITM_FILE,3,0);
        *_sl910__k_BO_STK_ITM_FILE = &_sl910__f_21;
        *(undefined4 *)((long)_sl910__k_BO_STK_ITM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_sl910__k_BO_STK_ITM_FILE + 0x1c) = 0;
        _sl910__k_BO_STK_ITM_FILE[0xd] = &_sl910__f_23;
        *(undefined4 *)((long)_sl910__k_BO_STK_ITM_FILE + 0x74) = 1;
        *(undefined4 *)((long)_sl910__k_BO_STK_ITM_FILE + 0x7c) = 0;
        *(undefined4 *)(_sl910__k_BO_STK_ITM_FILE + 0x10) = 0;
        *(undefined4 *)((long)_sl910__k_BO_STK_ITM_FILE + 0x84) = 7;
        _sl910__k_BO_STK_ITM_FILE[0x1a] = &_sl910__f_22;
        *(undefined4 *)((long)_sl910__k_BO_STK_ITM_FILE + 0xdc) = 1;
        *(undefined4 *)((long)_sl910__k_BO_STK_ITM_FILE + 0xe4) = 0;
        *(undefined4 *)(_sl910__k_BO_STK_ITM_FILE + 0x1d) = 0;
        *(undefined4 *)((long)_sl910__k_BO_STK_ITM_FILE + 0xec) = 0;
        *_sl910__h_BO_STK_ITM_FILE = "BO-Stk-Itm-File";
        _sl910__h_BO_STK_ITM_FILE[1] = &_sl910__h_BO_STK_ITM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22ef7;
        _memset(&_sl910__h_BO_STK_ITM_FILE_status,0x30,2);
        _DAT_00029548 = &UNK_0000406c + local_2468;
        _sl910__h_BO_STK_ITM_FILE[2] = &_sl910__f_1171;
        _sl910__h_BO_STK_ITM_FILE[3] = &_sl910__f_35;
        _sl910__h_BO_STK_ITM_FILE[4] = 0;
        _sl910__h_BO_STK_ITM_FILE[10] = 0x48;
        _sl910__h_BO_STK_ITM_FILE[0xb] = 0x48;
        _sl910__h_BO_STK_ITM_FILE[6] = 0;
        *(undefined1 *)((long)_sl910__h_BO_STK_ITM_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_sl910__h_BO_STK_ITM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_sl910__h_BO_STK_ITM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl910__h_BO_STK_ITM_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl910__h_BO_STK_ITM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl910__h_BO_STK_ITM_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl910__h_BO_STK_ITM_FILE + 0xf) = 1;
        _dc_7 = &_kc_7;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22fd2;
        _cob_decimal_init(&_kc_7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22fe5;
        _cob_decimal_set_field(_dc_7,&_c_7);
        _dc_6 = &_kc_6;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22fff;
        _cob_decimal_init(&_kc_6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x23012;
        _cob_decimal_set_field(_dc_6,&_c_6);
        _dc_5 = &_kc_5;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2302c;
        _cob_decimal_init(&_kc_5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2303f;
        _cob_decimal_set_field(_dc_5,&_c_5);
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x23059;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2306c;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x23086;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x23099;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x230b3;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x230c6;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x230e0;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x230f3;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl910__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x91a;
      _cob_decimal_alloc(2,&local_2478,&local_2480);
      *(int *)(_sl910__module + 0x60) = *(int *)(_sl910__module + 0x60) + 1;
      __sl910__last_b_872 = local_2450;
      __sl910__last_b_880 = local_2458;
      __sl910__last_b_1183 = local_2460;
      __sl910__last_b_1138 = local_2468;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x970;
      _cob_screen_line_col(&_sl910__f_161,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x98f;
      iVar7 = _cob_cmp_numdisp(&DAT_00029a16,3,0x18,0);
      if (iVar7 < 0) {
        DAT_00029a16 = s_024_00023d16[0];
        DAT_00029a16_1 = s_024_00023d16[1];
        DAT_00029a18 = s_024_00023d16[2];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c1;
        _cob_move(&_c_8,&_sl910__f_162);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9d6;
        _cob_move(&_sl910__f_161,&_sl910__f_162);
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9eb;
      _cob_decimal_set_ullint(local_2478,DAT_00029a19);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9fe;
      _cob_decimal_sub(local_2478,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa19;
      _cob_decimal_get_field(local_2478,&_sl910__f_165);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa2e;
      _cob_decimal_set_ullint(local_2478,DAT_00029a19);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa41;
      _cob_decimal_sub(local_2478,_dc_2);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa5a;
      _cob_decimal_get_field(local_2478,&_sl910__f_164,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa6f;
      _cob_decimal_set_ullint(local_2478,DAT_00029a1b);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa82;
      _cob_decimal_sub(local_2478,_dc_3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa9b;
      _cob_decimal_get_field(local_2478,&_sl910__f_163,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xab5;
      _cob_set_environment(&_c_9);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xac8;
      _cob_set_environment(&_c_11,&_c_10);
      local_1010 = 0x85;
      local_1018 = (code *)&LAB_00000afe;
      DAT_0003350c = *local_2460;
      DAT_00033514 = *(undefined2 *)(local_2460 + 1);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x10475;
      iVar7 = _cob_cmp_numdisp(local_2458 + 0x147,1,0,0);
      if (iVar7 == 0) {
        *(undefined1 *)(local_2458 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x104a5;
      iVar7 = _cob_cmp_numdisp(local_2458 + 0x147,1,1,0);
      if (iVar7 != 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x104ce;
        iVar7 = _cob_cmp_numdisp(local_2458 + 0x147,1,2,0);
        uVar4 = DAT_0003350c;
        if (iVar7 == 0) {
          uVar3 = (undefined2)DAT_0003350c;
          _sl910__b_207 = (undefined2)DAT_0003350c;
          uVar6 = DAT_0003350c._3_2_;
          DAT_0003350c = CONCAT62(DAT_0003350c._2_6_,uVar6);
          uVar5 = DAT_0003350c;
          DAT_0003350c._5_3_ = SUB83(uVar4,5);
          DAT_0003350c._0_5_ = CONCAT23(uVar3,(int3)uVar5);
        }
        else {
          DAT_0003350c = CONCAT44(SUB84(s_ccyy_mm_dd_00024153._0_8_,4),
                                  *(undefined4 *)((long)local_2460 + 6));
          uVar4 = DAT_0003350c;
          DAT_0003350c._7_1_ = SUB81(s_ccyy_mm_dd_00024153._0_8_,7);
          DAT_0003350c._0_5_ = (undefined5)uVar4;
          DAT_0003350c._0_7_ =
               CONCAT25(*(undefined2 *)((long)local_2460 + 3),(undefined5)DAT_0003350c);
          DAT_00033514 = *(undefined2 *)local_2460;
        }
      }
      if (local_1010 == 0x85) {
        local_2578 = local_1018;
      }
      else {
        local_1000 = 0x128;
        local_1008 = &DAT_000105b4;
        DAT_000343a0 = 0x30;
        _DAT_0003439e = 0x3230;
        local_ff0 = 0xc1;
        local_ff8 = &LAB_0001dc44;
        local_24c0 = &local_ff8;
        do {
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_607;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas012 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a931;
            _sl910__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1a964;
          _sl910__b_2 = (*_sl910__call_acas012)
                                  (local_2458,&_sl910__b_607,&_sl910__b_300,local_2468,
                                   &_sl910__b_866);
          if (*(int *)(local_24c0 + 1) == 0xc1) {
            local_2578 = (code *)*local_24c0;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_84;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas013 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1aa94;
            _sl910__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1aacb;
          _sl910__b_2 = (*_sl910__call_acas013)
                                  (local_2458,0x297f7,&_sl910__b_300,local_2468,&_sl910__b_866);
          if (*(int *)(local_24c0 + 1) == 0xc2) {
            local_2578 = (code *)*local_24c0;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_592;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas014 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1abfb;
            _sl910__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1ac2e;
          _sl910__b_2 = (*_sl910__call_acas014)
                                  (local_2458,&_sl910__b_592,&_sl910__b_300,local_2468,
                                   &_sl910__b_866);
          if (*(int *)(local_24c0 + 1) == 0xc3) {
            local_2578 = (code *)*local_24c0;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_564;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas015 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1ad5e;
            _sl910__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1ad91;
          _sl910__b_2 = (*_sl910__call_acas015)
                                  (local_2458,&_sl910__b_564,&_sl910__b_300,local_2468,
                                   &_sl910__b_866);
          if (*(int *)(local_24c0 + 1) == 0xc4) {
            local_2578 = (code *)*local_24c0;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_520;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas016 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1aec1;
            _sl910__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1aef4;
          _sl910__b_2 = (*_sl910__call_acas016)
                                  (local_2458,&_sl910__b_442,&_sl910__b_300,local_2468,
                                   &_sl910__b_866);
          if (*(int *)(local_24c0 + 1) == 0xc5) {
            local_2578 = (code *)*local_24c0;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_603;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas017 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1b024;
            _sl910__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1b057;
          _sl910__b_2 = (*_sl910__call_acas017)
                                  (local_2458,&_sl910__b_603,&_sl910__b_300,local_2468,
                                   &_sl910__b_866);
          if (*(int *)(local_24c0 + 1) == 0xc6) {
            local_2578 = (code *)*local_24c0;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_521;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas019 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1b187;
            _sl910__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1b1ba;
          _sl910__b_2 = (*_sl910__call_acas019)
                                  (local_2458,&_sl910__b_521,&_sl910__b_300,local_2468,
                                   &_sl910__b_866);
          if (*(int *)(local_24c0 + 1) == 199) {
            local_2578 = (code *)*local_24c0;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_85;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas022 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1b2ea;
            _sl910__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1b321;
          _sl910__b_2 = (*_sl910__call_acas022)
                                  (local_2458,0x297f8,&_sl910__b_300,local_2468,&_sl910__b_866);
          if (*(int *)(local_24c0 + 1) == 200) {
            local_2578 = (code *)*local_24c0;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_603;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas023 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1b451;
            _sl910__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1b484;
          _sl910__b_2 = (*_sl910__call_acas023)
                                  (local_2458,&_sl910__b_603,&_sl910__b_300,local_2468,
                                   &_sl910__b_866);
          if (*(int *)(local_24c0 + 1) == 0xc9) {
            local_2578 = (code *)*local_24c0;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_87;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas026 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1b5b4;
            _sl910__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1b5eb;
          _sl910__b_2 = (*_sl910__call_acas026)
                                  (local_2458,0x297fa,&_sl910__b_300,local_2468,&_sl910__b_866);
          if (*(int *)(local_24c0 + 1) == 0xca) {
            local_2578 = (code *)*local_24c0;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_88;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas029 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1b71b;
            _sl910__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1b752;
          _sl910__b_2 = (*_sl910__call_acas029)
                                  (local_2458,0x297fb,&_sl910__b_300,local_2468,&_sl910__b_866);
          if (*(int *)(local_24c0 + 1) == 0xcb) {
            local_2578 = (code *)*local_24c0;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_87;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas030 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1b882;
            _sl910__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1b8b9;
          _sl910__b_2 = (*_sl910__call_acas030)
                                  (local_2458,0x297fa,&_sl910__b_300,local_2468,&_sl910__b_866);
          if (*(int *)(local_24c0 + 1) == 0xcc) {
            local_2578 = (code *)*local_24c0;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_86;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas032 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1b9e9;
            _sl910__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1ba20;
          _sl910__b_2 = (*_sl910__call_acas032)
                                  (local_2458,0x297f9,&_sl910__b_300,local_2468,&_sl910__b_866);
          if (*(int *)(local_24c0 + 1) == 0xcd) {
            local_2578 = (code *)*local_24c0;
            goto LAB_000233a7;
          }
          _DAT_0003439e = 0x3130;
          DAT_000343a0 = 0x32;
          ppuVar8 = local_24c0 + 2;
          *(undefined4 *)(local_24c0 + 3) = 0xb9;
          *ppuVar8 = &LAB_0001ba94;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_28 = &_sl910__f_1138;
          local_20 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 4;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas000 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x19e17;
            _sl910__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x19e43;
          _sl910__b_2 = (*_sl910__call_acas000)(local_2458,&_sl910__b_300,local_2468,&_sl910__b_866)
          ;
          if (*(int *)(local_24c0 + 3) == 0xb9) {
            local_2578 = (code *)*ppuVar8;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_520;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas004 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x19f73;
            _sl910__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x19fa6;
          _sl910__b_2 = (*_sl910__call_acas004)
                                  (local_2458,&_sl910__b_442,&_sl910__b_300,local_2468,
                                   &_sl910__b_866);
          if (*(int *)(local_24c0 + 3) == 0xba) {
            local_2578 = (code *)*ppuVar8;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_80;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas005 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a0d6;
            _sl910__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1a10d;
          _sl910__b_2 = (*_sl910__call_acas005)
                                  (local_2458,0x297f3,&_sl910__b_300,local_2468,&_sl910__b_866);
          if (*(int *)(local_24c0 + 3) == 0xbb) {
            local_2578 = (code *)*ppuVar8;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_81;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas006 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a23d;
            _sl910__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1a274;
          _sl910__b_2 = (*_sl910__call_acas006)
                                  (local_2458,0x297f4,&_sl910__b_300,local_2468,&_sl910__b_866);
          if (*(int *)(local_24c0 + 3) == 0xbc) {
            local_2578 = (code *)*ppuVar8;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_82;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas007 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a3a4;
            _sl910__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1a3db;
          _sl910__b_2 = (*_sl910__call_acas007)
                                  (local_2458,0x297f5,&_sl910__b_300,local_2468,&_sl910__b_866);
          if (*(int *)(local_24c0 + 3) == 0xbd) {
            local_2578 = (code *)*ppuVar8;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_83;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas008 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a50b;
            _sl910__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1a542;
          _sl910__b_2 = (*_sl910__call_acas008)
                                  (local_2458,0x297f6,&_sl910__b_300,local_2468,&_sl910__b_866);
          if (*(int *)(local_24c0 + 3) == 0xbe) {
            local_2578 = (code *)*ppuVar8;
            goto LAB_000233a7;
          }
          DAT_00033fd3 = 0x31;
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_573;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas010 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a672;
            _sl910__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1a6a5;
          _sl910__b_2 = (*_sl910__call_acas010)
                                  (local_2458,&_sl910__b_573,&_sl910__b_300,local_2468,
                                   &_sl910__b_866);
          if (*(int *)(local_24c0 + 3) == 0xbf) {
            local_2578 = (code *)*ppuVar8;
            goto LAB_000233a7;
          }
          _DAT_000293e0 = local_2458;
          local_38 = &_sl910__f_880;
          local_30 = &_sl910__f_660;
          local_28 = &_sl910__f_300;
          _DAT_000294b8 = local_2468;
          local_20 = &_sl910__f_1138;
          local_18 = &_sl910__f_866;
          *(undefined4 *)(local_2470 + 0x7c) = 5;
          *(undefined4 *)(local_2470 + 0xac) = 0;
          if ((*(uint *)(local_2470 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_2470 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl910__call_acas011 != (code *)0x0) {
            bVar10 = *(int *)(local_2470 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1a7ce;
            _sl910__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1a801;
          _sl910__b_2 = (*_sl910__call_acas011)
                                  (local_2458,&_sl910__b_660,&_sl910__b_300,local_2468,
                                   &_sl910__b_866);
          ppuVar1 = local_24c0 + 3;
          local_24c0 = ppuVar8;
        } while (*(int *)ppuVar1 != 0xc0);
        local_2578 = (code *)*ppuVar8;
      }
LAB_000233a7:
                    /* WARNING: Could not recover jumptable at 0x000233ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar9 = (*local_2578)();
      return uVar9;
    }
    local_2444 = 0xffffffff;
  }
LAB_00023379:
  if (*(long *)PTR____stack_chk_guard_00026008 == local_10) {
    return (ulong)local_2444;
  }
LAB_000233b0:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_000233b5;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl910_module_init
// Address:  000233c0
// ========================================

void _sl910_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl910";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:59";
  *(char **)(param_1 + 0x20) = "sl910.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dad7;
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
// Address:  0002352f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002352f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00028000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00023535
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023535. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00028008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0002353b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002353b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00028010)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00023541
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023541. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00028018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00023547
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023547. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00028020)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0002354d
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002354d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00028028)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00023553
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023553. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00028030)();
  return;
}


// ========================================
// Function: _cob_bcd_cmp
// Address:  00023559
// ========================================

void _cob_bcd_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023559. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00028038)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0002355f
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002355f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_bcd_cmp_5_00028040)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00023565
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023565. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00028048)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0002356b
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002356b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00028050)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00023571
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023571. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00028058)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00023577
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023577. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00028060)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0002357d
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002357d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00028068)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00023583
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023583. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00028070)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00023589
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023589. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00028078)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  0002358f
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002358f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00028080)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  00023595
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023595. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_00028088)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0002359b
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002359b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00028090)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  000235a1
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00028098)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  000235a7
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_000280a0)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  000235ad
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_000280a8)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  000235b3
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_000280b0)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  000235b9
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_000280b8)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  000235bf
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_000280c0)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  000235c5
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000280c8)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  000235cb
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_000280d0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000235d1
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_000280d8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000235d7
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000280e0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000235dd
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000280e8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000235e3
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000280f0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000235e9
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000280f8)();
  return;
}


// ========================================
// Function: _cob_get_indirect_field
// Address:  000235ef
// ========================================

void _cob_get_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00028100)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  000235f5
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_indirect_field_5_00028108)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  000235fb
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000235fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_00028110)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00023601
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023601. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_00028118)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00023607
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023607. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00028120)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0002360d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002360d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00028128)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00023613
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023613. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00028130)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  00023619
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023619. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00028138)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0002361f
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002361f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_00028140)();
  return;
}


// ========================================
// Function: _cob_put_indirect_field
// Address:  00023625
// ========================================

void _cob_put_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023625. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00028148)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0002362b
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002362b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_put_indirect_field_5_00028150)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00023631
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023631. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00028158)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  00023637
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023637. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00028160)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0002363d
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002363d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_00028168)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00023643
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023643. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00028170)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00023649
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023649. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00028178)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  0002364f
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002364f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00028180)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00023655
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023655. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_00028188)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0002365b
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002365b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_00028190)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00023661
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023661. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00028198)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00023667
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023667. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000281a0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0002366d
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002366d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000281a8)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  00023673
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023673. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000281b0)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  00023679
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023679. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_000281b8)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0002367f
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002367f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_000281c0)();
  return;
}


// ========================================
// Function: _cob_table_sort
// Address:  00023685
// ========================================

void _cob_table_sort(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023685. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_000281c8)();
  return;
}


// ========================================
// Function: _cob_table_sort_init
// Address:  0002368b
// ========================================

void _cob_table_sort_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002368b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_table_sort_5_000281d0)();
  return;
}


// ========================================
// Function: _cob_table_sort_init_key
// Address:  00023691
// ========================================

void _cob_table_sort_init_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023691. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_table_sort_init_5_000281d8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00023697
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00023697. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_table_sort_init_key_5_000281e0)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0002369d
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002369d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_000281e8)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  000236a3
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000236a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_000281f0)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  000236a9
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x000236a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_000281f8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  000236af
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x000236af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_00028200)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000236b5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000236b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00028208)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  000236bb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000236bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00028210)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000236c1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000236c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00028218)();
  return pvVar1;
}



// Summary: 72 functions decompiled, 0 failed
