// Ghidra decompiled output for: common_acas006.dylib
// Decompiled at: Mon Apr 06 12:31:42 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas006.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas006
// Address:  00000710
// ========================================

void _acas006(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acas006_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acas006_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas006_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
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
        if (_acas006__initialized == 0) {
          local_101c = 0;
          goto LAB_0000338e;
        }
        if ((_acas006__module != (long *)0x0) && ((int)_acas006__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_000033c5;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3314;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas006__h_POSTING_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x333b;
          _cob_close(_acas006__h_POSTING_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x334e;
        _cob_file_free(&_acas006__h_POSTING_FILE,&_acas006__k_POSTING_FILE);
        _acas006__call_fhlogger = (code *)0x0;
        _acas006__call_glpostingMT = (code *)0x0;
        _acas006__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x337a;
        _cob_module_free(&_acas006__module);
        _acas006__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acas006__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acas006__module[1] = (long)&local_28;
      local_1058 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_00002f16;
      if (_acas006__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f43;
        _acas006_module_init(_acas006__module);
        _acas006__module[7] = 0;
        _acas006__module[8] = (long)&_acas006__f_442;
        _acas006__module[9] = 0;
        _acas006__module[0x13] = 0;
        _acas006__module[0x14] = 0;
        _acas006__module[0x15] = 0;
        _acas006__module[0x16] = 0;
        _acas006__module[0x18] = 0;
        _acas006__module[0x17] = 0;
        _acas006__module[0x19] = 0;
        _acas006__module[0x1a] = 0;
        _acas006__module[0x1b] = 0;
        _acas006__module[0x1c] = 0;
        _acas006__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3045;
        _cob_set_cancel(_acas006__module);
        _acas006__b_2 = 0;
        _acas006__b_35 = s_acas006__3_02_09__0000384f[0];
        _acas006__b_35_1._0_1_ = s_acas006__3_02_09__0000384f[1];
        _acas006__b_35_1._1_1_ = s_acas006__3_02_09__0000384f[2];
        _acas006__b_35_1._2_1_ = s_acas006__3_02_09__0000384f[3];
        _acas006__b_35_1._3_1_ = s_acas006__3_02_09__0000384f[4];
        _acas006__b_35_1._4_1_ = s_acas006__3_02_09__0000384f[5];
        _acas006__b_35_1._5_1_ = s_acas006__3_02_09__0000384f[6];
        _acas006__b_35_1._6_1_ = s_acas006__3_02_09__0000384f[7];
        DAT_00005408 = s_acas006__3_02_09__0000384f[8];
        DAT_00005408_1._0_1_ = s_acas006__3_02_09__0000384f[9];
        DAT_00005408_1._1_1_ = s_acas006__3_02_09__0000384f[10];
        DAT_00005408_1._2_1_ = s_acas006__3_02_09__0000384f[0xb];
        DAT_00005408_1._3_1_ = s_acas006__3_02_09__0000384f[0xc];
        DAT_00005408_1._4_1_ = s_acas006__3_02_09__0000384f[0xd];
        DAT_00005408_1._5_1_ = s_acas006__3_02_09__0000384f[0xe];
        DAT_00005408_1._6_1_ = s_acas006__3_02_09__0000384f[0xf];
        DAT_00005410 = s_acas006__3_02_09__0000384f[0x10];
        DAT_00005410_1._0_1_ = s_acas006__3_02_09__0000384f[0x11];
        DAT_00005410_1._1_1_ = s_acas006__3_02_09__0000384f[0x12];
        DAT_00005410_1._2_1_ = s_acas006__3_02_09__0000384f[0x13];
        _acas006__b_36 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3094;
        _memset(&_acas006__b_37,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x30aa;
        _memset(&_acas006__b_38,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x30c0;
        _memset(&_acas006__b_39,0x20,0x4b);
        _acas006__b_40 = 0x30;
        _acas006__b_42 = s_GL901_Note_error_and_hit_return_00003864[0];
        _acas006__b_42_1._0_1_ = s_GL901_Note_error_and_hit_return_00003864[1];
        _acas006__b_42_1._1_1_ = s_GL901_Note_error_and_hit_return_00003864[2];
        _acas006__b_42_1._2_1_ = s_GL901_Note_error_and_hit_return_00003864[3];
        _acas006__b_42_1._3_1_ = s_GL901_Note_error_and_hit_return_00003864[4];
        _acas006__b_42_1._4_1_ = s_GL901_Note_error_and_hit_return_00003864[5];
        _acas006__b_42_1._5_1_ = s_GL901_Note_error_and_hit_return_00003864[6];
        _acas006__b_42_1._6_1_ = s_GL901_Note_error_and_hit_return_00003864[7];
        DAT_000054b8 = s_GL901_Note_error_and_hit_return_00003864[8];
        DAT_000054b8_1._0_1_ = s_GL901_Note_error_and_hit_return_00003864[9];
        DAT_000054b8_1._1_1_ = s_GL901_Note_error_and_hit_return_00003864[10];
        DAT_000054b8_1._2_1_ = s_GL901_Note_error_and_hit_return_00003864[0xb];
        DAT_000054b8_1._3_1_ = s_GL901_Note_error_and_hit_return_00003864[0xc];
        DAT_000054b8_1._4_1_ = s_GL901_Note_error_and_hit_return_00003864[0xd];
        DAT_000054b8_1._5_1_ = s_GL901_Note_error_and_hit_return_00003864[0xe];
        DAT_000054b8_1._6_1_ = s_GL901_Note_error_and_hit_return_00003864[0xf];
        DAT_000054c0 = s_GL901_Note_error_and_hit_return_00003864[0x10];
        DAT_000054c0_1._0_1_ = s_GL901_Note_error_and_hit_return_00003864[0x11];
        DAT_000054c0_1._1_1_ = s_GL901_Note_error_and_hit_return_00003864[0x12];
        DAT_000054c0_1._2_1_ = s_GL901_Note_error_and_hit_return_00003864[0x13];
        DAT_000054c0_1._3_1_ = s_GL901_Note_error_and_hit_return_00003864[0x14];
        DAT_000054c0_1._4_1_ = s_GL901_Note_error_and_hit_return_00003864[0x15];
        DAT_000054c0_1._5_1_ = s_GL901_Note_error_and_hit_return_00003864[0x16];
        DAT_000054c0_1._6_1_ = s_GL901_Note_error_and_hit_return_00003864[0x17];
        DAT_000054c8 = s_GL901_Note_error_and_hit_return_00003864[0x18];
        DAT_000054c8_1._0_1_ = s_GL901_Note_error_and_hit_return_00003864[0x19];
        DAT_000054c8_1._1_1_ = s_GL901_Note_error_and_hit_return_00003864[0x1a];
        DAT_000054c8_1._2_1_ = s_GL901_Note_error_and_hit_return_00003864[0x1b];
        DAT_000054cc = s_GL901_Note_error_and_hit_return_00003864[0x1c];
        DAT_000054cc_1 = s_GL901_Note_error_and_hit_return_00003864[0x1d];
        DAT_000054ce = s_GL901_Note_error_and_hit_return_00003864[0x1e];
        DAT_000054cf = s_GL903_Program_Error__Temp_rec___00003884[0];
        DAT_000054cf_1._0_1_ = s_GL903_Program_Error__Temp_rec___00003884[1];
        DAT_000054cf_1._1_1_ = s_GL903_Program_Error__Temp_rec___00003884[2];
        DAT_000054cf_1._2_1_ = s_GL903_Program_Error__Temp_rec___00003884[3];
        DAT_000054cf_1._3_1_ = s_GL903_Program_Error__Temp_rec___00003884[4];
        DAT_000054cf_1._4_1_ = s_GL903_Program_Error__Temp_rec___00003884[5];
        DAT_000054cf_1._5_1_ = s_GL903_Program_Error__Temp_rec___00003884[6];
        DAT_000054cf_1._6_1_ = s_GL903_Program_Error__Temp_rec___00003884[7];
        DAT_000054d7 = s_GL903_Program_Error__Temp_rec___00003884[8];
        DAT_000054d7_1._0_1_ = s_GL903_Program_Error__Temp_rec___00003884[9];
        DAT_000054d7_1._1_1_ = s_GL903_Program_Error__Temp_rec___00003884[10];
        DAT_000054d7_1._2_1_ = s_GL903_Program_Error__Temp_rec___00003884[0xb];
        DAT_000054d7_1._3_1_ = s_GL903_Program_Error__Temp_rec___00003884[0xc];
        DAT_000054d7_1._4_1_ = s_GL903_Program_Error__Temp_rec___00003884[0xd];
        DAT_000054d7_1._5_1_ = s_GL903_Program_Error__Temp_rec___00003884[0xe];
        DAT_000054d7_1._6_1_ = s_GL903_Program_Error__Temp_rec___00003884[0xf];
        DAT_000054df = s_GL903_Program_Error__Temp_rec___00003884[0x10];
        DAT_000054df_1._0_1_ = s_GL903_Program_Error__Temp_rec___00003884[0x11];
        DAT_000054df_1._1_1_ = s_GL903_Program_Error__Temp_rec___00003884[0x12];
        DAT_000054df_1._2_1_ = s_GL903_Program_Error__Temp_rec___00003884[0x13];
        DAT_000054df_1._3_1_ = s_GL903_Program_Error__Temp_rec___00003884[0x14];
        DAT_000054df_1._4_1_ = s_GL903_Program_Error__Temp_rec___00003884[0x15];
        DAT_000054df_1._5_1_ = s_GL903_Program_Error__Temp_rec___00003884[0x16];
        DAT_000054df_1._6_1_ = s_GL903_Program_Error__Temp_rec___00003884[0x17];
        DAT_000054e7 = s_GL903_Program_Error__Temp_rec___00003884[0x18];
        DAT_000054e7_1._0_1_ = s_GL903_Program_Error__Temp_rec___00003884[0x19];
        DAT_000054e7_1._1_1_ = s_GL903_Program_Error__Temp_rec___00003884[0x1a];
        DAT_000054e7_1._2_1_ = s_GL903_Program_Error__Temp_rec___00003884[0x1b];
        DAT_000054e7_1._3_1_ = s_GL903_Program_Error__Temp_rec___00003884[0x1c];
        DAT_000054e7_1._4_1_ = s_GL903_Program_Error__Temp_rec___00003884[0x1d];
        DAT_000054e7_1._5_1_ = s_GL903_Program_Error__Temp_rec___00003884[0x1e];
        DAT_000054e7_1._6_1_ = s_GL903_Program_Error__Temp_rec___00003884[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3165;
        _memset(&_acas006__b_442,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x317f;
        _cob_file_malloc(&_acas006__h_POSTING_FILE,&_acas006__k_POSTING_FILE,1,0);
        *_acas006__k_POSTING_FILE = &_acas006__f_18;
        *(undefined4 *)((long)_acas006__k_POSTING_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acas006__k_POSTING_FILE + 0x1c) = 0;
        *_acas006__h_POSTING_FILE = "posting-file";
        _acas006__h_POSTING_FILE[1] = &_acas006__h_POSTING_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x31e5;
        _memset(&_acas006__h_POSTING_FILE_status,0x30,2);
        _DAT_000052a8 = local_1040 + 0xe8c;
        _acas006__h_POSTING_FILE[2] = &_acas006__f_400;
        _acas006__h_POSTING_FILE[3] = &_acas006__f_34;
        _acas006__h_POSTING_FILE[4] = 0;
        _acas006__h_POSTING_FILE[10] = 0x67;
        _acas006__h_POSTING_FILE[0xb] = 0x67;
        _acas006__h_POSTING_FILE[6] = 0;
        *(undefined1 *)((long)_acas006__h_POSTING_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_acas006__h_POSTING_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acas006__h_POSTING_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acas006__h_POSTING_FILE + 0x6f) = 0;
        *(undefined1 *)(_acas006__h_POSTING_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acas006__h_POSTING_FILE + 0x7c) = 0;
        *(undefined1 *)(_acas006__h_POSTING_FILE + 0xf) = 1;
        _acas006__initialized = 1;
      }
      *(int *)(_acas006__module + 0xc) = (int)_acas006__module[0xc] + 1;
      __acas006__last_b_62 = local_1028;
      __acas006__last_b_45 = local_1030;
      __acas006__last_b_320 = local_1038;
      __acas006__last_b_391 = local_1040;
      __acas006__last_b_436 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x32;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x990;
      ___memcpy_chk(local_1038 + 0x779,"12",2,0xffffffffffffffff);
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
          goto LAB_000026d8;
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
LAB_00002774:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2798;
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
            goto LAB_00002774;
          }
          local_1058 = &local_1008;
          local_1000 = 0x17;
          local_1008 = (code *)0xc62;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x27af;
        iVar2 = _cob_cmp_numdisp(&_acas006__b_37,4,0,0);
        if (iVar2 == 0) {
          _acas006__b_37 = s_0103_0000382c[0];
          _acas006__b_37_1._0_1_ = s_0103_0000382c[1];
          _acas006__b_37_1._1_1_ = s_0103_0000382c[2];
          _acas006__b_37_1._2_1_ = s_0103_0000382c[3];
          _acas006__b_38 = s_0103_0000382c[0];
          _acas006__b_38_1._0_1_ = s_0103_0000382c[1];
          _acas006__b_38_1._1_1_ = s_0103_0000382c[2];
          _acas006__b_38_1._2_1_ = s_0103_0000382c[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x27e8;
          iVar2 = _memcmp(&_acas006__b_37,&_acas006__b_38,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x280c;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x282d;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2845;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2864;
            _memset(&_acas006__b_39,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2874;
            _cob_string_init(&_acas006__f_39,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x287d;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2889;
            _cob_string_append(&_acas006__f_44);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2892;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x289e;
            _cob_string_append(&_acas006__f_37);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28a7;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28b3;
            _cob_string_append(&_c_5);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28bc;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28c8;
            _cob_string_append(&_c_6);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28d1;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28dd;
            _cob_string_append(&_acas006__f_38);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28e2;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2903;
            _cob_display_field(&_acas006__f_39,0x200,"p",&_c_7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2924;
            _cob_display_field(&_acas006__f_43,0x200,"p",&_c_8);
            _DAT_00005278 = local_1038 + 0x44d;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x294b;
            _cob_move(&_acas006__f_39,&_acas006__f_342);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2961;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1058 + 3) = 0x1c;
              local_1058[2] = (code *)&DAT_0000299c;
              local_1058 = local_1058 + 2;
              goto LAB_00002d19;
            }
            _DAT_00005260 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29e2;
            _cob_accept_field(&_acas006__f_337,0,"p",&_c_9);
            goto LAB_00002e3c;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2a14;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2a41;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2a6e;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2a9b;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2ac8;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2af5;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1058 + 1) == 0x17) {
          local_1060 = *local_1058;
          goto LAB_000033bc;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2b37;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b5f;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x810,1,3,0);
          if (iVar2 == 0) {
            *(undefined4 *)(local_1058 + 3) = 0x19;
            local_1058[2] = (code *)&LAB_00002b97;
            local_1058 = local_1058 + 2;
          }
        }
        _DAT_00005230 = local_1038;
        local_28 = &_acas006__f_320;
        _DAT_000052c0 = local_1048;
        local_20 = &_acas006__f_436;
        _DAT_00005200 = local_1030;
        local_18 = &_acas006__f_45;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acas006__call_glpostingMT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2cc4;
          _acas006__call_glpostingMT = (code *)_cob_resolve_cobol("glpostingMT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2ce9;
        _acas006__b_2 = (*_acas006__call_glpostingMT)(local_1038,local_1048,local_1030);
        if (*(int *)(local_1058 + 1) == 0x19) {
          local_1060 = *local_1058;
          goto LAB_000033bc;
        }
LAB_00002e3c:
        if (*(int *)(local_1058 + 1) == 0x15) {
          local_1060 = *local_1058;
LAB_000033bc:
                    /* WARNING: Could not recover jumptable at 0x000033c3. Too many branches */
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
LAB_000026d8:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x26ee;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x1c;
          local_1008 = (code *)&LAB_00002729;
          local_1058 = &local_1008;
LAB_00002d19:
          _DAT_00005230 = local_1038;
          local_28 = &_acas006__f_320;
          _DAT_000052c0 = local_1048;
          local_20 = &_acas006__f_436;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas006__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2df3;
            _acas006__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2e11;
          _acas006__b_2 = (*_acas006__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1058 + 1) == 0x1c) {
            local_1060 = *local_1058;
            goto LAB_000033bc;
          }
          goto LAB_00002e3c;
        }
        if (local_1010 == 0x12) {
          local_1060 = local_1018;
          goto LAB_000033bc;
        }
        if (*_acas006__module == 0) goto LAB_00002774;
      }
      if ((int)_acas006__module[0xc] != 0) {
        *(int *)(_acas006__module + 0xc) = (int)_acas006__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2e8a;
      _cob_module_leave(_acas006__module);
      local_101c = _acas006__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_0000338e:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_101c;
  }
LAB_000033c5:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_000033ca;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas006_module_init
// Address:  000033d0
// ========================================

void _acas006_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas006";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:40";
  *(char **)(param_1 + 0x20) = "acas006.cbl";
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
// Address:  0000353f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000353f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00003545
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003545. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000354b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000354b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00003551
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003551. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003557
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003557. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000355d
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000355d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003563
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003563. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00003569
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003569. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000356f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000356f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00003575
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003575. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005048)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  0000357b
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000357b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00003581
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003581. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_00005058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003587
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003587. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000358d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000358d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003593
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003593. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003599
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003599. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000359f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000359f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000035a5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000035ab
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000035b1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000035b7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000035bd
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  000035c3
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  000035c9
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000035cf
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  000035d5
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000035db
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  000035e1
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000035e7
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000035ed
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000035f3
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000035f9
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  000035ff
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00005100)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00003605
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003605. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005108)();
  return iVar1;
}


// ========================================
// Function: _memmove
// Address:  0000360b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000360b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005110)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00003611
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003611. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_5_00005118)();
  return pvVar1;
}



// Summary: 40 functions decompiled, 0 failed
