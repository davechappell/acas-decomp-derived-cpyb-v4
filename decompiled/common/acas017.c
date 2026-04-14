// Ghidra decompiled output for: common_acas017.dylib
// Decompiled at: Mon Apr 06 12:33:40 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas017.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas017
// Address:  00000710
// ========================================

void _acas017(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acas017_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acas017_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas017_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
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
        if (_acas017__initialized == 0) {
          local_101c = 0;
          goto LAB_00003280;
        }
        if ((_acas017__module != (long *)0x0) && ((int)_acas017__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_000032b7;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3206;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas017__h_DEL_INV_NOS_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x322d;
          _cob_close(_acas017__h_DEL_INV_NOS_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3240;
        _cob_file_free(&_acas017__h_DEL_INV_NOS_FILE,&_acas017__k_DEL_INV_NOS_FILE);
        _acas017__call_fhlogger = (code *)0x0;
        _acas017__call_sldelinvnosMT = (code *)0x0;
        _acas017__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x326c;
        _cob_module_free(&_acas017__module);
        _acas017__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acas017__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acas017__module[1] = (long)&local_28;
      local_1058 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_00002e08;
      if (_acas017__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2e35;
        _acas017_module_init(_acas017__module);
        _acas017__module[7] = 0;
        _acas017__module[8] = (long)&_acas017__f_416;
        _acas017__module[9] = 0;
        _acas017__module[0x13] = 0;
        _acas017__module[0x14] = 0;
        _acas017__module[0x15] = 0;
        _acas017__module[0x16] = 0;
        _acas017__module[0x18] = 0;
        _acas017__module[0x17] = 0;
        _acas017__module[0x19] = 0;
        _acas017__module[0x1a] = 0;
        _acas017__module[0x1b] = 0;
        _acas017__module[0x1c] = 0;
        _acas017__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f37;
        _cob_set_cancel(_acas017__module);
        _acas017__b_2 = 0;
        _acas017__b_22 = s_acas017__3_02_09__00003734[0];
        _acas017__b_22_1._0_1_ = s_acas017__3_02_09__00003734[1];
        _acas017__b_22_1._1_1_ = s_acas017__3_02_09__00003734[2];
        _acas017__b_22_1._2_1_ = s_acas017__3_02_09__00003734[3];
        _acas017__b_22_1._3_1_ = s_acas017__3_02_09__00003734[4];
        _acas017__b_22_1._4_1_ = s_acas017__3_02_09__00003734[5];
        _acas017__b_22_1._5_1_ = s_acas017__3_02_09__00003734[6];
        _acas017__b_22_1._6_1_ = s_acas017__3_02_09__00003734[7];
        DAT_00005398 = s_acas017__3_02_09__00003734[8];
        DAT_00005398_1._0_1_ = s_acas017__3_02_09__00003734[9];
        DAT_00005398_1._1_1_ = s_acas017__3_02_09__00003734[10];
        DAT_00005398_1._2_1_ = s_acas017__3_02_09__00003734[0xb];
        DAT_00005398_1._3_1_ = s_acas017__3_02_09__00003734[0xc];
        DAT_00005398_1._4_1_ = s_acas017__3_02_09__00003734[0xd];
        DAT_00005398_1._5_1_ = s_acas017__3_02_09__00003734[0xe];
        DAT_00005398_1._6_1_ = s_acas017__3_02_09__00003734[0xf];
        DAT_000053a0 = s_acas017__3_02_09__00003734[0x10];
        DAT_000053a0_1._0_1_ = s_acas017__3_02_09__00003734[0x11];
        DAT_000053a0_1._1_1_ = s_acas017__3_02_09__00003734[0x12];
        DAT_000053a0_1._2_1_ = s_acas017__3_02_09__00003734[0x13];
        _acas017__b_23 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f86;
        _memset(&_acas017__b_24,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f9c;
        _memset(&_acas017__b_25,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2fb2;
        _memset(&_acas017__b_26,0x20,0x4b);
        _acas017__b_27 = 0x30;
        _acas017__b_29 = s_SL901_Note_error_and_hit_return_00003749[0];
        _acas017__b_29_1._0_1_ = s_SL901_Note_error_and_hit_return_00003749[1];
        _acas017__b_29_1._1_1_ = s_SL901_Note_error_and_hit_return_00003749[2];
        _acas017__b_29_1._2_1_ = s_SL901_Note_error_and_hit_return_00003749[3];
        _acas017__b_29_1._3_1_ = s_SL901_Note_error_and_hit_return_00003749[4];
        _acas017__b_29_1._4_1_ = s_SL901_Note_error_and_hit_return_00003749[5];
        _acas017__b_29_1._5_1_ = s_SL901_Note_error_and_hit_return_00003749[6];
        _acas017__b_29_1._6_1_ = s_SL901_Note_error_and_hit_return_00003749[7];
        DAT_00005448 = s_SL901_Note_error_and_hit_return_00003749[8];
        DAT_00005448_1._0_1_ = s_SL901_Note_error_and_hit_return_00003749[9];
        DAT_00005448_1._1_1_ = s_SL901_Note_error_and_hit_return_00003749[10];
        DAT_00005448_1._2_1_ = s_SL901_Note_error_and_hit_return_00003749[0xb];
        DAT_00005448_1._3_1_ = s_SL901_Note_error_and_hit_return_00003749[0xc];
        DAT_00005448_1._4_1_ = s_SL901_Note_error_and_hit_return_00003749[0xd];
        DAT_00005448_1._5_1_ = s_SL901_Note_error_and_hit_return_00003749[0xe];
        DAT_00005448_1._6_1_ = s_SL901_Note_error_and_hit_return_00003749[0xf];
        DAT_00005450 = s_SL901_Note_error_and_hit_return_00003749[0x10];
        DAT_00005450_1._0_1_ = s_SL901_Note_error_and_hit_return_00003749[0x11];
        DAT_00005450_1._1_1_ = s_SL901_Note_error_and_hit_return_00003749[0x12];
        DAT_00005450_1._2_1_ = s_SL901_Note_error_and_hit_return_00003749[0x13];
        DAT_00005450_1._3_1_ = s_SL901_Note_error_and_hit_return_00003749[0x14];
        DAT_00005450_1._4_1_ = s_SL901_Note_error_and_hit_return_00003749[0x15];
        DAT_00005450_1._5_1_ = s_SL901_Note_error_and_hit_return_00003749[0x16];
        DAT_00005450_1._6_1_ = s_SL901_Note_error_and_hit_return_00003749[0x17];
        DAT_00005458 = s_SL901_Note_error_and_hit_return_00003749[0x18];
        DAT_00005458_1._0_1_ = s_SL901_Note_error_and_hit_return_00003749[0x19];
        DAT_00005458_1._1_1_ = s_SL901_Note_error_and_hit_return_00003749[0x1a];
        DAT_00005458_1._2_1_ = s_SL901_Note_error_and_hit_return_00003749[0x1b];
        DAT_0000545c = s_SL901_Note_error_and_hit_return_00003749[0x1c];
        DAT_0000545c_1 = s_SL901_Note_error_and_hit_return_00003749[0x1d];
        DAT_0000545e = s_SL901_Note_error_and_hit_return_00003749[0x1e];
        DAT_0000545f = s_SL903_Program_Error__Temp_rec___00003769[0];
        DAT_0000545f_1._0_1_ = s_SL903_Program_Error__Temp_rec___00003769[1];
        DAT_0000545f_1._1_1_ = s_SL903_Program_Error__Temp_rec___00003769[2];
        DAT_0000545f_1._2_1_ = s_SL903_Program_Error__Temp_rec___00003769[3];
        DAT_0000545f_1._3_1_ = s_SL903_Program_Error__Temp_rec___00003769[4];
        DAT_0000545f_1._4_1_ = s_SL903_Program_Error__Temp_rec___00003769[5];
        DAT_0000545f_1._5_1_ = s_SL903_Program_Error__Temp_rec___00003769[6];
        DAT_0000545f_1._6_1_ = s_SL903_Program_Error__Temp_rec___00003769[7];
        DAT_00005467 = s_SL903_Program_Error__Temp_rec___00003769[8];
        DAT_00005467_1._0_1_ = s_SL903_Program_Error__Temp_rec___00003769[9];
        DAT_00005467_1._1_1_ = s_SL903_Program_Error__Temp_rec___00003769[10];
        DAT_00005467_1._2_1_ = s_SL903_Program_Error__Temp_rec___00003769[0xb];
        DAT_00005467_1._3_1_ = s_SL903_Program_Error__Temp_rec___00003769[0xc];
        DAT_00005467_1._4_1_ = s_SL903_Program_Error__Temp_rec___00003769[0xd];
        DAT_00005467_1._5_1_ = s_SL903_Program_Error__Temp_rec___00003769[0xe];
        DAT_00005467_1._6_1_ = s_SL903_Program_Error__Temp_rec___00003769[0xf];
        DAT_0000546f = s_SL903_Program_Error__Temp_rec___00003769[0x10];
        DAT_0000546f_1._0_1_ = s_SL903_Program_Error__Temp_rec___00003769[0x11];
        DAT_0000546f_1._1_1_ = s_SL903_Program_Error__Temp_rec___00003769[0x12];
        DAT_0000546f_1._2_1_ = s_SL903_Program_Error__Temp_rec___00003769[0x13];
        DAT_0000546f_1._3_1_ = s_SL903_Program_Error__Temp_rec___00003769[0x14];
        DAT_0000546f_1._4_1_ = s_SL903_Program_Error__Temp_rec___00003769[0x15];
        DAT_0000546f_1._5_1_ = s_SL903_Program_Error__Temp_rec___00003769[0x16];
        DAT_0000546f_1._6_1_ = s_SL903_Program_Error__Temp_rec___00003769[0x17];
        DAT_00005477 = s_SL903_Program_Error__Temp_rec___00003769[0x18];
        DAT_00005477_1._0_1_ = s_SL903_Program_Error__Temp_rec___00003769[0x19];
        DAT_00005477_1._1_1_ = s_SL903_Program_Error__Temp_rec___00003769[0x1a];
        DAT_00005477_1._2_1_ = s_SL903_Program_Error__Temp_rec___00003769[0x1b];
        DAT_00005477_1._3_1_ = s_SL903_Program_Error__Temp_rec___00003769[0x1c];
        DAT_00005477_1._4_1_ = s_SL903_Program_Error__Temp_rec___00003769[0x1d];
        DAT_00005477_1._5_1_ = s_SL903_Program_Error__Temp_rec___00003769[0x1e];
        DAT_00005477_1._6_1_ = s_SL903_Program_Error__Temp_rec___00003769[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3057;
        _memset(&_acas017__b_416,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3071;
        _cob_file_malloc(&_acas017__h_DEL_INV_NOS_FILE,&_acas017__k_DEL_INV_NOS_FILE,1,0);
        *_acas017__k_DEL_INV_NOS_FILE = &_acas017__f_18;
        *(undefined4 *)((long)_acas017__k_DEL_INV_NOS_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acas017__k_DEL_INV_NOS_FILE + 0x1c) = 0;
        *_acas017__h_DEL_INV_NOS_FILE = "Del-Inv-Nos-File";
        _acas017__h_DEL_INV_NOS_FILE[1] = &_acas017__h_DEL_INV_NOS_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x30d7;
        _memset(&_acas017__h_DEL_INV_NOS_FILE_status,0x30,2);
        _DAT_00005288 = &UNK_00002568 + local_1040;
        _acas017__h_DEL_INV_NOS_FILE[2] = &_acas017__f_385;
        _acas017__h_DEL_INV_NOS_FILE[3] = &_acas017__f_21;
        _acas017__h_DEL_INV_NOS_FILE[4] = 0;
        _acas017__h_DEL_INV_NOS_FILE[10] = 0x13;
        _acas017__h_DEL_INV_NOS_FILE[0xb] = 0x13;
        _acas017__h_DEL_INV_NOS_FILE[6] = 0;
        *(undefined1 *)((long)_acas017__h_DEL_INV_NOS_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_acas017__h_DEL_INV_NOS_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acas017__h_DEL_INV_NOS_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acas017__h_DEL_INV_NOS_FILE + 0x6f) = 0;
        *(undefined1 *)(_acas017__h_DEL_INV_NOS_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acas017__h_DEL_INV_NOS_FILE + 0x7c) = 0;
        *(undefined1 *)(_acas017__h_DEL_INV_NOS_FILE + 0xf) = 1;
        _acas017__initialized = 1;
      }
      *(int *)(_acas017__module + 0xc) = (int)_acas017__module[0xc] + 1;
      __acas017__last_b_36 = local_1028;
      __acas017__last_b_32 = local_1030;
      __acas017__last_b_294 = local_1038;
      __acas017__last_b_365 = local_1040;
      __acas017__last_b_410 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x33;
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
          goto LAB_000025c8;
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
LAB_00002664:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x268a;
          ___memcpy_chk(local_1038 + 0x779,"17",2,0xffffffffffffffff);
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
            goto LAB_00002664;
          }
          local_1058 = &local_1008;
          local_1000 = 0x17;
          local_1008 = (code *)0xc62;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x26a1;
        iVar2 = _cob_cmp_numdisp(&_acas017__b_24,4,0,0);
        if (iVar2 == 0) {
          _acas017__b_24 = s_0019_0000370f[0];
          _acas017__b_24_1._0_1_ = s_0019_0000370f[1];
          _acas017__b_24_1._1_1_ = s_0019_0000370f[2];
          _acas017__b_24_1._2_1_ = s_0019_0000370f[3];
          _acas017__b_25 = s_0019_0000370f[0];
          _acas017__b_25_1._0_1_ = s_0019_0000370f[1];
          _acas017__b_25_1._1_1_ = s_0019_0000370f[2];
          _acas017__b_25_1._2_1_ = s_0019_0000370f[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x26da;
          iVar2 = _memcmp(&_acas017__b_24,&_acas017__b_25,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x26fe;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x271f;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2737;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2756;
            _memset(&_acas017__b_26,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2766;
            _cob_string_init(&_acas017__f_26,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x276f;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x277b;
            _cob_string_append(&_acas017__f_31);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2784;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2790;
            _cob_string_append(&_acas017__f_24);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2799;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x27a5;
            _cob_string_append(&_c_5);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x27ae;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x27ba;
            _cob_string_append(&_c_6);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x27c3;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x27cf;
            _cob_string_append(&_acas017__f_25);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x27d4;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x27f5;
            _cob_display_field(&_acas017__f_26,0x200,"p",&_c_7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2816;
            _cob_display_field(&_acas017__f_30,0x200,"p",&_c_8);
            _DAT_00005258 = local_1038 + 0x44d;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x283d;
            _cob_move(&_acas017__f_26,&_acas017__f_316);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2853;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1058 + 3) = 0x1c;
              local_1058[2] = (code *)&DAT_0000288e;
              local_1058 = local_1058 + 2;
              goto LAB_00002c0b;
            }
            _DAT_00005240 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28d4;
            _cob_accept_field(&_acas017__f_311,0,"p",&_c_9);
            goto LAB_00002d2e;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2906;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2933;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2960;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x298d;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x29ba;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x29e7;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1058 + 1) == 0x17) {
          local_1060 = *local_1058;
          goto LAB_000032ae;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2a29;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2a51;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x810,1,3,0);
          if (iVar2 == 0) {
            *(undefined4 *)(local_1058 + 3) = 0x19;
            local_1058[2] = (code *)&LAB_00002a89;
            local_1058 = local_1058 + 2;
          }
        }
        _DAT_00005210 = local_1038;
        local_28 = &_acas017__f_294;
        _DAT_000052a0 = local_1048;
        local_20 = &_acas017__f_410;
        _DAT_000051e0 = local_1030;
        local_18 = &_acas017__f_32;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acas017__call_sldelinvnosMT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2bb6;
          _acas017__call_sldelinvnosMT = (code *)_cob_resolve_cobol("sldelinvnosMT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2bdb;
        _acas017__b_2 = (*_acas017__call_sldelinvnosMT)(local_1038,local_1048,local_1030);
        if (*(int *)(local_1058 + 1) == 0x19) {
          local_1060 = *local_1058;
          goto LAB_000032ae;
        }
LAB_00002d2e:
        if (*(int *)(local_1058 + 1) == 0x15) {
          local_1060 = *local_1058;
LAB_000032ae:
                    /* WARNING: Could not recover jumptable at 0x000032b5. Too many branches */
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
LAB_000025c8:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x25de;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x1c;
          local_1008 = (code *)&LAB_00002619;
          local_1058 = &local_1008;
LAB_00002c0b:
          _DAT_00005210 = local_1038;
          local_28 = &_acas017__f_294;
          _DAT_000052a0 = local_1048;
          local_20 = &_acas017__f_410;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas017__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ce5;
            _acas017__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2d03;
          _acas017__b_2 = (*_acas017__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1058 + 1) == 0x1c) {
            local_1060 = *local_1058;
            goto LAB_000032ae;
          }
          goto LAB_00002d2e;
        }
        if (local_1010 == 0x12) {
          local_1060 = local_1018;
          goto LAB_000032ae;
        }
        if (*_acas017__module == 0) goto LAB_00002664;
      }
      if ((int)_acas017__module[0xc] != 0) {
        *(int *)(_acas017__module + 0xc) = (int)_acas017__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2d7c;
      _cob_module_leave(_acas017__module);
      local_101c = _acas017__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_00003280:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_101c;
  }
LAB_000032b7:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_000032bc;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas017_module_init
// Address:  000032c0
// ========================================

void _acas017_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas017";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:44";
  *(char **)(param_1 + 0x20) = "acas017.cbl";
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
// Address:  0000342f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000342f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00003435
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003435. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000343b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000343b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00003441
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003441. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003447
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003447. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000344d
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000344d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003453
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003453. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00003459
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003459. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000345f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000345f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00003465
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003465. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005048)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  0000346b
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000346b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00003471
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003471. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_00005058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003477
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003477. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000347d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000347d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003483
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003483. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003489
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003489. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000348f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000348f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003495
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003495. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000349b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000349b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000034a1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000034a7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000034ad
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  000034b3
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  000034b9
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000034bf
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  000034c5
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000034cb
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  000034d1
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000034d7
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000034dd
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000034e3
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000034e9
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  000034ef
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00005100)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000034f5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000034f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005108)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  000034fb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000034fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005110)();
  return pvVar1;
}



// Summary: 39 functions decompiled, 0 failed
