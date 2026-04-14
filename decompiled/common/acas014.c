// Ghidra decompiled output for: common_acas014.dylib
// Decompiled at: Mon Apr 06 12:33:06 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas014.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas014
// Address:  00000710
// ========================================

void _acas014(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acas014_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acas014_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas014_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
               undefined8 param_6)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  code *local_1060;
  code **local_1058;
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
        if (_acas014__initialized == 0) {
          local_101c = 0;
          goto LAB_00003225;
        }
        if ((_acas014__module != (long *)0x0) && ((int)_acas014__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_0000325c;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x31ab;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas014__h_DELIVERY_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x31d2;
          _cob_close(_acas014__h_DELIVERY_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x31e5;
        _cob_file_free(&_acas014__h_DELIVERY_FILE,&_acas014__k_DELIVERY_FILE);
        _acas014__call_fhlogger = (code *)0x0;
        _acas014__call_deliveryMT = (code *)0x0;
        _acas014__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3211;
        _cob_module_free(&_acas014__module);
        _acas014__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acas014__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acas014__module[1] = (long)&local_28;
      local_1058 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_00002dad;
      if (_acas014__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2dda;
        _acas014_module_init(_acas014__module);
        _acas014__module[7] = 0;
        _acas014__module[8] = (long)&_acas014__f_430;
        _acas014__module[9] = 0;
        _acas014__module[0x13] = 0;
        _acas014__module[0x14] = 0;
        _acas014__module[0x15] = 0;
        _acas014__module[0x16] = 0;
        _acas014__module[0x18] = 0;
        _acas014__module[0x17] = 0;
        _acas014__module[0x19] = 0;
        _acas014__module[0x1a] = 0;
        _acas014__module[0x1b] = 0;
        _acas014__module[0x1c] = 0;
        _acas014__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2edc;
        _cob_set_cancel(_acas014__module);
        _acas014__b_2 = 0;
        _acas014__b_29 = s_acas014__3_02_10__000036ee[0];
        _acas014__b_29_1._0_1_ = s_acas014__3_02_10__000036ee[1];
        _acas014__b_29_1._1_1_ = s_acas014__3_02_10__000036ee[2];
        _acas014__b_29_1._2_1_ = s_acas014__3_02_10__000036ee[3];
        _acas014__b_29_1._3_1_ = s_acas014__3_02_10__000036ee[4];
        _acas014__b_29_1._4_1_ = s_acas014__3_02_10__000036ee[5];
        _acas014__b_29_1._5_1_ = s_acas014__3_02_10__000036ee[6];
        _acas014__b_29_1._6_1_ = s_acas014__3_02_10__000036ee[7];
        DAT_00005418 = s_acas014__3_02_10__000036ee[8];
        DAT_00005418_1._0_1_ = s_acas014__3_02_10__000036ee[9];
        DAT_00005418_1._1_1_ = s_acas014__3_02_10__000036ee[10];
        DAT_00005418_1._2_1_ = s_acas014__3_02_10__000036ee[0xb];
        DAT_00005418_1._3_1_ = s_acas014__3_02_10__000036ee[0xc];
        DAT_00005418_1._4_1_ = s_acas014__3_02_10__000036ee[0xd];
        DAT_00005418_1._5_1_ = s_acas014__3_02_10__000036ee[0xe];
        DAT_00005418_1._6_1_ = s_acas014__3_02_10__000036ee[0xf];
        DAT_00005420 = s_acas014__3_02_10__000036ee[0x10];
        DAT_00005420_1._0_1_ = s_acas014__3_02_10__000036ee[0x11];
        DAT_00005420_1._1_1_ = s_acas014__3_02_10__000036ee[0x12];
        DAT_00005420_1._2_1_ = s_acas014__3_02_10__000036ee[0x13];
        _acas014__b_30 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f2b;
        _memset(&_acas014__b_31,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f41;
        _memset(&_acas014__b_32,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f57;
        _memset(&_acas014__b_33,0x20,0x4b);
        _acas014__b_34 = 0x30;
        _acas014__b_36 = s_AC901_Note_error_and_hit_return_00003703[0];
        _acas014__b_36_1._0_1_ = s_AC901_Note_error_and_hit_return_00003703[1];
        _acas014__b_36_1._1_1_ = s_AC901_Note_error_and_hit_return_00003703[2];
        _acas014__b_36_1._2_1_ = s_AC901_Note_error_and_hit_return_00003703[3];
        _acas014__b_36_1._3_1_ = s_AC901_Note_error_and_hit_return_00003703[4];
        _acas014__b_36_1._4_1_ = s_AC901_Note_error_and_hit_return_00003703[5];
        _acas014__b_36_1._5_1_ = s_AC901_Note_error_and_hit_return_00003703[6];
        _acas014__b_36_1._6_1_ = s_AC901_Note_error_and_hit_return_00003703[7];
        DAT_000054c8 = s_AC901_Note_error_and_hit_return_00003703[8];
        DAT_000054c8_1._0_1_ = s_AC901_Note_error_and_hit_return_00003703[9];
        DAT_000054c8_1._1_1_ = s_AC901_Note_error_and_hit_return_00003703[10];
        DAT_000054c8_1._2_1_ = s_AC901_Note_error_and_hit_return_00003703[0xb];
        DAT_000054c8_1._3_1_ = s_AC901_Note_error_and_hit_return_00003703[0xc];
        DAT_000054c8_1._4_1_ = s_AC901_Note_error_and_hit_return_00003703[0xd];
        DAT_000054c8_1._5_1_ = s_AC901_Note_error_and_hit_return_00003703[0xe];
        DAT_000054c8_1._6_1_ = s_AC901_Note_error_and_hit_return_00003703[0xf];
        DAT_000054d0 = s_AC901_Note_error_and_hit_return_00003703[0x10];
        DAT_000054d0_1._0_1_ = s_AC901_Note_error_and_hit_return_00003703[0x11];
        DAT_000054d0_1._1_1_ = s_AC901_Note_error_and_hit_return_00003703[0x12];
        DAT_000054d0_1._2_1_ = s_AC901_Note_error_and_hit_return_00003703[0x13];
        DAT_000054d0_1._3_1_ = s_AC901_Note_error_and_hit_return_00003703[0x14];
        DAT_000054d0_1._4_1_ = s_AC901_Note_error_and_hit_return_00003703[0x15];
        DAT_000054d0_1._5_1_ = s_AC901_Note_error_and_hit_return_00003703[0x16];
        DAT_000054d0_1._6_1_ = s_AC901_Note_error_and_hit_return_00003703[0x17];
        DAT_000054d8 = s_AC901_Note_error_and_hit_return_00003703[0x18];
        DAT_000054d8_1._0_1_ = s_AC901_Note_error_and_hit_return_00003703[0x19];
        DAT_000054d8_1._1_1_ = s_AC901_Note_error_and_hit_return_00003703[0x1a];
        DAT_000054d8_1._2_1_ = s_AC901_Note_error_and_hit_return_00003703[0x1b];
        DAT_000054dc = s_AC901_Note_error_and_hit_return_00003703[0x1c];
        DAT_000054dc_1 = s_AC901_Note_error_and_hit_return_00003703[0x1d];
        DAT_000054de = s_AC901_Note_error_and_hit_return_00003703[0x1e];
        DAT_000054df = s_AC903_Program_Error__Temp_rec___00003723[0];
        DAT_000054df_1._0_1_ = s_AC903_Program_Error__Temp_rec___00003723[1];
        DAT_000054df_1._1_1_ = s_AC903_Program_Error__Temp_rec___00003723[2];
        DAT_000054df_1._2_1_ = s_AC903_Program_Error__Temp_rec___00003723[3];
        DAT_000054df_1._3_1_ = s_AC903_Program_Error__Temp_rec___00003723[4];
        DAT_000054df_1._4_1_ = s_AC903_Program_Error__Temp_rec___00003723[5];
        DAT_000054df_1._5_1_ = s_AC903_Program_Error__Temp_rec___00003723[6];
        DAT_000054df_1._6_1_ = s_AC903_Program_Error__Temp_rec___00003723[7];
        DAT_000054e7 = s_AC903_Program_Error__Temp_rec___00003723[8];
        DAT_000054e7_1._0_1_ = s_AC903_Program_Error__Temp_rec___00003723[9];
        DAT_000054e7_1._1_1_ = s_AC903_Program_Error__Temp_rec___00003723[10];
        DAT_000054e7_1._2_1_ = s_AC903_Program_Error__Temp_rec___00003723[0xb];
        DAT_000054e7_1._3_1_ = s_AC903_Program_Error__Temp_rec___00003723[0xc];
        DAT_000054e7_1._4_1_ = s_AC903_Program_Error__Temp_rec___00003723[0xd];
        DAT_000054e7_1._5_1_ = s_AC903_Program_Error__Temp_rec___00003723[0xe];
        DAT_000054e7_1._6_1_ = s_AC903_Program_Error__Temp_rec___00003723[0xf];
        DAT_000054ef = s_AC903_Program_Error__Temp_rec___00003723[0x10];
        DAT_000054ef_1._0_1_ = s_AC903_Program_Error__Temp_rec___00003723[0x11];
        DAT_000054ef_1._1_1_ = s_AC903_Program_Error__Temp_rec___00003723[0x12];
        DAT_000054ef_1._2_1_ = s_AC903_Program_Error__Temp_rec___00003723[0x13];
        DAT_000054ef_1._3_1_ = s_AC903_Program_Error__Temp_rec___00003723[0x14];
        DAT_000054ef_1._4_1_ = s_AC903_Program_Error__Temp_rec___00003723[0x15];
        DAT_000054ef_1._5_1_ = s_AC903_Program_Error__Temp_rec___00003723[0x16];
        DAT_000054ef_1._6_1_ = s_AC903_Program_Error__Temp_rec___00003723[0x17];
        DAT_000054f7 = s_AC903_Program_Error__Temp_rec___00003723[0x18];
        DAT_000054f7_1._0_1_ = s_AC903_Program_Error__Temp_rec___00003723[0x19];
        DAT_000054f7_1._1_1_ = s_AC903_Program_Error__Temp_rec___00003723[0x1a];
        DAT_000054f7_1._2_1_ = s_AC903_Program_Error__Temp_rec___00003723[0x1b];
        DAT_000054f7_1._3_1_ = s_AC903_Program_Error__Temp_rec___00003723[0x1c];
        DAT_000054f7_1._4_1_ = s_AC903_Program_Error__Temp_rec___00003723[0x1d];
        DAT_000054f7_1._5_1_ = s_AC903_Program_Error__Temp_rec___00003723[0x1e];
        DAT_000054f7_1._6_1_ = s_AC903_Program_Error__Temp_rec___00003723[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2ffc;
        _memset(&_acas014__b_430,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3016;
        _cob_file_malloc(&_acas014__h_DELIVERY_FILE,&_acas014__k_DELIVERY_FILE,1,0);
        *_acas014__k_DELIVERY_FILE = &_acas014__f_18;
        *(undefined4 *)((long)_acas014__k_DELIVERY_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acas014__k_DELIVERY_FILE + 0x1c) = 0;
        *_acas014__h_DELIVERY_FILE = "delivery-file";
        _acas014__h_DELIVERY_FILE[1] = &_acas014__h_DELIVERY_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x307c;
        _memset(&_acas014__h_DELIVERY_FILE_status,0x30,2);
        _DAT_00005290 = &UNK_00001f2c + local_1040;
        _acas014__h_DELIVERY_FILE[2] = &_acas014__f_396;
        _acas014__h_DELIVERY_FILE[3] = &_acas014__f_28;
        _acas014__h_DELIVERY_FILE[4] = 0;
        _acas014__h_DELIVERY_FILE[10] = 0x86;
        _acas014__h_DELIVERY_FILE[0xb] = 0x86;
        _acas014__h_DELIVERY_FILE[6] = 0;
        *(undefined1 *)((long)_acas014__h_DELIVERY_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_acas014__h_DELIVERY_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acas014__h_DELIVERY_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acas014__h_DELIVERY_FILE + 0x6f) = 0;
        *(undefined1 *)(_acas014__h_DELIVERY_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acas014__h_DELIVERY_FILE + 0x7c) = 0;
        *(undefined1 *)(_acas014__h_DELIVERY_FILE + 0xf) = 1;
        _acas014__initialized = 1;
      }
      *(int *)(_acas014__module + 0xc) = (int)_acas014__module[0xc] + 1;
      __acas014__last_b_50 = local_1028;
      __acas014__last_b_39 = local_1030;
      __acas014__last_b_308 = local_1038;
      __acas014__last_b_379 = local_1040;
      __acas014__last_b_424 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x36;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x990;
      ___memcpy_chk(local_1038 + 0x779,"14",2,0xffffffffffffffff);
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
          goto LAB_0000256f;
        }
LAB_00000ad3:
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf2;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb1a;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x810,1,3,0);
          if (iVar2 != 0) goto LAB_00000b8f;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb3d;
          iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
          if (iVar2 == 0) goto LAB_00000b8f;
          local_1058 = &local_1008;
          local_1000 = 0x15;
          local_1008 = (code *)0xb78;
LAB_0000260b:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x262f;
          ___memset_chk(local_1038 + 0x779,0x32,2,0xffffffffffffffff);
        }
        else {
LAB_00000b8f:
          *(undefined8 *)((long)&local_10 + lVar1) = 0xbad;
          iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
          if (iVar2 != 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0xbdf;
            ___memmove_chk(local_1038 + 0x80c,local_1028 + 0x141,2,0xffffffffffffffff);
            local_1058 = &local_1008;
            local_1000 = 0x15;
            local_1008 = (code *)0xc15;
            goto LAB_0000260b;
          }
          local_1058 = &local_1008;
          local_1000 = 0x17;
          local_1008 = (code *)0xc62;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2646;
        iVar2 = _cob_cmp_numdisp(&_acas014__b_31,4,0,0);
        if (iVar2 == 0) {
          _acas014__b_31 = s_0134_000036cc[0];
          _acas014__b_31_1._0_1_ = s_0134_000036cc[1];
          _acas014__b_31_1._1_1_ = s_0134_000036cc[2];
          _acas014__b_31_1._2_1_ = s_0134_000036cc[3];
          _acas014__b_32 = s_0134_000036cc[0];
          _acas014__b_32_1._0_1_ = s_0134_000036cc[1];
          _acas014__b_32_1._1_1_ = s_0134_000036cc[2];
          _acas014__b_32_1._2_1_ = s_0134_000036cc[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x267f;
          iVar2 = _memcmp(&_acas014__b_31,&_acas014__b_32,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x26a3;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x26c4;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x26dc;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x26fb;
            _memset(&_acas014__b_33,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x270b;
            _cob_string_init(&_acas014__f_33,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2714;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2720;
            _cob_string_append(&_acas014__f_38);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2729;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2735;
            _cob_string_append(&_acas014__f_31);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x273e;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x274a;
            _cob_string_append(&_c_5);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2753;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x275f;
            _cob_string_append(&_c_6);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2768;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2774;
            _cob_string_append(&_acas014__f_32);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2779;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x279a;
            _cob_display_field(&_acas014__f_33,0x200,"p",&_c_7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x27bb;
            _cob_display_field(&_acas014__f_37,0x200,"p",&_c_8);
            _DAT_00005260 = local_1038 + 0x44d;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x27e2;
            _cob_move(&_acas014__f_33,&_acas014__f_330);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x27f8;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1058 + 3) = 0x1c;
              local_1058[2] = (code *)&DAT_00002833;
              local_1058 = local_1058 + 2;
              goto LAB_00002bb0;
            }
            _DAT_00005248 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2879;
            _cob_accept_field(&_acas014__f_325,0,"p",&_c_9);
            goto LAB_00002cd3;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x28ab;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x28d8;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2905;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2932;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x295f;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x298c;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1058 + 1) == 0x17) {
          local_1060 = *local_1058;
          goto LAB_00003253;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x29ce;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x29f6;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x810,1,3,0);
          if (iVar2 == 0) {
            *(undefined4 *)(local_1058 + 3) = 0x19;
            local_1058[2] = (code *)&LAB_00002a2e;
            local_1058 = local_1058 + 2;
          }
        }
        _DAT_00005218 = local_1038;
        local_28 = &_acas014__f_308;
        _DAT_000052a8 = local_1048;
        local_20 = &_acas014__f_424;
        _DAT_000051e8 = local_1030;
        local_18 = &_acas014__f_39;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acas014__call_deliveryMT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b5b;
          _acas014__call_deliveryMT = (code *)_cob_resolve_cobol("deliveryMT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2b80;
        _acas014__b_2 = (*_acas014__call_deliveryMT)(local_1038,local_1048,local_1030);
        if (*(int *)(local_1058 + 1) == 0x19) {
          local_1060 = *local_1058;
          goto LAB_00003253;
        }
LAB_00002cd3:
        if (*(int *)(local_1058 + 1) == 0x15) {
          local_1060 = *local_1058;
LAB_00003253:
                    /* WARNING: Could not recover jumptable at 0x0000325a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*local_1060)();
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
LAB_0000256f:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2585;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x1c;
          local_1008 = (code *)&LAB_000025c0;
          local_1058 = &local_1008;
LAB_00002bb0:
          _DAT_00005218 = local_1038;
          local_28 = &_acas014__f_308;
          _DAT_000052a8 = local_1048;
          local_20 = &_acas014__f_424;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas014__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2c8a;
            _acas014__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2ca8;
          _acas014__b_2 = (*_acas014__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1058 + 1) == 0x1c) {
            local_1060 = *local_1058;
            goto LAB_00003253;
          }
          goto LAB_00002cd3;
        }
        if (local_1010 == 0x12) {
          local_1060 = local_1018;
          goto LAB_00003253;
        }
        if (*_acas014__module == 0) goto LAB_0000260b;
      }
      if ((int)_acas014__module[0xc] != 0) {
        *(int *)(_acas014__module + 0xc) = (int)_acas014__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2d21;
      _cob_module_leave(_acas014__module);
      local_101c = _acas014__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_00003225:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_101c;
  }
LAB_0000325c:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00003261;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas014_module_init
// Address:  00003270
// ========================================

void _acas014_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas014";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:43";
  *(char **)(param_1 + 0x20) = "acas014.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da63;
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
// Address:  000033df
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000033df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  000033e5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000033e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  000033eb
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000033eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  000033f1
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000033f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000033f7
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000033f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  000033fd
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x000033fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003403
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003403. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00003409
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003409. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000340f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000340f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00003415
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003415. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005048)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  0000341b
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000341b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00003421
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003421. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_00005058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003427
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003427. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000342d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000342d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003433
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003433. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003439
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003439. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000343f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000343f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003445
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003445. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000344b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000344b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00003451
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003451. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00003457
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003457. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000345d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000345d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00003463
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003463. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00003469
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003469. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000346f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000346f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  00003475
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003475. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000347b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000347b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  00003481
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003481. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00003487
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003487. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000348d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000348d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00003493
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003493. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00003499
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003499. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000349f
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000349f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00005100)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000034a5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000034a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005108)();
  return iVar1;
}


// ========================================
// Function: _memmove
// Address:  000034ab
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000034ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005110)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000034b1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000034b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_5_00005118)();
  return pvVar1;
}



// Summary: 40 functions decompiled, 0 failed
