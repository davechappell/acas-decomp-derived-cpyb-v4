// Ghidra decompiled output for: common_acas029.dylib
// Decompiled at: Mon Apr 06 12:34:39 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas029.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas029
// Address:  00000710
// ========================================

void _acas029(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acas029_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acas029_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas029_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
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
  local_10 = *(long *)PTR____stack_chk_guard_00005000;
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
        if (_acas029__initialized == 0) {
          local_101c = 0;
          goto LAB_000039e1;
        }
        if ((_acas029__module != (long *)0x0) && ((int)_acas029__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00005000 != local_10) goto LAB_00003a18;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3967;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas029__h_OPEN_ITEM_FILE_5 + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x398e;
          _cob_close(_acas029__h_OPEN_ITEM_FILE_5,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x39a1;
        _cob_file_free(&_acas029__h_OPEN_ITEM_FILE_5,&_acas029__k_OPEN_ITEM_FILE_5);
        _acas029__call_fhlogger = (code *)0x0;
        _acas029__call_otm5MT = (code *)0x0;
        _acas029__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x39cd;
        _cob_module_free(&_acas029__module);
        _acas029__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acas029__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acas029__module[1] = (long)&local_28;
      local_1070 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_00003539;
      if (_acas029__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3566;
        _acas029_module_init(_acas029__module);
        _acas029__module[7] = 0;
        _acas029__module[8] = (long)&_acas029__f_455;
        _acas029__module[9] = 0;
        _acas029__module[0x13] = 0;
        _acas029__module[0x14] = 0;
        _acas029__module[0x15] = 0;
        _acas029__module[0x16] = 0;
        _acas029__module[0x18] = 0;
        _acas029__module[0x17] = 0;
        _acas029__module[0x19] = 0;
        _acas029__module[0x1a] = 0;
        _acas029__module[0x1b] = 0;
        _acas029__module[0x1c] = 0;
        _acas029__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3668;
        _cob_set_cancel(_acas029__module);
        _acas029__b_2 = 0;
        _acas029__b_24 = s_acas029__3_02_10__00003e9a[0];
        _acas029__b_24_1._0_1_ = s_acas029__3_02_10__00003e9a[1];
        _acas029__b_24_1._1_1_ = s_acas029__3_02_10__00003e9a[2];
        _acas029__b_24_1._2_1_ = s_acas029__3_02_10__00003e9a[3];
        _acas029__b_24_1._3_1_ = s_acas029__3_02_10__00003e9a[4];
        _acas029__b_24_1._4_1_ = s_acas029__3_02_10__00003e9a[5];
        _acas029__b_24_1._5_1_ = s_acas029__3_02_10__00003e9a[6];
        _acas029__b_24_1._6_1_ = s_acas029__3_02_10__00003e9a[7];
        DAT_000063e8 = s_acas029__3_02_10__00003e9a[8];
        DAT_000063e8_1._0_1_ = s_acas029__3_02_10__00003e9a[9];
        DAT_000063e8_1._1_1_ = s_acas029__3_02_10__00003e9a[10];
        DAT_000063e8_1._2_1_ = s_acas029__3_02_10__00003e9a[0xb];
        DAT_000063e8_1._3_1_ = s_acas029__3_02_10__00003e9a[0xc];
        DAT_000063e8_1._4_1_ = s_acas029__3_02_10__00003e9a[0xd];
        DAT_000063e8_1._5_1_ = s_acas029__3_02_10__00003e9a[0xe];
        DAT_000063e8_1._6_1_ = s_acas029__3_02_10__00003e9a[0xf];
        DAT_000063f0 = s_acas029__3_02_10__00003e9a[0x10];
        _acas029__b_25 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x36b7;
        _memset(&_acas029__b_26,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x36cd;
        _memset(&_acas029__b_27,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x36e3;
        _memset(&_acas029__b_28,0x20,0x4b);
        _acas029__b_29 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3700;
        _memset(&_acas029__b_31,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x371a;
        _memset(&DAT_00006497,0x30,8);
        _acas029__b_34 = s_PL901_Note_error_and_hit_return_00003eac[0];
        _acas029__b_34_1._0_1_ = s_PL901_Note_error_and_hit_return_00003eac[1];
        _acas029__b_34_1._1_1_ = s_PL901_Note_error_and_hit_return_00003eac[2];
        _acas029__b_34_1._2_1_ = s_PL901_Note_error_and_hit_return_00003eac[3];
        _acas029__b_34_1._3_1_ = s_PL901_Note_error_and_hit_return_00003eac[4];
        _acas029__b_34_1._4_1_ = s_PL901_Note_error_and_hit_return_00003eac[5];
        _acas029__b_34_1._5_1_ = s_PL901_Note_error_and_hit_return_00003eac[6];
        _acas029__b_34_1._6_1_ = s_PL901_Note_error_and_hit_return_00003eac[7];
        DAT_000064a8 = s_PL901_Note_error_and_hit_return_00003eac[8];
        DAT_000064a8_1._0_1_ = s_PL901_Note_error_and_hit_return_00003eac[9];
        DAT_000064a8_1._1_1_ = s_PL901_Note_error_and_hit_return_00003eac[10];
        DAT_000064a8_1._2_1_ = s_PL901_Note_error_and_hit_return_00003eac[0xb];
        DAT_000064a8_1._3_1_ = s_PL901_Note_error_and_hit_return_00003eac[0xc];
        DAT_000064a8_1._4_1_ = s_PL901_Note_error_and_hit_return_00003eac[0xd];
        DAT_000064a8_1._5_1_ = s_PL901_Note_error_and_hit_return_00003eac[0xe];
        DAT_000064a8_1._6_1_ = s_PL901_Note_error_and_hit_return_00003eac[0xf];
        DAT_000064b0 = s_PL901_Note_error_and_hit_return_00003eac[0x10];
        DAT_000064b0_1._0_1_ = s_PL901_Note_error_and_hit_return_00003eac[0x11];
        DAT_000064b0_1._1_1_ = s_PL901_Note_error_and_hit_return_00003eac[0x12];
        DAT_000064b0_1._2_1_ = s_PL901_Note_error_and_hit_return_00003eac[0x13];
        DAT_000064b0_1._3_1_ = s_PL901_Note_error_and_hit_return_00003eac[0x14];
        DAT_000064b0_1._4_1_ = s_PL901_Note_error_and_hit_return_00003eac[0x15];
        DAT_000064b0_1._5_1_ = s_PL901_Note_error_and_hit_return_00003eac[0x16];
        DAT_000064b0_1._6_1_ = s_PL901_Note_error_and_hit_return_00003eac[0x17];
        DAT_000064b8 = s_PL901_Note_error_and_hit_return_00003eac[0x18];
        DAT_000064b8_1._0_1_ = s_PL901_Note_error_and_hit_return_00003eac[0x19];
        DAT_000064b8_1._1_1_ = s_PL901_Note_error_and_hit_return_00003eac[0x1a];
        DAT_000064b8_1._2_1_ = s_PL901_Note_error_and_hit_return_00003eac[0x1b];
        DAT_000064bc = s_PL901_Note_error_and_hit_return_00003eac[0x1c];
        DAT_000064bc_1 = s_PL901_Note_error_and_hit_return_00003eac[0x1d];
        DAT_000064be = s_PL901_Note_error_and_hit_return_00003eac[0x1e];
        DAT_000064bf = s_PL908_Program_Error__Temp_rec___00003ecc[0];
        DAT_000064bf_1._0_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[1];
        DAT_000064bf_1._1_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[2];
        DAT_000064bf_1._2_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[3];
        DAT_000064bf_1._3_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[4];
        DAT_000064bf_1._4_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[5];
        DAT_000064bf_1._5_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[6];
        DAT_000064bf_1._6_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[7];
        DAT_000064c7 = s_PL908_Program_Error__Temp_rec___00003ecc[8];
        DAT_000064c7_1._0_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[9];
        DAT_000064c7_1._1_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[10];
        DAT_000064c7_1._2_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0xb];
        DAT_000064c7_1._3_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0xc];
        DAT_000064c7_1._4_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0xd];
        DAT_000064c7_1._5_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0xe];
        DAT_000064c7_1._6_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0xf];
        DAT_000064cf = s_PL908_Program_Error__Temp_rec___00003ecc[0x10];
        DAT_000064cf_1._0_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0x11];
        DAT_000064cf_1._1_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0x12];
        DAT_000064cf_1._2_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0x13];
        DAT_000064cf_1._3_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0x14];
        DAT_000064cf_1._4_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0x15];
        DAT_000064cf_1._5_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0x16];
        DAT_000064cf_1._6_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0x17];
        DAT_000064d7 = s_PL908_Program_Error__Temp_rec___00003ecc[0x18];
        DAT_000064d7_1._0_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0x19];
        DAT_000064d7_1._1_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0x1a];
        DAT_000064d7_1._2_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0x1b];
        DAT_000064d7_1._3_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0x1c];
        DAT_000064d7_1._4_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0x1d];
        DAT_000064d7_1._5_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0x1e];
        DAT_000064d7_1._6_1_ = s_PL908_Program_Error__Temp_rec___00003ecc[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x37b8;
        _memset(&_acas029__b_455,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x37d2;
        _cob_file_malloc(&_acas029__h_OPEN_ITEM_FILE_5,&_acas029__k_OPEN_ITEM_FILE_5,1,0);
        *_acas029__k_OPEN_ITEM_FILE_5 = &_acas029__f_18;
        *(undefined4 *)((long)_acas029__k_OPEN_ITEM_FILE_5 + 0xc) = 0;
        *(undefined4 *)((long)_acas029__k_OPEN_ITEM_FILE_5 + 0x1c) = 0;
        *_acas029__h_OPEN_ITEM_FILE_5 = "open-item-file-5";
        _acas029__h_OPEN_ITEM_FILE_5[1] = &_acas029__h_OPEN_ITEM_FILE_5_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3838;
        _memset(&_acas029__h_OPEN_ITEM_FILE_5_status,0x30,2);
        _DAT_00006278 = local_1040 + 0x3c44;
        _acas029__h_OPEN_ITEM_FILE_5[2] = &_acas029__f_435;
        _acas029__h_OPEN_ITEM_FILE_5[3] = &_acas029__f_23;
        _acas029__h_OPEN_ITEM_FILE_5[4] = 0;
        _acas029__h_OPEN_ITEM_FILE_5[10] = 0x71;
        _acas029__h_OPEN_ITEM_FILE_5[0xb] = 0x71;
        _acas029__h_OPEN_ITEM_FILE_5[6] = 0;
        *(undefined1 *)((long)_acas029__h_OPEN_ITEM_FILE_5 + 0x6c) = 3;
        *(undefined1 *)((long)_acas029__h_OPEN_ITEM_FILE_5 + 0x6d) = 2;
        *(undefined1 *)((long)_acas029__h_OPEN_ITEM_FILE_5 + 0x6e) = 0;
        *(undefined1 *)((long)_acas029__h_OPEN_ITEM_FILE_5 + 0x6f) = 0;
        *(undefined1 *)(_acas029__h_OPEN_ITEM_FILE_5 + 0xe) = 0;
        *(undefined1 *)((long)_acas029__h_OPEN_ITEM_FILE_5 + 0x7c) = 0;
        *(undefined1 *)(_acas029__h_OPEN_ITEM_FILE_5 + 0xf) = 1;
        _acas029__initialized = 1;
      }
      *(int *)(_acas029__module + 0xc) = (int)_acas029__module[0xc] + 1;
      __acas029__last_b_75 = local_1028;
      __acas029__last_b_37 = local_1030;
      __acas029__last_b_333 = local_1038;
      __acas029__last_b_404 = local_1040;
      __acas029__last_b_449 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x34;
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
          goto LAB_00002dfe;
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
LAB_00002e9a:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2ec0;
          ___memcpy_chk(local_1038 + 0x779,"25",2,0xffffffffffffffff);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2ed7;
        iVar2 = _cob_cmp_numdisp(&_acas029__b_26,4,0,0);
        if (iVar2 == 0) {
          _acas029__b_26 = s_0113_00003e7f[0];
          _acas029__b_26_1._0_1_ = s_0113_00003e7f[1];
          _acas029__b_26_1._1_1_ = s_0113_00003e7f[2];
          _acas029__b_26_1._2_1_ = s_0113_00003e7f[3];
          _acas029__b_27 = s_0113_00003e7f[0];
          _acas029__b_27_1._0_1_ = s_0113_00003e7f[1];
          _acas029__b_27_1._1_1_ = s_0113_00003e7f[2];
          _acas029__b_27_1._2_1_ = s_0113_00003e7f[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2f10;
          iVar2 = _memcmp(&_acas029__b_26,&_acas029__b_27,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f34;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f55;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2f6d;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f8c;
            _memset(&_acas029__b_28,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f9c;
            _cob_string_init(&_acas029__f_28,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2fa5;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2fb1;
            _cob_string_append(&_acas029__f_36);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2fba;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2fc6;
            _cob_string_append(&_acas029__f_26);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2fcf;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2fdb;
            _cob_string_append(&_c_6);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2fe4;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ff0;
            _cob_string_append(&_c_7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ff9;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3005;
            _cob_string_append(&_acas029__f_27);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x300a;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x302b;
            _cob_display_field(&_acas029__f_28,0x200,"p",&_c_8);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x304c;
            _cob_display_field(&_acas029__f_35,0x200,"p",&_c_9);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3062;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1070 + 3) = 0x1d;
              local_1070[2] = (code *)&DAT_0000309d;
              local_1070 = local_1070 + 2;
              goto LAB_0000333c;
            }
            _DAT_00006248 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x30e3;
            _cob_accept_field(&_acas029__f_350,0,"p",&_c_10);
            goto LAB_0000345f;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3115;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3142;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x316f;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x319c;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x31c9;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x31f6;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1070 + 1) == 0x19) {
          local_1078 = *local_1070;
          goto LAB_00003a0f;
        }
        _DAT_00006218 = local_1038;
        local_28 = &_acas029__f_333;
        _DAT_00006290 = local_1048;
        local_20 = &_acas029__f_449;
        _DAT_00006200 = local_1030;
        local_18 = &_acas029__f_37;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acas029__call_otm5MT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x330c;
          _acas029__call_otm5MT = (code *)_cob_resolve_cobol("otm5MT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3331;
        _acas029__b_2 = (*_acas029__call_otm5MT)(local_1038,local_1048,local_1030);
LAB_0000345f:
        if (*(int *)(local_1070 + 1) == 0x17) {
          local_1078 = *local_1070;
LAB_00003a0f:
                    /* WARNING: Could not recover jumptable at 0x00003a16. Too many branches */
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
LAB_00002dfe:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2e14;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x1d;
          local_1008 = (code *)&LAB_00002e4f;
          local_1070 = &local_1008;
LAB_0000333c:
          _DAT_00006218 = local_1038;
          local_28 = &_acas029__f_333;
          _DAT_00006290 = local_1048;
          local_20 = &_acas029__f_449;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas029__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3416;
            _acas029__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3434;
          _acas029__b_2 = (*_acas029__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1070 + 1) == 0x1d) {
            local_1078 = *local_1070;
            goto LAB_00003a0f;
          }
          goto LAB_0000345f;
        }
        if (local_1010 == 0x14) {
          local_1078 = local_1018;
          goto LAB_00003a0f;
        }
        if (*_acas029__module == 0) goto LAB_00002e9a;
      }
      if ((int)_acas029__module[0xc] != 0) {
        *(int *)(_acas029__module + 0xc) = (int)_acas029__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x34ad;
      _cob_module_leave(_acas029__module);
      local_101c = _acas029__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_000039e1:
  if (*(long *)PTR____stack_chk_guard_00005000 == local_10) {
    return (ulong)local_101c;
  }
LAB_00003a18:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00003a1d;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas029_module_init
// Address:  00003a20
// ========================================

void _acas029_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas029";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:47";
  *(char **)(param_1 + 0x20) = "acas029.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da67;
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
// Address:  00003b8f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00006000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00003b95
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00006008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  00003b9b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00006010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00003ba1
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ba1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00006018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003ba7
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ba7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00006020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00003bad
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00006028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003bb3
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00006030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00003bb9
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00006038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00003bbf
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00006040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00003bc5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00006048)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  00003bcb
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00006050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00003bd1
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_00006058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003bd7
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00006060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00003bdd
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00006068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003be3
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003be3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00006070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003be9
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003be9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00006078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00003bef
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00006080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003bf5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00006088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00003bfb
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00006090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00003c01
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00006098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00003c07
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000060a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00003c0d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000060a8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00003c13
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000060b0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00003c19
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000060b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00003c1f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000060c0)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  00003c25
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000060c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00003c2b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000060d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00003c31
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000060d8)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  00003c37
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000060e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00003c3d
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_000060e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00003c43
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000060f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00003c49
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000060f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00003c4f
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00006100)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00003c55
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003c55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00006108)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00003c5b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003c5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00006110)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  00003c61
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003c61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00006118)();
  return pvVar1;
}



// Summary: 40 functions decompiled, 0 failed
