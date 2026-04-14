// Ghidra decompiled output for: common_acas019.dylib
// Decompiled at: Mon Apr 06 12:33:52 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas019.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas019
// Address:  00000710
// ========================================

void _acas019(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acas019_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acas019_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas019_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
               undefined8 param_6)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  code *local_1078;
  code **local_1070;
  long local_1050;
  undefined8 local_1048;
  long local_1040;
  long local_1038;
  undefined8 local_1030;
  long local_1028;
  int local_1020;
  uint local_101c;
  code *local_1018;
  int local_1010;
  code *local_1008;
  undefined4 local_1000;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7fe;
  local_1020 = param_1;
  auVar5 = ____chkstk_darwin();
  local_1030 = auVar5._8_8_;
  lVar1 = -auVar5._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00004000;
  local_1048 = param_6;
  local_1040 = param_5;
  local_1038 = param_4;
  local_1028 = param_2;
  if (local_1020 < 0) {
    if (local_1020 == -10) {
      local_101c = 0;
    }
    else {
      if (local_1020 != -0x14) {
        if (_acas019__initialized == 0) {
          local_101c = 0;
          goto LAB_00003900;
        }
        if ((_acas019__module != (long *)0x0) && ((int)_acas019__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_00003937;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3886;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas019__h_OPEN_ITEM_FILE_3 + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x38ad;
          _cob_close(_acas019__h_OPEN_ITEM_FILE_3,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x38c0;
        _cob_file_free(&_acas019__h_OPEN_ITEM_FILE_3,&_acas019__k_OPEN_ITEM_FILE_3);
        _acas019__call_fhlogger = (code *)0x0;
        _acas019__call_otm3MT = (code *)0x0;
        _acas019__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x38ec;
        _cob_module_free(&_acas019__module);
        _acas019__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acas019__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acas019__module[1] = (long)&local_28;
      local_1070 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_00003458;
      if (_acas019__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3485;
        _acas019_module_init(_acas019__module);
        _acas019__module[7] = 0;
        _acas019__module[8] = (long)&_acas019__f_453;
        _acas019__module[9] = 0;
        _acas019__module[0x13] = 0;
        _acas019__module[0x14] = 0;
        _acas019__module[0x15] = 0;
        _acas019__module[0x16] = 0;
        _acas019__module[0x18] = 0;
        _acas019__module[0x17] = 0;
        _acas019__module[0x19] = 0;
        _acas019__module[0x1a] = 0;
        _acas019__module[0x1b] = 0;
        _acas019__module[0x1c] = 0;
        _acas019__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3587;
        _cob_set_cancel(_acas019__module);
        _acas019__b_2 = 0;
        _acas019__b_24 = s_acas019__3_02_10__00003dce[0];
        _acas019__b_24_1._0_1_ = s_acas019__3_02_10__00003dce[1];
        _acas019__b_24_1._1_1_ = s_acas019__3_02_10__00003dce[2];
        _acas019__b_24_1._2_1_ = s_acas019__3_02_10__00003dce[3];
        _acas019__b_24_1._3_1_ = s_acas019__3_02_10__00003dce[4];
        _acas019__b_24_1._4_1_ = s_acas019__3_02_10__00003dce[5];
        _acas019__b_24_1._5_1_ = s_acas019__3_02_10__00003dce[6];
        _acas019__b_24_1._6_1_ = s_acas019__3_02_10__00003dce[7];
        DAT_000053f8 = s_acas019__3_02_10__00003dce[8];
        DAT_000053f8_1._0_1_ = s_acas019__3_02_10__00003dce[9];
        DAT_000053f8_1._1_1_ = s_acas019__3_02_10__00003dce[10];
        DAT_000053f8_1._2_1_ = s_acas019__3_02_10__00003dce[0xb];
        DAT_000053f8_1._3_1_ = s_acas019__3_02_10__00003dce[0xc];
        DAT_000053f8_1._4_1_ = s_acas019__3_02_10__00003dce[0xd];
        DAT_000053f8_1._5_1_ = s_acas019__3_02_10__00003dce[0xe];
        DAT_000053f8_1._6_1_ = s_acas019__3_02_10__00003dce[0xf];
        DAT_00005400 = s_acas019__3_02_10__00003dce[0x10];
        _acas019__b_25 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x35d6;
        _memset(&_acas019__b_26,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x35ec;
        _memset(&_acas019__b_27,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3602;
        _memset(&_acas019__b_28,0x20,0x4b);
        _acas019__b_29 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x361f;
        _memset(&_acas019__b_31,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3639;
        _memset(&DAT_000054a7,0x30,8);
        _acas019__b_34 = s_SL901_Note_error_and_hit_return_00003de0[0];
        _acas019__b_34_1._0_1_ = s_SL901_Note_error_and_hit_return_00003de0[1];
        _acas019__b_34_1._1_1_ = s_SL901_Note_error_and_hit_return_00003de0[2];
        _acas019__b_34_1._2_1_ = s_SL901_Note_error_and_hit_return_00003de0[3];
        _acas019__b_34_1._3_1_ = s_SL901_Note_error_and_hit_return_00003de0[4];
        _acas019__b_34_1._4_1_ = s_SL901_Note_error_and_hit_return_00003de0[5];
        _acas019__b_34_1._5_1_ = s_SL901_Note_error_and_hit_return_00003de0[6];
        _acas019__b_34_1._6_1_ = s_SL901_Note_error_and_hit_return_00003de0[7];
        DAT_000054b8 = s_SL901_Note_error_and_hit_return_00003de0[8];
        DAT_000054b8_1._0_1_ = s_SL901_Note_error_and_hit_return_00003de0[9];
        DAT_000054b8_1._1_1_ = s_SL901_Note_error_and_hit_return_00003de0[10];
        DAT_000054b8_1._2_1_ = s_SL901_Note_error_and_hit_return_00003de0[0xb];
        DAT_000054b8_1._3_1_ = s_SL901_Note_error_and_hit_return_00003de0[0xc];
        DAT_000054b8_1._4_1_ = s_SL901_Note_error_and_hit_return_00003de0[0xd];
        DAT_000054b8_1._5_1_ = s_SL901_Note_error_and_hit_return_00003de0[0xe];
        DAT_000054b8_1._6_1_ = s_SL901_Note_error_and_hit_return_00003de0[0xf];
        DAT_000054c0 = s_SL901_Note_error_and_hit_return_00003de0[0x10];
        DAT_000054c0_1._0_1_ = s_SL901_Note_error_and_hit_return_00003de0[0x11];
        DAT_000054c0_1._1_1_ = s_SL901_Note_error_and_hit_return_00003de0[0x12];
        DAT_000054c0_1._2_1_ = s_SL901_Note_error_and_hit_return_00003de0[0x13];
        DAT_000054c0_1._3_1_ = s_SL901_Note_error_and_hit_return_00003de0[0x14];
        DAT_000054c0_1._4_1_ = s_SL901_Note_error_and_hit_return_00003de0[0x15];
        DAT_000054c0_1._5_1_ = s_SL901_Note_error_and_hit_return_00003de0[0x16];
        DAT_000054c0_1._6_1_ = s_SL901_Note_error_and_hit_return_00003de0[0x17];
        DAT_000054c8 = s_SL901_Note_error_and_hit_return_00003de0[0x18];
        DAT_000054c8_1._0_1_ = s_SL901_Note_error_and_hit_return_00003de0[0x19];
        DAT_000054c8_1._1_1_ = s_SL901_Note_error_and_hit_return_00003de0[0x1a];
        DAT_000054c8_1._2_1_ = s_SL901_Note_error_and_hit_return_00003de0[0x1b];
        DAT_000054cc = s_SL901_Note_error_and_hit_return_00003de0[0x1c];
        DAT_000054cc_1 = s_SL901_Note_error_and_hit_return_00003de0[0x1d];
        DAT_000054ce = s_SL901_Note_error_and_hit_return_00003de0[0x1e];
        DAT_000054cf = s_SL904_Program_Error__Temp_rec___00003e00[0];
        DAT_000054cf_1._0_1_ = s_SL904_Program_Error__Temp_rec___00003e00[1];
        DAT_000054cf_1._1_1_ = s_SL904_Program_Error__Temp_rec___00003e00[2];
        DAT_000054cf_1._2_1_ = s_SL904_Program_Error__Temp_rec___00003e00[3];
        DAT_000054cf_1._3_1_ = s_SL904_Program_Error__Temp_rec___00003e00[4];
        DAT_000054cf_1._4_1_ = s_SL904_Program_Error__Temp_rec___00003e00[5];
        DAT_000054cf_1._5_1_ = s_SL904_Program_Error__Temp_rec___00003e00[6];
        DAT_000054cf_1._6_1_ = s_SL904_Program_Error__Temp_rec___00003e00[7];
        DAT_000054d7 = s_SL904_Program_Error__Temp_rec___00003e00[8];
        DAT_000054d7_1._0_1_ = s_SL904_Program_Error__Temp_rec___00003e00[9];
        DAT_000054d7_1._1_1_ = s_SL904_Program_Error__Temp_rec___00003e00[10];
        DAT_000054d7_1._2_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0xb];
        DAT_000054d7_1._3_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0xc];
        DAT_000054d7_1._4_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0xd];
        DAT_000054d7_1._5_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0xe];
        DAT_000054d7_1._6_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0xf];
        DAT_000054df = s_SL904_Program_Error__Temp_rec___00003e00[0x10];
        DAT_000054df_1._0_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0x11];
        DAT_000054df_1._1_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0x12];
        DAT_000054df_1._2_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0x13];
        DAT_000054df_1._3_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0x14];
        DAT_000054df_1._4_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0x15];
        DAT_000054df_1._5_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0x16];
        DAT_000054df_1._6_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0x17];
        DAT_000054e7 = s_SL904_Program_Error__Temp_rec___00003e00[0x18];
        DAT_000054e7_1._0_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0x19];
        DAT_000054e7_1._1_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0x1a];
        DAT_000054e7_1._2_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0x1b];
        DAT_000054e7_1._3_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0x1c];
        DAT_000054e7_1._4_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0x1d];
        DAT_000054e7_1._5_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0x1e];
        DAT_000054e7_1._6_1_ = s_SL904_Program_Error__Temp_rec___00003e00[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x36d7;
        _memset(&_acas019__b_453,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x36f1;
        _cob_file_malloc(&_acas019__h_OPEN_ITEM_FILE_3,&_acas019__k_OPEN_ITEM_FILE_3,1,0);
        *_acas019__k_OPEN_ITEM_FILE_3 = &_acas019__f_18;
        *(undefined4 *)((long)_acas019__k_OPEN_ITEM_FILE_3 + 0xc) = 0;
        *(undefined4 *)((long)_acas019__k_OPEN_ITEM_FILE_3 + 0x1c) = 0;
        *_acas019__h_OPEN_ITEM_FILE_3 = "Open-Item-File-3";
        _acas019__h_OPEN_ITEM_FILE_3[1] = &_acas019__h_OPEN_ITEM_FILE_3_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3757;
        _memset(&_acas019__h_OPEN_ITEM_FILE_3_status,0x30,2);
        _DAT_00005280 = &UNK_00002990 + local_1040;
        _acas019__h_OPEN_ITEM_FILE_3[2] = &_acas019__f_424;
        _acas019__h_OPEN_ITEM_FILE_3[3] = &_acas019__f_23;
        _acas019__h_OPEN_ITEM_FILE_3[4] = 0;
        _acas019__h_OPEN_ITEM_FILE_3[10] = 0x76;
        _acas019__h_OPEN_ITEM_FILE_3[0xb] = 0x76;
        _acas019__h_OPEN_ITEM_FILE_3[6] = 0;
        *(undefined1 *)((long)_acas019__h_OPEN_ITEM_FILE_3 + 0x6c) = 3;
        *(undefined1 *)((long)_acas019__h_OPEN_ITEM_FILE_3 + 0x6d) = 2;
        *(undefined1 *)((long)_acas019__h_OPEN_ITEM_FILE_3 + 0x6e) = 0;
        *(undefined1 *)((long)_acas019__h_OPEN_ITEM_FILE_3 + 0x6f) = 0;
        *(undefined1 *)(_acas019__h_OPEN_ITEM_FILE_3 + 0xe) = 0;
        *(undefined1 *)((long)_acas019__h_OPEN_ITEM_FILE_3 + 0x7c) = 0;
        *(undefined1 *)(_acas019__h_OPEN_ITEM_FILE_3 + 0xf) = 1;
        _acas019__initialized = 1;
      }
      *(int *)(_acas019__module + 0xc) = (int)_acas019__module[0xc] + 1;
      __acas019__last_b_73 = local_1028;
      __acas019__last_b_37 = local_1030;
      __acas019__last_b_331 = local_1038;
      __acas019__last_b_402 = local_1040;
      __acas019__last_b_447 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x33;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x990;
      ___memcpy_chk(local_1038 + 0x779,"15",2,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9af;
      iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,4,0);
      if (iVar2 == 0) {
LAB_000009d8:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f5;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x443,1,1,0);
        if (iVar2 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa19;
          ___memcpy_chk(local_1038,"998",3,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa3a;
          ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          goto LAB_00002d1d;
        }
LAB_00000ad3:
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf1;
        iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
        if (iVar2 == 0) {
          local_1070 = &local_1008;
          local_1000 = 0x19;
          local_1008 = (code *)0xba6;
        }
        else {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb23;
          ___memmove_chk(local_1038 + 0x80c,local_1028 + 0x141,2,0xffffffffffffffff);
          local_1070 = &local_1008;
          local_1000 = 0x17;
          local_1008 = (code *)0xb59;
LAB_00002db9:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2ddf;
          ___memcpy_chk(local_1038 + 0x779,"25",2,0xffffffffffffffff);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2df6;
        iVar2 = _cob_cmp_numdisp(&_acas019__b_26,4,0,0);
        if (iVar2 == 0) {
          _acas019__b_26 = s_0118_00003db3[0];
          _acas019__b_26_1._0_1_ = s_0118_00003db3[1];
          _acas019__b_26_1._1_1_ = s_0118_00003db3[2];
          _acas019__b_26_1._2_1_ = s_0118_00003db3[3];
          _acas019__b_27 = s_0118_00003db3[0];
          _acas019__b_27_1._0_1_ = s_0118_00003db3[1];
          _acas019__b_27_1._1_1_ = s_0118_00003db3[2];
          _acas019__b_27_1._2_1_ = s_0118_00003db3[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2e2f;
          iVar2 = _memcmp(&_acas019__b_26,&_acas019__b_27,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2e53;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2e74;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2e8c;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2eab;
            _memset(&_acas019__b_28,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ebb;
            _cob_string_init(&_acas019__f_28,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ec4;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ed0;
            _cob_string_append(&_acas019__f_36);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ed9;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ee5;
            _cob_string_append(&_acas019__f_26);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2eee;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2efa;
            _cob_string_append(&_c_6);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f03;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f0f;
            _cob_string_append(&_c_7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f18;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f24;
            _cob_string_append(&_acas019__f_27);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f29;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f4a;
            _cob_display_field(&_acas019__f_28,0x200,"p",&_c_8);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f6b;
            _cob_display_field(&_acas019__f_35,0x200,"p",&_c_9);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f81;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1070 + 3) = 0x1d;
              local_1070[2] = (code *)&DAT_00002fbc;
              local_1070 = local_1070 + 2;
              goto LAB_0000325b;
            }
            _DAT_00005250 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3002;
            _cob_accept_field(&_acas019__f_348,0,"p",&_c_10);
            goto LAB_0000337e;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3034;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3061;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x308e;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x30bb;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x30e8;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3115;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1070 + 1) == 0x19) {
          local_1078 = *local_1070;
          goto LAB_0000392e;
        }
        _DAT_00005220 = local_1038;
        local_28 = &_acas019__f_331;
        _DAT_00005298 = local_1048;
        local_20 = &_acas019__f_447;
        _DAT_00005208 = local_1030;
        local_18 = &_acas019__f_37;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acas019__call_otm3MT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x322b;
          _acas019__call_otm3MT = (code *)_cob_resolve_cobol("otm3MT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3250;
        _acas019__b_2 = (*_acas019__call_otm3MT)(local_1038,local_1048,local_1030);
LAB_0000337e:
        if (*(int *)(local_1070 + 1) == 0x17) {
          local_1078 = *local_1070;
LAB_0000392e:
                    /* WARNING: Could not recover jumptable at 0x00003935. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*local_1078)();
          return uVar3;
        }
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d3;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,9,0);
        if (iVar2 == 0) goto LAB_000009d8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa63;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,8,0);
        if (iVar2 != 0) goto LAB_00000ad3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa85;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x443,1,1,0);
        if (iVar2 == 0) goto LAB_00000ad3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa9;
        ___memcpy_chk(local_1038,"996",3,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaca;
        ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
LAB_00002d1d:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2d33;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x1d;
          local_1008 = (code *)&LAB_00002d6e;
          local_1070 = &local_1008;
LAB_0000325b:
          _DAT_00005220 = local_1038;
          local_28 = &_acas019__f_331;
          _DAT_00005298 = local_1048;
          local_20 = &_acas019__f_447;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas019__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3335;
            _acas019__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3353;
          _acas019__b_2 = (*_acas019__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1070 + 1) == 0x1d) {
            local_1078 = *local_1070;
            goto LAB_0000392e;
          }
          goto LAB_0000337e;
        }
        if (local_1010 == 0x14) {
          local_1078 = local_1018;
          goto LAB_0000392e;
        }
        if (*_acas019__module == 0) goto LAB_00002db9;
      }
      if ((int)_acas019__module[0xc] != 0) {
        *(int *)(_acas019__module + 0xc) = (int)_acas019__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x33cc;
      _cob_module_leave(_acas019__module);
      local_101c = _acas019__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_00003900:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_101c;
  }
LAB_00003937:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000393c;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas019_module_init
// Address:  00003940
// ========================================

void _acas019_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas019";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:45";
  *(char **)(param_1 + 0x20) = "acas019.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da65;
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
// Address:  00003aaf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003aaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00003ab5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ab5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  00003abb
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003abb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00003ac1
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ac1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003ac7
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ac7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00003acd
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003acd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003ad3
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ad3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00003ad9
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ad9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00003adf
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003adf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00003ae5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ae5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005048)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  00003aeb
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003aeb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00003af1
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003af1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_00005058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003af7
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003af7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00003afd
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003afd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003b03
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003b09
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00003b0f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003b15
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00003b1b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00003b21
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00003b27
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00003b2d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00003b33
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00003b39
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00003b3f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  00003b45
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00003b4b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00003b51
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  00003b57
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00003b5d
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00003b63
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00003b69
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00003b6f
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00005100)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00003b75
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00005108)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00003b7b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003b7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005110)();
  return iVar1;
}


// ========================================
// Function: _memmove
// Address:  00003b81
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003b81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005118)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00003b87
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003b87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_5_00005120)();
  return pvVar1;
}



// Summary: 41 functions decompiled, 0 failed
