// Ghidra decompiled output for: irs_irs065.dylib
// Decompiled at: Mon Apr 06 14:56:27 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irs065.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irs065
// Address:  00000710
// ========================================

void _irs065(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _irs065_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irs065_
// Address:  000007b0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irs065_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 **ppuVar1;
  long lVar2;
  int iVar3;
  undefined1 **ppuVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_1068;
  undefined1 **local_1058;
  long local_1050;
  undefined8 local_1048;
  undefined8 local_1040;
  undefined8 local_1038;
  int local_1030;
  uint local_102c;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined8 local_1008;
  undefined4 local_1000;
  undefined1 *local_ff8;
  undefined4 local_ff0;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7be;
  local_1030 = param_1;
  auVar7 = ____chkstk_darwin();
  local_1040 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00004000;
  local_1048 = param_4;
  local_1038 = param_2;
  if (local_1030 < 0) {
    if (local_1030 == -10) {
      local_102c = 0;
    }
    else {
      if (local_1030 != -0x14) {
        if (_irs065__initialized == 0) {
          local_102c = 0;
          goto LAB_00003638;
        }
        if ((_irs065__module != 0) && (*(int *)(_irs065__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_0000366f;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x357e;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irs065__h_OUTPUT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x35a5;
          _cob_close(_irs065__h_OUTPUT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x35b5;
        _cob_file_free(&_irs065__h_OUTPUT_FILE,0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x35c1;
        _cob_cache_free(_irs065__h_SORT_FILE);
        _irs065__h_SORT_FILE = (undefined8 *)0x0;
        _irs065__call_acasirsub5 = (code *)0x0;
        _irs065__call_acasirsub4 = (code *)0x0;
        _irs065__call_acasirsub3 = (code *)0x0;
        _irs065__call_acasirsub1 = (code *)0x0;
        _irs065__call_acas008 = (code *)0x0;
        _irs065__call_acas000 = (code *)0x0;
        _irs065__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3624;
        _cob_module_free(&_irs065__module);
        _irs065__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x846;
    iVar3 = _cob_module_global_enter(&_irs065__module,&local_1050,0,local_1030,0);
    if (iVar3 == 0) {
      *(undefined ***)(_irs065__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00002d87;
      if (_irs065__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2db4;
        _irs065_module_init(_irs065__module);
        *(undefined8 *)(_irs065__module + 0x38) = 0;
        *(undefined **)(_irs065__module + 0x40) = &_irs065__f_477;
        *(undefined8 *)(_irs065__module + 0x48) = 0;
        *(undefined8 *)(_irs065__module + 0x98) = 0;
        *(undefined8 *)(_irs065__module + 0xa0) = 0;
        *(undefined8 *)(_irs065__module + 0xa8) = 0;
        *(undefined8 *)(_irs065__module + 0xb0) = 0;
        *(undefined8 *)(_irs065__module + 0xc0) = 0;
        *(undefined8 *)(_irs065__module + 0xb8) = 0;
        *(undefined8 *)(_irs065__module + 200) = 0;
        *(undefined8 *)(_irs065__module + 0xd0) = 0;
        *(undefined8 *)(_irs065__module + 0xd8) = 0;
        *(undefined8 *)(_irs065__module + 0xe0) = 0;
        *(undefined8 *)(_irs065__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2eb6;
        _cob_set_cancel(_irs065__module);
        _irs065__b_2 = 0;
        __irs065__b_3 = 0;
        _irs065__b_38 = s_irs065__3_02_04__00003a2d[0];
        _irs065__b_38_1._0_1_ = s_irs065__3_02_04__00003a2d[1];
        _irs065__b_38_1._1_1_ = s_irs065__3_02_04__00003a2d[2];
        _irs065__b_38_1._2_1_ = s_irs065__3_02_04__00003a2d[3];
        _irs065__b_38_1._3_1_ = s_irs065__3_02_04__00003a2d[4];
        _irs065__b_38_1._4_1_ = s_irs065__3_02_04__00003a2d[5];
        _irs065__b_38_1._5_1_ = s_irs065__3_02_04__00003a2d[6];
        _irs065__b_38_1._6_1_ = s_irs065__3_02_04__00003a2d[7];
        DAT_000054d8 = s_irs065__3_02_04__00003a2d[8];
        DAT_000054d8_1._0_1_ = s_irs065__3_02_04__00003a2d[9];
        DAT_000054d8_1._1_1_ = s_irs065__3_02_04__00003a2d[10];
        DAT_000054d8_1._2_1_ = s_irs065__3_02_04__00003a2d[0xb];
        DAT_000054d8_1._3_1_ = s_irs065__3_02_04__00003a2d[0xc];
        DAT_000054d8_1._4_1_ = s_irs065__3_02_04__00003a2d[0xd];
        DAT_000054d8_1._5_1_ = s_irs065__3_02_04__00003a2d[0xe];
        DAT_000054d8_1._6_1_ = s_irs065__3_02_04__00003a2d[0xf];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2efc;
        _memset(&_irs065__b_39,0x20,0xb);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2f12;
        _memset(&_irs065__b_40,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2f29;
        _memset(&DAT_000054f3,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2f43;
        _memset(&DAT_000054f7,0x30,2);
        DAT_000054f9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2f64;
        _memset(&DAT_000054fa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2f7e;
        _memset(&DAT_00005502,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2f9b;
        _memset(&DAT_0000570f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2fb8;
        _memset(&DAT_0000591c,0x20,0x16);
        DAT_00005932 = 0x20;
        DAT_00005933 = 0x30;
        DAT_00005934 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2fea;
        _memset(&DAT_00005935,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3007;
        _memset(&DAT_00005938,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3024;
        _memset(&DAT_0000593d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3041;
        _memset(&DAT_00005b3d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x305e;
        _memset(&DAT_00005b42,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x307b;
        _memset(&DAT_00005b82,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3098;
        _memset(&DAT_00005c69,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x30b5;
        _memset(&DAT_00005c6b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x30d2;
        _memset(&DAT_00005c72,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x30ef;
        _memset(&DAT_00005c7e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x310c;
        _memset(&DAT_00005c8a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3129;
        _memset(&DAT_00005c96,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3146;
        _memset(&DAT_00005cb6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3163;
        _memset(&DAT_00005cf6,0x20,5);
        DAT_00005cfb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3187;
        _memset(&DAT_00005cfc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x319d;
        _memset(&_irs065__b_111,0x30,10);
        DAT_00005d1a = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x31be;
        _memset(&DAT_00005d1b,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x31d5;
        _memset(&DAT_00005d33,0,0x50);
        DAT_00005d83 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x31f2;
        _memset(&_irs065__b_127,0x20,4);
        _irs065__b_132 = 0x31;
        DAT_00005da1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x321a;
        _memset(&DAT_00005da2,0x30,6);
        _irs065__b_138 = s_SY008_Note_message___Hit_return_00003a3e[0];
        _irs065__b_138_1._0_1_ = s_SY008_Note_message___Hit_return_00003a3e[1];
        _irs065__b_138_1._1_1_ = s_SY008_Note_message___Hit_return_00003a3e[2];
        _irs065__b_138_1._2_1_ = s_SY008_Note_message___Hit_return_00003a3e[3];
        _irs065__b_138_1._3_1_ = s_SY008_Note_message___Hit_return_00003a3e[4];
        _irs065__b_138_1._4_1_ = s_SY008_Note_message___Hit_return_00003a3e[5];
        _irs065__b_138_1._5_1_ = s_SY008_Note_message___Hit_return_00003a3e[6];
        _irs065__b_138_1._6_1_ = s_SY008_Note_message___Hit_return_00003a3e[7];
        DAT_00005db8 = s_SY008_Note_message___Hit_return_00003a3e[8];
        DAT_00005db8_1._0_1_ = s_SY008_Note_message___Hit_return_00003a3e[9];
        DAT_00005db8_1._1_1_ = s_SY008_Note_message___Hit_return_00003a3e[10];
        DAT_00005db8_1._2_1_ = s_SY008_Note_message___Hit_return_00003a3e[0xb];
        DAT_00005db8_1._3_1_ = s_SY008_Note_message___Hit_return_00003a3e[0xc];
        DAT_00005db8_1._4_1_ = s_SY008_Note_message___Hit_return_00003a3e[0xd];
        DAT_00005db8_1._5_1_ = s_SY008_Note_message___Hit_return_00003a3e[0xe];
        DAT_00005db8_1._6_1_ = s_SY008_Note_message___Hit_return_00003a3e[0xf];
        DAT_00005dc0 = s_SY008_Note_message___Hit_return_00003a3e[0x10];
        DAT_00005dc0_1._0_1_ = s_SY008_Note_message___Hit_return_00003a3e[0x11];
        DAT_00005dc0_1._1_1_ = s_SY008_Note_message___Hit_return_00003a3e[0x12];
        DAT_00005dc0_1._2_1_ = s_SY008_Note_message___Hit_return_00003a3e[0x13];
        DAT_00005dc0_1._3_1_ = s_SY008_Note_message___Hit_return_00003a3e[0x14];
        DAT_00005dc0_1._4_1_ = s_SY008_Note_message___Hit_return_00003a3e[0x15];
        DAT_00005dc0_1._5_1_ = s_SY008_Note_message___Hit_return_00003a3e[0x16];
        DAT_00005dc0_1._6_1_ = s_SY008_Note_message___Hit_return_00003a3e[0x17];
        DAT_00005dc8 = s_SY008_Note_message___Hit_return_00003a3e[0x18];
        DAT_00005dc8_1._0_1_ = s_SY008_Note_message___Hit_return_00003a3e[0x19];
        DAT_00005dc8_1._1_1_ = s_SY008_Note_message___Hit_return_00003a3e[0x1a];
        DAT_00005dc8_1._2_1_ = s_SY008_Note_message___Hit_return_00003a3e[0x1b];
        DAT_00005dc8_1._3_1_ = s_SY008_Note_message___Hit_return_00003a3e[0x1c];
        DAT_00005dc8_1._4_1_ = s_SY008_Note_message___Hit_return_00003a3e[0x1d];
        DAT_00005dc8_1._5_1_ = s_SY008_Note_message___Hit_return_00003a3e[0x1e];
        DAT_00005dc8_1._6_1_ = s_SY008_Note_message___Hit_return_00003a3e[0x1f];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x326e;
        _memcpy(&DAT_00005dd0,"IR911 Error on systemMT processing, Fs-reply = ",0x2f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x328a;
        _memcpy(&DAT_00005dff,"IR912 Error on irsnominalMT processing, Fs-reply = ",0x33);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x32a9;
        _memcpy(&DAT_00005e32,"IR913 Error on irsdfltMT processing, Fs-reply = ",0x30);
        *(undefined8 *)((long)&local_10 + lVar2) = 13000;
        _memcpy(&DAT_00005e62,"IR914 Error on irspostingMT processing, Fs-reply = ",0x33);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x32e7;
        _memcpy(&DAT_00005e95,"IR915 Error on irsfinalMT processing, Fs-reply = ",0x31);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3306;
        _memcpy(&DAT_00005ec6,"IR916 Error on slpostingMT processing, Fs-reply = ",0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x331c;
        _memset(&_irs065__b_477,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3330;
        _cob_file_malloc(&_irs065__h_OUTPUT_FILE,0,0);
        *_irs065__h_OUTPUT_FILE = "output-file";
        _irs065__h_OUTPUT_FILE[1] = &_irs065__h_OUTPUT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3369;
        _memset(&_irs065__h_OUTPUT_FILE_status,0x30,2);
        _irs065__h_OUTPUT_FILE[2] = &_c_16;
        _irs065__h_OUTPUT_FILE[3] = &_irs065__f_29;
        _irs065__h_OUTPUT_FILE[4] = 0;
        _irs065__h_OUTPUT_FILE[10] = 0x74;
        _irs065__h_OUTPUT_FILE[0xb] = 0x74;
        _irs065__h_OUTPUT_FILE[6] = 0;
        *(undefined1 *)((long)_irs065__h_OUTPUT_FILE + 0x6c) = 0;
        *(undefined1 *)((long)_irs065__h_OUTPUT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_irs065__h_OUTPUT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irs065__h_OUTPUT_FILE + 0x6f) = 0;
        *(undefined1 *)(_irs065__h_OUTPUT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irs065__h_OUTPUT_FILE + 0x7c) = 0;
        *(undefined1 *)(_irs065__h_OUTPUT_FILE + 0xf) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x342a;
        _cob_file_malloc(&_irs065__h_SORT_FILE,0,0);
        *_irs065__h_SORT_FILE = "sort-file";
        _irs065__h_SORT_FILE[1] = &_irs065__h_SORT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3463;
        _memset(&_irs065__h_SORT_FILE_status,0x30,2);
        _irs065__h_SORT_FILE[2] = &_c_17;
        _irs065__h_SORT_FILE[3] = &_irs065__f_37;
        _irs065__h_SORT_FILE[4] = 0;
        _irs065__h_SORT_FILE[10] = 0x74;
        _irs065__h_SORT_FILE[0xb] = 0x74;
        _irs065__h_SORT_FILE[6] = 0;
        *(undefined1 *)((long)_irs065__h_SORT_FILE + 0x6c) = 4;
        *(undefined1 *)((long)_irs065__h_SORT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_irs065__h_SORT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irs065__h_SORT_FILE + 0x6f) = 0;
        *(undefined1 *)(_irs065__h_SORT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irs065__h_SORT_FILE + 0x7c) = 0;
        *(undefined1 *)(_irs065__h_SORT_FILE + 0xf) = 0;
        _irs065__initialized = 1;
      }
      *(int *)(_irs065__module + 0x60) = *(int *)(_irs065__module + 0x60) + 1;
      __irs065__last_b_146 = local_1038;
      __irs065__last_b_174 = local_1040;
      __irs065__last_b_432 = local_1048;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x918;
      _cob_file_sort_init(_irs065__h_SORT_FILE,1,0,&_irs065__b_3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x936;
      _cob_file_sort_init_key(_irs065__h_SORT_FILE,&_irs065__f_36,0,0x73);
      local_1010 = 6;
      local_1018 = 0x969;
      local_1000 = 0x22;
      local_1008 = 0x9eb;
      _DAT_00005cfe = 0x3130;
      DAT_00005d00 = 0x31;
      local_ff0 = 0xf;
      local_ff8 = &LAB_00001d01;
      local_1058 = &local_ff8;
      do {
        DAT_00005933 = 0x31;
        _DAT_000052c8 = local_1040;
        local_38 = &_irs065__f_174;
        local_30 = &_irs065__f_111;
        local_28 = &_irs065__f_40;
        _DAT_000052e0 = local_1048;
        local_20 = &_irs065__f_432;
        local_18 = &_irs065__f_132;
        *(undefined4 *)(local_1050 + 0x7c) = 5;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs065__call_acasirsub1 != (code *)0x0) {
          bVar6 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1119;
          _irs065__call_acasirsub1 = (code *)_cob_resolve_cobol("acasirsub1",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x114c;
        _irs065__b_2 = (*_irs065__call_acasirsub1)
                                 (local_1040,&_irs065__b_111,&_irs065__b_40,local_1048,
                                  &_irs065__b_132);
        if (*(int *)(local_1058 + 1) == 0xf) {
          local_1068 = (code *)*local_1058;
          goto LAB_00003666;
        }
        DAT_00005933 = 0x31;
        _DAT_000052c8 = local_1040;
        local_38 = &_irs065__f_174;
        local_30 = &_irs065__f_128;
        local_28 = &_irs065__f_40;
        _DAT_000052e0 = local_1048;
        local_20 = &_irs065__f_432;
        local_18 = &_irs065__f_132;
        *(undefined4 *)(local_1050 + 0x7c) = 5;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs065__call_acasirsub3 != (code *)0x0) {
          bVar6 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1279;
          _irs065__call_acasirsub3 = (code *)_cob_resolve_cobol("acasirsub3",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x12ac;
        _irs065__b_2 = (*_irs065__call_acasirsub3)
                                 (local_1040,&_irs065__b_127,&_irs065__b_40,local_1048,
                                  &_irs065__b_132);
        if (*(int *)(local_1058 + 1) == 0x10) {
          local_1068 = (code *)*local_1058;
          goto LAB_00003666;
        }
        DAT_00005933 = 0x31;
        _DAT_000052c8 = local_1040;
        local_38 = &_irs065__f_174;
        local_30 = &_irs065__f_129;
        local_28 = &_irs065__f_40;
        _DAT_000052e0 = local_1048;
        local_20 = &_irs065__f_432;
        local_18 = &_irs065__f_132;
        *(undefined4 *)(local_1050 + 0x7c) = 5;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs065__call_acasirsub4 != (code *)0x0) {
          bVar6 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x13d9;
          _irs065__call_acasirsub4 = (code *)_cob_resolve_cobol("acasirsub4",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1410;
        _irs065__b_2 = (*_irs065__call_acasirsub4)
                                 (local_1040,0x5d91,&_irs065__b_40,local_1048,&_irs065__b_132);
        if (*(int *)(local_1058 + 1) == 0x11) {
          local_1068 = (code *)*local_1058;
          goto LAB_00003666;
        }
        DAT_00005933 = 0x31;
        _DAT_000052c8 = local_1040;
        local_38 = &_irs065__f_174;
        local_30 = &_irs065__f_130;
        local_28 = &_irs065__f_40;
        _DAT_000052e0 = local_1048;
        local_20 = &_irs065__f_432;
        local_18 = &_irs065__f_132;
        *(undefined4 *)(local_1050 + 0x7c) = 5;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs065__call_acasirsub5 != (code *)0x0) {
          bVar6 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x153d;
          _irs065__call_acasirsub5 = (code *)_cob_resolve_cobol("acasirsub5",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1574;
        _irs065__b_2 = (*_irs065__call_acasirsub5)
                                 (local_1040,0x5d92,&_irs065__b_40,local_1048,&_irs065__b_132);
        if (*(int *)(local_1058 + 1) == 0x12) {
          local_1068 = (code *)*local_1058;
          goto LAB_00003666;
        }
        _DAT_00005cfe = 0x3130;
        DAT_00005d00 = 0x32;
        ppuVar4 = local_1058 + 2;
        *(undefined4 *)(local_1058 + 3) = 0xd;
        *ppuVar4 = &LAB_000015e3;
        DAT_00005933 = 0x31;
        _DAT_000052c8 = local_1040;
        local_38 = &_irs065__f_174;
        local_30 = &_irs065__f_40;
        _DAT_000052e0 = local_1048;
        local_28 = &_irs065__f_432;
        local_20 = &_irs065__f_132;
        *(undefined4 *)(local_1050 + 0x7c) = 4;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs065__call_acas000 != (code *)0x0) {
          bVar6 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe5c;
          _irs065__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe88;
        _irs065__b_2 = (*_irs065__call_acas000)
                                 (local_1040,&_irs065__b_40,local_1048,&_irs065__b_132);
        if (*(int *)(local_1058 + 3) == 0xd) {
          local_1068 = (code *)*ppuVar4;
          goto LAB_00003666;
        }
        DAT_00005933 = 0x31;
        _DAT_000052c8 = local_1040;
        local_38 = &_irs065__f_174;
        local_30 = &_irs065__f_131;
        local_28 = &_irs065__f_40;
        _DAT_000052e0 = local_1048;
        local_20 = &_irs065__f_432;
        local_18 = &_irs065__f_132;
        *(undefined4 *)(local_1050 + 0x7c) = 5;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs065__call_acas008 != (code *)0x0) {
          bVar6 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xfb5;
          _irs065__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xfec;
        _irs065__b_2 = (*_irs065__call_acas008)
                                 (local_1040,0x5d93,&_irs065__b_40,local_1048,&_irs065__b_132);
        ppuVar1 = local_1058 + 3;
        local_1058 = ppuVar4;
      } while (*(int *)ppuVar1 != 0xe);
      local_1068 = (code *)*ppuVar4;
LAB_00003666:
                    /* WARNING: Could not recover jumptable at 0x0000366d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*local_1068)();
      return uVar5;
    }
    local_102c = 0xffffffff;
  }
LAB_00003638:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_102c;
  }
LAB_0000366f:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00003674;
  ___stack_chk_fail();
}


// ========================================
// Function: _irs065_module_init
// Address:  00003680
// ========================================

void _irs065_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irs065";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:15";
  *(char **)(param_1 + 0x20) = "irs065.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db0f;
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
// Address:  000037ef
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000037f5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  000037fb
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000037fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005010)();
  return;
}


// ========================================
// Function: _cob_cache_free
// Address:  00003801
// ========================================

void _cob_cache_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003801. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00003807
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003807. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cache_free_5_00005020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000380d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000380d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00003813
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003813. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005030)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003819
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003819. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005038)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000381f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000381f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005040)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003825
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003825. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005048)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000382b
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000382b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005050)();
  return;
}


// ========================================
// Function: _cob_file_release
// Address:  00003831
// ========================================

void _cob_file_release(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003831. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005058)();
  return;
}


// ========================================
// Function: _cob_file_sort_close
// Address:  00003837
// ========================================

void _cob_file_sort_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003837. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_release_5_00005060)();
  return;
}


// ========================================
// Function: _cob_file_sort_giving
// Address:  0000383d
// ========================================

void _cob_file_sort_giving(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000383d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_close_5_00005068)();
  return;
}


// ========================================
// Function: _cob_file_sort_init
// Address:  00003843
// ========================================

void _cob_file_sort_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003843. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_giving_5_00005070)();
  return;
}


// ========================================
// Function: _cob_file_sort_init_key
// Address:  00003849
// ========================================

void _cob_file_sort_init_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003849. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_5_00005078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000384f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000384f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_key_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003855
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003855. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000385b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000385b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00003861
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003861. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00003867
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003867. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000386d
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000386d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00003873
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003873. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050b0)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  00003879
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003879. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_set_cancel_5_000050b8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000387f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000387f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000050c0)();
  return pvVar1;
}



// Summary: 29 functions decompiled, 0 failed
