// Ghidra decompiled output for: general_gl090a.dylib
// Decompiled at: Mon Apr 06 14:48:25 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl090a.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl090a
// Address:  00000710
// ========================================

void _gl090a(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _gl090a_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _gl090a_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _gl090a_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5)

{
  undefined1 **ppuVar1;
  long lVar2;
  int iVar3;
  undefined1 **ppuVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_1588;
  undefined1 **local_14b8;
  undefined8 local_1498;
  undefined *local_1490;
  undefined *local_1488;
  undefined8 local_1480;
  undefined8 local_1478;
  long local_1470;
  undefined8 local_1468;
  undefined8 local_1460;
  undefined8 local_1458;
  undefined8 local_1450;
  int local_1448;
  uint local_1444;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined1 *local_1008;
  undefined4 local_1000;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_1448 = param_1;
  auVar7 = ____chkstk_darwin();
  local_1458 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00010000;
  local_1478 = 0;
  local_1480 = 0;
  local_1468 = param_5;
  local_1460 = param_4;
  local_1450 = param_2;
  if (local_1448 < 0) {
    if (local_1448 == -10) {
      local_1444 = 0;
    }
    else {
      if (local_1448 != -0x14) {
        if (_gl090a__initialized == 0) {
          local_1444 = 0;
          goto LAB_0000e6d0;
        }
        if ((_gl090a__module != 0) && (*(int *)(_gl090a__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00010000 != local_10) goto LAB_0000e707;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe571;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_gl090a__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe598;
          _cob_close(_gl090a__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe5a8;
        _cob_file_free(&_gl090a__h_PRINT_FILE,0);
        _gl090a__call_acas032 = (code *)0x0;
        _gl090a__call_acas030 = (code *)0x0;
        _gl090a__call_acas029 = (code *)0x0;
        _gl090a__call_acas026 = (code *)0x0;
        _gl090a__call_acas023 = (code *)0x0;
        _gl090a__call_acas022 = (code *)0x0;
        _gl090a__call_acas019 = (code *)0x0;
        _gl090a__call_acas017 = (code *)0x0;
        _gl090a__call_acas016 = (code *)0x0;
        _gl090a__call_acas015 = (code *)0x0;
        _gl090a__call_acas014 = (code *)0x0;
        _gl090a__call_acas013 = (code *)0x0;
        _gl090a__call_acas012 = (code *)0x0;
        _gl090a__call_acas011 = (code *)0x0;
        _gl090a__call_acas010 = (code *)0x0;
        _gl090a__call_acas008 = (code *)0x0;
        _gl090a__call_acas007 = (code *)0x0;
        _gl090a__call_acas006 = (code *)0x0;
        _gl090a__call_acas005 = (code *)0x0;
        _gl090a__call_acas004 = (code *)0x0;
        _gl090a__call_acas000 = (code *)0x0;
        __gl090a__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe6a5;
        _cob_module_free(&_gl090a__module);
        _gl090a__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xe6bb;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_1444 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x883;
    iVar3 = _cob_module_global_enter(&_gl090a__module,&local_1470,0,local_1448,0);
    if (iVar3 == 0) {
      *(undefined ***)(_gl090a__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000d8cd;
      if (_gl090a__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd8fa;
        _gl090a_module_init(_gl090a__module);
        *(undefined8 *)(_gl090a__module + 0x38) = 0;
        *(undefined **)(_gl090a__module + 0x40) = &_gl090a__f_528;
        *(undefined8 *)(_gl090a__module + 0x48) = 0;
        *(undefined8 *)(_gl090a__module + 0x98) = 0;
        *(undefined8 *)(_gl090a__module + 0xa0) = 0;
        *(undefined8 *)(_gl090a__module + 0xa8) = 0;
        *(undefined8 *)(_gl090a__module + 0xb0) = 0;
        *(undefined8 *)(_gl090a__module + 0xc0) = 0;
        *(undefined8 *)(_gl090a__module + 0xb8) = 0;
        *(undefined8 *)(_gl090a__module + 200) = 0;
        *(undefined8 *)(_gl090a__module + 0xd0) = 0;
        *(undefined8 *)(_gl090a__module + 0xd8) = 0;
        *(undefined8 *)(_gl090a__module + 0xe0) = 0;
        *(undefined8 *)(_gl090a__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd9fc;
        _cob_set_cancel(_gl090a__module);
        __gl090a__b_2 = 0;
        _gl090a__b_19 = s_gl090a__3_02_06__0000ec64[0];
        _gl090a__b_19_1._0_1_ = s_gl090a__3_02_06__0000ec64[1];
        _gl090a__b_19_1._1_1_ = s_gl090a__3_02_06__0000ec64[2];
        _gl090a__b_19_1._2_1_ = s_gl090a__3_02_06__0000ec64[3];
        _gl090a__b_19_1._3_1_ = s_gl090a__3_02_06__0000ec64[4];
        _gl090a__b_19_1._4_1_ = s_gl090a__3_02_06__0000ec64[5];
        _gl090a__b_19_1._5_1_ = s_gl090a__3_02_06__0000ec64[6];
        _gl090a__b_19_1._6_1_ = s_gl090a__3_02_06__0000ec64[7];
        DAT_00011788 = s_gl090a__3_02_06__0000ec64[8];
        DAT_00011788_1._0_1_ = s_gl090a__3_02_06__0000ec64[9];
        DAT_00011788_1._1_1_ = s_gl090a__3_02_06__0000ec64[10];
        DAT_00011788_1._2_1_ = s_gl090a__3_02_06__0000ec64[0xb];
        DAT_00011788_1._3_1_ = s_gl090a__3_02_06__0000ec64[0xc];
        DAT_00011788_1._4_1_ = s_gl090a__3_02_06__0000ec64[0xd];
        DAT_00011788_1._5_1_ = s_gl090a__3_02_06__0000ec64[0xe];
        DAT_00011788_1._6_1_ = s_gl090a__3_02_06__0000ec64[0xf];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xda3a;
        _memcpy(&_gl090a__b_20,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xda56;
        _memcpy(&DAT_00011805,"Smart_Tank_7300                                 ",0x30);
        DAT_00011835 = s_prt_1_0000ed1c[0];
        DAT_00011835_1._0_1_ = s_prt_1_0000ed1c[1];
        DAT_00011835_1._1_1_ = s_prt_1_0000ed1c[2];
        DAT_00011835_1._2_1_ = s_prt_1_0000ed1c[3];
        DAT_00011835_1._3_1_ = s_prt_1_0000ed1c[4];
        DAT_00011835_1._4_1_ = s_prt_1_0000ed1c[5];
        DAT_00011835_1._5_1_ = s_prt_1_0000ed1c[6];
        DAT_00011835_1._6_1_ = s_prt_1_0000ed1c[7];
        DAT_0001183d = s_prt_1_0000ed1c[8];
        DAT_0001183d_1._0_1_ = s_prt_1_0000ed1c[9];
        DAT_0001183d_1._1_1_ = s_prt_1_0000ed1c[10];
        DAT_0001183d_1._2_1_ = s_prt_1_0000ed1c[0xb];
        DAT_0001183d_1._3_1_ = s_prt_1_0000ed1c[0xc];
        DAT_0001183d_1._4_1_ = s_prt_1_0000ed1c[0xd];
        DAT_0001183d_1._5_1_ = s_prt_1_0000ed1c[0xe];
        DAT_0001183d_1._6_1_ = s_prt_1_0000ed1c[0xf];
        DAT_00011845 = s_prt_1_0000ed1c[0x10];
        DAT_00011845_1._0_1_ = s_prt_1_0000ed1c[0x11];
        DAT_00011845_1._1_1_ = s_prt_1_0000ed1c[0x12];
        DAT_00011845_1._2_1_ = s_prt_1_0000ed1c[0x13];
        DAT_00011845_1._3_1_ = s_prt_1_0000ed1c[0x14];
        DAT_00011845_1._4_1_ = s_prt_1_0000ed1c[0x15];
        DAT_00011845_1._5_1_ = s_prt_1_0000ed1c[0x16];
        DAT_00011845_1._6_1_ = s_prt_1_0000ed1c[0x17];
        _gl090a__b_24 = s_prt_1_0000ed1c[0];
        _gl090a__b_24_1._0_1_ = s_prt_1_0000ed1c[1];
        _gl090a__b_24_1._1_1_ = s_prt_1_0000ed1c[2];
        _gl090a__b_24_1._2_1_ = s_prt_1_0000ed1c[3];
        _gl090a__b_24_1._3_1_ = s_prt_1_0000ed1c[4];
        _gl090a__b_24_1._4_1_ = s_prt_1_0000ed1c[5];
        _gl090a__b_24_1._5_1_ = s_prt_1_0000ed1c[6];
        _gl090a__b_24_1._6_1_ = s_prt_1_0000ed1c[7];
        DAT_00011858 = s_prt_1_0000ed1c[8];
        DAT_00011858_1._0_1_ = s_prt_1_0000ed1c[9];
        DAT_00011858_1._1_1_ = s_prt_1_0000ed1c[10];
        DAT_00011858_1._2_1_ = s_prt_1_0000ed1c[0xb];
        DAT_00011858_1._3_1_ = s_prt_1_0000ed1c[0xc];
        DAT_00011858_1._4_1_ = s_prt_1_0000ed1c[0xd];
        DAT_00011858_1._5_1_ = s_prt_1_0000ed1c[0xe];
        DAT_00011858_1._6_1_ = s_prt_1_0000ed1c[0xf];
        DAT_00011860 = s_prt_1_0000ed1c[0x10];
        DAT_00011860_1._0_1_ = s_prt_1_0000ed1c[0x11];
        DAT_00011860_1._1_1_ = s_prt_1_0000ed1c[0x12];
        DAT_00011860_1._2_1_ = s_prt_1_0000ed1c[0x13];
        DAT_00011860_1._3_1_ = s_prt_1_0000ed1c[0x14];
        DAT_00011860_1._4_1_ = s_prt_1_0000ed1c[0x15];
        DAT_00011860_1._5_1_ = s_prt_1_0000ed1c[0x16];
        DAT_00011860_1._6_1_ = s_prt_1_0000ed1c[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 56000;
        _memset(&_gl090a__b_25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdad7;
        _memset(&DAT_00011873,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdaf1;
        _memset(&DAT_00011877,0x30,2);
        DAT_00011879 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdb12;
        _memset(&DAT_0001187a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdb2c;
        _memset(&DAT_00011882,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdb49;
        _memset(&DAT_00011a8f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdb66;
        _memset(&DAT_00011c9c,0x20,0x16);
        DAT_00011cb2 = 0x20;
        DAT_00011cb3 = 0x30;
        DAT_00011cb4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdb98;
        _memset(&DAT_00011cb5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdbb5;
        _memset(&DAT_00011cb8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdbd2;
        _memset(&DAT_00011cbd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdbef;
        _memset(&DAT_00011ebd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdc0c;
        _memset(&DAT_00011ec2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdc29;
        _memset(&DAT_00011f02,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdc46;
        _memset(&DAT_00011fe9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdc63;
        _memset(&DAT_00011feb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdc80;
        _memset(&DAT_00011ff2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdc9d;
        _memset(&DAT_00011ffe,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdcba;
        _memset(&DAT_0001200a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdcd7;
        _memset(&DAT_00012016,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdcf4;
        _memset(&DAT_00012036,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdd11;
        _memset(&DAT_00012076,0x20,5);
        DAT_0001207b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdd35;
        _memset(&DAT_0001207c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdd4b;
        _memset(&_gl090a__b_96,0x30,8);
        DAT_00012098 = 0x30;
        DAT_00012099 = 0x20;
        DAT_0001209a = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdd7a;
        _memset(&DAT_0001209b,0x20,0x1d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdd86;
        _cob_set_packed_zero(&_gl090a__f_109);
        local_1498 = 6;
        local_1490 = &DAT_000120be;
        local_1488 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xddbd;
        _cob_set_packed_zero(&local_1498);
        local_1498 = 6;
        local_1490 = &DAT_000120c4;
        local_1488 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xddf4;
        _cob_set_packed_zero(&local_1498);
        local_1498 = 6;
        local_1490 = &DAT_000120ca;
        local_1488 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xde2b;
        _cob_set_packed_zero(&local_1498);
        local_1498 = 6;
        local_1490 = &DAT_000120d0;
        local_1488 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xde62;
        _cob_set_packed_zero(&local_1498);
        local_1498 = 6;
        local_1490 = &DAT_000120d6;
        local_1488 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xde99;
        _cob_set_packed_zero(&local_1498);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdeb3;
        _memset(&DAT_000120dc,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdec9;
        _memset(&_gl090a__b_119,0x20,0x13);
        _gl090a__b_139 = 0x31;
        DAT_00012131 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdef1;
        _memset(&DAT_00012132,0x30,6);
        _gl090a__b_145 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf0f;
        _memset(&DAT_00012141,0,100);
        DAT_000121a5 = 0;
        DAT_000121a6 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf37;
        _memset(&DAT_000121a7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf51;
        _memset(&DAT_000121a9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf68;
        _memset(&DAT_000121ab,0,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf7f;
        _memset(&DAT_000121b3,0,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf92;
        _cob_move(&_cob_all_zero,&_gl090a__f_157);
        DAT_000121c2 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdfaf;
        _memset(&_gl090a__b_159,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdfc5;
        _memset(&_gl090a__b_160,0x20,0x16);
        _gl090a__b_182 = s_GL013_Hit_Return_to_Quit_0000ed35[0];
        _gl090a__b_182_1._0_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[1];
        _gl090a__b_182_1._1_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[2];
        _gl090a__b_182_1._2_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[3];
        _gl090a__b_182_1._3_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[4];
        _gl090a__b_182_1._4_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[5];
        _gl090a__b_182_1._5_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[6];
        _gl090a__b_182_1._6_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[7];
        DAT_00012208 = s_GL013_Hit_Return_to_Quit_0000ed35[8];
        DAT_00012208_1._0_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[9];
        DAT_00012208_1._1_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[10];
        DAT_00012208_1._2_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[0xb];
        DAT_00012208_1._3_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[0xc];
        DAT_00012208_1._4_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[0xd];
        DAT_00012208_1._5_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[0xe];
        DAT_00012208_1._6_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[0xf];
        DAT_00012210 = s_GL013_Hit_Return_to_Quit_0000ed35[0x10];
        DAT_00012210_1._0_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[0x11];
        DAT_00012210_1._1_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[0x12];
        DAT_00012210_1._2_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[0x13];
        DAT_00012210_1._3_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[0x14];
        DAT_00012210_1._4_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[0x15];
        DAT_00012210_1._5_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[0x16];
        DAT_00012210_1._6_1_ = s_GL013_Hit_Return_to_Quit_0000ed35[0x17];
        DAT_00012218 = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0];
        DAT_00012218_1._0_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[1];
        DAT_00012218_1._1_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[2];
        DAT_00012218_1._2_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[3];
        DAT_00012218_1._3_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[4];
        DAT_00012218_1._4_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[5];
        DAT_00012218_1._5_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[6];
        DAT_00012218_1._6_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[7];
        DAT_00012220 = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[8];
        DAT_00012220_1._0_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[9];
        DAT_00012220_1._1_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[10];
        DAT_00012220_1._2_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0xb];
        DAT_00012220_1._3_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0xc];
        DAT_00012220_1._4_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0xd];
        DAT_00012220_1._5_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0xe];
        DAT_00012220_1._6_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0xf];
        DAT_00012228 = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x10];
        DAT_00012228_1._0_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x11];
        DAT_00012228_1._1_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x12];
        DAT_00012228_1._2_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x13];
        DAT_00012228_1._3_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x14];
        DAT_00012228_1._4_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x15];
        DAT_00012228_1._5_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x16];
        DAT_00012228_1._6_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x17];
        DAT_00012230 = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x18];
        DAT_00012230_1._0_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x19];
        DAT_00012230_1._1_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x1a];
        DAT_00012230_1._2_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x1b];
        DAT_00012230_1._3_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x1c];
        DAT_00012230_1._4_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x1d];
        DAT_00012230_1._5_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x1e];
        DAT_00012230_1._6_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000ed4e[0x1f];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe03d;
        _memset(&_gl090a__b_185,0x20,0x32);
        DAT_00012272 = s_Profit_Centre_Trial_Balance_0000ed6f[0];
        DAT_00012272_1._0_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[1];
        DAT_00012272_1._1_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[2];
        DAT_00012272_1._2_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[3];
        DAT_00012272_1._3_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[4];
        DAT_00012272_1._4_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[5];
        DAT_00012272_1._5_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[6];
        DAT_00012272_1._6_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[7];
        DAT_0001227a = s_Profit_Centre_Trial_Balance_0000ed6f[8];
        DAT_0001227a_1._0_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[9];
        DAT_0001227a_1._1_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[10];
        DAT_0001227a_1._2_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[0xb];
        DAT_0001227a_1._3_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[0xc];
        DAT_0001227a_1._4_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[0xd];
        DAT_0001227a_1._5_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[0xe];
        DAT_0001227a_1._6_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[0xf];
        DAT_00012282 = s_Profit_Centre_Trial_Balance_0000ed6f[0x10];
        DAT_00012282_1._0_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[0x11];
        DAT_00012282_1._1_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[0x12];
        DAT_00012282_1._2_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[0x13];
        DAT_00012282_1._3_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[0x14];
        DAT_00012282_1._4_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[0x15];
        DAT_00012282_1._5_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[0x16];
        DAT_00012282_1._6_1_ = s_Profit_Centre_Trial_Balance_0000ed6f[0x17];
        DAT_0001228a = s_Profit_Centre_Trial_Balance_0000ed6f[0x18];
        DAT_0001228a_1 = s_Profit_Centre_Trial_Balance_0000ed6f[0x19];
        DAT_0001228c = s_Profit_Centre_Trial_Balance_0000ed6f[0x1a];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe09b;
        _memset(&DAT_0001228d,0x20,0x2f);
        DAT_000122bc = s_Page_0000ed8b[0];
        DAT_000122bc_1._0_1_ = s_Page_0000ed8b[1];
        DAT_000122bc_1._1_1_ = s_Page_0000ed8b[2];
        DAT_000122bc_1._2_1_ = s_Page_0000ed8b[3];
        DAT_000122c0 = s_Page_0000ed8b[4];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe0c6;
        _cob_move(&_cob_all_zero,&_gl090a__f_190);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe0dc;
        _memset(&_gl090a__b_191,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe0f6;
        _memset(&DAT_000122f0,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe110;
        _memset(&DAT_00012309,0x20,0x10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe12a;
        _memset(&DAT_00012319,0x20,0x31);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe144;
        _memset(&DAT_0001234a,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe15c;
        _memcpy(&_gl090a__b_197,"Account      <----Detail   Level----><-------Level",0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe178;
        _memcpy(&DAT_00012392,"  4-------><-------Level  3-------><-------Level  2---",0x36);
        DAT_000123c8 = s_____><_______Level_1______>_0000edfb[0];
        DAT_000123c8_1._0_1_ = s_____><_______Level_1______>_0000edfb[1];
        DAT_000123c8_1._1_1_ = s_____><_______Level_1______>_0000edfb[2];
        DAT_000123c8_1._2_1_ = s_____><_______Level_1______>_0000edfb[3];
        DAT_000123c8_1._3_1_ = s_____><_______Level_1______>_0000edfb[4];
        DAT_000123c8_1._4_1_ = s_____><_______Level_1______>_0000edfb[5];
        DAT_000123c8_1._5_1_ = s_____><_______Level_1______>_0000edfb[6];
        DAT_000123c8_1._6_1_ = s_____><_______Level_1______>_0000edfb[7];
        DAT_000123d0 = s_____><_______Level_1______>_0000edfb[8];
        DAT_000123d0_1._0_1_ = s_____><_______Level_1______>_0000edfb[9];
        DAT_000123d0_1._1_1_ = s_____><_______Level_1______>_0000edfb[10];
        DAT_000123d0_1._2_1_ = s_____><_______Level_1______>_0000edfb[0xb];
        DAT_000123d0_1._3_1_ = s_____><_______Level_1______>_0000edfb[0xc];
        DAT_000123d0_1._4_1_ = s_____><_______Level_1______>_0000edfb[0xd];
        DAT_000123d0_1._5_1_ = s_____><_______Level_1______>_0000edfb[0xe];
        DAT_000123d0_1._6_1_ = s_____><_______Level_1______>_0000edfb[0xf];
        DAT_000123d8 = s_____><_______Level_1______>_0000edfb[0x10];
        DAT_000123d8_1._0_1_ = s_____><_______Level_1______>_0000edfb[0x11];
        DAT_000123d8_1._1_1_ = s_____><_______Level_1______>_0000edfb[0x12];
        DAT_000123d8_1._2_1_ = s_____><_______Level_1______>_0000edfb[0x13];
        DAT_000123d8_1._3_1_ = s_____><_______Level_1______>_0000edfb[0x14];
        DAT_000123d8_1._4_1_ = s_____><_______Level_1______>_0000edfb[0x15];
        DAT_000123d8_1._5_1_ = s_____><_______Level_1______>_0000edfb[0x16];
        DAT_000123d8_1._6_1_ = s_____><_______Level_1______>_0000edfb[0x17];
        DAT_000123e0 = s_____><_______Level_1______>_0000edfb[0x18];
        DAT_000123e0_1._0_1_ = s_____><_______Level_1______>_0000edfb[0x19];
        DAT_000123e0_1._1_1_ = s_____><_______Level_1______>_0000edfb[0x1a];
        DAT_000123e0_1._2_1_ = s_____><_______Level_1______>_0000edfb[0x1b];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe1c6;
        _memcpy(&_gl090a__b_201,"               Debit        Credit      Debit       C",0x35);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe1e2;
        _memcpy(&DAT_00012425,"Redit      Debit       Credit      Debit       Credit   ",0x38);
        DAT_0001245d = s_Debit_Credit_0000ee87[0];
        DAT_0001245d_1._0_1_ = s_Debit_Credit_0000ee87[1];
        DAT_0001245d_1._1_1_ = s_Debit_Credit_0000ee87[2];
        DAT_0001245d_1._2_1_ = s_Debit_Credit_0000ee87[3];
        DAT_0001245d_1._3_1_ = s_Debit_Credit_0000ee87[4];
        DAT_0001245d_1._4_1_ = s_Debit_Credit_0000ee87[5];
        DAT_0001245d_1._5_1_ = s_Debit_Credit_0000ee87[6];
        DAT_0001245d_1._6_1_ = s_Debit_Credit_0000ee87[7];
        DAT_00012465 = s_Debit_Credit_0000ee87[8];
        DAT_00012465_1._0_1_ = s_Debit_Credit_0000ee87[9];
        DAT_00012465_1._1_1_ = s_Debit_Credit_0000ee87[10];
        DAT_00012465_1._2_1_ = s_Debit_Credit_0000ee87[0xb];
        DAT_00012465_1._3_1_ = s_Debit_Credit_0000ee87[0xc];
        DAT_00012465_1._4_1_ = s_Debit_Credit_0000ee87[0xd];
        DAT_00012465_1._5_1_ = s_Debit_Credit_0000ee87[0xe];
        DAT_00012465_1._6_1_ = s_Debit_Credit_0000ee87[0xf];
        DAT_0001246d = s_Debit_Credit_0000ee87[0x10];
        DAT_0001246d_1._0_1_ = s_Debit_Credit_0000ee87[0x11];
        DAT_0001246d_1._1_1_ = s_Debit_Credit_0000ee87[0x12];
        DAT_0001246d_1._2_1_ = s_Debit_Credit_0000ee87[0x13];
        DAT_00012471 = s_Debit_Credit_0000ee87[0x14];
        DAT_00012471_1 = s_Debit_Credit_0000ee87[0x15];
        DAT_00012473 = s_Debit_Credit_0000ee87[0x16];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe23a;
        _memset(&_gl090a__b_205,0x20,0xc);
        local_1498 = 0xc;
        local_1490 = &DAT_0001248c;
        local_1488 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe278;
        _cob_move(&_cob_all_zero,&local_1498);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe2ad;
        ___memcpy_chk(&DAT_00012498,&DAT_0001248c,0xc,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe2d0;
        ___memcpy_chk(&DAT_000124a4,&DAT_0001248c,0x18,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe2f3;
        ___memcpy_chk(&DAT_000124bc,&DAT_0001248c,0x30,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe316;
        ___memcpy_chk(&DAT_000124ec,&DAT_0001248c,0x18,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe32c;
        _memset(&_gl090a__b_208,0x20,0x6c);
        DAT_0001257c = s_______________________0000ee9f[0];
        DAT_0001257c_1._0_1_ = s_______________________0000ee9f[1];
        DAT_0001257c_1._1_1_ = s_______________________0000ee9f[2];
        DAT_0001257c_1._2_1_ = s_______________________0000ee9f[3];
        DAT_0001257c_1._3_1_ = s_______________________0000ee9f[4];
        DAT_0001257c_1._4_1_ = s_______________________0000ee9f[5];
        DAT_0001257c_1._5_1_ = s_______________________0000ee9f[6];
        DAT_0001257c_1._6_1_ = s_______________________0000ee9f[7];
        DAT_00012584 = s_______________________0000ee9f[8];
        DAT_00012584_1._0_1_ = s_______________________0000ee9f[9];
        DAT_00012584_1._1_1_ = s_______________________0000ee9f[10];
        DAT_00012584_1._2_1_ = s_______________________0000ee9f[0xb];
        DAT_00012584_1._3_1_ = s_______________________0000ee9f[0xc];
        DAT_00012584_1._4_1_ = s_______________________0000ee9f[0xd];
        DAT_00012584_1._5_1_ = s_______________________0000ee9f[0xe];
        DAT_00012584_1._6_1_ = s_______________________0000ee9f[0xf];
        DAT_0001258c = s_______________________0000ee9f[0x10];
        DAT_0001258c_1._0_1_ = s_______________________0000ee9f[0x11];
        DAT_0001258c_1._1_1_ = s_______________________0000ee9f[0x12];
        DAT_0001258c_1._2_1_ = s_______________________0000ee9f[0x13];
        DAT_00012590 = s_______________________0000ee9f[0x14];
        DAT_00012590_1 = s_______________________0000ee9f[0x15];
        DAT_00012592 = s_______________________0000ee9f[0x16];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe384;
        _memset(&_gl090a__b_211,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe3a0;
        _memcpy(&DAT_000125b4,
                "t o t a l                                                                               "
                ,0x58);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe3b3;
        _cob_move(&_cob_all_zero,&_gl090a__f_214);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe3c6;
        _cob_move(&_cob_all_zero,&_gl090a__f_215);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe3dc;
        _memset(&_gl090a__b_528,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe3f0;
        _cob_file_malloc(&_gl090a__h_PRINT_FILE,0,0);
        *_gl090a__h_PRINT_FILE = "print-file";
        _gl090a__h_PRINT_FILE[1] = &_gl090a__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe429;
        _memset(&_gl090a__h_PRINT_FILE_status,0x30,2);
        _gl090a__h_PRINT_FILE[2] = &_c_12;
        _gl090a__h_PRINT_FILE[3] = &_gl090a__f_18;
        _gl090a__h_PRINT_FILE[4] = 0;
        _gl090a__h_PRINT_FILE[10] = 0;
        _gl090a__h_PRINT_FILE[0xb] = 0x84;
        _gl090a__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_gl090a__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_gl090a__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_gl090a__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_gl090a__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_gl090a__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_gl090a__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_gl090a__h_PRINT_FILE + 0xf) = 0;
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe4f0;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe503;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _gl090a__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x90f;
      _cob_decimal_alloc(2,&local_1478,&local_1480);
      *(int *)(_gl090a__module + 0x60) = *(int *)(_gl090a__module + 0x60) + 1;
      __gl090a__last_b_216 = local_1450;
      __gl090a__last_b_224 = local_1458;
      __gl090a__last_b_527 = local_1460;
      __gl090a__last_b_482 = local_1468;
      local_1010 = 0x3d;
      local_1018 = 0x98d;
      _DAT_0001207e = 0x3130;
      DAT_00012080 = 0x31;
      local_1000 = 0x16;
      local_1008 = &LAB_00008d6e;
      local_14b8 = &local_1008;
      do {
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_96;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas005 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x6cd6;
          _gl090a__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6d09;
        __gl090a__b_2 =
             (*_gl090a__call_acas005)
                       (local_1458,&_gl090a__b_96,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x16) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_123;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas006 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x6e36;
          _gl090a__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6e6d;
        __gl090a__b_2 =
             (*_gl090a__call_acas006)(local_1458,0x12113,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x17) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_124;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas007 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x6f9a;
          _gl090a__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6fd1;
        __gl090a__b_2 =
             (*_gl090a__call_acas007)(local_1458,0x12114,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x18) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_125;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas008 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x70fe;
          _gl090a__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7135;
        __gl090a__b_2 =
             (*_gl090a__call_acas008)(local_1458,0x12115,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x19) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_126;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas010 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x7262;
          _gl090a__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7299;
        __gl090a__b_2 =
             (*_gl090a__call_acas010)(local_1458,0x12116,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x1a) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_127;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas011 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x73bf;
          _gl090a__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x73f6;
        __gl090a__b_2 =
             (*_gl090a__call_acas011)(local_1458,0x12117,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x1b) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_128;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas012 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x7523;
          _gl090a__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x755a;
        __gl090a__b_2 =
             (*_gl090a__call_acas012)(local_1458,0x12118,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x1c) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_129;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas013 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x7687;
          _gl090a__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x76be;
        __gl090a__b_2 =
             (*_gl090a__call_acas013)(local_1458,0x12119,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x1d) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_130;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas014 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x77eb;
          _gl090a__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7822;
        __gl090a__b_2 =
             (*_gl090a__call_acas014)(local_1458,0x1211a,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x1e) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_131;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas015 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x794f;
          _gl090a__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7986;
        __gl090a__b_2 =
             (*_gl090a__call_acas015)(local_1458,0x1211b,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x1f) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_135;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas016 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x7ab3;
          _gl090a__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7aea;
        __gl090a__b_2 =
             (*_gl090a__call_acas016)(local_1458,0x1211f,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x20) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_132;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas017 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x7c17;
          _gl090a__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7c4e;
        __gl090a__b_2 =
             (*_gl090a__call_acas017)(local_1458,0x1211c,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x21) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_136;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas019 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x7d7b;
          _gl090a__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7db2;
        __gl090a__b_2 =
             (*_gl090a__call_acas019)(local_1458,0x12120,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x22) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_133;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas022 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x7edf;
          _gl090a__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x7f16;
        __gl090a__b_2 =
             (*_gl090a__call_acas022)(local_1458,0x1211d,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x23) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_132;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas023 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x8043;
          _gl090a__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x807a;
        __gl090a__b_2 =
             (*_gl090a__call_acas023)(local_1458,0x1211c,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x24) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_137;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas026 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x81a7;
          _gl090a__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x81de;
        __gl090a__b_2 =
             (*_gl090a__call_acas026)(local_1458,0x12121,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x25) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_138;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas029 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x830b;
          _gl090a__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8342;
        __gl090a__b_2 =
             (*_gl090a__call_acas029)(local_1458,0x12122,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x26) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_137;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas030 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x846f;
          _gl090a__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x84a6;
        __gl090a__b_2 =
             (*_gl090a__call_acas030)(local_1458,0x12121,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x27) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_134;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas032 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x85d3;
          _gl090a__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x860a;
        __gl090a__b_2 =
             (*_gl090a__call_acas032)(local_1458,0x1211e,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 1) == 0x28) {
          local_1588 = (code *)*local_14b8;
          goto LAB_0000e6fe;
        }
        _DAT_0001207e = 0x3130;
        DAT_00012080 = 0x32;
        ppuVar4 = local_14b8 + 2;
        *(undefined4 *)(local_14b8 + 3) = 0x14;
        *ppuVar4 = &LAB_00008679;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_28 = &_gl090a__f_482;
        local_20 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 4;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas000 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x6a19;
          _gl090a__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6a45;
        __gl090a__b_2 =
             (*_gl090a__call_acas000)(local_1458,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        if (*(int *)(local_14b8 + 3) == 0x14) {
          local_1588 = (code *)*ppuVar4;
          goto LAB_0000e6fe;
        }
        DAT_00011cb3 = 0x31;
        _DAT_00011550 = local_1458;
        local_38 = &_gl090a__f_224;
        local_30 = &_gl090a__f_135;
        local_28 = &_gl090a__f_25;
        _DAT_00011568 = local_1468;
        local_20 = &_gl090a__f_482;
        local_18 = &_gl090a__f_139;
        *(undefined4 *)(local_1470 + 0x7c) = 5;
        *(undefined4 *)(local_1470 + 0xac) = 0;
        if ((*(uint *)(local_1470 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1470 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090a__call_acas004 != (code *)0x0) {
          bVar6 = *(int *)(local_1470 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x6b72;
          _gl090a__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6ba9;
        __gl090a__b_2 =
             (*_gl090a__call_acas004)(local_1458,0x1211f,&_gl090a__b_25,local_1468,&_gl090a__b_139);
        ppuVar1 = local_14b8 + 3;
        local_14b8 = ppuVar4;
      } while (*(int *)ppuVar1 != 0x15);
      local_1588 = (code *)*ppuVar4;
LAB_0000e6fe:
                    /* WARNING: Could not recover jumptable at 0x0000e705. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*local_1588)();
      return uVar5;
    }
    local_1444 = 0xffffffff;
  }
LAB_0000e6d0:
  if (*(long *)PTR____stack_chk_guard_00010000 == local_10) {
    return (ulong)local_1444;
  }
LAB_0000e707:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_0000e70c;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl090a_module_init
// Address:  0000e710
// ========================================

void _gl090a_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl090a";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:09";
  *(char **)(param_1 + 0x20) = "gl090a.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db09;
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
// Address:  0000e87f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e87f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00011000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000e885
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e885. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00011008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000e88b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e88b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00011010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000e891
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e891. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00011018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000e897
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e897. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00011020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000e89d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e89d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00011028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000e8a3
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00011030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000e8a9
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00011038)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000e8af
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00011040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000e8b5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00011048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000e8bb
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00011050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000e8c1
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00011058)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000e8c7
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00011060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000e8cd
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00011068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000e8d3
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00011070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000e8d9
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00011078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000e8df
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00011080)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000e8e5
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_00011088)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000e8eb
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_00011090)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000e8f1
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00011098)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000e8f7
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000110a0)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000e8fd
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e8fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000110a8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000e903
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e903. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000110b0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000e909
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e909. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000110b8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000e90f
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e90f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000110c0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000e915
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e915. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000110c8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000e91b
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e91b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000110d0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000e921
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e921. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000110d8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000e927
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e927. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000110e0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000e92d
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e92d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000110e8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000e933
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e933. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000110f0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000e939
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e939. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000110f8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000e93f
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e93f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00011100)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000e945
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e945. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00011108)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000e94b
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e94b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00011110)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000e951
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e951. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00011118)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000e957
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e957. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_00011120)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000e95d
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e95d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00011128)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  0000e963
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e963. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_00011130)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000e969
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e969. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00011138)();
  return pvVar1;
}



// Summary: 44 functions decompiled, 0 failed
