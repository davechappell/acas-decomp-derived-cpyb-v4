// Ghidra decompiled output for: stock_st020.dylib
// Decompiled at: Mon Apr 06 14:59:34 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("st020.cbl","3.2",0);
  return;
}


// ========================================
// Function: _st020
// Address:  00000710
// ========================================

void _st020(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _st020_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _st020_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _st020_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_1cd8;
  undefined8 *local_1b78;
  undefined8 local_1b70;
  undefined *local_1b68;
  undefined *local_1b60;
  undefined8 local_1b58;
  undefined8 local_1b50;
  undefined8 local_1b48;
  long *local_1b40;
  long local_1b38;
  undefined8 local_1b30;
  long local_1b28;
  undefined8 local_1b20;
  int local_1b18;
  uint local_1b14;
  undefined8 local_1028;
  undefined4 local_1020;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_1b18 = param_1;
  auVar7 = ____chkstk_darwin();
  local_1b28 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00019008;
  local_1b48 = 0;
  local_1b50 = 0;
  local_1b58 = 0;
  local_1b38 = param_5;
  local_1b30 = param_4;
  local_1b20 = param_2;
  if (local_1b18 < 0) {
    if (local_1b18 == -10) {
      local_1b14 = 0;
    }
    else {
      if (local_1b18 != -0x14) {
        if (_st020__initialized == 0) {
          local_1b14 = 0;
          goto LAB_00017078;
        }
        if ((_st020__module != 0) && (*(int *)(_st020__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00019008 != local_10) goto LAB_000170af;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x16e8f;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_st020__h_BO_STK_ITM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x16eb6;
          _cob_close(_st020__h_BO_STK_ITM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16ec9;
        _cob_file_free(&_st020__h_BO_STK_ITM_FILE,&_st020__k_BO_STK_ITM_FILE);
        if (*(char *)((long)_st020__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x16ef0;
          _cob_close(_st020__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16f00;
        _cob_file_free(&_st020__h_PRINT_FILE,0);
        _st020__call_acas032 = (code *)0x0;
        _st020__call_acas030 = (code *)0x0;
        _st020__call_acas029 = (code *)0x0;
        _st020__call_acas026 = (code *)0x0;
        _st020__call_acas023 = (code *)0x0;
        _st020__call_acas022 = (code *)0x0;
        _st020__call_acas019 = (code *)0x0;
        _st020__call_acas017 = (code *)0x0;
        _st020__call_acas016 = (code *)0x0;
        _st020__call_acas015 = (code *)0x0;
        _st020__call_acas014 = (code *)0x0;
        _st020__call_acas013 = (code *)0x0;
        _st020__call_acas012 = (code *)0x0;
        _st020__call_acas011 = (code *)0x0;
        _st020__call_acas010 = (code *)0x0;
        _st020__call_acas008 = (code *)0x0;
        _st020__call_acas007 = (code *)0x0;
        _st020__call_acas006 = (code *)0x0;
        _st020__call_acas005 = (code *)0x0;
        _st020__call_acas004 = (code *)0x0;
        _st020__call_acas000 = (code *)0x0;
        __st020__call_maps04 = 0;
        _st020__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17008;
        _cob_module_free(&_st020__module);
        _st020__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x1701e;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x17035;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x1704c;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x17063;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_1b14 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x88e;
    iVar3 = _cob_module_global_enter(&_st020__module,&local_1b40,0,local_1b18,0);
    if (iVar3 == 0) {
      *(undefined ***)(_st020__module + 8) = &local_38;
      local_1b78 = &local_1028;
      local_1020 = 0;
      local_1028 = 0x15940;
      if (_st020__initialized != 0) goto LAB_00000900;
      do {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1596d;
        _st020_module_init(_st020__module);
        *(undefined8 *)(_st020__module + 0x38) = 0;
        *(undefined **)(_st020__module + 0x40) = &_st020__f_884;
        *(undefined8 *)(_st020__module + 0x48) = 0;
        *(undefined8 *)(_st020__module + 0x98) = 0;
        *(undefined8 *)(_st020__module + 0xa0) = 0;
        *(undefined8 *)(_st020__module + 0xa8) = 0;
        *(undefined8 *)(_st020__module + 0xb0) = 0;
        *(undefined8 *)(_st020__module + 0xc0) = 0;
        *(undefined8 *)(_st020__module + 0xb8) = 0;
        *(undefined8 *)(_st020__module + 200) = 0;
        *(undefined8 *)(_st020__module + 0xd0) = 0;
        *(undefined8 *)(_st020__module + 0xd8) = 0;
        *(undefined8 *)(_st020__module + 0xe0) = 0;
        *(undefined8 *)(_st020__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15a6f;
        _cob_set_cancel(_st020__module);
        _st020__b_2 = 0;
        _st020__b_35 = s_ST020__3_02_44__00017c01[0];
        _st020__b_35_1._0_1_ = s_ST020__3_02_44__00017c01[1];
        _st020__b_35_1._1_1_ = s_ST020__3_02_44__00017c01[2];
        _st020__b_35_1._2_1_ = s_ST020__3_02_44__00017c01[3];
        _st020__b_35_1._3_1_ = s_ST020__3_02_44__00017c01[4];
        _st020__b_35_1._4_1_ = s_ST020__3_02_44__00017c01[5];
        _st020__b_35_1._5_1_ = s_ST020__3_02_44__00017c01[6];
        _st020__b_35_1._6_1_ = s_ST020__3_02_44__00017c01[7];
        DAT_0001b2d8 = s_ST020__3_02_44__00017c01[8];
        DAT_0001b2d8_1._0_1_ = s_ST020__3_02_44__00017c01[9];
        DAT_0001b2d8_1._1_1_ = s_ST020__3_02_44__00017c01[10];
        DAT_0001b2d8_1._2_1_ = s_ST020__3_02_44__00017c01[0xb];
        DAT_0001b2dc = s_ST020__3_02_44__00017c01[0xc];
        DAT_0001b2dc_1 = s_ST020__3_02_44__00017c01[0xd];
        DAT_0001b2de = s_ST020__3_02_44__00017c01[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15ac5;
        _memcpy(&_st020__b_36,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15ae1;
        _memcpy(&DAT_0001b355,"Smart_Tank_7300                                 ",0x30);
        DAT_0001b385 = s_prt_1_00017cb8[0];
        DAT_0001b385_1._0_1_ = s_prt_1_00017cb8[1];
        DAT_0001b385_1._1_1_ = s_prt_1_00017cb8[2];
        DAT_0001b385_1._2_1_ = s_prt_1_00017cb8[3];
        DAT_0001b385_1._3_1_ = s_prt_1_00017cb8[4];
        DAT_0001b385_1._4_1_ = s_prt_1_00017cb8[5];
        DAT_0001b385_1._5_1_ = s_prt_1_00017cb8[6];
        DAT_0001b385_1._6_1_ = s_prt_1_00017cb8[7];
        DAT_0001b38d = s_prt_1_00017cb8[8];
        DAT_0001b38d_1._0_1_ = s_prt_1_00017cb8[9];
        DAT_0001b38d_1._1_1_ = s_prt_1_00017cb8[10];
        DAT_0001b38d_1._2_1_ = s_prt_1_00017cb8[0xb];
        DAT_0001b38d_1._3_1_ = s_prt_1_00017cb8[0xc];
        DAT_0001b38d_1._4_1_ = s_prt_1_00017cb8[0xd];
        DAT_0001b38d_1._5_1_ = s_prt_1_00017cb8[0xe];
        DAT_0001b38d_1._6_1_ = s_prt_1_00017cb8[0xf];
        DAT_0001b395 = s_prt_1_00017cb8[0x10];
        DAT_0001b395_1._0_1_ = s_prt_1_00017cb8[0x11];
        DAT_0001b395_1._1_1_ = s_prt_1_00017cb8[0x12];
        DAT_0001b395_1._2_1_ = s_prt_1_00017cb8[0x13];
        DAT_0001b395_1._3_1_ = s_prt_1_00017cb8[0x14];
        DAT_0001b395_1._4_1_ = s_prt_1_00017cb8[0x15];
        DAT_0001b395_1._5_1_ = s_prt_1_00017cb8[0x16];
        DAT_0001b395_1._6_1_ = s_prt_1_00017cb8[0x17];
        _st020__b_40 = s_prt_1_00017cb8[0];
        _st020__b_40_1._0_1_ = s_prt_1_00017cb8[1];
        _st020__b_40_1._1_1_ = s_prt_1_00017cb8[2];
        _st020__b_40_1._2_1_ = s_prt_1_00017cb8[3];
        _st020__b_40_1._3_1_ = s_prt_1_00017cb8[4];
        _st020__b_40_1._4_1_ = s_prt_1_00017cb8[5];
        _st020__b_40_1._5_1_ = s_prt_1_00017cb8[6];
        _st020__b_40_1._6_1_ = s_prt_1_00017cb8[7];
        DAT_0001b3a8 = s_prt_1_00017cb8[8];
        DAT_0001b3a8_1._0_1_ = s_prt_1_00017cb8[9];
        DAT_0001b3a8_1._1_1_ = s_prt_1_00017cb8[10];
        DAT_0001b3a8_1._2_1_ = s_prt_1_00017cb8[0xb];
        DAT_0001b3a8_1._3_1_ = s_prt_1_00017cb8[0xc];
        DAT_0001b3a8_1._4_1_ = s_prt_1_00017cb8[0xd];
        DAT_0001b3a8_1._5_1_ = s_prt_1_00017cb8[0xe];
        DAT_0001b3a8_1._6_1_ = s_prt_1_00017cb8[0xf];
        DAT_0001b3b0 = s_prt_1_00017cb8[0x10];
        DAT_0001b3b0_1._0_1_ = s_prt_1_00017cb8[0x11];
        DAT_0001b3b0_1._1_1_ = s_prt_1_00017cb8[0x12];
        DAT_0001b3b0_1._2_1_ = s_prt_1_00017cb8[0x13];
        DAT_0001b3b0_1._3_1_ = s_prt_1_00017cb8[0x14];
        DAT_0001b3b0_1._4_1_ = s_prt_1_00017cb8[0x15];
        DAT_0001b3b0_1._5_1_ = s_prt_1_00017cb8[0x16];
        DAT_0001b3b0_1._6_1_ = s_prt_1_00017cb8[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15b4b;
        _memset(&_st020__b_41,0x30,6);
        DAT_0001b3c6 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15b68;
        _memset(&_st020__b_44,0x30,6);
        DAT_0001b3d6 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15b89;
        _memset(&DAT_0001b3d7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15b9f;
        _memset(&_st020__b_52,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15bb5;
        _memset(&_st020__b_57,0x30,8);
        DAT_0001b3f8 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15bd6;
        _memset(&DAT_0001b3f9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15bec;
        _memset(&_st020__b_65,0x30,10);
        _st020__b_70 = 0x30;
        DAT_0001b411 = 0x20;
        DAT_0001b412 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15c1b;
        _memset(&DAT_0001b413,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15c35;
        _memset(&DAT_0001b415,0x20,0x30);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15c4f;
        _memset(&DAT_0001b445,0x20,0x21);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15c69;
        _memset(&DAT_0001b466,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15c7c;
        _cob_move(&_c_82,&_st020__f_85);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15c8f;
        _cob_move(&_c_17,&_st020__f_86);
        DAT_0001b46c = 0;
        DAT_0001b46d = 0;
        DAT_0001b46e = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15cbe;
        _memset(&DAT_0001b46f,0x30,7);
        _DAT_0001b476 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15ce1;
        _memset(&DAT_0001b478,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15cfb;
        _memset(&DAT_0001b485,0x20,2);
        DAT_0001b487 = 0x4e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15d1c;
        _memset(&DAT_0001b488,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15d2f;
        _cob_move(&_cob_all_zero,&_st020__f_101);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15d42;
        _cob_move(&_cob_all_zero,&_st020__f_102);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15d5f;
        _memset(&DAT_0001b497,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15d7c;
        _memset(&DAT_0001b49d,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15d88;
        _cob_set_packed_zero(&_st020__f_105);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15d94;
        _cob_set_packed_zero(&_st020__f_106);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15da0;
        _cob_set_packed_zero(&_st020__f_107);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15dac;
        _cob_set_packed_zero(&_st020__f_108);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15db8;
        _cob_set_packed_zero(&_st020__f_109);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15dc4;
        _cob_set_packed_zero(&_st020__f_110);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15dd0;
        _cob_set_packed_zero(&_st020__f_111);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15de3;
        _cob_move(&_cob_all_zero,&_st020__f_112);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15e00;
        _memset(&DAT_0001b4da,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15e1d;
        _memset(&DAT_0001b4ee,0x30,3);
        DAT_0001b4f1 = 0;
        DAT_0001b4f2 = 0;
        DAT_0001b4f3 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15e48;
        _memset(&_st020__b_118,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15e5e;
        _memset(&_st020__b_271,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15e74;
        _memset(&_st020__b_292,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15e8a;
        _memset(&_st020__b_297,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15ea0;
        _memset(&_st020__b_306,0x20,0x10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15eba;
        _memset(&DAT_0001b550,0x20,0x27);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15ed6;
        _memcpy(&DAT_0001b577,"Stock Addition Report                     ",0x2a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15ef0;
        _memset(&DAT_0001b5a1,0x20,0x1b);
        DAT_0001b5bc = s_Page_00017cfc[0];
        DAT_0001b5bc_1._0_1_ = s_Page_00017cfc[1];
        DAT_0001b5bc_1._1_1_ = s_Page_00017cfc[2];
        DAT_0001b5bc_1._2_1_ = s_Page_00017cfc[3];
        DAT_0001b5c0 = s_Page_00017cfc[4];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15f1b;
        _cob_move(&_cob_all_zero,&_st020__f_312);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15f31;
        _memset(&_st020__b_313,0x20,0x3d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15f4b;
        _memset(&DAT_0001b60d,0x20,0x37);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15f65;
        _memset(&DAT_0001b644,0x20,10);
        DAT_0001b64e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15f86;
        _memset(&DAT_0001b64f,0x20,2);
        DAT_0001b651 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15faa;
        _memset(&DAT_0001b652,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15fc0;
        _memset(&_st020__b_321,0x20,0x4e);
        DAT_0001b6ae = s_Change_in_00017d02[0];
        DAT_0001b6ae_1._0_1_ = s_Change_in_00017d02[1];
        DAT_0001b6ae_1._1_1_ = s_Change_in_00017d02[2];
        DAT_0001b6ae_1._2_1_ = s_Change_in_00017d02[3];
        DAT_0001b6ae_1._3_1_ = s_Change_in_00017d02[4];
        DAT_0001b6ae_1._4_1_ = s_Change_in_00017d02[5];
        DAT_0001b6ae_1._5_1_ = s_Change_in_00017d02[6];
        DAT_0001b6ae_1._6_1_ = s_Change_in_00017d02[7];
        DAT_0001b6b6 = s_Change_in_00017d02[8];
        _st020__b_324 = s_Proc__Date_00017a47[0];
        _st020__b_324_1._0_1_ = s_Proc__Date_00017a47[1];
        _st020__b_324_1._1_1_ = s_Proc__Date_00017a47[2];
        _st020__b_324_1._2_1_ = s_Proc__Date_00017a47[3];
        _st020__b_324_1._3_1_ = s_Proc__Date_00017a47[4];
        _st020__b_324_1._4_1_ = s_Proc__Date_00017a47[5];
        _st020__b_324_1._5_1_ = s_Proc__Date_00017a47[6];
        _st020__b_324_1._6_1_ = s_Proc__Date_00017a47[7];
        DAT_0001b6c8 = s_Proc__Date_00017a47[8];
        DAT_0001b6c8_1 = s_Proc__Date_00017a47[9];
        DAT_0001b6ca = s_Proc__Date_00017a47[10];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1601e;
        _memcpy(&DAT_0001b6cb,"Stock Number  Description                         Qty    ",0x39);
        DAT_0001b704 = s_Price_00017a53[0];
        DAT_0001b704_1._0_1_ = s_Price_00017a53[1];
        DAT_0001b704_1._1_1_ = s_Price_00017a53[2];
        DAT_0001b704_1._2_1_ = s_Price_00017a53[3];
        DAT_0001b708 = s_Price_00017a53[4];
        DAT_0001b709 = s_Stock_Value_00017a59[0];
        DAT_0001b709_1._0_1_ = s_Stock_Value_00017a59[1];
        DAT_0001b709_1._1_1_ = s_Stock_Value_00017a59[2];
        DAT_0001b709_1._2_1_ = s_Stock_Value_00017a59[3];
        DAT_0001b709_1._3_1_ = s_Stock_Value_00017a59[4];
        DAT_0001b709_1._4_1_ = s_Stock_Value_00017a59[5];
        DAT_0001b709_1._5_1_ = s_Stock_Value_00017a59[6];
        DAT_0001b709_1._6_1_ = s_Stock_Value_00017a59[7];
        DAT_0001b711 = s_Stock_Value_00017a59[8];
        DAT_0001b711_1._0_1_ = s_Stock_Value_00017a59[9];
        DAT_0001b711_1._1_1_ = s_Stock_Value_00017a59[10];
        DAT_0001b711_1._2_1_ = s_Stock_Value_00017a59[0xb];
        DAT_0001b711_1._3_1_ = s_Stock_Value_00017a59[0xc];
        DAT_0001b711_1._4_1_ = s_Stock_Value_00017a59[0xd];
        DAT_0001b711_1._5_1_ = s_Stock_Value_00017a59[0xe];
        DAT_0001b711_1._6_1_ = s_Stock_Value_00017a59[0xf];
        DAT_0001b719 = s_Stock_Value_00017a59[0x10];
        DAT_0001b719_1 = s_Stock_Value_00017a59[0x11];
        DAT_0001b71b = s_Stock_Value_00017a59[0x12];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16088;
        _memcpy(&DAT_0001b71c,"Order Date    Date Due     Order Status",0x27);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1609e;
        _memset(&_st020__b_330,0x20,0x39);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x160b1;
        _cob_move(&_cob_all_zero,&_st020__f_334);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x160c4;
        _cob_move(&_cob_all_zero,&_st020__f_335);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x160d7;
        _cob_move(&_cob_all_zero,&_st020__f_337);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x160f1;
        _memset(&DAT_0001b7a9,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1610b;
        _memset(&DAT_0001b7ac,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1611e;
        _cob_move(&_cob_all_zero,&_st020__f_342);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16138;
        _memset(&DAT_0001b7c9,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1614e;
        _memset(&_st020__b_344,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16165;
        _memset(&DAT_0001b7e3,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1617f;
        _memset(&DAT_0001b7e7,0x30,2);
        DAT_0001b7e9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x161a0;
        _memset(&DAT_0001b7ea,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x161ba;
        _memset(&DAT_0001b7f2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x161d7;
        _memset(&DAT_0001b9ff,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x161f4;
        _memset(&DAT_0001bc0c,0x20,0x16);
        DAT_0001bc22 = 0x20;
        DAT_0001bc23 = 0x30;
        DAT_0001bc24 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16226;
        _memset(&DAT_0001bc25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16243;
        _memset(&DAT_0001bc28,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16260;
        _memset(&DAT_0001bc2d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1627d;
        _memset(&DAT_0001be2d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1629a;
        _memset(&DAT_0001be32,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x162b7;
        _memset(&DAT_0001be72,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x162d4;
        _memset(&DAT_0001bf59,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x162f1;
        _memset(&DAT_0001bf5b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1630e;
        _memset(&DAT_0001bf62,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1632b;
        _memset(&DAT_0001bf6e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16348;
        _memset(&DAT_0001bf7a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16365;
        _memset(&DAT_0001bf86,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16382;
        _memset(&DAT_0001bfa6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1639f;
        _memset(&DAT_0001bfe6,0x20,5);
        DAT_0001bfeb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x163c3;
        _memset(&DAT_0001bfec,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x163d9;
        _memset(&_st020__b_415,0x20,0x67);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x163e5;
        _cob_set_packed_zero(&_st020__f_438);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x163fc;
        _memset(&DAT_0001c06c,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16416;
        _memset(&DAT_0001c070,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1642d;
        _memset(&DAT_0001c074,0,0x24);
        local_1b70 = 5;
        local_1b68 = &DAT_0001c098;
        local_1b60 = &_a_20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16466;
        _cob_set_packed_zero(&local_1b70);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16472;
        _cob_set_packed_zero(&_st020__f_452);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1647e;
        _cob_set_packed_zero(&_st020__f_453);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16498;
        _memset(&DAT_0001c0a9,0,0xd8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x164b5;
        _memset(&DAT_0001c181,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x164cb;
        _memset(&_st020__b_468,0x20,0xd);
        DAT_0001c19d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x164ec;
        _memset(&DAT_0001c19e,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16506;
        _memset(&DAT_0001c1ae,0x20,0x2a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16520;
        _memset(&DAT_0001c1d8,0x30,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16536;
        _memset(&_st020__b_487,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1654d;
        _memset(&DAT_0001c20a,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16563;
        _memset(&_st020__b_512,0x20,6);
        DAT_0001c216 = 0x30;
        DAT_0001c217 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16587;
        _memset(&_st020__b_517,0x20,0x12);
        _st020__b_536 = 0x31;
        DAT_0001c241 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x165af;
        _memset(&DAT_0001c242,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x165c7;
        _memcpy(&_st020__b_542,"ST000 Error on Writing to Stock Rec.",0x24);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x165e3;
        _memcpy(&DAT_0001c274,"ST002 Error on Writing to Audit File",0x24);
        DAT_0001c298 = s_ST003_Press_return_for_Menu_00017d90[0];
        DAT_0001c298_1._0_1_ = s_ST003_Press_return_for_Menu_00017d90[1];
        DAT_0001c298_1._1_1_ = s_ST003_Press_return_for_Menu_00017d90[2];
        DAT_0001c298_1._2_1_ = s_ST003_Press_return_for_Menu_00017d90[3];
        DAT_0001c298_1._3_1_ = s_ST003_Press_return_for_Menu_00017d90[4];
        DAT_0001c298_1._4_1_ = s_ST003_Press_return_for_Menu_00017d90[5];
        DAT_0001c298_1._5_1_ = s_ST003_Press_return_for_Menu_00017d90[6];
        DAT_0001c298_1._6_1_ = s_ST003_Press_return_for_Menu_00017d90[7];
        DAT_0001c2a0 = s_ST003_Press_return_for_Menu_00017d90[8];
        DAT_0001c2a0_1._0_1_ = s_ST003_Press_return_for_Menu_00017d90[9];
        DAT_0001c2a0_1._1_1_ = s_ST003_Press_return_for_Menu_00017d90[10];
        DAT_0001c2a0_1._2_1_ = s_ST003_Press_return_for_Menu_00017d90[0xb];
        DAT_0001c2a0_1._3_1_ = s_ST003_Press_return_for_Menu_00017d90[0xc];
        DAT_0001c2a0_1._4_1_ = s_ST003_Press_return_for_Menu_00017d90[0xd];
        DAT_0001c2a0_1._5_1_ = s_ST003_Press_return_for_Menu_00017d90[0xe];
        DAT_0001c2a0_1._6_1_ = s_ST003_Press_return_for_Menu_00017d90[0xf];
        DAT_0001c2a8 = s_ST003_Press_return_for_Menu_00017d90[0x10];
        DAT_0001c2a8_1._0_1_ = s_ST003_Press_return_for_Menu_00017d90[0x11];
        DAT_0001c2a8_1._1_1_ = s_ST003_Press_return_for_Menu_00017d90[0x12];
        DAT_0001c2a8_1._2_1_ = s_ST003_Press_return_for_Menu_00017d90[0x13];
        DAT_0001c2a8_1._3_1_ = s_ST003_Press_return_for_Menu_00017d90[0x14];
        DAT_0001c2a8_1._4_1_ = s_ST003_Press_return_for_Menu_00017d90[0x15];
        DAT_0001c2a8_1._5_1_ = s_ST003_Press_return_for_Menu_00017d90[0x16];
        DAT_0001c2a8_1._6_1_ = s_ST003_Press_return_for_Menu_00017d90[0x17];
        DAT_0001c2b0 = s_ST003_Press_return_for_Menu_00017d90[0x18];
        DAT_0001c2b0_1 = s_ST003_Press_return_for_Menu_00017d90[0x19];
        DAT_0001c2b2 = s_ST003_Press_return_for_Menu_00017d90[0x1a];
        DAT_0001c2b3 = s_ST005_Invalid_Date_00017dac[0];
        DAT_0001c2b3_1._0_1_ = s_ST005_Invalid_Date_00017dac[1];
        DAT_0001c2b3_1._1_1_ = s_ST005_Invalid_Date_00017dac[2];
        DAT_0001c2b3_1._2_1_ = s_ST005_Invalid_Date_00017dac[3];
        DAT_0001c2b3_1._3_1_ = s_ST005_Invalid_Date_00017dac[4];
        DAT_0001c2b3_1._4_1_ = s_ST005_Invalid_Date_00017dac[5];
        DAT_0001c2b3_1._5_1_ = s_ST005_Invalid_Date_00017dac[6];
        DAT_0001c2b3_1._6_1_ = s_ST005_Invalid_Date_00017dac[7];
        DAT_0001c2bb = s_ST005_Invalid_Date_00017dac[8];
        DAT_0001c2bb_1._0_1_ = s_ST005_Invalid_Date_00017dac[9];
        DAT_0001c2bb_1._1_1_ = s_ST005_Invalid_Date_00017dac[10];
        DAT_0001c2bb_1._2_1_ = s_ST005_Invalid_Date_00017dac[0xb];
        DAT_0001c2bb_1._3_1_ = s_ST005_Invalid_Date_00017dac[0xc];
        DAT_0001c2bb_1._4_1_ = s_ST005_Invalid_Date_00017dac[0xd];
        DAT_0001c2bb_1._5_1_ = s_ST005_Invalid_Date_00017dac[0xe];
        DAT_0001c2bb_1._6_1_ = s_ST005_Invalid_Date_00017dac[0xf];
        DAT_0001c2c3 = s_ST005_Invalid_Date_00017dac[0x10];
        DAT_0001c2c3_1 = s_ST005_Invalid_Date_00017dac[0x11];
        DAT_0001c2c5 = s_ST006_Press_return_to_continue_00017dbf[0];
        DAT_0001c2c5_1._0_1_ = s_ST006_Press_return_to_continue_00017dbf[1];
        DAT_0001c2c5_1._1_1_ = s_ST006_Press_return_to_continue_00017dbf[2];
        DAT_0001c2c5_1._2_1_ = s_ST006_Press_return_to_continue_00017dbf[3];
        DAT_0001c2c5_1._3_1_ = s_ST006_Press_return_to_continue_00017dbf[4];
        DAT_0001c2c5_1._4_1_ = s_ST006_Press_return_to_continue_00017dbf[5];
        DAT_0001c2c5_1._5_1_ = s_ST006_Press_return_to_continue_00017dbf[6];
        DAT_0001c2c5_1._6_1_ = s_ST006_Press_return_to_continue_00017dbf[7];
        DAT_0001c2cd = s_ST006_Press_return_to_continue_00017dbf[8];
        DAT_0001c2cd_1._0_1_ = s_ST006_Press_return_to_continue_00017dbf[9];
        DAT_0001c2cd_1._1_1_ = s_ST006_Press_return_to_continue_00017dbf[10];
        DAT_0001c2cd_1._2_1_ = s_ST006_Press_return_to_continue_00017dbf[0xb];
        DAT_0001c2cd_1._3_1_ = s_ST006_Press_return_to_continue_00017dbf[0xc];
        DAT_0001c2cd_1._4_1_ = s_ST006_Press_return_to_continue_00017dbf[0xd];
        DAT_0001c2cd_1._5_1_ = s_ST006_Press_return_to_continue_00017dbf[0xe];
        DAT_0001c2cd_1._6_1_ = s_ST006_Press_return_to_continue_00017dbf[0xf];
        DAT_0001c2d5 = s_ST006_Press_return_to_continue_00017dbf[0x10];
        DAT_0001c2d5_1._0_1_ = s_ST006_Press_return_to_continue_00017dbf[0x11];
        DAT_0001c2d5_1._1_1_ = s_ST006_Press_return_to_continue_00017dbf[0x12];
        DAT_0001c2d5_1._2_1_ = s_ST006_Press_return_to_continue_00017dbf[0x13];
        DAT_0001c2d5_1._3_1_ = s_ST006_Press_return_to_continue_00017dbf[0x14];
        DAT_0001c2d5_1._4_1_ = s_ST006_Press_return_to_continue_00017dbf[0x15];
        DAT_0001c2d5_1._5_1_ = s_ST006_Press_return_to_continue_00017dbf[0x16];
        DAT_0001c2d5_1._6_1_ = s_ST006_Press_return_to_continue_00017dbf[0x17];
        DAT_0001c2dd = s_ST006_Press_return_to_continue_00017dbf[0x18];
        DAT_0001c2dd_1._0_1_ = s_ST006_Press_return_to_continue_00017dbf[0x19];
        DAT_0001c2dd_1._1_1_ = s_ST006_Press_return_to_continue_00017dbf[0x1a];
        DAT_0001c2dd_1._2_1_ = s_ST006_Press_return_to_continue_00017dbf[0x1b];
        DAT_0001c2e1 = s_ST006_Press_return_to_continue_00017dbf[0x1c];
        DAT_0001c2e1_1 = s_ST006_Press_return_to_continue_00017dbf[0x1d];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x166b4;
        _memcpy(&DAT_0001c2e3,"ST011 Error on stockMT processing",0x21);
        DAT_0001c304 = s_ST201_Stock_File_not_found_00017e00[0];
        DAT_0001c304_1._0_1_ = s_ST201_Stock_File_not_found_00017e00[1];
        DAT_0001c304_1._1_1_ = s_ST201_Stock_File_not_found_00017e00[2];
        DAT_0001c304_1._2_1_ = s_ST201_Stock_File_not_found_00017e00[3];
        DAT_0001c304_1._3_1_ = s_ST201_Stock_File_not_found_00017e00[4];
        DAT_0001c304_1._4_1_ = s_ST201_Stock_File_not_found_00017e00[5];
        DAT_0001c304_1._5_1_ = s_ST201_Stock_File_not_found_00017e00[6];
        DAT_0001c304_1._6_1_ = s_ST201_Stock_File_not_found_00017e00[7];
        DAT_0001c30c = s_ST201_Stock_File_not_found_00017e00[8];
        DAT_0001c30c_1._0_1_ = s_ST201_Stock_File_not_found_00017e00[9];
        DAT_0001c30c_1._1_1_ = s_ST201_Stock_File_not_found_00017e00[10];
        DAT_0001c30c_1._2_1_ = s_ST201_Stock_File_not_found_00017e00[0xb];
        DAT_0001c30c_1._3_1_ = s_ST201_Stock_File_not_found_00017e00[0xc];
        DAT_0001c30c_1._4_1_ = s_ST201_Stock_File_not_found_00017e00[0xd];
        DAT_0001c30c_1._5_1_ = s_ST201_Stock_File_not_found_00017e00[0xe];
        DAT_0001c30c_1._6_1_ = s_ST201_Stock_File_not_found_00017e00[0xf];
        DAT_0001c314 = s_ST201_Stock_File_not_found_00017e00[0x10];
        DAT_0001c314_1._0_1_ = s_ST201_Stock_File_not_found_00017e00[0x11];
        DAT_0001c314_1._1_1_ = s_ST201_Stock_File_not_found_00017e00[0x12];
        DAT_0001c314_1._2_1_ = s_ST201_Stock_File_not_found_00017e00[0x13];
        DAT_0001c314_1._3_1_ = s_ST201_Stock_File_not_found_00017e00[0x14];
        DAT_0001c314_1._4_1_ = s_ST201_Stock_File_not_found_00017e00[0x15];
        DAT_0001c314_1._5_1_ = s_ST201_Stock_File_not_found_00017e00[0x16];
        DAT_0001c314_1._6_1_ = s_ST201_Stock_File_not_found_00017e00[0x17];
        DAT_0001c31c = s_ST201_Stock_File_not_found_00017e00[0x18];
        DAT_0001c31c_1 = s_ST201_Stock_File_not_found_00017e00[0x19];
        DAT_0001c31e = s_ST202_Audit_File_not_found_00017e1b[0];
        DAT_0001c31e_1._0_1_ = s_ST202_Audit_File_not_found_00017e1b[1];
        DAT_0001c31e_1._1_1_ = s_ST202_Audit_File_not_found_00017e1b[2];
        DAT_0001c31e_1._2_1_ = s_ST202_Audit_File_not_found_00017e1b[3];
        DAT_0001c31e_1._3_1_ = s_ST202_Audit_File_not_found_00017e1b[4];
        DAT_0001c31e_1._4_1_ = s_ST202_Audit_File_not_found_00017e1b[5];
        DAT_0001c31e_1._5_1_ = s_ST202_Audit_File_not_found_00017e1b[6];
        DAT_0001c31e_1._6_1_ = s_ST202_Audit_File_not_found_00017e1b[7];
        DAT_0001c326 = s_ST202_Audit_File_not_found_00017e1b[8];
        DAT_0001c326_1._0_1_ = s_ST202_Audit_File_not_found_00017e1b[9];
        DAT_0001c326_1._1_1_ = s_ST202_Audit_File_not_found_00017e1b[10];
        DAT_0001c326_1._2_1_ = s_ST202_Audit_File_not_found_00017e1b[0xb];
        DAT_0001c326_1._3_1_ = s_ST202_Audit_File_not_found_00017e1b[0xc];
        DAT_0001c326_1._4_1_ = s_ST202_Audit_File_not_found_00017e1b[0xd];
        DAT_0001c326_1._5_1_ = s_ST202_Audit_File_not_found_00017e1b[0xe];
        DAT_0001c326_1._6_1_ = s_ST202_Audit_File_not_found_00017e1b[0xf];
        DAT_0001c32e = s_ST202_Audit_File_not_found_00017e1b[0x10];
        DAT_0001c32e_1._0_1_ = s_ST202_Audit_File_not_found_00017e1b[0x11];
        DAT_0001c32e_1._1_1_ = s_ST202_Audit_File_not_found_00017e1b[0x12];
        DAT_0001c32e_1._2_1_ = s_ST202_Audit_File_not_found_00017e1b[0x13];
        DAT_0001c32e_1._3_1_ = s_ST202_Audit_File_not_found_00017e1b[0x14];
        DAT_0001c32e_1._4_1_ = s_ST202_Audit_File_not_found_00017e1b[0x15];
        DAT_0001c32e_1._5_1_ = s_ST202_Audit_File_not_found_00017e1b[0x16];
        DAT_0001c32e_1._6_1_ = s_ST202_Audit_File_not_found_00017e1b[0x17];
        DAT_0001c336 = s_ST202_Audit_File_not_found_00017e1b[0x18];
        DAT_0001c336_1 = s_ST202_Audit_File_not_found_00017e1b[0x19];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16743;
        _memcpy(&DAT_0001c338,"ST203 Abbreviated Stock number not present",0x2a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16762;
        _memcpy(&DAT_0001c362,"ST204 Quantity cannot equal or exceed 999,999",0x2d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16781;
        _memcpy(&DAT_0001c38f,"ST205 Quantity in Stock cannot exceed 999,999",0x2d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x167a0;
        _memcpy(&DAT_0001c3bc,"ST206 Quantity in Stock cannot be less than zero",0x30);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x167bf;
        _memcpy(&DAT_0001c3ec,"ST207 Quantity can only end with space or -",0x2b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x167de;
        _memcpy(&DAT_0001c417,"ST208 CAUTION: Stock quantity will be zero",0x2a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x167fd;
        _memcpy(&DAT_0001c441,"ST209 Stock Value set to Minimum. (Zero)",0x28);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1681c;
        _memcpy(&DAT_0001c469,"ST210 Current Deductions at Zero or < 0",0x27);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1683b;
        _memcpy(&DAT_0001c490,"ST211 To Date Deductions at Zero or < 0",0x27);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1685a;
        _memcpy(&DAT_0001c4b7,"ST212 Stock Value set to Maximum. (99,999,999.99)",0x31);
        DAT_0001c4e8 = s_ST213_Bad_month_in_date_00017ff0[0];
        DAT_0001c4e8_1._0_1_ = s_ST213_Bad_month_in_date_00017ff0[1];
        DAT_0001c4e8_1._1_1_ = s_ST213_Bad_month_in_date_00017ff0[2];
        DAT_0001c4e8_1._2_1_ = s_ST213_Bad_month_in_date_00017ff0[3];
        DAT_0001c4e8_1._3_1_ = s_ST213_Bad_month_in_date_00017ff0[4];
        DAT_0001c4e8_1._4_1_ = s_ST213_Bad_month_in_date_00017ff0[5];
        DAT_0001c4e8_1._5_1_ = s_ST213_Bad_month_in_date_00017ff0[6];
        DAT_0001c4e8_1._6_1_ = s_ST213_Bad_month_in_date_00017ff0[7];
        DAT_0001c4f0 = s_ST213_Bad_month_in_date_00017ff0[8];
        DAT_0001c4f0_1._0_1_ = s_ST213_Bad_month_in_date_00017ff0[9];
        DAT_0001c4f0_1._1_1_ = s_ST213_Bad_month_in_date_00017ff0[10];
        DAT_0001c4f0_1._2_1_ = s_ST213_Bad_month_in_date_00017ff0[0xb];
        DAT_0001c4f0_1._3_1_ = s_ST213_Bad_month_in_date_00017ff0[0xc];
        DAT_0001c4f0_1._4_1_ = s_ST213_Bad_month_in_date_00017ff0[0xd];
        DAT_0001c4f0_1._5_1_ = s_ST213_Bad_month_in_date_00017ff0[0xe];
        DAT_0001c4f0_1._6_1_ = s_ST213_Bad_month_in_date_00017ff0[0xf];
        DAT_0001c4f8 = s_ST213_Bad_month_in_date_00017ff0[0x10];
        DAT_0001c4f8_1._0_1_ = s_ST213_Bad_month_in_date_00017ff0[0x11];
        DAT_0001c4f8_1._1_1_ = s_ST213_Bad_month_in_date_00017ff0[0x12];
        DAT_0001c4f8_1._2_1_ = s_ST213_Bad_month_in_date_00017ff0[0x13];
        DAT_0001c4fc = s_ST213_Bad_month_in_date_00017ff0[0x14];
        DAT_0001c4fc_1 = s_ST213_Bad_month_in_date_00017ff0[0x15];
        DAT_0001c4fe = s_ST213_Bad_month_in_date_00017ff0[0x16];
        DAT_0001c4ff = s_ST214_Stock_Number_not_found_00018008[0];
        DAT_0001c4ff_1._0_1_ = s_ST214_Stock_Number_not_found_00018008[1];
        DAT_0001c4ff_1._1_1_ = s_ST214_Stock_Number_not_found_00018008[2];
        DAT_0001c4ff_1._2_1_ = s_ST214_Stock_Number_not_found_00018008[3];
        DAT_0001c4ff_1._3_1_ = s_ST214_Stock_Number_not_found_00018008[4];
        DAT_0001c4ff_1._4_1_ = s_ST214_Stock_Number_not_found_00018008[5];
        DAT_0001c4ff_1._5_1_ = s_ST214_Stock_Number_not_found_00018008[6];
        DAT_0001c4ff_1._6_1_ = s_ST214_Stock_Number_not_found_00018008[7];
        DAT_0001c507 = s_ST214_Stock_Number_not_found_00018008[8];
        DAT_0001c507_1._0_1_ = s_ST214_Stock_Number_not_found_00018008[9];
        DAT_0001c507_1._1_1_ = s_ST214_Stock_Number_not_found_00018008[10];
        DAT_0001c507_1._2_1_ = s_ST214_Stock_Number_not_found_00018008[0xb];
        DAT_0001c507_1._3_1_ = s_ST214_Stock_Number_not_found_00018008[0xc];
        DAT_0001c507_1._4_1_ = s_ST214_Stock_Number_not_found_00018008[0xd];
        DAT_0001c507_1._5_1_ = s_ST214_Stock_Number_not_found_00018008[0xe];
        DAT_0001c507_1._6_1_ = s_ST214_Stock_Number_not_found_00018008[0xf];
        DAT_0001c50f = s_ST214_Stock_Number_not_found_00018008[0x10];
        DAT_0001c50f_1._0_1_ = s_ST214_Stock_Number_not_found_00018008[0x11];
        DAT_0001c50f_1._1_1_ = s_ST214_Stock_Number_not_found_00018008[0x12];
        DAT_0001c50f_1._2_1_ = s_ST214_Stock_Number_not_found_00018008[0x13];
        DAT_0001c50f_1._3_1_ = s_ST214_Stock_Number_not_found_00018008[0x14];
        DAT_0001c50f_1._4_1_ = s_ST214_Stock_Number_not_found_00018008[0x15];
        DAT_0001c50f_1._5_1_ = s_ST214_Stock_Number_not_found_00018008[0x16];
        DAT_0001c50f_1._6_1_ = s_ST214_Stock_Number_not_found_00018008[0x17];
        DAT_0001c517 = s_ST214_Stock_Number_not_found_00018008[0x18];
        DAT_0001c517_1._0_1_ = s_ST214_Stock_Number_not_found_00018008[0x19];
        DAT_0001c517_1._1_1_ = s_ST214_Stock_Number_not_found_00018008[0x1a];
        DAT_0001c517_1._2_1_ = s_ST214_Stock_Number_not_found_00018008[0x1b];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x168f1;
        _memcpy(&DAT_0001c51b,"ST215 Current Additions at Zero or < 0 ",0x27);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16910;
        _memcpy(&DAT_0001c542,"ST216 To Date Additions at Zero or < 0 ",0x27);
        DAT_0001c569 = s_ST217_Services_only_Product_00018075[0];
        DAT_0001c569_1._0_1_ = s_ST217_Services_only_Product_00018075[1];
        DAT_0001c569_1._1_1_ = s_ST217_Services_only_Product_00018075[2];
        DAT_0001c569_1._2_1_ = s_ST217_Services_only_Product_00018075[3];
        DAT_0001c569_1._3_1_ = s_ST217_Services_only_Product_00018075[4];
        DAT_0001c569_1._4_1_ = s_ST217_Services_only_Product_00018075[5];
        DAT_0001c569_1._5_1_ = s_ST217_Services_only_Product_00018075[6];
        DAT_0001c569_1._6_1_ = s_ST217_Services_only_Product_00018075[7];
        DAT_0001c571 = s_ST217_Services_only_Product_00018075[8];
        DAT_0001c571_1._0_1_ = s_ST217_Services_only_Product_00018075[9];
        DAT_0001c571_1._1_1_ = s_ST217_Services_only_Product_00018075[10];
        DAT_0001c571_1._2_1_ = s_ST217_Services_only_Product_00018075[0xb];
        DAT_0001c571_1._3_1_ = s_ST217_Services_only_Product_00018075[0xc];
        DAT_0001c571_1._4_1_ = s_ST217_Services_only_Product_00018075[0xd];
        DAT_0001c571_1._5_1_ = s_ST217_Services_only_Product_00018075[0xe];
        DAT_0001c571_1._6_1_ = s_ST217_Services_only_Product_00018075[0xf];
        DAT_0001c579 = s_ST217_Services_only_Product_00018075[0x10];
        DAT_0001c579_1._0_1_ = s_ST217_Services_only_Product_00018075[0x11];
        DAT_0001c579_1._1_1_ = s_ST217_Services_only_Product_00018075[0x12];
        DAT_0001c579_1._2_1_ = s_ST217_Services_only_Product_00018075[0x13];
        DAT_0001c579_1._3_1_ = s_ST217_Services_only_Product_00018075[0x14];
        DAT_0001c579_1._4_1_ = s_ST217_Services_only_Product_00018075[0x15];
        DAT_0001c579_1._5_1_ = s_ST217_Services_only_Product_00018075[0x16];
        DAT_0001c579_1._6_1_ = s_ST217_Services_only_Product_00018075[0x17];
        DAT_0001c581 = s_ST217_Services_only_Product_00018075[0x18];
        DAT_0001c581_1 = s_ST217_Services_only_Product_00018075[0x19];
        DAT_0001c583 = s_ST217_Services_only_Product_00018075[0x1a];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16973;
        _memcpy(&DAT_0001c584,"ST218 Services only product so only quantity accepted",0x35);
        DAT_0001c5b9 = s_ST219_Stock_File_not_yet_created_000180c7[0];
        DAT_0001c5b9_1._0_1_ = s_ST219_Stock_File_not_yet_created_000180c7[1];
        DAT_0001c5b9_1._1_1_ = s_ST219_Stock_File_not_yet_created_000180c7[2];
        DAT_0001c5b9_1._2_1_ = s_ST219_Stock_File_not_yet_created_000180c7[3];
        DAT_0001c5b9_1._3_1_ = s_ST219_Stock_File_not_yet_created_000180c7[4];
        DAT_0001c5b9_1._4_1_ = s_ST219_Stock_File_not_yet_created_000180c7[5];
        DAT_0001c5b9_1._5_1_ = s_ST219_Stock_File_not_yet_created_000180c7[6];
        DAT_0001c5b9_1._6_1_ = s_ST219_Stock_File_not_yet_created_000180c7[7];
        DAT_0001c5c1 = s_ST219_Stock_File_not_yet_created_000180c7[8];
        DAT_0001c5c1_1._0_1_ = s_ST219_Stock_File_not_yet_created_000180c7[9];
        DAT_0001c5c1_1._1_1_ = s_ST219_Stock_File_not_yet_created_000180c7[10];
        DAT_0001c5c1_1._2_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0xb];
        DAT_0001c5c1_1._3_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0xc];
        DAT_0001c5c1_1._4_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0xd];
        DAT_0001c5c1_1._5_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0xe];
        DAT_0001c5c1_1._6_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0xf];
        DAT_0001c5c9 = s_ST219_Stock_File_not_yet_created_000180c7[0x10];
        DAT_0001c5c9_1._0_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0x11];
        DAT_0001c5c9_1._1_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0x12];
        DAT_0001c5c9_1._2_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0x13];
        DAT_0001c5c9_1._3_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0x14];
        DAT_0001c5c9_1._4_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0x15];
        DAT_0001c5c9_1._5_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0x16];
        DAT_0001c5c9_1._6_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0x17];
        DAT_0001c5d1 = s_ST219_Stock_File_not_yet_created_000180c7[0x18];
        DAT_0001c5d1_1._0_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0x19];
        DAT_0001c5d1_1._1_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0x1a];
        DAT_0001c5d1_1._2_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0x1b];
        DAT_0001c5d1_1._3_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0x1c];
        DAT_0001c5d1_1._4_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0x1d];
        DAT_0001c5d1_1._5_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0x1e];
        DAT_0001c5d1_1._6_1_ = s_ST219_Stock_File_not_yet_created_000180c7[0x1f];
        DAT_0001c5d9 = s_SL220_Cannot_open_BO_file_000180e8[0];
        DAT_0001c5d9_1._0_1_ = s_SL220_Cannot_open_BO_file_000180e8[1];
        DAT_0001c5d9_1._1_1_ = s_SL220_Cannot_open_BO_file_000180e8[2];
        DAT_0001c5d9_1._2_1_ = s_SL220_Cannot_open_BO_file_000180e8[3];
        DAT_0001c5d9_1._3_1_ = s_SL220_Cannot_open_BO_file_000180e8[4];
        DAT_0001c5d9_1._4_1_ = s_SL220_Cannot_open_BO_file_000180e8[5];
        DAT_0001c5d9_1._5_1_ = s_SL220_Cannot_open_BO_file_000180e8[6];
        DAT_0001c5d9_1._6_1_ = s_SL220_Cannot_open_BO_file_000180e8[7];
        DAT_0001c5e1 = s_SL220_Cannot_open_BO_file_000180e8[8];
        DAT_0001c5e1_1._0_1_ = s_SL220_Cannot_open_BO_file_000180e8[9];
        DAT_0001c5e1_1._1_1_ = s_SL220_Cannot_open_BO_file_000180e8[10];
        DAT_0001c5e1_1._2_1_ = s_SL220_Cannot_open_BO_file_000180e8[0xb];
        DAT_0001c5e1_1._3_1_ = s_SL220_Cannot_open_BO_file_000180e8[0xc];
        DAT_0001c5e1_1._4_1_ = s_SL220_Cannot_open_BO_file_000180e8[0xd];
        DAT_0001c5e1_1._5_1_ = s_SL220_Cannot_open_BO_file_000180e8[0xe];
        DAT_0001c5e1_1._6_1_ = s_SL220_Cannot_open_BO_file_000180e8[0xf];
        DAT_0001c5e9 = s_SL220_Cannot_open_BO_file_000180e8[0x10];
        DAT_0001c5e9_1._0_1_ = s_SL220_Cannot_open_BO_file_000180e8[0x11];
        DAT_0001c5e9_1._1_1_ = s_SL220_Cannot_open_BO_file_000180e8[0x12];
        DAT_0001c5e9_1._2_1_ = s_SL220_Cannot_open_BO_file_000180e8[0x13];
        DAT_0001c5e9_1._3_1_ = s_SL220_Cannot_open_BO_file_000180e8[0x14];
        DAT_0001c5e9_1._4_1_ = s_SL220_Cannot_open_BO_file_000180e8[0x15];
        DAT_0001c5e9_1._5_1_ = s_SL220_Cannot_open_BO_file_000180e8[0x16];
        DAT_0001c5e9_1._6_1_ = s_SL220_Cannot_open_BO_file_000180e8[0x17];
        DAT_0001c5f1 = s_SL220_Cannot_open_BO_file_000180e8[0x18];
        DAT_0001c5f2 = s_ST221_Error_on_Rewrite_BO_file_00018102[0];
        DAT_0001c5f2_1._0_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[1];
        DAT_0001c5f2_1._1_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[2];
        DAT_0001c5f2_1._2_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[3];
        DAT_0001c5f2_1._3_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[4];
        DAT_0001c5f2_1._4_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[5];
        DAT_0001c5f2_1._5_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[6];
        DAT_0001c5f2_1._6_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[7];
        DAT_0001c5fa = s_ST221_Error_on_Rewrite_BO_file_00018102[8];
        DAT_0001c5fa_1._0_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[9];
        DAT_0001c5fa_1._1_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[10];
        DAT_0001c5fa_1._2_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0xb];
        DAT_0001c5fa_1._3_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0xc];
        DAT_0001c5fa_1._4_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0xd];
        DAT_0001c5fa_1._5_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0xe];
        DAT_0001c5fa_1._6_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0xf];
        DAT_0001c602 = s_ST221_Error_on_Rewrite_BO_file_00018102[0x10];
        DAT_0001c602_1._0_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0x11];
        DAT_0001c602_1._1_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0x12];
        DAT_0001c602_1._2_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0x13];
        DAT_0001c602_1._3_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0x14];
        DAT_0001c602_1._4_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0x15];
        DAT_0001c602_1._5_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0x16];
        DAT_0001c602_1._6_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0x17];
        DAT_0001c60a = s_ST221_Error_on_Rewrite_BO_file_00018102[0x18];
        DAT_0001c60a_1._0_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0x19];
        DAT_0001c60a_1._1_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0x1a];
        DAT_0001c60a_1._2_1_ = s_ST221_Error_on_Rewrite_BO_file_00018102[0x1b];
        DAT_0001c60e = s_ST221_Error_on_Rewrite_BO_file_00018102[0x1c];
        DAT_0001c60e_1 = s_ST221_Error_on_Rewrite_BO_file_00018102[0x1d];
        DAT_0001c610 = s__Order_Date__00018121[0];
        DAT_0001c610_1._0_1_ = s__Order_Date__00018121[1];
        DAT_0001c610_1._1_1_ = s__Order_Date__00018121[2];
        DAT_0001c610_1._2_1_ = s__Order_Date__00018121[3];
        DAT_0001c610_1._3_1_ = s__Order_Date__00018121[4];
        DAT_0001c610_1._4_1_ = s__Order_Date__00018121[5];
        DAT_0001c610_1._5_1_ = s__Order_Date__00018121[6];
        DAT_0001c610_1._6_1_ = s__Order_Date__00018121[7];
        DAT_0001c618 = s__Order_Date__00018121[8];
        DAT_0001c618_1._0_1_ = s__Order_Date__00018121[9];
        DAT_0001c618_1._1_1_ = s__Order_Date__00018121[10];
        DAT_0001c618_1._2_1_ = s__Order_Date__00018121[0xb];
        DAT_0001c61c = s__Order_Date__00018121[0xc];
        DAT_0001c61d = s__Due_Date__0001812f[0];
        DAT_0001c61d_1._0_1_ = s__Due_Date__0001812f[1];
        DAT_0001c61d_1._1_1_ = s__Due_Date__0001812f[2];
        DAT_0001c61d_1._2_1_ = s__Due_Date__0001812f[3];
        DAT_0001c61d_1._3_1_ = s__Due_Date__0001812f[4];
        DAT_0001c61d_1._4_1_ = s__Due_Date__0001812f[5];
        DAT_0001c61d_1._5_1_ = s__Due_Date__0001812f[6];
        DAT_0001c61d_1._6_1_ = s__Due_Date__0001812f[7];
        DAT_0001c625 = s__Due_Date__0001812f[8];
        DAT_0001c625_1 = s__Due_Date__0001812f[9];
        DAT_0001c627 = s__Due_Date__0001812f[10];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16a89;
        _memset(&_st020__b_884,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16aa3;
        _cob_file_malloc(&_st020__h_BO_STK_ITM_FILE,&_st020__k_BO_STK_ITM_FILE,3,0);
        *_st020__k_BO_STK_ITM_FILE = &_st020__f_18;
        *(undefined4 *)((long)_st020__k_BO_STK_ITM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_st020__k_BO_STK_ITM_FILE + 0x1c) = 0;
        _st020__k_BO_STK_ITM_FILE[0xd] = &_st020__f_20;
        *(undefined4 *)((long)_st020__k_BO_STK_ITM_FILE + 0x74) = 1;
        *(undefined4 *)((long)_st020__k_BO_STK_ITM_FILE + 0x7c) = 0;
        *(undefined4 *)(_st020__k_BO_STK_ITM_FILE + 0x10) = 0;
        *(undefined4 *)((long)_st020__k_BO_STK_ITM_FILE + 0x84) = 7;
        _st020__k_BO_STK_ITM_FILE[0x1a] = &_st020__f_19;
        *(undefined4 *)((long)_st020__k_BO_STK_ITM_FILE + 0xdc) = 1;
        *(undefined4 *)((long)_st020__k_BO_STK_ITM_FILE + 0xe4) = 0;
        *(undefined4 *)(_st020__k_BO_STK_ITM_FILE + 0x1d) = 0;
        *(undefined4 *)((long)_st020__k_BO_STK_ITM_FILE + 0xec) = 0;
        *_st020__h_BO_STK_ITM_FILE = "BO-Stk-Itm-File";
        _st020__h_BO_STK_ITM_FILE[1] = &_st020__h_BO_STK_ITM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16bb2;
        _memset(&_st020__h_BO_STK_ITM_FILE_status,0x30,2);
        _DAT_0001b050 = &UNK_0000406c + local_1b38;
        _st020__h_BO_STK_ITM_FILE[2] = &_st020__f_871;
        _st020__h_BO_STK_ITM_FILE[3] = &_st020__f_32;
        _st020__h_BO_STK_ITM_FILE[4] = 0;
        _st020__h_BO_STK_ITM_FILE[10] = 0x48;
        _st020__h_BO_STK_ITM_FILE[0xb] = 0x48;
        _st020__h_BO_STK_ITM_FILE[6] = 0;
        *(undefined1 *)((long)_st020__h_BO_STK_ITM_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_st020__h_BO_STK_ITM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_st020__h_BO_STK_ITM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_st020__h_BO_STK_ITM_FILE + 0x6f) = 0;
        *(undefined1 *)(_st020__h_BO_STK_ITM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_st020__h_BO_STK_ITM_FILE + 0x7c) = 0;
        *(undefined1 *)(_st020__h_BO_STK_ITM_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16c87;
        _cob_file_malloc(&_st020__h_PRINT_FILE,0,0);
        *_st020__h_PRINT_FILE = "print-file";
        _st020__h_PRINT_FILE[1] = &_st020__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16cc0;
        _memset(&_st020__h_PRINT_FILE_status,0x30,2);
        _st020__h_PRINT_FILE[2] = &_c_98;
        _st020__h_PRINT_FILE[3] = &_st020__f_34;
        _st020__h_PRINT_FILE[4] = 0;
        _st020__h_PRINT_FILE[10] = 0;
        _st020__h_PRINT_FILE[0xb] = 0x84;
        _st020__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_st020__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_st020__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_st020__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_st020__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_st020__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_st020__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_st020__h_PRINT_FILE + 0xf) = 0;
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16d87;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16d9a;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16db4;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16dc7;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16de1;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16df4;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16e0e;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16e21;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _st020__initialized = 1;
LAB_00000900:
        puVar4 = local_1b78;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x921;
        _cob_decimal_alloc(3,&local_1b48,&local_1b50,&local_1b58);
        *(int *)(_st020__module + 0x60) = *(int *)(_st020__module + 0x60) + 1;
        __st020__last_b_572 = local_1b20;
        __st020__last_b_580 = local_1b28;
        __st020__last_b_883 = local_1b30;
        __st020__last_b_838 = local_1b38;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x977;
        _cob_screen_line_col(&_st020__f_114,0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x996;
        iVar3 = _cob_cmp_numdisp(&DAT_0001b4ee,3,0x18,0);
        if (iVar3 < 0) {
          DAT_0001b4ee = s_024_000179f6[0];
          DAT_0001b4ee_1 = s_024_000179f6[1];
          DAT_0001b4f0 = s_024_000179f6[2];
          *(undefined8 *)((long)&local_10 + lVar2) = 0x9c8;
          _cob_move(&_c_5,&_st020__f_115);
        }
        else {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x9dd;
          _cob_move(&_st020__f_114,&_st020__f_115);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f2;
        _cob_decimal_set_ullint(local_1b48,DAT_0001b4f1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa05;
        _cob_decimal_sub(local_1b48,_dc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa1a;
        _cob_decimal_get_field(local_1b48,&_st020__f_117,0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2f;
        _cob_decimal_set_ullint(local_1b48,DAT_0001b4f1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa42;
        _cob_decimal_sub(local_1b48,_dc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa57;
        _cob_decimal_get_field(local_1b48,&_st020__f_116,0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa6a;
        _cob_set_environment(&_c_6,&_c_7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa7d;
        _cob_set_environment(&_c_8,&_c_7);
        _DAT_0001b355 = *(undefined4 *)(local_1b28 + 0xe3);
        uRam000000000001b359 = *(undefined4 *)(local_1b28 + 0xe7);
        uRam000000000001b35d = *(undefined4 *)(local_1b28 + 0xeb);
        uRam000000000001b361 = *(undefined4 *)(local_1b28 + 0xef);
        _DAT_0001b365 = *(undefined4 *)(local_1b28 + 0xf3);
        uRam000000000001b369 = *(undefined4 *)(local_1b28 + 0xf7);
        uRam000000000001b36d = *(undefined4 *)(local_1b28 + 0xfb);
        uRam000000000001b371 = *(undefined4 *)(local_1b28 + 0xff);
        _DAT_0001b375 = *(undefined4 *)(local_1b28 + 0x103);
        uRam000000000001b379 = *(undefined4 *)(local_1b28 + 0x107);
        uRam000000000001b37d = *(undefined4 *)(local_1b28 + 0x10b);
        uRam000000000001b381 = *(undefined4 *)(local_1b28 + 0x10f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xac8;
        iVar3 = _cob_cmp_numdisp(local_1b28 + 0x141,1,0,0);
        if (iVar3 == 0) {
          _DAT_0001b038 = &UNK_000018f0 + local_1b38;
          local_38 = &_st020__f_852;
          local_30 = &_st020__f_297;
          *(undefined4 *)((long)local_1b40 + 0x7c) = 2;
          *(undefined4 *)((long)local_1b40 + 0xac) = 0;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb34;
          _st020__b_2 = _cob_sys_check_file_exist(&UNK_000018f0 + local_1b38,&_st020__b_297);
          if (_st020__b_2 == 0) {
            _st020__b_2 = 0;
            goto LAB_00000bd0;
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb7b;
          _cob_display_field(&_st020__f_567,0x1000,"lcf",&_st020__f_117,&_c_1,&_c_9);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xba2;
          _cob_display_field(&_st020__f_545,0,"lc",&_st020__f_115,&_c_10);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xbc9;
          _cob_accept_field(&_st020__f_72,0,"lc",&_st020__f_115,&_c_11);
LAB_00003099:
          if (*(int *)(_st020__module + 0x60) != 0) {
            *(int *)(_st020__module + 0x60) = *(int *)(_st020__module + 0x60) + -1;
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x158b4;
          _cob_module_leave(_st020__module);
          local_1b14 = _st020__b_2;
          goto LAB_00017078;
        }
LAB_00000bd0:
        DAT_0001b485 = *(char *)(local_1b28 + 0x300);
        _DAT_0001b050 = &UNK_0000406c + local_1b38;
        local_38 = &_st020__f_871;
        local_30 = &_st020__f_297;
        *(undefined4 *)((long)local_1b40 + 0x7c) = 2;
        *(undefined4 *)((long)local_1b40 + 0xac) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc46;
        _st020__b_2 = _cob_sys_check_file_exist(&UNK_0000406c + local_1b38,&_st020__b_297);
        if (_st020__b_2 != 0) {
          DAT_0001b485 = 'N';
          DAT_0001b487 = 0x4e;
        }
        if (DAT_0001b485 != 'Y') {
LAB_00000e27:
          *(undefined4 *)(local_1b78 + 3) = 0xcc;
          local_1b78[2] = 0xe5d;
          _DAT_0001bfee = 0x3130;
          DAT_0001bff0 = 0x32;
          *(undefined4 *)(local_1b78 + 5) = 0x71;
          local_1b78[4] = &LAB_0001215f;
          local_1b78 = local_1b78 + 4;
          goto LAB_0000f222;
        }
        _DAT_0001b050 = &UNK_0000406c + local_1b38;
        _st020__h_BO_STK_ITM_FILE[2] = &_st020__f_871;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcbb;
        _cob_open(_st020__h_BO_STK_ITM_FILE,3,0,&_st020__f_347);
        if ((int)local_1b40[0xf] == 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd3d;
          iVar3 = _cob_cmp_numdisp(&DAT_0001b7e7,2,0,0);
          if (iVar3 == 0) {
            DAT_0001b487 = 0x59;
            goto LAB_00000e27;
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd5d;
          _cob_close(_st020__h_BO_STK_ITM_FILE,&_st020__f_347,0);
          if ((int)local_1b40[0xf] == 0) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xdeb;
            _cob_display_field(&_st020__f_568,0,"lc",&_st020__f_115,&_c_10);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe12;
            _cob_accept_field(&_st020__f_72,0,"lc",&_st020__f_115,&_c_11);
            DAT_0001b487 = 0x4e;
            goto LAB_00003099;
          }
          *(undefined4 *)(local_1b78 + 3) = 1;
          local_1b78[2] = 0xdb2;
        }
        else {
          *(undefined4 *)(local_1b78 + 3) = 1;
          local_1b78[2] = 0xd10;
        }
        local_1b78 = local_1b78 + 2;
        if ((*(byte *)(*local_1b40 + 0x78) & 1) == 0) {
          if (*(long *)PTR____stack_chk_guard_00019008 != local_10) goto LAB_000170af;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x158fc;
          _cob_fatal_error(0xb);
        }
        if (*(int *)(puVar4 + 3) == 1) {
          local_1cd8 = (code *)*local_1b78;
          goto LAB_000170a6;
        }
        if (*(long *)PTR____stack_chk_guard_00019008 != local_10) goto LAB_000170af;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15940;
        _cob_fatal_error(3);
        if (*(long *)PTR____stack_chk_guard_00019008 != local_10) goto LAB_000170af;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15961;
        _cob_fatal_error(3);
      } while( true );
    }
    local_1b14 = 0xffffffff;
  }
LAB_00017078:
  if (*(long *)PTR____stack_chk_guard_00019008 == local_10) {
    return (ulong)local_1b14;
  }
LAB_000170af:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_000170b4;
  ___stack_chk_fail();
  while( true ) {
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_525;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas012 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xf47d;
      _st020__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xf4b4;
    _st020__b_2 = (*_st020__call_acas012)
                            (local_1b28,0x1c227,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 1) == 0x72) {
      local_1cd8 = (code *)*local_1b78;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_526;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas013 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xf5e1;
      _st020__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 63000;
    _st020__b_2 = (*_st020__call_acas013)
                            (local_1b28,0x1c228,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 1) == 0x73) {
      local_1cd8 = (code *)*local_1b78;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_527;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas014 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xf745;
      _st020__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xf77c;
    _st020__b_2 = (*_st020__call_acas014)
                            (local_1b28,0x1c229,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 1) == 0x74) {
      local_1cd8 = (code *)*local_1b78;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_528;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas015 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xf8a9;
      _st020__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xf8e0;
    _st020__b_2 = (*_st020__call_acas015)
                            (local_1b28,0x1c22a,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 1) == 0x75) {
      local_1cd8 = (code *)*local_1b78;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_532;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas016 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xfa0d;
      _st020__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xfa44;
    _st020__b_2 = (*_st020__call_acas016)
                            (local_1b28,0x1c22e,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 1) == 0x76) {
      local_1cd8 = (code *)*local_1b78;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_529;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas017 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xfb71;
      _st020__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xfba8;
    _st020__b_2 = (*_st020__call_acas017)
                            (local_1b28,0x1c22b,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 1) == 0x77) {
      local_1cd8 = (code *)*local_1b78;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_533;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas019 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xfcd5;
      _st020__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xfd0c;
    _st020__b_2 = (*_st020__call_acas019)
                            (local_1b28,0x1c22f,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 1) == 0x78) {
      local_1cd8 = (code *)*local_1b78;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_530;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas022 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xfe39;
      _st020__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xfe70;
    _st020__b_2 = (*_st020__call_acas022)
                            (local_1b28,0x1c22c,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 1) == 0x79) {
      local_1cd8 = (code *)*local_1b78;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_529;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas023 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xff9d;
      _st020__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xffd4;
    _st020__b_2 = (*_st020__call_acas023)
                            (local_1b28,0x1c22b,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 1) == 0x7a) {
      local_1cd8 = (code *)*local_1b78;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_534;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas026 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x10101;
      _st020__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x10138;
    _st020__b_2 = (*_st020__call_acas026)
                            (local_1b28,0x1c230,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 1) == 0x7b) {
      local_1cd8 = (code *)*local_1b78;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_535;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas029 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x10265;
      _st020__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x1029c;
    _st020__b_2 = (*_st020__call_acas029)
                            (local_1b28,0x1c231,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 1) == 0x7c) {
      local_1cd8 = (code *)*local_1b78;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_534;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas030 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x103c9;
      _st020__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x10400;
    _st020__b_2 = (*_st020__call_acas030)
                            (local_1b28,0x1c230,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 1) == 0x7d) {
      local_1cd8 = (code *)*local_1b78;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_531;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas032 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x1052d;
      _st020__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x10564;
    _st020__b_2 = (*_st020__call_acas032)
                            (local_1b28,0x1c22d,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 1) == 0x7e) {
      local_1cd8 = (code *)*local_1b78;
      goto LAB_000170a6;
    }
    _DAT_0001bfee = 0x3130;
    DAT_0001bff0 = 0x32;
    puVar4 = local_1b78 + 2;
    *(undefined4 *)(local_1b78 + 3) = 0x6a;
    *puVar4 = &LAB_000105d3;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_28 = &_st020__f_838;
    local_20 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 4;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas000 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xe977;
      _st020__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xe9a3;
    _st020__b_2 = (*_st020__call_acas000)(local_1b28,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 3) == 0x6a) {
      local_1cd8 = (code *)*puVar4;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_532;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas004 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xead0;
      _st020__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xeb07;
    _st020__b_2 = (*_st020__call_acas004)
                            (local_1b28,0x1c22e,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 3) == 0x6b) {
      local_1cd8 = (code *)*puVar4;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_521;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas005 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xec34;
      _st020__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xec6b;
    _st020__b_2 = (*_st020__call_acas005)
                            (local_1b28,0x1c223,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 3) == 0x6c) {
      local_1cd8 = (code *)*puVar4;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_522;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas006 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xed98;
      _st020__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xedcf;
    _st020__b_2 = (*_st020__call_acas006)
                            (local_1b28,0x1c224,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 3) == 0x6d) {
      local_1cd8 = (code *)*puVar4;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_523;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas007 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xeefc;
      _st020__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xef33;
    _st020__b_2 = (*_st020__call_acas007)
                            (local_1b28,0x1c225,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 3) == 0x6e) {
      local_1cd8 = (code *)*puVar4;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_524;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas008 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xf060;
      _st020__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xf097;
    _st020__b_2 = (*_st020__call_acas008)
                            (local_1b28,0x1c226,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 3) == 0x6f) {
      local_1cd8 = (code *)*puVar4;
      goto LAB_000170a6;
    }
    DAT_0001bc23 = 0x31;
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_468;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas010 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xf1c4;
      _st020__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xf1f7;
    _st020__b_2 = (*_st020__call_acas010)
                            (local_1b28,&_st020__b_468,&_st020__b_344,local_1b38,&_st020__b_536);
    piVar1 = (int *)(local_1b78 + 3);
    local_1b78 = puVar4;
    if (*piVar1 == 0x70) break;
LAB_0000f222:
    _DAT_0001afc0 = local_1b28;
    local_38 = &_st020__f_580;
    local_30 = &_st020__f_415;
    local_28 = &_st020__f_344;
    _DAT_0001b008 = local_1b38;
    local_20 = &_st020__f_838;
    local_18 = &_st020__f_536;
    *(undefined4 *)((long)local_1b40 + 0x7c) = 5;
    *(undefined4 *)((long)local_1b40 + 0xac) = 0;
    if ((*(uint *)(local_1b40 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_1b40 + 0xf) = 0;
    }
    bVar6 = true;
    if (_st020__call_acas011 != (code *)0x0) {
      bVar6 = (int)local_1b40[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0xf31d;
      _st020__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0xf350;
    _st020__b_2 = (*_st020__call_acas011)
                            (local_1b28,0x1c000,&_st020__b_344,local_1b38,&_st020__b_536);
    if (*(int *)(local_1b78 + 1) == 0x71) {
      local_1cd8 = (code *)*local_1b78;
      goto LAB_000170a6;
    }
  }
  local_1cd8 = (code *)*puVar4;
LAB_000170a6:
                    /* WARNING: Could not recover jumptable at 0x000170ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*local_1cd8)();
  return uVar5;
}


// ========================================
// Function: _st020_module_init
// Address:  000170c0
// ========================================

void _st020_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "st020";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:19";
  *(char **)(param_1 + 0x20) = "st020.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db13;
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
// Address:  0001722f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001722f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0001a000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00017235
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017235. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0001a008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0001723b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001723b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0001a010)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  00017241
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017241. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0001a018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00017247
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017247. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_0001a020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0001724d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001724d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0001a028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00017253
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017253. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0001a030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00017259
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017259. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0001a038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0001725f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001725f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0001a040)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00017265
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017265. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0001a048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0001726b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001726b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0001a050)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  00017271
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017271. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0001a058)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00017277
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017277. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0001a060)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0001727d
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001727d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0001a068)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  00017283
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017283. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0001a070)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  00017289
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017289. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_0001a078)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0001728f
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001728f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_0001a080)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  00017295
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017295. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0001a088)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0001729b
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001729b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0001a090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  000172a1
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0001a098)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  000172a7
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0001a0a0)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  000172ad
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0001a0a8)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  000172b3
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0001a0b0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000172b9
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0001a0b8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000172bf
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0001a0c0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000172c5
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0001a0c8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000172cb
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0001a0d0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000172d1
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0001a0d8)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  000172d7
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0001a0e0)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  000172dd
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_0001a0e8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  000172e3
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_0001a0f0)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  000172e9
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0001a0f8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000172ef
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_0001a100)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000172f5
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0001a108)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000172fb
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000172fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0001a110)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00017301
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017301. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0001a118)();
  return;
}


// ========================================
// Function: _cob_move_bcd
// Address:  00017307
// ========================================

void _cob_move_bcd(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017307. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0001a120)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0001730d
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001730d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_bcd_5_0001a128)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00017313
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017313. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_0001a130)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00017319
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017319. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0001a138)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0001731f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001731f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_0001a140)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  00017325
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017325. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0001a148)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0001732b
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001732b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_0001a150)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00017331
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017331. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0001a158)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00017337
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017337. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0001a160)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0001733d
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001733d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0001a168)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  00017343
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017343. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0001a170)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00017349
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017349. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_0001a178)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0001734f
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001734f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0001a180)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00017355
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017355. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0001a188)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0001735b
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001735b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0001a190)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  00017361
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017361. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0001a198)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  00017367
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017367. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0001a1a0)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0001736d
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001736d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_0001a1a8)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  00017373
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017373. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0001a1b0)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00017379
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00017379. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0001a1b8)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0001737f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001737f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0001a1c0)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00017385
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00017385. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0001a1c8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0001738b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001738b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0001a1d0)();
  return pvVar1;
}



// Summary: 63 functions decompiled, 0 failed
