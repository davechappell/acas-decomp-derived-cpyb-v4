// Ghidra decompiled output for: pl095.dylib
// Decompiled at: Mon Apr 06 11:59:37 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl095.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl095
// Address:  00000710
// ========================================

void _pl095(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl095_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl095_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl095_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,long param_5)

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
  code **local_10b8;
  undefined8 local_10b0;
  undefined *local_10a8;
  undefined *local_10a0;
  undefined8 local_1098;
  undefined8 local_1090;
  long local_1088;
  long local_1080;
  undefined8 *local_1078;
  long local_1070;
  undefined8 local_1068;
  int local_105c;
  uint local_1058;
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
  local_105c = param_1;
  auVar9 = ____chkstk_darwin();
  local_1070 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000c008;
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
        if (_pl095__initialized == 0) {
          local_1058 = 0;
          goto LAB_0000b14b;
        }
        if ((_pl095__module != 0) && (*(int *)(_pl095__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000c008 != local_10) goto LAB_0000b182;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xaf93;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl095__h_OPEN_ITEM_FILE_S + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xafba;
          _cob_close(_pl095__h_OPEN_ITEM_FILE_S,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xafca;
        _cob_file_free(&_pl095__h_OPEN_ITEM_FILE_S,0);
        if (*(char *)((long)_pl095__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xaff1;
          _cob_close(_pl095__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb001;
        _cob_file_free(&_pl095__h_PRINT_FILE,0);
        _pl095__call_acas032 = (code *)0x0;
        _pl095__call_acas030 = (code *)0x0;
        _pl095__call_acas029 = (code *)0x0;
        _pl095__call_acas026 = (code *)0x0;
        _pl095__call_acas023 = (code *)0x0;
        _pl095__call_acas022 = (code *)0x0;
        _pl095__call_acas019 = (code *)0x0;
        _pl095__call_acas017 = (code *)0x0;
        _pl095__call_acas016 = (code *)0x0;
        _pl095__call_acas015 = (code *)0x0;
        _pl095__call_acas014 = (code *)0x0;
        _pl095__call_acas013 = (code *)0x0;
        _pl095__call_acas012 = (code *)0x0;
        _pl095__call_acas011 = (code *)0x0;
        _pl095__call_acas010 = (code *)0x0;
        _pl095__call_acas008 = (code *)0x0;
        _pl095__call_acas007 = (code *)0x0;
        _pl095__call_acas006 = (code *)0x0;
        _pl095__call_acas005 = (code *)0x0;
        _pl095__call_acas004 = (code *)0x0;
        _pl095__call_acas000 = (code *)0x0;
        _pl095__call_maps04 = (code *)0x0;
        _pl095__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb109;
        _cob_module_free(&_pl095__module);
        _pl095__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb11f;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb136;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_1058 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_pl095__module,&local_1088,0,local_105c,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl095__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000a11a;
      if (_pl095__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa147;
        _pl095_module_init(_pl095__module);
        *(undefined8 *)(_pl095__module + 0x38) = 0;
        *(undefined8 *)(_pl095__module + 0x40) = 0;
        *(undefined8 *)(_pl095__module + 0x48) = 0;
        *(undefined8 *)(_pl095__module + 0x98) = 0;
        *(undefined8 *)(_pl095__module + 0xa0) = 0;
        *(undefined8 *)(_pl095__module + 0xa8) = 0;
        *(undefined8 *)(_pl095__module + 0xb0) = 0;
        *(undefined8 *)(_pl095__module + 0xc0) = 0;
        *(undefined8 *)(_pl095__module + 0xb8) = 0;
        *(undefined8 *)(_pl095__module + 200) = 0;
        *(undefined8 *)(_pl095__module + 0xd0) = 0;
        *(undefined8 *)(_pl095__module + 0xd8) = 0;
        *(undefined8 *)(_pl095__module + 0xe0) = 0;
        *(undefined8 *)(_pl095__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa246;
        _cob_set_cancel(_pl095__module);
        _pl095__b_2 = 0;
        _pl095__b_21 = s_PL095__3_02_05__0000b6e6[0];
        _pl095__b_21_1._0_1_ = s_PL095__3_02_05__0000b6e6[1];
        _pl095__b_21_1._1_1_ = s_PL095__3_02_05__0000b6e6[2];
        _pl095__b_21_1._2_1_ = s_PL095__3_02_05__0000b6e6[3];
        _pl095__b_21_1._3_1_ = s_PL095__3_02_05__0000b6e6[4];
        _pl095__b_21_1._4_1_ = s_PL095__3_02_05__0000b6e6[5];
        _pl095__b_21_1._5_1_ = s_PL095__3_02_05__0000b6e6[6];
        _pl095__b_21_1._6_1_ = s_PL095__3_02_05__0000b6e6[7];
        DAT_0000da68 = s_PL095__3_02_05__0000b6e6[8];
        DAT_0000da68_1._0_1_ = s_PL095__3_02_05__0000b6e6[9];
        DAT_0000da68_1._1_1_ = s_PL095__3_02_05__0000b6e6[10];
        DAT_0000da68_1._2_1_ = s_PL095__3_02_05__0000b6e6[0xb];
        DAT_0000da6c = s_PL095__3_02_05__0000b6e6[0xc];
        DAT_0000da6c_1 = s_PL095__3_02_05__0000b6e6[0xd];
        DAT_0000da6e = s_PL095__3_02_05__0000b6e6[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa29c;
        _memcpy(&_pl095__b_22,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2b8;
        _memcpy(&DAT_0000dae5,"Smart_Tank_7300                                 ",0x30);
        DAT_0000db15 = s_prt_1_0000b79d[0];
        DAT_0000db15_1._0_1_ = s_prt_1_0000b79d[1];
        DAT_0000db15_1._1_1_ = s_prt_1_0000b79d[2];
        DAT_0000db15_1._2_1_ = s_prt_1_0000b79d[3];
        DAT_0000db15_1._3_1_ = s_prt_1_0000b79d[4];
        DAT_0000db15_1._4_1_ = s_prt_1_0000b79d[5];
        DAT_0000db15_1._5_1_ = s_prt_1_0000b79d[6];
        DAT_0000db15_1._6_1_ = s_prt_1_0000b79d[7];
        DAT_0000db1d = s_prt_1_0000b79d[8];
        DAT_0000db1d_1._0_1_ = s_prt_1_0000b79d[9];
        DAT_0000db1d_1._1_1_ = s_prt_1_0000b79d[10];
        DAT_0000db1d_1._2_1_ = s_prt_1_0000b79d[0xb];
        DAT_0000db1d_1._3_1_ = s_prt_1_0000b79d[0xc];
        DAT_0000db1d_1._4_1_ = s_prt_1_0000b79d[0xd];
        DAT_0000db1d_1._5_1_ = s_prt_1_0000b79d[0xe];
        DAT_0000db1d_1._6_1_ = s_prt_1_0000b79d[0xf];
        DAT_0000db25 = s_prt_1_0000b79d[0x10];
        DAT_0000db25_1._0_1_ = s_prt_1_0000b79d[0x11];
        DAT_0000db25_1._1_1_ = s_prt_1_0000b79d[0x12];
        DAT_0000db25_1._2_1_ = s_prt_1_0000b79d[0x13];
        DAT_0000db25_1._3_1_ = s_prt_1_0000b79d[0x14];
        DAT_0000db25_1._4_1_ = s_prt_1_0000b79d[0x15];
        DAT_0000db25_1._5_1_ = s_prt_1_0000b79d[0x16];
        DAT_0000db25_1._6_1_ = s_prt_1_0000b79d[0x17];
        _pl095__b_26 = s_prt_1_0000b79d[0];
        _pl095__b_26_1._0_1_ = s_prt_1_0000b79d[1];
        _pl095__b_26_1._1_1_ = s_prt_1_0000b79d[2];
        _pl095__b_26_1._2_1_ = s_prt_1_0000b79d[3];
        _pl095__b_26_1._3_1_ = s_prt_1_0000b79d[4];
        _pl095__b_26_1._4_1_ = s_prt_1_0000b79d[5];
        _pl095__b_26_1._5_1_ = s_prt_1_0000b79d[6];
        _pl095__b_26_1._6_1_ = s_prt_1_0000b79d[7];
        DAT_0000db38 = s_prt_1_0000b79d[8];
        DAT_0000db38_1._0_1_ = s_prt_1_0000b79d[9];
        DAT_0000db38_1._1_1_ = s_prt_1_0000b79d[10];
        DAT_0000db38_1._2_1_ = s_prt_1_0000b79d[0xb];
        DAT_0000db38_1._3_1_ = s_prt_1_0000b79d[0xc];
        DAT_0000db38_1._4_1_ = s_prt_1_0000b79d[0xd];
        DAT_0000db38_1._5_1_ = s_prt_1_0000b79d[0xe];
        DAT_0000db38_1._6_1_ = s_prt_1_0000b79d[0xf];
        DAT_0000db40 = s_prt_1_0000b79d[0x10];
        DAT_0000db40_1._0_1_ = s_prt_1_0000b79d[0x11];
        DAT_0000db40_1._1_1_ = s_prt_1_0000b79d[0x12];
        DAT_0000db40_1._2_1_ = s_prt_1_0000b79d[0x13];
        DAT_0000db40_1._3_1_ = s_prt_1_0000b79d[0x14];
        DAT_0000db40_1._4_1_ = s_prt_1_0000b79d[0x15];
        DAT_0000db40_1._5_1_ = s_prt_1_0000b79d[0x16];
        DAT_0000db40_1._6_1_ = s_prt_1_0000b79d[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa322;
        _memset(&_pl095__b_27,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa339;
        _memset(&DAT_0000db5a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa34f;
        _memset(&_pl095__b_52,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa366;
        _memset(&DAT_0000db63,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa380;
        _memset(&DAT_0000db67,0x30,2);
        DAT_0000db69 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3a1;
        _memset(&DAT_0000db6a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3bb;
        _memset(&DAT_0000db72,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3d8;
        _memset(&DAT_0000dd7f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3f5;
        _memset(&DAT_0000df8c,0x20,0x16);
        DAT_0000dfa2 = 0x20;
        DAT_0000dfa3 = 0x30;
        DAT_0000dfa4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa427;
        _memset(&DAT_0000dfa5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa444;
        _memset(&DAT_0000dfa8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa461;
        _memset(&DAT_0000dfad,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa47e;
        _memset(&DAT_0000e1ad,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa49b;
        _memset(&DAT_0000e1b2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4b8;
        _memset(&DAT_0000e1f2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4d5;
        _memset(&DAT_0000e2d9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4f2;
        _memset(&DAT_0000e2db,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa50f;
        _memset(&DAT_0000e2e2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa52c;
        _memset(&DAT_0000e2ee,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa549;
        _memset(&DAT_0000e2fa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa566;
        _memset(&DAT_0000e306,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa583;
        _memset(&DAT_0000e326,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa5a0;
        _memset(&DAT_0000e366,0x20,5);
        DAT_0000e36b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa5c4;
        _memset(&DAT_0000e36c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa5d0;
        _cob_set_packed_zero(&_pl095__f_124);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa5ea;
        _memset(&DAT_0000e385,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa5f6;
        _cob_set_packed_zero(&_pl095__f_126);
        DAT_0000e391 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa613;
        _memset(&_pl095__b_128,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa62d;
        _memset(&DAT_0000e3a7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa647;
        _memset(&DAT_0000e3a9,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa661;
        _memset(&DAT_0000e463,0,0x2f);
        local_10b0 = 6;
        local_10a8 = &DAT_0000e492;
        local_10a0 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa69a;
        _cob_set_packed_zero(&local_10b0);
        local_10b0 = 6;
        local_10a8 = &DAT_0000e498;
        local_10a0 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa6d3;
        _cob_set_packed_zero(&local_10b0);
        local_10b0 = 6;
        local_10a8 = &DAT_0000e49e;
        local_10a0 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa70c;
        _cob_set_packed_zero(&local_10b0);
        local_10b0 = 6;
        local_10a8 = &DAT_0000e4a4;
        local_10a0 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa745;
        _cob_set_packed_zero(&local_10b0);
        local_10b0 = 6;
        local_10a8 = &DAT_0000e4aa;
        local_10a0 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa77e;
        _cob_set_packed_zero(&local_10b0);
        local_10b0 = 6;
        local_10a8 = &DAT_0000e4b0;
        local_10a0 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa7b7;
        _cob_set_packed_zero(&local_10b0);
        local_10b0 = 6;
        local_10a8 = &DAT_0000e4b6;
        local_10a0 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa7f0;
        _cob_set_packed_zero(&local_10b0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa80d;
        _memset(&DAT_0000e4bc,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa82a;
        _memset(&DAT_0000e4c0,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa840;
        _memset(&_pl095__b_167,0x20,0x71);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa856;
        _memset(&_pl095__b_212,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa86c;
        _memset(&_pl095__b_231,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa882;
        _memset(&_pl095__b_232,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa898;
        _memset(&_pl095__b_254,0x20,0x30);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8b4;
        _memcpy(&DAT_0000e5d0,
                "Payment and Journal Proof Report                                            ",0x4c)
        ;
        DAT_0000e61c = s_Page_0000b803[0];
        DAT_0000e61c_1._0_1_ = s_Page_0000b803[1];
        DAT_0000e61c_1._1_1_ = s_Page_0000b803[2];
        DAT_0000e61c_1._2_1_ = s_Page_0000b803[3];
        DAT_0000e620 = s_Page_0000b803[4];
        DAT_0000e620_1 = s_Page_0000b803[5];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8e1;
        _cob_move(&_cob_all_zero,&_pl095__f_259);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8fe;
        _memset(&DAT_0000e624,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa91b;
        _memset(&DAT_0000e638,0x20,0x3c);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa938;
        _memset(&DAT_0000e674,0x20,0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa955;
        _memset(&DAT_0000e69e,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa974;
        _memcpy(&DAT_0000e6a8,"  Batch  TP Pay Date <-------------Supplier------------->    ",0x3d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa993;
        _memcpy(&DAT_0000e6e5,
                "  Value    Approp.  Ded\'N    <--------Payment Appropriation--------->  ",0x47);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9b0;
        _memset(&DAT_0000e72c,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9cf;
        _memcpy(&DAT_0000e742,
                "A/C               Name                                                ",0x46);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9ee;
        _memcpy(&DAT_0000e788,"Folio     Date      Approp.     Balance ",0x28);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa01;
        _cob_move(&_cob_all_zero,&_pl095__f_273);
        DAT_0000e7b5 = 0x2f;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa1b;
        _cob_move(&_cob_all_zero,&_pl095__f_275);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa38;
        _memset(&DAT_0000e7ba,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa4b;
        _cob_move(&_cob_all_zero,&_pl095__f_280);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa5e;
        _cob_move(&_cob_all_zero,&_pl095__f_281);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa71;
        _cob_move(&_cob_all_zero,&_pl095__f_282);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa84;
        _cob_move(&_cob_all_zero,&_pl095__f_283);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaaa1;
        _memset(&DAT_0000e814,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaab4;
        _cob_move(&_cob_all_zero,&_pl095__f_285);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaac7;
        _cob_move(&_cob_all_zero,&_pl095__f_286);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaae4;
        _memset(&DAT_0000e834,0x20,0x1e);
        DAT_0000e852 = s_Payment_0000b900[0];
        DAT_0000e852_1._0_1_ = s_Payment_0000b900[1];
        DAT_0000e852_1._1_1_ = s_Payment_0000b900[2];
        DAT_0000e852_1._2_1_ = s_Payment_0000b900[3];
        DAT_0000e856 = s_Payment_0000b900[4];
        DAT_0000e856_1 = s_Payment_0000b900[5];
        DAT_0000e858 = s_Payment_0000b900[6];
        DAT_0000e859 = s_Totals_0000b908[0];
        DAT_0000e859_1._0_1_ = s_Totals_0000b908[1];
        DAT_0000e859_1._1_1_ = s_Totals_0000b908[2];
        DAT_0000e859_1._2_1_ = s_Totals_0000b908[3];
        DAT_0000e85d = s_Totals_0000b908[4];
        DAT_0000e85d_1 = s_Totals_0000b908[5];
        DAT_0000e85f = s_Totals_0000b908[6];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab4d;
        _memset(&DAT_0000e860,0x20,0x1e);
        DAT_0000e87e = s________________0000b910[0];
        DAT_0000e87e_1._0_1_ = s________________0000b910[1];
        DAT_0000e87e_1._1_1_ = s________________0000b910[2];
        DAT_0000e87e_1._2_1_ = s________________0000b910[3];
        DAT_0000e87e_1._3_1_ = s________________0000b910[4];
        DAT_0000e87e_1._4_1_ = s________________0000b910[5];
        DAT_0000e87e_1._5_1_ = s________________0000b910[6];
        DAT_0000e87e_1._6_1_ = s________________0000b910[7];
        DAT_0000e886 = s________________0000b910[8];
        DAT_0000e886_1._0_1_ = s________________0000b910[9];
        DAT_0000e886_1._1_1_ = s________________0000b910[10];
        DAT_0000e886_1._2_1_ = s________________0000b910[0xb];
        DAT_0000e88a = s________________0000b910[0xc];
        DAT_0000e88a_1 = s________________0000b910[0xd];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab92;
        _memset(&DAT_0000e88c,0x20,0x17);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabaf;
        _memset(&DAT_0000e8a3,0x20,0x11);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabc2;
        _cob_move(&_cob_all_zero,&_pl095__f_297);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabce;
        _cob_set_packed_zero(&_pl095__f_299);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabda;
        _cob_set_packed_zero(&_pl095__f_300);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabe6;
        _cob_set_packed_zero(&_pl095__f_301);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabf2;
        _cob_set_packed_zero(&_pl095__f_302);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabfe;
        _cob_set_packed_zero(&_pl095__f_303);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac0a;
        _cob_set_packed_zero(&_pl095__f_304);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac24;
        _memset(&DAT_0000e8de,0x30,2);
        DAT_0000e8e0 = 0x20;
        DAT_0000e8e1 = s_Payments_0000b91f[0];
        DAT_0000e8e1_1._0_1_ = s_Payments_0000b91f[1];
        DAT_0000e8e1_1._1_1_ = s_Payments_0000b91f[2];
        DAT_0000e8e1_1._2_1_ = s_Payments_0000b91f[3];
        DAT_0000e8e1_1._3_1_ = s_Payments_0000b91f[4];
        DAT_0000e8e1_1._4_1_ = s_Payments_0000b91f[5];
        DAT_0000e8e1_1._5_1_ = s_Payments_0000b91f[6];
        DAT_0000e8e1_1._6_1_ = s_Payments_0000b91f[7];
        DAT_0000e8e9 = s_Payments_0000b91f[8];
        DAT_0000e8e9_1._0_1_ = s_Payments_0000b91f[9];
        DAT_0000e8e9_1._1_1_ = s_Payments_0000b91f[10];
        DAT_0000e8e9_1._2_1_ = s_Payments_0000b91f[0xb];
        DAT_0000e8e9_1._3_1_ = s_Payments_0000b91f[0xc];
        DAT_0000e8e9_1._4_1_ = s_Payments_0000b91f[0xd];
        DAT_0000e8e9_1._5_1_ = s_Payments_0000b91f[0xe];
        DAT_0000e8e9_1._6_1_ = s_Payments_0000b91f[0xf];
        DAT_0000e8f1 = s_Appropriations_0000b930[0];
        DAT_0000e8f1_1._0_1_ = s_Appropriations_0000b930[1];
        DAT_0000e8f1_1._1_1_ = s_Appropriations_0000b930[2];
        DAT_0000e8f1_1._2_1_ = s_Appropriations_0000b930[3];
        DAT_0000e8f1_1._3_1_ = s_Appropriations_0000b930[4];
        DAT_0000e8f1_1._4_1_ = s_Appropriations_0000b930[5];
        DAT_0000e8f1_1._5_1_ = s_Appropriations_0000b930[6];
        DAT_0000e8f1_1._6_1_ = s_Appropriations_0000b930[7];
        DAT_0000e8f9 = s_Appropriations_0000b930[8];
        DAT_0000e8f9_1._0_1_ = s_Appropriations_0000b930[9];
        DAT_0000e8f9_1._1_1_ = s_Appropriations_0000b930[10];
        DAT_0000e8f9_1._2_1_ = s_Appropriations_0000b930[0xb];
        DAT_0000e8f9_1._3_1_ = s_Appropriations_0000b930[0xc];
        DAT_0000e8f9_1._4_1_ = s_Appropriations_0000b930[0xd];
        DAT_0000e8f9_1._5_1_ = s_Appropriations_0000b930[0xe];
        DAT_0000e8f9_1._6_1_ = s_Appropriations_0000b930[0xf];
        DAT_0000e901 = s_Unapplied_Cash_0000b941[0];
        DAT_0000e901_1._0_1_ = s_Unapplied_Cash_0000b941[1];
        DAT_0000e901_1._1_1_ = s_Unapplied_Cash_0000b941[2];
        DAT_0000e901_1._2_1_ = s_Unapplied_Cash_0000b941[3];
        DAT_0000e901_1._3_1_ = s_Unapplied_Cash_0000b941[4];
        DAT_0000e901_1._4_1_ = s_Unapplied_Cash_0000b941[5];
        DAT_0000e901_1._5_1_ = s_Unapplied_Cash_0000b941[6];
        DAT_0000e901_1._6_1_ = s_Unapplied_Cash_0000b941[7];
        DAT_0000e909 = s_Unapplied_Cash_0000b941[8];
        DAT_0000e909_1._0_1_ = s_Unapplied_Cash_0000b941[9];
        DAT_0000e909_1._1_1_ = s_Unapplied_Cash_0000b941[10];
        DAT_0000e909_1._2_1_ = s_Unapplied_Cash_0000b941[0xb];
        DAT_0000e909_1._3_1_ = s_Unapplied_Cash_0000b941[0xc];
        DAT_0000e909_1._4_1_ = s_Unapplied_Cash_0000b941[0xd];
        DAT_0000e909_1._5_1_ = s_Unapplied_Cash_0000b941[0xe];
        DAT_0000e909_1._6_1_ = s_Unapplied_Cash_0000b941[0xf];
        DAT_0000e911 = s_Deductions_Taken_0000b952[0];
        DAT_0000e911_1._0_1_ = s_Deductions_Taken_0000b952[1];
        DAT_0000e911_1._1_1_ = s_Deductions_Taken_0000b952[2];
        DAT_0000e911_1._2_1_ = s_Deductions_Taken_0000b952[3];
        DAT_0000e911_1._3_1_ = s_Deductions_Taken_0000b952[4];
        DAT_0000e911_1._4_1_ = s_Deductions_Taken_0000b952[5];
        DAT_0000e911_1._5_1_ = s_Deductions_Taken_0000b952[6];
        DAT_0000e911_1._6_1_ = s_Deductions_Taken_0000b952[7];
        DAT_0000e919 = s_Deductions_Taken_0000b952[8];
        DAT_0000e919_1._0_1_ = s_Deductions_Taken_0000b952[9];
        DAT_0000e919_1._1_1_ = s_Deductions_Taken_0000b952[10];
        DAT_0000e919_1._2_1_ = s_Deductions_Taken_0000b952[0xb];
        DAT_0000e919_1._3_1_ = s_Deductions_Taken_0000b952[0xc];
        DAT_0000e919_1._4_1_ = s_Deductions_Taken_0000b952[0xd];
        DAT_0000e919_1._5_1_ = s_Deductions_Taken_0000b952[0xe];
        DAT_0000e919_1._6_1_ = s_Deductions_Taken_0000b952[0xf];
        _pl095__b_311 = 0x31;
        DAT_0000e931 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacc3;
        _memset(&DAT_0000e932,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacd7;
        _cob_file_malloc(&_pl095__h_OPEN_ITEM_FILE_S,0,0);
        *_pl095__h_OPEN_ITEM_FILE_S = "open-item-file-s";
        _pl095__h_OPEN_ITEM_FILE_S[1] = &_pl095__h_OPEN_ITEM_FILE_S_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad10;
        _memset(&_pl095__h_OPEN_ITEM_FILE_S_status,0x30,2);
        _DAT_0000d7e0 = local_1080 + 0x381c;
        _pl095__h_OPEN_ITEM_FILE_S[2] = &_pl095__f_612;
        _pl095__h_OPEN_ITEM_FILE_S[3] = &_pl095__f_18;
        _pl095__h_OPEN_ITEM_FILE_S[4] = 0;
        _pl095__h_OPEN_ITEM_FILE_S[10] = 0x71;
        _pl095__h_OPEN_ITEM_FILE_S[0xb] = 0x71;
        _pl095__h_OPEN_ITEM_FILE_S[6] = 0;
        *(undefined1 *)((long)_pl095__h_OPEN_ITEM_FILE_S + 0x6c) = 0;
        *(undefined1 *)((long)_pl095__h_OPEN_ITEM_FILE_S + 0x6d) = 1;
        *(undefined1 *)((long)_pl095__h_OPEN_ITEM_FILE_S + 0x6e) = 0;
        *(undefined1 *)((long)_pl095__h_OPEN_ITEM_FILE_S + 0x6f) = 0;
        *(undefined1 *)(_pl095__h_OPEN_ITEM_FILE_S + 0xe) = 0;
        *(undefined1 *)((long)_pl095__h_OPEN_ITEM_FILE_S + 0x7c) = 0;
        *(undefined1 *)(_pl095__h_OPEN_ITEM_FILE_S + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xade5;
        _cob_file_malloc(&_pl095__h_PRINT_FILE,0,0);
        *_pl095__h_PRINT_FILE = "print-file";
        _pl095__h_PRINT_FILE[1] = &_pl095__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae1e;
        _memset(&_pl095__h_PRINT_FILE_status,0x30,2);
        _pl095__h_PRINT_FILE[2] = &_c_10;
        _pl095__h_PRINT_FILE[3] = &_pl095__f_20;
        _pl095__h_PRINT_FILE[4] = 0;
        _pl095__h_PRINT_FILE[10] = 0;
        _pl095__h_PRINT_FILE[0xb] = 0x84;
        _pl095__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl095__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl095__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl095__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl095__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl095__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl095__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl095__h_PRINT_FILE + 0xf) = 0;
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaee5;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaef8;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf12;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf25;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _pl095__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_1090,&local_1098);
      *(int *)(_pl095__module + 0x60) = *(int *)(_pl095__module + 0x60) + 1;
      __pl095__last_b_317 = local_1068;
      __pl095__last_b_325 = local_1070;
      __pl095__last_b_628 = local_1078;
      __pl095__last_b_583 = local_1080;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x975;
      iVar6 = _cob_cmp_numdisp(local_1070 + 0x26c,1,0,0);
      if (iVar6 != 0) {
        _DAT_0000dae5 = *(undefined4 *)(local_1070 + 0xe3);
        uRam000000000000dae9 = *(undefined4 *)(local_1070 + 0xe7);
        uRam000000000000daed = *(undefined4 *)(local_1070 + 0xeb);
        uRam000000000000daf1 = *(undefined4 *)(local_1070 + 0xef);
        _DAT_0000daf5 = *(undefined4 *)(local_1070 + 0xf3);
        uRam000000000000daf9 = *(undefined4 *)(local_1070 + 0xf7);
        uRam000000000000dafd = *(undefined4 *)(local_1070 + 0xfb);
        uRam000000000000db01 = *(undefined4 *)(local_1070 + 0xff);
        _DAT_0000db05 = *(undefined4 *)(local_1070 + 0x103);
        uRam000000000000db09 = *(undefined4 *)(local_1070 + 0x107);
        uRam000000000000db0d = *(undefined4 *)(local_1070 + 0x10b);
        uRam000000000000db11 = *(undefined4 *)(local_1070 + 0x10f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ca;
        _cob_move(&_pl095__f_21,&_pl095__f_256);
        *(undefined1 *)(local_1070 + 0x2ac) = 0x59;
        *(undefined1 *)(local_1070 + 0x26c) = 0x32;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa28;
        _cob_display_field(&_pl095__f_21,0x400,"pf",&_c_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa55;
        _cob_display_field(&_c_4,0,"pf",&_c_5,&_c_1);
        local_10b8 = &local_1018;
        local_1010 = 0x18;
        local_1018 = (code *)&LAB_00000a8b;
        DAT_0000e58c = *local_1078;
        DAT_0000e594 = *(undefined2 *)(local_1078 + 1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f07;
        iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,0,0);
        if (iVar6 == 0) {
          *(undefined1 *)(local_1070 + 0x147) = 0x31;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f37;
        iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,1,0);
        if (iVar6 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2f60;
          iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,2,0);
          uVar3 = DAT_0000e58c;
          if (iVar6 == 0) {
            uVar2 = (undefined2)DAT_0000e58c;
            _pl095__b_232 = (undefined2)DAT_0000e58c;
            uVar5 = DAT_0000e58c._3_2_;
            DAT_0000e58c = CONCAT62(DAT_0000e58c._2_6_,uVar5);
            uVar4 = DAT_0000e58c;
            DAT_0000e58c._5_3_ = SUB83(uVar3,5);
            DAT_0000e58c._0_5_ = CONCAT23(uVar2,(int3)uVar4);
          }
          else {
            DAT_0000e58c = CONCAT44(SUB84(s_ccyy_mm_dd_0000b608._0_8_,4),
                                    *(undefined4 *)((long)local_1078 + 6));
            uVar3 = DAT_0000e58c;
            DAT_0000e58c._7_1_ = SUB81(s_ccyy_mm_dd_0000b608._0_8_,7);
            DAT_0000e58c._0_5_ = (undefined5)uVar3;
            DAT_0000e58c._0_7_ =
                 CONCAT25(*(undefined2 *)((long)local_1078 + 3),(undefined5)DAT_0000e58c);
            DAT_0000e594 = *(undefined2 *)local_1078;
          }
        }
        if (local_1010 == 0x18) {
          local_1110 = local_1018;
        }
        else {
          local_38 = &_pl095__f_27;
          *(undefined4 *)(local_1088 + 0x7c) = 1;
          *(undefined4 *)(local_1088 + 0xac) = 0;
          if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1088 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl095__call_maps04 != (code *)0x0) {
            bVar8 = *(int *)(local_1088 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x30c0;
            _pl095__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x30d4;
          _pl095__b_2 = (*_pl095__call_maps04)(&_pl095__b_27);
          if (local_1010 == 0x1c) {
            local_1110 = local_1018;
          }
          else {
            while( true ) {
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_28 = &_pl095__f_583;
              local_20 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 4;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas000 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x31ef;
                _pl095__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x321b;
              _pl095__b_2 = (*_pl095__call_acas000)
                                      (local_1070,&_pl095__b_52,local_1080,&_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x21) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_228;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas004 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3348;
                _pl095__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x337f;
              _pl095__b_2 = (*_pl095__call_acas004)
                                      (local_1070,&DAT_0000e55f,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x22) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_216;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas005 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x34ac;
                _pl095__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x34e3;
              _pl095__b_2 = (*_pl095__call_acas005)
                                      (local_1070,&DAT_0000e553,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x23) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_217;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas006 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3610;
                _pl095__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3647;
              _pl095__b_2 = (*_pl095__call_acas006)
                                      (local_1070,&DAT_0000e554,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x24) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_218;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas007 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3774;
                _pl095__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x37ab;
              _pl095__b_2 = (*_pl095__call_acas007)
                                      (local_1070,&DAT_0000e555,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x25) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_219;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas008 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x38d8;
                _pl095__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x390f;
              _pl095__b_2 = (*_pl095__call_acas008)
                                      (local_1070,&DAT_0000e556,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x26) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_220;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas010 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3a3c;
                _pl095__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3a73;
              _pl095__b_2 = (*_pl095__call_acas010)
                                      (local_1070,&DAT_0000e557,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x27) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_221;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas011 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3b99;
                _pl095__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3bd0;
              _pl095__b_2 = (*_pl095__call_acas011)
                                      (local_1070,&DAT_0000e558,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x28) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_222;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas012 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3cfd;
                _pl095__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3d34;
              _pl095__b_2 = (*_pl095__call_acas012)
                                      (local_1070,&DAT_0000e559,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x29) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_223;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas013 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3e61;
                _pl095__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3e98;
              _pl095__b_2 = (*_pl095__call_acas013)
                                      (local_1070,&DAT_0000e55a,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x2a) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_224;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas014 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x3fc5;
                _pl095__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3ffc;
              _pl095__b_2 = (*_pl095__call_acas014)
                                      (local_1070,&DAT_0000e55b,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x2b) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_225;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas015 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x4129;
                _pl095__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4160;
              _pl095__b_2 = (*_pl095__call_acas015)
                                      (local_1070,&DAT_0000e55c,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x2c) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_228;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas016 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x428d;
                _pl095__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x42c4;
              _pl095__b_2 = (*_pl095__call_acas016)
                                      (local_1070,&DAT_0000e55f,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x2d) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_226;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas017 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x43f1;
                _pl095__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4428;
              _pl095__b_2 = (*_pl095__call_acas017)
                                      (local_1070,&DAT_0000e55d,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x2e) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_229;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas019 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x4555;
                _pl095__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x458c;
              _pl095__b_2 = (*_pl095__call_acas019)
                                      (local_1070,&DAT_0000e560,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x2f) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_128;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas022 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x46b9;
                _pl095__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x46ec;
              _pl095__b_2 = (*_pl095__call_acas022)
                                      (local_1070,&_pl095__b_128,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x30) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_226;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas023 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x4819;
                _pl095__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4850;
              _pl095__b_2 = (*_pl095__call_acas023)
                                      (local_1070,&DAT_0000e55d,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x31) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_230;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas026 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x497d;
                _pl095__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x49b4;
              _pl095__b_2 = (*_pl095__call_acas026)
                                      (local_1070,0xe561,&_pl095__b_52,local_1080,&_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x32) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_167;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas029 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x4ae1;
                _pl095__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4b14;
              _pl095__b_2 = (*_pl095__call_acas029)
                                      (local_1070,&_pl095__b_167,&_pl095__b_52,local_1080,
                                       &_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x33) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_230;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas030 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x4c41;
                _pl095__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4c78;
              _pl095__b_2 = (*_pl095__call_acas030)
                                      (local_1070,0xe561,&_pl095__b_52,local_1080,&_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x34) {
                local_1110 = *local_10b8;
                goto LAB_0000b179;
              }
              DAT_0000dfa3 = 0x31;
              _DAT_0000d7b0 = local_1070;
              local_38 = &_pl095__f_325;
              local_30 = &_pl095__f_227;
              local_28 = &_pl095__f_52;
              _DAT_0000d7c8 = local_1080;
              local_20 = &_pl095__f_583;
              local_18 = &_pl095__f_311;
              *(undefined4 *)(local_1088 + 0x7c) = 5;
              *(undefined4 *)(local_1088 + 0xac) = 0;
              if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1088 + 0x78) = 0;
              }
              bVar8 = true;
              if (_pl095__call_acas032 != (code *)0x0) {
                bVar8 = *(int *)(local_1088 + 0x90) == 1;
              }
              if (bVar8) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x4da5;
                _pl095__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4ddc;
              _pl095__b_2 = (*_pl095__call_acas032)
                                      (local_1070,0xe55e,&_pl095__b_52,local_1080,&_pl095__b_311);
              if (*(int *)(local_10b8 + 1) == 0x35) break;
              _DAT_0000e36e = 0x3130;
              DAT_0000e370 = 0x32;
              *(undefined4 *)(local_10b8 + 3) = 0x21;
              local_10b8[2] = (code *)&LAB_00004e4b;
              local_10b8 = local_10b8 + 2;
            }
            local_1110 = *local_10b8;
          }
        }
LAB_0000b179:
                    /* WARNING: Could not recover jumptable at 0x0000b180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (*local_1110)();
        return uVar7;
      }
      if (*(int *)(_pl095__module + 0x60) != 0) {
        *(int *)(_pl095__module + 0x60) = *(int *)(_pl095__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa08e;
      _cob_module_leave(_pl095__module);
      local_1058 = _pl095__b_2;
    }
    else {
      local_1058 = 0xffffffff;
    }
  }
LAB_0000b14b:
  if (*(long *)PTR____stack_chk_guard_0000c008 == local_10) {
    return (ulong)local_1058;
  }
LAB_0000b182:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000b187;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl095_module_init
// Address:  0000b190
// ========================================

void _pl095_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl095";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:42";
  *(char **)(param_1 + 0x20) = "pl095.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b802;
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
// Address:  0000b2ff
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b2ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000d000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000b305
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b305. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000d008)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000b30b
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b30b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000d010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000b311
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b311. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000d018)();
  return;
}


// ========================================
// Function: _cob_bcd_cmp
// Address:  0000b317
// ========================================

void _cob_bcd_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b317. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000d020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000b31d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b31d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_bcd_cmp_5_0000d028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000b323
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b323. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000d030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000b329
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b329. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000d038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000b32f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b32f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000d040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000b335
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b335. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000d048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000b33b
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b33b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000d050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000b341
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b341. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000d058)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  0000b347
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b347. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000d060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000b34d
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b34d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_0000d068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000b353
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b353. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000d070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000b359
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b359. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000d078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000b35f
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b35f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000d080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000b365
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b365. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000d088)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000b36b
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b36b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000d090)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000b371
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b371. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000d098)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000b377
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b377. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000d0a0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000b37d
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b37d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000d0a8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000b383
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b383. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000d0b0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000b389
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b389. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000d0b8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000b38f
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b38f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000d0c0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000b395
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b395. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000d0c8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000b39b
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b39b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000d0d0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000b3a1
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000d0d8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000b3a7
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000d0e0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000b3ad
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000d0e8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000b3b3
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_0000d0f0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000b3b9
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000d0f8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000b3bf
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000d100)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000b3c5
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000d108)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000b3cb
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b3cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000d110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000b3d1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b3d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000d118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000b3d7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b3d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000d120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000b3dd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b3dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000d128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
