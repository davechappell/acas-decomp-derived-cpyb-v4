// Ghidra decompiled output for: common_acas032.dylib
// Decompiled at: Mon Apr 06 12:35:03 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas032.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas032
// Address:  00000710
// ========================================

void _acas032(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acas032_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acas032_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas032_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
               undefined8 param_6)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  code *local_1080;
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
        if (_acas032__initialized == 0) {
          local_101c = 0;
          goto LAB_00003355;
        }
        if ((_acas032__module != (long *)0x0) && ((int)_acas032__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_0000338c;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x32db;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas032__h_PAY_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3302;
          _cob_close(_acas032__h_PAY_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3315;
        _cob_file_free(&_acas032__h_PAY_FILE,&_acas032__k_PAY_FILE);
        _acas032__call_fhlogger = (code *)0x0;
        _acas032__call_paymentsMT = (code *)0x0;
        _acas032__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3341;
        _cob_module_free(&_acas032__module);
        _acas032__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acas032__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acas032__module[1] = (long)&local_28;
      local_1070 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_00002edd;
      if (_acas032__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2f0a;
        _acas032_module_init(_acas032__module);
        _acas032__module[7] = 0;
        _acas032__module[8] = (long)&_acas032__f_440;
        _acas032__module[9] = 0;
        _acas032__module[0x13] = 0;
        _acas032__module[0x14] = 0;
        _acas032__module[0x15] = 0;
        _acas032__module[0x16] = 0;
        _acas032__module[0x18] = 0;
        _acas032__module[0x17] = 0;
        _acas032__module[0x19] = 0;
        _acas032__module[0x1a] = 0;
        _acas032__module[0x1b] = 0;
        _acas032__module[0x1c] = 0;
        _acas032__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x300c;
        _cob_set_cancel(_acas032__module);
        _acas032__b_2 = 0;
        _acas032__b_34 = s_acas032__3_02_10__00003835[0];
        _acas032__b_34_1._0_1_ = s_acas032__3_02_10__00003835[1];
        _acas032__b_34_1._1_1_ = s_acas032__3_02_10__00003835[2];
        _acas032__b_34_1._2_1_ = s_acas032__3_02_10__00003835[3];
        _acas032__b_34_1._3_1_ = s_acas032__3_02_10__00003835[4];
        _acas032__b_34_1._4_1_ = s_acas032__3_02_10__00003835[5];
        _acas032__b_34_1._5_1_ = s_acas032__3_02_10__00003835[6];
        _acas032__b_34_1._6_1_ = s_acas032__3_02_10__00003835[7];
        DAT_00005478 = s_acas032__3_02_10__00003835[8];
        DAT_00005478_1._0_1_ = s_acas032__3_02_10__00003835[9];
        DAT_00005478_1._1_1_ = s_acas032__3_02_10__00003835[10];
        DAT_00005478_1._2_1_ = s_acas032__3_02_10__00003835[0xb];
        DAT_00005478_1._3_1_ = s_acas032__3_02_10__00003835[0xc];
        DAT_00005478_1._4_1_ = s_acas032__3_02_10__00003835[0xd];
        DAT_00005478_1._5_1_ = s_acas032__3_02_10__00003835[0xe];
        DAT_00005478_1._6_1_ = s_acas032__3_02_10__00003835[0xf];
        DAT_00005480 = s_acas032__3_02_10__00003835[0x10];
        DAT_00005480_1._0_1_ = s_acas032__3_02_10__00003835[0x11];
        DAT_00005480_1._1_1_ = s_acas032__3_02_10__00003835[0x12];
        DAT_00005480_1._2_1_ = s_acas032__3_02_10__00003835[0x13];
        _acas032__b_35 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x305b;
        _memset(&_acas032__b_36,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3071;
        _memset(&_acas032__b_37,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3087;
        _memset(&_acas032__b_38,0x20,0x4b);
        _acas032__b_39 = 0x30;
        _acas032__b_41 = s_PL901_Note_error_and_hit_return_0000384a[0];
        _acas032__b_41_1._0_1_ = s_PL901_Note_error_and_hit_return_0000384a[1];
        _acas032__b_41_1._1_1_ = s_PL901_Note_error_and_hit_return_0000384a[2];
        _acas032__b_41_1._2_1_ = s_PL901_Note_error_and_hit_return_0000384a[3];
        _acas032__b_41_1._3_1_ = s_PL901_Note_error_and_hit_return_0000384a[4];
        _acas032__b_41_1._4_1_ = s_PL901_Note_error_and_hit_return_0000384a[5];
        _acas032__b_41_1._5_1_ = s_PL901_Note_error_and_hit_return_0000384a[6];
        _acas032__b_41_1._6_1_ = s_PL901_Note_error_and_hit_return_0000384a[7];
        DAT_00005528 = s_PL901_Note_error_and_hit_return_0000384a[8];
        DAT_00005528_1._0_1_ = s_PL901_Note_error_and_hit_return_0000384a[9];
        DAT_00005528_1._1_1_ = s_PL901_Note_error_and_hit_return_0000384a[10];
        DAT_00005528_1._2_1_ = s_PL901_Note_error_and_hit_return_0000384a[0xb];
        DAT_00005528_1._3_1_ = s_PL901_Note_error_and_hit_return_0000384a[0xc];
        DAT_00005528_1._4_1_ = s_PL901_Note_error_and_hit_return_0000384a[0xd];
        DAT_00005528_1._5_1_ = s_PL901_Note_error_and_hit_return_0000384a[0xe];
        DAT_00005528_1._6_1_ = s_PL901_Note_error_and_hit_return_0000384a[0xf];
        DAT_00005530 = s_PL901_Note_error_and_hit_return_0000384a[0x10];
        DAT_00005530_1._0_1_ = s_PL901_Note_error_and_hit_return_0000384a[0x11];
        DAT_00005530_1._1_1_ = s_PL901_Note_error_and_hit_return_0000384a[0x12];
        DAT_00005530_1._2_1_ = s_PL901_Note_error_and_hit_return_0000384a[0x13];
        DAT_00005530_1._3_1_ = s_PL901_Note_error_and_hit_return_0000384a[0x14];
        DAT_00005530_1._4_1_ = s_PL901_Note_error_and_hit_return_0000384a[0x15];
        DAT_00005530_1._5_1_ = s_PL901_Note_error_and_hit_return_0000384a[0x16];
        DAT_00005530_1._6_1_ = s_PL901_Note_error_and_hit_return_0000384a[0x17];
        DAT_00005538 = s_PL901_Note_error_and_hit_return_0000384a[0x18];
        DAT_00005538_1._0_1_ = s_PL901_Note_error_and_hit_return_0000384a[0x19];
        DAT_00005538_1._1_1_ = s_PL901_Note_error_and_hit_return_0000384a[0x1a];
        DAT_00005538_1._2_1_ = s_PL901_Note_error_and_hit_return_0000384a[0x1b];
        DAT_0000553c = s_PL901_Note_error_and_hit_return_0000384a[0x1c];
        DAT_0000553c_1 = s_PL901_Note_error_and_hit_return_0000384a[0x1d];
        DAT_0000553e = s_PL901_Note_error_and_hit_return_0000384a[0x1e];
        DAT_0000553f = s_PL909_Program_Error__Temp_rec___0000386a[0];
        DAT_0000553f_1._0_1_ = s_PL909_Program_Error__Temp_rec___0000386a[1];
        DAT_0000553f_1._1_1_ = s_PL909_Program_Error__Temp_rec___0000386a[2];
        DAT_0000553f_1._2_1_ = s_PL909_Program_Error__Temp_rec___0000386a[3];
        DAT_0000553f_1._3_1_ = s_PL909_Program_Error__Temp_rec___0000386a[4];
        DAT_0000553f_1._4_1_ = s_PL909_Program_Error__Temp_rec___0000386a[5];
        DAT_0000553f_1._5_1_ = s_PL909_Program_Error__Temp_rec___0000386a[6];
        DAT_0000553f_1._6_1_ = s_PL909_Program_Error__Temp_rec___0000386a[7];
        DAT_00005547 = s_PL909_Program_Error__Temp_rec___0000386a[8];
        DAT_00005547_1._0_1_ = s_PL909_Program_Error__Temp_rec___0000386a[9];
        DAT_00005547_1._1_1_ = s_PL909_Program_Error__Temp_rec___0000386a[10];
        DAT_00005547_1._2_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0xb];
        DAT_00005547_1._3_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0xc];
        DAT_00005547_1._4_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0xd];
        DAT_00005547_1._5_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0xe];
        DAT_00005547_1._6_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0xf];
        DAT_0000554f = s_PL909_Program_Error__Temp_rec___0000386a[0x10];
        DAT_0000554f_1._0_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0x11];
        DAT_0000554f_1._1_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0x12];
        DAT_0000554f_1._2_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0x13];
        DAT_0000554f_1._3_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0x14];
        DAT_0000554f_1._4_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0x15];
        DAT_0000554f_1._5_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0x16];
        DAT_0000554f_1._6_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0x17];
        DAT_00005557 = s_PL909_Program_Error__Temp_rec___0000386a[0x18];
        DAT_00005557_1._0_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0x19];
        DAT_00005557_1._1_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0x1a];
        DAT_00005557_1._2_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0x1b];
        DAT_00005557_1._3_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0x1c];
        DAT_00005557_1._4_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0x1d];
        DAT_00005557_1._5_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0x1e];
        DAT_00005557_1._6_1_ = s_PL909_Program_Error__Temp_rec___0000386a[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x312c;
        _memset(&_acas032__b_440,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3146;
        _cob_file_malloc(&_acas032__h_PAY_FILE,&_acas032__k_PAY_FILE,1,0);
        *_acas032__k_PAY_FILE = &_acas032__f_18;
        *(undefined4 *)((long)_acas032__k_PAY_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acas032__k_PAY_FILE + 0x1c) = 0;
        *_acas032__h_PAY_FILE = "Pay-File";
        _acas032__h_PAY_FILE[1] = &_acas032__h_PAY_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x31ac;
        _memset(&_acas032__h_PAY_FILE_status,0x30,2);
        _DAT_00005298 = local_1040 + 0x4280;
        _acas032__h_PAY_FILE[2] = &_acas032__f_423;
        _acas032__h_PAY_FILE[3] = &_acas032__f_33;
        _acas032__h_PAY_FILE[4] = 0;
        _acas032__h_PAY_FILE[10] = 0xee;
        _acas032__h_PAY_FILE[0xb] = 0xee;
        _acas032__h_PAY_FILE[6] = 0;
        *(undefined1 *)((long)_acas032__h_PAY_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_acas032__h_PAY_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acas032__h_PAY_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acas032__h_PAY_FILE + 0x6f) = 0;
        *(undefined1 *)(_acas032__h_PAY_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acas032__h_PAY_FILE + 0x7c) = 0;
        *(undefined1 *)(_acas032__h_PAY_FILE + 0xf) = 1;
        _acas032__initialized = 1;
      }
      *(int *)(_acas032__module + 0xc) = (int)_acas032__module[0xc] + 1;
      __acas032__last_b_60 = local_1028;
      __acas032__last_b_44 = local_1030;
      __acas032__last_b_318 = local_1038;
      __acas032__last_b_389 = local_1040;
      __acas032__last_b_434 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x34;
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
          goto LAB_0000269d;
        }
LAB_00000ad3:
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf1;
        iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
        if (iVar2 == 0) {
          local_1070 = &local_1008;
          local_1000 = 0x17;
          local_1008 = (code *)0xba6;
        }
        else {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb23;
          ___memmove_chk(local_1038 + 0x80c,local_1028 + 0x141,2,0xffffffffffffffff);
          local_1070 = &local_1008;
          local_1000 = 0x15;
          local_1008 = (code *)0xb59;
LAB_00002739:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x275f;
          ___memcpy_chk(local_1038 + 0x779,"26",2,0xffffffffffffffff);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2776;
        iVar2 = _cob_cmp_numdisp(&_acas032__b_36,4,0,0);
        if (iVar2 == 0) {
          _acas032__b_36 = s_0238_00003813[0];
          _acas032__b_36_1._0_1_ = s_0238_00003813[1];
          _acas032__b_36_1._1_1_ = s_0238_00003813[2];
          _acas032__b_36_1._2_1_ = s_0238_00003813[3];
          _acas032__b_37 = s_0238_00003813[0];
          _acas032__b_37_1._0_1_ = s_0238_00003813[1];
          _acas032__b_37_1._1_1_ = s_0238_00003813[2];
          _acas032__b_37_1._2_1_ = s_0238_00003813[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x27af;
          iVar2 = _memcmp(&_acas032__b_36,&_acas032__b_37,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x27d3;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x27f4;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x280c;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x282b;
            _memset(&_acas032__b_38,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x283b;
            _cob_string_init(&_acas032__f_38,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2844;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2850;
            _cob_string_append(&_acas032__f_43);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2859;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2865;
            _cob_string_append(&_acas032__f_36);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x286e;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x287a;
            _cob_string_append(&_c_5);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2883;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x288f;
            _cob_string_append(&_c_6);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2898;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28a4;
            _cob_string_append(&_acas032__f_37);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28a9;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28ca;
            _cob_display_field(&_acas032__f_38,0x200,"p",&_c_7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28eb;
            _cob_display_field(&_acas032__f_42,0x200,"p",&_c_8);
            _DAT_00005268 = local_1038 + 0x44d;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2912;
            _cob_move(&_acas032__f_38,&_acas032__f_340);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2928;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1070 + 3) = 0x1c;
              local_1070[2] = (code *)&DAT_00002963;
              local_1070 = local_1070 + 2;
              goto LAB_00002ce0;
            }
            _DAT_00005250 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29a9;
            _cob_accept_field(&_acas032__f_335,0,"p",&_c_9);
            goto LAB_00002e03;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x29db;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2a08;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2a35;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2a62;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2a8f;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2abc;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1070 + 1) == 0x17) {
          local_1080 = *local_1070;
          goto LAB_00003383;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2afe;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b26;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x810,1,3,0);
          if (iVar2 == 0) {
            *(undefined4 *)(local_1070 + 3) = 0x19;
            local_1070[2] = (code *)&LAB_00002b5e;
            local_1070 = local_1070 + 2;
          }
        }
        _DAT_00005220 = local_1038;
        local_28 = &_acas032__f_318;
        _DAT_000052b0 = local_1048;
        local_20 = &_acas032__f_434;
        _DAT_000051f0 = local_1030;
        local_18 = &_acas032__f_44;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acas032__call_paymentsMT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2c8b;
          _acas032__call_paymentsMT = (code *)_cob_resolve_cobol("paymentsMT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2cb0;
        _acas032__b_2 = (*_acas032__call_paymentsMT)(local_1038,local_1048,local_1030);
        if (*(int *)(local_1070 + 1) == 0x19) {
          local_1080 = *local_1070;
          goto LAB_00003383;
        }
LAB_00002e03:
        if (*(int *)(local_1070 + 1) == 0x15) {
          local_1080 = *local_1070;
LAB_00003383:
                    /* WARNING: Could not recover jumptable at 0x0000338a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*local_1080)();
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
LAB_0000269d:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x26b3;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x1c;
          local_1008 = (code *)&LAB_000026ee;
          local_1070 = &local_1008;
LAB_00002ce0:
          _DAT_00005220 = local_1038;
          local_28 = &_acas032__f_318;
          _DAT_000052b0 = local_1048;
          local_20 = &_acas032__f_434;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas032__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2dba;
            _acas032__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2dd8;
          _acas032__b_2 = (*_acas032__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1070 + 1) == 0x1c) {
            local_1080 = *local_1070;
            goto LAB_00003383;
          }
          goto LAB_00002e03;
        }
        if (local_1010 == 0x12) {
          local_1080 = local_1018;
          goto LAB_00003383;
        }
        if (*_acas032__module == 0) goto LAB_00002739;
      }
      if ((int)_acas032__module[0xc] != 0) {
        *(int *)(_acas032__module + 0xc) = (int)_acas032__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2e51;
      _cob_module_leave(_acas032__module);
      local_101c = _acas032__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_00003355:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_101c;
  }
LAB_0000338c:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00003391;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas032_module_init
// Address:  000033a0
// ========================================

void _acas032_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas032";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:48";
  *(char **)(param_1 + 0x20) = "acas032.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da68;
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
// Address:  0000350f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000350f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00003515
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003515. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000351b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000351b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00003521
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003521. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003527
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003527. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000352d
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000352d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003533
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003533. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00003539
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003539. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000353f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000353f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00003545
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003545. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005048)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  0000354b
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000354b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00003551
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003551. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_00005058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003557
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003557. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000355d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000355d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003563
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003563. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003569
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003569. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000356f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000356f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003575
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003575. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000357b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000357b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00003581
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003581. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00003587
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003587. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000358d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000358d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00003593
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003593. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00003599
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003599. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000359f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000359f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  000035a5
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000035ab
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  000035b1
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  000035b7
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000035bd
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000035c3
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000035c9
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000035cf
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00005100)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  000035d5
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00005108)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000035db
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000035db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005110)();
  return iVar1;
}


// ========================================
// Function: _memmove
// Address:  000035e1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000035e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005118)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000035e7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000035e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_5_00005120)();
  return pvVar1;
}



// Summary: 41 functions decompiled, 0 failed
