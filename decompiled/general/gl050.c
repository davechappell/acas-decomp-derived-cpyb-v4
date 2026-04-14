// Ghidra decompiled output for: general_gl050.dylib
// Decompiled at: Mon Apr 06 14:44:45 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl050.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl050
// Address:  00000710
// ========================================

void _gl050(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
           undefined8 param_5)

{
  long lVar1;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_38 = 0;
  local_40 = 0;
  local_48 = 0;
  local_50 = 0;
  local_58 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 5;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_38 = param_1;
  }
  if (1 < _cob_call_params) {
    local_40 = param_2;
  }
  if (2 < _cob_call_params) {
    local_48 = param_3;
  }
  if (3 < _cob_call_params) {
    local_50 = param_4;
  }
  if (4 < _cob_call_params) {
    local_58 = param_5;
  }
  _gl050_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _gl050_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _gl050_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6)

{
  undefined1 **ppuVar1;
  long lVar2;
  int iVar3;
  undefined1 **ppuVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_1c18;
  undefined1 **local_1be0;
  undefined8 local_1b90;
  undefined *local_1b88;
  undefined *local_1b80;
  undefined8 local_1b78;
  undefined8 local_1b70;
  undefined8 local_1b68;
  long local_1b60;
  undefined8 local_1b58;
  undefined8 local_1b50;
  undefined8 local_1b48;
  undefined8 local_1b40;
  undefined8 local_1b38;
  int local_1b2c;
  uint local_1b28;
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
  
  local_10 = 0x7fe;
  local_1b2c = param_1;
  auVar7 = ____chkstk_darwin();
  local_1b40 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00016008;
  local_1b68 = 0;
  local_1b70 = 0;
  local_1b78 = 0;
  local_1b58 = param_6;
  local_1b50 = param_5;
  local_1b48 = param_4;
  local_1b38 = param_2;
  if (local_1b2c < 0) {
    if (local_1b2c == -10) {
      local_1b28 = 0;
    }
    else {
      if (local_1b2c != -0x14) {
        if (_gl050__initialized == 0) {
          local_1b28 = 0;
          goto LAB_00014ba2;
        }
        if ((_gl050__module != 0) && (*(int *)(_gl050__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00016008 != local_10) goto LAB_00014bd9;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x14a58;
          _cob_fatal_error(1);
        }
        _gl050__call_acas032 = (code *)0x0;
        _gl050__call_acas030 = (code *)0x0;
        _gl050__call_acas029 = (code *)0x0;
        _gl050__call_acas026 = (code *)0x0;
        _gl050__call_acas023 = (code *)0x0;
        _gl050__call_acas022 = (code *)0x0;
        _gl050__call_acas019 = (code *)0x0;
        _gl050__call_acas017 = (code *)0x0;
        _gl050__call_acas016 = (code *)0x0;
        _gl050__call_acas015 = (code *)0x0;
        _gl050__call_acas014 = (code *)0x0;
        _gl050__call_acas013 = (code *)0x0;
        _gl050__call_acas012 = (code *)0x0;
        _gl050__call_acas011 = (code *)0x0;
        _gl050__call_acas010 = (code *)0x0;
        _gl050__call_acas008 = (code *)0x0;
        _gl050__call_acas007 = (code *)0x0;
        _gl050__call_acas006 = (code *)0x0;
        _gl050__call_acas005 = (code *)0x0;
        _gl050__call_acas004 = (code *)0x0;
        _gl050__call_acas000 = (code *)0x0;
        __gl050__call_maps04 = 0;
        __gl050__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14b60;
        _cob_module_free(&_gl050__module);
        _gl050__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x14b76;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x14b8d;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_1b28 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x8b5;
    iVar3 = _cob_module_global_enter(&_gl050__module,&local_1b60,0,local_1b2c,0);
    if (iVar3 == 0) {
      *(undefined ***)(_gl050__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00013cee;
      if (_gl050__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13d1b;
        _gl050_module_init(_gl050__module);
        *(undefined8 *)(_gl050__module + 0x38) = 0;
        *(undefined **)(_gl050__module + 0x40) = &_gl050__f_809;
        *(undefined8 *)(_gl050__module + 0x48) = 0;
        *(undefined8 *)(_gl050__module + 0x98) = 0;
        *(undefined8 *)(_gl050__module + 0xa0) = 0;
        *(undefined8 *)(_gl050__module + 0xa8) = 0;
        *(undefined8 *)(_gl050__module + 0xb0) = 0;
        *(undefined8 *)(_gl050__module + 0xc0) = 0;
        *(undefined8 *)(_gl050__module + 0xb8) = 0;
        *(undefined8 *)(_gl050__module + 200) = 0;
        *(undefined8 *)(_gl050__module + 0xd0) = 0;
        *(undefined8 *)(_gl050__module + 0xd8) = 0;
        *(undefined8 *)(_gl050__module + 0xe0) = 0;
        *(undefined8 *)(_gl050__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13e1d;
        _cob_set_cancel(_gl050__module);
        __gl050__b_2 = 0;
        __gl050__b_478 = 1;
        _gl050__b_17 = s_gl050__3_02_06__000153dc[0];
        _gl050__b_17_1._0_1_ = s_gl050__3_02_06__000153dc[1];
        _gl050__b_17_1._1_1_ = s_gl050__3_02_06__000153dc[2];
        _gl050__b_17_1._2_1_ = s_gl050__3_02_06__000153dc[3];
        _gl050__b_17_1._3_1_ = s_gl050__3_02_06__000153dc[4];
        _gl050__b_17_1._4_1_ = s_gl050__3_02_06__000153dc[5];
        _gl050__b_17_1._5_1_ = s_gl050__3_02_06__000153dc[6];
        _gl050__b_17_1._6_1_ = s_gl050__3_02_06__000153dc[7];
        DAT_00018ba8 = s_gl050__3_02_06__000153dc[8];
        DAT_00018ba8_1._0_1_ = s_gl050__3_02_06__000153dc[9];
        DAT_00018ba8_1._1_1_ = s_gl050__3_02_06__000153dc[10];
        DAT_00018ba8_1._2_1_ = s_gl050__3_02_06__000153dc[0xb];
        DAT_00018bac = s_gl050__3_02_06__000153dc[0xc];
        DAT_00018bac_1 = s_gl050__3_02_06__000153dc[0xd];
        DAT_00018bae = s_gl050__3_02_06__000153dc[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13e7b;
        _memset(&_gl050__b_18,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13e92;
        _memset(&DAT_00018bba,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13ea8;
        _memset(&_gl050__b_43,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13ebf;
        _memset(&DAT_00018bc3,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13ed9;
        _memset(&DAT_00018bc7,0x30,2);
        DAT_00018bc9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13efa;
        _memset(&DAT_00018bca,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13f14;
        _memset(&DAT_00018bd2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13f31;
        _memset(&DAT_00018ddf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13f4e;
        _memset(&DAT_00018fec,0x20,0x16);
        DAT_00019002 = 0x20;
        DAT_00019003 = 0x30;
        DAT_00019004 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13f80;
        _memset(&DAT_00019005,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13f9d;
        _memset(&DAT_00019008,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13fba;
        _memset(&DAT_0001900d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13fd7;
        _memset(&DAT_0001920d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13ff4;
        _memset(&DAT_00019212,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14011;
        _memset(&DAT_00019252,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1402e;
        _memset(&DAT_00019339,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1404b;
        _memset(&DAT_0001933b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14068;
        _memset(&DAT_00019342,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14085;
        _memset(&DAT_0001934e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x140a2;
        _memset(&DAT_0001935a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x140bf;
        _memset(&DAT_00019366,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x140dc;
        _memset(&DAT_00019386,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x140f9;
        _memset(&DAT_000193c6,0x20,5);
        DAT_000193cb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1411d;
        _memset(&DAT_000193cc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14133;
        _memset(&_gl050__b_114,0x30,8);
        DAT_000193e8 = 0x30;
        DAT_000193e9 = 0x20;
        DAT_000193ea = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14162;
        _memset(&DAT_000193eb,0x20,0x1d);
        local_1b90 = 6;
        local_1b88 = &DAT_00019408;
        local_1b80 = &_a_27;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14199;
        _cob_set_packed_zero(&local_1b90);
        local_1b90 = 6;
        local_1b88 = &DAT_0001940e;
        local_1b80 = &_a_27;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x141d0;
        _cob_set_packed_zero(&local_1b90);
        local_1b90 = 6;
        local_1b88 = &DAT_00019414;
        local_1b80 = &_a_27;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14207;
        _cob_set_packed_zero(&local_1b90);
        local_1b90 = 6;
        local_1b88 = &DAT_0001941a;
        local_1b80 = &_a_27;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1423e;
        _cob_set_packed_zero(&local_1b90);
        local_1b90 = 6;
        local_1b88 = &DAT_00019420;
        local_1b80 = &_a_27;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14275;
        _cob_set_packed_zero(&local_1b90);
        local_1b90 = 6;
        local_1b88 = &DAT_00019426;
        local_1b80 = &_a_27;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x142ac;
        _cob_set_packed_zero(&local_1b90);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x142c6;
        _memset(&DAT_0001942c,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x142dc;
        _memset(&_gl050__b_137,0x30,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x142f3;
        _memset(&DAT_0001946c,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x142ff;
        _cob_set_packed_zero(&_gl050__f_160);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1430b;
        _cob_set_packed_zero(&_gl050__f_161);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14317;
        _cob_set_packed_zero(&_gl050__f_162);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14323;
        _cob_set_packed_zero(&_gl050__f_163);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1433d;
        _memset(&DAT_00019494,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14357;
        _memset(&DAT_000194ac,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14371;
        _memset(&DAT_000194ae,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1438b;
        _memset(&DAT_000194b0,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x143a5;
        _memset(&DAT_000194b8,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x143bf;
        _memset(&DAT_000194bb,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x143d5;
        _memset(&_gl050__b_173,0x30,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x143ef;
        _memset(&DAT_000194cf,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14409;
        _memset(&DAT_000194d9,0x30,0x1a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14423;
        _memset(&DAT_000194f3,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1443d;
        _memset(&DAT_00019513,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14457;
        _memset(&DAT_0001951b,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14471;
        _memset(&DAT_0001951d,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14487;
        _memset(&_gl050__b_190,0x20,0x10);
        _gl050__b_207 = 0x31;
        DAT_00019541 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x144af;
        _memset(&DAT_00019542,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x144c5;
        _memset(&_gl050__b_213,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x144d8;
        _cob_move(&_cob_all_zero,&_gl050__f_367);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x144eb;
        _cob_move(&_cob_all_zero,&_gl050__f_368);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x144fe;
        _cob_move(&_cob_all_zero,&_gl050__f_369);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14511;
        _cob_move(&_cob_all_zero,&_gl050__f_370);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1452b;
        _memset(&DAT_0001957c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14545;
        _memset(&DAT_0001957e,0x30,2);
        DAT_00019580 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14566;
        _memset(&DAT_00019581,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14580;
        _memset(&DAT_00019583,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1459a;
        _memset(&DAT_00019585,0x30,2);
        DAT_00019587 = 0x20;
        DAT_00019588 = 0x30;
        DAT_00019589 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x145c9;
        _memset(&DAT_0001958a,0x20,0xe);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x145dc;
        _cob_move(&_cob_all_zero,&_gl050__f_387);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x145f6;
        _memset(&DAT_0001959f,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1460d;
        _memset(&DAT_000195bf,0,2);
        DAT_000195c1 = 0x30;
        DAT_000195c2 = 0x30;
        DAT_000195c3 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1463c;
        _memset(&DAT_000195c4,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14656;
        _memset(&DAT_000195cc,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1466c;
        _memset(&_gl050__b_397,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14682;
        _memset(&_gl050__b_398,0x20,0x16);
        _gl050__b_420 = s_GL010_Hit_Return_000153ec[0];
        _gl050__b_420_1._0_1_ = s_GL010_Hit_Return_000153ec[1];
        _gl050__b_420_1._1_1_ = s_GL010_Hit_Return_000153ec[2];
        _gl050__b_420_1._2_1_ = s_GL010_Hit_Return_000153ec[3];
        _gl050__b_420_1._3_1_ = s_GL010_Hit_Return_000153ec[4];
        _gl050__b_420_1._4_1_ = s_GL010_Hit_Return_000153ec[5];
        _gl050__b_420_1._5_1_ = s_GL010_Hit_Return_000153ec[6];
        _gl050__b_420_1._6_1_ = s_GL010_Hit_Return_000153ec[7];
        DAT_00019608 = s_GL010_Hit_Return_000153ec[8];
        DAT_00019608_1._0_1_ = s_GL010_Hit_Return_000153ec[9];
        DAT_00019608_1._1_1_ = s_GL010_Hit_Return_000153ec[10];
        DAT_00019608_1._2_1_ = s_GL010_Hit_Return_000153ec[0xb];
        DAT_00019608_1._3_1_ = s_GL010_Hit_Return_000153ec[0xc];
        DAT_00019608_1._4_1_ = s_GL010_Hit_Return_000153ec[0xd];
        DAT_00019608_1._5_1_ = s_GL010_Hit_Return_000153ec[0xe];
        DAT_00019608_1._6_1_ = s_GL010_Hit_Return_000153ec[0xf];
        DAT_00019610 = s_GL051_Set_Up_P_C_Branches_First_000153fd[0];
        DAT_00019610_1._0_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[1];
        DAT_00019610_1._1_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[2];
        DAT_00019610_1._2_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[3];
        DAT_00019610_1._3_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[4];
        DAT_00019610_1._4_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[5];
        DAT_00019610_1._5_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[6];
        DAT_00019610_1._6_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[7];
        DAT_00019618 = s_GL051_Set_Up_P_C_Branches_First_000153fd[8];
        DAT_00019618_1._0_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[9];
        DAT_00019618_1._1_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[10];
        DAT_00019618_1._2_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0xb];
        DAT_00019618_1._3_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0xc];
        DAT_00019618_1._4_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0xd];
        DAT_00019618_1._5_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0xe];
        DAT_00019618_1._6_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0xf];
        DAT_00019620 = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x10];
        DAT_00019620_1._0_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x11];
        DAT_00019620_1._1_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x12];
        DAT_00019620_1._2_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x13];
        DAT_00019620_1._3_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x14];
        DAT_00019620_1._4_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x15];
        DAT_00019620_1._5_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x16];
        DAT_00019620_1._6_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x17];
        DAT_00019628 = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x18];
        DAT_00019628_1._0_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x19];
        DAT_00019628_1._1_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x1a];
        DAT_00019628_1._2_1_ = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x1b];
        DAT_0001962c = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x1c];
        DAT_0001962c_1 = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x1d];
        DAT_0001962e = s_GL051_Set_Up_P_C_Branches_First_000153fd[0x1e];
        DAT_0001962f = s_GL052_Invalid__Too_early_0001541d[0];
        DAT_0001962f_1._0_1_ = s_GL052_Invalid__Too_early_0001541d[1];
        DAT_0001962f_1._1_1_ = s_GL052_Invalid__Too_early_0001541d[2];
        DAT_0001962f_1._2_1_ = s_GL052_Invalid__Too_early_0001541d[3];
        DAT_0001962f_1._3_1_ = s_GL052_Invalid__Too_early_0001541d[4];
        DAT_0001962f_1._4_1_ = s_GL052_Invalid__Too_early_0001541d[5];
        DAT_0001962f_1._5_1_ = s_GL052_Invalid__Too_early_0001541d[6];
        DAT_0001962f_1._6_1_ = s_GL052_Invalid__Too_early_0001541d[7];
        DAT_00019637 = s_GL052_Invalid__Too_early_0001541d[8];
        DAT_00019637_1._0_1_ = s_GL052_Invalid__Too_early_0001541d[9];
        DAT_00019637_1._1_1_ = s_GL052_Invalid__Too_early_0001541d[10];
        DAT_00019637_1._2_1_ = s_GL052_Invalid__Too_early_0001541d[0xb];
        DAT_00019637_1._3_1_ = s_GL052_Invalid__Too_early_0001541d[0xc];
        DAT_00019637_1._4_1_ = s_GL052_Invalid__Too_early_0001541d[0xd];
        DAT_00019637_1._5_1_ = s_GL052_Invalid__Too_early_0001541d[0xe];
        DAT_00019637_1._6_1_ = s_GL052_Invalid__Too_early_0001541d[0xf];
        DAT_0001963f = s_GL052_Invalid__Too_early_0001541d[0x10];
        DAT_0001963f_1._0_1_ = s_GL052_Invalid__Too_early_0001541d[0x11];
        DAT_0001963f_1._1_1_ = s_GL052_Invalid__Too_early_0001541d[0x12];
        DAT_0001963f_1._2_1_ = s_GL052_Invalid__Too_early_0001541d[0x13];
        DAT_0001963f_1._3_1_ = s_GL052_Invalid__Too_early_0001541d[0x14];
        DAT_0001963f_1._4_1_ = s_GL052_Invalid__Too_early_0001541d[0x15];
        DAT_0001963f_1._5_1_ = s_GL052_Invalid__Too_early_0001541d[0x16];
        DAT_0001963f_1._6_1_ = s_GL052_Invalid__Too_early_0001541d[0x17];
        DAT_00019647 = s_GL053_Invalid__Too_forward_00015436[0];
        DAT_00019647_1._0_1_ = s_GL053_Invalid__Too_forward_00015436[1];
        DAT_00019647_1._1_1_ = s_GL053_Invalid__Too_forward_00015436[2];
        DAT_00019647_1._2_1_ = s_GL053_Invalid__Too_forward_00015436[3];
        DAT_00019647_1._3_1_ = s_GL053_Invalid__Too_forward_00015436[4];
        DAT_00019647_1._4_1_ = s_GL053_Invalid__Too_forward_00015436[5];
        DAT_00019647_1._5_1_ = s_GL053_Invalid__Too_forward_00015436[6];
        DAT_00019647_1._6_1_ = s_GL053_Invalid__Too_forward_00015436[7];
        DAT_0001964f = s_GL053_Invalid__Too_forward_00015436[8];
        DAT_0001964f_1._0_1_ = s_GL053_Invalid__Too_forward_00015436[9];
        DAT_0001964f_1._1_1_ = s_GL053_Invalid__Too_forward_00015436[10];
        DAT_0001964f_1._2_1_ = s_GL053_Invalid__Too_forward_00015436[0xb];
        DAT_0001964f_1._3_1_ = s_GL053_Invalid__Too_forward_00015436[0xc];
        DAT_0001964f_1._4_1_ = s_GL053_Invalid__Too_forward_00015436[0xd];
        DAT_0001964f_1._5_1_ = s_GL053_Invalid__Too_forward_00015436[0xe];
        DAT_0001964f_1._6_1_ = s_GL053_Invalid__Too_forward_00015436[0xf];
        DAT_00019657 = s_GL053_Invalid__Too_forward_00015436[0x10];
        DAT_00019657_1._0_1_ = s_GL053_Invalid__Too_forward_00015436[0x11];
        DAT_00019657_1._1_1_ = s_GL053_Invalid__Too_forward_00015436[0x12];
        DAT_00019657_1._2_1_ = s_GL053_Invalid__Too_forward_00015436[0x13];
        DAT_00019657_1._3_1_ = s_GL053_Invalid__Too_forward_00015436[0x14];
        DAT_00019657_1._4_1_ = s_GL053_Invalid__Too_forward_00015436[0x15];
        DAT_00019657_1._5_1_ = s_GL053_Invalid__Too_forward_00015436[0x16];
        DAT_00019657_1._6_1_ = s_GL053_Invalid__Too_forward_00015436[0x17];
        DAT_0001965f = s_GL053_Invalid__Too_forward_00015436[0x18];
        DAT_0001965f_1 = s_GL053_Invalid__Too_forward_00015436[0x19];
        DAT_00019661 = s_GL054_No_check_on_items__00015451[0];
        DAT_00019661_1._0_1_ = s_GL054_No_check_on_items__00015451[1];
        DAT_00019661_1._1_1_ = s_GL054_No_check_on_items__00015451[2];
        DAT_00019661_1._2_1_ = s_GL054_No_check_on_items__00015451[3];
        DAT_00019661_1._3_1_ = s_GL054_No_check_on_items__00015451[4];
        DAT_00019661_1._4_1_ = s_GL054_No_check_on_items__00015451[5];
        DAT_00019661_1._5_1_ = s_GL054_No_check_on_items__00015451[6];
        DAT_00019661_1._6_1_ = s_GL054_No_check_on_items__00015451[7];
        DAT_00019669 = s_GL054_No_check_on_items__00015451[8];
        DAT_00019669_1._0_1_ = s_GL054_No_check_on_items__00015451[9];
        DAT_00019669_1._1_1_ = s_GL054_No_check_on_items__00015451[10];
        DAT_00019669_1._2_1_ = s_GL054_No_check_on_items__00015451[0xb];
        DAT_00019669_1._3_1_ = s_GL054_No_check_on_items__00015451[0xc];
        DAT_00019669_1._4_1_ = s_GL054_No_check_on_items__00015451[0xd];
        DAT_00019669_1._5_1_ = s_GL054_No_check_on_items__00015451[0xe];
        DAT_00019669_1._6_1_ = s_GL054_No_check_on_items__00015451[0xf];
        DAT_00019671 = s_GL054_No_check_on_items__00015451[0x10];
        DAT_00019671_1._0_1_ = s_GL054_No_check_on_items__00015451[0x11];
        DAT_00019671_1._1_1_ = s_GL054_No_check_on_items__00015451[0x12];
        DAT_00019671_1._2_1_ = s_GL054_No_check_on_items__00015451[0x13];
        DAT_00019671_1._3_1_ = s_GL054_No_check_on_items__00015451[0x14];
        DAT_00019671_1._4_1_ = s_GL054_No_check_on_items__00015451[0x15];
        DAT_00019671_1._5_1_ = s_GL054_No_check_on_items__00015451[0x16];
        DAT_00019671_1._6_1_ = s_GL054_No_check_on_items__00015451[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14790;
        _memset(&_gl050__b_426,0x30,4);
        DAT_00019684 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x147b1;
        _memset(&DAT_00019685,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x147c7;
        _memset(&_gl050__b_434,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x147dd;
        _memset(&_gl050__b_439,0x30,8);
        DAT_000196a8 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x147fe;
        _memset(&DAT_000196a9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14814;
        _memset(&_gl050__b_447,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1482a;
        _memset(&_gl050__b_452,0x30,9);
        DAT_000196c9 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1484b;
        _memset(&DAT_000196ca,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14861;
        _memset(&_gl050__b_460,0x30,0xb);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14877;
        _memset(&_gl050__b_465,0x2b,0x1f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1488d;
        _memset(&_gl050__b_468,0x2a,0x2e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x148a3;
        _memset(&_gl050__b_469,0x20,0x2c);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x148b9;
        _memset(&_gl050__b_473,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x148d3;
        _memset(&DAT_00019768,0x20,99);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x148e9;
        _memset(&_gl050__b_479,0x20,0x84);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14906;
        _memset(&DAT_00019854,0x30,0x11e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14923;
        _memset(&DAT_00019972,0x20,0x160);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14940;
        _memset(&DAT_00019ad2,0x30,0x58);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1495d;
        _memset(&DAT_00019b2a,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1497a;
        _memset(&DAT_00019b40,0x30,0x6e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14990;
        _memset(&_gl050__b_809,0x30,4);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x149aa;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x149bd;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x149d7;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x149ea;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _gl050__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x948;
      _cob_decimal_alloc(3,&local_1b68,&local_1b70,&local_1b78);
      *(int *)(_gl050__module + 0x60) = *(int *)(_gl050__module + 0x60) + 1;
      __gl050__last_b_492 = local_1b38;
      __gl050__last_b_500 = local_1b40;
      __gl050__last_b_758 = local_1b48;
      __gl050__last_b_808 = local_1b50;
      __gl050__last_b_763 = local_1b58;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9b8;
      _cob_set_environment(&_c_3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9cb;
      _cob_set_environment(&_c_5,&_c_4);
      DAT_00019003 = 0x31;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9e8;
      _memset(&_gl050__b_479,0x20,0x3de);
      local_1010 = 0xc4;
      local_1018 = 0xa1e;
      _DAT_000193ce = 0x3130;
      DAT_000193d0 = 0x31;
      local_1000 = 0x88;
      local_1008 = &LAB_0000f978;
      local_1be0 = &local_1008;
      do {
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_137;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas007 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd1b2;
          _gl050__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd1e5;
        __gl050__b_2 = (*_gl050__call_acas007)
                                 (local_1b40,&_gl050__b_137,&_gl050__b_43,local_1b58,&_gl050__b_207)
        ;
        if (*(int *)(local_1be0 + 1) == 0x88) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_193;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas008 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd315;
          _gl050__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd34c;
        __gl050__b_2 = (*_gl050__call_acas008)
                                 (local_1b40,0x19532,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x89) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_194;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas010 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd47c;
          _gl050__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd4b3;
        __gl050__b_2 = (*_gl050__call_acas010)
                                 (local_1b40,0x19533,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x8a) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_195;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas011 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd5dc;
          _gl050__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd613;
        __gl050__b_2 = (*_gl050__call_acas011)
                                 (local_1b40,0x19534,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x8b) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_196;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas012 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd743;
          _gl050__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd77a;
        __gl050__b_2 = (*_gl050__call_acas012)
                                 (local_1b40,0x19535,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x8c) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_197;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas013 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd8aa;
          _gl050__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd8e1;
        __gl050__b_2 = (*_gl050__call_acas013)
                                 (local_1b40,0x19536,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x8d) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_198;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas014 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xda11;
          _gl050__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xda48;
        __gl050__b_2 = (*_gl050__call_acas014)
                                 (local_1b40,0x19537,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x8e) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_199;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas015 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xdb78;
          _gl050__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdbaf;
        __gl050__b_2 = (*_gl050__call_acas015)
                                 (local_1b40,0x19538,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x8f) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_203;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas016 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xdcdf;
          _gl050__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdd16;
        __gl050__b_2 = (*_gl050__call_acas016)
                                 (local_1b40,0x1953c,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x90) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_200;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas017 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xde46;
          _gl050__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xde7d;
        __gl050__b_2 = (*_gl050__call_acas017)
                                 (local_1b40,0x19539,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x91) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_204;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas019 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xdfad;
          _gl050__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdfe4;
        __gl050__b_2 = (*_gl050__call_acas019)
                                 (local_1b40,0x1953d,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x92) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_201;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas022 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe114;
          _gl050__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe14b;
        __gl050__b_2 = (*_gl050__call_acas022)
                                 (local_1b40,0x1953a,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x93) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_200;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas023 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe27b;
          _gl050__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe2b2;
        __gl050__b_2 = (*_gl050__call_acas023)
                                 (local_1b40,0x19539,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x94) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_205;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas026 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe3e2;
          _gl050__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe419;
        __gl050__b_2 = (*_gl050__call_acas026)
                                 (local_1b40,0x1953e,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x95) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_206;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas029 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe549;
          _gl050__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe580;
        __gl050__b_2 = (*_gl050__call_acas029)
                                 (local_1b40,0x1953f,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x96) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_205;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas030 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe6b0;
          _gl050__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe6e7;
        __gl050__b_2 = (*_gl050__call_acas030)
                                 (local_1b40,0x1953e,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x97) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_202;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas032 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe817;
          _gl050__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe84e;
        __gl050__b_2 = (*_gl050__call_acas032)
                                 (local_1b40,0x1953b,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 1) == 0x98) {
          local_1c18 = (code *)*local_1be0;
          goto LAB_00014bd0;
        }
        _DAT_000193ce = 0x3130;
        DAT_000193d0 = 0x32;
        ppuVar4 = local_1be0 + 2;
        *(undefined4 *)(local_1be0 + 3) = 0x84;
        *ppuVar4 = &LAB_0000e8c0;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_28 = &_gl050__f_763;
        local_20 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 4;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas000 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xcc29;
          _gl050__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcc55;
        __gl050__b_2 = (*_gl050__call_acas000)(local_1b40,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 3) == 0x84) {
          local_1c18 = (code *)*ppuVar4;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_203;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas004 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xcd85;
          _gl050__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcdbc;
        __gl050__b_2 = (*_gl050__call_acas004)
                                 (local_1b40,0x1953c,&_gl050__b_43,local_1b58,&_gl050__b_207);
        if (*(int *)(local_1be0 + 3) == 0x85) {
          local_1c18 = (code *)*ppuVar4;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_114;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas005 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xceec;
          _gl050__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcf1f;
        __gl050__b_2 = (*_gl050__call_acas005)
                                 (local_1b40,&_gl050__b_114,&_gl050__b_43,local_1b58,&_gl050__b_207)
        ;
        if (*(int *)(local_1be0 + 3) == 0x86) {
          local_1c18 = (code *)*ppuVar4;
          goto LAB_00014bd0;
        }
        DAT_00019003 = 0x31;
        _DAT_000189b8 = local_1b40;
        local_38 = &_gl050__f_500;
        local_30 = &_gl050__f_173;
        local_28 = &_gl050__f_43;
        _DAT_00018a18 = local_1b58;
        local_20 = &_gl050__f_763;
        local_18 = &_gl050__f_207;
        *(undefined4 *)(local_1b60 + 0x7c) = 5;
        *(undefined4 *)(local_1b60 + 0xac) = 0;
        if ((*(uint *)(local_1b60 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1b60 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl050__call_acas006 != (code *)0x0) {
          bVar6 = *(int *)(local_1b60 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd04f;
          _gl050__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd082;
        __gl050__b_2 = (*_gl050__call_acas006)
                                 (local_1b40,&_gl050__b_173,&_gl050__b_43,local_1b58,&_gl050__b_207)
        ;
        ppuVar1 = local_1be0 + 3;
        local_1be0 = ppuVar4;
      } while (*(int *)ppuVar1 != 0x87);
      local_1c18 = (code *)*ppuVar4;
LAB_00014bd0:
                    /* WARNING: Could not recover jumptable at 0x00014bd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*local_1c18)();
      return uVar5;
    }
    local_1b28 = 0xffffffff;
  }
LAB_00014ba2:
  if (*(long *)PTR____stack_chk_guard_00016008 == local_10) {
    return (ulong)local_1b28;
  }
LAB_00014bd9:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00014bde;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl050_module_init
// Address:  00014be0
// ========================================

void _gl050_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl050";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:05";
  *(char **)(param_1 + 0x20) = "gl050.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db05;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 5;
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
// Address:  00014d4f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00018000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00014d55
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00018008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00014d5b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00018010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00014d61
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00018018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00014d67
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00018020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00014d6d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00018028)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00014d73
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00018030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00014d79
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00018038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00014d7f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00018040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  00014d85
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00018048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00014d8b
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00018050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00014d91
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00018058)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  00014d97
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00018060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00014d9d
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014d9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00018068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  00014da3
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014da3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00018070)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  00014da9
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014da9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00018078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00014daf
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014daf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00018080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  00014db5
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014db5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00018088)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  00014dbb
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014dbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00018090)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00014dc1
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014dc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_00018098)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00014dc7
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014dc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000180a0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00014dcd
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014dcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000180a8)();
  return;
}


// ========================================
// Function: _cob_get_indirect_field
// Address:  00014dd3
// ========================================

void _cob_get_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014dd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000180b0)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  00014dd9
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014dd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_indirect_field_5_000180b8)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  00014ddf
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014ddf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_000180c0)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  00014de5
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014de5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_000180c8)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  00014deb
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014deb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_000180d0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  00014df1
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014df1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_000180d8)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  00014df7
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014df7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000180e0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00014dfd
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014dfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_000180e8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00014e03
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014e03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000180f0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00014e09
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014e09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000180f8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00014e0f
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014e0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00018100)();
  return;
}


// ========================================
// Function: _cob_put_indirect_field
// Address:  00014e15
// ========================================

void _cob_put_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014e15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00018108)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00014e1b
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014e1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_put_indirect_field_5_00018110)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00014e21
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014e21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00018118)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00014e27
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014e27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00018120)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00014e2d
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014e2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00018128)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  00014e33
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014e33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00018130)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  00014e39
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014e39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_00018138)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00014e3f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014e3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sub_int_5_00018140)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00014e45
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014e45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00018148)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00014e4b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00014e4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00018150)();
  return pvVar1;
}



// Summary: 47 functions decompiled, 0 failed
