// Ghidra decompiled output for: common_acas007.dylib
// Decompiled at: Mon Apr 06 12:31:55 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas007.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas007
// Address:  00000710
// ========================================

void _acas007(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acas007_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acas007_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas007_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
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
        if (_acas007__initialized == 0) {
          local_101c = 0;
          goto LAB_00003462;
        }
        if ((_acas007__module != (long *)0x0) && ((int)_acas007__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_00003499;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x33e8;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas007__h_BATCH_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x340f;
          _cob_close(_acas007__h_BATCH_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3422;
        _cob_file_free(&_acas007__h_BATCH_FILE,&_acas007__k_BATCH_FILE);
        _acas007__call_fhlogger = (code *)0x0;
        _acas007__call_glbatchMT = (code *)0x0;
        _acas007__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x344e;
        _cob_module_free(&_acas007__module);
        _acas007__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acas007__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acas007__module[1] = (long)&local_28;
      local_1070 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_00002fea;
      if (_acas007__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3017;
        _acas007_module_init(_acas007__module);
        _acas007__module[7] = 0;
        _acas007__module[8] = (long)&_acas007__f_479;
        _acas007__module[9] = 0;
        _acas007__module[0x13] = 0;
        _acas007__module[0x14] = 0;
        _acas007__module[0x15] = 0;
        _acas007__module[0x16] = 0;
        _acas007__module[0x18] = 0;
        _acas007__module[0x17] = 0;
        _acas007__module[0x19] = 0;
        _acas007__module[0x1a] = 0;
        _acas007__module[0x1b] = 0;
        _acas007__module[0x1c] = 0;
        _acas007__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3119;
        _cob_set_cancel(_acas007__module);
        _acas007__b_2 = 0;
        _acas007__b_53 = s_acas007__3_02_09__00003920[0];
        _acas007__b_53_1._0_1_ = s_acas007__3_02_09__00003920[1];
        _acas007__b_53_1._1_1_ = s_acas007__3_02_09__00003920[2];
        _acas007__b_53_1._2_1_ = s_acas007__3_02_09__00003920[3];
        _acas007__b_53_1._3_1_ = s_acas007__3_02_09__00003920[4];
        _acas007__b_53_1._4_1_ = s_acas007__3_02_09__00003920[5];
        _acas007__b_53_1._5_1_ = s_acas007__3_02_09__00003920[6];
        _acas007__b_53_1._6_1_ = s_acas007__3_02_09__00003920[7];
        DAT_000053e8 = s_acas007__3_02_09__00003920[8];
        DAT_000053e8_1._0_1_ = s_acas007__3_02_09__00003920[9];
        DAT_000053e8_1._1_1_ = s_acas007__3_02_09__00003920[10];
        DAT_000053e8_1._2_1_ = s_acas007__3_02_09__00003920[0xb];
        DAT_000053e8_1._3_1_ = s_acas007__3_02_09__00003920[0xc];
        DAT_000053e8_1._4_1_ = s_acas007__3_02_09__00003920[0xd];
        DAT_000053e8_1._5_1_ = s_acas007__3_02_09__00003920[0xe];
        DAT_000053e8_1._6_1_ = s_acas007__3_02_09__00003920[0xf];
        DAT_000053f0 = s_acas007__3_02_09__00003920[0x10];
        DAT_000053f0_1._0_1_ = s_acas007__3_02_09__00003920[0x11];
        DAT_000053f0_1._1_1_ = s_acas007__3_02_09__00003920[0x12];
        DAT_000053f0_1._2_1_ = s_acas007__3_02_09__00003920[0x13];
        _acas007__b_54 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3168;
        _memset(&_acas007__b_55,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x317e;
        _memset(&_acas007__b_56,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3194;
        _memset(&_acas007__b_57,0x20,0x4b);
        _acas007__b_58 = 0x30;
        _acas007__b_60 = s_GL901_Note_error_and_hit_return_00003935[0];
        _acas007__b_60_1._0_1_ = s_GL901_Note_error_and_hit_return_00003935[1];
        _acas007__b_60_1._1_1_ = s_GL901_Note_error_and_hit_return_00003935[2];
        _acas007__b_60_1._2_1_ = s_GL901_Note_error_and_hit_return_00003935[3];
        _acas007__b_60_1._3_1_ = s_GL901_Note_error_and_hit_return_00003935[4];
        _acas007__b_60_1._4_1_ = s_GL901_Note_error_and_hit_return_00003935[5];
        _acas007__b_60_1._5_1_ = s_GL901_Note_error_and_hit_return_00003935[6];
        _acas007__b_60_1._6_1_ = s_GL901_Note_error_and_hit_return_00003935[7];
        DAT_00005498 = s_GL901_Note_error_and_hit_return_00003935[8];
        DAT_00005498_1._0_1_ = s_GL901_Note_error_and_hit_return_00003935[9];
        DAT_00005498_1._1_1_ = s_GL901_Note_error_and_hit_return_00003935[10];
        DAT_00005498_1._2_1_ = s_GL901_Note_error_and_hit_return_00003935[0xb];
        DAT_00005498_1._3_1_ = s_GL901_Note_error_and_hit_return_00003935[0xc];
        DAT_00005498_1._4_1_ = s_GL901_Note_error_and_hit_return_00003935[0xd];
        DAT_00005498_1._5_1_ = s_GL901_Note_error_and_hit_return_00003935[0xe];
        DAT_00005498_1._6_1_ = s_GL901_Note_error_and_hit_return_00003935[0xf];
        DAT_000054a0 = s_GL901_Note_error_and_hit_return_00003935[0x10];
        DAT_000054a0_1._0_1_ = s_GL901_Note_error_and_hit_return_00003935[0x11];
        DAT_000054a0_1._1_1_ = s_GL901_Note_error_and_hit_return_00003935[0x12];
        DAT_000054a0_1._2_1_ = s_GL901_Note_error_and_hit_return_00003935[0x13];
        DAT_000054a0_1._3_1_ = s_GL901_Note_error_and_hit_return_00003935[0x14];
        DAT_000054a0_1._4_1_ = s_GL901_Note_error_and_hit_return_00003935[0x15];
        DAT_000054a0_1._5_1_ = s_GL901_Note_error_and_hit_return_00003935[0x16];
        DAT_000054a0_1._6_1_ = s_GL901_Note_error_and_hit_return_00003935[0x17];
        DAT_000054a8 = s_GL901_Note_error_and_hit_return_00003935[0x18];
        DAT_000054a8_1._0_1_ = s_GL901_Note_error_and_hit_return_00003935[0x19];
        DAT_000054a8_1._1_1_ = s_GL901_Note_error_and_hit_return_00003935[0x1a];
        DAT_000054a8_1._2_1_ = s_GL901_Note_error_and_hit_return_00003935[0x1b];
        DAT_000054ac = s_GL901_Note_error_and_hit_return_00003935[0x1c];
        DAT_000054ac_1 = s_GL901_Note_error_and_hit_return_00003935[0x1d];
        DAT_000054ae = s_GL901_Note_error_and_hit_return_00003935[0x1e];
        DAT_000054af = s_GL904_Program_Error__Temp_rec___00003955[0];
        DAT_000054af_1._0_1_ = s_GL904_Program_Error__Temp_rec___00003955[1];
        DAT_000054af_1._1_1_ = s_GL904_Program_Error__Temp_rec___00003955[2];
        DAT_000054af_1._2_1_ = s_GL904_Program_Error__Temp_rec___00003955[3];
        DAT_000054af_1._3_1_ = s_GL904_Program_Error__Temp_rec___00003955[4];
        DAT_000054af_1._4_1_ = s_GL904_Program_Error__Temp_rec___00003955[5];
        DAT_000054af_1._5_1_ = s_GL904_Program_Error__Temp_rec___00003955[6];
        DAT_000054af_1._6_1_ = s_GL904_Program_Error__Temp_rec___00003955[7];
        DAT_000054b7 = s_GL904_Program_Error__Temp_rec___00003955[8];
        DAT_000054b7_1._0_1_ = s_GL904_Program_Error__Temp_rec___00003955[9];
        DAT_000054b7_1._1_1_ = s_GL904_Program_Error__Temp_rec___00003955[10];
        DAT_000054b7_1._2_1_ = s_GL904_Program_Error__Temp_rec___00003955[0xb];
        DAT_000054b7_1._3_1_ = s_GL904_Program_Error__Temp_rec___00003955[0xc];
        DAT_000054b7_1._4_1_ = s_GL904_Program_Error__Temp_rec___00003955[0xd];
        DAT_000054b7_1._5_1_ = s_GL904_Program_Error__Temp_rec___00003955[0xe];
        DAT_000054b7_1._6_1_ = s_GL904_Program_Error__Temp_rec___00003955[0xf];
        DAT_000054bf = s_GL904_Program_Error__Temp_rec___00003955[0x10];
        DAT_000054bf_1._0_1_ = s_GL904_Program_Error__Temp_rec___00003955[0x11];
        DAT_000054bf_1._1_1_ = s_GL904_Program_Error__Temp_rec___00003955[0x12];
        DAT_000054bf_1._2_1_ = s_GL904_Program_Error__Temp_rec___00003955[0x13];
        DAT_000054bf_1._3_1_ = s_GL904_Program_Error__Temp_rec___00003955[0x14];
        DAT_000054bf_1._4_1_ = s_GL904_Program_Error__Temp_rec___00003955[0x15];
        DAT_000054bf_1._5_1_ = s_GL904_Program_Error__Temp_rec___00003955[0x16];
        DAT_000054bf_1._6_1_ = s_GL904_Program_Error__Temp_rec___00003955[0x17];
        DAT_000054c7 = s_GL904_Program_Error__Temp_rec___00003955[0x18];
        DAT_000054c7_1._0_1_ = s_GL904_Program_Error__Temp_rec___00003955[0x19];
        DAT_000054c7_1._1_1_ = s_GL904_Program_Error__Temp_rec___00003955[0x1a];
        DAT_000054c7_1._2_1_ = s_GL904_Program_Error__Temp_rec___00003955[0x1b];
        DAT_000054c7_1._3_1_ = s_GL904_Program_Error__Temp_rec___00003955[0x1c];
        DAT_000054c7_1._4_1_ = s_GL904_Program_Error__Temp_rec___00003955[0x1d];
        DAT_000054c7_1._5_1_ = s_GL904_Program_Error__Temp_rec___00003955[0x1e];
        DAT_000054c7_1._6_1_ = s_GL904_Program_Error__Temp_rec___00003955[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3239;
        _memset(&_acas007__b_479,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3253;
        _cob_file_malloc(&_acas007__h_BATCH_FILE,&_acas007__k_BATCH_FILE,1,0);
        *_acas007__k_BATCH_FILE = &_acas007__f_18;
        *(undefined4 *)((long)_acas007__k_BATCH_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acas007__k_BATCH_FILE + 0x1c) = 0;
        *_acas007__h_BATCH_FILE = "batch-file";
        _acas007__h_BATCH_FILE[1] = &_acas007__h_BATCH_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x32b9;
        _memset(&_acas007__h_BATCH_FILE_status,0x30,2);
        _DAT_00005290 = &UNK_000010a0 + local_1040;
        _acas007__h_BATCH_FILE[2] = &_acas007__f_438;
        _acas007__h_BATCH_FILE[3] = &_acas007__f_52;
        _acas007__h_BATCH_FILE[4] = 0;
        _acas007__h_BATCH_FILE[10] = 0x60;
        _acas007__h_BATCH_FILE[0xb] = 0x60;
        _acas007__h_BATCH_FILE[6] = 0;
        *(undefined1 *)((long)_acas007__h_BATCH_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_acas007__h_BATCH_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acas007__h_BATCH_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acas007__h_BATCH_FILE + 0x6f) = 0;
        *(undefined1 *)(_acas007__h_BATCH_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acas007__h_BATCH_FILE + 0x7c) = 0;
        *(undefined1 *)(_acas007__h_BATCH_FILE + 0xf) = 1;
        _acas007__initialized = 1;
      }
      *(int *)(_acas007__module + 0xc) = (int)_acas007__module[0xc] + 1;
      __acas007__last_b_99 = local_1028;
      __acas007__last_b_63 = local_1030;
      __acas007__last_b_357 = local_1038;
      __acas007__last_b_428 = local_1040;
      __acas007__last_b_473 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x32;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x990;
      ___memcpy_chk(local_1038 + 0x779,"13",2,0xffffffffffffffff);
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
          goto LAB_000027aa;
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
          local_1070 = &local_1008;
          local_1000 = 0x15;
          local_1008 = (code *)0xb78;
LAB_00002846:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x286c;
          ___memcpy_chk(local_1038 + 0x779,"23",2,0xffffffffffffffff);
        }
        else {
LAB_00000b8f:
          *(undefined8 *)((long)&local_10 + lVar1) = 0xbad;
          iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
          if (iVar2 != 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0xbdf;
            ___memmove_chk(local_1038 + 0x80c,local_1028 + 0x141,2,0xffffffffffffffff);
            local_1070 = &local_1008;
            local_1000 = 0x15;
            local_1008 = (code *)0xc15;
            goto LAB_00002846;
          }
          local_1070 = &local_1008;
          local_1000 = 0x17;
          local_1008 = (code *)0xc62;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2883;
        iVar2 = _cob_cmp_numdisp(&_acas007__b_55,4,0,0);
        if (iVar2 == 0) {
          _acas007__b_55 = s_0096_000038ff[0];
          _acas007__b_55_1._0_1_ = s_0096_000038ff[1];
          _acas007__b_55_1._1_1_ = s_0096_000038ff[2];
          _acas007__b_55_1._2_1_ = s_0096_000038ff[3];
          _acas007__b_56 = s_0096_000038ff[0];
          _acas007__b_56_1._0_1_ = s_0096_000038ff[1];
          _acas007__b_56_1._1_1_ = s_0096_000038ff[2];
          _acas007__b_56_1._2_1_ = s_0096_000038ff[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x28bc;
          iVar2 = _memcmp(&_acas007__b_55,&_acas007__b_56,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28e0;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2901;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2919;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2938;
            _memset(&_acas007__b_57,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2948;
            _cob_string_init(&_acas007__f_57,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2951;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x295d;
            _cob_string_append(&_acas007__f_62);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2966;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2972;
            _cob_string_append(&_acas007__f_55);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x297b;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2987;
            _cob_string_append(&_c_5);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2990;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x299c;
            _cob_string_append(&_c_6);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29a5;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29b1;
            _cob_string_append(&_acas007__f_56);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29b6;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29d7;
            _cob_display_field(&_acas007__f_57,0x200,"p",&_c_7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29f8;
            _cob_display_field(&_acas007__f_61,0x200,"p",&_c_8);
            _DAT_00005260 = local_1038 + 0x44d;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a1f;
            _cob_move(&_acas007__f_57,&_acas007__f_379);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a35;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1070 + 3) = 0x1c;
              local_1070[2] = (code *)&DAT_00002a70;
              local_1070 = local_1070 + 2;
              goto LAB_00002ded;
            }
            _DAT_00005248 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ab6;
            _cob_accept_field(&_acas007__f_374,0,"p",&_c_9);
            goto LAB_00002f10;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2ae8;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b15;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b42;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b6f;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b9c;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2bc9;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1070 + 1) == 0x17) {
          local_1078 = *local_1070;
          goto LAB_00003490;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2c0b;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2c33;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x810,1,3,0);
          if (iVar2 == 0) {
            *(undefined4 *)(local_1070 + 3) = 0x19;
            local_1070[2] = (code *)&LAB_00002c6b;
            local_1070 = local_1070 + 2;
          }
        }
        _DAT_00005218 = local_1038;
        local_28 = &_acas007__f_357;
        _DAT_000052a8 = local_1048;
        local_20 = &_acas007__f_473;
        _DAT_000051e8 = local_1030;
        local_18 = &_acas007__f_63;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acas007__call_glbatchMT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2d98;
          _acas007__call_glbatchMT = (code *)_cob_resolve_cobol("glbatchMT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2dbd;
        _acas007__b_2 = (*_acas007__call_glbatchMT)(local_1038,local_1048,local_1030);
        if (*(int *)(local_1070 + 1) == 0x19) {
          local_1078 = *local_1070;
          goto LAB_00003490;
        }
LAB_00002f10:
        if (*(int *)(local_1070 + 1) == 0x15) {
          local_1078 = *local_1070;
LAB_00003490:
                    /* WARNING: Could not recover jumptable at 0x00003497. Too many branches */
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
LAB_000027aa:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x27c0;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x1c;
          local_1008 = (code *)&LAB_000027fb;
          local_1070 = &local_1008;
LAB_00002ded:
          _DAT_00005218 = local_1038;
          local_28 = &_acas007__f_357;
          _DAT_000052a8 = local_1048;
          local_20 = &_acas007__f_473;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas007__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ec7;
            _acas007__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2ee5;
          _acas007__b_2 = (*_acas007__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1070 + 1) == 0x1c) {
            local_1078 = *local_1070;
            goto LAB_00003490;
          }
          goto LAB_00002f10;
        }
        if (local_1010 == 0x12) {
          local_1078 = local_1018;
          goto LAB_00003490;
        }
        if (*_acas007__module == 0) goto LAB_00002846;
      }
      if ((int)_acas007__module[0xc] != 0) {
        *(int *)(_acas007__module + 0xc) = (int)_acas007__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2f5e;
      _cob_module_leave(_acas007__module);
      local_101c = _acas007__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_00003462:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_101c;
  }
LAB_00003499:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000349e;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas007_module_init
// Address:  000034a0
// ========================================

void _acas007_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas007";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:41";
  *(char **)(param_1 + 0x20) = "acas007.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da61;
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
// Address:  0000360f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000360f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00003615
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003615. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000361b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000361b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00003621
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003621. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003627
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003627. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000362d
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000362d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003633
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003633. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00003639
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003639. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000363f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000363f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00003645
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003645. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005048)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  0000364b
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000364b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00003651
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003651. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_00005058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003657
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003657. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000365d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000365d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003663
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003663. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003669
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003669. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000366f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000366f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003675
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003675. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000367b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000367b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00003681
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003681. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00003687
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003687. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000368d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000368d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00003693
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003693. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00003699
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003699. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000369f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000369f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  000036a5
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000036ab
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  000036b1
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  000036b7
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000036bd
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000036c3
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000036c9
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000036cf
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00005100)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  000036d5
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00005108)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000036db
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000036db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005110)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  000036e1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000036e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005118)();
  return pvVar1;
}



// Summary: 40 functions decompiled, 0 failed
