// Ghidra decompiled output for: common_acas015.dylib
// Decompiled at: Mon Apr 06 12:33:17 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas015.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas015
// Address:  00000710
// ========================================

void _acas015(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acas015_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acas015_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas015_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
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
        if (_acas015__initialized == 0) {
          local_101c = 0;
          goto LAB_000033c2;
        }
        if ((_acas015__module != (long *)0x0) && ((int)_acas015__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_000033f9;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3348;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas015__h_ANALYSIS_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x336f;
          _cob_close(_acas015__h_ANALYSIS_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3382;
        _cob_file_free(&_acas015__h_ANALYSIS_FILE,&_acas015__k_ANALYSIS_FILE);
        _acas015__call_fhlogger = (code *)0x0;
        _acas015__call_analMT = (code *)0x0;
        _acas015__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x33ae;
        _cob_module_free(&_acas015__module);
        _acas015__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acas015__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acas015__module[1] = (long)&local_28;
      local_1058 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_00002f4a;
      if (_acas015__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f77;
        _acas015_module_init(_acas015__module);
        _acas015__module[7] = 0;
        _acas015__module[8] = (long)&_acas015__f_426;
        _acas015__module[9] = 0;
        _acas015__module[0x13] = 0;
        _acas015__module[0x14] = 0;
        _acas015__module[0x15] = 0;
        _acas015__module[0x16] = 0;
        _acas015__module[0x18] = 0;
        _acas015__module[0x17] = 0;
        _acas015__module[0x19] = 0;
        _acas015__module[0x1a] = 0;
        _acas015__module[0x1b] = 0;
        _acas015__module[0x1c] = 0;
        _acas015__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3079;
        _cob_set_cancel(_acas015__module);
        _acas015__b_2 = 0;
        _acas015__b_27 = s_acas015__3_02_09__00003867[0];
        _acas015__b_27_1._0_1_ = s_acas015__3_02_09__00003867[1];
        _acas015__b_27_1._1_1_ = s_acas015__3_02_09__00003867[2];
        _acas015__b_27_1._2_1_ = s_acas015__3_02_09__00003867[3];
        _acas015__b_27_1._3_1_ = s_acas015__3_02_09__00003867[4];
        _acas015__b_27_1._4_1_ = s_acas015__3_02_09__00003867[5];
        _acas015__b_27_1._5_1_ = s_acas015__3_02_09__00003867[6];
        _acas015__b_27_1._6_1_ = s_acas015__3_02_09__00003867[7];
        DAT_00005398 = s_acas015__3_02_09__00003867[8];
        DAT_00005398_1._0_1_ = s_acas015__3_02_09__00003867[9];
        DAT_00005398_1._1_1_ = s_acas015__3_02_09__00003867[10];
        DAT_00005398_1._2_1_ = s_acas015__3_02_09__00003867[0xb];
        DAT_00005398_1._3_1_ = s_acas015__3_02_09__00003867[0xc];
        DAT_00005398_1._4_1_ = s_acas015__3_02_09__00003867[0xd];
        DAT_00005398_1._5_1_ = s_acas015__3_02_09__00003867[0xe];
        DAT_00005398_1._6_1_ = s_acas015__3_02_09__00003867[0xf];
        DAT_000053a0 = s_acas015__3_02_09__00003867[0x10];
        _acas015__b_28 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x30c8;
        _memset(&_acas015__b_29,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x30de;
        _memset(&_acas015__b_30,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x30f4;
        _memset(&_acas015__b_31,0x20,0x4b);
        _acas015__b_32 = 0x30;
        _acas015__b_34 = s_AC901_Note_error_and_hit_return_00003879[0];
        _acas015__b_34_1._0_1_ = s_AC901_Note_error_and_hit_return_00003879[1];
        _acas015__b_34_1._1_1_ = s_AC901_Note_error_and_hit_return_00003879[2];
        _acas015__b_34_1._2_1_ = s_AC901_Note_error_and_hit_return_00003879[3];
        _acas015__b_34_1._3_1_ = s_AC901_Note_error_and_hit_return_00003879[4];
        _acas015__b_34_1._4_1_ = s_AC901_Note_error_and_hit_return_00003879[5];
        _acas015__b_34_1._5_1_ = s_AC901_Note_error_and_hit_return_00003879[6];
        _acas015__b_34_1._6_1_ = s_AC901_Note_error_and_hit_return_00003879[7];
        DAT_00005448 = s_AC901_Note_error_and_hit_return_00003879[8];
        DAT_00005448_1._0_1_ = s_AC901_Note_error_and_hit_return_00003879[9];
        DAT_00005448_1._1_1_ = s_AC901_Note_error_and_hit_return_00003879[10];
        DAT_00005448_1._2_1_ = s_AC901_Note_error_and_hit_return_00003879[0xb];
        DAT_00005448_1._3_1_ = s_AC901_Note_error_and_hit_return_00003879[0xc];
        DAT_00005448_1._4_1_ = s_AC901_Note_error_and_hit_return_00003879[0xd];
        DAT_00005448_1._5_1_ = s_AC901_Note_error_and_hit_return_00003879[0xe];
        DAT_00005448_1._6_1_ = s_AC901_Note_error_and_hit_return_00003879[0xf];
        DAT_00005450 = s_AC901_Note_error_and_hit_return_00003879[0x10];
        DAT_00005450_1._0_1_ = s_AC901_Note_error_and_hit_return_00003879[0x11];
        DAT_00005450_1._1_1_ = s_AC901_Note_error_and_hit_return_00003879[0x12];
        DAT_00005450_1._2_1_ = s_AC901_Note_error_and_hit_return_00003879[0x13];
        DAT_00005450_1._3_1_ = s_AC901_Note_error_and_hit_return_00003879[0x14];
        DAT_00005450_1._4_1_ = s_AC901_Note_error_and_hit_return_00003879[0x15];
        DAT_00005450_1._5_1_ = s_AC901_Note_error_and_hit_return_00003879[0x16];
        DAT_00005450_1._6_1_ = s_AC901_Note_error_and_hit_return_00003879[0x17];
        DAT_00005458 = s_AC901_Note_error_and_hit_return_00003879[0x18];
        DAT_00005458_1._0_1_ = s_AC901_Note_error_and_hit_return_00003879[0x19];
        DAT_00005458_1._1_1_ = s_AC901_Note_error_and_hit_return_00003879[0x1a];
        DAT_00005458_1._2_1_ = s_AC901_Note_error_and_hit_return_00003879[0x1b];
        DAT_0000545c = s_AC901_Note_error_and_hit_return_00003879[0x1c];
        DAT_0000545c_1 = s_AC901_Note_error_and_hit_return_00003879[0x1d];
        DAT_0000545e = s_AC901_Note_error_and_hit_return_00003879[0x1e];
        DAT_0000545f = s_AC904_Program_Error__Temp_rec___00003899[0];
        DAT_0000545f_1._0_1_ = s_AC904_Program_Error__Temp_rec___00003899[1];
        DAT_0000545f_1._1_1_ = s_AC904_Program_Error__Temp_rec___00003899[2];
        DAT_0000545f_1._2_1_ = s_AC904_Program_Error__Temp_rec___00003899[3];
        DAT_0000545f_1._3_1_ = s_AC904_Program_Error__Temp_rec___00003899[4];
        DAT_0000545f_1._4_1_ = s_AC904_Program_Error__Temp_rec___00003899[5];
        DAT_0000545f_1._5_1_ = s_AC904_Program_Error__Temp_rec___00003899[6];
        DAT_0000545f_1._6_1_ = s_AC904_Program_Error__Temp_rec___00003899[7];
        DAT_00005467 = s_AC904_Program_Error__Temp_rec___00003899[8];
        DAT_00005467_1._0_1_ = s_AC904_Program_Error__Temp_rec___00003899[9];
        DAT_00005467_1._1_1_ = s_AC904_Program_Error__Temp_rec___00003899[10];
        DAT_00005467_1._2_1_ = s_AC904_Program_Error__Temp_rec___00003899[0xb];
        DAT_00005467_1._3_1_ = s_AC904_Program_Error__Temp_rec___00003899[0xc];
        DAT_00005467_1._4_1_ = s_AC904_Program_Error__Temp_rec___00003899[0xd];
        DAT_00005467_1._5_1_ = s_AC904_Program_Error__Temp_rec___00003899[0xe];
        DAT_00005467_1._6_1_ = s_AC904_Program_Error__Temp_rec___00003899[0xf];
        DAT_0000546f = s_AC904_Program_Error__Temp_rec___00003899[0x10];
        DAT_0000546f_1._0_1_ = s_AC904_Program_Error__Temp_rec___00003899[0x11];
        DAT_0000546f_1._1_1_ = s_AC904_Program_Error__Temp_rec___00003899[0x12];
        DAT_0000546f_1._2_1_ = s_AC904_Program_Error__Temp_rec___00003899[0x13];
        DAT_0000546f_1._3_1_ = s_AC904_Program_Error__Temp_rec___00003899[0x14];
        DAT_0000546f_1._4_1_ = s_AC904_Program_Error__Temp_rec___00003899[0x15];
        DAT_0000546f_1._5_1_ = s_AC904_Program_Error__Temp_rec___00003899[0x16];
        DAT_0000546f_1._6_1_ = s_AC904_Program_Error__Temp_rec___00003899[0x17];
        DAT_00005477 = s_AC904_Program_Error__Temp_rec___00003899[0x18];
        DAT_00005477_1._0_1_ = s_AC904_Program_Error__Temp_rec___00003899[0x19];
        DAT_00005477_1._1_1_ = s_AC904_Program_Error__Temp_rec___00003899[0x1a];
        DAT_00005477_1._2_1_ = s_AC904_Program_Error__Temp_rec___00003899[0x1b];
        DAT_00005477_1._3_1_ = s_AC904_Program_Error__Temp_rec___00003899[0x1c];
        DAT_00005477_1._4_1_ = s_AC904_Program_Error__Temp_rec___00003899[0x1d];
        DAT_00005477_1._5_1_ = s_AC904_Program_Error__Temp_rec___00003899[0x1e];
        DAT_00005477_1._6_1_ = s_AC904_Program_Error__Temp_rec___00003899[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3199;
        _memset(&_acas015__b_426,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x31b3;
        _cob_file_malloc(&_acas015__h_ANALYSIS_FILE,&_acas015__k_ANALYSIS_FILE,1,0);
        *_acas015__k_ANALYSIS_FILE = &_acas015__f_18;
        *(undefined4 *)((long)_acas015__k_ANALYSIS_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acas015__k_ANALYSIS_FILE + 0x1c) = 0;
        *_acas015__h_ANALYSIS_FILE = "Analysis-File";
        _acas015__h_ANALYSIS_FILE[1] = &_acas015__h_ANALYSIS_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3219;
        _memset(&_acas015__h_ANALYSIS_FILE_status,0x30,2);
        _DAT_00005270 = &UNK_00002140 + local_1040;
        _acas015__h_ANALYSIS_FILE[2] = &_acas015__f_393;
        _acas015__h_ANALYSIS_FILE[3] = &_acas015__f_26;
        _acas015__h_ANALYSIS_FILE[4] = 0;
        _acas015__h_ANALYSIS_FILE[10] = 0x24;
        _acas015__h_ANALYSIS_FILE[0xb] = 0x24;
        _acas015__h_ANALYSIS_FILE[6] = 0;
        *(undefined1 *)((long)_acas015__h_ANALYSIS_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_acas015__h_ANALYSIS_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acas015__h_ANALYSIS_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acas015__h_ANALYSIS_FILE + 0x6f) = 0;
        *(undefined1 *)(_acas015__h_ANALYSIS_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acas015__h_ANALYSIS_FILE + 0x7c) = 0;
        *(undefined1 *)(_acas015__h_ANALYSIS_FILE + 0xf) = 1;
        _acas015__initialized = 1;
      }
      *(int *)(_acas015__module + 0xc) = (int)_acas015__module[0xc] + 1;
      __acas015__last_b_46 = local_1028;
      __acas015__last_b_37 = local_1030;
      __acas015__last_b_304 = local_1038;
      __acas015__last_b_375 = local_1040;
      __acas015__last_b_420 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x36;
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
          goto LAB_00002811;
        }
LAB_00000ad3:
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf1;
        iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
        if (iVar2 == 0) {
          local_1058 = &local_1008;
          local_1000 = 0x18;
          local_1008 = (code *)0xba6;
        }
        else {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb23;
          ___memmove_chk(local_1038 + 0x80c,local_1028 + 0x141,2,0xffffffffffffffff);
          local_1058 = &local_1008;
          local_1000 = 0x16;
          local_1008 = (code *)0xb59;
LAB_000028ad:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x28d1;
          ___memset_chk(local_1038 + 0x779,0x32,2,0xffffffffffffffff);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x28e8;
        iVar2 = _cob_cmp_numdisp(&_acas015__b_29,4,0,0);
        if (iVar2 == 0) {
          _acas015__b_29 = s_0036_0000384c[0];
          _acas015__b_29_1._0_1_ = s_0036_0000384c[1];
          _acas015__b_29_1._1_1_ = s_0036_0000384c[2];
          _acas015__b_29_1._2_1_ = s_0036_0000384c[3];
          _acas015__b_30 = s_0036_0000384c[0];
          _acas015__b_30_1._0_1_ = s_0036_0000384c[1];
          _acas015__b_30_1._1_1_ = s_0036_0000384c[2];
          _acas015__b_30_1._2_1_ = s_0036_0000384c[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2921;
          iVar2 = _memcmp(&_acas015__b_29,&_acas015__b_30,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2945;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2966;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x297e;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x299d;
            _memset(&_acas015__b_31,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29ad;
            _cob_string_init(&_acas015__f_31,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29b6;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29c2;
            _cob_string_append(&_acas015__f_36);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29cb;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29d7;
            _cob_string_append(&_acas015__f_29);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29e0;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29ec;
            _cob_string_append(&_c_5);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29f5;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a01;
            _cob_string_append(&_c_6);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a0a;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a16;
            _cob_string_append(&_acas015__f_30);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a1b;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a3c;
            _cob_display_field(&_acas015__f_31,0x200,"p",&_c_7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a5d;
            _cob_display_field(&_acas015__f_35,0x200,"p",&_c_8);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a73;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1058 + 3) = 0x1c;
              local_1058[2] = (code *)&DAT_00002aae;
              local_1058 = local_1058 + 2;
              goto LAB_00002d4d;
            }
            _DAT_00005240 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2af4;
            _cob_accept_field(&_acas015__f_321,0,"p",&_c_9);
            goto LAB_00002e70;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b26;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b53;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b80;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2bad;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2bda;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2c07;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1058 + 1) == 0x18) {
          local_1060 = *local_1058;
          goto LAB_000033f0;
        }
        _DAT_00005210 = local_1038;
        local_28 = &_acas015__f_304;
        _DAT_00005288 = local_1048;
        local_20 = &_acas015__f_420;
        _DAT_000051e0 = local_1030;
        local_18 = &_acas015__f_37;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acas015__call_analMT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2d1d;
          _acas015__call_analMT = (code *)_cob_resolve_cobol("analMT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2d42;
        _acas015__b_2 = (*_acas015__call_analMT)(local_1038,local_1048,local_1030);
LAB_00002e70:
        if (*(int *)(local_1058 + 1) == 0x16) {
          local_1060 = *local_1058;
LAB_000033f0:
                    /* WARNING: Could not recover jumptable at 0x000033f7. Too many branches */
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
LAB_00002811:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2827;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x1c;
          local_1008 = (code *)&LAB_00002862;
          local_1058 = &local_1008;
LAB_00002d4d:
          _DAT_00005210 = local_1038;
          local_28 = &_acas015__f_304;
          _DAT_00005288 = local_1048;
          local_20 = &_acas015__f_420;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas015__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2e27;
            _acas015__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2e45;
          _acas015__b_2 = (*_acas015__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1058 + 1) == 0x1c) {
            local_1060 = *local_1058;
            goto LAB_000033f0;
          }
          goto LAB_00002e70;
        }
        if (local_1010 == 0x13) {
          local_1060 = local_1018;
          goto LAB_000033f0;
        }
        if (*_acas015__module == 0) goto LAB_000028ad;
      }
      if ((int)_acas015__module[0xc] != 0) {
        *(int *)(_acas015__module + 0xc) = (int)_acas015__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2ebe;
      _cob_module_leave(_acas015__module);
      local_101c = _acas015__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_000033c2:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_101c;
  }
LAB_000033f9:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_000033fe;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas015_module_init
// Address:  00003400
// ========================================

void _acas015_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas015";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:44";
  *(char **)(param_1 + 0x20) = "acas015.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da64;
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
// Address:  0000356f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000356f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00003575
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003575. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000357b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000357b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00003581
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003581. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003587
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003587. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000358d
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000358d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003593
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003593. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00003599
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003599. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000359f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000359f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000035a5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005048)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  000035ab
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  000035b1
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_00005058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000035b7
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000035bd
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000035c3
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000035c9
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000035cf
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000035d5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000035db
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000035e1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000035e7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000035ed
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  000035f3
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  000035f9
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000035ff
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  00003605
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003605. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000360b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000360b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  00003611
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003611. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00003617
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003617. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000361d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000361d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00003623
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003623. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00003629
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003629. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000362f
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000362f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00005100)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00003635
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003635. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005108)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  0000363b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000363b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005110)();
  return pvVar1;
}



// Summary: 39 functions decompiled, 0 failed
