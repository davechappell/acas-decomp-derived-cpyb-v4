// Ghidra decompiled output for: sales_sl055.dylib
// Decompiled at: Mon Apr 06 14:15:34 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl055.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl055
// Address:  00000710
// ========================================

void _sl055(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _sl055_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _sl055_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl055_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  local_10 = *(long *)PTR____stack_chk_guard_0000c000;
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
        if (_sl055__initialized == 0) {
          local_102c = 0;
          goto LAB_0000ac98;
        }
        if ((_sl055__module != 0) && (*(int *)(_sl055__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000c000 != local_10) goto LAB_0000accf;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xab2e;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl055__h_OPEN_ITEM_FILE_2 + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xab55;
          _cob_close(_sl055__h_OPEN_ITEM_FILE_2,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xab65;
        _cob_file_free(&_sl055__h_OPEN_ITEM_FILE_2,0);
        _sl055__call_acas032 = (code *)0x0;
        _sl055__call_acas030 = (code *)0x0;
        _sl055__call_acas029 = (code *)0x0;
        _sl055__call_acas026 = (code *)0x0;
        _sl055__call_acas023 = (code *)0x0;
        _sl055__call_acas022 = (code *)0x0;
        _sl055__call_acas019 = (code *)0x0;
        _sl055__call_acas017 = (code *)0x0;
        _sl055__call_acas016 = (code *)0x0;
        _sl055__call_acas015 = (code *)0x0;
        _sl055__call_acas014 = (code *)0x0;
        _sl055__call_acas013 = (code *)0x0;
        _sl055__call_acas012 = (code *)0x0;
        _sl055__call_acas011 = (code *)0x0;
        _sl055__call_acas010 = (code *)0x0;
        _sl055__call_acas008 = (code *)0x0;
        _sl055__call_acas007 = (code *)0x0;
        _sl055__call_acas006 = (code *)0x0;
        _sl055__call_acas005 = (code *)0x0;
        _sl055__call_acas004 = (code *)0x0;
        _sl055__call_acas000 = (code *)0x0;
        __sl055__call_sl070 = 0;
        __sl055__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xac6d;
        _cob_module_free(&_sl055__module);
        _sl055__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xac83;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x8aa;
    iVar3 = _cob_module_global_enter(&_sl055__module,&local_1060,0,local_1030,0);
    if (iVar3 == 0) {
      *(undefined ***)(_sl055__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000a12b;
      if (_sl055__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa158;
        _sl055_module_init(_sl055__module);
        *(undefined8 *)(_sl055__module + 0x38) = 0;
        *(undefined **)(_sl055__module + 0x40) = &_sl055__f_653;
        *(undefined8 *)(_sl055__module + 0x48) = 0;
        *(undefined8 *)(_sl055__module + 0x98) = 0;
        *(undefined8 *)(_sl055__module + 0xa0) = 0;
        *(undefined8 *)(_sl055__module + 0xa8) = 0;
        *(undefined8 *)(_sl055__module + 0xb0) = 0;
        *(undefined8 *)(_sl055__module + 0xc0) = 0;
        *(undefined8 *)(_sl055__module + 0xb8) = 0;
        *(undefined8 *)(_sl055__module + 200) = 0;
        *(undefined8 *)(_sl055__module + 0xd0) = 0;
        *(undefined8 *)(_sl055__module + 0xd8) = 0;
        *(undefined8 *)(_sl055__module + 0xe0) = 0;
        *(undefined8 *)(_sl055__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa25a;
        _cob_set_cancel(_sl055__module);
        __sl055__b_2 = 0;
        _sl055__b_55 = s_SL055__3_02_13__0000b241[0];
        _sl055__b_55_1._0_1_ = s_SL055__3_02_13__0000b241[1];
        _sl055__b_55_1._1_1_ = s_SL055__3_02_13__0000b241[2];
        _sl055__b_55_1._2_1_ = s_SL055__3_02_13__0000b241[3];
        _sl055__b_55_1._3_1_ = s_SL055__3_02_13__0000b241[4];
        _sl055__b_55_1._4_1_ = s_SL055__3_02_13__0000b241[5];
        _sl055__b_55_1._5_1_ = s_SL055__3_02_13__0000b241[6];
        _sl055__b_55_1._6_1_ = s_SL055__3_02_13__0000b241[7];
        DAT_0000daa8 = s_SL055__3_02_13__0000b241[8];
        DAT_0000daa8_1._0_1_ = s_SL055__3_02_13__0000b241[9];
        DAT_0000daa8_1._1_1_ = s_SL055__3_02_13__0000b241[10];
        DAT_0000daa8_1._2_1_ = s_SL055__3_02_13__0000b241[0xb];
        DAT_0000daac = s_SL055__3_02_13__0000b241[0xc];
        DAT_0000daac_1 = s_SL055__3_02_13__0000b241[0xd];
        DAT_0000daae = s_SL055__3_02_13__0000b241[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2ae;
        _memset(&_sl055__b_56,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2c4;
        _memset(&_sl055__b_57,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2db;
        _memset(&DAT_0000dad3,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2f5;
        _memset(&DAT_0000dad7,0x30,2);
        DAT_0000dad9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa316;
        _memset(&DAT_0000dada,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa330;
        _memset(&DAT_0000dae2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa34d;
        _memset(&DAT_0000dcef,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa36a;
        _memset(&DAT_0000defc,0x20,0x16);
        DAT_0000df12 = 0x20;
        DAT_0000df13 = 0x30;
        DAT_0000df14 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa39c;
        _memset(&DAT_0000df15,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa3b9;
        _memset(&DAT_0000df18,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa3d6;
        _memset(&DAT_0000df1d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa3f3;
        _memset(&DAT_0000e11d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 42000;
        _memset(&DAT_0000e122,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa42d;
        _memset(&DAT_0000e162,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa44a;
        _memset(&DAT_0000e249,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa467;
        _memset(&DAT_0000e24b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa484;
        _memset(&DAT_0000e252,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa4a1;
        _memset(&DAT_0000e25e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa4be;
        _memset(&DAT_0000e26a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa4db;
        _memset(&DAT_0000e276,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa4f8;
        _memset(&DAT_0000e296,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa515;
        _memset(&DAT_0000e2d6,0x20,5);
        DAT_0000e2db = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa539;
        _memset(&DAT_0000e2dc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa54f;
        _memset(&_sl055__b_128,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa569;
        _memset(&DAT_0000e2f3,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa583;
        _memset(&DAT_0000e2f9,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa59a;
        _memset(&DAT_0000e314,0,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa5a6;
        _cob_set_packed_zero(&_sl055__f_140);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa5b2;
        _cob_set_packed_zero(&_sl055__f_141);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa5be;
        _cob_set_packed_zero(&_sl055__f_142);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa5d4;
        _memset(&_sl055__b_143,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa5ee;
        _memset(&DAT_0000e343,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa608;
        _memset(&DAT_0000e349,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa61e;
        _memset(&_sl055__b_152,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa638;
        _memset(&DAT_0000e37a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa64f;
        _memset(&DAT_0000e381,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa669;
        _memset(&DAT_0000e385,0x20,10);
        DAT_0000e38f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa68a;
        _memset(&DAT_0000e390,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa6a0;
        _memset(&_sl055__b_231,0x20,0x10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa6b6;
        _memset(&_sl055__b_248,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa6cc;
        _memset(&_sl055__b_257,0x30,3);
        _sl055__b_258 = 0x20;
        DAT_0000e431 = 0x30;
        DAT_0000e432 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa6fb;
        _memset(&DAT_0000e433,0x20,3);
        DAT_0000e436 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa70e;
        _cob_set_packed_zero(&_sl055__f_264);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa71a;
        _cob_set_packed_zero(&_sl055__f_265);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa726;
        _cob_set_packed_zero(&_sl055__f_266);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa732;
        _cob_set_packed_zero(&_sl055__f_267);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa73e;
        _cob_set_packed_zero(&_sl055__f_268);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa74a;
        _cob_set_packed_zero(&_sl055__f_269);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa761;
        _memset(&DAT_0000e455,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa778;
        _memset(&DAT_0000e459,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa78f;
        _memset(&DAT_0000e45d,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa7a6;
        _memset(&DAT_0000e461,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa7bd;
        _memset(&DAT_0000e465,0,4);
        DAT_0000e469 = 0;
        DAT_0000e46a = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa7e5;
        _memset(&DAT_0000e46b,0x30,3);
        DAT_0000e46e = 0;
        DAT_0000e46f = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa80d;
        _memset(&DAT_0000e470,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa823;
        _memset(&_sl055__b_282,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa839;
        _memset(&_sl055__b_283,0x20,0x16);
        _sl055__b_305 = s_SL002_Note_error_and_hit_return_0000b251[0];
        _sl055__b_305_1._0_1_ = s_SL002_Note_error_and_hit_return_0000b251[1];
        _sl055__b_305_1._1_1_ = s_SL002_Note_error_and_hit_return_0000b251[2];
        _sl055__b_305_1._2_1_ = s_SL002_Note_error_and_hit_return_0000b251[3];
        _sl055__b_305_1._3_1_ = s_SL002_Note_error_and_hit_return_0000b251[4];
        _sl055__b_305_1._4_1_ = s_SL002_Note_error_and_hit_return_0000b251[5];
        _sl055__b_305_1._5_1_ = s_SL002_Note_error_and_hit_return_0000b251[6];
        _sl055__b_305_1._6_1_ = s_SL002_Note_error_and_hit_return_0000b251[7];
        DAT_0000e4b8 = s_SL002_Note_error_and_hit_return_0000b251[8];
        DAT_0000e4b8_1._0_1_ = s_SL002_Note_error_and_hit_return_0000b251[9];
        DAT_0000e4b8_1._1_1_ = s_SL002_Note_error_and_hit_return_0000b251[10];
        DAT_0000e4b8_1._2_1_ = s_SL002_Note_error_and_hit_return_0000b251[0xb];
        DAT_0000e4b8_1._3_1_ = s_SL002_Note_error_and_hit_return_0000b251[0xc];
        DAT_0000e4b8_1._4_1_ = s_SL002_Note_error_and_hit_return_0000b251[0xd];
        DAT_0000e4b8_1._5_1_ = s_SL002_Note_error_and_hit_return_0000b251[0xe];
        DAT_0000e4b8_1._6_1_ = s_SL002_Note_error_and_hit_return_0000b251[0xf];
        DAT_0000e4c0 = s_SL002_Note_error_and_hit_return_0000b251[0x10];
        DAT_0000e4c0_1._0_1_ = s_SL002_Note_error_and_hit_return_0000b251[0x11];
        DAT_0000e4c0_1._1_1_ = s_SL002_Note_error_and_hit_return_0000b251[0x12];
        DAT_0000e4c0_1._2_1_ = s_SL002_Note_error_and_hit_return_0000b251[0x13];
        DAT_0000e4c0_1._3_1_ = s_SL002_Note_error_and_hit_return_0000b251[0x14];
        DAT_0000e4c0_1._4_1_ = s_SL002_Note_error_and_hit_return_0000b251[0x15];
        DAT_0000e4c0_1._5_1_ = s_SL002_Note_error_and_hit_return_0000b251[0x16];
        DAT_0000e4c0_1._6_1_ = s_SL002_Note_error_and_hit_return_0000b251[0x17];
        DAT_0000e4c8 = s_SL002_Note_error_and_hit_return_0000b251[0x18];
        DAT_0000e4c8_1._0_1_ = s_SL002_Note_error_and_hit_return_0000b251[0x19];
        DAT_0000e4c8_1._1_1_ = s_SL002_Note_error_and_hit_return_0000b251[0x1a];
        DAT_0000e4c8_1._2_1_ = s_SL002_Note_error_and_hit_return_0000b251[0x1b];
        DAT_0000e4cc = s_SL002_Note_error_and_hit_return_0000b251[0x1c];
        DAT_0000e4cc_1 = s_SL002_Note_error_and_hit_return_0000b251[0x1d];
        DAT_0000e4ce = s_SL002_Note_error_and_hit_return_0000b251[0x1e];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa8a5;
        _memcpy(&DAT_0000e4cf,"SL121 Error writing to Open Item 2 File ",0x28);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa8c1;
        _memcpy(&DAT_0000e4f7,"SL122 Unprinted Invoices Exist. Correct & Run Again",0x33);
        DAT_0000e52a = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0];
        DAT_0000e52a_1._0_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[1];
        DAT_0000e52a_1._1_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[2];
        DAT_0000e52a_1._2_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[3];
        DAT_0000e52a_1._3_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[4];
        DAT_0000e52a_1._4_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[5];
        DAT_0000e52a_1._5_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[6];
        DAT_0000e52a_1._6_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[7];
        DAT_0000e532 = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[8];
        DAT_0000e532_1._0_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[9];
        DAT_0000e532_1._1_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[10];
        DAT_0000e532_1._2_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0xb];
        DAT_0000e532_1._3_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0xc];
        DAT_0000e532_1._4_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0xd];
        DAT_0000e532_1._5_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0xe];
        DAT_0000e532_1._6_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0xf];
        DAT_0000e53a = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0x10];
        DAT_0000e53a_1._0_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0x11];
        DAT_0000e53a_1._1_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0x12];
        DAT_0000e53a_1._2_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0x13];
        DAT_0000e53a_1._3_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0x14];
        DAT_0000e53a_1._4_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0x15];
        DAT_0000e53a_1._5_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0x16];
        DAT_0000e53a_1._6_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0x17];
        DAT_0000e542 = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0x18];
        DAT_0000e542_1._0_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0x19];
        DAT_0000e542_1._1_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0x1a];
        DAT_0000e542_1._2_1_ = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0x1b];
        DAT_0000e546 = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0x1c];
        DAT_0000e546_1 = s_SL123_P_A__File_Does_Not_Exist_0000b2ce[0x1d];
        DAT_0000e548 = s_SL124_Analysis_record_created_0000b2ed[0];
        DAT_0000e548_1._0_1_ = s_SL124_Analysis_record_created_0000b2ed[1];
        DAT_0000e548_1._1_1_ = s_SL124_Analysis_record_created_0000b2ed[2];
        DAT_0000e548_1._2_1_ = s_SL124_Analysis_record_created_0000b2ed[3];
        DAT_0000e548_1._3_1_ = s_SL124_Analysis_record_created_0000b2ed[4];
        DAT_0000e548_1._4_1_ = s_SL124_Analysis_record_created_0000b2ed[5];
        DAT_0000e548_1._5_1_ = s_SL124_Analysis_record_created_0000b2ed[6];
        DAT_0000e548_1._6_1_ = s_SL124_Analysis_record_created_0000b2ed[7];
        DAT_0000e550 = s_SL124_Analysis_record_created_0000b2ed[8];
        DAT_0000e550_1._0_1_ = s_SL124_Analysis_record_created_0000b2ed[9];
        DAT_0000e550_1._1_1_ = s_SL124_Analysis_record_created_0000b2ed[10];
        DAT_0000e550_1._2_1_ = s_SL124_Analysis_record_created_0000b2ed[0xb];
        DAT_0000e550_1._3_1_ = s_SL124_Analysis_record_created_0000b2ed[0xc];
        DAT_0000e550_1._4_1_ = s_SL124_Analysis_record_created_0000b2ed[0xd];
        DAT_0000e550_1._5_1_ = s_SL124_Analysis_record_created_0000b2ed[0xe];
        DAT_0000e550_1._6_1_ = s_SL124_Analysis_record_created_0000b2ed[0xf];
        DAT_0000e558 = s_SL124_Analysis_record_created_0000b2ed[0x10];
        DAT_0000e558_1._0_1_ = s_SL124_Analysis_record_created_0000b2ed[0x11];
        DAT_0000e558_1._1_1_ = s_SL124_Analysis_record_created_0000b2ed[0x12];
        DAT_0000e558_1._2_1_ = s_SL124_Analysis_record_created_0000b2ed[0x13];
        DAT_0000e558_1._3_1_ = s_SL124_Analysis_record_created_0000b2ed[0x14];
        DAT_0000e558_1._4_1_ = s_SL124_Analysis_record_created_0000b2ed[0x15];
        DAT_0000e558_1._5_1_ = s_SL124_Analysis_record_created_0000b2ed[0x16];
        DAT_0000e558_1._6_1_ = s_SL124_Analysis_record_created_0000b2ed[0x17];
        DAT_0000e560 = s_SL124_Analysis_record_created_0000b2ed[0x18];
        DAT_0000e560_1._0_1_ = s_SL124_Analysis_record_created_0000b2ed[0x19];
        DAT_0000e560_1._1_1_ = s_SL124_Analysis_record_created_0000b2ed[0x1a];
        DAT_0000e560_1._2_1_ = s_SL124_Analysis_record_created_0000b2ed[0x1b];
        DAT_0000e564 = s_SL124_Analysis_record_created_0000b2ed[0x1c];
        _sl055__b_311 = 0x31;
        DAT_0000e571 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa96f;
        _memset(&DAT_0000e572,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa985;
        _memset(&_sl055__b_653,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa999;
        _cob_file_malloc(&_sl055__h_OPEN_ITEM_FILE_2,0,0);
        *_sl055__h_OPEN_ITEM_FILE_2 = "open-item-file-2";
        _sl055__h_OPEN_ITEM_FILE_2[1] = &_sl055__h_OPEN_ITEM_FILE_2_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa9d2;
        _memset(&_sl055__h_OPEN_ITEM_FILE_2_status,0x30,2);
        _DAT_0000d848 = &UNK_0000277c + local_1058;
        _sl055__h_OPEN_ITEM_FILE_2[2] = &_sl055__f_339;
        _sl055__h_OPEN_ITEM_FILE_2[3] = &_sl055__f_54;
        _sl055__h_OPEN_ITEM_FILE_2[4] = 0;
        _sl055__h_OPEN_ITEM_FILE_2[10] = 0x76;
        _sl055__h_OPEN_ITEM_FILE_2[0xb] = 0x76;
        _sl055__h_OPEN_ITEM_FILE_2[6] = 0;
        *(undefined1 *)((long)_sl055__h_OPEN_ITEM_FILE_2 + 0x6c) = 0;
        *(undefined1 *)((long)_sl055__h_OPEN_ITEM_FILE_2 + 0x6d) = 1;
        *(undefined1 *)((long)_sl055__h_OPEN_ITEM_FILE_2 + 0x6e) = 0;
        *(undefined1 *)((long)_sl055__h_OPEN_ITEM_FILE_2 + 0x6f) = 0;
        *(undefined1 *)(_sl055__h_OPEN_ITEM_FILE_2 + 0xe) = 0;
        *(undefined1 *)((long)_sl055__h_OPEN_ITEM_FILE_2 + 0x7c) = 0;
        *(undefined1 *)(_sl055__h_OPEN_ITEM_FILE_2 + 0xf) = 1;
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaaad;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaac0;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl055__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x936;
      _cob_decimal_alloc(2,&local_1068,&local_1070);
      *(int *)(_sl055__module + 0x60) = *(int *)(_sl055__module + 0x60) + 1;
      __sl055__last_b_363 = local_1038;
      __sl055__last_b_371 = local_1040;
      __sl055__last_b_629 = local_1048;
      __sl055__last_b_317 = local_1050;
      __sl055__last_b_318 = local_1058;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x99a;
      _cob_screen_line_col(&_sl055__f_277,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9b6;
      iVar3 = _cob_cmp_numdisp(&DAT_0000e46b,3,0x18,0);
      if (iVar3 < 0) {
        DAT_0000e46b = s_024_0000b132[0];
        DAT_0000e46b_1 = s_024_0000b132[1];
        DAT_0000e46d = s_024_0000b132[2];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e8;
        _cob_move(&_c_2,&_sl055__f_278);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9fd;
        _cob_move(&_sl055__f_277,&_sl055__f_278);
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa12;
      _cob_decimal_set_ullint(local_1068,DAT_0000e46e);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa25;
      _cob_decimal_sub(local_1068,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa3a;
      _cob_decimal_get_field(local_1068,&_sl055__f_279,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa54;
      _cob_set_environment(&_c_3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa67;
      _cob_set_environment(&_c_5,&_c_4);
      local_1010 = 0x94;
      local_1018 = 0xa9d;
      _DAT_0000e2de = 0x3130;
      DAT_0000e2e0 = 0x31;
      local_1000 = 0x25;
      local_1008 = &LAB_00006f2c;
      local_1078 = &local_1008;
      do {
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_128;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas013 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3cec;
          _sl055__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3d1f;
        __sl055__b_2 = (*_sl055__call_acas013)
                                 (local_1040,&_sl055__b_128,&_sl055__b_57,local_1058,&_sl055__b_311)
        ;
        if (*(int *)(local_1078 + 1) == 0x25) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_241;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas014 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3e4c;
          _sl055__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3e83;
        __sl055__b_2 = (*_sl055__call_acas014)
                                 (local_1040,0xe409,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 1) == 0x26) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_143;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas015 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3fb0;
          _sl055__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3fe3;
        __sl055__b_2 = (*_sl055__call_acas015)
                                 (local_1040,&_sl055__b_143,&_sl055__b_57,local_1058,&_sl055__b_311)
        ;
        if (*(int *)(local_1078 + 1) == 0x27) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_230;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas016 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4110;
          _sl055__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4143;
        __sl055__b_2 = (*_sl055__call_acas016)
                                 (local_1040,&_sl055__b_152,&_sl055__b_57,local_1058,&_sl055__b_311)
        ;
        if (*(int *)(local_1078 + 1) == 0x28) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_242;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas017 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4270;
          _sl055__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x42a7;
        __sl055__b_2 = (*_sl055__call_acas017)
                                 (local_1040,0xe40a,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 1) == 0x29) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_245;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas019 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x43d4;
          _sl055__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x440b;
        __sl055__b_2 = (*_sl055__call_acas019)
                                 (local_1040,0xe40d,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 1) == 0x2a) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_243;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas022 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4538;
          _sl055__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x456f;
        __sl055__b_2 = (*_sl055__call_acas022)
                                 (local_1040,0xe40b,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 1) == 0x2b) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_242;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas023 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x469c;
          _sl055__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x46d3;
        __sl055__b_2 = (*_sl055__call_acas023)
                                 (local_1040,0xe40a,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 1) == 0x2c) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_246;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas026 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4800;
          _sl055__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4837;
        __sl055__b_2 = (*_sl055__call_acas026)
                                 (local_1040,0xe40e,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 1) == 0x2d) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_247;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas029 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4964;
          _sl055__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x499b;
        __sl055__b_2 = (*_sl055__call_acas029)
                                 (local_1040,0xe40f,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 1) == 0x2e) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_246;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas030 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4ac8;
          _sl055__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4aff;
        __sl055__b_2 = (*_sl055__call_acas030)
                                 (local_1040,0xe40e,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 1) == 0x2f) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_244;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas032 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4c2c;
          _sl055__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4c63;
        __sl055__b_2 = (*_sl055__call_acas032)
                                 (local_1040,0xe40c,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 1) == 0x30) {
          local_10a8 = (code *)*local_1078;
          goto LAB_0000acc6;
        }
        _DAT_0000e2de = 0x3130;
        DAT_0000e2e0 = 0x32;
        ppuVar4 = local_1078 + 2;
        *(undefined4 *)(local_1078 + 3) = 0x1c;
        *ppuVar4 = &LAB_00004cd2;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_28 = &_sl055__f_318;
        local_20 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 4;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas000 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x307e;
          _sl055__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x30aa;
        __sl055__b_2 = (*_sl055__call_acas000)(local_1040,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 3) == 0x1c) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_230;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas004 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x31d7;
          _sl055__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x320a;
        __sl055__b_2 = (*_sl055__call_acas004)
                                 (local_1040,&_sl055__b_152,&_sl055__b_57,local_1058,&_sl055__b_311)
        ;
        if (*(int *)(local_1078 + 3) == 0x1d) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_234;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas005 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3337;
          _sl055__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x336e;
        __sl055__b_2 = (*_sl055__call_acas005)
                                 (local_1040,0xe402,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 3) == 0x1e) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_235;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas006 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x349b;
          _sl055__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x34d2;
        __sl055__b_2 = (*_sl055__call_acas006)
                                 (local_1040,0xe403,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 3) == 0x1f) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_236;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas007 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x35ff;
          _sl055__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3636;
        __sl055__b_2 = (*_sl055__call_acas007)
                                 (local_1040,0xe404,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 3) == 0x20) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_237;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas008 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3763;
          _sl055__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x379a;
        __sl055__b_2 = (*_sl055__call_acas008)
                                 (local_1040,0xe405,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 3) == 0x21) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_238;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas010 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x38c7;
          _sl055__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x38fe;
        __sl055__b_2 = (*_sl055__call_acas010)
                                 (local_1040,0xe406,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 3) == 0x22) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000acc6;
        }
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_239;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas011 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3a24;
          _sl055__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3a5b;
        __sl055__b_2 = (*_sl055__call_acas011)
                                 (local_1040,0xe407,&_sl055__b_57,local_1058,&_sl055__b_311);
        if (*(int *)(local_1078 + 3) == 0x23) {
          local_10a8 = (code *)*ppuVar4;
          goto LAB_0000acc6;
        }
        DAT_0000df13 = 0x31;
        _DAT_0000d890 = local_1040;
        local_38 = &_sl055__f_371;
        local_30 = &_sl055__f_240;
        local_28 = &_sl055__f_57;
        _DAT_0000d818 = local_1058;
        local_20 = &_sl055__f_318;
        local_18 = &_sl055__f_311;
        *(undefined4 *)(local_1060 + 0x7c) = 5;
        *(undefined4 *)(local_1060 + 0xac) = 0;
        if ((*(uint *)(local_1060 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1060 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl055__call_acas012 != (code *)0x0) {
          bVar6 = *(int *)(local_1060 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3b88;
          _sl055__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3bbf;
        __sl055__b_2 = (*_sl055__call_acas012)
                                 (local_1040,0xe408,&_sl055__b_57,local_1058,&_sl055__b_311);
        ppuVar1 = local_1078 + 3;
        local_1078 = ppuVar4;
      } while (*(int *)ppuVar1 != 0x24);
      local_10a8 = (code *)*ppuVar4;
LAB_0000acc6:
                    /* WARNING: Could not recover jumptable at 0x0000accd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*local_10a8)();
      return uVar5;
    }
    local_102c = 0xffffffff;
  }
LAB_0000ac98:
  if (*(long *)PTR____stack_chk_guard_0000c000 == local_10) {
    return (ulong)local_102c;
  }
LAB_0000accf:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_0000acd4;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl055_module_init
// Address:  0000ace0
// ========================================

void _sl055_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl055";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:46";
  *(char **)(param_1 + 0x20) = "sl055.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daca;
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
// Address:  0000ae4f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ae4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000d000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000ae55
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ae55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000d008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000ae5b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ae5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000d010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000ae61
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ae61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000d018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000ae67
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ae67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000d020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000ae6d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ae6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000d028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000ae73
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ae73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000d030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000ae79
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ae79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000d038)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000ae7f
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ae7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000d040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000ae85
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ae85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000d048)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000ae8b
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ae8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000d050)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000ae91
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ae91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000d058)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000ae97
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ae97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000d060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000ae9d
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ae9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000d068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000aea3
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aea3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000d070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000aea9
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aea9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000d078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000aeaf
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aeaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000d080)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000aeb5
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aeb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000d088)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000aebb
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aebb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000d090)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000aec1
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aec1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000d098)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000aec7
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aec7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000d0a0)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000aecd
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aecd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000d0a8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000aed3
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aed3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000d0b0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000aed9
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aed9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000d0b8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000aedf
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aedf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000d0c0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000aee5
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aee5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000d0c8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000aeeb
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aeeb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000d0d0)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0000aef1
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aef1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000d0d8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000aef7
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aef7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_0000d0e0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000aefd
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aefd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000d0e8)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000af03
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000af03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000d0f0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000af09
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000af09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000d0f8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000af0f
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000af0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000d100)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000af15
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000af15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000d108)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000af1b
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000af1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000d110)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000af21
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000af21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000d118)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000af27
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000af27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0000d120)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  0000af2d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000af2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_0000d128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000af33
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000af33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000d130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
