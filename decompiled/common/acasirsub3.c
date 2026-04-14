// Ghidra decompiled output for: common_acasirsub3.dylib
// Decompiled at: Mon Apr 06 12:36:05 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acasirsub3.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acasirsub3
// Address:  00000710
// ========================================

void _acasirsub3(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acasirsub3_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acasirsub3_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acasirsub3_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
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
  undefined *local_1018;
  undefined4 local_1010;
  code *local_1008;
  int local_1000;
  code *local_ff8;
  int local_ff0;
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
        if (_acasirsub3__initialized == 0) {
          local_101c = 0;
          goto LAB_000032f6;
        }
        if ((_acasirsub3__module != 0) && (*(int *)(_acasirsub3__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_0000332d;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x327f;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acasirsub3__h_DEFAULT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x32a6;
          _cob_close(_acasirsub3__h_DEFAULT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x32b6;
        _cob_file_free(&_acasirsub3__h_DEFAULT_FILE,0);
        _acasirsub3__call_fhlogger = (code *)0x0;
        _acasirsub3__call_irsdfltMT = (code *)0x0;
        _acasirsub3__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x32e2;
        _cob_module_free(&_acasirsub3__module);
        _acasirsub3__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acasirsub3__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      *(undefined ***)(_acasirsub3__module + 8) = &local_28;
      local_1010 = 0;
      local_1018 = &DAT_00002e31;
      if (_acasirsub3__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2e5e;
        _acasirsub3_module_init(_acasirsub3__module);
        *(undefined8 *)(_acasirsub3__module + 0x38) = 0;
        *(undefined **)(_acasirsub3__module + 0x40) = &_acasirsub3__f_419;
        *(undefined8 *)(_acasirsub3__module + 0x48) = 0;
        *(undefined8 *)(_acasirsub3__module + 0x98) = 0;
        *(undefined8 *)(_acasirsub3__module + 0xa0) = 0;
        *(undefined8 *)(_acasirsub3__module + 0xa8) = 0;
        *(undefined8 *)(_acasirsub3__module + 0xb0) = 0;
        *(undefined8 *)(_acasirsub3__module + 0xc0) = 0;
        *(undefined8 *)(_acasirsub3__module + 0xb8) = 0;
        *(undefined8 *)(_acasirsub3__module + 200) = 0;
        *(undefined8 *)(_acasirsub3__module + 0xd0) = 0;
        *(undefined8 *)(_acasirsub3__module + 0xd8) = 0;
        *(undefined8 *)(_acasirsub3__module + 0xe0) = 0;
        *(undefined8 *)(_acasirsub3__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f60;
        _cob_set_cancel(_acasirsub3__module);
        _acasirsub3__b_2 = 0;
        _acasirsub3__b_19 = s_acasirsub3__3_02_13__00003751[0];
        _acasirsub3__b_19_1._0_1_ = s_acasirsub3__3_02_13__00003751[1];
        _acasirsub3__b_19_1._1_1_ = s_acasirsub3__3_02_13__00003751[2];
        _acasirsub3__b_19_1._2_1_ = s_acasirsub3__3_02_13__00003751[3];
        _acasirsub3__b_19_1._3_1_ = s_acasirsub3__3_02_13__00003751[4];
        _acasirsub3__b_19_1._4_1_ = s_acasirsub3__3_02_13__00003751[5];
        _acasirsub3__b_19_1._5_1_ = s_acasirsub3__3_02_13__00003751[6];
        _acasirsub3__b_19_1._6_1_ = s_acasirsub3__3_02_13__00003751[7];
        DAT_00005458 = s_acasirsub3__3_02_13__00003751[8];
        DAT_00005458_1._0_1_ = s_acasirsub3__3_02_13__00003751[9];
        DAT_00005458_1._1_1_ = s_acasirsub3__3_02_13__00003751[10];
        DAT_00005458_1._2_1_ = s_acasirsub3__3_02_13__00003751[0xb];
        DAT_00005458_1._3_1_ = s_acasirsub3__3_02_13__00003751[0xc];
        DAT_00005458_1._4_1_ = s_acasirsub3__3_02_13__00003751[0xd];
        DAT_00005458_1._5_1_ = s_acasirsub3__3_02_13__00003751[0xe];
        DAT_00005458_1._6_1_ = s_acasirsub3__3_02_13__00003751[0xf];
        DAT_00005460 = s_acasirsub3__3_02_13__00003751[0x10];
        DAT_00005460_1._0_1_ = s_acasirsub3__3_02_13__00003751[0x11];
        DAT_00005460_1._1_1_ = s_acasirsub3__3_02_13__00003751[0x12];
        DAT_00005460_1._2_1_ = s_acasirsub3__3_02_13__00003751[0x13];
        _acasirsub3__b_20 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2faf;
        _memset(&_acasirsub3__b_21,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2fc5;
        _memset(&_acasirsub3__b_22,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2fdb;
        _memset(&_acasirsub3__b_23,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2ff1;
        _memset(&_acasirsub3__b_24,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3007;
        _memset(&_acasirsub3__b_25,0x20,0x4b);
        _acasirsub3__b_26 = 0x30;
        _acasirsub3__b_28 = s_IR901_Note_error_and_hit_return_00003766[0];
        _acasirsub3__b_28_1._0_1_ = s_IR901_Note_error_and_hit_return_00003766[1];
        _acasirsub3__b_28_1._1_1_ = s_IR901_Note_error_and_hit_return_00003766[2];
        _acasirsub3__b_28_1._2_1_ = s_IR901_Note_error_and_hit_return_00003766[3];
        _acasirsub3__b_28_1._3_1_ = s_IR901_Note_error_and_hit_return_00003766[4];
        _acasirsub3__b_28_1._4_1_ = s_IR901_Note_error_and_hit_return_00003766[5];
        _acasirsub3__b_28_1._5_1_ = s_IR901_Note_error_and_hit_return_00003766[6];
        _acasirsub3__b_28_1._6_1_ = s_IR901_Note_error_and_hit_return_00003766[7];
        DAT_00005528 = s_IR901_Note_error_and_hit_return_00003766[8];
        DAT_00005528_1._0_1_ = s_IR901_Note_error_and_hit_return_00003766[9];
        DAT_00005528_1._1_1_ = s_IR901_Note_error_and_hit_return_00003766[10];
        DAT_00005528_1._2_1_ = s_IR901_Note_error_and_hit_return_00003766[0xb];
        DAT_00005528_1._3_1_ = s_IR901_Note_error_and_hit_return_00003766[0xc];
        DAT_00005528_1._4_1_ = s_IR901_Note_error_and_hit_return_00003766[0xd];
        DAT_00005528_1._5_1_ = s_IR901_Note_error_and_hit_return_00003766[0xe];
        DAT_00005528_1._6_1_ = s_IR901_Note_error_and_hit_return_00003766[0xf];
        DAT_00005530 = s_IR901_Note_error_and_hit_return_00003766[0x10];
        DAT_00005530_1._0_1_ = s_IR901_Note_error_and_hit_return_00003766[0x11];
        DAT_00005530_1._1_1_ = s_IR901_Note_error_and_hit_return_00003766[0x12];
        DAT_00005530_1._2_1_ = s_IR901_Note_error_and_hit_return_00003766[0x13];
        DAT_00005530_1._3_1_ = s_IR901_Note_error_and_hit_return_00003766[0x14];
        DAT_00005530_1._4_1_ = s_IR901_Note_error_and_hit_return_00003766[0x15];
        DAT_00005530_1._5_1_ = s_IR901_Note_error_and_hit_return_00003766[0x16];
        DAT_00005530_1._6_1_ = s_IR901_Note_error_and_hit_return_00003766[0x17];
        DAT_00005538 = s_IR901_Note_error_and_hit_return_00003766[0x18];
        DAT_00005538_1._0_1_ = s_IR901_Note_error_and_hit_return_00003766[0x19];
        DAT_00005538_1._1_1_ = s_IR901_Note_error_and_hit_return_00003766[0x1a];
        DAT_00005538_1._2_1_ = s_IR901_Note_error_and_hit_return_00003766[0x1b];
        DAT_0000553c = s_IR901_Note_error_and_hit_return_00003766[0x1c];
        DAT_0000553c_1 = s_IR901_Note_error_and_hit_return_00003766[0x1d];
        DAT_0000553e = s_IR901_Note_error_and_hit_return_00003766[0x1e];
        DAT_0000553f = s_IR902_Program_Error__Temp_rec___00003786[0];
        DAT_0000553f_1._0_1_ = s_IR902_Program_Error__Temp_rec___00003786[1];
        DAT_0000553f_1._1_1_ = s_IR902_Program_Error__Temp_rec___00003786[2];
        DAT_0000553f_1._2_1_ = s_IR902_Program_Error__Temp_rec___00003786[3];
        DAT_0000553f_1._3_1_ = s_IR902_Program_Error__Temp_rec___00003786[4];
        DAT_0000553f_1._4_1_ = s_IR902_Program_Error__Temp_rec___00003786[5];
        DAT_0000553f_1._5_1_ = s_IR902_Program_Error__Temp_rec___00003786[6];
        DAT_0000553f_1._6_1_ = s_IR902_Program_Error__Temp_rec___00003786[7];
        DAT_00005547 = s_IR902_Program_Error__Temp_rec___00003786[8];
        DAT_00005547_1._0_1_ = s_IR902_Program_Error__Temp_rec___00003786[9];
        DAT_00005547_1._1_1_ = s_IR902_Program_Error__Temp_rec___00003786[10];
        DAT_00005547_1._2_1_ = s_IR902_Program_Error__Temp_rec___00003786[0xb];
        DAT_00005547_1._3_1_ = s_IR902_Program_Error__Temp_rec___00003786[0xc];
        DAT_00005547_1._4_1_ = s_IR902_Program_Error__Temp_rec___00003786[0xd];
        DAT_00005547_1._5_1_ = s_IR902_Program_Error__Temp_rec___00003786[0xe];
        DAT_00005547_1._6_1_ = s_IR902_Program_Error__Temp_rec___00003786[0xf];
        DAT_0000554f = s_IR902_Program_Error__Temp_rec___00003786[0x10];
        DAT_0000554f_1._0_1_ = s_IR902_Program_Error__Temp_rec___00003786[0x11];
        DAT_0000554f_1._1_1_ = s_IR902_Program_Error__Temp_rec___00003786[0x12];
        DAT_0000554f_1._2_1_ = s_IR902_Program_Error__Temp_rec___00003786[0x13];
        DAT_0000554f_1._3_1_ = s_IR902_Program_Error__Temp_rec___00003786[0x14];
        DAT_0000554f_1._4_1_ = s_IR902_Program_Error__Temp_rec___00003786[0x15];
        DAT_0000554f_1._5_1_ = s_IR902_Program_Error__Temp_rec___00003786[0x16];
        DAT_0000554f_1._6_1_ = s_IR902_Program_Error__Temp_rec___00003786[0x17];
        DAT_00005557 = s_IR902_Program_Error__Temp_rec___00003786[0x18];
        DAT_00005557_1._0_1_ = s_IR902_Program_Error__Temp_rec___00003786[0x19];
        DAT_00005557_1._1_1_ = s_IR902_Program_Error__Temp_rec___00003786[0x1a];
        DAT_00005557_1._2_1_ = s_IR902_Program_Error__Temp_rec___00003786[0x1b];
        DAT_00005557_1._3_1_ = s_IR902_Program_Error__Temp_rec___00003786[0x1c];
        DAT_00005557_1._4_1_ = s_IR902_Program_Error__Temp_rec___00003786[0x1d];
        DAT_00005557_1._5_1_ = s_IR902_Program_Error__Temp_rec___00003786[0x1e];
        DAT_00005557_1._6_1_ = s_IR902_Program_Error__Temp_rec___00003786[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x30b2;
        _memcpy(&DAT_0000555f,"IR917 Failure to read Default File",0x22);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x30ce;
        _memcpy(&DAT_00005581,"IR918 Failure to open o/p Default File",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x30ed;
        _memcpy(&DAT_000055a7,"IR919 Failure to write Default File",0x23);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3103;
        _memset(&_acasirsub3__b_419,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3117;
        _cob_file_malloc(&_acasirsub3__h_DEFAULT_FILE,0,0);
        *_acasirsub3__h_DEFAULT_FILE = "Default-File";
        _acasirsub3__h_DEFAULT_FILE[1] = &_acasirsub3__h_DEFAULT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3150;
        _memset(&_acasirsub3__h_DEFAULT_FILE_status,0x30,2);
        _DAT_00005268 = local_1040 + 0x48bc;
        _acasirsub3__h_DEFAULT_FILE[2] = &_acasirsub3__f_405;
        _acasirsub3__h_DEFAULT_FILE[3] = &_acasirsub3__f_18;
        _acasirsub3__h_DEFAULT_FILE[4] = 0;
        _acasirsub3__h_DEFAULT_FILE[10] = 0;
        _acasirsub3__h_DEFAULT_FILE[0xb] = 0x108;
        _acasirsub3__h_DEFAULT_FILE[6] = 0;
        *(undefined1 *)((long)_acasirsub3__h_DEFAULT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_acasirsub3__h_DEFAULT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_acasirsub3__h_DEFAULT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acasirsub3__h_DEFAULT_FILE + 0x6f) = 0;
        *(undefined1 *)(_acasirsub3__h_DEFAULT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acasirsub3__h_DEFAULT_FILE + 0x7c) = 0;
        *(undefined1 *)(_acasirsub3__h_DEFAULT_FILE + 0xf) = 1;
        _acasirsub3__initialized = 1;
      }
      *(int *)(_acasirsub3__module + 0x60) = *(int *)(_acasirsub3__module + 0x60) + 1;
      __acasirsub3__last_b_39 = local_1028;
      __acasirsub3__last_b_34 = local_1030;
      __acasirsub3__last_b_297 = local_1038;
      __acasirsub3__last_b_368 = local_1040;
      __acasirsub3__last_b_413 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x31;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x990;
      ___memcpy_chk(local_1038 + 0x779,"12",2,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9ae;
      iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
      if (iVar2 == 0) {
        local_1000 = 0xe;
        local_1008 = (code *)&DAT_00000a63;
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e0;
        ___memmove_chk(local_1038 + 0x80c,local_1028 + 0x141,2,0xffffffffffffffff);
        local_1000 = 0xc;
        local_1008 = (code *)&LAB_00000a16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1ccb;
        ___memset_chk(local_1038 + 0x779,0x32,2,0xffffffffffffffff);
      }
      local_1058 = &local_1008;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1ce2;
      iVar2 = _cob_cmp_numdisp(&_acasirsub3__b_23,4,0,0);
      if (iVar2 == 0) {
        _acasirsub3__b_23 = s_0264_00003724[0];
        _acasirsub3__b_23_1._0_1_ = s_0264_00003724[1];
        _acasirsub3__b_23_1._1_1_ = s_0264_00003724[2];
        _acasirsub3__b_23_1._2_1_ = s_0264_00003724[3];
        _acasirsub3__b_24 = s_0264_00003724[0];
        _acasirsub3__b_24_1._0_1_ = s_0264_00003724[1];
        _acasirsub3__b_24_1._1_1_ = s_0264_00003724[2];
        _acasirsub3__b_24_1._2_1_ = s_0264_00003724[3];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1d1b;
        iVar2 = _memcmp(&_acasirsub3__b_23,&_acasirsub3__b_24,4);
        if (iVar2 < 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1d3f;
          ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1d60;
          ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1d78;
        iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
        if (iVar2 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1f20;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1f4d;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1f7a;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1fa7;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1fd4;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2001;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
          goto LAB_00002001;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1d97;
        _memset(&_acasirsub3__b_25,0x20,0x4b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1da7;
        _cob_string_init(&_acasirsub3__f_25,0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1db0;
        _cob_string_delimited(0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1dbc;
        _cob_string_append(&_acasirsub3__f_30);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1dc5;
        _cob_string_delimited(0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1dd1;
        _cob_string_append(&_acasirsub3__f_23);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1dda;
        _cob_string_delimited(0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1de6;
        _cob_string_append(&_c_9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1def;
        _cob_string_delimited(0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1dfb;
        _cob_string_append(&_c_10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1e04;
        _cob_string_delimited(0);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1e10;
        _cob_string_append(&_acasirsub3__f_24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1e15;
        _cob_string_finish();
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1e36;
        _cob_display_field(&_acasirsub3__f_25,0x200,"p",&_c_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1e57;
        _cob_display_field(&_acasirsub3__f_29,0x200,"p",&_c_11);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1e6d;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_ff8 = (code *)&LAB_00001ea8;
LAB_00002c34:
          local_ff0 = 0x13;
          local_1058 = &local_ff8;
          _DAT_00005208 = local_1038;
          local_28 = &_acasirsub3__f_297;
          _DAT_00005280 = local_1048;
          local_20 = &_acasirsub3__f_413;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acasirsub3__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d0e;
            _acasirsub3__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2d2c;
          _acasirsub3__b_2 = (*_acasirsub3__call_fhlogger)(local_1038,local_1048);
          if (local_ff0 == 0x13) {
            local_1070 = local_ff8;
            goto LAB_00003324;
          }
        }
        else {
          _DAT_00005238 = local_1038 + 0x442;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1eee;
          _cob_accept_field(&_acasirsub3__f_314,0,"p",&_c_12);
        }
      }
      else {
LAB_00002001:
        if (local_1000 == 0xe) {
          local_1070 = local_1008;
          goto LAB_00003324;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2043;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2069;
          ___memset_chk(local_1038 + 7,0x30,2,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2086;
          ___memset_chk(local_1038,0x30,3,0xffffffffffffffff);
        }
        else {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x20a8;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,2,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x20d1;
            ___memset_chk(local_1038 + 0x80e,0x30,2,0xffffffffffffffff);
            *(undefined1 *)(local_1038 + 0x810) = 0x30;
            local_ff8 = (code *)&DAT_00002115;
            goto LAB_00002c34;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x214b;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,3,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2189;
            ___memset_chk(local_1038 + 7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x21a7;
            ___memset_chk(local_1038,0x30,3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x21cf;
            ___memcpy_chk(local_1038 + 0x80e,"01",2,0xffffffffffffffff);
            *(undefined1 *)(local_1038 + 0x810) = 0x31;
            local_ff8 = (code *)&LAB_00002213;
          }
          else {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x24d3;
            iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,5,0);
            if (iVar2 == 0) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2502;
              ___memcpy_chk(local_1038 + 0x80e,"01",2,0xffffffffffffffff);
              *(undefined1 *)(local_1038 + 0x810) = 0x32;
              local_ff8 = (code *)&DAT_00002546;
            }
            else {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x281e;
              iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,7,0);
              if (iVar2 != 0) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x2ac6;
                ___memset_chk(local_1038,0x39,3,0xffffffffffffffff);
                *(undefined8 *)((long)&local_10 + lVar1) = 0x2ae7;
                ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
                goto LAB_00002d57;
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x284d;
              ___memcpy_chk(local_1038 + 0x80e,"01",2,0xffffffffffffffff);
              *(undefined1 *)(local_1038 + 0x810) = 0x32;
              local_ff8 = (code *)&DAT_00002891;
            }
          }
          local_ff0 = 0x10;
          local_1058 = &local_ff8;
          _DAT_00005208 = local_1038;
          local_28 = &_acasirsub3__f_297;
          _DAT_00005280 = local_1048;
          local_20 = &_acasirsub3__f_413;
          _DAT_000051f0 = local_1030;
          local_18 = &_acasirsub3__f_34;
          *(undefined4 *)(local_1050 + 0x7c) = 3;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acasirsub3__call_irsdfltMT != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2bdf;
            _acasirsub3__call_irsdfltMT = (code *)_cob_resolve_cobol("irsdfltMT",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2c04;
          _acasirsub3__b_2 = (*_acasirsub3__call_irsdfltMT)(local_1038,local_1048,local_1030);
          if (local_ff0 == 0x10) {
            local_1070 = local_ff8;
            goto LAB_00003324;
          }
        }
      }
LAB_00002d57:
      if (*(int *)(local_1058 + 1) == 0xc) {
        local_1070 = *local_1058;
LAB_00003324:
                    /* WARNING: Could not recover jumptable at 0x0000332b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*local_1070)();
        return uVar3;
      }
      if (*(int *)(_acasirsub3__module + 0x60) != 0) {
        *(int *)(_acasirsub3__module + 0x60) = *(int *)(_acasirsub3__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2da5;
      _cob_module_leave(_acasirsub3__module);
      local_101c = _acasirsub3__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_000032f6:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_101c;
  }
LAB_0000332d:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00003332;
  ___stack_chk_fail();
}


// ========================================
// Function: _acasirsub3_module_init
// Address:  00003340
// ========================================

void _acasirsub3_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acasirsub3";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:49";
  *(char **)(param_1 + 0x20) = "acasirsub3.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da69;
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
// Address:  000034af
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  000034b5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  000034bb
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  000034c1
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000034c7
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  000034cd
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000034d3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  000034d9
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000034df
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000034e5
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000034eb
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005050)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000034f1
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005058)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000034f7
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005060)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000034fd
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000034fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005068)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003503
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003503. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005070)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00003509
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003509. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005078)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000350f
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000350f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005080)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00003515
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003515. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00005088)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000351b
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000351b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00005090)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00003521
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003521. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00005098)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00003527
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003527. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000352d
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000352d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00003533
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003533. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00003539
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003539. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000353f
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000353f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00003545
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003545. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000354b
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000354b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000050d0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00003551
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003551. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_000050d8)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00003557
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003557. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000050e0)();
  return pvVar1;
}


// ========================================
// Function: _memmove
// Address:  0000355d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000355d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000050e8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00003563
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003563. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_5_000050f0)();
  return pvVar1;
}



// Summary: 35 functions decompiled, 0 failed
