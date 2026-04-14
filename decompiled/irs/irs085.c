// Ghidra decompiled output for: irs_irs085.dylib
// Decompiled at: Mon Apr 06 14:57:09 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irs085.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irs085
// Address:  00000710
// ========================================

void _irs085(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_28 = 0;
  local_30 = 0;
  local_38 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 3;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_28 = param_1;
  }
  if (1 < _cob_call_params) {
    local_30 = param_2;
  }
  if (2 < _cob_call_params) {
    local_38 = param_3;
  }
  _irs085_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irs085_
// Address:  000007b0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irs085_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_10a8;
  undefined8 *local_1090;
  long local_1070;
  undefined8 local_1068;
  undefined8 local_1060;
  undefined8 local_1058;
  int local_1050;
  uint local_104c;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7be;
  local_1050 = param_1;
  auVar7 = ____chkstk_darwin();
  local_1060 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00005000;
  local_1068 = param_4;
  local_1058 = param_2;
  if (local_1050 < 0) {
    if (local_1050 == -10) {
      local_104c = 0;
    }
    else {
      if (local_1050 != -0x14) {
        if (_irs085__initialized == 0) {
          local_104c = 0;
          goto LAB_000039a2;
        }
        if ((_irs085__module != 0) && (*(int *)(_irs085__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00005000 != local_10) goto LAB_000039d9;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x38e8;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irs085__h_OUTPUT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x390f;
          _cob_close(_irs085__h_OUTPUT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x391f;
        _cob_file_free(&_irs085__h_OUTPUT_FILE,0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x392b;
        _cob_cache_free(_irs085__h_SORT_FILE);
        _irs085__h_SORT_FILE = (undefined8 *)0x0;
        _irs085__call_acasirsub5 = (code *)0x0;
        _irs085__call_acasirsub4 = (code *)0x0;
        _irs085__call_acasirsub3 = (code *)0x0;
        _irs085__call_acasirsub1 = (code *)0x0;
        _irs085__call_acas008 = (code *)0x0;
        _irs085__call_acas000 = (code *)0x0;
        _irs085__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x398e;
        _cob_module_free(&_irs085__module);
        _irs085__initialized = 0;
      }
      local_104c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x846;
    iVar3 = _cob_module_global_enter(&_irs085__module,&local_1070,0,local_1050,0);
    if (iVar3 == 0) {
      *(undefined ***)(_irs085__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00002f77;
      if (_irs085__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2fa4;
        _irs085_module_init(_irs085__module);
        *(undefined8 *)(_irs085__module + 0x38) = 0;
        *(undefined **)(_irs085__module + 0x40) = &_irs085__f_473;
        *(undefined8 *)(_irs085__module + 0x48) = 0;
        *(undefined8 *)(_irs085__module + 0x98) = 0;
        *(undefined8 *)(_irs085__module + 0xa0) = 0;
        *(undefined8 *)(_irs085__module + 0xa8) = 0;
        *(undefined8 *)(_irs085__module + 0xb0) = 0;
        *(undefined8 *)(_irs085__module + 0xc0) = 0;
        *(undefined8 *)(_irs085__module + 0xb8) = 0;
        *(undefined8 *)(_irs085__module + 200) = 0;
        *(undefined8 *)(_irs085__module + 0xd0) = 0;
        *(undefined8 *)(_irs085__module + 0xd8) = 0;
        *(undefined8 *)(_irs085__module + 0xe0) = 0;
        *(undefined8 *)(_irs085__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x30a6;
        _cob_set_cancel(_irs085__module);
        _irs085__b_2 = 0;
        __irs085__b_3 = 0;
        _irs085__b_27 = s_irs085__3_02_06__00003db4[0];
        _irs085__b_27_1._0_1_ = s_irs085__3_02_06__00003db4[1];
        _irs085__b_27_1._1_1_ = s_irs085__3_02_06__00003db4[2];
        _irs085__b_27_1._2_1_ = s_irs085__3_02_06__00003db4[3];
        _irs085__b_27_1._3_1_ = s_irs085__3_02_06__00003db4[4];
        _irs085__b_27_1._4_1_ = s_irs085__3_02_06__00003db4[5];
        _irs085__b_27_1._5_1_ = s_irs085__3_02_06__00003db4[6];
        _irs085__b_27_1._6_1_ = s_irs085__3_02_06__00003db4[7];
        DAT_000064c8 = s_irs085__3_02_06__00003db4[8];
        DAT_000064c8_1._0_1_ = s_irs085__3_02_06__00003db4[9];
        DAT_000064c8_1._1_1_ = s_irs085__3_02_06__00003db4[10];
        DAT_000064c8_1._2_1_ = s_irs085__3_02_06__00003db4[0xb];
        DAT_000064c8_1._3_1_ = s_irs085__3_02_06__00003db4[0xc];
        DAT_000064c8_1._4_1_ = s_irs085__3_02_06__00003db4[0xd];
        DAT_000064c8_1._5_1_ = s_irs085__3_02_06__00003db4[0xe];
        DAT_000064c8_1._6_1_ = s_irs085__3_02_06__00003db4[0xf];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x30ec;
        _memset(&_irs085__b_28,0x20,0xb);
        _irs085__b_29 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3109;
        _memset(&_irs085__b_30,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3120;
        _memset(&DAT_000064f3,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x313a;
        _memset(&DAT_000064f7,0x30,2);
        DAT_000064f9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x315b;
        _memset(&DAT_000064fa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3175;
        _memset(&DAT_00006502,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3192;
        _memset(&DAT_0000670f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x31af;
        _memset(&DAT_0000691c,0x20,0x16);
        DAT_00006932 = 0x20;
        DAT_00006933 = 0x30;
        DAT_00006934 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x31e1;
        _memset(&DAT_00006935,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x31fe;
        _memset(&DAT_00006938,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x321b;
        _memset(&DAT_0000693d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3238;
        _memset(&DAT_00006b3d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3255;
        _memset(&DAT_00006b42,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3272;
        _memset(&DAT_00006b82,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x328f;
        _memset(&DAT_00006c69,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x32ac;
        _memset(&DAT_00006c6b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x32c9;
        _memset(&DAT_00006c72,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x32e6;
        _memset(&DAT_00006c7e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3303;
        _memset(&DAT_00006c8a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3320;
        _memset(&DAT_00006c96,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x333d;
        _memset(&DAT_00006cb6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x335a;
        _memset(&DAT_00006cf6,0x20,5);
        DAT_00006cfb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x337e;
        _memset(&DAT_00006cfc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3394;
        _memset(&_irs085__b_101,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x33ae;
        _memset(&DAT_00006d15,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x33df;
        ___memcpy_chk(&DAT_00006d18,&_irs085__b_101,8,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3402;
        ___memcpy_chk(&DAT_00006d20,&_irs085__b_101,0x10,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3425;
        ___memcpy_chk(&DAT_00006d30,&_irs085__b_101,0x20,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3448;
        ___memcpy_chk(&DAT_00006d50,&_irs085__b_101,0x40,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x346e;
        ___memcpy_chk(&DAT_00006d90,&_irs085__b_101,0x80,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3494;
        ___memcpy_chk(&DAT_00006e10,&_irs085__b_101,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x34aa;
        _memset(&_irs085__b_106,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x34c4;
        _memset(&DAT_00006e25,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x34de;
        _memset(&DAT_00006e2f,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x34f8;
        _memset(&DAT_00006e42,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3512;
        _memset(&DAT_00006e62,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x352c;
        _memset(&DAT_00006e64,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3546;
        _memset(&DAT_00006e66,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x355c;
        _memset(&_irs085__b_124,0x20,3);
        _irs085__b_128 = 0x31;
        DAT_00006e81 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3584;
        _memset(&DAT_00006e82,0x30,6);
        _irs085__b_134 = s_SY008_Note_message___Hit_return_00003dc5[0];
        _irs085__b_134_1._0_1_ = s_SY008_Note_message___Hit_return_00003dc5[1];
        _irs085__b_134_1._1_1_ = s_SY008_Note_message___Hit_return_00003dc5[2];
        _irs085__b_134_1._2_1_ = s_SY008_Note_message___Hit_return_00003dc5[3];
        _irs085__b_134_1._3_1_ = s_SY008_Note_message___Hit_return_00003dc5[4];
        _irs085__b_134_1._4_1_ = s_SY008_Note_message___Hit_return_00003dc5[5];
        _irs085__b_134_1._5_1_ = s_SY008_Note_message___Hit_return_00003dc5[6];
        _irs085__b_134_1._6_1_ = s_SY008_Note_message___Hit_return_00003dc5[7];
        DAT_00006e98 = s_SY008_Note_message___Hit_return_00003dc5[8];
        DAT_00006e98_1._0_1_ = s_SY008_Note_message___Hit_return_00003dc5[9];
        DAT_00006e98_1._1_1_ = s_SY008_Note_message___Hit_return_00003dc5[10];
        DAT_00006e98_1._2_1_ = s_SY008_Note_message___Hit_return_00003dc5[0xb];
        DAT_00006e98_1._3_1_ = s_SY008_Note_message___Hit_return_00003dc5[0xc];
        DAT_00006e98_1._4_1_ = s_SY008_Note_message___Hit_return_00003dc5[0xd];
        DAT_00006e98_1._5_1_ = s_SY008_Note_message___Hit_return_00003dc5[0xe];
        DAT_00006e98_1._6_1_ = s_SY008_Note_message___Hit_return_00003dc5[0xf];
        DAT_00006ea0 = s_SY008_Note_message___Hit_return_00003dc5[0x10];
        DAT_00006ea0_1._0_1_ = s_SY008_Note_message___Hit_return_00003dc5[0x11];
        DAT_00006ea0_1._1_1_ = s_SY008_Note_message___Hit_return_00003dc5[0x12];
        DAT_00006ea0_1._2_1_ = s_SY008_Note_message___Hit_return_00003dc5[0x13];
        DAT_00006ea0_1._3_1_ = s_SY008_Note_message___Hit_return_00003dc5[0x14];
        DAT_00006ea0_1._4_1_ = s_SY008_Note_message___Hit_return_00003dc5[0x15];
        DAT_00006ea0_1._5_1_ = s_SY008_Note_message___Hit_return_00003dc5[0x16];
        DAT_00006ea0_1._6_1_ = s_SY008_Note_message___Hit_return_00003dc5[0x17];
        DAT_00006ea8 = s_SY008_Note_message___Hit_return_00003dc5[0x18];
        DAT_00006ea8_1._0_1_ = s_SY008_Note_message___Hit_return_00003dc5[0x19];
        DAT_00006ea8_1._1_1_ = s_SY008_Note_message___Hit_return_00003dc5[0x1a];
        DAT_00006ea8_1._2_1_ = s_SY008_Note_message___Hit_return_00003dc5[0x1b];
        DAT_00006ea8_1._3_1_ = s_SY008_Note_message___Hit_return_00003dc5[0x1c];
        DAT_00006ea8_1._4_1_ = s_SY008_Note_message___Hit_return_00003dc5[0x1d];
        DAT_00006ea8_1._5_1_ = s_SY008_Note_message___Hit_return_00003dc5[0x1e];
        DAT_00006ea8_1._6_1_ = s_SY008_Note_message___Hit_return_00003dc5[0x1f];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x35d8;
        _memcpy(&DAT_00006eb0,"IR911 Error on systemMT processing, Fs-reply = ",0x2f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x35f4;
        _memcpy(&DAT_00006edf,"IR912 Error on irsnominalMT processing, Fs-reply = ",0x33);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3613;
        _memcpy(&DAT_00006f12,"IR913 Error on irsdfltMT processing, Fs-reply = ",0x30);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3632;
        _memcpy(&DAT_00006f42,"IR914 Error on irspostingMT processing, Fs-reply = ",0x33);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3651;
        _memcpy(&DAT_00006f75,"IR915 Error on irsfinalMT processing, Fs-reply = ",0x31);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3670;
        _memcpy(&DAT_00006fa6,"IR916 Error on slpostingMT processing, Fs-reply = ",0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3686;
        _memset(&_irs085__b_473,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x369a;
        _cob_file_malloc(&_irs085__h_OUTPUT_FILE,0,0);
        *_irs085__h_OUTPUT_FILE = "output-file";
        _irs085__h_OUTPUT_FILE[1] = &_irs085__h_OUTPUT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x36d3;
        _memset(&_irs085__h_OUTPUT_FILE_status,0x30,2);
        _irs085__h_OUTPUT_FILE[2] = &_c_18;
        _irs085__h_OUTPUT_FILE[3] = &_irs085__f_21;
        _irs085__h_OUTPUT_FILE[4] = 0;
        _irs085__h_OUTPUT_FILE[10] = 10;
        _irs085__h_OUTPUT_FILE[0xb] = 10;
        _irs085__h_OUTPUT_FILE[6] = 0;
        *(undefined1 *)((long)_irs085__h_OUTPUT_FILE + 0x6c) = 0;
        *(undefined1 *)((long)_irs085__h_OUTPUT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_irs085__h_OUTPUT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irs085__h_OUTPUT_FILE + 0x6f) = 0;
        *(undefined1 *)(_irs085__h_OUTPUT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irs085__h_OUTPUT_FILE + 0x7c) = 0;
        *(undefined1 *)(_irs085__h_OUTPUT_FILE + 0xf) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3794;
        _cob_file_malloc(&_irs085__h_SORT_FILE,0,0);
        *_irs085__h_SORT_FILE = "sort-file";
        _irs085__h_SORT_FILE[1] = &_irs085__h_SORT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x37cd;
        _memset(&_irs085__h_SORT_FILE_status,0x30,2);
        _irs085__h_SORT_FILE[2] = &_c_19;
        _irs085__h_SORT_FILE[3] = &_irs085__f_26;
        _irs085__h_SORT_FILE[4] = 0;
        _irs085__h_SORT_FILE[10] = 10;
        _irs085__h_SORT_FILE[0xb] = 10;
        _irs085__h_SORT_FILE[6] = 0;
        *(undefined1 *)((long)_irs085__h_SORT_FILE + 0x6c) = 4;
        *(undefined1 *)((long)_irs085__h_SORT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_irs085__h_SORT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irs085__h_SORT_FILE + 0x6f) = 0;
        *(undefined1 *)(_irs085__h_SORT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irs085__h_SORT_FILE + 0x7c) = 0;
        *(undefined1 *)(_irs085__h_SORT_FILE + 0xf) = 0;
        _irs085__initialized = 1;
      }
      *(int *)(_irs085__module + 0x60) = *(int *)(_irs085__module + 0x60) + 1;
      __irs085__last_b_142 = local_1058;
      __irs085__last_b_170 = local_1060;
      __irs085__last_b_428 = local_1068;
      _DAT_00006cfe = 0x3330;
      local_1010 = 0xe;
      local_1018 = 0x931;
      local_1090 = &local_1018;
      do {
        DAT_00006933 = 0x31;
        _DAT_00006398 = local_1060;
        local_38 = &_irs085__f_170;
        local_30 = &_irs085__f_101;
        local_28 = &_irs085__f_30;
        _DAT_000063b0 = local_1068;
        local_20 = &_irs085__f_428;
        local_18 = &_irs085__f_128;
        *(undefined4 *)(local_1070 + 0x7c) = 5;
        *(undefined4 *)(local_1070 + 0xac) = 0;
        if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1070 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs085__call_acasirsub3 != (code *)0x0) {
          bVar6 = *(int *)(local_1070 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1448;
          _irs085__call_acasirsub3 = (code *)_cob_resolve_cobol("acasirsub3",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x147b;
        _irs085__b_2 = (*_irs085__call_acasirsub3)
                                 (local_1060,&_irs085__b_101,&_irs085__b_30,local_1068,
                                  &_irs085__b_128);
        if (*(int *)(local_1090 + 1) == 0xe) {
          local_10a8 = (code *)*local_1090;
          goto LAB_000039d0;
        }
        DAT_00006933 = 0x31;
        _DAT_00006398 = local_1060;
        local_38 = &_irs085__f_170;
        local_30 = &_irs085__f_106;
        local_28 = &_irs085__f_30;
        _DAT_000063b0 = local_1068;
        local_20 = &_irs085__f_428;
        local_18 = &_irs085__f_128;
        *(undefined4 *)(local_1070 + 0x7c) = 5;
        *(undefined4 *)(local_1070 + 0xac) = 0;
        if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1070 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs085__call_acasirsub4 != (code *)0x0) {
          bVar6 = *(int *)(local_1070 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x15a8;
          _irs085__call_acasirsub4 = (code *)_cob_resolve_cobol("acasirsub4",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15db;
        _irs085__b_2 = (*_irs085__call_acasirsub4)
                                 (local_1060,&_irs085__b_106,&_irs085__b_30,local_1068,
                                  &_irs085__b_128);
        if (*(int *)(local_1090 + 1) == 0xf) {
          local_10a8 = (code *)*local_1090;
          goto LAB_000039d0;
        }
        DAT_00006933 = 0x31;
        _DAT_00006398 = local_1060;
        local_38 = &_irs085__f_170;
        local_30 = &_irs085__f_126;
        local_28 = &_irs085__f_30;
        _DAT_000063b0 = local_1068;
        local_20 = &_irs085__f_428;
        local_18 = &_irs085__f_128;
        *(undefined4 *)(local_1070 + 0x7c) = 5;
        *(undefined4 *)(local_1070 + 0xac) = 0;
        if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1070 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs085__call_acasirsub5 != (code *)0x0) {
          bVar6 = *(int *)(local_1070 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1708;
          _irs085__call_acasirsub5 = (code *)_cob_resolve_cobol("acasirsub5",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x173f;
        _irs085__b_2 = (*_irs085__call_acasirsub5)
                                 (local_1060,0x6e71,&_irs085__b_30,local_1068,&_irs085__b_128);
        if (*(int *)(local_1090 + 1) == 0x10) {
          local_10a8 = (code *)*local_1090;
          goto LAB_000039d0;
        }
        _DAT_00006cfe = 0x3130;
        DAT_00006d00 = 0x32;
        puVar4 = local_1090 + 2;
        *(undefined4 *)(local_1090 + 3) = 0xb;
        *puVar4 = &LAB_000017ae;
        DAT_00006933 = 0x31;
        _DAT_00006398 = local_1060;
        local_38 = &_irs085__f_170;
        local_30 = &_irs085__f_30;
        _DAT_000063b0 = local_1068;
        local_28 = &_irs085__f_428;
        local_20 = &_irs085__f_128;
        *(undefined4 *)(local_1070 + 0x7c) = 4;
        *(undefined4 *)(local_1070 + 0xac) = 0;
        if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1070 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs085__call_acas000 != (code *)0x0) {
          bVar6 = *(int *)(local_1070 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x102b;
          _irs085__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1057;
        _irs085__b_2 = (*_irs085__call_acas000)
                                 (local_1060,&_irs085__b_30,local_1068,&_irs085__b_128);
        if (*(int *)(local_1090 + 3) == 0xb) {
          local_10a8 = (code *)*puVar4;
          goto LAB_000039d0;
        }
        DAT_00006933 = 0x31;
        _DAT_00006398 = local_1060;
        local_38 = &_irs085__f_170;
        local_30 = &_irs085__f_127;
        local_28 = &_irs085__f_30;
        _DAT_000063b0 = local_1068;
        local_20 = &_irs085__f_428;
        local_18 = &_irs085__f_128;
        *(undefined4 *)(local_1070 + 0x7c) = 5;
        *(undefined4 *)(local_1070 + 0xac) = 0;
        if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1070 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs085__call_acas008 != (code *)0x0) {
          bVar6 = *(int *)(local_1070 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1184;
          _irs085__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x11bb;
        _irs085__b_2 = (*_irs085__call_acas008)
                                 (local_1060,0x6e72,&_irs085__b_30,local_1068,&_irs085__b_128);
        if (*(int *)(local_1090 + 3) == 0xc) {
          local_10a8 = (code *)*puVar4;
          goto LAB_000039d0;
        }
        DAT_00006933 = 0x31;
        _DAT_00006398 = local_1060;
        local_38 = &_irs085__f_170;
        local_30 = &_irs085__f_125;
        local_28 = &_irs085__f_30;
        _DAT_000063b0 = local_1068;
        local_20 = &_irs085__f_428;
        local_18 = &_irs085__f_128;
        *(undefined4 *)(local_1070 + 0x7c) = 5;
        *(undefined4 *)(local_1070 + 0xac) = 0;
        if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1070 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs085__call_acasirsub1 != (code *)0x0) {
          bVar6 = *(int *)(local_1070 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x12e8;
          _irs085__call_acasirsub1 = (code *)_cob_resolve_cobol("acasirsub1",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x131b;
        _irs085__b_2 = (*_irs085__call_acasirsub1)
                                 (local_1060,&_irs085__b_124,&_irs085__b_30,local_1068,
                                  &_irs085__b_128);
        piVar1 = (int *)(local_1090 + 3);
        local_1090 = puVar4;
      } while (*piVar1 != 0xd);
      local_10a8 = (code *)*puVar4;
LAB_000039d0:
                    /* WARNING: Could not recover jumptable at 0x000039d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*local_10a8)();
      return uVar5;
    }
    local_104c = 0xffffffff;
  }
LAB_000039a2:
  if (*(long *)PTR____stack_chk_guard_00005000 == local_10) {
    return (ulong)local_104c;
  }
LAB_000039d9:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_000039de;
  ___stack_chk_fail();
}


// ========================================
// Function: _irs085_module_init
// Address:  000039e0
// ========================================

void _irs085_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irs085";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:17";
  *(char **)(param_1 + 0x20) = "irs085.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db11;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 3;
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
// Address:  00003b4f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00006000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00003b55
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00006008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003b5b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00006010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003b61
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00006018)();
  return;
}


// ========================================
// Function: _cob_cache_free
// Address:  00003b67
// ========================================

void _cob_cache_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00006020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00003b6d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cache_free_5_00006028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00003b73
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00006030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00003b79
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00006038)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003b7f
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00006040)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00003b85
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00006048)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003b8b
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00006050)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003b91
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00006058)();
  return;
}


// ========================================
// Function: _cob_file_release
// Address:  00003b97
// ========================================

void _cob_file_release(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00006060)();
  return;
}


// ========================================
// Function: _cob_file_sort_close
// Address:  00003b9d
// ========================================

void _cob_file_sort_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003b9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_release_5_00006068)();
  return;
}


// ========================================
// Function: _cob_file_sort_giving
// Address:  00003ba3
// ========================================

void _cob_file_sort_giving(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ba3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_close_5_00006070)();
  return;
}


// ========================================
// Function: _cob_file_sort_init
// Address:  00003ba9
// ========================================

void _cob_file_sort_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003ba9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_giving_5_00006078)();
  return;
}


// ========================================
// Function: _cob_file_sort_init_key
// Address:  00003baf
// ========================================

void _cob_file_sort_init_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003baf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_5_00006080)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00003bb5
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_key_5_00006088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003bbb
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00006090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00003bc1
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00006098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00003bc7
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000060a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00003bcd
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000060a8)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  00003bd3
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000060b0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00003bd9
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_000060b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00003bdf
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003bdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000060c0)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  00003be5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003be5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_set_cancel_5_000060c8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00003beb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003beb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000060d0)();
  return pvVar1;
}



// Summary: 31 functions decompiled, 0 failed
