// Ghidra decompiled output for: sales_sl190.dylib
// Decompiled at: Mon Apr 06 14:31:28 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl190.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl190
// Address:  00000710
// ========================================

void _sl190(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl190_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl190_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl190_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,long param_5)

{
  char cVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  undefined2 uVar6;
  int iVar7;
  ulong uVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  code *local_11f0;
  code **local_1130;
  undefined8 local_1128;
  undefined *local_1120;
  undefined *local_1118;
  undefined8 local_1108;
  undefined8 local_1100;
  long local_10f8;
  long local_10f0;
  undefined8 *local_10e8;
  long local_10e0;
  undefined8 local_10d8;
  int local_10d0;
  uint local_10cc;
  int local_1088;
  int local_1084;
  byte *local_1080;
  undefined4 local_1074;
  undefined1 *local_1070;
  int local_1068;
  int local_1064;
  byte *local_1060;
  undefined4 local_1054;
  undefined1 *local_1050;
  int local_1048;
  int local_1044;
  byte *local_1040;
  undefined4 local_1034;
  undefined1 *local_1030;
  code *local_1028;
  int local_1020;
  code *local_1018;
  int local_1010;
  code *local_1008;
  int local_1000;
  code *local_ff8;
  undefined4 local_ff0;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_10d0 = param_1;
  auVar10 = ____chkstk_darwin();
  local_10e0 = auVar10._8_8_;
  lVar5 = -auVar10._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000d008;
  local_1100 = 0;
  local_1108 = 0;
  local_10f0 = param_5;
  local_10e8 = param_4;
  local_10d8 = param_2;
  if (local_10d0 < 0) {
    if (local_10d0 == -10) {
      local_10cc = 0;
    }
    else {
      if (local_10d0 != -0x14) {
        if (_sl190__initialized == 0) {
          local_10cc = 0;
          goto LAB_0000bc18;
        }
        if ((_sl190__module != (long *)0x0) && ((int)_sl190__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000d008 != local_10) goto LAB_0000bc4f;
          *(undefined8 *)((long)&local_10 + lVar5) = 0xba20;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl190__h_OPEN_ITEM_FILE_S + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar5) = 0xba47;
          _cob_close(_sl190__h_OPEN_ITEM_FILE_S,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0xba57;
        _cob_file_free(&_sl190__h_OPEN_ITEM_FILE_S,0);
        if (*(char *)((long)_sl190__h_LETTER_FILE_1 + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar5) = 0xba7e;
          _cob_close(_sl190__h_LETTER_FILE_1,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0xba8e;
        _cob_file_free(&_sl190__h_LETTER_FILE_1,0);
        if (*(char *)((long)_sl190__h_LETTER_FILE_2 + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar5) = 0xbab5;
          _cob_close(_sl190__h_LETTER_FILE_2,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbac5;
        _cob_file_free(&_sl190__h_LETTER_FILE_2,0);
        if (*(char *)((long)_sl190__h_LETTER_FILE_3 + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar5) = 0xbaec;
          _cob_close(_sl190__h_LETTER_FILE_3,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbafc;
        _cob_file_free(&_sl190__h_LETTER_FILE_3,0);
        _sl190__call_acas032 = (code *)0x0;
        _sl190__call_acas030 = (code *)0x0;
        _sl190__call_acas029 = (code *)0x0;
        _sl190__call_acas026 = (code *)0x0;
        _sl190__call_acas023 = (code *)0x0;
        _sl190__call_acas022 = (code *)0x0;
        _sl190__call_acas019 = (code *)0x0;
        _sl190__call_acas017 = (code *)0x0;
        _sl190__call_acas016 = (code *)0x0;
        _sl190__call_acas015 = (code *)0x0;
        _sl190__call_acas014 = (code *)0x0;
        _sl190__call_acas013 = (code *)0x0;
        _sl190__call_acas012 = (code *)0x0;
        _sl190__call_acas011 = (code *)0x0;
        _sl190__call_acas010 = (code *)0x0;
        _sl190__call_acas008 = (code *)0x0;
        _sl190__call_acas007 = (code *)0x0;
        _sl190__call_acas006 = (code *)0x0;
        _sl190__call_acas005 = (code *)0x0;
        _sl190__call_acas004 = (code *)0x0;
        _sl190__call_acas000 = (code *)0x0;
        _sl190__call_maps04 = (code *)0x0;
        _sl190__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbc04;
        _cob_module_free(&_sl190__module);
        _sl190__initialized = 0;
      }
      local_10cc = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x883;
    iVar7 = _cob_module_global_enter(&_sl190__module,&local_10f8,0,local_10d0,0);
    if (iVar7 == 0) {
      _sl190__module[1] = (long)&local_38;
      local_1020 = 0;
      local_1028 = (code *)&LAB_0000ab86;
      if (_sl190__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar5) = 0xabb3;
        _sl190_module_init(_sl190__module);
        _sl190__module[7] = 0;
        _sl190__module[8] = (long)&_sl190__f_803;
        _sl190__module[9] = 0;
        _sl190__module[0x13] = 0;
        _sl190__module[0x14] = 0;
        _sl190__module[0x15] = 0;
        _sl190__module[0x16] = 0;
        _sl190__module[0x18] = 0;
        _sl190__module[0x17] = 0;
        _sl190__module[0x19] = 0;
        _sl190__module[0x1a] = 0;
        _sl190__module[0x1b] = 0;
        _sl190__module[0x1c] = 0;
        _sl190__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xacb5;
        _cob_set_cancel(_sl190__module);
        _sl190__b_2 = 0;
        _sl190__b_25 = s_SL190__3_02_11__0000c226[0];
        _sl190__b_25_1._0_1_ = s_SL190__3_02_11__0000c226[1];
        _sl190__b_25_1._1_1_ = s_SL190__3_02_11__0000c226[2];
        _sl190__b_25_1._2_1_ = s_SL190__3_02_11__0000c226[3];
        _sl190__b_25_1._3_1_ = s_SL190__3_02_11__0000c226[4];
        _sl190__b_25_1._4_1_ = s_SL190__3_02_11__0000c226[5];
        _sl190__b_25_1._5_1_ = s_SL190__3_02_11__0000c226[6];
        _sl190__b_25_1._6_1_ = s_SL190__3_02_11__0000c226[7];
        DAT_0000ed68 = s_SL190__3_02_11__0000c226[8];
        DAT_0000ed68_1._0_1_ = s_SL190__3_02_11__0000c226[9];
        DAT_0000ed68_1._1_1_ = s_SL190__3_02_11__0000c226[10];
        DAT_0000ed68_1._2_1_ = s_SL190__3_02_11__0000c226[0xb];
        DAT_0000ed6c = s_SL190__3_02_11__0000c226[0xc];
        DAT_0000ed6c_1 = s_SL190__3_02_11__0000c226[0xd];
        DAT_0000ed6e = s_SL190__3_02_11__0000c226[0xe];
        _sl190__b_26 = 0xa3;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xad10;
        _memset(&_sl190__b_27,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xad27;
        _memset(&DAT_0000ed8a,0,4);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xad3d;
        _memset(&_sl190__b_52,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xad54;
        _memset(&DAT_0000ed93,0,4);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xad6e;
        _memset(&DAT_0000ed97,0x30,2);
        DAT_0000ed99 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xad8f;
        _memset(&DAT_0000ed9a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xada9;
        _memset(&DAT_0000eda2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xadc6;
        _memset(&DAT_0000efaf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xade3;
        _memset(&DAT_0000f1bc,0x20,0x16);
        DAT_0000f1d2 = 0x20;
        DAT_0000f1d3 = 0x30;
        DAT_0000f1d4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xae15;
        _memset(&DAT_0000f1d5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xae32;
        _memset(&DAT_0000f1d8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xae4f;
        _memset(&DAT_0000f1dd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xae6c;
        _memset(&DAT_0000f3dd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xae89;
        _memset(&DAT_0000f3e2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xaea6;
        _memset(&DAT_0000f422,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xaec3;
        _memset(&DAT_0000f509,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xaee0;
        _memset(&DAT_0000f50b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xaefd;
        _memset(&DAT_0000f512,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xaf1a;
        _memset(&DAT_0000f51e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xaf37;
        _memset(&DAT_0000f52a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xaf54;
        _memset(&DAT_0000f536,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xaf71;
        _memset(&DAT_0000f556,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xaf8e;
        _memset(&DAT_0000f596,0x20,5);
        DAT_0000f59b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xafb2;
        _memset(&DAT_0000f59c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar5) = 45000;
        _memset(&_sl190__b_123,0x20,0x76);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xafde;
        _memset(&_sl190__b_166,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xaffb;
        _memset(&DAT_0000f6f1,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb018;
        _memset(&DAT_0000f6f9,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb035;
        _memset(&DAT_0000f6fc,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb04f;
        _memset(&DAT_0000f6fe,0,0x2a);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb05b;
        _cob_set_packed_zero(&_sl190__f_205);
        local_1128 = 6;
        local_1120 = &DAT_0000f72e;
        local_1118 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb094;
        _cob_set_packed_zero(&local_1128);
        local_1128 = 6;
        local_1120 = &DAT_0000f734;
        local_1118 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb0cd;
        _cob_set_packed_zero(&local_1128);
        local_1128 = 6;
        local_1120 = &DAT_0000f73a;
        local_1118 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb106;
        _cob_set_packed_zero(&local_1128);
        local_1128 = 6;
        local_1120 = &DAT_0000f740;
        local_1118 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb13f;
        _cob_set_packed_zero(&local_1128);
        local_1128 = 6;
        local_1120 = &DAT_0000f746;
        local_1118 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb178;
        _cob_set_packed_zero(&local_1128);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb184;
        _cob_set_packed_zero(&_sl190__f_214);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb1a1;
        _memset(&DAT_0000f752,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb1be;
        _memset(&DAT_0000f756,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb1d4;
        _memset(&_sl190__b_219,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb1ea;
        _memset(&_sl190__b_238,0x30,0x10);
        _sl190__b_247 = 0x31;
        DAT_0000f791 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb212;
        _memset(&DAT_0000f792,0x30,6);
        _sl190__b_253 = 0;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb232;
        _memset(&_sl190__b_254,0x30,6);
        DAT_0000f7b6 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb253;
        _memset(&DAT_0000f7b7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb269;
        _memset(&_sl190__b_262,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb27f;
        _memset(&_sl190__b_267,0x20,0x22);
        DAT_0000f7f2 = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb2a0;
        _memset(&DAT_0000f7f3,0x20,0x22);
        DAT_0000f815 = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb2c1;
        _memset(&DAT_0000f816,0x20,0x22);
        DAT_0000f838 = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb2e2;
        _memset(&DAT_0000f839,0x20,0x22);
        DAT_0000f85b = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb306;
        _memset(&DAT_0000f85c,0x20,0x22);
        DAT_0000f87e = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb32a;
        _memset(&DAT_0000f87f,0x20,9);
        DAT_0000f888 = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb344;
        _cob_move(&_cob_all_zero,&_sl190__f_281);
        DAT_0000f893 = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb368;
        _memset(&DAT_0000f894,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb37e;
        _memset(&_sl190__b_284,0x20,0xd0);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb394;
        _memset(&_sl190__b_285,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb3ae;
        _memset(&DAT_0000f973,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb3c8;
        _memset(&DAT_0000f97b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb3e2;
        _memset(&DAT_0000f982,0x20,0x84);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb3ff;
        _memset(&DAT_0000fa06,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb41c;
        _memset(&DAT_0000fa0e,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb436;
        _memset(&DAT_0000fa15,0,4);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb453;
        _memset(&DAT_0000fa19,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb470;
        _memset(&DAT_0000fa21,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb48d;
        _memset(&DAT_0000fa28,0x30,6);
        DAT_0000fa2e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb4aa;
        _memset(&_sl190__b_307,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb4c0;
        _memset(&_sl190__b_308,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb4d6;
        _memset(&_sl190__b_330,0x30,4);
        _sl190__b_483 = s_SL005_Press_Return_To_Continue_0000c236[0];
        _sl190__b_483_1._0_1_ = s_SL005_Press_Return_To_Continue_0000c236[1];
        _sl190__b_483_1._1_1_ = s_SL005_Press_Return_To_Continue_0000c236[2];
        _sl190__b_483_1._2_1_ = s_SL005_Press_Return_To_Continue_0000c236[3];
        _sl190__b_483_1._3_1_ = s_SL005_Press_Return_To_Continue_0000c236[4];
        _sl190__b_483_1._4_1_ = s_SL005_Press_Return_To_Continue_0000c236[5];
        _sl190__b_483_1._5_1_ = s_SL005_Press_Return_To_Continue_0000c236[6];
        _sl190__b_483_1._6_1_ = s_SL005_Press_Return_To_Continue_0000c236[7];
        DAT_0000fa78 = s_SL005_Press_Return_To_Continue_0000c236[8];
        DAT_0000fa78_1._0_1_ = s_SL005_Press_Return_To_Continue_0000c236[9];
        DAT_0000fa78_1._1_1_ = s_SL005_Press_Return_To_Continue_0000c236[10];
        DAT_0000fa78_1._2_1_ = s_SL005_Press_Return_To_Continue_0000c236[0xb];
        DAT_0000fa78_1._3_1_ = s_SL005_Press_Return_To_Continue_0000c236[0xc];
        DAT_0000fa78_1._4_1_ = s_SL005_Press_Return_To_Continue_0000c236[0xd];
        DAT_0000fa78_1._5_1_ = s_SL005_Press_Return_To_Continue_0000c236[0xe];
        DAT_0000fa78_1._6_1_ = s_SL005_Press_Return_To_Continue_0000c236[0xf];
        DAT_0000fa80 = s_SL005_Press_Return_To_Continue_0000c236[0x10];
        DAT_0000fa80_1._0_1_ = s_SL005_Press_Return_To_Continue_0000c236[0x11];
        DAT_0000fa80_1._1_1_ = s_SL005_Press_Return_To_Continue_0000c236[0x12];
        DAT_0000fa80_1._2_1_ = s_SL005_Press_Return_To_Continue_0000c236[0x13];
        DAT_0000fa80_1._3_1_ = s_SL005_Press_Return_To_Continue_0000c236[0x14];
        DAT_0000fa80_1._4_1_ = s_SL005_Press_Return_To_Continue_0000c236[0x15];
        DAT_0000fa80_1._5_1_ = s_SL005_Press_Return_To_Continue_0000c236[0x16];
        DAT_0000fa80_1._6_1_ = s_SL005_Press_Return_To_Continue_0000c236[0x17];
        DAT_0000fa88 = s_SL005_Press_Return_To_Continue_0000c236[0x18];
        DAT_0000fa88_1._0_1_ = s_SL005_Press_Return_To_Continue_0000c236[0x19];
        DAT_0000fa88_1._1_1_ = s_SL005_Press_Return_To_Continue_0000c236[0x1a];
        DAT_0000fa88_1._2_1_ = s_SL005_Press_Return_To_Continue_0000c236[0x1b];
        DAT_0000fa8c = s_SL005_Press_Return_To_Continue_0000c236[0x1c];
        DAT_0000fa8c_1 = s_SL005_Press_Return_To_Continue_0000c236[0x1d];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb536;
        _memcpy(&DAT_0000fa8e,"SL120 Sales Transactions Not Posted",0x23);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb54c;
        _memset(&_sl190__b_486,0x30,3);
        _sl190__b_487 = s_letter_001_0000c279[0];
        _sl190__b_487_1._0_1_ = s_letter_001_0000c279[1];
        _sl190__b_487_1._1_1_ = s_letter_001_0000c279[2];
        _sl190__b_487_1._2_1_ = s_letter_001_0000c279[3];
        _sl190__b_487_1._3_1_ = s_letter_001_0000c279[4];
        _sl190__b_487_1._4_1_ = s_letter_001_0000c279[5];
        _sl190__b_487_1._5_1_ = s_letter_001_0000c279[6];
        _sl190__b_487_1._6_1_ = s_letter_001_0000c279[7];
        DAT_0000fad8 = s_letter_001_0000c279[8];
        DAT_0000fad8_1 = s_letter_001_0000c279[9];
        DAT_0000fada = s_letter_002_0000c284[0];
        DAT_0000fada_1._0_1_ = s_letter_002_0000c284[1];
        DAT_0000fada_1._1_1_ = s_letter_002_0000c284[2];
        DAT_0000fada_1._2_1_ = s_letter_002_0000c284[3];
        DAT_0000fada_1._3_1_ = s_letter_002_0000c284[4];
        DAT_0000fada_1._4_1_ = s_letter_002_0000c284[5];
        DAT_0000fada_1._5_1_ = s_letter_002_0000c284[6];
        DAT_0000fada_1._6_1_ = s_letter_002_0000c284[7];
        DAT_0000fae2 = s_letter_002_0000c284[8];
        DAT_0000fae2_1 = s_letter_002_0000c284[9];
        DAT_0000fae4 = s_letter_003_0000c28f[0];
        DAT_0000fae4_1._0_1_ = s_letter_003_0000c28f[1];
        DAT_0000fae4_1._1_1_ = s_letter_003_0000c28f[2];
        DAT_0000fae4_1._2_1_ = s_letter_003_0000c28f[3];
        DAT_0000fae4_1._3_1_ = s_letter_003_0000c28f[4];
        DAT_0000fae4_1._4_1_ = s_letter_003_0000c28f[5];
        DAT_0000fae4_1._5_1_ = s_letter_003_0000c28f[6];
        DAT_0000fae4_1._6_1_ = s_letter_003_0000c28f[7];
        DAT_0000faec = s_letter_003_0000c28f[8];
        DAT_0000faec_1 = s_letter_003_0000c28f[9];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb5b6;
        _memset(&_sl190__b_803,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb5ca;
        _cob_file_malloc(&_sl190__h_OPEN_ITEM_FILE_S,0,0);
        *_sl190__h_OPEN_ITEM_FILE_S = "open-item-file-s";
        _sl190__h_OPEN_ITEM_FILE_S[1] = &_sl190__h_OPEN_ITEM_FILE_S_status;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb603;
        _memset(&_sl190__h_OPEN_ITEM_FILE_S_status,0x30,2);
        _DAT_0000e8a8 = local_10f0 + 0x2ba4;
        _sl190__h_OPEN_ITEM_FILE_S[2] = &_sl190__f_780;
        _sl190__h_OPEN_ITEM_FILE_S[3] = &_sl190__f_18;
        _sl190__h_OPEN_ITEM_FILE_S[4] = 0;
        _sl190__h_OPEN_ITEM_FILE_S[10] = 0x76;
        _sl190__h_OPEN_ITEM_FILE_S[0xb] = 0x76;
        _sl190__h_OPEN_ITEM_FILE_S[6] = 0;
        *(undefined1 *)((long)_sl190__h_OPEN_ITEM_FILE_S + 0x6c) = 0;
        *(undefined1 *)((long)_sl190__h_OPEN_ITEM_FILE_S + 0x6d) = 1;
        *(undefined1 *)((long)_sl190__h_OPEN_ITEM_FILE_S + 0x6e) = 0;
        *(undefined1 *)((long)_sl190__h_OPEN_ITEM_FILE_S + 0x6f) = 0;
        *(undefined1 *)(_sl190__h_OPEN_ITEM_FILE_S + 0xe) = 0;
        *(undefined1 *)((long)_sl190__h_OPEN_ITEM_FILE_S + 0x7c) = 0;
        *(undefined1 *)(_sl190__h_OPEN_ITEM_FILE_S + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb6d8;
        _cob_file_malloc(&_sl190__h_LETTER_FILE_1,0,0);
        *_sl190__h_LETTER_FILE_1 = "letter-file-1";
        _sl190__h_LETTER_FILE_1[1] = &_sl190__h_LETTER_FILE_1_status;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb711;
        _memset(&_sl190__h_LETTER_FILE_1_status,0x30,2);
        _sl190__h_LETTER_FILE_1[2] = &_sl190__f_488;
        _sl190__h_LETTER_FILE_1[3] = &_sl190__f_20;
        _sl190__h_LETTER_FILE_1[4] = 0;
        _sl190__h_LETTER_FILE_1[10] = 0;
        _sl190__h_LETTER_FILE_1[0xb] = 0xd0;
        _sl190__h_LETTER_FILE_1[6] = 0;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_1 + 0x6c) = 1;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_1 + 0x6d) = 1;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_1 + 0x6e) = 0;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_1 + 0x6f) = 0;
        *(undefined1 *)(_sl190__h_LETTER_FILE_1 + 0xe) = 0;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_1 + 0x7c) = 0;
        *(undefined1 *)(_sl190__h_LETTER_FILE_1 + 0xf) = 0;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb7d2;
        _cob_file_malloc(&_sl190__h_LETTER_FILE_2,0,0);
        *_sl190__h_LETTER_FILE_2 = "letter-file-2";
        _sl190__h_LETTER_FILE_2[1] = &_sl190__h_LETTER_FILE_2_status;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb80b;
        _memset(&_sl190__h_LETTER_FILE_2_status,0x30,2);
        _sl190__h_LETTER_FILE_2[2] = &_sl190__f_489;
        _sl190__h_LETTER_FILE_2[3] = &_sl190__f_22;
        _sl190__h_LETTER_FILE_2[4] = 0;
        _sl190__h_LETTER_FILE_2[10] = 0;
        _sl190__h_LETTER_FILE_2[0xb] = 0xd0;
        _sl190__h_LETTER_FILE_2[6] = 0;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_2 + 0x6c) = 1;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_2 + 0x6d) = 1;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_2 + 0x6e) = 0;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_2 + 0x6f) = 0;
        *(undefined1 *)(_sl190__h_LETTER_FILE_2 + 0xe) = 0;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_2 + 0x7c) = 0;
        *(undefined1 *)(_sl190__h_LETTER_FILE_2 + 0xf) = 0;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb8cc;
        _cob_file_malloc(&_sl190__h_LETTER_FILE_3,0,0);
        *_sl190__h_LETTER_FILE_3 = "letter-file-3";
        _sl190__h_LETTER_FILE_3[1] = &_sl190__h_LETTER_FILE_3_status;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb905;
        _memset(&_sl190__h_LETTER_FILE_3_status,0x30,2);
        _sl190__h_LETTER_FILE_3[2] = &_sl190__f_490;
        _sl190__h_LETTER_FILE_3[3] = &_sl190__f_24;
        _sl190__h_LETTER_FILE_3[4] = 0;
        _sl190__h_LETTER_FILE_3[10] = 0;
        _sl190__h_LETTER_FILE_3[0xb] = 0xd0;
        _sl190__h_LETTER_FILE_3[6] = 0;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_3 + 0x6c) = 1;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_3 + 0x6d) = 1;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_3 + 0x6e) = 0;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_3 + 0x6f) = 0;
        *(undefined1 *)(_sl190__h_LETTER_FILE_3 + 0xe) = 0;
        *(undefined1 *)((long)_sl190__h_LETTER_FILE_3 + 0x7c) = 0;
        *(undefined1 *)(_sl190__h_LETTER_FILE_3 + 0xf) = 0;
        _sl190__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar5) = 0x90f;
      _cob_decimal_alloc(2,&local_1100,&local_1108);
      *(int *)(_sl190__module + 0xc) = (int)_sl190__module[0xc] + 1;
      __sl190__last_b_491 = local_10d8;
      __sl190__last_b_499 = local_10e0;
      __sl190__last_b_802 = local_10e8;
      __sl190__last_b_757 = local_10f0;
      *(undefined8 *)((long)&local_10 + lVar5) = 0x975;
      iVar7 = _cob_cmp_numdisp(local_10e0 + 0x141,1,0,0);
      if (iVar7 == 0) {
        _DAT_0000e890 = local_10f0 + 0x2990;
        local_38 = &_sl190__f_779;
        local_30 = &_sl190__f_238;
        *(undefined4 *)(local_10f8 + 0x7c) = 2;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        *(undefined8 *)((long)&local_10 + lVar5) = 0x9e1;
        _sl190__b_2 = _cob_sys_check_file_exist(local_10f0 + 0x2990,&_sl190__b_238);
        if (_sl190__b_2 == 0) goto LAB_00000a5c;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xa15;
        _cob_display_field(&_sl190__f_485,0,"p",&_c_1);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xa35;
        _cob_display_field(&_sl190__f_484,0,"p",&_c_2);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xa55;
        _cob_accept_field(&_sl190__f_306,0,"p",&_c_3);
        if (*_sl190__module != 0) {
          if ((int)_sl190__module[0xc] != 0) {
            *(int *)(_sl190__module + 0xc) = (int)_sl190__module[0xc] + -1;
          }
          *(undefined8 *)((long)&local_10 + lVar5) = 0xaafa;
          _cob_module_leave(_sl190__module);
          local_10cc = _sl190__b_2;
          goto LAB_0000bc18;
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0xed8;
        _cob_display_field(&_c_10,0,"pf",&_c_11,&_c_6);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xeff;
        _cob_display_field(&_c_12,0,"pf",&_c_13,&_c_6);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xf26;
        _cob_display_field(&_c_14,0,"pf",&_c_15,&_c_6);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xf4d;
        _cob_display_field(&_c_16,0,"pf",&_c_17,&_c_6);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xf74;
        _cob_display_field(&_c_10,0,"pf",&_c_18,&_c_6);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xf94;
        _cob_display_field(&_c_19,0,"p",&_c_20);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xfbb;
        _cob_display_field(&_c_21,0,"pf",&_c_22,&_c_6);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xfe2;
        _cob_display_field(&_c_23,0,"pf",&_c_24,&_c_6);
        *(undefined8 *)((long)&local_10 + lVar5) = 0x1009;
        _cob_display_field(&_c_25,0,"pf",&_c_26,&_c_6);
        *(undefined8 *)((long)&local_10 + lVar5) = 0x1030;
        _cob_display_field(&_c_27,0,"pf",&_c_28,&_c_6);
        *(undefined8 *)((long)&local_10 + lVar5) = 0x1057;
        _cob_display_field(&_sl190__f_311,0,"pf",&_c_29,&_c_30);
        *(undefined8 *)((long)&local_10 + lVar5) = 0x107f;
        _cob_accept_field(&_sl190__f_311,0x100000,"pf",&_c_29,&_c_30);
        pvVar3 = *(void **)PTR__COB_SPACES_ALPHABETIC_0000d000;
        *(undefined8 *)((long)&local_10 + lVar5) = 0x109a;
        iVar7 = _memcmp(&DAT_0000fa4c,pvVar3,10);
        if (iVar7 == 0) {
LAB_00002649:
          if (local_1020 == 6) {
            local_11f0 = local_1028;
            goto LAB_0000bc46;
          }
          *(undefined8 *)((long)&local_10 + lVar5) = 0x268b;
          iVar7 = _cob_cmp_numdisp(&DAT_0000f981,1,0,0);
          if (iVar7 != 0) {
            local_1030 = &DAT_0000f97f;
            local_1034 = 2;
            local_1048 = 0;
            local_1044 = 0;
            for (local_1040 = &DAT_0000f97f;
                (local_1044 < 0 && ((*local_1040 < 0x31 || (0x39 < *local_1040))));
                local_1040 = local_1040 + 1) {
              local_1044 = local_1044 + 1;
            }
            for (local_1044 = 0; local_1044 < 2; local_1044 = local_1044 + 1) {
              local_1048 = local_1048 * 10 + (*local_1040 & 0xf);
              local_1040 = local_1040 + 1;
            }
            if (*(char *)((long)local_1048 + 0xfa0d) != ' ') {
              local_1050 = &DAT_0000f97f;
              local_1054 = 2;
              local_1068 = 0;
              local_1064 = 0;
              for (local_1060 = &DAT_0000f97f;
                  (local_1064 < 0 && ((*local_1060 < 0x31 || (0x39 < *local_1060))));
                  local_1060 = local_1060 + 1) {
                local_1064 = local_1064 + 1;
              }
              for (local_1064 = 0; local_1064 < 2; local_1064 = local_1064 + 1) {
                local_1068 = local_1068 * 10 + (*local_1060 & 0xf);
                local_1060 = local_1060 + 1;
              }
              local_1070 = &DAT_0000f97f;
              local_1074 = 2;
              local_1088 = 0;
              local_1084 = 0;
              for (local_1080 = &DAT_0000f97f;
                  (local_1084 < 0 && ((*local_1080 < 0x31 || (0x39 < *local_1080))));
                  local_1080 = local_1080 + 1) {
                local_1084 = local_1084 + 1;
              }
              for (local_1084 = 0; local_1084 < 2; local_1084 = local_1084 + 1) {
                local_1088 = local_1088 * 10 + (*local_1080 & 0xf);
                local_1080 = local_1080 + 1;
              }
              if (*(char *)((long)local_1068 + 0xfa0d) != *(char *)((long)local_1088 + 0xf62f)) {
                DAT_0000f981 = 0x30;
              }
            }
          }
          if (local_1020 == 0x16) {
            local_11f0 = local_1028;
            goto LAB_0000bc46;
          }
          cVar1 = *(char *)(local_10e0 + 0x2d1);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2a00;
          iVar7 = _cob_cmp_llint(&_sl190__f_287,(long)cVar1);
          if (iVar7 < 0) {
            _sl190__b_285 = s_001_0000c12b[0];
            _sl190__b_285_1 = s_001_0000c12b[1];
            DAT_0000f972 = s_001_0000c12b[2];
          }
          else {
            cVar1 = *(char *)(local_10e0 + 0x2d2);
            *(undefined8 *)((long)&local_10 + lVar5) = 0x2a3c;
            iVar7 = _cob_cmp_llint(&_sl190__f_287,(long)cVar1);
            if (iVar7 < 0) {
              _sl190__b_285 = s_002_0000c12f[0];
              _sl190__b_285_1 = s_002_0000c12f[1];
              DAT_0000f972 = s_002_0000c12f[2];
            }
            else {
              _sl190__b_285 = s_003_0000c133[0];
              _sl190__b_285_1 = s_003_0000c133[1];
              DAT_0000f972 = s_003_0000c133[2];
            }
          }
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2a93;
          _cob_move(&_sl190__f_168);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2aa6;
          _cob_move(&_sl190__f_167,&_sl190__f_278);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2ab9;
          _cob_move(&_sl190__f_205,&_sl190__f_281);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2ad0;
          _cob_inspect_init(&_sl190__f_268);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2ad5;
          _cob_inspect_start();
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2af6;
          _cob_inspect_all();
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2afb;
          _cob_inspect_finish();
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2b0d;
          _cob_inspect_init(&_sl190__f_270,1);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2b12;
          _cob_inspect_start();
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2b25;
          _cob_inspect_all(&_c_42,&_c_43);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2b2a;
          _cob_inspect_finish();
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2b3c;
          _cob_inspect_init(&_sl190__f_272,1);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2b41;
          _cob_inspect_start();
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2b54;
          _cob_inspect_all(&_c_42,&_c_43);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2b59;
          _cob_inspect_finish();
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2b6b;
          _cob_inspect_init(&_sl190__f_274,1);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2b70;
          _cob_inspect_start();
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2b83;
          _cob_inspect_all(&_c_42,&_c_43);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2b88;
          _cob_inspect_finish();
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2b9a;
          _cob_inspect_init(&_sl190__f_276,1);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2b9f;
          _cob_inspect_start();
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2bb2;
          _cob_inspect_all(&_c_42,&_c_43);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2bb7;
          _cob_inspect_finish();
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2bd0;
          _cob_inspect_init(&_sl190__f_280,1);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2bd5;
          _cob_inspect_start();
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2bef;
          _cob_inspect_first(&_sl190__f_26,&_c_44);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2bf4;
          _cob_inspect_finish();
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2c06;
          _cob_inspect_init(&_sl190__f_280,1);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2c0b;
          _cob_inspect_start();
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2c1e;
          _cob_inspect_first(&_sl190__f_26,&_c_45);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2c23;
          _cob_inspect_finish();
          _DAT_0000ed8a = _sl190__b_253;
          local_1010 = 0x26;
          local_1018 = (code *)&LAB_00002c65;
          local_1008 = (code *)&LAB_000030ac;
        }
        else {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x10bc;
          iVar7 = _cob_cmp_numdisp(&_sl190__b_803,4,0x7d5,0);
          if (iVar7 == 0) goto LAB_00002649;
          *(undefined8 *)((long)&local_10 + lVar5) = 0x10e7;
          _cob_display_field(&_cob_all_space,0x200,"p",&_c_20);
          DAT_0000fa38 = DAT_0000fa54;
          __sl190__b_307 =
               CONCAT17(DAT_0000fa4c._7_1_,
                        CONCAT16(DAT_0000fa4c._6_1_,
                                 CONCAT15(DAT_0000fa4c._5_1_,
                                          CONCAT14(DAT_0000fa4c._4_1_,
                                                   CONCAT13(DAT_0000fa4c._3_1_,
                                                            CONCAT12(DAT_0000fa4c._2_1_,
                                                                     (undefined2)DAT_0000fa4c))))));
          local_1010 = 0x21;
          local_1018 = (code *)&DAT_00001139;
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2f15;
          iVar7 = _cob_cmp_numdisp(local_10e0 + 0x147,1,0,0);
          if (iVar7 == 0) {
            *(undefined1 *)(local_10e0 + 0x147) = 0x31;
          }
          *(undefined8 *)((long)&local_10 + lVar5) = 0x2f45;
          iVar7 = _cob_cmp_numdisp(local_10e0 + 0x147,1,1,0);
          if (iVar7 != 0) {
            *(undefined8 *)((long)&local_10 + lVar5) = 0x2f6e;
            iVar7 = _cob_cmp_numdisp(local_10e0 + 0x147,1,2,0);
            if (iVar7 == 0) {
              _sl190__b_308 = (undefined2)DAT_0000fa4c;
              uVar6 = CONCAT11(DAT_0000fa4c._4_1_,DAT_0000fa4c._3_1_);
              DAT_0000fa4c._3_1_ = (undefined1)(undefined2)DAT_0000fa4c;
              DAT_0000fa4c._4_1_ = (char)((ushort)(undefined2)DAT_0000fa4c >> 8);
              DAT_0000fa4c._0_2_ = uVar6;
            }
            else {
              DAT_0000fa4c._2_1_ = SUB81(s_dd_mm_ccyy_0000c137._0_8_,2);
              DAT_0000fa4c._5_1_ = SUB81(s_dd_mm_ccyy_0000c137._0_8_,5);
              DAT_0000fa4c._6_1_ = (undefined1)__sl190__b_307;
              DAT_0000fa4c._7_1_ = (char)((ulong)__sl190__b_307 >> 8);
              DAT_0000fa54 = (undefined2)((ulong)__sl190__b_307 >> 0x10);
              DAT_0000fa4c._3_1_ = (undefined1)((ulong)__sl190__b_307 >> 0x28);
              DAT_0000fa4c._4_1_ = (char)((ulong)__sl190__b_307 >> 0x30);
              DAT_0000fa4c._0_2_ = DAT_0000fa38;
            }
          }
          DAT_0000ed88 = DAT_0000fa54;
          __sl190__b_27 =
               CONCAT17(DAT_0000fa4c._7_1_,
                        CONCAT16(DAT_0000fa4c._6_1_,
                                 CONCAT15(DAT_0000fa4c._5_1_,
                                          CONCAT14(DAT_0000fa4c._4_1_,
                                                   CONCAT13(DAT_0000fa4c._3_1_,
                                                            CONCAT12(DAT_0000fa4c._2_1_,
                                                                     (undefined2)DAT_0000fa4c))))));
          _DAT_0000ed8a = 0;
          local_1008 = (code *)&DAT_0000303f;
        }
        local_1000 = 0x3a;
        local_1130 = &local_1008;
        local_38 = &_sl190__f_27;
        *(undefined4 *)(local_10f8 + 0x7c) = 1;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_maps04 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x3a77;
          _sl190__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x3a8b;
        _sl190__b_2 = (*_sl190__call_maps04)(&_sl190__b_27);
        if (local_1000 == 0x3a) {
          local_11f0 = local_1008;
          goto LAB_0000bc46;
        }
      }
      else {
LAB_00000a5c:
        *(undefined8 *)((long)&local_10 + lVar5) = 0xa90;
        _cob_display_field(&_cob_all_space,0x400,"p",&_c_4);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xacc;
        _cob_display_field(&_sl190__f_25,0x400,"pf",&_c_5);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xaf9;
        _cob_display_field(&_c_7,0,"pf",&_c_8,&_c_6);
        local_1010 = 0x2a;
        local_1018 = (code *)&LAB_00000b2f;
        uVar4 = *local_10e8;
        DAT_0000fa54 = *(undefined2 *)(local_10e8 + 1);
        DAT_0000fa4c._0_2_ = (undefined2)uVar4;
        DAT_0000fa4c._2_1_ = (char)((ulong)uVar4 >> 0x10);
        DAT_0000fa4c._3_1_ = (undefined1)((ulong)uVar4 >> 0x18);
        DAT_0000fa4c._4_1_ = (char)((ulong)uVar4 >> 0x20);
        DAT_0000fa4c._5_1_ = (char)((ulong)uVar4 >> 0x28);
        DAT_0000fa4c._6_1_ = (undefined1)((ulong)uVar4 >> 0x30);
        DAT_0000fa4c._7_1_ = (char)((ulong)uVar4 >> 0x38);
        *(undefined8 *)((long)&local_10 + lVar5) = 0x3266;
        iVar7 = _cob_cmp_numdisp(local_10e0 + 0x147,1,0,0);
        if (iVar7 == 0) {
          *(undefined1 *)(local_10e0 + 0x147) = 0x31;
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x3296;
        iVar7 = _cob_cmp_numdisp(local_10e0 + 0x147,1,1,0);
        if (iVar7 != 0) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x32bf;
          iVar7 = _cob_cmp_numdisp(local_10e0 + 0x147,1,2,0);
          if (iVar7 == 0) {
            _sl190__b_308 = (undefined2)DAT_0000fa4c;
            uVar6 = CONCAT11(DAT_0000fa4c._4_1_,DAT_0000fa4c._3_1_);
            DAT_0000fa4c._3_1_ = (undefined1)(undefined2)DAT_0000fa4c;
            DAT_0000fa4c._4_1_ = (char)((ushort)(undefined2)DAT_0000fa4c >> 8);
            DAT_0000fa4c._0_2_ = uVar6;
          }
          else {
            DAT_0000fa4c._4_1_ = SUB81(s_ccyy_mm_dd_0000c142._0_8_,4);
            DAT_0000fa4c._7_1_ = SUB81(s_ccyy_mm_dd_0000c142._0_8_,7);
            uVar2 = *(undefined4 *)((long)local_10e8 + 6);
            DAT_0000fa4c._0_2_ = (undefined2)uVar2;
            DAT_0000fa4c._2_1_ = (char)((uint)uVar2 >> 0x10);
            DAT_0000fa4c._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
            DAT_0000fa4c._5_1_ = (char)*(undefined2 *)((long)local_10e8 + 3);
            DAT_0000fa4c._6_1_ = (undefined1)((ushort)*(undefined2 *)((long)local_10e8 + 3) >> 8);
            DAT_0000fa54 = *(undefined2 *)local_10e8;
          }
        }
        if (local_1010 == 0x2a) {
          local_11f0 = local_1018;
          goto LAB_0000bc46;
        }
        *(undefined1 *)(local_10e0 + 0x141) = 0x30;
        *(undefined1 *)(local_10e0 + 0x142) = 0x30;
        _DAT_0000f59c = 0x3030;
        DAT_0000f1d3 = 0x31;
        local_1000 = 0x55;
        local_1008 = (code *)&DAT_000033d0;
        _DAT_0000f59e = 0x3130;
        DAT_0000f5a0 = 0x31;
        local_1130 = &local_ff8;
        local_ff0 = 0x3f;
        local_ff8 = (code *)&LAB_00005881;
      }
      while( true ) {
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_28 = &_sl190__f_757;
        local_20 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 4;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas000 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x3ba6;
          _sl190__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x3bd2;
        _sl190__b_2 = (*_sl190__call_acas000)(local_10e0,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x3f) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_235;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas004 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x3cff;
          _sl190__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x3d36;
        _sl190__b_2 = (*_sl190__call_acas004)
                                (local_10e0,0xf76f,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x40) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_223;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas005 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x3e63;
          _sl190__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x3e9a;
        _sl190__b_2 = (*_sl190__call_acas005)
                                (local_10e0,0xf763,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x41) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_224;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas006 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x3fc7;
          _sl190__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x3ffe;
        _sl190__b_2 = (*_sl190__call_acas006)
                                (local_10e0,0xf764,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x42) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_225;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas007 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x412b;
          _sl190__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x4162;
        _sl190__b_2 = (*_sl190__call_acas007)
                                (local_10e0,0xf765,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x43) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_226;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas008 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x428f;
          _sl190__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x42c6;
        _sl190__b_2 = (*_sl190__call_acas008)
                                (local_10e0,0xf766,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x44) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_227;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas010 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x43f3;
          _sl190__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x442a;
        _sl190__b_2 = (*_sl190__call_acas010)
                                (local_10e0,0xf767,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x45) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_228;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas011 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x4550;
          _sl190__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x4587;
        _sl190__b_2 = (*_sl190__call_acas011)
                                (local_10e0,0xf768,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x46) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_166;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas012 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x46b4;
          _sl190__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x46e7;
        _sl190__b_2 = (*_sl190__call_acas012)
                                (local_10e0,&_sl190__b_166,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x47) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_229;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas013 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x4814;
          _sl190__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x484b;
        _sl190__b_2 = (*_sl190__call_acas013)
                                (local_10e0,0xf769,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x48) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_230;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas014 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x4978;
          _sl190__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x49af;
        _sl190__b_2 = (*_sl190__call_acas014)
                                (local_10e0,0xf76a,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x49) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_231;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas015 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x4adc;
          _sl190__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x4b13;
        _sl190__b_2 = (*_sl190__call_acas015)
                                (local_10e0,0xf76b,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x4a) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_235;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas016 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x4c40;
          _sl190__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x4c77;
        _sl190__b_2 = (*_sl190__call_acas016)
                                (local_10e0,0xf76f,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x4b) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_232;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas017 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x4da4;
          _sl190__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x4ddb;
        _sl190__b_2 = (*_sl190__call_acas017)
                                (local_10e0,0xf76c,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x4c) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_123;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas019 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x4f08;
          _sl190__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x4f3b;
        _sl190__b_2 = (*_sl190__call_acas019)
                                (local_10e0,&_sl190__b_123,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x4d) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_233;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas022 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x5068;
          _sl190__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x509f;
        _sl190__b_2 = (*_sl190__call_acas022)
                                (local_10e0,0xf76d,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x4e) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_232;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas023 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x51cc;
          _sl190__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x5203;
        _sl190__b_2 = (*_sl190__call_acas023)
                                (local_10e0,0xf76c,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x4f) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_236;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas026 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x5330;
          _sl190__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x5367;
        _sl190__b_2 = (*_sl190__call_acas026)
                                (local_10e0,0xf770,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x50) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_237;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas029 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x5494;
          _sl190__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x54cb;
        _sl190__b_2 = (*_sl190__call_acas029)
                                (local_10e0,0xf771,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x51) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_236;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas030 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x55f8;
          _sl190__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x562f;
        _sl190__b_2 = (*_sl190__call_acas030)
                                (local_10e0,0xf770,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x52) {
          local_11f0 = *local_1130;
          goto LAB_0000bc46;
        }
        DAT_0000f1d3 = 0x31;
        _DAT_0000e800 = local_10e0;
        local_38 = &_sl190__f_499;
        local_30 = &_sl190__f_234;
        local_28 = &_sl190__f_52;
        _DAT_0000e878 = local_10f0;
        local_20 = &_sl190__f_757;
        local_18 = &_sl190__f_247;
        *(undefined4 *)(local_10f8 + 0x7c) = 5;
        *(undefined4 *)(local_10f8 + 0xac) = 0;
        if ((*(uint *)(local_10f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10f8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_sl190__call_acas032 != (code *)0x0) {
          bVar9 = *(int *)(local_10f8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x575c;
          _sl190__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x5793;
        _sl190__b_2 = (*_sl190__call_acas032)
                                (local_10e0,0xf76e,&_sl190__b_52,local_10f0,&_sl190__b_247);
        if (*(int *)(local_1130 + 1) == 0x53) break;
        _DAT_0000f59e = 0x3130;
        DAT_0000f5a0 = 0x32;
        *(undefined4 *)(local_1130 + 3) = 0x3f;
        local_1130[2] = (code *)&DAT_00005804;
        local_1130 = local_1130 + 2;
      }
      local_11f0 = *local_1130;
LAB_0000bc46:
                    /* WARNING: Could not recover jumptable at 0x0000bc4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (*local_11f0)();
      return uVar8;
    }
    local_10cc = 0xffffffff;
  }
LAB_0000bc18:
  if (*(long *)PTR____stack_chk_guard_0000d008 == local_10) {
    return (ulong)local_10cc;
  }
LAB_0000bc4f:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar5) = &UNK_0000bc54;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl190_module_init
// Address:  0000bc60
// ========================================

void _sl190_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl190";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:55";
  *(char **)(param_1 + 0x20) = "sl190.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dad3;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 4;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0x2e;
  *(undefined1 *)(param_1 + 0x7e) = 0xa3;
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
// Address:  0000bdcf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bdcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000e000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000bdd5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bdd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000e008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000bddb
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bddb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000e010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000bde1
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bde1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000e018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000bde7
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bde7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000e020)();
  return;
}


// ========================================
// Function: _cob_call_field
// Address:  0000bded
// ========================================

void _cob_call_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bded. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000e028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000bdf3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bdf3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_call_field_5_0000e030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000bdf9
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bdf9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000e038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000bdff
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bdff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000e040)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000be05
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000e048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000be0b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000e050)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000be11
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000e058)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000be17
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000e060)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000be1d
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000e068)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000be23
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000e070)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000be29
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000e078)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000be2f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000e080)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000be35
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000e088)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000be3b
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000e090)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000be41
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000e098)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0000be47
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000e0a0)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0000be4d
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_0000e0a8)();
  return;
}


// ========================================
// Function: _cob_inspect_first
// Address:  0000be53
// ========================================

void _cob_inspect_first(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_0000e0b0)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0000be59
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_first_5_0000e0b8)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000be5f
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_0000e0c0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000be65
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_0000e0c8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000be6b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000e0d0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000be71
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000e0d8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000be77
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000e0e0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000be7d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000e0e8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000be83
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000e0f0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000be89
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000e0f8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000be8f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_0000e100)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000be95
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000e108)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000be9b
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000be9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000e110)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000bea1
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bea1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000e118)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000bea7
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bea7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000e120)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000bead
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bead. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0000e128)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000beb3
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000beb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_0000e130)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000beb9
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000beb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_0000e138)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000bebf
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bebf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_0000e140)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000bec5
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bec5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_0000e148)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000becb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000becb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000e150)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000bed1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000bed1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000e158)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000bed7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000bed7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000e160)();
  return pvVar1;
}



// Summary: 49 functions decompiled, 0 failed
