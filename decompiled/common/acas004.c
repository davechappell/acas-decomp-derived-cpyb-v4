// Ghidra decompiled output for: common_acas004.dylib
// Decompiled at: Mon Apr 06 12:31:18 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas004.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas004
// Address:  00000710
// ========================================

void _acas004(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acas004_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acas004_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas004_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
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
        if (_acas004__initialized == 0) {
          local_101c = 0;
          goto LAB_00003755;
        }
        if ((_acas004__module != (long *)0x0) && ((int)_acas004__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_0000378c;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x36db;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas004__h_AGEN_INVOICE_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3702;
          _cob_close(_acas004__h_AGEN_INVOICE_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3715;
        _cob_file_free(&_acas004__h_AGEN_INVOICE_FILE,&_acas004__k_AGEN_INVOICE_FILE);
        _acas004__call_fhlogger = (code *)0x0;
        _acas004__call_slautogenMT = (code *)0x0;
        _acas004__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3741;
        _cob_module_free(&_acas004__module);
        _acas004__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acas004__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acas004__module[1] = (long)&local_28;
      local_1070 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_000032dd;
      if (_acas004__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x330a;
        _acas004_module_init(_acas004__module);
        _acas004__module[7] = 0;
        _acas004__module[8] = (long)&_acas004__f_491;
        _acas004__module[9] = 0;
        _acas004__module[0x13] = 0;
        _acas004__module[0x14] = 0;
        _acas004__module[0x15] = 0;
        _acas004__module[0x16] = 0;
        _acas004__module[0x18] = 0;
        _acas004__module[0x17] = 0;
        _acas004__module[0x19] = 0;
        _acas004__module[0x1a] = 0;
        _acas004__module[0x1b] = 0;
        _acas004__module[0x1c] = 0;
        _acas004__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x340c;
        _cob_set_cancel(_acas004__module);
        _acas004__b_2 = 0;
        _acas004__b_30 = s_acas004__3_02_01__00003c30[0];
        _acas004__b_30_1._0_1_ = s_acas004__3_02_01__00003c30[1];
        _acas004__b_30_1._1_1_ = s_acas004__3_02_01__00003c30[2];
        _acas004__b_30_1._2_1_ = s_acas004__3_02_01__00003c30[3];
        _acas004__b_30_1._3_1_ = s_acas004__3_02_01__00003c30[4];
        _acas004__b_30_1._4_1_ = s_acas004__3_02_01__00003c30[5];
        _acas004__b_30_1._5_1_ = s_acas004__3_02_01__00003c30[6];
        _acas004__b_30_1._6_1_ = s_acas004__3_02_01__00003c30[7];
        DAT_00005408 = s_acas004__3_02_01__00003c30[8];
        DAT_00005408_1._0_1_ = s_acas004__3_02_01__00003c30[9];
        DAT_00005408_1._1_1_ = s_acas004__3_02_01__00003c30[10];
        DAT_00005408_1._2_1_ = s_acas004__3_02_01__00003c30[0xb];
        DAT_00005408_1._3_1_ = s_acas004__3_02_01__00003c30[0xc];
        DAT_00005408_1._4_1_ = s_acas004__3_02_01__00003c30[0xd];
        DAT_00005408_1._5_1_ = s_acas004__3_02_01__00003c30[0xe];
        DAT_00005408_1._6_1_ = s_acas004__3_02_01__00003c30[0xf];
        DAT_00005410 = s_acas004__3_02_01__00003c30[0x10];
        _acas004__b_31 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x345b;
        _memset(&_acas004__b_32,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3471;
        _memset(&_acas004__b_33,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3487;
        _memset(&_acas004__b_34,0x20,0x4b);
        _acas004__b_35 = 0x30;
        _acas004__b_37 = s_SL901_Note_error_and_hit_return_00003c42[0];
        _acas004__b_37_1._0_1_ = s_SL901_Note_error_and_hit_return_00003c42[1];
        _acas004__b_37_1._1_1_ = s_SL901_Note_error_and_hit_return_00003c42[2];
        _acas004__b_37_1._2_1_ = s_SL901_Note_error_and_hit_return_00003c42[3];
        _acas004__b_37_1._3_1_ = s_SL901_Note_error_and_hit_return_00003c42[4];
        _acas004__b_37_1._4_1_ = s_SL901_Note_error_and_hit_return_00003c42[5];
        _acas004__b_37_1._5_1_ = s_SL901_Note_error_and_hit_return_00003c42[6];
        _acas004__b_37_1._6_1_ = s_SL901_Note_error_and_hit_return_00003c42[7];
        DAT_000054b8 = s_SL901_Note_error_and_hit_return_00003c42[8];
        DAT_000054b8_1._0_1_ = s_SL901_Note_error_and_hit_return_00003c42[9];
        DAT_000054b8_1._1_1_ = s_SL901_Note_error_and_hit_return_00003c42[10];
        DAT_000054b8_1._2_1_ = s_SL901_Note_error_and_hit_return_00003c42[0xb];
        DAT_000054b8_1._3_1_ = s_SL901_Note_error_and_hit_return_00003c42[0xc];
        DAT_000054b8_1._4_1_ = s_SL901_Note_error_and_hit_return_00003c42[0xd];
        DAT_000054b8_1._5_1_ = s_SL901_Note_error_and_hit_return_00003c42[0xe];
        DAT_000054b8_1._6_1_ = s_SL901_Note_error_and_hit_return_00003c42[0xf];
        DAT_000054c0 = s_SL901_Note_error_and_hit_return_00003c42[0x10];
        DAT_000054c0_1._0_1_ = s_SL901_Note_error_and_hit_return_00003c42[0x11];
        DAT_000054c0_1._1_1_ = s_SL901_Note_error_and_hit_return_00003c42[0x12];
        DAT_000054c0_1._2_1_ = s_SL901_Note_error_and_hit_return_00003c42[0x13];
        DAT_000054c0_1._3_1_ = s_SL901_Note_error_and_hit_return_00003c42[0x14];
        DAT_000054c0_1._4_1_ = s_SL901_Note_error_and_hit_return_00003c42[0x15];
        DAT_000054c0_1._5_1_ = s_SL901_Note_error_and_hit_return_00003c42[0x16];
        DAT_000054c0_1._6_1_ = s_SL901_Note_error_and_hit_return_00003c42[0x17];
        DAT_000054c8 = s_SL901_Note_error_and_hit_return_00003c42[0x18];
        DAT_000054c8_1._0_1_ = s_SL901_Note_error_and_hit_return_00003c42[0x19];
        DAT_000054c8_1._1_1_ = s_SL901_Note_error_and_hit_return_00003c42[0x1a];
        DAT_000054c8_1._2_1_ = s_SL901_Note_error_and_hit_return_00003c42[0x1b];
        DAT_000054cc = s_SL901_Note_error_and_hit_return_00003c42[0x1c];
        DAT_000054cc_1 = s_SL901_Note_error_and_hit_return_00003c42[0x1d];
        DAT_000054ce = s_SL901_Note_error_and_hit_return_00003c42[0x1e];
        DAT_000054cf = s_SL902_Program_Error__Temp_rec___00003c62[0];
        DAT_000054cf_1._0_1_ = s_SL902_Program_Error__Temp_rec___00003c62[1];
        DAT_000054cf_1._1_1_ = s_SL902_Program_Error__Temp_rec___00003c62[2];
        DAT_000054cf_1._2_1_ = s_SL902_Program_Error__Temp_rec___00003c62[3];
        DAT_000054cf_1._3_1_ = s_SL902_Program_Error__Temp_rec___00003c62[4];
        DAT_000054cf_1._4_1_ = s_SL902_Program_Error__Temp_rec___00003c62[5];
        DAT_000054cf_1._5_1_ = s_SL902_Program_Error__Temp_rec___00003c62[6];
        DAT_000054cf_1._6_1_ = s_SL902_Program_Error__Temp_rec___00003c62[7];
        DAT_000054d7 = s_SL902_Program_Error__Temp_rec___00003c62[8];
        DAT_000054d7_1._0_1_ = s_SL902_Program_Error__Temp_rec___00003c62[9];
        DAT_000054d7_1._1_1_ = s_SL902_Program_Error__Temp_rec___00003c62[10];
        DAT_000054d7_1._2_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0xb];
        DAT_000054d7_1._3_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0xc];
        DAT_000054d7_1._4_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0xd];
        DAT_000054d7_1._5_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0xe];
        DAT_000054d7_1._6_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0xf];
        DAT_000054df = s_SL902_Program_Error__Temp_rec___00003c62[0x10];
        DAT_000054df_1._0_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0x11];
        DAT_000054df_1._1_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0x12];
        DAT_000054df_1._2_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0x13];
        DAT_000054df_1._3_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0x14];
        DAT_000054df_1._4_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0x15];
        DAT_000054df_1._5_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0x16];
        DAT_000054df_1._6_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0x17];
        DAT_000054e7 = s_SL902_Program_Error__Temp_rec___00003c62[0x18];
        DAT_000054e7_1._0_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0x19];
        DAT_000054e7_1._1_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0x1a];
        DAT_000054e7_1._2_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0x1b];
        DAT_000054e7_1._3_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0x1c];
        DAT_000054e7_1._4_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0x1d];
        DAT_000054e7_1._5_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0x1e];
        DAT_000054e7_1._6_1_ = s_SL902_Program_Error__Temp_rec___00003c62[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x352c;
        _memset(&_acas004__b_491,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3546;
        _cob_file_malloc(&_acas004__h_AGEN_INVOICE_FILE,&_acas004__k_AGEN_INVOICE_FILE,1,0);
        *_acas004__k_AGEN_INVOICE_FILE = &_acas004__f_19;
        *(undefined4 *)((long)_acas004__k_AGEN_INVOICE_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acas004__k_AGEN_INVOICE_FILE + 0x1c) = 0;
        *_acas004__h_AGEN_INVOICE_FILE = "Agen-Invoice-File";
        _acas004__h_AGEN_INVOICE_FILE[1] = &_acas004__h_AGEN_INVOICE_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x35ac;
        _memset(&_acas004__h_AGEN_INVOICE_FILE_status,0x30,2);
        _DAT_00005280 = local_1040 + 0xa64;
        _acas004__h_AGEN_INVOICE_FILE[2] = &_acas004__f_447;
        _acas004__h_AGEN_INVOICE_FILE[3] = &_acas004__f_29;
        _acas004__h_AGEN_INVOICE_FILE[4] = 0;
        _acas004__h_AGEN_INVOICE_FILE[10] = 0x89;
        _acas004__h_AGEN_INVOICE_FILE[0xb] = 0x89;
        _acas004__h_AGEN_INVOICE_FILE[6] = 0;
        *(undefined1 *)((long)_acas004__h_AGEN_INVOICE_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_acas004__h_AGEN_INVOICE_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acas004__h_AGEN_INVOICE_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acas004__h_AGEN_INVOICE_FILE + 0x6f) = 0;
        *(undefined1 *)(_acas004__h_AGEN_INVOICE_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acas004__h_AGEN_INVOICE_FILE + 0x7c) = 0;
        *(undefined1 *)(_acas004__h_AGEN_INVOICE_FILE + 0xf) = 1;
        _acas004__initialized = 1;
      }
      *(int *)(_acas004__module + 0xc) = (int)_acas004__module[0xc] + 1;
      __acas004__last_b_111 = local_1028;
      __acas004__last_b_40 = local_1030;
      __acas004__last_b_369 = local_1038;
      __acas004__last_b_440 = local_1040;
      __acas004__last_b_485 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x33;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x990;
      ___memcpy_chk(local_1038 + 0x779,"16",2,0xffffffffffffffff);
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
          goto LAB_00002ba4;
        }
LAB_00000ad3:
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf1;
        iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
        if (iVar2 == 0) {
          local_1070 = &local_1008;
          local_1000 = 0x18;
          local_1008 = (code *)0xba6;
        }
        else {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb23;
          ___memmove_chk(local_1038 + 0x80c,local_1028 + 0x141,2,0xffffffffffffffff);
          local_1070 = &local_1008;
          local_1000 = 0x16;
          local_1008 = (code *)0xb59;
LAB_00002c40:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2c64;
          ___memset_chk(local_1038 + 0x779,0x32,2,0xffffffffffffffff);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2c7b;
        iVar2 = _cob_cmp_numdisp(&_acas004__b_32,4,0,0);
        if (iVar2 == 0) {
          _acas004__b_32 = s_0137_00003c10[0];
          _acas004__b_32_1._0_1_ = s_0137_00003c10[1];
          _acas004__b_32_1._1_1_ = s_0137_00003c10[2];
          _acas004__b_32_1._2_1_ = s_0137_00003c10[3];
          _acas004__b_33 = s_0137_00003c10[0];
          _acas004__b_33_1._0_1_ = s_0137_00003c10[1];
          _acas004__b_33_1._1_1_ = s_0137_00003c10[2];
          _acas004__b_33_1._2_1_ = s_0137_00003c10[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2cb4;
          iVar2 = _memcmp(&_acas004__b_32,&_acas004__b_33,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2cd8;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2cf9;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2d11;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d30;
            _memset(&_acas004__b_34,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d40;
            _cob_string_init(&_acas004__f_34,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d49;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d55;
            _cob_string_append(&_acas004__f_39);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d5e;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d6a;
            _cob_string_append(&_acas004__f_32);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d73;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d7f;
            _cob_string_append(&_c_6);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d88;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d94;
            _cob_string_append(&_c_7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d9d;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2da9;
            _cob_string_append(&_acas004__f_33);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2dae;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2dcf;
            _cob_display_field(&_acas004__f_34,0x200,"p",&_c_8);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2df0;
            _cob_display_field(&_acas004__f_38,0x200,"p",&_c_9);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2e06;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1070 + 3) = 0x1c;
              local_1070[2] = (code *)&DAT_00002e41;
              local_1070 = local_1070 + 2;
              goto LAB_000030e0;
            }
            _DAT_00005250 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2e87;
            _cob_accept_field(&_acas004__f_386,0,"p",&_c_10);
            goto LAB_00003203;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2eb9;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2ee6;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2f13;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2f40;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2f6d;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2f9a;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1070 + 1) == 0x18) {
          local_1078 = *local_1070;
          goto LAB_00003783;
        }
        _DAT_00005220 = local_1038;
        local_28 = &_acas004__f_369;
        _DAT_00005298 = local_1048;
        local_20 = &_acas004__f_485;
        _DAT_000051f0 = local_1030;
        local_18 = &_acas004__f_40;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acas004__call_slautogenMT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x30b0;
          _acas004__call_slautogenMT = (code *)_cob_resolve_cobol("slautogenMT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x30d5;
        _acas004__b_2 = (*_acas004__call_slautogenMT)(local_1038,local_1048,local_1030);
LAB_00003203:
        if (*(int *)(local_1070 + 1) == 0x16) {
          local_1078 = *local_1070;
LAB_00003783:
                    /* WARNING: Could not recover jumptable at 0x0000378a. Too many branches */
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
LAB_00002ba4:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2bba;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x1c;
          local_1008 = (code *)&LAB_00002bf5;
          local_1070 = &local_1008;
LAB_000030e0:
          _DAT_00005220 = local_1038;
          local_28 = &_acas004__f_369;
          _DAT_00005298 = local_1048;
          local_20 = &_acas004__f_485;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas004__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x31ba;
            _acas004__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x31d8;
          _acas004__b_2 = (*_acas004__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1070 + 1) == 0x1c) {
            local_1078 = *local_1070;
            goto LAB_00003783;
          }
          goto LAB_00003203;
        }
        if (local_1010 == 0x13) {
          local_1078 = local_1018;
          goto LAB_00003783;
        }
        if (*_acas004__module == 0) goto LAB_00002c40;
      }
      if ((int)_acas004__module[0xc] != 0) {
        *(int *)(_acas004__module + 0xc) = (int)_acas004__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x3251;
      _cob_module_leave(_acas004__module);
      local_101c = _acas004__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_00003755:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_101c;
  }
LAB_0000378c:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00003791;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas004_module_init
// Address:  000037a0
// ========================================

void _acas004_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas004";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:40";
  *(char **)(param_1 + 0x20) = "acas004.cbl";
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
// Address:  0000390f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000390f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00003915
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003915. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000391b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000391b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00003921
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003921. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003927
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003927. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000392d
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000392d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003933
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003933. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00003939
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003939. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000393f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000393f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00003945
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003945. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005048)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  0000394b
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000394b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00003951
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003951. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_00005058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003957
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003957. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000395d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000395d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003963
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003963. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003969
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003969. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000396f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000396f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003975
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003975. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000397b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000397b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00003981
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003981. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00003987
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003987. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000398d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000398d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00003993
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003993. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00003999
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003999. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000399f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000399f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  000039a5
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x000039a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000039ab
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000039ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  000039b1
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x000039b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  000039b7
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x000039b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000039bd
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000039bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000039c3
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000039c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000039c9
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000039c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000039cf
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000039cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00005100)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  000039d5
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x000039d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00005108)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000039db
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000039db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005110)();
  return iVar1;
}


// ========================================
// Function: _memmove
// Address:  000039e1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000039e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005118)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000039e7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000039e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_5_00005120)();
  return pvVar1;
}



// Summary: 41 functions decompiled, 0 failed
