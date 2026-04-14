// Ghidra decompiled output for: pl055.dylib
// Decompiled at: Mon Apr 06 11:56:45 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl055.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl055
// Address:  00000710
// ========================================

void _pl055(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _pl055_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _pl055_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl055_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,long param_6)

{
  undefined1 **ppuVar1;
  long lVar2;
  int iVar3;
  undefined1 **ppuVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_10a8;
  undefined1 **local_1078;
  undefined8 local_1070;
  undefined8 local_1068;
  long local_1060;
  long local_1058;
  undefined8 local_1050;
  undefined8 local_1048;
  undefined8 local_1040;
  undefined8 local_1038;
  int local_1030;
  uint local_102c;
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
  local_1030 = param_1;
  auVar7 = ____chkstk_darwin();
  local_1040 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000b000;
  local_1068 = 0;
  local_1070 = 0;
  local_1058 = param_6;
  local_1050 = param_5;
  local_1048 = param_4;
  local_1038 = param_2;
  if (local_1030 < 0) {
    if (local_1030 == -10) {
      local_102c = 0;
    }
    else {
      if (local_1030 != -0x14) {
        if (_pl055__initialized == 0) {
          local_102c = 0;
          goto LAB_0000a761;
        }
        if ((_pl055__module != 0) && (*(int *)(_pl055__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000b000 != local_10) goto LAB_0000a798;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa60e;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl055__h_OPEN_ITEM_FILE_4 + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa635;
          _cob_close(_pl055__h_OPEN_ITEM_FILE_4,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa645;
        _cob_file_free(&_pl055__h_OPEN_ITEM_FILE_4,0);
        _pl055__call_acas032 = (code *)0x0;
        _pl055__call_acas030 = (code *)0x0;
        _pl055__call_acas029 = (code *)0x0;
        _pl055__call_acas026 = (code *)0x0;
        _pl055__call_acas023 = (code *)0x0;
        _pl055__call_acas022 = (code *)0x0;
        _pl055__call_acas019 = (code *)0x0;
        _pl055__call_acas017 = (code *)0x0;
        _pl055__call_acas016 = (code *)0x0;
        _pl055__call_acas015 = (code *)0x0;
        _pl055__call_acas014 = (code *)0x0;
        _pl055__call_acas013 = (code *)0x0;
        _pl055__call_acas012 = (code *)0x0;
        _pl055__call_acas011 = (code *)0x0;
        _pl055__call_acas010 = (code *)0x0;
        _pl055__call_acas008 = (code *)0x0;
        _pl055__call_acas007 = (code *)0x0;
        _pl055__call_acas006 = (code *)0x0;
        _pl055__call_acas005 = (code *)0x0;
        _pl055__call_acas004 = (code *)0x0;
        _pl055__call_acas000 = (code *)0x0;
        __pl055__call_sl070 = 0;
        __pl055__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa74d;
        _cob_module_free(&_pl055__module);
        _pl055__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x8aa;
    iVar3 = _cob_module_global_enter(&_pl055__module,&local_1060,0,local_1030,0);
    if (iVar3 == 0) {
      *(undefined ***)(_pl055__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00009ce2;
      if (_pl055__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9d0f;
        _pl055_module_init(_pl055__module);
        *(undefined8 *)(_pl055__module + 0x38) = 0;
        *(undefined **)(_pl055__module + 0x40) = &_pl055__f_627;
        *(undefined8 *)(_pl055__module + 0x48) = 0;
        *(undefined8 *)(_pl055__module + 0x98) = 0;
        *(undefined8 *)(_pl055__module + 0xa0) = 0;
        *(undefined8 *)(_pl055__module + 0xa8) = 0;
        *(undefined8 *)(_pl055__module + 0xb0) = 0;
        *(undefined8 *)(_pl055__module + 0xc0) = 0;
        *(undefined8 *)(_pl055__module + 0xb8) = 0;
        *(undefined8 *)(_pl055__module + 200) = 0;
        *(undefined8 *)(_pl055__module + 0xd0) = 0;
        *(undefined8 *)(_pl055__module + 0xd8) = 0;
        *(undefined8 *)(_pl055__module + 0xe0) = 0;
        *(undefined8 *)(_pl055__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e11;
        _cob_set_cancel(_pl055__module);
        __pl055__b_2 = 0;
        _pl055__b_57 = s_PL055__3_02_07__0000ac8d[0];
        _pl055__b_57_1._0_1_ = s_PL055__3_02_07__0000ac8d[1];
        _pl055__b_57_1._1_1_ = s_PL055__3_02_07__0000ac8d[2];
        _pl055__b_57_1._2_1_ = s_PL055__3_02_07__0000ac8d[3];
        _pl055__b_57_1._3_1_ = s_PL055__3_02_07__0000ac8d[4];
        _pl055__b_57_1._4_1_ = s_PL055__3_02_07__0000ac8d[5];
        _pl055__b_57_1._5_1_ = s_PL055__3_02_07__0000ac8d[6];
        _pl055__b_57_1._6_1_ = s_PL055__3_02_07__0000ac8d[7];
        DAT_0000c9a8 = s_PL055__3_02_07__0000ac8d[8];
        DAT_0000c9a8_1._0_1_ = s_PL055__3_02_07__0000ac8d[9];
        DAT_0000c9a8_1._1_1_ = s_PL055__3_02_07__0000ac8d[10];
        DAT_0000c9a8_1._2_1_ = s_PL055__3_02_07__0000ac8d[0xb];
        DAT_0000c9ac = s_PL055__3_02_07__0000ac8d[0xc];
        DAT_0000c9ac_1 = s_PL055__3_02_07__0000ac8d[0xd];
        DAT_0000c9ae = s_PL055__3_02_07__0000ac8d[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e65;
        _memset(&_pl055__b_58,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e7c;
        _memset(&DAT_0000c9b3,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e96;
        _memset(&DAT_0000c9b7,0x30,2);
        DAT_0000c9b9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9eb7;
        _memset(&DAT_0000c9ba,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9ed1;
        _memset(&DAT_0000c9c2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9eee;
        _memset(&DAT_0000cbcf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f0b;
        _memset(&DAT_0000cddc,0x20,0x16);
        DAT_0000cdf2 = 0x20;
        DAT_0000cdf3 = 0x30;
        DAT_0000cdf4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f3d;
        _memset(&DAT_0000cdf5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f5a;
        _memset(&DAT_0000cdf8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f77;
        _memset(&DAT_0000cdfd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f94;
        _memset(&DAT_0000cffd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9fb1;
        _memset(&DAT_0000d002,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9fce;
        _memset(&DAT_0000d042,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9feb;
        _memset(&DAT_0000d129,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa008;
        _memset(&DAT_0000d12b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa025;
        _memset(&DAT_0000d132,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa042;
        _memset(&DAT_0000d13e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa05f;
        _memset(&DAT_0000d14a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa07c;
        _memset(&DAT_0000d156,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa099;
        _memset(&DAT_0000d176,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa0b6;
        _memset(&DAT_0000d1b6,0x20,5);
        DAT_0000d1bb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa0da;
        _memset(&DAT_0000d1bc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa0f0;
        _memset(&_pl055__b_129,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa10a;
        _memset(&DAT_0000d1d3,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa124;
        _memset(&DAT_0000d1d9,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa13b;
        _memset(&DAT_0000d1f4,0,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa147;
        _cob_set_packed_zero(&_pl055__f_141);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa153;
        _cob_set_packed_zero(&_pl055__f_142);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa15f;
        _cob_set_packed_zero(&_pl055__f_143);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa175;
        _memset(&_pl055__b_144,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa18f;
        _memset(&DAT_0000d223,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa1a9;
        _memset(&DAT_0000d229,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa1bf;
        _memset(&_pl055__b_153,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa1d9;
        _memset(&DAT_0000d25a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa1f0;
        _memset(&DAT_0000d261,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa20a;
        _memset(&DAT_0000d265,0x20,10);
        DAT_0000d26f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa22b;
        _memset(&DAT_0000d270,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa241;
        _memset(&_pl055__b_213,0x20,0x10);
        _pl055__b_230 = 0x20;
        DAT_0000d2d1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa269;
        _memset(&DAT_0000d2d2,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa275;
        _cob_set_packed_zero(&_pl055__f_234);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa281;
        _cob_set_packed_zero(&_pl055__f_235);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa298;
        _memset(&DAT_0000d2df,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2a4;
        _cob_set_packed_zero(&_pl055__f_237);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2b0;
        _cob_set_packed_zero(&_pl055__f_238);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2bc;
        _cob_set_packed_zero(&_pl055__f_239);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2c8;
        _cob_set_packed_zero(&_pl055__f_240);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2df;
        _memset(&DAT_0000d2f7,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2f6;
        _memset(&DAT_0000d2fb,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa30d;
        _memset(&DAT_0000d2ff,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa324;
        _memset(&DAT_0000d303,0,4);
        DAT_0000d307 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa341;
        _memset(&_pl055__b_246,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa357;
        _memset(&_pl055__b_247,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa36d;
        _memset(&_pl055__b_269,0x30,0x10);
        _pl055__b_278 = s_PL003_Hit_Return_To_Continue_0000ac9d[0];
        _pl055__b_278_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[1];
        _pl055__b_278_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[2];
        _pl055__b_278_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[3];
        _pl055__b_278_1._3_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[4];
        _pl055__b_278_1._4_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[5];
        _pl055__b_278_1._5_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[6];
        _pl055__b_278_1._6_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[7];
        DAT_0000d358 = s_PL003_Hit_Return_To_Continue_0000ac9d[8];
        DAT_0000d358_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[9];
        DAT_0000d358_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[10];
        DAT_0000d358_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0xb];
        DAT_0000d358_1._3_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0xc];
        DAT_0000d358_1._4_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0xd];
        DAT_0000d358_1._5_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0xe];
        DAT_0000d358_1._6_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0xf];
        DAT_0000d360 = s_PL003_Hit_Return_To_Continue_0000ac9d[0x10];
        DAT_0000d360_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0x11];
        DAT_0000d360_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0x12];
        DAT_0000d360_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0x13];
        DAT_0000d360_1._3_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0x14];
        DAT_0000d360_1._4_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0x15];
        DAT_0000d360_1._5_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0x16];
        DAT_0000d360_1._6_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0x17];
        DAT_0000d368 = s_PL003_Hit_Return_To_Continue_0000ac9d[0x18];
        DAT_0000d368_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0x19];
        DAT_0000d368_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0x1a];
        DAT_0000d368_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000ac9d[0x1b];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa3bf;
        _memcpy(&DAT_0000d36c,"PL006 Note Details & Hit Return to continue",0x2b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa3db;
        _memcpy(&DAT_0000d397,"PL201 Analyst records with desc, \'Emergency Name\' created",0x39);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa3fa;
        _memcpy(&DAT_0000d3d0,"PL202 You will need to update these ",0x24);
        DAT_0000d3f4 = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0];
        DAT_0000d3f4_1._0_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[1];
        DAT_0000d3f4_1._1_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[2];
        DAT_0000d3f4_1._2_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[3];
        DAT_0000d3f4_1._3_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[4];
        DAT_0000d3f4_1._4_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[5];
        DAT_0000d3f4_1._5_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[6];
        DAT_0000d3f4_1._6_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[7];
        DAT_0000d3fc = s_PL203_P_A__File_Does_Not_Exist_0000ad45[8];
        DAT_0000d3fc_1._0_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[9];
        DAT_0000d3fc_1._1_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[10];
        DAT_0000d3fc_1._2_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0xb];
        DAT_0000d3fc_1._3_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0xc];
        DAT_0000d3fc_1._4_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0xd];
        DAT_0000d3fc_1._5_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0xe];
        DAT_0000d3fc_1._6_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0xf];
        DAT_0000d404 = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0x10];
        DAT_0000d404_1._0_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0x11];
        DAT_0000d404_1._1_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0x12];
        DAT_0000d404_1._2_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0x13];
        DAT_0000d404_1._3_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0x14];
        DAT_0000d404_1._4_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0x15];
        DAT_0000d404_1._5_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0x16];
        DAT_0000d404_1._6_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0x17];
        DAT_0000d40c = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0x18];
        DAT_0000d40c_1._0_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0x19];
        DAT_0000d40c_1._1_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0x1a];
        DAT_0000d40c_1._2_1_ = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0x1b];
        DAT_0000d410 = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0x1c];
        DAT_0000d410_1 = s_PL203_P_A__File_Does_Not_Exist_0000ad45[0x1d];
        _pl055__b_284 = 0x31;
        DAT_0000d421 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa466;
        _memset(&DAT_0000d422,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa47c;
        _memset(&_pl055__b_290,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa492;
        _memset(&_pl055__b_627,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa4a6;
        _cob_file_malloc(&_pl055__h_OPEN_ITEM_FILE_4,0,0);
        *_pl055__h_OPEN_ITEM_FILE_4 = "open-item-file-4";
        _pl055__h_OPEN_ITEM_FILE_4[1] = &_pl055__h_OPEN_ITEM_FILE_4_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa4df;
        _memset(&_pl055__h_OPEN_ITEM_FILE_4_status,0x30,2);
        _DAT_0000c7a0 = local_1058 + 0x3a30;
        _pl055__h_OPEN_ITEM_FILE_4[2] = &_pl055__f_611;
        _pl055__h_OPEN_ITEM_FILE_4[3] = &_pl055__f_56;
        _pl055__h_OPEN_ITEM_FILE_4[4] = 0;
        _pl055__h_OPEN_ITEM_FILE_4[10] = 0x71;
        _pl055__h_OPEN_ITEM_FILE_4[0xb] = 0x71;
        _pl055__h_OPEN_ITEM_FILE_4[6] = 0;
        *(undefined1 *)((long)_pl055__h_OPEN_ITEM_FILE_4 + 0x6c) = 0;
        *(undefined1 *)((long)_pl055__h_OPEN_ITEM_FILE_4 + 0x6d) = 1;
        *(undefined1 *)((long)_pl055__h_OPEN_ITEM_FILE_4 + 0x6e) = 0;
        *(undefined1 *)((long)_pl055__h_OPEN_ITEM_FILE_4 + 0x6f) = 0;
        *(undefined1 *)(_pl055__h_OPEN_ITEM_FILE_4 + 0xe) = 0;
        *(undefined1 *)((long)_pl055__h_OPEN_ITEM_FILE_4 + 0x7c) = 0;
        *(undefined1 *)(_pl055__h_OPEN_ITEM_FILE_4 + 0xf) = 1;
        _pl055__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x936;
      _cob_decimal_alloc(2,&local_1068,&local_1070);
      *(int *)(_pl055__module + 0x60) = *(int *)(_pl055__module + 0x60) + 1;
      __pl055__last_b_291 = local_1038;
      __pl055__last_b_299 = local_1040;
      __pl055__last_b_557 = local_1048;
      __pl055__last_b_626 = local_1050;
      __pl055__last_b_581 = local_1058;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9a6;
      _cob_set_environment(&_c_1);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9b9;
      _cob_set_environment(&_c_3,&_c_2);
      local_1010 = 0x91;
      local_1018 = 0x9ef;
      _DAT_0000d1be = 0x3130;
      DAT_0000d1c0 = 0x32;
      local_1000 = 0x23;
      local_1008 = &LAB_00006add;
      local_1078 = &local_1008;
      do {
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_129;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas013 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3921;
          _pl055__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3954;
        __pl055__b_2 = (*_pl055__call_acas013)
                                 (local_1040,&_pl055__b_129,&_pl055__b_58,local_1058,&_pl055__b_284)
        ;
        if (*(int *)(local_1078 + 1) == 0x23) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_223;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas014 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3a81;
          _pl055__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3ab8;
        __pl055__b_2 = (*_pl055__call_acas014)
                                 (local_1040,0xd2c9,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 1) == 0x24) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_144;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas015 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3be5;
          _pl055__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3c18;
        __pl055__b_2 = (*_pl055__call_acas015)
                                 (local_1040,&_pl055__b_144,&_pl055__b_58,local_1058,&_pl055__b_284)
        ;
        if (*(int *)(local_1078 + 1) == 0x25) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_227;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas016 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3d45;
          _pl055__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3d7c;
        __pl055__b_2 = (*_pl055__call_acas016)
                                 (local_1040,0xd2cd,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 1) == 0x26) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_224;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas017 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3ea9;
          _pl055__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3ee0;
        __pl055__b_2 = (*_pl055__call_acas017)
                                 (local_1040,0xd2ca,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 1) == 0x27) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_228;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas019 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x400d;
          _pl055__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4044;
        __pl055__b_2 = (*_pl055__call_acas019)
                                 (local_1040,0xd2ce,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 1) == 0x28) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_225;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas022 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4171;
          _pl055__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x41a8;
        __pl055__b_2 = (*_pl055__call_acas022)
                                 (local_1040,0xd2cb,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 1) == 0x29) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_224;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas023 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x42d5;
          _pl055__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x430c;
        __pl055__b_2 = (*_pl055__call_acas023)
                                 (local_1040,0xd2ca,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 1) == 0x2a) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_153;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas026 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4439;
          _pl055__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x446c;
        __pl055__b_2 = (*_pl055__call_acas026)
                                 (local_1040,&_pl055__b_153,&_pl055__b_58,local_1058,&_pl055__b_284)
        ;
        if (*(int *)(local_1078 + 1) == 0x2b) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_229;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas029 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4599;
          _pl055__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x45d0;
        __pl055__b_2 = (*_pl055__call_acas029)
                                 (local_1040,0xd2cf,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 1) == 0x2c) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_153;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas030 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x46fd;
          _pl055__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4730;
        __pl055__b_2 = (*_pl055__call_acas030)
                                 (local_1040,&_pl055__b_153,&_pl055__b_58,local_1058,&_pl055__b_284)
        ;
        if (*(int *)(local_1078 + 1) == 0x2d) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_226;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas032 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x485d;
          _pl055__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4894;
        __pl055__b_2 = (*_pl055__call_acas032)
                                 (local_1040,0xd2cc,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 1) == 0x2e) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000a78f;
        }
        _DAT_0000d1be = 0x3130;
        DAT_0000d1c0 = 0x32;
        ppuVar4 = local_1078 + 2;
        *(undefined4 *)(local_1078 + 3) = 0x1a;
        *ppuVar4 = &LAB_00004903;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_28 = &_pl055__f_581;
        local_20 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 4;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas000 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2caf;
          _pl055__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2cdb;
        __pl055__b_2 = (*_pl055__call_acas000)(local_1040,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 3) == 0x1a) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_227;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas004 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2e08;
          _pl055__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2e3f;
        __pl055__b_2 = (*_pl055__call_acas004)
                                 (local_1040,0xd2cd,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 3) == 0x1b) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_216;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas005 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2f6c;
          _pl055__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2fa3;
        __pl055__b_2 = (*_pl055__call_acas005)
                                 (local_1040,0xd2c2,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 3) == 0x1c) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_217;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas006 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x30d0;
          _pl055__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3107;
        __pl055__b_2 = (*_pl055__call_acas006)
                                 (local_1040,0xd2c3,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 3) == 0x1d) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_218;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas007 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3234;
          _pl055__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x326b;
        __pl055__b_2 = (*_pl055__call_acas007)
                                 (local_1040,0xd2c4,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 3) == 0x1e) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_219;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas008 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3398;
          _pl055__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x33cf;
        __pl055__b_2 = (*_pl055__call_acas008)
                                 (local_1040,0xd2c5,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 3) == 0x1f) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_220;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas010 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x34fc;
          _pl055__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3533;
        __pl055__b_2 = (*_pl055__call_acas010)
                                 (local_1040,0xd2c6,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 3) == 0x20) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000a78f;
        }
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_221;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas011 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3659;
          _pl055__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3690;
        __pl055__b_2 = (*_pl055__call_acas011)
                                 (local_1040,0xd2c7,&_pl055__b_58,local_1058,&_pl055__b_284);
        if (*(int *)(local_1078 + 3) == 0x21) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000a78f;
        }
        DAT_0000cdf3 = 0x31;
        _DAT_0000c728 = local_1040;
        local_38 = &_pl055__f_299;
        local_30 = &_pl055__f_222;
        local_28 = &_pl055__f_58;
        _DAT_0000c770 = local_1058;
        local_20 = &_pl055__f_581;
        local_18 = &_pl055__f_284;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl055__call_acas012 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x37bd;
          _pl055__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x37f4;
        __pl055__b_2 = (*_pl055__call_acas012)
                                 (local_1040,0xd2c8,&_pl055__b_58,local_1058,&_pl055__b_284);
        ppuVar1 = local_1078 + 3;
        local_1078 = ppuVar4;
      } while (*(int *)ppuVar1 != 0x22);
      local_10a8 = (code *)*ppuVar4;
LAB_0000a78f:
                    /* WARNING: Could not recover jumptable at 0x0000a796. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*local_10a8)();
      return uVar5;
    }
    local_102c = 0xffffffff;
  }
LAB_0000a761:
  if (*(long *)PTR____stack_chk_guard_0000b000 == local_10) {
    return (ulong)local_102c;
  }
LAB_0000a798:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_0000a79d;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl055_module_init
// Address:  0000a7a0
// ========================================

void _pl055_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl055";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:39";
  *(char **)(param_1 + 0x20) = "pl055.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b7ff;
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
// Address:  0000a90f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a90f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000c000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000a915
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a915. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000c008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000a91b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a91b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000c010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000a921
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a921. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000c018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000a927
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a927. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000c020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000a92d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a92d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000c028)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000a933
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a933. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000c030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000a939
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a939. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000c038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000a93f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a93f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000c040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000a945
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a945. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000c048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000a94b
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a94b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000c050)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000a951
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a951. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000c058)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000a957
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a957. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000c060)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000a95d
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a95d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000c068)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000a963
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a963. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000c070)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000a969
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a969. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000c078)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000a96f
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a96f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000c080)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000a975
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a975. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000c088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000a97b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a97b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000c090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000a981
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a981. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000c098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000a987
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a987. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000c0a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000a98d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a98d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000c0a8)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0000a993
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a993. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000c0b0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000a999
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a999. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_0000c0b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000a99f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a99f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000c0c0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000a9a5
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a9a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000c0c8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000a9ab
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a9ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000c0d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000a9b1
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a9b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000c0d8)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000a9b7
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a9b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000c0e0)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000a9bd
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a9bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000c0e8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000a9c3
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a9c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0000c0f0)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  0000a9c9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a9c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_0000c0f8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000a9cf
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a9cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000c100)();
  return pvVar1;
}



// Summary: 37 functions decompiled, 0 failed
