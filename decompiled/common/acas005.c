// Ghidra decompiled output for: common_acas005.dylib
// Decompiled at: Mon Apr 06 12:31:30 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas005.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas005
// Address:  00000710
// ========================================

void _acas005(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acas005_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acas005_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas005_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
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
        if (_acas005__initialized == 0) {
          local_101c = 0;
          goto LAB_00003468;
        }
        if ((_acas005__module != (long *)0x0) && ((int)_acas005__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_0000349f;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x33ee;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas005__h_LEDGER_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3415;
          _cob_close(_acas005__h_LEDGER_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3428;
        _cob_file_free(&_acas005__h_LEDGER_FILE,&_acas005__k_LEDGER_FILE);
        _acas005__call_fhlogger = (code *)0x0;
        _acas005__call_nominalMT = (code *)0x0;
        _acas005__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3454;
        _cob_module_free(&_acas005__module);
        _acas005__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acas005__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acas005__module[1] = (long)&local_28;
      local_1070 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_00002ff0;
      if (_acas005__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x301d;
        _acas005_module_init(_acas005__module);
        _acas005__module[7] = 0;
        _acas005__module[8] = (long)&_acas005__f_454;
        _acas005__module[9] = 0;
        _acas005__module[0x13] = 0;
        _acas005__module[0x14] = 0;
        _acas005__module[0x15] = 0;
        _acas005__module[0x16] = 0;
        _acas005__module[0x18] = 0;
        _acas005__module[0x17] = 0;
        _acas005__module[0x19] = 0;
        _acas005__module[0x1a] = 0;
        _acas005__module[0x1b] = 0;
        _acas005__module[0x1c] = 0;
        _acas005__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x311f;
        _cob_set_cancel(_acas005__module);
        _acas005__b_2 = 0;
        _acas005__b_41 = s_acas005__3_02_10__0000393b[0];
        _acas005__b_41_1._0_1_ = s_acas005__3_02_10__0000393b[1];
        _acas005__b_41_1._1_1_ = s_acas005__3_02_10__0000393b[2];
        _acas005__b_41_1._2_1_ = s_acas005__3_02_10__0000393b[3];
        _acas005__b_41_1._3_1_ = s_acas005__3_02_10__0000393b[4];
        _acas005__b_41_1._4_1_ = s_acas005__3_02_10__0000393b[5];
        _acas005__b_41_1._5_1_ = s_acas005__3_02_10__0000393b[6];
        _acas005__b_41_1._6_1_ = s_acas005__3_02_10__0000393b[7];
        DAT_000053f8 = s_acas005__3_02_10__0000393b[8];
        DAT_000053f8_1._0_1_ = s_acas005__3_02_10__0000393b[9];
        DAT_000053f8_1._1_1_ = s_acas005__3_02_10__0000393b[10];
        DAT_000053f8_1._2_1_ = s_acas005__3_02_10__0000393b[0xb];
        DAT_000053f8_1._3_1_ = s_acas005__3_02_10__0000393b[0xc];
        DAT_000053f8_1._4_1_ = s_acas005__3_02_10__0000393b[0xd];
        DAT_000053f8_1._5_1_ = s_acas005__3_02_10__0000393b[0xe];
        DAT_000053f8_1._6_1_ = s_acas005__3_02_10__0000393b[0xf];
        DAT_00005400 = s_acas005__3_02_10__0000393b[0x10];
        DAT_00005400_1._0_1_ = s_acas005__3_02_10__0000393b[0x11];
        DAT_00005400_1._1_1_ = s_acas005__3_02_10__0000393b[0x12];
        DAT_00005400_1._2_1_ = s_acas005__3_02_10__0000393b[0x13];
        _acas005__b_42 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x316e;
        _memset(&_acas005__b_43,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3184;
        _memset(&_acas005__b_44,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x319a;
        _memset(&_acas005__b_45,0x20,0x4b);
        _acas005__b_46 = 0x30;
        _acas005__b_48 = s_GL901_Note_error_and_hit_return_00003950[0];
        _acas005__b_48_1._0_1_ = s_GL901_Note_error_and_hit_return_00003950[1];
        _acas005__b_48_1._1_1_ = s_GL901_Note_error_and_hit_return_00003950[2];
        _acas005__b_48_1._2_1_ = s_GL901_Note_error_and_hit_return_00003950[3];
        _acas005__b_48_1._3_1_ = s_GL901_Note_error_and_hit_return_00003950[4];
        _acas005__b_48_1._4_1_ = s_GL901_Note_error_and_hit_return_00003950[5];
        _acas005__b_48_1._5_1_ = s_GL901_Note_error_and_hit_return_00003950[6];
        _acas005__b_48_1._6_1_ = s_GL901_Note_error_and_hit_return_00003950[7];
        DAT_000054a8 = s_GL901_Note_error_and_hit_return_00003950[8];
        DAT_000054a8_1._0_1_ = s_GL901_Note_error_and_hit_return_00003950[9];
        DAT_000054a8_1._1_1_ = s_GL901_Note_error_and_hit_return_00003950[10];
        DAT_000054a8_1._2_1_ = s_GL901_Note_error_and_hit_return_00003950[0xb];
        DAT_000054a8_1._3_1_ = s_GL901_Note_error_and_hit_return_00003950[0xc];
        DAT_000054a8_1._4_1_ = s_GL901_Note_error_and_hit_return_00003950[0xd];
        DAT_000054a8_1._5_1_ = s_GL901_Note_error_and_hit_return_00003950[0xe];
        DAT_000054a8_1._6_1_ = s_GL901_Note_error_and_hit_return_00003950[0xf];
        DAT_000054b0 = s_GL901_Note_error_and_hit_return_00003950[0x10];
        DAT_000054b0_1._0_1_ = s_GL901_Note_error_and_hit_return_00003950[0x11];
        DAT_000054b0_1._1_1_ = s_GL901_Note_error_and_hit_return_00003950[0x12];
        DAT_000054b0_1._2_1_ = s_GL901_Note_error_and_hit_return_00003950[0x13];
        DAT_000054b0_1._3_1_ = s_GL901_Note_error_and_hit_return_00003950[0x14];
        DAT_000054b0_1._4_1_ = s_GL901_Note_error_and_hit_return_00003950[0x15];
        DAT_000054b0_1._5_1_ = s_GL901_Note_error_and_hit_return_00003950[0x16];
        DAT_000054b0_1._6_1_ = s_GL901_Note_error_and_hit_return_00003950[0x17];
        DAT_000054b8 = s_GL901_Note_error_and_hit_return_00003950[0x18];
        DAT_000054b8_1._0_1_ = s_GL901_Note_error_and_hit_return_00003950[0x19];
        DAT_000054b8_1._1_1_ = s_GL901_Note_error_and_hit_return_00003950[0x1a];
        DAT_000054b8_1._2_1_ = s_GL901_Note_error_and_hit_return_00003950[0x1b];
        DAT_000054bc = s_GL901_Note_error_and_hit_return_00003950[0x1c];
        DAT_000054bc_1 = s_GL901_Note_error_and_hit_return_00003950[0x1d];
        DAT_000054be = s_GL901_Note_error_and_hit_return_00003950[0x1e];
        DAT_000054bf = s_GL902_Program_Error__Temp_rec___00003970[0];
        DAT_000054bf_1._0_1_ = s_GL902_Program_Error__Temp_rec___00003970[1];
        DAT_000054bf_1._1_1_ = s_GL902_Program_Error__Temp_rec___00003970[2];
        DAT_000054bf_1._2_1_ = s_GL902_Program_Error__Temp_rec___00003970[3];
        DAT_000054bf_1._3_1_ = s_GL902_Program_Error__Temp_rec___00003970[4];
        DAT_000054bf_1._4_1_ = s_GL902_Program_Error__Temp_rec___00003970[5];
        DAT_000054bf_1._5_1_ = s_GL902_Program_Error__Temp_rec___00003970[6];
        DAT_000054bf_1._6_1_ = s_GL902_Program_Error__Temp_rec___00003970[7];
        DAT_000054c7 = s_GL902_Program_Error__Temp_rec___00003970[8];
        DAT_000054c7_1._0_1_ = s_GL902_Program_Error__Temp_rec___00003970[9];
        DAT_000054c7_1._1_1_ = s_GL902_Program_Error__Temp_rec___00003970[10];
        DAT_000054c7_1._2_1_ = s_GL902_Program_Error__Temp_rec___00003970[0xb];
        DAT_000054c7_1._3_1_ = s_GL902_Program_Error__Temp_rec___00003970[0xc];
        DAT_000054c7_1._4_1_ = s_GL902_Program_Error__Temp_rec___00003970[0xd];
        DAT_000054c7_1._5_1_ = s_GL902_Program_Error__Temp_rec___00003970[0xe];
        DAT_000054c7_1._6_1_ = s_GL902_Program_Error__Temp_rec___00003970[0xf];
        DAT_000054cf = s_GL902_Program_Error__Temp_rec___00003970[0x10];
        DAT_000054cf_1._0_1_ = s_GL902_Program_Error__Temp_rec___00003970[0x11];
        DAT_000054cf_1._1_1_ = s_GL902_Program_Error__Temp_rec___00003970[0x12];
        DAT_000054cf_1._2_1_ = s_GL902_Program_Error__Temp_rec___00003970[0x13];
        DAT_000054cf_1._3_1_ = s_GL902_Program_Error__Temp_rec___00003970[0x14];
        DAT_000054cf_1._4_1_ = s_GL902_Program_Error__Temp_rec___00003970[0x15];
        DAT_000054cf_1._5_1_ = s_GL902_Program_Error__Temp_rec___00003970[0x16];
        DAT_000054cf_1._6_1_ = s_GL902_Program_Error__Temp_rec___00003970[0x17];
        DAT_000054d7 = s_GL902_Program_Error__Temp_rec___00003970[0x18];
        DAT_000054d7_1._0_1_ = s_GL902_Program_Error__Temp_rec___00003970[0x19];
        DAT_000054d7_1._1_1_ = s_GL902_Program_Error__Temp_rec___00003970[0x1a];
        DAT_000054d7_1._2_1_ = s_GL902_Program_Error__Temp_rec___00003970[0x1b];
        DAT_000054d7_1._3_1_ = s_GL902_Program_Error__Temp_rec___00003970[0x1c];
        DAT_000054d7_1._4_1_ = s_GL902_Program_Error__Temp_rec___00003970[0x1d];
        DAT_000054d7_1._5_1_ = s_GL902_Program_Error__Temp_rec___00003970[0x1e];
        DAT_000054d7_1._6_1_ = s_GL902_Program_Error__Temp_rec___00003970[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x323f;
        _memset(&_acas005__b_454,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3259;
        _cob_file_malloc(&_acas005__h_LEDGER_FILE,&_acas005__k_LEDGER_FILE,1,0);
        *_acas005__k_LEDGER_FILE = &_acas005__f_18;
        *(undefined4 *)((long)_acas005__k_LEDGER_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acas005__k_LEDGER_FILE + 0x1c) = 0;
        *_acas005__h_LEDGER_FILE = "Ledger-File";
        _acas005__h_LEDGER_FILE[1] = &_acas005__h_LEDGER_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x32bf;
        _memset(&_acas005__h_LEDGER_FILE_status,0x30,2);
        _DAT_00005280 = local_1040 + 0xc78;
        _acas005__h_LEDGER_FILE[2] = &_acas005__f_411;
        _acas005__h_LEDGER_FILE[3] = &_acas005__f_40;
        _acas005__h_LEDGER_FILE[4] = 0;
        _acas005__h_LEDGER_FILE[10] = 0x7e;
        _acas005__h_LEDGER_FILE[0xb] = 0x7e;
        _acas005__h_LEDGER_FILE[6] = 0;
        *(undefined1 *)((long)_acas005__h_LEDGER_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_acas005__h_LEDGER_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acas005__h_LEDGER_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acas005__h_LEDGER_FILE + 0x6f) = 0;
        *(undefined1 *)(_acas005__h_LEDGER_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acas005__h_LEDGER_FILE + 0x7c) = 0;
        *(undefined1 *)(_acas005__h_LEDGER_FILE + 0xf) = 1;
        _acas005__initialized = 1;
      }
      *(int *)(_acas005__module + 0xc) = (int)_acas005__module[0xc] + 1;
      __acas005__last_b_74 = local_1028;
      __acas005__last_b_51 = local_1030;
      __acas005__last_b_332 = local_1038;
      __acas005__last_b_403 = local_1040;
      __acas005__last_b_448 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x32;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x98e;
      ___memset_chk(local_1038 + 0x779,0x31,2,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9ad;
      iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,4,0);
      if (iVar2 == 0) {
LAB_000009d6:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f3;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x443,1,1,0);
        if (iVar2 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa17;
          ___memcpy_chk(local_1038,"998",3,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa38;
          ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          goto LAB_000028b5;
        }
LAB_00000ad1:
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaef;
        iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
        if (iVar2 == 0) {
          local_1070 = &local_1008;
          local_1000 = 0x19;
          local_1008 = (code *)0xba4;
        }
        else {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb21;
          ___memmove_chk(local_1038 + 0x80c,local_1028 + 0x141,2,0xffffffffffffffff);
          local_1070 = &local_1008;
          local_1000 = 0x17;
          local_1008 = (code *)0xb57;
LAB_00002951:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2977;
          ___memcpy_chk(local_1038 + 0x779,"21",2,0xffffffffffffffff);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x298e;
        iVar2 = _cob_cmp_numdisp(&_acas005__b_43,4,0,0);
        if (iVar2 == 0) {
          _acas005__b_43 = s_0126_0000391d[0];
          _acas005__b_43_1._0_1_ = s_0126_0000391d[1];
          _acas005__b_43_1._1_1_ = s_0126_0000391d[2];
          _acas005__b_43_1._2_1_ = s_0126_0000391d[3];
          _acas005__b_44 = s_0126_0000391d[0];
          _acas005__b_44_1._0_1_ = s_0126_0000391d[1];
          _acas005__b_44_1._1_1_ = s_0126_0000391d[2];
          _acas005__b_44_1._2_1_ = s_0126_0000391d[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x29c7;
          iVar2 = _memcmp(&_acas005__b_43,&_acas005__b_44,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29eb;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a0c;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2a24;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a43;
            _memset(&_acas005__b_45,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a53;
            _cob_string_init(&_acas005__f_45,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a5c;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a68;
            _cob_string_append(&_acas005__f_50);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a71;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a7d;
            _cob_string_append(&_acas005__f_43);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a86;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a92;
            _cob_string_append(&_c_5);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a9b;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2aa7;
            _cob_string_append(&_c_6);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ab0;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2abc;
            _cob_string_append(&_acas005__f_44);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ac1;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ae2;
            _cob_display_field(&_acas005__f_45,0x200,"p",&_c_7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2b03;
            _cob_display_field(&_acas005__f_49,0x200,"p",&_c_8);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2b19;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1070 + 3) = 0x1e;
              local_1070[2] = (code *)&DAT_00002b54;
              local_1070 = local_1070 + 2;
              goto LAB_00002df3;
            }
            _DAT_00005250 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2b9a;
            _cob_accept_field(&_acas005__f_349,0,"p",&_c_9);
            goto LAB_00002f16;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2bcc;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2bf9;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2c26;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2c53;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2c80;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2cad;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1070 + 1) == 0x19) {
          local_1078 = *local_1070;
          goto LAB_00003496;
        }
        _DAT_00005220 = local_1038;
        local_28 = &_acas005__f_332;
        _DAT_00005298 = local_1048;
        local_20 = &_acas005__f_448;
        _DAT_000051f0 = local_1030;
        local_18 = &_acas005__f_51;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acas005__call_nominalMT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2dc3;
          _acas005__call_nominalMT = (code *)_cob_resolve_cobol("nominalMT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2de8;
        _acas005__b_2 = (*_acas005__call_nominalMT)(local_1038,local_1048,local_1030);
LAB_00002f16:
        if (*(int *)(local_1070 + 1) == 0x17) {
          local_1078 = *local_1070;
LAB_00003496:
                    /* WARNING: Could not recover jumptable at 0x0000349d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*local_1078)();
          return uVar3;
        }
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d1;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,9,0);
        if (iVar2 == 0) goto LAB_000009d6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa61;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,8,0);
        if (iVar2 != 0) goto LAB_00000ad1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa83;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x443,1,1,0);
        if (iVar2 == 0) goto LAB_00000ad1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa7;
        ___memcpy_chk(local_1038,"996",3,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac8;
        ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
LAB_000028b5:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x28cb;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x1e;
          local_1008 = (code *)&LAB_00002906;
          local_1070 = &local_1008;
LAB_00002df3:
          _DAT_00005220 = local_1038;
          local_28 = &_acas005__f_332;
          _DAT_00005298 = local_1048;
          local_20 = &_acas005__f_448;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas005__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ecd;
            _acas005__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2eeb;
          _acas005__b_2 = (*_acas005__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1070 + 1) == 0x1e) {
            local_1078 = *local_1070;
            goto LAB_00003496;
          }
          goto LAB_00002f16;
        }
        if (local_1010 == 0x14) {
          local_1078 = local_1018;
          goto LAB_00003496;
        }
        if (*_acas005__module == 0) goto LAB_00002951;
      }
      if ((int)_acas005__module[0xc] != 0) {
        *(int *)(_acas005__module + 0xc) = (int)_acas005__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2f64;
      _cob_module_leave(_acas005__module);
      local_101c = _acas005__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_00003468:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_101c;
  }
LAB_0000349f:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_000034a4;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas005_module_init
// Address:  000034b0
// ========================================

void _acas005_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas005";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:40";
  *(char **)(param_1 + 0x20) = "acas005.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da60;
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
// Address:  0000361f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000361f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00003625
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003625. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000362b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000362b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00003631
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003631. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003637
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003637. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000363d
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000363d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003643
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003643. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00003649
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003649. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000364f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000364f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00003655
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003655. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005048)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  0000365b
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000365b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00003661
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003661. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_00005058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003667
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003667. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000366d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000366d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003673
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003673. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003679
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003679. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000367f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000367f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003685
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003685. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000368b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000368b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00003691
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003691. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00003697
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003697. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000369d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000369d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  000036a3
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  000036a9
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000036af
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  000036b5
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000036bb
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  000036c1
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  000036c7
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000036cd
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000036d3
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000036d9
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000036df
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00005100)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  000036e5
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00005108)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000036eb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000036eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005110)();
  return iVar1;
}


// ========================================
// Function: _memmove
// Address:  000036f1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000036f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005118)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000036f7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000036f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_5_00005120)();
  return pvVar1;
}



// Summary: 41 functions decompiled, 0 failed
