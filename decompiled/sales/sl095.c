// Ghidra decompiled output for: sales_sl095.dylib
// Decompiled at: Mon Apr 06 14:20:11 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl095.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl095
// Address:  00000710
// ========================================

void _sl095(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl095_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl095_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl095_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,long param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined2 uVar4;
  undefined8 *puVar5;
  int iVar6;
  ulong uVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  code *local_1110;
  undefined8 *local_10b8;
  undefined8 local_10b0;
  undefined *local_10a8;
  undefined *local_10a0;
  undefined8 local_1098;
  undefined8 local_1090;
  long *local_1088;
  long local_1080;
  undefined8 *local_1078;
  long local_1070;
  undefined8 local_1068;
  int local_1060;
  uint local_105c;
  undefined8 local_1028;
  undefined4 local_1020;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_1060 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1070 = auVar9._8_8_;
  lVar3 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000c008;
  local_1090 = 0;
  local_1098 = 0;
  local_1080 = param_5;
  local_1078 = param_4;
  local_1068 = param_2;
  if (local_1060 < 0) {
    if (local_1060 == -10) {
      local_105c = 0;
    }
    else {
      if (local_1060 != -0x14) {
        if (_sl095__initialized == 0) {
          local_105c = 0;
          goto LAB_0000b2b5;
        }
        if ((_sl095__module != (long *)0x0) && ((int)_sl095__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000c008 != local_10) goto LAB_0000b2ec;
          *(undefined8 *)((long)&local_10 + lVar3) = 0xb114;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl095__h_OPEN_ITEM_FILE_S + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0xb13b;
          _cob_close(_sl095__h_OPEN_ITEM_FILE_S,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb14b;
        _cob_file_free(&_sl095__h_OPEN_ITEM_FILE_S,0);
        if (*(char *)((long)_sl095__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0xb172;
          _cob_close(_sl095__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb182;
        _cob_file_free(&_sl095__h_PRINT_FILE,0);
        _sl095__call_acas032 = (code *)0x0;
        _sl095__call_acas030 = (code *)0x0;
        _sl095__call_acas029 = (code *)0x0;
        _sl095__call_acas026 = (code *)0x0;
        _sl095__call_acas023 = (code *)0x0;
        _sl095__call_acas022 = (code *)0x0;
        _sl095__call_acas019 = (code *)0x0;
        _sl095__call_acas017 = (code *)0x0;
        _sl095__call_acas016 = (code *)0x0;
        _sl095__call_acas015 = (code *)0x0;
        _sl095__call_acas014 = (code *)0x0;
        _sl095__call_acas013 = (code *)0x0;
        _sl095__call_acas012 = (code *)0x0;
        _sl095__call_acas011 = (code *)0x0;
        _sl095__call_acas010 = (code *)0x0;
        _sl095__call_acas008 = (code *)0x0;
        _sl095__call_acas007 = (code *)0x0;
        _sl095__call_acas006 = (code *)0x0;
        _sl095__call_acas005 = (code *)0x0;
        _sl095__call_acas004 = (code *)0x0;
        _sl095__call_acas000 = (code *)0x0;
        _sl095__call_maps04 = (code *)0x0;
        _sl095__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb28a;
        _cob_module_free(&_sl095__module);
        _sl095__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar3) = 0xb2a0;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_105c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x883;
    iVar6 = _cob_module_global_enter(&_sl095__module,&local_1088,0,local_1060,0);
    if (iVar6 == 0) {
      _sl095__module[1] = (long)&local_38;
      local_10b8 = &local_1028;
      local_1020 = 0;
      local_1028 = 0xa2a7;
      if (_sl095__initialized != 0) goto LAB_000008f5;
      do {
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa2d4;
        _sl095_module_init(_sl095__module);
        _sl095__module[7] = 0;
        _sl095__module[8] = 0;
        _sl095__module[9] = 0;
        _sl095__module[0x13] = 0;
        _sl095__module[0x14] = 0;
        _sl095__module[0x15] = 0;
        _sl095__module[0x16] = 0;
        _sl095__module[0x18] = 0;
        _sl095__module[0x17] = 0;
        _sl095__module[0x19] = 0;
        _sl095__module[0x1a] = 0;
        _sl095__module[0x1b] = 0;
        _sl095__module[0x1c] = 0;
        _sl095__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa3d3;
        _cob_set_cancel(_sl095__module);
        _sl095__b_2 = 0;
        _sl095__b_21 = s_SL095__3_02_09__0000b846[0];
        _sl095__b_21_1._0_1_ = s_SL095__3_02_09__0000b846[1];
        _sl095__b_21_1._1_1_ = s_SL095__3_02_09__0000b846[2];
        _sl095__b_21_1._2_1_ = s_SL095__3_02_09__0000b846[3];
        _sl095__b_21_1._3_1_ = s_SL095__3_02_09__0000b846[4];
        _sl095__b_21_1._4_1_ = s_SL095__3_02_09__0000b846[5];
        _sl095__b_21_1._5_1_ = s_SL095__3_02_09__0000b846[6];
        _sl095__b_21_1._6_1_ = s_SL095__3_02_09__0000b846[7];
        DAT_0000daf8 = s_SL095__3_02_09__0000b846[8];
        DAT_0000daf8_1._0_1_ = s_SL095__3_02_09__0000b846[9];
        DAT_0000daf8_1._1_1_ = s_SL095__3_02_09__0000b846[10];
        DAT_0000daf8_1._2_1_ = s_SL095__3_02_09__0000b846[0xb];
        DAT_0000dafc = s_SL095__3_02_09__0000b846[0xc];
        DAT_0000dafc_1 = s_SL095__3_02_09__0000b846[0xd];
        DAT_0000dafe = s_SL095__3_02_09__0000b846[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa429;
        _memcpy(&_sl095__b_22,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa445;
        _memcpy(&DAT_0000db75,"Smart_Tank_7300                                 ",0x30);
        DAT_0000dba5 = s_prt_1_0000b8fd[0];
        DAT_0000dba5_1._0_1_ = s_prt_1_0000b8fd[1];
        DAT_0000dba5_1._1_1_ = s_prt_1_0000b8fd[2];
        DAT_0000dba5_1._2_1_ = s_prt_1_0000b8fd[3];
        DAT_0000dba5_1._3_1_ = s_prt_1_0000b8fd[4];
        DAT_0000dba5_1._4_1_ = s_prt_1_0000b8fd[5];
        DAT_0000dba5_1._5_1_ = s_prt_1_0000b8fd[6];
        DAT_0000dba5_1._6_1_ = s_prt_1_0000b8fd[7];
        DAT_0000dbad = s_prt_1_0000b8fd[8];
        DAT_0000dbad_1._0_1_ = s_prt_1_0000b8fd[9];
        DAT_0000dbad_1._1_1_ = s_prt_1_0000b8fd[10];
        DAT_0000dbad_1._2_1_ = s_prt_1_0000b8fd[0xb];
        DAT_0000dbad_1._3_1_ = s_prt_1_0000b8fd[0xc];
        DAT_0000dbad_1._4_1_ = s_prt_1_0000b8fd[0xd];
        DAT_0000dbad_1._5_1_ = s_prt_1_0000b8fd[0xe];
        DAT_0000dbad_1._6_1_ = s_prt_1_0000b8fd[0xf];
        DAT_0000dbb5 = s_prt_1_0000b8fd[0x10];
        DAT_0000dbb5_1._0_1_ = s_prt_1_0000b8fd[0x11];
        DAT_0000dbb5_1._1_1_ = s_prt_1_0000b8fd[0x12];
        DAT_0000dbb5_1._2_1_ = s_prt_1_0000b8fd[0x13];
        DAT_0000dbb5_1._3_1_ = s_prt_1_0000b8fd[0x14];
        DAT_0000dbb5_1._4_1_ = s_prt_1_0000b8fd[0x15];
        DAT_0000dbb5_1._5_1_ = s_prt_1_0000b8fd[0x16];
        DAT_0000dbb5_1._6_1_ = s_prt_1_0000b8fd[0x17];
        _sl095__b_26 = s_prt_1_0000b8fd[0];
        _sl095__b_26_1._0_1_ = s_prt_1_0000b8fd[1];
        _sl095__b_26_1._1_1_ = s_prt_1_0000b8fd[2];
        _sl095__b_26_1._2_1_ = s_prt_1_0000b8fd[3];
        _sl095__b_26_1._3_1_ = s_prt_1_0000b8fd[4];
        _sl095__b_26_1._4_1_ = s_prt_1_0000b8fd[5];
        _sl095__b_26_1._5_1_ = s_prt_1_0000b8fd[6];
        _sl095__b_26_1._6_1_ = s_prt_1_0000b8fd[7];
        DAT_0000dbc8 = s_prt_1_0000b8fd[8];
        DAT_0000dbc8_1._0_1_ = s_prt_1_0000b8fd[9];
        DAT_0000dbc8_1._1_1_ = s_prt_1_0000b8fd[10];
        DAT_0000dbc8_1._2_1_ = s_prt_1_0000b8fd[0xb];
        DAT_0000dbc8_1._3_1_ = s_prt_1_0000b8fd[0xc];
        DAT_0000dbc8_1._4_1_ = s_prt_1_0000b8fd[0xd];
        DAT_0000dbc8_1._5_1_ = s_prt_1_0000b8fd[0xe];
        DAT_0000dbc8_1._6_1_ = s_prt_1_0000b8fd[0xf];
        DAT_0000dbd0 = s_prt_1_0000b8fd[0x10];
        DAT_0000dbd0_1._0_1_ = s_prt_1_0000b8fd[0x11];
        DAT_0000dbd0_1._1_1_ = s_prt_1_0000b8fd[0x12];
        DAT_0000dbd0_1._2_1_ = s_prt_1_0000b8fd[0x13];
        DAT_0000dbd0_1._3_1_ = s_prt_1_0000b8fd[0x14];
        DAT_0000dbd0_1._4_1_ = s_prt_1_0000b8fd[0x15];
        DAT_0000dbd0_1._5_1_ = s_prt_1_0000b8fd[0x16];
        DAT_0000dbd0_1._6_1_ = s_prt_1_0000b8fd[0x17];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa4af;
        _memset(&_sl095__b_27,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa4c6;
        _memset(&DAT_0000dbea,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa4dc;
        _memset(&_sl095__b_52,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa4f3;
        _memset(&DAT_0000dbf3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa50d;
        _memset(&DAT_0000dbf7,0x30,2);
        DAT_0000dbf9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa52e;
        _memset(&DAT_0000dbfa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa548;
        _memset(&DAT_0000dc02,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa565;
        _memset(&DAT_0000de0f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa582;
        _memset(&DAT_0000e01c,0x20,0x16);
        DAT_0000e032 = 0x20;
        DAT_0000e033 = 0x30;
        DAT_0000e034 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa5b4;
        _memset(&DAT_0000e035,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa5d1;
        _memset(&DAT_0000e038,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa5ee;
        _memset(&DAT_0000e03d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa60b;
        _memset(&DAT_0000e23d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa628;
        _memset(&DAT_0000e242,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa645;
        _memset(&DAT_0000e282,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa662;
        _memset(&DAT_0000e369,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa67f;
        _memset(&DAT_0000e36b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa69c;
        _memset(&DAT_0000e372,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa6b9;
        _memset(&DAT_0000e37e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa6d6;
        _memset(&DAT_0000e38a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa6f3;
        _memset(&DAT_0000e396,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa710;
        _memset(&DAT_0000e3b6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa72d;
        _memset(&DAT_0000e3f6,0x20,5);
        DAT_0000e3fb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa751;
        _memset(&DAT_0000e3fc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa75d;
        _cob_set_packed_zero(&_sl095__f_124);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa777;
        _memset(&DAT_0000e415,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa783;
        _cob_set_packed_zero(&_sl095__f_126);
        DAT_0000e421 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa7a0;
        _memset(&_sl095__b_128,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa7bd;
        _memset(&DAT_0000e4f1,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa7da;
        _memset(&DAT_0000e4f9,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 42999;
        _memset(&DAT_0000e4fc,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa811;
        _memset(&DAT_0000e4fe,0,0x2a);
        local_10b0 = 6;
        local_10a8 = &DAT_0000e528;
        local_10a0 = &_a_23;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa84a;
        _cob_set_packed_zero(&local_10b0);
        local_10b0 = 6;
        local_10a8 = &DAT_0000e52e;
        local_10a0 = &_a_23;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa883;
        _cob_set_packed_zero(&local_10b0);
        local_10b0 = 6;
        local_10a8 = &DAT_0000e534;
        local_10a0 = &_a_23;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa8bc;
        _cob_set_packed_zero(&local_10b0);
        local_10b0 = 6;
        local_10a8 = &DAT_0000e53a;
        local_10a0 = &_a_23;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa8f5;
        _cob_set_packed_zero(&local_10b0);
        local_10b0 = 6;
        local_10a8 = &DAT_0000e540;
        local_10a0 = &_a_23;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa92e;
        _cob_set_packed_zero(&local_10b0);
        local_10b0 = 6;
        local_10a8 = &DAT_0000e546;
        local_10a0 = &_a_23;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa967;
        _cob_set_packed_zero(&local_10b0);
        local_10b0 = 6;
        local_10a8 = &DAT_0000e54c;
        local_10a0 = &_a_23;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa9a0;
        _cob_set_packed_zero(&local_10b0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa9bd;
        _memset(&DAT_0000e552,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa9da;
        _memset(&DAT_0000e556,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa9f0;
        _memset(&_sl095__b_181,0x20,0x76);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa06;
        _memset(&_sl095__b_224,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa1c;
        _memset(&_sl095__b_243,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa32;
        _memset(&_sl095__b_244,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa48;
        _memset(&_sl095__b_266,0x20,0x30);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa64;
        _memcpy(&DAT_0000e660,
                "Payment And Journal Proof Report                                            ",0x4c)
        ;
        DAT_0000e6ac = s_Page_0000b963[0];
        DAT_0000e6ac_1._0_1_ = s_Page_0000b963[1];
        DAT_0000e6ac_1._1_1_ = s_Page_0000b963[2];
        DAT_0000e6ac_1._2_1_ = s_Page_0000b963[3];
        DAT_0000e6b0 = s_Page_0000b963[4];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa8f;
        _cob_move(&_cob_all_zero,&_sl095__f_271);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaaac;
        _memset(&DAT_0000e6b4,0x20,0x30);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaac9;
        _memset(&DAT_0000e6e4,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaae6;
        _memset(&DAT_0000e704,0x20,0x2a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab03;
        _memset(&DAT_0000e72e,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab22;
        _memcpy(&DAT_0000e738,"  Batch  Tp  Pay Date  <-------------Customer------------->  ",0x3d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab41;
        _memcpy(&DAT_0000e775,
                "  Value    Approp.    Ded\'n    <--------Payment Appropriation--------->",0x47);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab5e;
        _memset(&DAT_0000e7bc,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab7d;
        _memcpy(&DAT_0000e7d2,
                " A/C               Name                                               ",0x46);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab9c;
        _memcpy(&DAT_0000e818,"Invoice   Date      Approp.     Balance ",0x28);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xabaf;
        _cob_move(&_cob_all_zero,&_sl095__f_285);
        DAT_0000e845 = 0x2f;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xabc9;
        _cob_move(&_cob_all_zero,&_sl095__f_287);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xabe6;
        _memset(&DAT_0000e84a,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xabf9;
        _cob_move(&_cob_all_zero,&_sl095__f_292);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac0c;
        _cob_move(&_cob_all_zero,&_sl095__f_293);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac1f;
        _cob_move(&_cob_all_zero,&_sl095__f_294);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac32;
        _cob_move(&_cob_all_zero,&_sl095__f_295);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac4f;
        _memset(&DAT_0000e8a4,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac62;
        _cob_move(&_cob_all_zero,&_sl095__f_297);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac75;
        _cob_move(&_cob_all_zero,&_sl095__f_298);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac92;
        _memset(&DAT_0000e8c4,0x20,0x1e);
        DAT_0000e8e2 = s_Payment_0000ba5f[0];
        DAT_0000e8e2_1._0_1_ = s_Payment_0000ba5f[1];
        DAT_0000e8e2_1._1_1_ = s_Payment_0000ba5f[2];
        DAT_0000e8e2_1._2_1_ = s_Payment_0000ba5f[3];
        DAT_0000e8e6 = s_Payment_0000ba5f[4];
        DAT_0000e8e6_1 = s_Payment_0000ba5f[5];
        DAT_0000e8e8 = s_Payment_0000ba5f[6];
        DAT_0000e8e9 = s_Totals_0000ba67[0];
        DAT_0000e8e9_1._0_1_ = s_Totals_0000ba67[1];
        DAT_0000e8e9_1._1_1_ = s_Totals_0000ba67[2];
        DAT_0000e8e9_1._2_1_ = s_Totals_0000ba67[3];
        DAT_0000e8ed = s_Totals_0000ba67[4];
        DAT_0000e8ed_1 = s_Totals_0000ba67[5];
        DAT_0000e8ef = s_Totals_0000ba67[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xacfb;
        _memset(&DAT_0000e8f0,0x20,0x1e);
        DAT_0000e90e = s________________0000ba6f[0];
        DAT_0000e90e_1._0_1_ = s________________0000ba6f[1];
        DAT_0000e90e_1._1_1_ = s________________0000ba6f[2];
        DAT_0000e90e_1._2_1_ = s________________0000ba6f[3];
        DAT_0000e90e_1._3_1_ = s________________0000ba6f[4];
        DAT_0000e90e_1._4_1_ = s________________0000ba6f[5];
        DAT_0000e90e_1._5_1_ = s________________0000ba6f[6];
        DAT_0000e90e_1._6_1_ = s________________0000ba6f[7];
        DAT_0000e916 = s________________0000ba6f[8];
        DAT_0000e916_1._0_1_ = s________________0000ba6f[9];
        DAT_0000e916_1._1_1_ = s________________0000ba6f[10];
        DAT_0000e916_1._2_1_ = s________________0000ba6f[0xb];
        DAT_0000e91a = s________________0000ba6f[0xc];
        DAT_0000e91a_1 = s________________0000ba6f[0xd];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad40;
        _memset(&DAT_0000e91c,0x20,0x17);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad5d;
        _memset(&DAT_0000e933,0x20,0x11);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad70;
        _cob_move(&_cob_all_zero,&_sl095__f_309);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad7c;
        _cob_set_packed_zero(&_sl095__f_311);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad88;
        _cob_set_packed_zero(&_sl095__f_312);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad94;
        _cob_set_packed_zero(&_sl095__f_313);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xada0;
        _cob_set_packed_zero(&_sl095__f_314);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xadac;
        _cob_set_packed_zero(&_sl095__f_315);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xadb8;
        _cob_set_packed_zero(&_sl095__f_316);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xadd2;
        _memset(&DAT_0000e96e,0x30,2);
        DAT_0000e970 = 0x20;
        DAT_0000e971 = s_Payments_0000ba7e[0];
        DAT_0000e971_1._0_1_ = s_Payments_0000ba7e[1];
        DAT_0000e971_1._1_1_ = s_Payments_0000ba7e[2];
        DAT_0000e971_1._2_1_ = s_Payments_0000ba7e[3];
        DAT_0000e971_1._3_1_ = s_Payments_0000ba7e[4];
        DAT_0000e971_1._4_1_ = s_Payments_0000ba7e[5];
        DAT_0000e971_1._5_1_ = s_Payments_0000ba7e[6];
        DAT_0000e971_1._6_1_ = s_Payments_0000ba7e[7];
        DAT_0000e979 = s_Payments_0000ba7e[8];
        DAT_0000e979_1._0_1_ = s_Payments_0000ba7e[9];
        DAT_0000e979_1._1_1_ = s_Payments_0000ba7e[10];
        DAT_0000e979_1._2_1_ = s_Payments_0000ba7e[0xb];
        DAT_0000e979_1._3_1_ = s_Payments_0000ba7e[0xc];
        DAT_0000e979_1._4_1_ = s_Payments_0000ba7e[0xd];
        DAT_0000e979_1._5_1_ = s_Payments_0000ba7e[0xe];
        DAT_0000e979_1._6_1_ = s_Payments_0000ba7e[0xf];
        DAT_0000e981 = s_Appropriations_0000ba8f[0];
        DAT_0000e981_1._0_1_ = s_Appropriations_0000ba8f[1];
        DAT_0000e981_1._1_1_ = s_Appropriations_0000ba8f[2];
        DAT_0000e981_1._2_1_ = s_Appropriations_0000ba8f[3];
        DAT_0000e981_1._3_1_ = s_Appropriations_0000ba8f[4];
        DAT_0000e981_1._4_1_ = s_Appropriations_0000ba8f[5];
        DAT_0000e981_1._5_1_ = s_Appropriations_0000ba8f[6];
        DAT_0000e981_1._6_1_ = s_Appropriations_0000ba8f[7];
        DAT_0000e989 = s_Appropriations_0000ba8f[8];
        DAT_0000e989_1._0_1_ = s_Appropriations_0000ba8f[9];
        DAT_0000e989_1._1_1_ = s_Appropriations_0000ba8f[10];
        DAT_0000e989_1._2_1_ = s_Appropriations_0000ba8f[0xb];
        DAT_0000e989_1._3_1_ = s_Appropriations_0000ba8f[0xc];
        DAT_0000e989_1._4_1_ = s_Appropriations_0000ba8f[0xd];
        DAT_0000e989_1._5_1_ = s_Appropriations_0000ba8f[0xe];
        DAT_0000e989_1._6_1_ = s_Appropriations_0000ba8f[0xf];
        DAT_0000e991 = s_Unapplied_Cash_0000baa0[0];
        DAT_0000e991_1._0_1_ = s_Unapplied_Cash_0000baa0[1];
        DAT_0000e991_1._1_1_ = s_Unapplied_Cash_0000baa0[2];
        DAT_0000e991_1._2_1_ = s_Unapplied_Cash_0000baa0[3];
        DAT_0000e991_1._3_1_ = s_Unapplied_Cash_0000baa0[4];
        DAT_0000e991_1._4_1_ = s_Unapplied_Cash_0000baa0[5];
        DAT_0000e991_1._5_1_ = s_Unapplied_Cash_0000baa0[6];
        DAT_0000e991_1._6_1_ = s_Unapplied_Cash_0000baa0[7];
        DAT_0000e999 = s_Unapplied_Cash_0000baa0[8];
        DAT_0000e999_1._0_1_ = s_Unapplied_Cash_0000baa0[9];
        DAT_0000e999_1._1_1_ = s_Unapplied_Cash_0000baa0[10];
        DAT_0000e999_1._2_1_ = s_Unapplied_Cash_0000baa0[0xb];
        DAT_0000e999_1._3_1_ = s_Unapplied_Cash_0000baa0[0xc];
        DAT_0000e999_1._4_1_ = s_Unapplied_Cash_0000baa0[0xd];
        DAT_0000e999_1._5_1_ = s_Unapplied_Cash_0000baa0[0xe];
        DAT_0000e999_1._6_1_ = s_Unapplied_Cash_0000baa0[0xf];
        DAT_0000e9a1 = s_Deductions_Taken_0000bab1[0];
        DAT_0000e9a1_1._0_1_ = s_Deductions_Taken_0000bab1[1];
        DAT_0000e9a1_1._1_1_ = s_Deductions_Taken_0000bab1[2];
        DAT_0000e9a1_1._2_1_ = s_Deductions_Taken_0000bab1[3];
        DAT_0000e9a1_1._3_1_ = s_Deductions_Taken_0000bab1[4];
        DAT_0000e9a1_1._4_1_ = s_Deductions_Taken_0000bab1[5];
        DAT_0000e9a1_1._5_1_ = s_Deductions_Taken_0000bab1[6];
        DAT_0000e9a1_1._6_1_ = s_Deductions_Taken_0000bab1[7];
        DAT_0000e9a9 = s_Deductions_Taken_0000bab1[8];
        DAT_0000e9a9_1._0_1_ = s_Deductions_Taken_0000bab1[9];
        DAT_0000e9a9_1._1_1_ = s_Deductions_Taken_0000bab1[10];
        DAT_0000e9a9_1._2_1_ = s_Deductions_Taken_0000bab1[0xb];
        DAT_0000e9a9_1._3_1_ = s_Deductions_Taken_0000bab1[0xc];
        DAT_0000e9a9_1._4_1_ = s_Deductions_Taken_0000bab1[0xd];
        DAT_0000e9a9_1._5_1_ = s_Deductions_Taken_0000bab1[0xe];
        DAT_0000e9a9_1._6_1_ = s_Deductions_Taken_0000bab1[0xf];
        _sl095__b_323 = 0x31;
        DAT_0000e9c1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae71;
        _memset(&DAT_0000e9c2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae85;
        _cob_file_malloc(&_sl095__h_OPEN_ITEM_FILE_S,0,0);
        *_sl095__h_OPEN_ITEM_FILE_S = "open-item-file-s";
        _sl095__h_OPEN_ITEM_FILE_S[1] = &_sl095__h_OPEN_ITEM_FILE_S_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaebe;
        _memset(&_sl095__h_OPEN_ITEM_FILE_S_status,0x30,2);
        _DAT_0000d868 = &UNK_00002ba4 + local_1080;
        _sl095__h_OPEN_ITEM_FILE_S[2] = &_sl095__f_618;
        _sl095__h_OPEN_ITEM_FILE_S[3] = &_sl095__f_18;
        _sl095__h_OPEN_ITEM_FILE_S[4] = 0;
        _sl095__h_OPEN_ITEM_FILE_S[10] = 0x76;
        _sl095__h_OPEN_ITEM_FILE_S[0xb] = 0x76;
        _sl095__h_OPEN_ITEM_FILE_S[6] = 0;
        *(undefined1 *)((long)_sl095__h_OPEN_ITEM_FILE_S + 0x6c) = 0;
        *(undefined1 *)((long)_sl095__h_OPEN_ITEM_FILE_S + 0x6d) = 1;
        *(undefined1 *)((long)_sl095__h_OPEN_ITEM_FILE_S + 0x6e) = 0;
        *(undefined1 *)((long)_sl095__h_OPEN_ITEM_FILE_S + 0x6f) = 0;
        *(undefined1 *)(_sl095__h_OPEN_ITEM_FILE_S + 0xe) = 0;
        *(undefined1 *)((long)_sl095__h_OPEN_ITEM_FILE_S + 0x7c) = 0;
        *(undefined1 *)(_sl095__h_OPEN_ITEM_FILE_S + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf93;
        _cob_file_malloc(&_sl095__h_PRINT_FILE,0,0);
        *_sl095__h_PRINT_FILE = "print-file";
        _sl095__h_PRINT_FILE[1] = &_sl095__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xafcc;
        _memset(&_sl095__h_PRINT_FILE_status,0x30,2);
        _sl095__h_PRINT_FILE[2] = &_c_11;
        _sl095__h_PRINT_FILE[3] = &_sl095__f_20;
        _sl095__h_PRINT_FILE[4] = 0;
        _sl095__h_PRINT_FILE[10] = 0;
        _sl095__h_PRINT_FILE[0xb] = 0x84;
        _sl095__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_sl095__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_sl095__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl095__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl095__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl095__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl095__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl095__h_PRINT_FILE + 0xf) = 0;
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb093;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb0a6;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl095__initialized = 1;
LAB_000008f5:
        puVar5 = local_10b8;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x90f;
        _cob_decimal_alloc(2,&local_1090,&local_1098);
        *(int *)(_sl095__module + 0xc) = (int)_sl095__module[0xc] + 1;
        __sl095__last_b_329 = local_1068;
        __sl095__last_b_337 = local_1070;
        __sl095__last_b_640 = local_1078;
        __sl095__last_b_595 = local_1080;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x975;
        iVar6 = _cob_cmp_numdisp(local_1070 + 0x2b1,1,0,0);
        if (iVar6 != 0) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x999;
          _cob_move(&_sl095__f_21,&_sl095__f_268);
          _DAT_0000db75 = *(undefined4 *)(local_1070 + 0xe3);
          uRam000000000000db79 = *(undefined4 *)(local_1070 + 0xe7);
          uRam000000000000db7d = *(undefined4 *)(local_1070 + 0xeb);
          uRam000000000000db81 = *(undefined4 *)(local_1070 + 0xef);
          _DAT_0000db85 = *(undefined4 *)(local_1070 + 0xf3);
          uRam000000000000db89 = *(undefined4 *)(local_1070 + 0xf7);
          uRam000000000000db8d = *(undefined4 *)(local_1070 + 0xfb);
          uRam000000000000db91 = *(undefined4 *)(local_1070 + 0xff);
          _DAT_0000db95 = *(undefined4 *)(local_1070 + 0x103);
          uRam000000000000db99 = *(undefined4 *)(local_1070 + 0x107);
          uRam000000000000db9d = *(undefined4 *)(local_1070 + 0x10b);
          uRam000000000000dba1 = *(undefined4 *)(local_1070 + 0x10f);
          *(undefined1 *)(local_1070 + 0x2aa) = 0x59;
          *(undefined1 *)(local_1070 + 0x2b1) = 0x32;
          *(undefined8 *)((long)&local_10 + lVar3) = 0xa28;
          _cob_display_field(&_sl095__f_21,0x400,"pf",&_c_2);
          *(undefined8 *)((long)&local_10 + lVar3) = 0xa55;
          _cob_display_field(&_c_4,0,"pf",&_c_5,&_c_3);
          *(undefined4 *)(local_10b8 + 3) = 0x18;
          local_10b8[2] = 0xa8b;
          uVar2 = *local_1078;
          DAT_0000e624 = *(undefined2 *)(local_1078 + 1);
          DAT_0000e61c = (undefined2)uVar2;
          cRam000000000000e61e = (char)((ulong)uVar2 >> 0x10);
          DAT_0000e61f._0_1_ = (undefined1)((ulong)uVar2 >> 0x18);
          DAT_0000e61f._1_1_ = (char)((ulong)uVar2 >> 0x20);
          DAT_0000e621 = (char)((ulong)uVar2 >> 0x28);
          DAT_0000e622 = (undefined1)((ulong)uVar2 >> 0x30);
          cRam000000000000e623 = (char)((ulong)uVar2 >> 0x38);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3094;
          iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,0,0);
          if (iVar6 == 0) {
            *(undefined1 *)(local_1070 + 0x147) = 0x31;
          }
          *(undefined8 *)((long)&local_10 + lVar3) = 0x30c4;
          iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,1,0);
          if (iVar6 != 0) {
            *(undefined8 *)((long)&local_10 + lVar3) = 0x30ed;
            iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,2,0);
            if (iVar6 == 0) {
              _sl095__b_244 = DAT_0000e61c;
              uVar4 = CONCAT11(DAT_0000e61f._1_1_,(undefined1)DAT_0000e61f);
              DAT_0000e61f._0_1_ = (undefined1)DAT_0000e61c;
              DAT_0000e61f._1_1_ = (char)((ushort)DAT_0000e61c >> 8);
              DAT_0000e61c = uVar4;
            }
            else {
              DAT_0000e61f._1_1_ = SUB81(s_ccyy_mm_dd_0000b768._0_8_,4);
              cRam000000000000e623 = SUB81(s_ccyy_mm_dd_0000b768._0_8_,7);
              uVar1 = *(undefined4 *)((long)local_1078 + 6);
              DAT_0000e61c = (undefined2)uVar1;
              cRam000000000000e61e = (char)((uint)uVar1 >> 0x10);
              DAT_0000e61f._0_1_ = (undefined1)((uint)uVar1 >> 0x18);
              DAT_0000e621 = (char)*(undefined2 *)((long)local_1078 + 3);
              DAT_0000e622 = (undefined1)((ushort)*(undefined2 *)((long)local_1078 + 3) >> 8);
              DAT_0000e624 = *(undefined2 *)local_1078;
            }
          }
          if (*(int *)(local_10b8 + 3) == 0x18) {
            local_1110 = (code *)local_10b8[2];
            goto LAB_0000b2e3;
          }
LAB_0000319a:
          local_10b8 = local_10b8 + 2;
          local_38 = &_sl095__f_27;
          *(undefined4 *)((long)local_1088 + 0x7c) = 1;
          *(undefined4 *)((long)local_1088 + 0xac) = 0;
          if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1088 + 0xf) = 0;
          }
          bVar8 = true;
          if (_sl095__call_maps04 != (code *)0x0) {
            bVar8 = (int)local_1088[0x12] == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar3) = 0x324d;
            _sl095__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3261;
          _sl095__b_2 = (*_sl095__call_maps04)(&_sl095__b_27);
          if (*(int *)(puVar5 + 3) != 0x1c) goto LAB_0000328c;
          local_1110 = (code *)*local_10b8;
          goto LAB_0000b2e3;
        }
        if (*_sl095__module != 0) {
          if ((int)_sl095__module[0xc] != 0) {
            *(int *)(_sl095__module + 0xc) = (int)_sl095__module[0xc] + -1;
          }
          *(undefined8 *)((long)&local_10 + lVar3) = 0xa21b;
          _cob_module_leave(_sl095__module);
          local_105c = _sl095__b_2;
          goto LAB_0000b2b5;
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb82;
        iVar6 = _cob_cmp_numdisp(local_1070 + 0x141,1,0,0);
        if (iVar6 != 0) {
          *(undefined4 *)(local_10b8 + 3) = 0xd0;
          local_10b8[2] = 0xd14;
          _DAT_0000e3fe = 0x3130;
          DAT_0000e400 = 0x31;
          *(undefined4 *)(local_10b8 + 5) = 0x2f;
          local_10b8[4] = &LAB_000085c6;
          local_10b8 = local_10b8 + 4;
          goto LAB_000045dc;
        }
        _DAT_0000d868 = &UNK_00002ba4 + local_1080;
        _sl095__h_OPEN_ITEM_FILE_S[2] = &_sl095__f_618;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbcb;
        _cob_open(_sl095__h_OPEN_ITEM_FILE_S,1,0,&_sl095__f_55);
        if ((int)local_1088[0xf] == 0) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0xc4d;
          iVar6 = _cob_cmp_numdisp(&DAT_0000dbf7,2,0,0);
          if (iVar6 == 0) {
            *(undefined4 *)(local_10b8 + 3) = 0x8e;
            local_10b8[2] = 0xdcb;
            _DAT_0000e3fe = 0x3130;
            DAT_0000e400 = 0x31;
            *(undefined4 *)(local_10b8 + 5) = 0x29;
            local_10b8[4] = &LAB_00006e42;
            local_10b8 = local_10b8 + 4;
            goto LAB_00003d88;
          }
          *(undefined8 *)((long)&local_10 + lVar3) = 0xc6d;
          _cob_close(_sl095__h_OPEN_ITEM_FILE_S,&_sl095__f_55,0);
          if ((int)local_1088[0xf] == 0) {
            if (*(int *)(local_10b8 + 1) != 6) {
              DAT_0000e61c = (undefined2)_sl095__b_243;
              cRam000000000000e61e = (char)((uint)_sl095__b_243 >> 0x10);
              DAT_0000e61f._0_1_ = (undefined1)((uint)_sl095__b_243 >> 0x18);
              DAT_0000e61f._1_1_ = cRam000000000000e604;
              DAT_0000e621 = (char)DAT_0000e605;
              DAT_0000e622 = (undefined1)((ushort)DAT_0000e605 >> 8);
              cRam000000000000e623 = cRam000000000000e607;
              DAT_0000e624 = DAT_0000e608;
              *(undefined8 *)((long)&local_10 + lVar3) = 0x2d66;
              iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,0,0);
              if (iVar6 == 0) {
                *(undefined1 *)(local_1070 + 0x147) = 0x31;
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x2d96;
              iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,1,0);
              if (iVar6 != 0) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x2dbf;
                iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,2,0);
                if (iVar6 == 0) {
                  _sl095__b_244 = DAT_0000e61c;
                  uVar4 = CONCAT11(DAT_0000e61f._1_1_,(undefined1)DAT_0000e61f);
                  DAT_0000e61f._0_1_ = (undefined1)DAT_0000e61c;
                  DAT_0000e61f._1_1_ = (char)((ushort)DAT_0000e61c >> 8);
                  DAT_0000e61c = uVar4;
                }
                else {
                  cRam000000000000e61e = SUB81(s_dd_mm_ccyy_0000b75d._0_8_,2);
                  DAT_0000e621 = SUB81(s_dd_mm_ccyy_0000b75d._0_8_,5);
                  DAT_0000e622 = (undefined1)_sl095__b_243;
                  cRam000000000000e623 = (char)((uint)_sl095__b_243 >> 8);
                  DAT_0000e624 = (undefined2)((uint)_sl095__b_243 >> 0x10);
                  DAT_0000e61f._0_1_ = (undefined1)DAT_0000e605;
                  DAT_0000e61f._1_1_ = (char)((ushort)DAT_0000e605 >> 8);
                  DAT_0000e61c = DAT_0000e608;
                }
              }
              DAT_0000dbe8 = DAT_0000e624;
              __sl095__b_27 =
                   CONCAT17(cRam000000000000e623,
                            CONCAT16(DAT_0000e622,
                                     CONCAT15(DAT_0000e621,
                                              CONCAT14(DAT_0000e61f._1_1_,
                                                       CONCAT13((undefined1)DAT_0000e61f,
                                                                CONCAT12(cRam000000000000e61e,
                                                                         DAT_0000e61c))))));
              _DAT_0000dbea = 0;
              *(undefined4 *)(local_10b8 + 3) = 0x1c;
              local_10b8[2] = &LAB_00002e90;
              goto LAB_0000319a;
            }
            local_1110 = (code *)*local_10b8;
            goto LAB_0000b2e3;
          }
          *(undefined4 *)(local_10b8 + 3) = 1;
          local_10b8[2] = 0xcc2;
        }
        else {
          *(undefined4 *)(local_10b8 + 3) = 1;
          local_10b8[2] = 0xc20;
        }
        local_10b8 = local_10b8 + 2;
        if ((*(byte *)(*local_1088 + 0x78) & 1) == 0) {
          if (*(long *)PTR____stack_chk_guard_0000c008 != local_10) goto LAB_0000b2ec;
          *(undefined8 *)((long)&local_10 + lVar3) = 0xa263;
          _cob_fatal_error(0xb);
        }
        if (*(int *)(puVar5 + 3) == 1) {
          local_1110 = (code *)*local_10b8;
          goto LAB_0000b2e3;
        }
        if (*(long *)PTR____stack_chk_guard_0000c008 != local_10) goto LAB_0000b2ec;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa2a7;
        _cob_fatal_error(3);
        if (*(long *)PTR____stack_chk_guard_0000c008 != local_10) goto LAB_0000b2ec;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa2c8;
        _cob_fatal_error(3);
      } while( true );
    }
    local_105c = 0xffffffff;
  }
LAB_0000b2b5:
  if (*(long *)PTR____stack_chk_guard_0000c008 == local_10) {
    return (ulong)local_105c;
  }
LAB_0000b2ec:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_0000b2f1;
  ___stack_chk_fail();
LAB_0000328c:
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_28 = &_sl095__f_595;
  local_20 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 4;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas000 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x337c;
    _sl095__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x33a8;
  _sl095__b_2 = (*_sl095__call_acas000)(local_1070,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x21) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_240;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas004 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x34d5;
    _sl095__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x350c;
  _sl095__b_2 = (*_sl095__call_acas004)(local_1070,0xe5ef,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x22) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_228;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas005 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x3639;
    _sl095__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x3670;
  _sl095__b_2 = (*_sl095__call_acas005)(local_1070,0xe5e3,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x23) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_229;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas006 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x379d;
    _sl095__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x37d4;
  _sl095__b_2 = (*_sl095__call_acas006)(local_1070,0xe5e4,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x24) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_230;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas007 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x3901;
    _sl095__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x3938;
  _sl095__b_2 = (*_sl095__call_acas007)(local_1070,0xe5e5,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x25) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_231;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas008 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x3a65;
    _sl095__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x3a9c;
  _sl095__b_2 = (*_sl095__call_acas008)(local_1070,0xe5e6,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x26) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_232;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas010 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x3bc9;
    _sl095__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x3c00;
  _sl095__b_2 = (*_sl095__call_acas010)(local_1070,0xe5e7,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x27) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_233;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas011 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x3d26;
    _sl095__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x3d5d;
  _sl095__b_2 = (*_sl095__call_acas011)(local_1070,0xe5e8,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x28) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
LAB_00003d88:
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_128;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas012 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x3e8a;
    _sl095__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x3ebd;
  _sl095__b_2 = (*_sl095__call_acas012)
                          (local_1070,&_sl095__b_128,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x29) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_234;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas013 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x3fea;
    _sl095__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x4021;
  _sl095__b_2 = (*_sl095__call_acas013)(local_1070,0xe5e9,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x2a) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_235;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas014 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x414e;
    _sl095__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x4185;
  _sl095__b_2 = (*_sl095__call_acas014)(local_1070,0xe5ea,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x2b) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_236;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas015 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x42b2;
    _sl095__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x42e9;
  _sl095__b_2 = (*_sl095__call_acas015)(local_1070,0xe5eb,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x2c) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_240;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas016 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x4416;
    _sl095__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x444d;
  _sl095__b_2 = (*_sl095__call_acas016)(local_1070,0xe5ef,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x2d) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_237;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas017 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x457a;
    _sl095__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x45b1;
  _sl095__b_2 = (*_sl095__call_acas017)(local_1070,0xe5ec,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x2e) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
LAB_000045dc:
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_181;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas019 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x46de;
    _sl095__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x4711;
  _sl095__b_2 = (*_sl095__call_acas019)
                          (local_1070,&_sl095__b_181,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x2f) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_238;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas022 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x483e;
    _sl095__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x4875;
  _sl095__b_2 = (*_sl095__call_acas022)(local_1070,0xe5ed,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x30) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_237;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas023 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x49a2;
    _sl095__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x49d9;
  _sl095__b_2 = (*_sl095__call_acas023)(local_1070,0xe5ec,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x31) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_241;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas026 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x4b06;
    _sl095__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x4b3d;
  _sl095__b_2 = (*_sl095__call_acas026)(local_1070,0xe5f0,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x32) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_242;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas029 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x4c6a;
    _sl095__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x4ca1;
  _sl095__b_2 = (*_sl095__call_acas029)(local_1070,0xe5f1,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x33) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_241;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas030 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x4dce;
    _sl095__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x4e05;
  _sl095__b_2 = (*_sl095__call_acas030)(local_1070,0xe5f0,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x34) {
    local_1110 = (code *)*local_10b8;
    goto LAB_0000b2e3;
  }
  DAT_0000e033 = 0x31;
  _DAT_0000d820 = local_1070;
  local_38 = &_sl095__f_337;
  local_30 = &_sl095__f_239;
  local_28 = &_sl095__f_52;
  _DAT_0000d850 = local_1080;
  local_20 = &_sl095__f_595;
  local_18 = &_sl095__f_323;
  *(undefined4 *)((long)local_1088 + 0x7c) = 5;
  *(undefined4 *)((long)local_1088 + 0xac) = 0;
  if ((*(uint *)(local_1088 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1088 + 0xf) = 0;
  }
  bVar8 = true;
  if (_sl095__call_acas032 != (code *)0x0) {
    bVar8 = (int)local_1088[0x12] == 1;
  }
  if (bVar8) {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x4f32;
    _sl095__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar3) = 0x4f69;
  _sl095__b_2 = (*_sl095__call_acas032)(local_1070,0xe5ee,&_sl095__b_52,local_1080,&_sl095__b_323);
  if (*(int *)(local_10b8 + 1) == 0x35) {
    local_1110 = (code *)*local_10b8;
LAB_0000b2e3:
                    /* WARNING: Could not recover jumptable at 0x0000b2ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*local_1110)();
    return uVar7;
  }
  _DAT_0000e3fe = 0x3130;
  DAT_0000e400 = 0x32;
  *(undefined4 *)(local_10b8 + 3) = 0x21;
  local_10b8[2] = &LAB_00004fd8;
  local_10b8 = local_10b8 + 2;
  goto LAB_0000328c;
}


// ========================================
// Function: _sl095_module_init
// Address:  0000b300
// ========================================

void _sl095_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl095";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:49";
  *(char **)(param_1 + 0x20) = "sl095.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dacd;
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
// Address:  0000b46f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b46f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000d000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000b475
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b475. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000d008)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000b47b
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b47b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000d010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000b481
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b481. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000d018)();
  return;
}


// ========================================
// Function: _cob_bcd_cmp
// Address:  0000b487
// ========================================

void _cob_bcd_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b487. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000d020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000b48d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b48d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_bcd_cmp_5_0000d028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000b493
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b493. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000d030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000b499
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b499. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000d038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000b49f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b49f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000d040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000b4a5
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000d048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000b4ab
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000d050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000b4b1
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000d058)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  0000b4b7
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000d060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000b4bd
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_0000d068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000b4c3
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000d070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000b4c9
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000d078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000b4cf
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000d080)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000b4d5
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000d088)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000b4db
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000d090)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000b4e1
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000d098)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000b4e7
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000d0a0)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000b4ed
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000d0a8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000b4f3
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000d0b0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000b4f9
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000d0b8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000b4ff
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b4ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000d0c0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000b505
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b505. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000d0c8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000b50b
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b50b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000d0d0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000b511
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b511. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000d0d8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000b517
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b517. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000d0e0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000b51d
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b51d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_0000d0e8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000b523
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b523. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000d0f0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000b529
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b529. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000d0f8)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000b52f
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b52f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000d100)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000b535
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b535. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000d108)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000b53b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b53b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000d110)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000b541
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b541. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000d118)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000b547
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b547. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000d120)();
  return pvVar1;
}



// Summary: 41 functions decompiled, 0 failed
