// Ghidra decompiled output for: common_acas022.dylib
// Decompiled at: Mon Apr 06 12:34:04 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas022.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas022
// Address:  00000710
// ========================================

void _acas022(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acas022_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acas022_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas022_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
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
        if (_acas022__initialized == 0) {
          local_101c = 0;
          goto LAB_0000340e;
        }
        if ((_acas022__module != (long *)0x0) && ((int)_acas022__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_00003445;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3394;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas022__h_PURCHASE_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x33bb;
          _cob_close(_acas022__h_PURCHASE_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x33ce;
        _cob_file_free(&_acas022__h_PURCHASE_FILE,&_acas022__k_PURCHASE_FILE);
        _acas022__call_fhlogger = (code *)0x0;
        _acas022__call_purchMT = (code *)0x0;
        _acas022__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x33fa;
        _cob_module_free(&_acas022__module);
        _acas022__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acas022__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acas022__module[1] = (long)&local_28;
      local_1058 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_00002f96;
      if (_acas022__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2fc3;
        _acas022_module_init(_acas022__module);
        _acas022__module[7] = 0;
        _acas022__module[8] = (long)&_acas022__f_486;
        _acas022__module[9] = 0;
        _acas022__module[0x13] = 0;
        _acas022__module[0x14] = 0;
        _acas022__module[0x15] = 0;
        _acas022__module[0x16] = 0;
        _acas022__module[0x18] = 0;
        _acas022__module[0x17] = 0;
        _acas022__module[0x19] = 0;
        _acas022__module[0x1a] = 0;
        _acas022__module[0x1b] = 0;
        _acas022__module[0x1c] = 0;
        _acas022__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x30c5;
        _cob_set_cancel(_acas022__module);
        _acas022__b_2 = 0;
        _acas022__b_57 = s_acas022__3_02_10__000038c5[0];
        _acas022__b_57_1._0_1_ = s_acas022__3_02_10__000038c5[1];
        _acas022__b_57_1._1_1_ = s_acas022__3_02_10__000038c5[2];
        _acas022__b_57_1._2_1_ = s_acas022__3_02_10__000038c5[3];
        _acas022__b_57_1._3_1_ = s_acas022__3_02_10__000038c5[4];
        _acas022__b_57_1._4_1_ = s_acas022__3_02_10__000038c5[5];
        _acas022__b_57_1._5_1_ = s_acas022__3_02_10__000038c5[6];
        _acas022__b_57_1._6_1_ = s_acas022__3_02_10__000038c5[7];
        DAT_00005498 = s_acas022__3_02_10__000038c5[8];
        DAT_00005498_1._0_1_ = s_acas022__3_02_10__000038c5[9];
        DAT_00005498_1._1_1_ = s_acas022__3_02_10__000038c5[10];
        DAT_00005498_1._2_1_ = s_acas022__3_02_10__000038c5[0xb];
        DAT_00005498_1._3_1_ = s_acas022__3_02_10__000038c5[0xc];
        DAT_00005498_1._4_1_ = s_acas022__3_02_10__000038c5[0xd];
        DAT_00005498_1._5_1_ = s_acas022__3_02_10__000038c5[0xe];
        DAT_00005498_1._6_1_ = s_acas022__3_02_10__000038c5[0xf];
        DAT_000054a0 = s_acas022__3_02_10__000038c5[0x10];
        _acas022__b_58 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3114;
        _memset(&_acas022__b_59,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x312a;
        _memset(&_acas022__b_60,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3140;
        _memset(&_acas022__b_61,0x20,0x4b);
        _acas022__b_62 = 0x30;
        _acas022__b_64 = s_PL901_Note_error_and_hit_return_000038d7[0];
        _acas022__b_64_1._0_1_ = s_PL901_Note_error_and_hit_return_000038d7[1];
        _acas022__b_64_1._1_1_ = s_PL901_Note_error_and_hit_return_000038d7[2];
        _acas022__b_64_1._2_1_ = s_PL901_Note_error_and_hit_return_000038d7[3];
        _acas022__b_64_1._3_1_ = s_PL901_Note_error_and_hit_return_000038d7[4];
        _acas022__b_64_1._4_1_ = s_PL901_Note_error_and_hit_return_000038d7[5];
        _acas022__b_64_1._5_1_ = s_PL901_Note_error_and_hit_return_000038d7[6];
        _acas022__b_64_1._6_1_ = s_PL901_Note_error_and_hit_return_000038d7[7];
        DAT_00005548 = s_PL901_Note_error_and_hit_return_000038d7[8];
        DAT_00005548_1._0_1_ = s_PL901_Note_error_and_hit_return_000038d7[9];
        DAT_00005548_1._1_1_ = s_PL901_Note_error_and_hit_return_000038d7[10];
        DAT_00005548_1._2_1_ = s_PL901_Note_error_and_hit_return_000038d7[0xb];
        DAT_00005548_1._3_1_ = s_PL901_Note_error_and_hit_return_000038d7[0xc];
        DAT_00005548_1._4_1_ = s_PL901_Note_error_and_hit_return_000038d7[0xd];
        DAT_00005548_1._5_1_ = s_PL901_Note_error_and_hit_return_000038d7[0xe];
        DAT_00005548_1._6_1_ = s_PL901_Note_error_and_hit_return_000038d7[0xf];
        DAT_00005550 = s_PL901_Note_error_and_hit_return_000038d7[0x10];
        DAT_00005550_1._0_1_ = s_PL901_Note_error_and_hit_return_000038d7[0x11];
        DAT_00005550_1._1_1_ = s_PL901_Note_error_and_hit_return_000038d7[0x12];
        DAT_00005550_1._2_1_ = s_PL901_Note_error_and_hit_return_000038d7[0x13];
        DAT_00005550_1._3_1_ = s_PL901_Note_error_and_hit_return_000038d7[0x14];
        DAT_00005550_1._4_1_ = s_PL901_Note_error_and_hit_return_000038d7[0x15];
        DAT_00005550_1._5_1_ = s_PL901_Note_error_and_hit_return_000038d7[0x16];
        DAT_00005550_1._6_1_ = s_PL901_Note_error_and_hit_return_000038d7[0x17];
        DAT_00005558 = s_PL901_Note_error_and_hit_return_000038d7[0x18];
        DAT_00005558_1._0_1_ = s_PL901_Note_error_and_hit_return_000038d7[0x19];
        DAT_00005558_1._1_1_ = s_PL901_Note_error_and_hit_return_000038d7[0x1a];
        DAT_00005558_1._2_1_ = s_PL901_Note_error_and_hit_return_000038d7[0x1b];
        DAT_0000555c = s_PL901_Note_error_and_hit_return_000038d7[0x1c];
        DAT_0000555c_1 = s_PL901_Note_error_and_hit_return_000038d7[0x1d];
        DAT_0000555e = s_PL901_Note_error_and_hit_return_000038d7[0x1e];
        DAT_0000555f = s_PL905_Program_Error__Temp_rec___000038f7[0];
        DAT_0000555f_1._0_1_ = s_PL905_Program_Error__Temp_rec___000038f7[1];
        DAT_0000555f_1._1_1_ = s_PL905_Program_Error__Temp_rec___000038f7[2];
        DAT_0000555f_1._2_1_ = s_PL905_Program_Error__Temp_rec___000038f7[3];
        DAT_0000555f_1._3_1_ = s_PL905_Program_Error__Temp_rec___000038f7[4];
        DAT_0000555f_1._4_1_ = s_PL905_Program_Error__Temp_rec___000038f7[5];
        DAT_0000555f_1._5_1_ = s_PL905_Program_Error__Temp_rec___000038f7[6];
        DAT_0000555f_1._6_1_ = s_PL905_Program_Error__Temp_rec___000038f7[7];
        DAT_00005567 = s_PL905_Program_Error__Temp_rec___000038f7[8];
        DAT_00005567_1._0_1_ = s_PL905_Program_Error__Temp_rec___000038f7[9];
        DAT_00005567_1._1_1_ = s_PL905_Program_Error__Temp_rec___000038f7[10];
        DAT_00005567_1._2_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0xb];
        DAT_00005567_1._3_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0xc];
        DAT_00005567_1._4_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0xd];
        DAT_00005567_1._5_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0xe];
        DAT_00005567_1._6_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0xf];
        DAT_0000556f = s_PL905_Program_Error__Temp_rec___000038f7[0x10];
        DAT_0000556f_1._0_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0x11];
        DAT_0000556f_1._1_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0x12];
        DAT_0000556f_1._2_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0x13];
        DAT_0000556f_1._3_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0x14];
        DAT_0000556f_1._4_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0x15];
        DAT_0000556f_1._5_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0x16];
        DAT_0000556f_1._6_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0x17];
        DAT_00005577 = s_PL905_Program_Error__Temp_rec___000038f7[0x18];
        DAT_00005577_1._0_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0x19];
        DAT_00005577_1._1_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0x1a];
        DAT_00005577_1._2_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0x1b];
        DAT_00005577_1._3_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0x1c];
        DAT_00005577_1._4_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0x1d];
        DAT_00005577_1._5_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0x1e];
        DAT_00005577_1._6_1_ = s_PL905_Program_Error__Temp_rec___000038f7[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x31e5;
        _memset(&_acas022__b_486,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x31ff;
        _cob_file_malloc(&_acas022__h_PURCHASE_FILE,&_acas022__k_PURCHASE_FILE,1,0);
        *_acas022__k_PURCHASE_FILE = &_acas022__f_18;
        *(undefined4 *)((long)_acas022__k_PURCHASE_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acas022__k_PURCHASE_FILE + 0x1c) = 0;
        *_acas022__h_PURCHASE_FILE = "Purchase-File";
        _acas022__h_PURCHASE_FILE[1] = &_acas022__h_PURCHASE_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3265;
        _memset(&_acas022__h_PURCHASE_FILE_status,0x30,2);
        _DAT_00005278 = local_1040 + 0x2fcc;
        _acas022__h_PURCHASE_FILE[2] = &_acas022__f_460;
        _acas022__h_PURCHASE_FILE[3] = &_acas022__f_56;
        _acas022__h_PURCHASE_FILE[4] = 0;
        _acas022__h_PURCHASE_FILE[10] = 300;
        _acas022__h_PURCHASE_FILE[0xb] = 300;
        _acas022__h_PURCHASE_FILE[6] = 0;
        *(undefined1 *)((long)_acas022__h_PURCHASE_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_acas022__h_PURCHASE_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acas022__h_PURCHASE_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acas022__h_PURCHASE_FILE + 0x6f) = 0;
        *(undefined1 *)(_acas022__h_PURCHASE_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acas022__h_PURCHASE_FILE + 0x7c) = 0;
        *(undefined1 *)(_acas022__h_PURCHASE_FILE + 0xf) = 1;
        _acas022__initialized = 1;
      }
      *(int *)(_acas022__module + 0xc) = (int)_acas022__module[0xc] + 1;
      __acas022__last_b_106 = local_1028;
      __acas022__last_b_67 = local_1030;
      __acas022__last_b_364 = local_1038;
      __acas022__last_b_435 = local_1040;
      __acas022__last_b_480 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x34;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x98e;
      ___memset_chk(local_1038 + 0x779,0x31,2,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9ad;
      iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,4,0);
      if (iVar2 == 0) {
LAB_000009d6:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f3;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x443,1,1,0);
        if (iVar2 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa17;
          ___memcpy_chk(local_1038,"998",3,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa38;
          ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          goto LAB_0000285b;
        }
LAB_00000ad1:
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaef;
        iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
        if (iVar2 == 0) {
          local_1058 = &local_1008;
          local_1000 = 0x18;
          local_1008 = (code *)0xba4;
        }
        else {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb21;
          ___memmove_chk(local_1038 + 0x80c,local_1028 + 0x141,2,0xffffffffffffffff);
          local_1058 = &local_1008;
          local_1000 = 0x16;
          local_1008 = (code *)0xb57;
LAB_000028f7:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x291d;
          ___memcpy_chk(local_1038 + 0x779,"21",2,0xffffffffffffffff);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2934;
        iVar2 = _cob_cmp_numdisp(&_acas022__b_59,4,0,0);
        if (iVar2 == 0) {
          _acas022__b_59 = s_0300_000038a9[0];
          _acas022__b_59_1._0_1_ = s_0300_000038a9[1];
          _acas022__b_59_1._1_1_ = s_0300_000038a9[2];
          _acas022__b_59_1._2_1_ = s_0300_000038a9[3];
          _acas022__b_60 = s_0300_000038a9[0];
          _acas022__b_60_1._0_1_ = s_0300_000038a9[1];
          _acas022__b_60_1._1_1_ = s_0300_000038a9[2];
          _acas022__b_60_1._2_1_ = s_0300_000038a9[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x296d;
          iVar2 = _memcmp(&_acas022__b_59,&_acas022__b_60,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2991;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29b2;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x29ca;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29e9;
            _memset(&_acas022__b_61,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29f9;
            _cob_string_init(&_acas022__f_61,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a02;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a0e;
            _cob_string_append(&_acas022__f_66);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a17;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a23;
            _cob_string_append(&_acas022__f_59);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a2c;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a38;
            _cob_string_append(&_c_5);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a41;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a4d;
            _cob_string_append(&_c_6);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a56;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a62;
            _cob_string_append(&_acas022__f_60);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a67;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a88;
            _cob_display_field(&_acas022__f_61,0x200,"p",&_c_7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2aa9;
            _cob_display_field(&_acas022__f_65,0x200,"p",&_c_8);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2abf;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1058 + 3) = 0x1c;
              local_1058[2] = (code *)&DAT_00002afa;
              local_1058 = local_1058 + 2;
              goto LAB_00002d99;
            }
            _DAT_00005248 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2b40;
            _cob_accept_field(&_acas022__f_381,0,"p",&_c_9);
            goto LAB_00002ebc;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b72;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b9f;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2bcc;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2bf9;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2c26;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2c53;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1058 + 1) == 0x18) {
          local_1060 = *local_1058;
          goto LAB_0000343c;
        }
        _DAT_00005218 = local_1038;
        local_28 = &_acas022__f_364;
        _DAT_00005290 = local_1048;
        local_20 = &_acas022__f_480;
        _DAT_000051e8 = local_1030;
        local_18 = &_acas022__f_67;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acas022__call_purchMT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2d69;
          _acas022__call_purchMT = (code *)_cob_resolve_cobol("purchMT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2d8e;
        _acas022__b_2 = (*_acas022__call_purchMT)(local_1038,local_1048,local_1030);
LAB_00002ebc:
        if (*(int *)(local_1058 + 1) == 0x16) {
          local_1060 = *local_1058;
LAB_0000343c:
                    /* WARNING: Could not recover jumptable at 0x00003443. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*local_1060)();
          return uVar3;
        }
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d1;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,9,0);
        if (iVar2 == 0) goto LAB_000009d6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa61;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,8,0);
        if (iVar2 != 0) goto LAB_00000ad1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa83;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x443,1,1,0);
        if (iVar2 == 0) goto LAB_00000ad1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa7;
        ___memcpy_chk(local_1038,"996",3,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac8;
        ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
LAB_0000285b:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2871;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x1c;
          local_1008 = (code *)&LAB_000028ac;
          local_1058 = &local_1008;
LAB_00002d99:
          _DAT_00005218 = local_1038;
          local_28 = &_acas022__f_364;
          _DAT_00005290 = local_1048;
          local_20 = &_acas022__f_480;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas022__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2e73;
            _acas022__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2e91;
          _acas022__b_2 = (*_acas022__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1058 + 1) == 0x1c) {
            local_1060 = *local_1058;
            goto LAB_0000343c;
          }
          goto LAB_00002ebc;
        }
        if (local_1010 == 0x13) {
          local_1060 = local_1018;
          goto LAB_0000343c;
        }
        if (*_acas022__module == 0) goto LAB_000028f7;
      }
      if ((int)_acas022__module[0xc] != 0) {
        *(int *)(_acas022__module + 0xc) = (int)_acas022__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2f0a;
      _cob_module_leave(_acas022__module);
      local_101c = _acas022__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_0000340e:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_101c;
  }
LAB_00003445:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000344a;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas022_module_init
// Address:  00003450
// ========================================

void _acas022_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas022";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:45";
  *(char **)(param_1 + 0x20) = "acas022.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da65;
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
// Address:  000035bf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  000035c5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  000035cb
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  000035d1
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000035d7
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  000035dd
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  000035e3
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000035e9
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  000035ef
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000035f5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005048)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  000035fb
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x000035fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00003601
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003601. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_00005058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003607
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003607. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000360d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000360d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003613
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003613. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003619
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003619. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000361f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000361f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003625
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003625. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000362b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000362b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00003631
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003631. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00003637
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003637. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000363d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000363d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00003643
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003643. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00003649
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003649. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000364f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000364f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  00003655
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003655. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000365b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000365b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  00003661
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003661. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00003667
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003667. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000366d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000366d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00003673
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003673. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00003679
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003679. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000367f
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000367f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00005100)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00003685
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003685. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005108)();
  return iVar1;
}


// ========================================
// Function: _memmove
// Address:  0000368b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000368b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005110)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00003691
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003691. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_5_00005118)();
  return pvVar1;
}



// Summary: 40 functions decompiled, 0 failed
