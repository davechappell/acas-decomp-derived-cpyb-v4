// Ghidra decompiled output for: common_acasirsub4.dylib
// Decompiled at: Mon Apr 06 12:36:17 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acasirsub4.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acasirsub4
// Address:  00000710
// ========================================

void _acasirsub4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acasirsub4_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acasirsub4_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acasirsub4_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                  undefined8 param_6)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  code *local_1070;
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
        if (_acasirsub4__initialized == 0) {
          local_101c = 0;
          goto LAB_00003484;
        }
        if ((_acasirsub4__module != (long *)0x0) && ((int)_acasirsub4__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_000034bb;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x340a;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acasirsub4__h_POSTING_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3431;
          _cob_close(_acasirsub4__h_POSTING_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3444;
        _cob_file_free(&_acasirsub4__h_POSTING_FILE,&_acasirsub4__k_POSTING_FILE);
        _acasirsub4__call_fhlogger = (code *)0x0;
        _acasirsub4__call_irspostingMT = (code *)0x0;
        _acasirsub4__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3470;
        _cob_module_free(&_acasirsub4__module);
        _acasirsub4__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acasirsub4__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acasirsub4__module[1] = (long)&local_28;
      local_1058 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_0000300c;
      if (_acasirsub4__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3039;
        _acasirsub4_module_init(_acasirsub4__module);
        _acasirsub4__module[7] = 0;
        _acasirsub4__module[8] = (long)&_acasirsub4__f_431;
        _acasirsub4__module[9] = 0;
        _acasirsub4__module[0x13] = 0;
        _acasirsub4__module[0x14] = 0;
        _acasirsub4__module[0x15] = 0;
        _acasirsub4__module[0x16] = 0;
        _acasirsub4__module[0x18] = 0;
        _acasirsub4__module[0x17] = 0;
        _acasirsub4__module[0x19] = 0;
        _acasirsub4__module[0x1a] = 0;
        _acasirsub4__module[0x1b] = 0;
        _acasirsub4__module[0x1c] = 0;
        _acasirsub4__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x313b;
        _cob_set_cancel(_acasirsub4__module);
        _acasirsub4__b_2 = 0;
        _acasirsub4__b_30 = s_acasirsub4__3_02_11__0000394f[0];
        _acasirsub4__b_30_1._0_1_ = s_acasirsub4__3_02_11__0000394f[1];
        _acasirsub4__b_30_1._1_1_ = s_acasirsub4__3_02_11__0000394f[2];
        _acasirsub4__b_30_1._2_1_ = s_acasirsub4__3_02_11__0000394f[3];
        _acasirsub4__b_30_1._3_1_ = s_acasirsub4__3_02_11__0000394f[4];
        _acasirsub4__b_30_1._4_1_ = s_acasirsub4__3_02_11__0000394f[5];
        _acasirsub4__b_30_1._5_1_ = s_acasirsub4__3_02_11__0000394f[6];
        _acasirsub4__b_30_1._6_1_ = s_acasirsub4__3_02_11__0000394f[7];
        DAT_000053d8 = s_acasirsub4__3_02_11__0000394f[8];
        DAT_000053d8_1._0_1_ = s_acasirsub4__3_02_11__0000394f[9];
        DAT_000053d8_1._1_1_ = s_acasirsub4__3_02_11__0000394f[10];
        DAT_000053d8_1._2_1_ = s_acasirsub4__3_02_11__0000394f[0xb];
        DAT_000053d8_1._3_1_ = s_acasirsub4__3_02_11__0000394f[0xc];
        DAT_000053d8_1._4_1_ = s_acasirsub4__3_02_11__0000394f[0xd];
        DAT_000053d8_1._5_1_ = s_acasirsub4__3_02_11__0000394f[0xe];
        DAT_000053d8_1._6_1_ = s_acasirsub4__3_02_11__0000394f[0xf];
        DAT_000053e0 = s_acasirsub4__3_02_11__0000394f[0x10];
        DAT_000053e0_1._0_1_ = s_acasirsub4__3_02_11__0000394f[0x11];
        DAT_000053e0_1._1_1_ = s_acasirsub4__3_02_11__0000394f[0x12];
        DAT_000053e0_1._2_1_ = s_acasirsub4__3_02_11__0000394f[0x13];
        _acasirsub4__b_31 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x318a;
        _memset(&_acasirsub4__b_32,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x31a0;
        _memset(&_acasirsub4__b_33,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x31b6;
        _memset(&_acasirsub4__b_34,0x20,0x4b);
        _acasirsub4__b_35 = 0x30;
        _acasirsub4__b_37 = s_IR901_Note_error_and_hit_return_00003964[0];
        _acasirsub4__b_37_1._0_1_ = s_IR901_Note_error_and_hit_return_00003964[1];
        _acasirsub4__b_37_1._1_1_ = s_IR901_Note_error_and_hit_return_00003964[2];
        _acasirsub4__b_37_1._2_1_ = s_IR901_Note_error_and_hit_return_00003964[3];
        _acasirsub4__b_37_1._3_1_ = s_IR901_Note_error_and_hit_return_00003964[4];
        _acasirsub4__b_37_1._4_1_ = s_IR901_Note_error_and_hit_return_00003964[5];
        _acasirsub4__b_37_1._5_1_ = s_IR901_Note_error_and_hit_return_00003964[6];
        _acasirsub4__b_37_1._6_1_ = s_IR901_Note_error_and_hit_return_00003964[7];
        DAT_00005488 = s_IR901_Note_error_and_hit_return_00003964[8];
        DAT_00005488_1._0_1_ = s_IR901_Note_error_and_hit_return_00003964[9];
        DAT_00005488_1._1_1_ = s_IR901_Note_error_and_hit_return_00003964[10];
        DAT_00005488_1._2_1_ = s_IR901_Note_error_and_hit_return_00003964[0xb];
        DAT_00005488_1._3_1_ = s_IR901_Note_error_and_hit_return_00003964[0xc];
        DAT_00005488_1._4_1_ = s_IR901_Note_error_and_hit_return_00003964[0xd];
        DAT_00005488_1._5_1_ = s_IR901_Note_error_and_hit_return_00003964[0xe];
        DAT_00005488_1._6_1_ = s_IR901_Note_error_and_hit_return_00003964[0xf];
        DAT_00005490 = s_IR901_Note_error_and_hit_return_00003964[0x10];
        DAT_00005490_1._0_1_ = s_IR901_Note_error_and_hit_return_00003964[0x11];
        DAT_00005490_1._1_1_ = s_IR901_Note_error_and_hit_return_00003964[0x12];
        DAT_00005490_1._2_1_ = s_IR901_Note_error_and_hit_return_00003964[0x13];
        DAT_00005490_1._3_1_ = s_IR901_Note_error_and_hit_return_00003964[0x14];
        DAT_00005490_1._4_1_ = s_IR901_Note_error_and_hit_return_00003964[0x15];
        DAT_00005490_1._5_1_ = s_IR901_Note_error_and_hit_return_00003964[0x16];
        DAT_00005490_1._6_1_ = s_IR901_Note_error_and_hit_return_00003964[0x17];
        DAT_00005498 = s_IR901_Note_error_and_hit_return_00003964[0x18];
        DAT_00005498_1._0_1_ = s_IR901_Note_error_and_hit_return_00003964[0x19];
        DAT_00005498_1._1_1_ = s_IR901_Note_error_and_hit_return_00003964[0x1a];
        DAT_00005498_1._2_1_ = s_IR901_Note_error_and_hit_return_00003964[0x1b];
        DAT_0000549c = s_IR901_Note_error_and_hit_return_00003964[0x1c];
        DAT_0000549c_1 = s_IR901_Note_error_and_hit_return_00003964[0x1d];
        DAT_0000549e = s_IR901_Note_error_and_hit_return_00003964[0x1e];
        DAT_0000549f = s_IR902_Program_Error__Temp_rec___00003984[0];
        DAT_0000549f_1._0_1_ = s_IR902_Program_Error__Temp_rec___00003984[1];
        DAT_0000549f_1._1_1_ = s_IR902_Program_Error__Temp_rec___00003984[2];
        DAT_0000549f_1._2_1_ = s_IR902_Program_Error__Temp_rec___00003984[3];
        DAT_0000549f_1._3_1_ = s_IR902_Program_Error__Temp_rec___00003984[4];
        DAT_0000549f_1._4_1_ = s_IR902_Program_Error__Temp_rec___00003984[5];
        DAT_0000549f_1._5_1_ = s_IR902_Program_Error__Temp_rec___00003984[6];
        DAT_0000549f_1._6_1_ = s_IR902_Program_Error__Temp_rec___00003984[7];
        DAT_000054a7 = s_IR902_Program_Error__Temp_rec___00003984[8];
        DAT_000054a7_1._0_1_ = s_IR902_Program_Error__Temp_rec___00003984[9];
        DAT_000054a7_1._1_1_ = s_IR902_Program_Error__Temp_rec___00003984[10];
        DAT_000054a7_1._2_1_ = s_IR902_Program_Error__Temp_rec___00003984[0xb];
        DAT_000054a7_1._3_1_ = s_IR902_Program_Error__Temp_rec___00003984[0xc];
        DAT_000054a7_1._4_1_ = s_IR902_Program_Error__Temp_rec___00003984[0xd];
        DAT_000054a7_1._5_1_ = s_IR902_Program_Error__Temp_rec___00003984[0xe];
        DAT_000054a7_1._6_1_ = s_IR902_Program_Error__Temp_rec___00003984[0xf];
        DAT_000054af = s_IR902_Program_Error__Temp_rec___00003984[0x10];
        DAT_000054af_1._0_1_ = s_IR902_Program_Error__Temp_rec___00003984[0x11];
        DAT_000054af_1._1_1_ = s_IR902_Program_Error__Temp_rec___00003984[0x12];
        DAT_000054af_1._2_1_ = s_IR902_Program_Error__Temp_rec___00003984[0x13];
        DAT_000054af_1._3_1_ = s_IR902_Program_Error__Temp_rec___00003984[0x14];
        DAT_000054af_1._4_1_ = s_IR902_Program_Error__Temp_rec___00003984[0x15];
        DAT_000054af_1._5_1_ = s_IR902_Program_Error__Temp_rec___00003984[0x16];
        DAT_000054af_1._6_1_ = s_IR902_Program_Error__Temp_rec___00003984[0x17];
        DAT_000054b7 = s_IR902_Program_Error__Temp_rec___00003984[0x18];
        DAT_000054b7_1._0_1_ = s_IR902_Program_Error__Temp_rec___00003984[0x19];
        DAT_000054b7_1._1_1_ = s_IR902_Program_Error__Temp_rec___00003984[0x1a];
        DAT_000054b7_1._2_1_ = s_IR902_Program_Error__Temp_rec___00003984[0x1b];
        DAT_000054b7_1._3_1_ = s_IR902_Program_Error__Temp_rec___00003984[0x1c];
        DAT_000054b7_1._4_1_ = s_IR902_Program_Error__Temp_rec___00003984[0x1d];
        DAT_000054b7_1._5_1_ = s_IR902_Program_Error__Temp_rec___00003984[0x1e];
        DAT_000054b7_1._6_1_ = s_IR902_Program_Error__Temp_rec___00003984[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x325b;
        _memset(&_acasirsub4__b_431,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3275;
        _cob_file_malloc(&_acasirsub4__h_POSTING_FILE,&_acasirsub4__k_POSTING_FILE,1,0);
        *_acasirsub4__k_POSTING_FILE = &_acasirsub4__f_18;
        *(undefined4 *)((long)_acasirsub4__k_POSTING_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acasirsub4__k_POSTING_FILE + 0x1c) = 0;
        *_acasirsub4__h_POSTING_FILE = "Posting-File";
        _acasirsub4__h_POSTING_FILE[1] = &_acasirsub4__h_POSTING_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x32db;
        _memset(&_acasirsub4__h_POSTING_FILE_status,0x30,2);
        _DAT_00005290 = local_1040 + 0x4ad0;
        _acasirsub4__h_POSTING_FILE[2] = &_acasirsub4__f_418;
        _acasirsub4__h_POSTING_FILE[3] = &_acasirsub4__f_29;
        _acasirsub4__h_POSTING_FILE[4] = 0;
        _acasirsub4__h_POSTING_FILE[10] = 0x4f;
        _acasirsub4__h_POSTING_FILE[0xb] = 0x4f;
        _acasirsub4__h_POSTING_FILE[6] = 0;
        *(undefined1 *)((long)_acasirsub4__h_POSTING_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_acasirsub4__h_POSTING_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acasirsub4__h_POSTING_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acasirsub4__h_POSTING_FILE + 0x6f) = 0;
        *(undefined1 *)(_acasirsub4__h_POSTING_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acasirsub4__h_POSTING_FILE + 0x7c) = 0;
        *(undefined1 *)(_acasirsub4__h_POSTING_FILE + 0xf) = 1;
        _acasirsub4__initialized = 1;
      }
      *(int *)(_acasirsub4__module + 0xc) = (int)_acasirsub4__module[0xc] + 1;
      __acasirsub4__last_b_51 = local_1028;
      __acasirsub4__last_b_40 = local_1030;
      __acasirsub4__last_b_309 = local_1038;
      __acasirsub4__last_b_380 = local_1040;
      __acasirsub4__last_b_425 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x31;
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
          goto LAB_000027f3;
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
LAB_0000288f:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x28b5;
          ___memcpy_chk(local_1038 + 0x779,"23",2,0xffffffffffffffff);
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
            goto LAB_0000288f;
          }
          local_1058 = &local_1008;
          local_1000 = 0x17;
          local_1008 = (code *)0xc62;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x28cc;
        iVar2 = _cob_cmp_numdisp(&_acasirsub4__b_32,4,0,0);
        if (iVar2 == 0) {
          _acasirsub4__b_32 = s_0079_0000392b[0];
          _acasirsub4__b_32_1._0_1_ = s_0079_0000392b[1];
          _acasirsub4__b_32_1._1_1_ = s_0079_0000392b[2];
          _acasirsub4__b_32_1._2_1_ = s_0079_0000392b[3];
          _acasirsub4__b_33 = s_0079_0000392b[0];
          _acasirsub4__b_33_1._0_1_ = s_0079_0000392b[1];
          _acasirsub4__b_33_1._1_1_ = s_0079_0000392b[2];
          _acasirsub4__b_33_1._2_1_ = s_0079_0000392b[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2905;
          iVar2 = _memcmp(&_acasirsub4__b_32,&_acasirsub4__b_33,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2929;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x294a;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2962;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2981;
            _memset(&_acasirsub4__b_34,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2991;
            _cob_string_init(&_acasirsub4__f_34,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x299a;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29a6;
            _cob_string_append(&_acasirsub4__f_39);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29af;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29bb;
            _cob_string_append(&_acasirsub4__f_32);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29c4;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29d0;
            _cob_string_append(&_c_8);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29d9;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29e5;
            _cob_string_append(&_c_9);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29ee;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29fa;
            _cob_string_append(&_acasirsub4__f_33);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29ff;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a20;
            _cob_display_field(&_acasirsub4__f_34,0x200,"p",&_c_10);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a41;
            _cob_display_field(&_acasirsub4__f_38,0x200,"p",&_c_11);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a57;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1058 + 3) = 0x1c;
              local_1058[2] = (code *)&DAT_00002a92;
              local_1058 = local_1058 + 2;
              goto LAB_00002e0f;
            }
            _DAT_00005260 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ad8;
            _cob_accept_field(&_acasirsub4__f_326,0,"p",&_c_12);
            goto LAB_00002f32;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b0a;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b37;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b64;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b91;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2bbe;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2beb;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1058 + 1) == 0x17) {
          local_1070 = *local_1058;
          goto LAB_000034b2;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2c2d;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2c55;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x810,1,3,0);
          if (iVar2 == 0) {
            *(undefined4 *)(local_1058 + 3) = 0x19;
            local_1058[2] = (code *)&LAB_00002c8d;
            local_1058 = local_1058 + 2;
          }
        }
        _DAT_00005230 = local_1038;
        local_28 = &_acasirsub4__f_309;
        _DAT_000052a8 = local_1048;
        local_20 = &_acasirsub4__f_425;
        _DAT_00005200 = local_1030;
        local_18 = &_acasirsub4__f_40;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acasirsub4__call_irspostingMT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2dba;
          _acasirsub4__call_irspostingMT = (code *)_cob_resolve_cobol("irspostingMT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2ddf;
        _acasirsub4__b_2 = (*_acasirsub4__call_irspostingMT)(local_1038,local_1048,local_1030);
        if (*(int *)(local_1058 + 1) == 0x19) {
          local_1070 = *local_1058;
          goto LAB_000034b2;
        }
LAB_00002f32:
        if (*(int *)(local_1058 + 1) == 0x15) {
          local_1070 = *local_1058;
LAB_000034b2:
                    /* WARNING: Could not recover jumptable at 0x000034b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*local_1070)();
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
LAB_000027f3:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2809;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x1c;
          local_1008 = (code *)&LAB_00002844;
          local_1058 = &local_1008;
LAB_00002e0f:
          _DAT_00005230 = local_1038;
          local_28 = &_acasirsub4__f_309;
          _DAT_000052a8 = local_1048;
          local_20 = &_acasirsub4__f_425;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acasirsub4__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ee9;
            _acasirsub4__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2f07;
          _acasirsub4__b_2 = (*_acasirsub4__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1058 + 1) == 0x1c) {
            local_1070 = *local_1058;
            goto LAB_000034b2;
          }
          goto LAB_00002f32;
        }
        if (local_1010 == 0x12) {
          local_1070 = local_1018;
          goto LAB_000034b2;
        }
        if (*_acasirsub4__module == 0) goto LAB_0000288f;
      }
      if ((int)_acasirsub4__module[0xc] != 0) {
        *(int *)(_acasirsub4__module + 0xc) = (int)_acasirsub4__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2f80;
      _cob_module_leave(_acasirsub4__module);
      local_101c = _acasirsub4__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_00003484:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_101c;
  }
LAB_000034bb:
                    /* WARNING: Subroutine does not return */
  *(code **)((long)&local_10 + lVar1) = _acasirsub4_module_init;
  ___stack_chk_fail();
}


// ========================================
// Function: _acasirsub4_module_init
// Address:  000034c0
// ========================================

void _acasirsub4_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acasirsub4";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:50";
  *(char **)(param_1 + 0x20) = "acasirsub4.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da6a;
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
// Address:  0000362f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000362f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00003635
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003635. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000363b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000363b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00003641
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003641. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003647
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003647. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000364d
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000364d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003653
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003653. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005030)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00003659
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003659. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005038)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000365f
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000365f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00005040)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00003665
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003665. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000366b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000366b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005050)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  00003671
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003671. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005058)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00003677
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003677. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_00005060)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000367d
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000367d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005068)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00003683
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003683. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005070)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003689
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003689. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005078)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000368f
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000368f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005080)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00003695
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003695. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000369b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000369b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000036a1
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000036a7
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000036ad
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000036b3
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  000036b9
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  000036bf
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000036c5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  000036cb
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000036d1
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  000036d7
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000036dd
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000036e3
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000036e9
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000036ef
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00005100)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  000036f5
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x000036f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00005108)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000036fb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000036fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005110)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  00003701
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003701. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005118)();
  return pvVar1;
}



// Summary: 40 functions decompiled, 0 failed
