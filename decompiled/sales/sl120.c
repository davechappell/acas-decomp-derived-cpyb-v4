// Ghidra decompiled output for: sales_sl120.dylib
// Decompiled at: Mon Apr 06 14:23:24 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl120.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl120
// Address:  00000710
// ========================================

void _sl120(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _sl120_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _sl120_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl120_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5,long param_6)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  undefined2 uVar7;
  int iVar8;
  undefined8 *puVar9;
  ulong uVar10;
  bool bVar11;
  undefined1 auVar12 [16];
  code *local_11a8;
  undefined8 *local_1130;
  undefined8 local_1128;
  undefined *local_1120;
  undefined *local_1118;
  undefined8 local_1110;
  undefined8 local_1108;
  long *local_1100;
  long local_10f8;
  undefined8 *local_10f0;
  undefined8 local_10e8;
  long local_10e0;
  undefined8 local_10d8;
  int local_10d0;
  uint local_10cc;
  undefined8 local_1028;
  undefined4 local_1020;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7fe;
  local_10d0 = param_1;
  auVar12 = ____chkstk_darwin();
  local_10e0 = auVar12._8_8_;
  lVar6 = -auVar12._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00010008;
  local_1108 = 0;
  local_1110 = 0;
  local_10f8 = param_6;
  local_10f0 = param_5;
  local_10e8 = param_4;
  local_10d8 = param_2;
  if (local_10d0 < 0) {
    if (local_10d0 == -10) {
      local_10cc = 0;
    }
    else {
      if (local_10d0 != -0x14) {
        if (_sl120__initialized == 0) {
          local_10cc = 0;
          goto LAB_0000e5a0;
        }
        if ((_sl120__module != (long *)0x0) && ((int)_sl120__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00010008 != local_10) goto LAB_0000e5d7;
          *(undefined8 *)((long)&local_10 + lVar6) = 0xe3e8;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl120__h_OPEN_ITEM_FILE_S + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar6) = 0xe40f;
          _cob_close(_sl120__h_OPEN_ITEM_FILE_S,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar6) = 0xe41f;
        _cob_file_free(&_sl120__h_OPEN_ITEM_FILE_S,0);
        if (*(char *)((long)_sl120__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar6) = 0xe446;
          _cob_close(_sl120__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar6) = 0xe456;
        _cob_file_free(&_sl120__h_PRINT_FILE,0);
        _sl120__call_acas032 = (code *)0x0;
        _sl120__call_acas030 = (code *)0x0;
        _sl120__call_acas029 = (code *)0x0;
        _sl120__call_acas026 = (code *)0x0;
        _sl120__call_acas023 = (code *)0x0;
        _sl120__call_acas022 = (code *)0x0;
        _sl120__call_acas019 = (code *)0x0;
        _sl120__call_acas017 = (code *)0x0;
        _sl120__call_acas016 = (code *)0x0;
        _sl120__call_acas015 = (code *)0x0;
        _sl120__call_acas014 = (code *)0x0;
        _sl120__call_acas013 = (code *)0x0;
        _sl120__call_acas012 = (code *)0x0;
        _sl120__call_acas011 = (code *)0x0;
        _sl120__call_acas010 = (code *)0x0;
        _sl120__call_acas008 = (code *)0x0;
        _sl120__call_acas007 = (code *)0x0;
        _sl120__call_acas006 = (code *)0x0;
        _sl120__call_acas005 = (code *)0x0;
        _sl120__call_acas004 = (code *)0x0;
        _sl120__call_acas000 = (code *)0x0;
        _sl120__call_maps04 = (code *)0x0;
        _sl120__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar6) = 0xe55e;
        _cob_module_free(&_sl120__module);
        _sl120__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe574;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe58b;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_10cc = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x8aa;
    iVar8 = _cob_module_global_enter(&_sl120__module,&local_1100,0,local_10d0,0);
    if (iVar8 == 0) {
      _sl120__module[1] = (long)&local_38;
      local_1130 = &local_1028;
      local_1020 = 0;
      local_1028 = 0xd157;
      if (_sl120__initialized != 0) goto LAB_0000091c;
LAB_0000d178:
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd184;
      _sl120_module_init(_sl120__module);
      _sl120__module[7] = 0;
      _sl120__module[8] = (long)&_sl120__f_921;
      _sl120__module[9] = 0;
      _sl120__module[0x13] = 0;
      _sl120__module[0x14] = 0;
      _sl120__module[0x15] = 0;
      _sl120__module[0x16] = 0;
      _sl120__module[0x18] = 0;
      _sl120__module[0x17] = 0;
      _sl120__module[0x19] = 0;
      _sl120__module[0x1a] = 0;
      _sl120__module[0x1b] = 0;
      _sl120__module[0x1c] = 0;
      _sl120__module[0x1d] = 0;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd286;
      _cob_set_cancel(_sl120__module);
      _sl120__b_2 = 0;
      _sl120__b_21 = s_SL120__3_02_11__0000f3e4[0];
      _sl120__b_21_1._0_1_ = s_SL120__3_02_11__0000f3e4[1];
      _sl120__b_21_1._1_1_ = s_SL120__3_02_11__0000f3e4[2];
      _sl120__b_21_1._2_1_ = s_SL120__3_02_11__0000f3e4[3];
      _sl120__b_21_1._3_1_ = s_SL120__3_02_11__0000f3e4[4];
      _sl120__b_21_1._4_1_ = s_SL120__3_02_11__0000f3e4[5];
      _sl120__b_21_1._5_1_ = s_SL120__3_02_11__0000f3e4[6];
      _sl120__b_21_1._6_1_ = s_SL120__3_02_11__0000f3e4[7];
      DAT_000121a8 = s_SL120__3_02_11__0000f3e4[8];
      DAT_000121a8_1._0_1_ = s_SL120__3_02_11__0000f3e4[9];
      DAT_000121a8_1._1_1_ = s_SL120__3_02_11__0000f3e4[10];
      DAT_000121a8_1._2_1_ = s_SL120__3_02_11__0000f3e4[0xb];
      DAT_000121ac = s_SL120__3_02_11__0000f3e4[0xc];
      DAT_000121ac_1 = s_SL120__3_02_11__0000f3e4[0xd];
      DAT_000121ae = s_SL120__3_02_11__0000f3e4[0xe];
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd2da;
      _memset(&_sl120__b_22,0x20,0x19);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd2f2;
      _memcpy(&_sl120__b_23,
              "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
              ,0x75);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd30e;
      _memcpy(&DAT_00012245,"Smart_Tank_7300                                 ",0x30);
      DAT_00012275 = s_prt_1_0000f49b[0];
      DAT_00012275_1._0_1_ = s_prt_1_0000f49b[1];
      DAT_00012275_1._1_1_ = s_prt_1_0000f49b[2];
      DAT_00012275_1._2_1_ = s_prt_1_0000f49b[3];
      DAT_00012275_1._3_1_ = s_prt_1_0000f49b[4];
      DAT_00012275_1._4_1_ = s_prt_1_0000f49b[5];
      DAT_00012275_1._5_1_ = s_prt_1_0000f49b[6];
      DAT_00012275_1._6_1_ = s_prt_1_0000f49b[7];
      DAT_0001227d = s_prt_1_0000f49b[8];
      DAT_0001227d_1._0_1_ = s_prt_1_0000f49b[9];
      DAT_0001227d_1._1_1_ = s_prt_1_0000f49b[10];
      DAT_0001227d_1._2_1_ = s_prt_1_0000f49b[0xb];
      DAT_0001227d_1._3_1_ = s_prt_1_0000f49b[0xc];
      DAT_0001227d_1._4_1_ = s_prt_1_0000f49b[0xd];
      DAT_0001227d_1._5_1_ = s_prt_1_0000f49b[0xe];
      DAT_0001227d_1._6_1_ = s_prt_1_0000f49b[0xf];
      DAT_00012285 = s_prt_1_0000f49b[0x10];
      DAT_00012285_1._0_1_ = s_prt_1_0000f49b[0x11];
      DAT_00012285_1._1_1_ = s_prt_1_0000f49b[0x12];
      DAT_00012285_1._2_1_ = s_prt_1_0000f49b[0x13];
      DAT_00012285_1._3_1_ = s_prt_1_0000f49b[0x14];
      DAT_00012285_1._4_1_ = s_prt_1_0000f49b[0x15];
      DAT_00012285_1._5_1_ = s_prt_1_0000f49b[0x16];
      DAT_00012285_1._6_1_ = s_prt_1_0000f49b[0x17];
      _sl120__b_27 = s_prt_1_0000f49b[0];
      _sl120__b_27_1._0_1_ = s_prt_1_0000f49b[1];
      _sl120__b_27_1._1_1_ = s_prt_1_0000f49b[2];
      _sl120__b_27_1._2_1_ = s_prt_1_0000f49b[3];
      _sl120__b_27_1._3_1_ = s_prt_1_0000f49b[4];
      _sl120__b_27_1._4_1_ = s_prt_1_0000f49b[5];
      _sl120__b_27_1._5_1_ = s_prt_1_0000f49b[6];
      _sl120__b_27_1._6_1_ = s_prt_1_0000f49b[7];
      DAT_00012298 = s_prt_1_0000f49b[8];
      DAT_00012298_1._0_1_ = s_prt_1_0000f49b[9];
      DAT_00012298_1._1_1_ = s_prt_1_0000f49b[10];
      DAT_00012298_1._2_1_ = s_prt_1_0000f49b[0xb];
      DAT_00012298_1._3_1_ = s_prt_1_0000f49b[0xc];
      DAT_00012298_1._4_1_ = s_prt_1_0000f49b[0xd];
      DAT_00012298_1._5_1_ = s_prt_1_0000f49b[0xe];
      DAT_00012298_1._6_1_ = s_prt_1_0000f49b[0xf];
      DAT_000122a0 = s_prt_1_0000f49b[0x10];
      DAT_000122a0_1._0_1_ = s_prt_1_0000f49b[0x11];
      DAT_000122a0_1._1_1_ = s_prt_1_0000f49b[0x12];
      DAT_000122a0_1._2_1_ = s_prt_1_0000f49b[0x13];
      DAT_000122a0_1._3_1_ = s_prt_1_0000f49b[0x14];
      DAT_000122a0_1._4_1_ = s_prt_1_0000f49b[0x15];
      DAT_000122a0_1._5_1_ = s_prt_1_0000f49b[0x16];
      DAT_000122a0_1._6_1_ = s_prt_1_0000f49b[0x17];
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd378;
      _memset(&_sl120__b_28,0x20,10);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd38f;
      _memset(&DAT_000122ba,0,4);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd3a5;
      _memset(&_sl120__b_53,0x30,3);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd3bc;
      _memset(&DAT_000122c3,0,4);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd3d6;
      _memset(&DAT_000122c7,0x30,2);
      DAT_000122c9 = 0x20;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd3f7;
      _memset(&DAT_000122ca,0x30,8);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd411;
      _memset(&DAT_000122d2,0x20,0x20d);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd42e;
      _memset(&DAT_000124df,0x20,0x20d);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd44b;
      _memset(&DAT_000126ec,0x20,0x16);
      DAT_00012702 = 0x20;
      DAT_00012703 = 0x30;
      DAT_00012704 = 0x30;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd47d;
      _memset(&DAT_00012705,0x30,3);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd49a;
      _memset(&DAT_00012708,0x20,5);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd4b7;
      _memset(&DAT_0001270d,0x20,0x200);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd4d4;
      _memset(&DAT_0001290d,0x20,5);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd4f1;
      _memset(&DAT_00012912,0x20,0x40);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd50e;
      _memset(&DAT_00012952,0x20,0xe7);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd52b;
      _memset(&DAT_00012a39,0x30,2);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd548;
      _memset(&DAT_00012a3b,0x30,7);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd565;
      _memset(&DAT_00012a42,0x20,0xc);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd582;
      _memset(&DAT_00012a4e,0x20,0xc);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd59f;
      _memset(&DAT_00012a5a,0x20,0xc);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd5bc;
      _memset(&DAT_00012a66,0x20,0x20);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd5d9;
      _memset(&DAT_00012a86,0x20,0x40);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd5f6;
      _memset(&DAT_00012ac6,0x20,5);
      DAT_00012acb = 0x30;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd61a;
      _memset(&DAT_00012acc,0x30,5);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd630;
      _memset(&_sl120__b_124,0x20,0x76);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd646;
      _memset(&_sl120__b_167,0x20,0xc1);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd663;
      _memset(&DAT_00012c21,0x30,8);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd680;
      _memset(&DAT_00012c29,0x20,3);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd69d;
      _memset(&DAT_00012c2c,0x30,2);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd6b7;
      _memset(&DAT_00012c2e,0,0x2a);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd6c3;
      _cob_set_packed_zero(&_sl120__f_206);
      local_1128 = 6;
      local_1120 = &DAT_00012c5e;
      local_1118 = &_a_18;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd6fc;
      _cob_set_packed_zero(&local_1128);
      local_1128 = 6;
      local_1120 = &DAT_00012c64;
      local_1118 = &_a_18;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd735;
      _cob_set_packed_zero(&local_1128);
      local_1128 = 6;
      local_1120 = &DAT_00012c6a;
      local_1118 = &_a_18;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd76e;
      _cob_set_packed_zero(&local_1128);
      local_1128 = 6;
      local_1120 = &DAT_00012c70;
      local_1118 = &_a_18;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd7a7;
      _cob_set_packed_zero(&local_1128);
      local_1128 = 6;
      local_1120 = &DAT_00012c76;
      local_1118 = &_a_18;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd7e0;
      _cob_set_packed_zero(&local_1128);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd7ec;
      _cob_set_packed_zero(&_sl120__f_215);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd809;
      _memset(&DAT_00012c82,0x30,4);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd826;
      _memset(&DAT_00012c86,0x20,6);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd83c;
      _memset(&_sl120__b_220,0x20,0x11);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd852;
      _memset(&_sl120__b_238,0x30,0x10);
      _sl120__b_247 = 0x31;
      DAT_00012cc1 = 0x30;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd87a;
      _memset(&DAT_00012cc2,0x30,6);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd890;
      _memset(&_sl120__b_253,0x30,4);
      _sl120__b_406 = 0x30;
      DAT_00012ce1 = 0x20;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd8b8;
      _memset(&DAT_00012ce2,0x30,7);
      DAT_00012ce9 = 0x30;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd8d9;
      _memset(&DAT_00012cea,0x20,0x50);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd8f3;
      _memset(&DAT_00012d3a,0x20,8);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd90d;
      _memset(&DAT_00012d42,0x30,9);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd927;
      _memset(&DAT_00012d4b,0x30,9);
      local_1128 = 9;
      local_1120 = &DAT_00012d54;
      local_1118 = &_a_35;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd965;
      _cob_move(&_cob_all_zero,&local_1128);
      local_1128 = 6;
      local_1120 = &DAT_00012d5d;
      local_1118 = &_a_36;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd9a3;
      _cob_move(&_cob_all_zero);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd9af;
      _cob_set_packed_zero(&_sl120__f_422);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd9c9;
      _memset(&DAT_00012d67,0,4);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xd9e6;
      _memset(&DAT_00012d6b,0x30,6);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xda03;
      _memset(&DAT_00012d71,0x30,2);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xda20;
      _memset(&DAT_00012d73,0x20,7);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xda3a;
      _memset(&DAT_00012d7a,0,4);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xda57;
      _memset(&DAT_00012d7e,0x30,8);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xda74;
      _memset(&DAT_00012d86,0x30,8);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xda91;
      _memset(&DAT_00012d8e,0x20,7);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdaae;
      _memset(&DAT_00012d95,0x30,2);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdacb;
      _memset(&DAT_00012d97,0x36,2);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdae8;
      _memset(&DAT_00012d99,0x30,9);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdb05;
      _memset(&DAT_00012da2,0x30,9);
      _DAT_00012dab = 0;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdb25;
      _memset(&_sl120__b_440,0x30,6);
      DAT_00012db6 = 0x2e;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdb46;
      _memset(&DAT_00012db7,0x30,2);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdb5c;
      _memset(&_sl120__b_448,0x30,8);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdb72;
      _memset(&_sl120__b_453,0x20,10);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdb88;
      _memset(&_sl120__b_454,0x20,0x16);
      _sl120__b_476 = s_SL003_Hit_Return_To_Continue_0000f4b4[0];
      _sl120__b_476_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[1];
      _sl120__b_476_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[2];
      _sl120__b_476_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[3];
      _sl120__b_476_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[4];
      _sl120__b_476_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[5];
      _sl120__b_476_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[6];
      _sl120__b_476_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[7];
      DAT_00012e08 = s_SL003_Hit_Return_To_Continue_0000f4b4[8];
      DAT_00012e08_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[9];
      DAT_00012e08_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[10];
      DAT_00012e08_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0xb];
      DAT_00012e08_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0xc];
      DAT_00012e08_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0xd];
      DAT_00012e08_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0xe];
      DAT_00012e08_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0xf];
      DAT_00012e10 = s_SL003_Hit_Return_To_Continue_0000f4b4[0x10];
      DAT_00012e10_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0x11];
      DAT_00012e10_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0x12];
      DAT_00012e10_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0x13];
      DAT_00012e10_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0x14];
      DAT_00012e10_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0x15];
      DAT_00012e10_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0x16];
      DAT_00012e10_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0x17];
      DAT_00012e18 = s_SL003_Hit_Return_To_Continue_0000f4b4[0x18];
      DAT_00012e18_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0x19];
      DAT_00012e18_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0x1a];
      DAT_00012e18_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000f4b4[0x1b];
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdbda;
      _memcpy(&DAT_00012e1c,"SL151 Sales Transactions Not Posted",0x23);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdbf6;
      _memcpy(&DAT_00012e3f,"SL152 Payments Proofed Not Posted",0x21);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdc12;
      _memcpy(&DAT_00012e60,"SL153 No Open invoice records present",0x25);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdc1e;
      _cob_set_packed_zero(&_sl120__f_482);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdc2a;
      _cob_set_packed_zero(&_sl120__f_483);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdc36;
      _cob_set_packed_zero(&_sl120__f_484);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdc42;
      _cob_set_packed_zero(&_sl120__f_485);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdc4e;
      _cob_set_packed_zero(&_sl120__f_486);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdc5a;
      _cob_set_packed_zero(&_sl120__f_487);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdc66;
      _cob_set_packed_zero(&_sl120__f_488);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdc72;
      _cob_set_packed_zero(&_sl120__f_489);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdc7e;
      _cob_set_packed_zero(&_sl120__f_490);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdc8a;
      _cob_set_packed_zero(&_sl120__f_491);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdc96;
      _cob_set_packed_zero(&_sl120__f_492);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdca2;
      _cob_set_packed_zero(&_sl120__f_493);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdcae;
      _cob_set_packed_zero(&_sl120__f_494);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdcba;
      _cob_set_packed_zero(&_sl120__f_495);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdcc6;
      _cob_set_packed_zero(&_sl120__f_496);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdcd2;
      _cob_set_packed_zero(&_sl120__f_497);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdcde;
      _cob_set_packed_zero(&_sl120__f_498);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdcea;
      _cob_set_packed_zero(&_sl120__f_499);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdcf6;
      _cob_set_packed_zero(&_sl120__f_500);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdd02;
      _cob_set_packed_zero(&_sl120__f_501);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdd0e;
      _cob_set_packed_zero(&_sl120__f_502);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdd1a;
      _cob_set_packed_zero(&_sl120__f_504);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdd26;
      _cob_set_packed_zero(&_sl120__f_505);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdd32;
      _cob_set_packed_zero(&_sl120__f_506);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdd3e;
      _cob_set_packed_zero(&_sl120__f_507);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdd4a;
      _cob_set_packed_zero(&_sl120__f_508);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdd56;
      _cob_set_packed_zero(&_sl120__f_509);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdd6c;
      _memset(&_sl120__b_510,0x20,0x38);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdd88;
      _memcpy(&DAT_00012f48,"Aged Debtors Report                                                 ",
              0x44);
      DAT_00012f8c = s_Page_0000f582[0];
      DAT_00012f8c_1._0_1_ = s_Page_0000f582[1];
      DAT_00012f8c_1._1_1_ = s_Page_0000f582[2];
      DAT_00012f8c_1._2_1_ = s_Page_0000f582[3];
      DAT_00012f90 = s_Page_0000f582[4];
      *(undefined8 *)((long)&local_10 + lVar6) = 0xddb3;
      _cob_move(&_cob_all_zero,&_sl120__f_514);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xddc9;
      _memset(&_sl120__b_515,0x20,0x38);
      DAT_00012fd8 = s_Current_Period_is_0000f588[0];
      DAT_00012fd8_1._0_1_ = s_Current_Period_is_0000f588[1];
      DAT_00012fd8_1._1_1_ = s_Current_Period_is_0000f588[2];
      DAT_00012fd8_1._2_1_ = s_Current_Period_is_0000f588[3];
      DAT_00012fd8_1._3_1_ = s_Current_Period_is_0000f588[4];
      DAT_00012fd8_1._4_1_ = s_Current_Period_is_0000f588[5];
      DAT_00012fd8_1._5_1_ = s_Current_Period_is_0000f588[6];
      DAT_00012fd8_1._6_1_ = s_Current_Period_is_0000f588[7];
      DAT_00012fe0 = s_Current_Period_is_0000f588[8];
      DAT_00012fe0_1._0_1_ = s_Current_Period_is_0000f588[9];
      DAT_00012fe0_1._1_1_ = s_Current_Period_is_0000f588[10];
      DAT_00012fe0_1._2_1_ = s_Current_Period_is_0000f588[0xb];
      DAT_00012fe0_1._3_1_ = s_Current_Period_is_0000f588[0xc];
      DAT_00012fe0_1._4_1_ = s_Current_Period_is_0000f588[0xd];
      DAT_00012fe0_1._5_1_ = s_Current_Period_is_0000f588[0xe];
      DAT_00012fe0_1._6_1_ = s_Current_Period_is_0000f588[0xf];
      _DAT_00012fe8 = CONCAT22(DAT_00012fe8_2,s_Current_Period_is_0000f588._16_2_);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xde06;
      _cob_move(&_cob_all_zero,&_sl120__f_519);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xde20;
      _memset(&DAT_00012fec,0x20,0x2e);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xde3a;
      _memset(&DAT_0001301a,0x20,10);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xde52;
      _memcpy(&_sl120__b_522,
              "Customer  Name                           Telephone     Invoice     Date       Current         30         60    90 & Over   Payments"
              ,0x83);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xde6f;
      _memset(&DAT_000130b3,0x20,1);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xde85;
      _memset(&_sl120__b_524,0x20,0x84);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xde9b;
      _memset(&_sl120__b_544,0x20,5);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdeae;
      _cob_move(&_cob_all_zero,&_sl120__f_546);
      DAT_00013161 = s_Terms__0000f61f[0];
      DAT_00013161_1._0_1_ = s_Terms__0000f61f[1];
      DAT_00013161_1._1_1_ = s_Terms__0000f61f[2];
      DAT_00013161_1._2_1_ = s_Terms__0000f61f[3];
      DAT_00013165 = s_Terms__0000f61f[4];
      DAT_00013165_1 = s_Terms__0000f61f[5];
      DAT_00013167 = s_Terms__0000f61f[6];
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdee7;
      _cob_move(&_cob_all_zero,&_sl120__f_548);
      DAT_0001316c = s_Credit_Limit__0000f627[0];
      DAT_0001316c_1._0_1_ = s_Credit_Limit__0000f627[1];
      DAT_0001316c_1._1_1_ = s_Credit_Limit__0000f627[2];
      DAT_0001316c_1._2_1_ = s_Credit_Limit__0000f627[3];
      DAT_0001316c_1._3_1_ = s_Credit_Limit__0000f627[4];
      DAT_0001316c_1._4_1_ = s_Credit_Limit__0000f627[5];
      DAT_0001316c_1._5_1_ = s_Credit_Limit__0000f627[6];
      DAT_0001316c_1._6_1_ = s_Credit_Limit__0000f627[7];
      DAT_00013174 = s_Credit_Limit__0000f627[8];
      DAT_00013174_1._0_1_ = s_Credit_Limit__0000f627[9];
      DAT_00013174_1._1_1_ = s_Credit_Limit__0000f627[10];
      DAT_00013174_1._2_1_ = s_Credit_Limit__0000f627[0xb];
      DAT_00013178 = s_Credit_Limit__0000f627[0xc];
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdf20;
      _cob_move(&_cob_all_zero,&_sl120__f_550);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdf3a;
      _memset(&DAT_00013181,0x20,6);
      DAT_00013187 = s_Balance__0000f2d1[0];
      DAT_00013187_1._0_1_ = s_Balance__0000f2d1[1];
      DAT_00013187_1._1_1_ = s_Balance__0000f2d1[2];
      DAT_00013187_1._2_1_ = s_Balance__0000f2d1[3];
      DAT_00013187_1._3_1_ = s_Balance__0000f2d1[4];
      DAT_00013187_1._4_1_ = s_Balance__0000f2d1[5];
      DAT_00013187_1._5_1_ = s_Balance__0000f2d1[6];
      DAT_00013187_1._6_1_ = s_Balance__0000f2d1[7];
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdf5b;
      _cob_move(&_cob_all_zero,&_sl120__f_553);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdf6e;
      _cob_move(&_cob_all_zero,&_sl120__f_554);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdf81;
      _cob_move(&_cob_all_zero,&_sl120__f_555);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdf94;
      _cob_move(&_cob_all_zero,&_sl120__f_556);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdfa7;
      _cob_move(&_cob_all_zero,&_sl120__f_557);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdfba;
      _cob_move(&_cob_all_zero,&_sl120__f_558);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdfd0;
      _memset(&_sl120__b_559,0x20,0x1d);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xdfec;
      _memcpy(&DAT_000131fd,
              "Total       Current         30           60       90 & Over                                            "
              ,0x67);
      _sl120__b_562 = 0x20;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe00d;
      _memset(&DAT_00013271,0x20,0x18);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe020;
      _cob_move(&_cob_all_zero,&_sl120__f_566);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe033;
      _cob_move(&_cob_all_zero,&_sl120__f_567);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe046;
      _cob_move(&_cob_all_zero,&_sl120__f_568);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe059;
      _cob_move(&_cob_all_zero,&_sl120__f_569);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe06c;
      _cob_move(&_cob_all_zero,&_sl120__f_570);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe082;
      _memset(&_sl120__b_578,0x20,0x1d);
      DAT_000132ed = s_Number_Amount_0000f69d[0];
      DAT_000132ed_1._0_1_ = s_Number_Amount_0000f69d[1];
      DAT_000132ed_1._1_1_ = s_Number_Amount_0000f69d[2];
      DAT_000132ed_1._2_1_ = s_Number_Amount_0000f69d[3];
      DAT_000132ed_1._3_1_ = s_Number_Amount_0000f69d[4];
      DAT_000132ed_1._4_1_ = s_Number_Amount_0000f69d[5];
      DAT_000132ed_1._5_1_ = s_Number_Amount_0000f69d[6];
      DAT_000132ed_1._6_1_ = s_Number_Amount_0000f69d[7];
      DAT_000132f5 = s_Number_Amount_0000f69d[8];
      DAT_000132f5_1._0_1_ = s_Number_Amount_0000f69d[9];
      DAT_000132f5_1._1_1_ = s_Number_Amount_0000f69d[10];
      DAT_000132f5_1._2_1_ = s_Number_Amount_0000f69d[0xb];
      DAT_000132f5_1._3_1_ = s_Number_Amount_0000f69d[0xc];
      DAT_000132f5_1._4_1_ = s_Number_Amount_0000f69d[0xd];
      DAT_000132f5_1._5_1_ = s_Number_Amount_0000f69d[0xe];
      DAT_000132f5_1._6_1_ = s_Number_Amount_0000f69d[0xf];
      DAT_000132fd = s_Number_Amount_0000f69d[0x10];
      DAT_000132fd_1 = s_Number_Amount_0000f69d[0x11];
      DAT_000132ff = s_Number_Amount_0000f69d[0x12];
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe0ce;
      _memset(&_sl120__b_581,0x20,0x19);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe0e8;
      _memset(&DAT_00013319,0x2d,0xd);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe102;
      _memset(&DAT_00013326,0x2d,0xd);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe118;
      _memset(&_sl120__b_921,0x30,4);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe12c;
      _cob_file_malloc(&_sl120__h_OPEN_ITEM_FILE_S,0,0);
      *_sl120__h_OPEN_ITEM_FILE_S = "open-item-file-s";
      _sl120__h_OPEN_ITEM_FILE_S[1] = &_sl120__h_OPEN_ITEM_FILE_S_status;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe165;
      _memset(&_sl120__h_OPEN_ITEM_FILE_S_status,0x30,2);
      _DAT_00011ee8 = local_10f8 + 0x2ba4;
      _sl120__h_OPEN_ITEM_FILE_S[2] = &_sl120__f_898;
      _sl120__h_OPEN_ITEM_FILE_S[3] = &_sl120__f_18;
      _sl120__h_OPEN_ITEM_FILE_S[4] = 0;
      _sl120__h_OPEN_ITEM_FILE_S[10] = 0x76;
      _sl120__h_OPEN_ITEM_FILE_S[0xb] = 0x76;
      _sl120__h_OPEN_ITEM_FILE_S[6] = 0;
      *(undefined1 *)((long)_sl120__h_OPEN_ITEM_FILE_S + 0x6c) = 0;
      *(undefined1 *)((long)_sl120__h_OPEN_ITEM_FILE_S + 0x6d) = 1;
      *(undefined1 *)((long)_sl120__h_OPEN_ITEM_FILE_S + 0x6e) = 0;
      *(undefined1 *)((long)_sl120__h_OPEN_ITEM_FILE_S + 0x6f) = 0;
      *(undefined1 *)(_sl120__h_OPEN_ITEM_FILE_S + 0xe) = 0;
      *(undefined1 *)((long)_sl120__h_OPEN_ITEM_FILE_S + 0x7c) = 0;
      *(undefined1 *)(_sl120__h_OPEN_ITEM_FILE_S + 0xf) = 1;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe23a;
      _cob_file_malloc(&_sl120__h_PRINT_FILE,0,0);
      *_sl120__h_PRINT_FILE = "print-file";
      _sl120__h_PRINT_FILE[1] = &_sl120__h_PRINT_FILE_status;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe273;
      _memset(&_sl120__h_PRINT_FILE_status,0x30,2);
      _sl120__h_PRINT_FILE[2] = &_c_45;
      _sl120__h_PRINT_FILE[3] = &_sl120__f_20;
      _sl120__h_PRINT_FILE[4] = 0;
      _sl120__h_PRINT_FILE[10] = 0;
      _sl120__h_PRINT_FILE[0xb] = 0x84;
      _sl120__h_PRINT_FILE[6] = 0;
      *(undefined1 *)((long)_sl120__h_PRINT_FILE + 0x6c) = 1;
      *(undefined1 *)((long)_sl120__h_PRINT_FILE + 0x6d) = 1;
      *(undefined1 *)((long)_sl120__h_PRINT_FILE + 0x6e) = 0;
      *(undefined1 *)((long)_sl120__h_PRINT_FILE + 0x6f) = 0;
      *(undefined1 *)(_sl120__h_PRINT_FILE + 0xe) = 0;
      *(undefined1 *)((long)_sl120__h_PRINT_FILE + 0x7c) = 0;
      *(undefined1 *)(_sl120__h_PRINT_FILE + 0xf) = 0;
      _dc_2 = &_kc_2;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe33a;
      _cob_decimal_init(&_kc_2);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe34d;
      _cob_decimal_set_field(_dc_2,&_c_2);
      _dc_1 = &_kc_1;
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe367;
      _cob_decimal_init(&_kc_1);
      *(undefined8 *)((long)&local_10 + lVar6) = 0xe37a;
      _cob_decimal_set_field(_dc_1,&_c_1);
      _sl120__initialized = 1;
LAB_0000091c:
      *(undefined8 *)((long)&local_10 + lVar6) = 0x936;
      _cob_decimal_alloc(2,&local_1108,&local_1110);
      *(int *)(_sl120__module + 0xc) = (int)_sl120__module[0xc] + 1;
      __sl120__last_b_585 = local_10d8;
      __sl120__last_b_593 = local_10e0;
      __sl120__last_b_851 = local_10e8;
      __sl120__last_b_920 = local_10f0;
      __sl120__last_b_875 = local_10f8;
      *(undefined8 *)((long)&local_10 + lVar6) = 0x9ad;
      _cob_display_field(&_c_3,0x400,"p",&_c_4);
      *(undefined8 *)((long)&local_10 + lVar6) = 0x9ca;
      iVar8 = _cob_cmp_numdisp(local_10e0 + 0x2b1,1,1,0);
      if (iVar8 == 0) {
        *(undefined8 *)((long)&local_10 + lVar6) = 0x9ef;
        _cob_display_field(&_sl120__f_479,0,"p",&_c_5);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xa0f;
        _cob_display_field(&_sl120__f_477,0,"p",&_c_6);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xa2f;
        _cob_accept_field(&_sl120__f_408,0,"p",&_c_7);
LAB_00000dcb:
        if (*_sl120__module != 0) {
          if ((int)_sl120__module[0xc] != 0) {
            *(int *)(_sl120__module + 0xc) = (int)_sl120__module[0xc] + -1;
          }
          *(undefined8 *)((long)&local_10 + lVar6) = 0xd0cb;
          _cob_module_leave(_sl120__module);
          local_10cc = _sl120__b_2;
          goto LAB_0000e5a0;
        }
        *(undefined8 *)((long)&local_10 + lVar6) = 0xe06;
        _cob_display_field(&_c_16,0,"pf",&_c_17,&_c_12);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xe2d;
        _cob_display_field(&_c_18,0,"pf",&_c_19,&_c_12);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xe54;
        _cob_display_field(&_c_20,0,"pf",&_c_21,&_c_12);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xe7b;
        _cob_display_field(&_c_22,0,"pf",&_c_23,&_c_12);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xea2;
        _cob_display_field(&_c_16,0,"pf",&_c_24,&_c_12);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xec9;
        _cob_display_field(&_c_25,0,"pf",&_c_26,&_c_12);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xef0;
        _cob_display_field(&_c_27,0,"pf",&_c_28,&_c_12);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xf17;
        _cob_display_field(&_c_29,0,"pf",&_c_30,&_c_12);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xf3e;
        _cob_display_field(&_c_31,0,"pf",&_c_32,&_c_12);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xf65;
        _cob_display_field(&_c_33,0,"pf",&_c_34,&_c_12);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xf7b;
        _memset(&_sl120__b_921,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xfa2;
        _cob_display_field(&_sl120__f_457,0,"pf",&_c_35,&_c_36);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xfca;
        _cob_accept_field(&_sl120__f_457,0x100000,"pf",&_c_35,&_c_36);
        pvVar4 = *(void **)PTR__COB_SPACES_ALPHABETIC_00010000;
        *(undefined8 *)((long)&local_10 + lVar6) = 0xfe5;
        iVar8 = _memcmp(&DAT_00012dec,pvVar4,10);
        if (iVar8 == 0) {
          if (*(int *)(local_1130 + 1) != 6) {
            do {
              puVar9 = local_1130;
              uVar2 = *(undefined1 *)(local_10e0 + 0xe);
              *(undefined8 *)((long)&local_10 + lVar6) = 0x2993;
              iVar8 = _cob_cmp_numdisp(&DAT_00012d97,2,uVar2,0);
              if (-1 < iVar8) {
                *(undefined8 *)((long)&local_10 + lVar6) = 0x29b0;
                _cob_add_int(&_sl120__f_435,1,0);
                *(undefined8 *)((long)&local_10 + lVar6) = 0x29c3;
                _cob_move(&_sl120__f_435,&_sl120__f_514);
                *(undefined8 *)((long)&local_10 + lVar6) = 0x29d6;
                _cob_move(&_sl120__f_21,&_sl120__f_511);
                _DAT_00011df8 = local_10e0 + 0x1f;
                *(undefined8 *)((long)&local_10 + lVar6) = 0x29fb;
                _cob_move(&_sl120__f_613,&_sl120__f_516);
                *(undefined8 *)((long)&local_10 + lVar6) = 0x2a1a;
                iVar8 = _cob_cmp_numdisp(&DAT_00012d97,2,99,0);
                if (iVar8 != 0) {
                  _DAT_00011de0 = local_10e0 + 0xc;
                  *(undefined8 *)((long)&local_10 + lVar6) = 0x2a44;
                  _cob_move(&_sl120__f_605,&_sl120__f_519);
                }
                *(undefined8 *)((long)&local_10 + lVar6) = 0x2a63;
                iVar8 = _cob_cmp_numdisp(&DAT_00012d95,2,1,0);
                if (iVar8 == 0) {
                  *(undefined8 *)((long)&local_10 + lVar6) = 0x2bc3;
                  _memcpy(&_sl120__b_20,&_sl120__b_510,0x84);
                  *(undefined8 *)((long)&local_10 + lVar6) = 0x2be2;
                  _cob_write(_sl120__h_PRINT_FILE,&_sl120__f_19,0x210001,0,0);
                  if ((int)local_1100[0xf] != 0) {
                    *(undefined4 *)(local_1130 + 3) = 1;
                    local_1130[2] = &DAT_00002c37;
                    goto LAB_0000d0dc;
                  }
                }
                else {
                  *(undefined8 *)((long)&local_10 + lVar6) = 0x2a84;
                  _memcpy(&_sl120__b_20,&_sl120__b_510,0x84);
                  *(undefined8 *)((long)&local_10 + lVar6) = 0x2aa3;
                  _cob_write(_sl120__h_PRINT_FILE,&_sl120__f_19,0x120000,0,0);
                  if ((int)local_1100[0xf] != 0) {
                    *(undefined4 *)(local_1130 + 3) = 1;
                    local_1130[2] = &LAB_00002af8;
                    goto LAB_0000d0dc;
                  }
                  *(undefined8 *)((long)&local_10 + lVar6) = 0x2b20;
                  _memset(&_sl120__b_20,0x20,0x84);
                  *(undefined8 *)((long)&local_10 + lVar6) = 0x2b3f;
                  _cob_write(_sl120__h_PRINT_FILE,&_sl120__f_19,0x110001,0,0);
                  if ((int)local_1100[0xf] != 0) {
                    *(undefined4 *)(local_1130 + 3) = 1;
                    local_1130[2] = &LAB_00002b94;
                    goto LAB_0000d0dc;
                  }
                }
                *(undefined8 *)((long)&local_10 + lVar6) = 0x2c63;
                _memcpy(&_sl120__b_20,&_sl120__b_515,0x84);
                *(undefined8 *)((long)&local_10 + lVar6) = 0x2c82;
                _cob_write(_sl120__h_PRINT_FILE,&_sl120__f_19,0x110001,0,0);
                if ((int)local_1100[0xf] != 0) {
                  *(undefined4 *)(local_1130 + 3) = 1;
                  local_1130[2] = &LAB_00002cd7;
                  goto LAB_0000d0dc;
                }
                *(undefined8 *)((long)&local_10 + lVar6) = 0x2d01;
                _memcpy(&_sl120__b_20,&_sl120__b_522,0x84);
                *(undefined8 *)((long)&local_10 + lVar6) = 0x2d20;
                _cob_write(_sl120__h_PRINT_FILE,&_sl120__f_19,0x110002,0,0);
                if ((int)local_1100[0xf] != 0) goto code_r0x00002d3f;
                *(undefined8 *)((long)&local_10 + lVar6) = 0x2da4;
                _memset(&DAT_00012d97,0x30,2);
              }
              if (*(int *)(local_1130 + 1) == 0x18) {
                local_11a8 = (code *)*local_1130;
                goto LAB_0000e5ce;
              }
              DAT_00012fd8 = s_Account_Statistics_0000f103[0];
              DAT_00012fd8_1._0_1_ = s_Account_Statistics_0000f103[1];
              DAT_00012fd8_1._1_1_ = s_Account_Statistics_0000f103[2];
              DAT_00012fd8_1._2_1_ = s_Account_Statistics_0000f103[3];
              DAT_00012fd8_1._3_1_ = s_Account_Statistics_0000f103[4];
              DAT_00012fd8_1._4_1_ = s_Account_Statistics_0000f103[5];
              DAT_00012fd8_1._5_1_ = s_Account_Statistics_0000f103[6];
              DAT_00012fd8_1._6_1_ = s_Account_Statistics_0000f103[7];
              DAT_00012fe0 = s_Account_Statistics_0000f103[8];
              DAT_00012fe0_1._0_1_ = s_Account_Statistics_0000f103[9];
              DAT_00012fe0_1._1_1_ = s_Account_Statistics_0000f103[10];
              DAT_00012fe0_1._2_1_ = s_Account_Statistics_0000f103[0xb];
              DAT_00012fe0_1._3_1_ = s_Account_Statistics_0000f103[0xc];
              DAT_00012fe0_1._4_1_ = s_Account_Statistics_0000f103[0xd];
              DAT_00012fe0_1._5_1_ = s_Account_Statistics_0000f103[0xe];
              DAT_00012fe0_1._6_1_ = s_Account_Statistics_0000f103[0xf];
              _DAT_00012fe8 = 0x20207363;
              DAT_000130a0 = s___0000ece0[0];
              DAT_000130a0_1._0_1_ = s___0000ece0[1];
              DAT_000130a0_1._1_1_ = s___0000ece0[2];
              DAT_000130a0_1._2_1_ = s___0000ece0[3];
              uRam00000000000130a4._0_1_ = s___0000ece0[4];
              uRam00000000000130a4._1_1_ = s___0000ece0[5];
              uRam00000000000130a4._2_1_ = s___0000ece0[6];
              uRam00000000000130a4._3_1_ = s___0000ece0[7];
              uRam00000000000130a8._0_1_ = s___0000ece0[8];
              uRam00000000000130a8._1_1_ = s___0000ece0[9];
              uRam00000000000130a8._2_1_ = s___0000ece0[10];
              uRam00000000000130a8._3_1_ = s___0000ece0[0xb];
              uRam00000000000130ac._0_1_ = s___0000ece0[0xc];
              uRam00000000000130ac._1_1_ = s___0000ece0[0xd];
              uRam00000000000130ac._2_1_ = s___0000ece0[0xe];
              uRam00000000000130ac._3_1_ = s___0000ece0[0xf];
              DAT_00013090 = s___0000ece0[0];
              DAT_00013090_1._0_1_ = s___0000ece0[1];
              DAT_00013090_1._1_1_ = s___0000ece0[2];
              DAT_00013090_1._2_1_ = s___0000ece0[3];
              uRam0000000000013094._0_1_ = s___0000ece0[4];
              uRam0000000000013094._1_1_ = s___0000ece0[5];
              uRam0000000000013094._2_1_ = s___0000ece0[6];
              uRam0000000000013094._3_1_ = s___0000ece0[7];
              uRam0000000000013098._0_1_ = s___0000ece0[8];
              uRam0000000000013098._1_1_ = s___0000ece0[9];
              uRam0000000000013098._2_1_ = s___0000ece0[10];
              uRam0000000000013098._3_1_ = s___0000ece0[0xb];
              uRam000000000001309c._0_1_ = s___0000ece0[0xc];
              uRam000000000001309c._1_1_ = s___0000ece0[0xd];
              uRam000000000001309c._2_1_ = s___0000ece0[0xe];
              uRam000000000001309c._3_1_ = s___0000ece0[0xf];
              DAT_00013080 = s___0000ece0[0];
              DAT_00013080_1._0_1_ = s___0000ece0[1];
              DAT_00013080_1._1_1_ = s___0000ece0[2];
              DAT_00013080_1._2_1_ = s___0000ece0[3];
              uRam0000000000013084._0_1_ = s___0000ece0[4];
              uRam0000000000013084._1_1_ = s___0000ece0[5];
              uRam0000000000013084._2_1_ = s___0000ece0[6];
              uRam0000000000013084._3_1_ = s___0000ece0[7];
              uRam0000000000013088._0_1_ = s___0000ece0[8];
              uRam0000000000013088._1_1_ = s___0000ece0[9];
              uRam0000000000013088._2_1_ = s___0000ece0[10];
              uRam0000000000013088._3_1_ = s___0000ece0[0xb];
              uRam000000000001308c._0_1_ = s___0000ece0[0xc];
              uRam000000000001308c._1_1_ = s___0000ece0[0xd];
              uRam000000000001308c._2_1_ = s___0000ece0[0xe];
              uRam000000000001308c._3_1_ = s___0000ece0[0xf];
              DAT_00013070 = s___0000ece0[0];
              DAT_00013070_1._0_1_ = s___0000ece0[1];
              DAT_00013070_1._1_1_ = s___0000ece0[2];
              DAT_00013070_1._2_1_ = s___0000ece0[3];
              uRam0000000000013074._0_1_ = s___0000ece0[4];
              uRam0000000000013074._1_1_ = s___0000ece0[5];
              uRam0000000000013074._2_1_ = s___0000ece0[6];
              uRam0000000000013074._3_1_ = s___0000ece0[7];
              uRam0000000000013078._0_1_ = s___0000ece0[8];
              uRam0000000000013078._1_1_ = s___0000ece0[9];
              uRam0000000000013078._2_1_ = s___0000ece0[10];
              uRam0000000000013078._3_1_ = s___0000ece0[0xb];
              uRam000000000001307c._0_1_ = s___0000ece0[0xc];
              uRam000000000001307c._1_1_ = s___0000ece0[0xd];
              uRam000000000001307c._2_1_ = s___0000ece0[0xe];
              uRam000000000001307c._3_1_ = s___0000ece0[0xf];
              DAT_00013060 = s___0000ece0[0];
              DAT_00013060_1._0_1_ = s___0000ece0[1];
              DAT_00013060_1._1_1_ = s___0000ece0[2];
              DAT_00013060_1._2_1_ = s___0000ece0[3];
              uRam0000000000013064._0_1_ = s___0000ece0[4];
              uRam0000000000013064._1_1_ = s___0000ece0[5];
              uRam0000000000013064._2_1_ = s___0000ece0[6];
              uRam0000000000013064._3_1_ = s___0000ece0[7];
              uRam0000000000013068._0_1_ = s___0000ece0[8];
              uRam0000000000013068._1_1_ = s___0000ece0[9];
              uRam0000000000013068._2_1_ = s___0000ece0[10];
              uRam0000000000013068._3_1_ = s___0000ece0[0xb];
              uRam000000000001306c._0_1_ = s___0000ece0[0xc];
              uRam000000000001306c._1_1_ = s___0000ece0[0xd];
              uRam000000000001306c._2_1_ = s___0000ece0[0xe];
              uRam000000000001306c._3_1_ = s___0000ece0[0xf];
              DAT_00013050 = s___0000ece0[0];
              DAT_00013050_1._0_1_ = s___0000ece0[1];
              DAT_00013050_1._1_1_ = s___0000ece0[2];
              DAT_00013050_1._2_1_ = s___0000ece0[3];
              uRam0000000000013054._0_1_ = s___0000ece0[4];
              uRam0000000000013054._1_1_ = s___0000ece0[5];
              uRam0000000000013054._2_1_ = s___0000ece0[6];
              uRam0000000000013054._3_1_ = s___0000ece0[7];
              uRam0000000000013058._0_1_ = s___0000ece0[8];
              uRam0000000000013058._1_1_ = s___0000ece0[9];
              uRam0000000000013058._2_1_ = s___0000ece0[10];
              uRam0000000000013058._3_1_ = s___0000ece0[0xb];
              uRam000000000001305c._0_1_ = s___0000ece0[0xc];
              uRam000000000001305c._1_1_ = s___0000ece0[0xd];
              uRam000000000001305c._2_1_ = s___0000ece0[0xe];
              uRam000000000001305c._3_1_ = s___0000ece0[0xf];
              DAT_00013040 = s___0000ece0[0];
              DAT_00013040_1._0_1_ = s___0000ece0[1];
              DAT_00013040_1._1_1_ = s___0000ece0[2];
              DAT_00013040_1._2_1_ = s___0000ece0[3];
              uRam0000000000013044._0_1_ = s___0000ece0[4];
              uRam0000000000013044._1_1_ = s___0000ece0[5];
              uRam0000000000013044._2_1_ = s___0000ece0[6];
              uRam0000000000013044._3_1_ = s___0000ece0[7];
              uRam0000000000013048._0_1_ = s___0000ece0[8];
              uRam0000000000013048._1_1_ = s___0000ece0[9];
              uRam0000000000013048._2_1_ = s___0000ece0[10];
              uRam0000000000013048._3_1_ = s___0000ece0[0xb];
              uRam000000000001304c._0_1_ = s___0000ece0[0xc];
              uRam000000000001304c._1_1_ = s___0000ece0[0xd];
              uRam000000000001304c._2_1_ = s___0000ece0[0xe];
              uRam000000000001304c._3_1_ = s___0000ece0[0xf];
              _sl120__b_522 = s___0000ece0[0];
              _sl120__b_522_1._0_1_ = s___0000ece0[1];
              _sl120__b_522_1._1_1_ = s___0000ece0[2];
              _sl120__b_522_1._2_1_ = s___0000ece0[3];
              uRam0000000000013034._0_1_ = s___0000ece0[4];
              uRam0000000000013034._1_1_ = s___0000ece0[5];
              uRam0000000000013034._2_1_ = s___0000ece0[6];
              uRam0000000000013034._3_1_ = s___0000ece0[7];
              uRam0000000000013038._0_1_ = s___0000ece0[8];
              uRam0000000000013038._1_1_ = s___0000ece0[9];
              uRam0000000000013038._2_1_ = s___0000ece0[10];
              uRam0000000000013038._3_1_ = s___0000ece0[0xb];
              uRam000000000001303c._0_1_ = s___0000ece0[0xc];
              uRam000000000001303c._1_1_ = s___0000ece0[0xd];
              uRam000000000001303c._2_1_ = s___0000ece0[0xe];
              uRam000000000001303c._3_1_ = s___0000ece0[0xf];
              _DAT_000130b0 = 0x20202020;
              _DAT_00012d97 = 0x3939;
              *(undefined4 *)(local_1130 + 3) = 0x18;
              local_1130[2] = &LAB_00002e72;
              local_1130 = local_1130 + 2;
            } while( true );
          }
          local_11a8 = (code *)*local_1130;
          goto LAB_0000e5ce;
        }
        DAT_00012dd8 = DAT_00012df4;
        __sl120__b_453 =
             CONCAT17(DAT_00012dec._7_1_,
                      CONCAT16(DAT_00012dec._6_1_,
                               CONCAT15(DAT_00012dec._5_1_,
                                        CONCAT14(DAT_00012dec._4_1_,
                                                 CONCAT13(DAT_00012dec._3_1_,
                                                          CONCAT12(DAT_00012dec._2_1_,
                                                                   (undefined2)DAT_00012dec))))));
        *(undefined4 *)(local_1130 + 3) = 0x2d;
        local_1130[2] = &DAT_00001041;
        *(undefined8 *)((long)&local_10 + lVar6) = 0x5bcb;
        iVar8 = _cob_cmp_numdisp(local_10e0 + 0x147,1,0,0);
        if (iVar8 == 0) {
          *(undefined1 *)(local_10e0 + 0x147) = 0x31;
        }
        *(undefined8 *)((long)&local_10 + lVar6) = 0x5bfb;
        iVar8 = _cob_cmp_numdisp(local_10e0 + 0x147,1,1,0);
        if (iVar8 != 0) {
          *(undefined8 *)((long)&local_10 + lVar6) = 0x5c24;
          iVar8 = _cob_cmp_numdisp(local_10e0 + 0x147,1,2,0);
          if (iVar8 == 0) {
            _sl120__b_454 = (undefined2)DAT_00012dec;
            uVar7 = CONCAT11(DAT_00012dec._4_1_,DAT_00012dec._3_1_);
            DAT_00012dec._3_1_ = (undefined1)(undefined2)DAT_00012dec;
            DAT_00012dec._4_1_ = (char)((ushort)(undefined2)DAT_00012dec >> 8);
            DAT_00012dec._0_2_ = uVar7;
          }
          else {
            DAT_00012dec._2_1_ = SUB81(s_dd_mm_ccyy_0000f2fe._0_8_,2);
            DAT_00012dec._5_1_ = SUB81(s_dd_mm_ccyy_0000f2fe._0_8_,5);
            DAT_00012dec._6_1_ = (undefined1)__sl120__b_453;
            DAT_00012dec._7_1_ = (char)((ulong)__sl120__b_453 >> 8);
            DAT_00012df4 = (undefined2)((ulong)__sl120__b_453 >> 0x10);
            DAT_00012dec._3_1_ = (undefined1)((ulong)__sl120__b_453 >> 0x28);
            DAT_00012dec._4_1_ = (char)((ulong)__sl120__b_453 >> 0x30);
            DAT_00012dec._0_2_ = DAT_00012dd8;
          }
        }
        DAT_000122b8 = DAT_00012df4;
        __sl120__b_28 =
             CONCAT17(DAT_00012dec._7_1_,
                      CONCAT16(DAT_00012dec._6_1_,
                               CONCAT15(DAT_00012dec._5_1_,
                                        CONCAT14(DAT_00012dec._4_1_,
                                                 CONCAT13(DAT_00012dec._3_1_,
                                                          CONCAT12(DAT_00012dec._2_1_,
                                                                   (undefined2)DAT_00012dec))))));
        _DAT_000122ba = 0;
        *(undefined4 *)(local_1130 + 5) = 0x3a;
        local_1130[4] = &LAB_00005cf5;
        local_1130 = local_1130 + 4;
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar6) = 0xa47;
        _cob_set_environment(&_c_8,&_c_9);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xa5a;
        _cob_set_environment(&_c_10,&_c_9);
        _DAT_00012245 = *(undefined4 *)(local_10e0 + 0xe3);
        uRam0000000000012249 = *(undefined4 *)(local_10e0 + 0xe7);
        uRam000000000001224d = *(undefined4 *)(local_10e0 + 0xeb);
        uRam0000000000012251 = *(undefined4 *)(local_10e0 + 0xef);
        _DAT_00012255 = *(undefined4 *)(local_10e0 + 0xf3);
        uRam0000000000012259 = *(undefined4 *)(local_10e0 + 0xf7);
        uRam000000000001225d = *(undefined4 *)(local_10e0 + 0xfb);
        uRam0000000000012261 = *(undefined4 *)(local_10e0 + 0xff);
        _DAT_00012265 = *(undefined4 *)(local_10e0 + 0x103);
        uRam0000000000012269 = *(undefined4 *)(local_10e0 + 0x107);
        uRam000000000001226d = *(undefined4 *)(local_10e0 + 0x10b);
        uRam0000000000012271 = *(undefined4 *)(local_10e0 + 0x10f);
        __sl120__b_28 = *local_10f0;
        DAT_000122b8 = *(undefined2 *)(local_10f0 + 1);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xac1;
        iVar8 = _cob_cmp_numdisp(local_10e0 + 0x141,1,0,0);
        if (iVar8 == 0) {
          _DAT_00011ed0 = local_10f8 + 0x2990;
          local_38 = &_sl120__f_897;
          local_30 = &_sl120__f_238;
          *(undefined4 *)((long)local_1100 + 0x7c) = 2;
          *(undefined4 *)((long)local_1100 + 0xac) = 0;
          *(undefined8 *)((long)&local_10 + lVar6) = 0xb2d;
          _sl120__b_2 = _cob_sys_check_file_exist(local_10f8 + 0x2990,&_sl120__b_238);
          if (_sl120__b_2 != 0) {
            *(undefined8 *)((long)&local_10 + lVar6) = 0xb61;
            _cob_display_field(&_sl120__f_478,0,"p",&_c_5);
            *(undefined8 *)((long)&local_10 + lVar6) = 0xb81;
            _cob_display_field(&_sl120__f_477,0,"p",&_c_6);
            *(undefined8 *)((long)&local_10 + lVar6) = 0xba1;
            _cob_accept_field(&_sl120__f_408,0,"p",&_c_7);
            goto LAB_00000dcb;
          }
        }
        *(undefined8 *)((long)&local_10 + lVar6) = 0xbea;
        _cob_display_field(&_sl120__f_21,0x400,"pf",&_c_11);
        *(undefined8 *)((long)&local_10 + lVar6) = 0xc17;
        _cob_display_field(&_c_13,0,"pf",&_c_14,&_c_12);
        puVar9 = local_1130 + 2;
        *(undefined4 *)(local_1130 + 3) = 0x36;
        *puVar9 = 0xc4d;
        uVar5 = *local_10f0;
        DAT_00012df4 = *(undefined2 *)(local_10f0 + 1);
        DAT_00012dec._0_2_ = (undefined2)uVar5;
        DAT_00012dec._2_1_ = (char)((ulong)uVar5 >> 0x10);
        DAT_00012dec._3_1_ = (undefined1)((ulong)uVar5 >> 0x18);
        DAT_00012dec._4_1_ = (char)((ulong)uVar5 >> 0x20);
        DAT_00012dec._5_1_ = (char)((ulong)uVar5 >> 0x28);
        DAT_00012dec._6_1_ = (undefined1)((ulong)uVar5 >> 0x30);
        DAT_00012dec._7_1_ = (char)((ulong)uVar5 >> 0x38);
        *(undefined8 *)((long)&local_10 + lVar6) = 0x5f1c;
        iVar8 = _cob_cmp_numdisp(local_10e0 + 0x147,1,0,0);
        if (iVar8 == 0) {
          *(undefined1 *)(local_10e0 + 0x147) = 0x31;
        }
        *(undefined8 *)((long)&local_10 + lVar6) = 0x5f4c;
        iVar8 = _cob_cmp_numdisp(local_10e0 + 0x147,1,1,0);
        if (iVar8 != 0) {
          *(undefined8 *)((long)&local_10 + lVar6) = 0x5f75;
          iVar8 = _cob_cmp_numdisp(local_10e0 + 0x147,1,2,0);
          if (iVar8 == 0) {
            _sl120__b_454 = (undefined2)DAT_00012dec;
            uVar7 = CONCAT11(DAT_00012dec._4_1_,DAT_00012dec._3_1_);
            DAT_00012dec._3_1_ = (undefined1)(undefined2)DAT_00012dec;
            DAT_00012dec._4_1_ = (char)((ushort)(undefined2)DAT_00012dec >> 8);
            DAT_00012dec._0_2_ = uVar7;
          }
          else {
            DAT_00012dec._4_1_ = SUB81(s_ccyy_mm_dd_0000f309._0_8_,4);
            DAT_00012dec._7_1_ = SUB81(s_ccyy_mm_dd_0000f309._0_8_,7);
            uVar3 = *(undefined4 *)((long)local_10f0 + 6);
            DAT_00012dec._0_2_ = (undefined2)uVar3;
            DAT_00012dec._2_1_ = (char)((uint)uVar3 >> 0x10);
            DAT_00012dec._3_1_ = (undefined1)((uint)uVar3 >> 0x18);
            DAT_00012dec._5_1_ = (char)*(undefined2 *)((long)local_10f0 + 3);
            DAT_00012dec._6_1_ = (undefined1)((ushort)*(undefined2 *)((long)local_10f0 + 3) >> 8);
            DAT_00012df4 = *(undefined2 *)local_10f0;
          }
        }
        piVar1 = (int *)(local_1130 + 3);
        local_1130 = puVar9;
        if (*piVar1 == 0x36) {
          local_11a8 = (code *)*puVar9;
          goto LAB_0000e5ce;
        }
      }
      local_38 = &_sl120__f_28;
      *(undefined4 *)((long)local_1100 + 0x7c) = 1;
      *(undefined4 *)((long)local_1100 + 0xac) = 0;
      if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
        *(undefined4 *)(local_1100 + 0xf) = 0;
      }
      bVar11 = true;
      if (_sl120__call_maps04 != (code *)0x0) {
        bVar11 = (int)local_1100[0x12] == 1;
      }
      if (bVar11) {
        *(undefined8 *)((long)&local_10 + lVar6) = 0x60d5;
        _sl120__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
      }
      *(undefined8 *)((long)&local_10 + lVar6) = 0x60e9;
      _sl120__b_2 = (*_sl120__call_maps04)(&_sl120__b_28);
      if (*(int *)(local_1130 + 1) != 0x3a) goto LAB_00006114;
      local_11a8 = (code *)*local_1130;
      goto LAB_0000e5ce;
    }
    local_10cc = 0xffffffff;
  }
LAB_0000e5a0:
  if (*(long *)PTR____stack_chk_guard_00010008 == local_10) {
    return (ulong)local_10cc;
  }
LAB_0000e5d7:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar6) = &UNK_0000e5dc;
  ___stack_chk_fail();
code_r0x00002d3f:
  *(undefined4 *)(local_1130 + 3) = 1;
  local_1130[2] = &LAB_00002d75;
LAB_0000d0dc:
  local_1130 = local_1130 + 2;
  if ((*(byte *)(*local_1100 + 0x78) & 1) == 0) {
    if (*(long *)PTR____stack_chk_guard_00010008 != local_10) goto LAB_0000e5d7;
    *(undefined8 *)((long)&local_10 + lVar6) = 0xd113;
    _cob_fatal_error(0xb);
  }
  if (*(int *)(puVar9 + 3) == 1) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  if (*(long *)PTR____stack_chk_guard_00010008 != local_10) goto LAB_0000e5d7;
  *(undefined8 *)((long)&local_10 + lVar6) = 0xd157;
  _cob_fatal_error(3);
  if (*(long *)PTR____stack_chk_guard_00010008 != local_10) goto LAB_0000e5d7;
  *(undefined8 *)((long)&local_10 + lVar6) = 0xd178;
  _cob_fatal_error(3);
  goto LAB_0000d178;
LAB_00006114:
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_28 = &_sl120__f_875;
  local_20 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 4;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas000 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x6204;
    _sl120__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x6230;
  _sl120__b_2 = (*_sl120__call_acas000)(local_10e0,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x40) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_237;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas004 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x635d;
    _sl120__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x6394;
  _sl120__b_2 = (*_sl120__call_acas004)(local_10e0,0x12ca0,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x41) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_223;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas005 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x64c1;
    _sl120__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x64f8;
  _sl120__b_2 = (*_sl120__call_acas005)(local_10e0,0x12c92,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x42) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_224;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas006 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x6625;
    _sl120__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x665c;
  _sl120__b_2 = (*_sl120__call_acas006)(local_10e0,0x12c93,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x43) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_225;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas007 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x6789;
    _sl120__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x67c0;
  _sl120__b_2 = (*_sl120__call_acas007)(local_10e0,0x12c94,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x44) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_226;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas008 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x68ed;
    _sl120__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x6924;
  _sl120__b_2 = (*_sl120__call_acas008)(local_10e0,0x12c95,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x45) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_227;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas010 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x6a51;
    _sl120__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x6a88;
  _sl120__b_2 = (*_sl120__call_acas010)(local_10e0,0x12c96,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x46) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_228;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas011 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x6bae;
    _sl120__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x6be5;
  _sl120__b_2 = (*_sl120__call_acas011)(local_10e0,0x12c97,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x47) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_167;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas012 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x6d12;
    _sl120__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x6d45;
  _sl120__b_2 = (*_sl120__call_acas012)
                          (local_10e0,&_sl120__b_167,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x48) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_229;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas013 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x6e72;
    _sl120__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x6ea9;
  _sl120__b_2 = (*_sl120__call_acas013)(local_10e0,0x12c98,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x49) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_230;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas014 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x6fd6;
    _sl120__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x700d;
  _sl120__b_2 = (*_sl120__call_acas014)(local_10e0,0x12c99,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x4a) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_231;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas015 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x713a;
    _sl120__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x7171;
  _sl120__b_2 = (*_sl120__call_acas015)(local_10e0,0x12c9a,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x4b) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_237;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas016 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x729e;
    _sl120__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x72d5;
  _sl120__b_2 = (*_sl120__call_acas016)(local_10e0,0x12ca0,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x4c) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_232;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas017 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x7402;
    _sl120__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x7439;
  _sl120__b_2 = (*_sl120__call_acas017)(local_10e0,0x12c9b,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x4d) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_124;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas019 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x7566;
    _sl120__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x7599;
  _sl120__b_2 = (*_sl120__call_acas019)
                          (local_10e0,&_sl120__b_124,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x4e) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_233;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas022 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x76c6;
    _sl120__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x76fd;
  _sl120__b_2 = (*_sl120__call_acas022)(local_10e0,0x12c9c,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x4f) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_232;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas023 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x782a;
    _sl120__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x7861;
  _sl120__b_2 = (*_sl120__call_acas023)(local_10e0,0x12c9b,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x50) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_235;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas026 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x798e;
    _sl120__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x79c5;
  _sl120__b_2 = (*_sl120__call_acas026)(local_10e0,0x12c9e,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x51) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_236;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas029 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x7af2;
    _sl120__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x7b29;
  _sl120__b_2 = (*_sl120__call_acas029)(local_10e0,0x12c9f,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x52) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_235;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas030 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x7c56;
    _sl120__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x7c8d;
  _sl120__b_2 = (*_sl120__call_acas030)(local_10e0,0x12c9e,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x53) {
    local_11a8 = (code *)*local_1130;
    goto LAB_0000e5ce;
  }
  DAT_00012703 = 0x31;
  _DAT_00011dc8 = local_10e0;
  local_38 = &_sl120__f_593;
  local_30 = &_sl120__f_234;
  local_28 = &_sl120__f_53;
  _DAT_00011eb8 = local_10f8;
  local_20 = &_sl120__f_875;
  local_18 = &_sl120__f_247;
  *(undefined4 *)((long)local_1100 + 0x7c) = 5;
  *(undefined4 *)((long)local_1100 + 0xac) = 0;
  if ((*(uint *)(local_1100 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_1100 + 0xf) = 0;
  }
  bVar11 = true;
  if (_sl120__call_acas032 != (code *)0x0) {
    bVar11 = (int)local_1100[0x12] == 1;
  }
  if (bVar11) {
    *(undefined8 *)((long)&local_10 + lVar6) = 0x7dba;
    _sl120__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar6) = 0x7df1;
  _sl120__b_2 = (*_sl120__call_acas032)(local_10e0,0x12c9d,&_sl120__b_53,local_10f8,&_sl120__b_247);
  if (*(int *)(local_1130 + 1) == 0x54) {
    local_11a8 = (code *)*local_1130;
LAB_0000e5ce:
                    /* WARNING: Could not recover jumptable at 0x0000e5d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar10 = (*local_11a8)();
    return uVar10;
  }
  _DAT_00012ace = 0x3130;
  DAT_00012ad0 = 0x32;
  *(undefined4 *)(local_1130 + 3) = 0x40;
  local_1130[2] = &DAT_00007e60;
  local_1130 = local_1130 + 2;
  goto LAB_00006114;
}


// ========================================
// Function: _cob_add_packed_int
// Address:  0000e5e0
// ========================================

undefined4 _cob_add_packed_int(long *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int local_38;
  int local_34;
  ulong local_30;
  byte *local_28;
  
  if (param_2 != 0) {
    lVar1 = param_1[1];
    lVar2 = *param_1;
    pbVar5 = (byte *)(lVar1 + lVar2 + -1);
    if ((*pbVar5 & 0xf) == 0xd) {
      if (0 < param_2) {
        uVar3 = _cob_add_int(param_1,param_2,0);
        return uVar3;
      }
      local_38 = -param_2;
    }
    else {
      local_38 = param_2;
      if (param_2 < 0) {
        uVar3 = _cob_add_int(param_1,param_2,0);
        return uVar3;
      }
    }
    iVar4 = ((int)(uint)*pbVar5 >> 4) + local_38 % 10;
    local_38 = local_38 / 10;
    local_34 = iVar4 / 10;
    *pbVar5 = (byte)(iVar4 % 10 << 4) | *pbVar5 & 0xf;
    local_28 = (byte *)(lVar1 + lVar2 + -2);
    local_30 = 0;
    while ((local_30 < *param_1 - 1U && ((local_34 != 0 || (local_38 != 0))))) {
      iVar4 = ((int)(uint)*local_28 >> 4) * 10 + (*local_28 & 0xf) + local_34 + local_38 % 100;
      local_34 = iVar4 / 100;
      local_38 = local_38 / 100;
      iVar4 = iVar4 % 100;
      *local_28 = (byte)(iVar4 / 10 << 4) | (byte)(iVar4 % 10);
      local_30 = local_30 + 1;
      local_28 = local_28 + -1;
    }
  }
  return 0;
}


// ========================================
// Function: _sl120_module_init
// Address:  0000e7d0
// ========================================

void _sl120_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl120";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:51";
  *(char **)(param_1 + 0x20) = "sl120.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dacf;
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
// Address:  0000e93f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e93f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00011000)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000e945
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e945. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00011008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000e94b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e94b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00011010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000e951
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e951. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00011018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000e957
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e957. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00011020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000e95d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e95d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00011028)();
  return;
}


// ========================================
// Function: _cob_bcd_cmp
// Address:  0000e963
// ========================================

void _cob_bcd_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e963. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00011030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000e969
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e969. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_bcd_cmp_5_00011038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000e96f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e96f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00011040)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000e975
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e975. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00011048)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000e97b
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e97b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00011050)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000e981
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e981. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00011058)();
  return;
}


// ========================================
// Function: _cob_cmp_packed
// Address:  0000e987
// ========================================

void _cob_cmp_packed(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e987. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00011060)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000e98d
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e98d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_packed_5_00011068)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000e993
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e993. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00011070)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000e999
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e999. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00011078)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000e99f
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e99f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00011080)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000e9a5
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00011088)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000e9ab
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00011090)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000e9b1
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00011098)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000e9b7
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_000110a0)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000e9bd
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_000110a8)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000e9c3
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_000110b0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000e9c9
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000110b8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000e9cf
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000110c0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000e9d5
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000110c8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000e9db
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000110d0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000e9e1
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000110d8)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0000e9e7
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000110e0)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0000e9ed
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_000110e8)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0000e9f3
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_000110f0)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000e9f9
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_000110f8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000e9ff
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e9ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_00011100)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000ea05
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ea05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_00011108)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000ea0b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ea0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00011110)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000ea11
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ea11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00011118)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000ea17
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ea17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00011120)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000ea1d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ea1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00011128)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000ea23
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ea23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00011130)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000ea29
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ea29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00011138)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000ea2f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ea2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00011140)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000ea35
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ea35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00011148)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000ea3b
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ea3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00011150)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000ea41
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ea41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00011158)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000ea47
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ea47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_00011160)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000ea4d
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ea4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_00011168)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000ea53
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ea53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00011170)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000ea59
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000ea59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00011178)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000ea5f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000ea5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00011180)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000ea65
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000ea65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00011188)();
  return pvVar1;
}



// Summary: 55 functions decompiled, 0 failed
