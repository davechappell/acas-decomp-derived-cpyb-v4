// Ghidra decompiled output for: irs_irs055.dylib
// Decompiled at: Mon Apr 06 14:55:41 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irs055.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irs055
// Address:  00000710
// ========================================

void _irs055(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _irs055_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irs055_
// Address:  000007b0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irs055_(int param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined **ppuVar1;
  long lVar2;
  int iVar3;
  undefined **ppuVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_1078;
  undefined **local_1058;
  long local_1050;
  long local_1048;
  undefined8 local_1040;
  long local_1038;
  int local_1030;
  uint local_102c;
  undefined *local_1028;
  undefined4 local_1020;
  undefined *local_1018;
  undefined4 local_1010;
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
        if (_irs055__initialized == 0) {
          local_102c = 0;
          goto LAB_00003880;
        }
        if ((_irs055__module != (long *)0x0) && ((int)_irs055__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_000038b7;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x37c6;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irs055__h_OUTPUT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x37ed;
          _cob_close(_irs055__h_OUTPUT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x37fd;
        _cob_file_free(&_irs055__h_OUTPUT_FILE,0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3809;
        _cob_cache_free(_irs055__h_SORT_FILE);
        _irs055__h_SORT_FILE = (undefined8 *)0x0;
        _irs055__call_acasirsub5 = (code *)0x0;
        _irs055__call_acasirsub4 = (code *)0x0;
        _irs055__call_acasirsub3 = (code *)0x0;
        _irs055__call_acasirsub1 = (code *)0x0;
        _irs055__call_acas008 = (code *)0x0;
        _irs055__call_acas000 = (code *)0x0;
        _irs055__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x386c;
        _cob_module_free(&_irs055__module);
        _irs055__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x846;
    iVar3 = _cob_module_global_enter(&_irs055__module,&local_1050,0,local_1030,0);
    if (iVar3 == 0) {
      _irs055__module[1] = (long)&local_38;
      local_1058 = &local_1028;
      local_1020 = 0;
      local_1028 = &DAT_00002f55;
      if (_irs055__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2f82;
        _irs055_module_init(_irs055__module);
        _irs055__module[7] = 0;
        _irs055__module[8] = (long)&_irs055__f_480;
        _irs055__module[9] = 0;
        _irs055__module[0x13] = 0;
        _irs055__module[0x14] = 0;
        _irs055__module[0x15] = 0;
        _irs055__module[0x16] = 0;
        _irs055__module[0x18] = 0;
        _irs055__module[0x17] = 0;
        _irs055__module[0x19] = 0;
        _irs055__module[0x1a] = 0;
        _irs055__module[0x1b] = 0;
        _irs055__module[0x1c] = 0;
        _irs055__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3084;
        _cob_set_cancel(_irs055__module);
        _irs055__b_2 = 0;
        __irs055__b_3 = 0;
        _irs055__b_46 = s_irs055__3_02_03__00003c59[0];
        _irs055__b_46_1._0_1_ = s_irs055__3_02_03__00003c59[1];
        _irs055__b_46_1._1_1_ = s_irs055__3_02_03__00003c59[2];
        _irs055__b_46_1._2_1_ = s_irs055__3_02_03__00003c59[3];
        _irs055__b_46_1._3_1_ = s_irs055__3_02_03__00003c59[4];
        _irs055__b_46_1._4_1_ = s_irs055__3_02_03__00003c59[5];
        _irs055__b_46_1._5_1_ = s_irs055__3_02_03__00003c59[6];
        _irs055__b_46_1._6_1_ = s_irs055__3_02_03__00003c59[7];
        DAT_00005508 = s_irs055__3_02_03__00003c59[8];
        DAT_00005508_1._0_1_ = s_irs055__3_02_03__00003c59[9];
        DAT_00005508_1._1_1_ = s_irs055__3_02_03__00003c59[10];
        DAT_00005508_1._2_1_ = s_irs055__3_02_03__00003c59[0xb];
        DAT_00005508_1._3_1_ = s_irs055__3_02_03__00003c59[0xc];
        DAT_00005508_1._4_1_ = s_irs055__3_02_03__00003c59[0xd];
        DAT_00005508_1._5_1_ = s_irs055__3_02_03__00003c59[0xe];
        DAT_00005508_1._6_1_ = s_irs055__3_02_03__00003c59[0xf];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x30ca;
        _memset(&_irs055__b_47,0x20,0xb);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x30e0;
        _memset(&_irs055__b_48,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x30f7;
        _memset(&DAT_00005523,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3111;
        _memset(&DAT_00005527,0x30,2);
        DAT_00005529 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3132;
        _memset(&DAT_0000552a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x314c;
        _memset(&DAT_00005532,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3169;
        _memset(&DAT_0000573f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3186;
        _memset(&DAT_0000594c,0x20,0x16);
        DAT_00005962 = 0x20;
        DAT_00005963 = 0x30;
        DAT_00005964 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x31b8;
        _memset(&DAT_00005965,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x31d5;
        _memset(&DAT_00005968,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x31f2;
        _memset(&DAT_0000596d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x320f;
        _memset(&DAT_00005b6d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x322c;
        _memset(&DAT_00005b72,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3249;
        _memset(&DAT_00005bb2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3266;
        _memset(&DAT_00005c99,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3283;
        _memset(&DAT_00005c9b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x32a0;
        _memset(&DAT_00005ca2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x32bd;
        _memset(&DAT_00005cae,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x32da;
        _memset(&DAT_00005cba,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x32f7;
        _memset(&DAT_00005cc6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3314;
        _memset(&DAT_00005ce6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3331;
        _memset(&DAT_00005d26,0x20,5);
        DAT_00005d2b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3355;
        _memset(&DAT_00005d2c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x336b;
        _memset(&_irs055__b_119,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3385;
        _memset(&DAT_00005d45,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x339f;
        _memset(&DAT_00005d4f,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x33b9;
        _memset(&DAT_00005d62,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x33d3;
        _memset(&DAT_00005d82,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x33ed;
        _memset(&DAT_00005d84,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3407;
        _memset(&DAT_00005d86,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x341d;
        _memset(&_irs055__b_130,0x20,4);
        _irs055__b_135 = 0x31;
        DAT_00005da1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3445;
        _memset(&DAT_00005da2,0x30,6);
        _irs055__b_141 = s_SY008_Note_message___Hit_return_00003c6a[0];
        _irs055__b_141_1._0_1_ = s_SY008_Note_message___Hit_return_00003c6a[1];
        _irs055__b_141_1._1_1_ = s_SY008_Note_message___Hit_return_00003c6a[2];
        _irs055__b_141_1._2_1_ = s_SY008_Note_message___Hit_return_00003c6a[3];
        _irs055__b_141_1._3_1_ = s_SY008_Note_message___Hit_return_00003c6a[4];
        _irs055__b_141_1._4_1_ = s_SY008_Note_message___Hit_return_00003c6a[5];
        _irs055__b_141_1._5_1_ = s_SY008_Note_message___Hit_return_00003c6a[6];
        _irs055__b_141_1._6_1_ = s_SY008_Note_message___Hit_return_00003c6a[7];
        DAT_00005db8 = s_SY008_Note_message___Hit_return_00003c6a[8];
        DAT_00005db8_1._0_1_ = s_SY008_Note_message___Hit_return_00003c6a[9];
        DAT_00005db8_1._1_1_ = s_SY008_Note_message___Hit_return_00003c6a[10];
        DAT_00005db8_1._2_1_ = s_SY008_Note_message___Hit_return_00003c6a[0xb];
        DAT_00005db8_1._3_1_ = s_SY008_Note_message___Hit_return_00003c6a[0xc];
        DAT_00005db8_1._4_1_ = s_SY008_Note_message___Hit_return_00003c6a[0xd];
        DAT_00005db8_1._5_1_ = s_SY008_Note_message___Hit_return_00003c6a[0xe];
        DAT_00005db8_1._6_1_ = s_SY008_Note_message___Hit_return_00003c6a[0xf];
        DAT_00005dc0 = s_SY008_Note_message___Hit_return_00003c6a[0x10];
        DAT_00005dc0_1._0_1_ = s_SY008_Note_message___Hit_return_00003c6a[0x11];
        DAT_00005dc0_1._1_1_ = s_SY008_Note_message___Hit_return_00003c6a[0x12];
        DAT_00005dc0_1._2_1_ = s_SY008_Note_message___Hit_return_00003c6a[0x13];
        DAT_00005dc0_1._3_1_ = s_SY008_Note_message___Hit_return_00003c6a[0x14];
        DAT_00005dc0_1._4_1_ = s_SY008_Note_message___Hit_return_00003c6a[0x15];
        DAT_00005dc0_1._5_1_ = s_SY008_Note_message___Hit_return_00003c6a[0x16];
        DAT_00005dc0_1._6_1_ = s_SY008_Note_message___Hit_return_00003c6a[0x17];
        DAT_00005dc8 = s_SY008_Note_message___Hit_return_00003c6a[0x18];
        DAT_00005dc8_1._0_1_ = s_SY008_Note_message___Hit_return_00003c6a[0x19];
        DAT_00005dc8_1._1_1_ = s_SY008_Note_message___Hit_return_00003c6a[0x1a];
        DAT_00005dc8_1._2_1_ = s_SY008_Note_message___Hit_return_00003c6a[0x1b];
        DAT_00005dc8_1._3_1_ = s_SY008_Note_message___Hit_return_00003c6a[0x1c];
        DAT_00005dc8_1._4_1_ = s_SY008_Note_message___Hit_return_00003c6a[0x1d];
        DAT_00005dc8_1._5_1_ = s_SY008_Note_message___Hit_return_00003c6a[0x1e];
        DAT_00005dc8_1._6_1_ = s_SY008_Note_message___Hit_return_00003c6a[0x1f];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3499;
        _memcpy(&DAT_00005dd0,"IR911 Error on systemMT processing, Fs-reply = ",0x2f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x34b5;
        _memcpy(&DAT_00005dff,"IR912 Error on irsnominalMT processing, Fs-reply = ",0x33);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x34d4;
        _memcpy(&DAT_00005e32,"IR913 Error on irsdfltMT processing, Fs-reply = ",0x30);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x34f3;
        _memcpy(&DAT_00005e62,"IR915 Error on irsfinalMT processing, Fs-reply = ",0x31);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3512;
        _memcpy(&DAT_00005e93,"IR916 Error on slpostingMT processing, Fs-reply = ",0x32);
        DAT_00005ec5 = s_IR061_Sort_Failed___00003d85[0];
        DAT_00005ec5_1._0_1_ = s_IR061_Sort_Failed___00003d85[1];
        DAT_00005ec5_1._1_1_ = s_IR061_Sort_Failed___00003d85[2];
        DAT_00005ec5_1._2_1_ = s_IR061_Sort_Failed___00003d85[3];
        DAT_00005ec5_1._3_1_ = s_IR061_Sort_Failed___00003d85[4];
        DAT_00005ec5_1._4_1_ = s_IR061_Sort_Failed___00003d85[5];
        DAT_00005ec5_1._5_1_ = s_IR061_Sort_Failed___00003d85[6];
        DAT_00005ec5_1._6_1_ = s_IR061_Sort_Failed___00003d85[7];
        DAT_00005ecd = s_IR061_Sort_Failed___00003d85[8];
        DAT_00005ecd_1._0_1_ = s_IR061_Sort_Failed___00003d85[9];
        DAT_00005ecd_1._1_1_ = s_IR061_Sort_Failed___00003d85[10];
        DAT_00005ecd_1._2_1_ = s_IR061_Sort_Failed___00003d85[0xb];
        DAT_00005ecd_1._3_1_ = s_IR061_Sort_Failed___00003d85[0xc];
        DAT_00005ecd_1._4_1_ = s_IR061_Sort_Failed___00003d85[0xd];
        DAT_00005ecd_1._5_1_ = s_IR061_Sort_Failed___00003d85[0xe];
        DAT_00005ecd_1._6_1_ = s_IR061_Sort_Failed___00003d85[0xf];
        DAT_00005ed5 = s_IR061_Sort_Failed___00003d85[0x10];
        DAT_00005ed5_1._0_1_ = s_IR061_Sort_Failed___00003d85[0x11];
        DAT_00005ed5_1._1_1_ = s_IR061_Sort_Failed___00003d85[0x12];
        DAT_00005ed5_1._2_1_ = s_IR061_Sort_Failed___00003d85[0x13];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3550;
        _memset(&_irs055__b_480,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3564;
        _cob_file_malloc(&_irs055__h_OUTPUT_FILE,0,0);
        *_irs055__h_OUTPUT_FILE = "output-file";
        _irs055__h_OUTPUT_FILE[1] = &_irs055__h_OUTPUT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x359d;
        _memset(&_irs055__h_OUTPUT_FILE_status,0x30,2);
        _DAT_00005368 = local_1048 + 0x4ef8;
        _irs055__h_OUTPUT_FILE[2] = &_irs055__f_475;
        _irs055__h_OUTPUT_FILE[3] = &_irs055__f_28;
        _irs055__h_OUTPUT_FILE[4] = 0;
        _irs055__h_OUTPUT_FILE[10] = 0;
        _irs055__h_OUTPUT_FILE[0xb] = 0x4f;
        _irs055__h_OUTPUT_FILE[6] = 0;
        *(undefined1 *)((long)_irs055__h_OUTPUT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_irs055__h_OUTPUT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_irs055__h_OUTPUT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irs055__h_OUTPUT_FILE + 0x6f) = 0;
        *(undefined1 *)(_irs055__h_OUTPUT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irs055__h_OUTPUT_FILE + 0x7c) = 0;
        *(undefined1 *)(_irs055__h_OUTPUT_FILE + 0xf) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3672;
        _cob_file_malloc(&_irs055__h_SORT_FILE,0,0);
        *_irs055__h_SORT_FILE = "sort-file";
        _irs055__h_SORT_FILE[1] = &_irs055__h_SORT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x36ab;
        _memset(&_irs055__h_SORT_FILE_status,0x30,2);
        _irs055__h_SORT_FILE[2] = &_c_16;
        _irs055__h_SORT_FILE[3] = &_irs055__f_45;
        _irs055__h_SORT_FILE[4] = 0;
        _irs055__h_SORT_FILE[10] = 0x4f;
        _irs055__h_SORT_FILE[0xb] = 0x4f;
        _irs055__h_SORT_FILE[6] = 0;
        *(undefined1 *)((long)_irs055__h_SORT_FILE + 0x6c) = 4;
        *(undefined1 *)((long)_irs055__h_SORT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_irs055__h_SORT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irs055__h_SORT_FILE + 0x6f) = 0;
        *(undefined1 *)(_irs055__h_SORT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irs055__h_SORT_FILE + 0x7c) = 0;
        *(undefined1 *)(_irs055__h_SORT_FILE + 0xf) = 1;
        _irs055__initialized = 1;
      }
      *(int *)(_irs055__module + 0xc) = (int)_irs055__module[0xc] + 1;
      __irs055__last_b_149 = local_1038;
      __irs055__last_b_177 = local_1040;
      __irs055__last_b_435 = local_1048;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x90f;
      iVar3 = _cob_cmp_numdisp(local_1038 + 0xbf,1,1,0);
      if (iVar3 == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x947;
        _cob_file_sort_init(_irs055__h_SORT_FILE,5,0,&_irs055__b_3,&_irs055__f_51);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x966;
        _cob_file_sort_init_key(_irs055__h_SORT_FILE,&_irs055__f_31,0,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x984;
        _cob_file_sort_init_key(_irs055__h_SORT_FILE,&_irs055__f_37,0,0xd);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9a2;
        _cob_file_sort_init_key(_irs055__h_SORT_FILE,&_irs055__f_35,0,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c0;
        _cob_file_sort_init_key(_irs055__h_SORT_FILE,&_irs055__f_33,0,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9db;
        _cob_file_sort_init_key(_irs055__h_SORT_FILE,&_irs055__f_30,0);
        local_1058 = &local_1018;
        local_1010 = 6;
        local_1018 = (undefined *)0xa11;
LAB_00000d34:
        *(undefined4 *)(local_1058 + 3) = 0x32;
        local_1058[2] = (undefined *)0xd6a;
        _DAT_00005d2e = 0x3130;
        DAT_00005d30 = 0x31;
        *(undefined4 *)(local_1058 + 5) = 0x11;
        local_1058[4] = &LAB_00002590;
        local_1058 = local_1058 + 4;
        do {
          DAT_00005963 = 0x31;
          _DAT_00005338 = local_1040;
          local_38 = &_irs055__f_177;
          local_30 = &_irs055__f_119;
          local_28 = &_irs055__f_48;
          _DAT_00005350 = local_1048;
          local_20 = &_irs055__f_435;
          local_18 = &_irs055__f_135;
          *(undefined4 *)(local_1050 + 0x7c) = 5;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs055__call_acasirsub4 != (code *)0x0) {
            bVar6 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1586;
            _irs055__call_acasirsub4 = (code *)_cob_resolve_cobol("acasirsub4",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x15b9;
          _irs055__b_2 = (*_irs055__call_acasirsub4)
                                   (local_1040,&_irs055__b_119,&_irs055__b_48,local_1048,
                                    &_irs055__b_135);
          if (*(int *)(local_1058 + 1) == 0x11) {
            local_1078 = (code *)*local_1058;
            goto LAB_000038ae;
          }
          DAT_00005963 = 0x31;
          _DAT_00005338 = local_1040;
          local_38 = &_irs055__f_177;
          local_30 = &_irs055__f_134;
          local_28 = &_irs055__f_48;
          _DAT_00005350 = local_1048;
          local_20 = &_irs055__f_435;
          local_18 = &_irs055__f_135;
          *(undefined4 *)(local_1050 + 0x7c) = 5;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs055__call_acasirsub5 != (code *)0x0) {
            bVar6 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x16e6;
            _irs055__call_acasirsub5 = (code *)_cob_resolve_cobol("acasirsub5",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x171d;
          _irs055__b_2 = (*_irs055__call_acasirsub5)
                                   (local_1040,0x5d93,&_irs055__b_48,local_1048,&_irs055__b_135);
          if (*(int *)(local_1058 + 1) == 0x12) {
            local_1078 = (code *)*local_1058;
            goto LAB_000038ae;
          }
          _DAT_00005d2e = 0x3130;
          DAT_00005d30 = 0x32;
          ppuVar4 = local_1058 + 2;
          *(undefined4 *)(local_1058 + 3) = 0xd;
          *ppuVar4 = &LAB_0000178c;
          DAT_00005963 = 0x31;
          _DAT_00005338 = local_1040;
          local_38 = &_irs055__f_177;
          local_30 = &_irs055__f_48;
          _DAT_00005350 = local_1048;
          local_28 = &_irs055__f_435;
          local_20 = &_irs055__f_135;
          *(undefined4 *)(local_1050 + 0x7c) = 4;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs055__call_acas000 != (code *)0x0) {
            bVar6 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1005;
            _irs055__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1031;
          _irs055__b_2 = (*_irs055__call_acas000)
                                   (local_1040,&_irs055__b_48,local_1048,&_irs055__b_135);
          if (*(int *)(local_1058 + 3) == 0xd) {
            local_1078 = (code *)*ppuVar4;
            goto LAB_000038ae;
          }
          DAT_00005963 = 0x31;
          _DAT_00005338 = local_1040;
          local_38 = &_irs055__f_177;
          local_30 = &_irs055__f_133;
          local_28 = &_irs055__f_48;
          _DAT_00005350 = local_1048;
          local_20 = &_irs055__f_435;
          local_18 = &_irs055__f_135;
          *(undefined4 *)(local_1050 + 0x7c) = 5;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs055__call_acas008 != (code *)0x0) {
            bVar6 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x115e;
            _irs055__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1195;
          _irs055__b_2 = (*_irs055__call_acas008)
                                   (local_1040,0x5d92,&_irs055__b_48,local_1048,&_irs055__b_135);
          if (*(int *)(local_1058 + 3) == 0xe) {
            local_1078 = (code *)*ppuVar4;
            goto LAB_000038ae;
          }
          DAT_00005963 = 0x31;
          _DAT_00005338 = local_1040;
          local_38 = &_irs055__f_177;
          local_30 = &_irs055__f_131;
          local_28 = &_irs055__f_48;
          _DAT_00005350 = local_1048;
          local_20 = &_irs055__f_435;
          local_18 = &_irs055__f_135;
          *(undefined4 *)(local_1050 + 0x7c) = 5;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs055__call_acasirsub1 != (code *)0x0) {
            bVar6 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x12c2;
            _irs055__call_acasirsub1 = (code *)_cob_resolve_cobol("acasirsub1",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x12f5;
          _irs055__b_2 = (*_irs055__call_acasirsub1)
                                   (local_1040,&_irs055__b_130,&_irs055__b_48,local_1048,
                                    &_irs055__b_135);
          if (*(int *)(local_1058 + 3) == 0xf) {
            local_1078 = (code *)*ppuVar4;
            goto LAB_000038ae;
          }
          DAT_00005963 = 0x31;
          _DAT_00005338 = local_1040;
          local_38 = &_irs055__f_177;
          local_30 = &_irs055__f_132;
          local_28 = &_irs055__f_48;
          _DAT_00005350 = local_1048;
          local_20 = &_irs055__f_435;
          local_18 = &_irs055__f_135;
          *(undefined4 *)(local_1050 + 0x7c) = 5;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs055__call_acasirsub3 != (code *)0x0) {
            bVar6 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1422;
            _irs055__call_acasirsub3 = (code *)_cob_resolve_cobol("acasirsub3",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1459;
          _irs055__b_2 = (*_irs055__call_acasirsub3)
                                   (local_1040,0x5d91,&_irs055__b_48,local_1048,&_irs055__b_135);
          ppuVar1 = local_1058 + 3;
          local_1058 = ppuVar4;
        } while (*(int *)ppuVar1 != 0x10);
        local_1078 = (code *)*ppuVar4;
LAB_000038ae:
                    /* WARNING: Could not recover jumptable at 0x000038b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*local_1078)();
        return uVar5;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa68;
      iVar3 = _cob_cmp_numdisp(local_1038 + 0xbf,1,2,0);
      if (iVar3 == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaa0;
        _cob_file_sort_init(_irs055__h_SORT_FILE,5,0,&_irs055__b_3,&_irs055__f_51);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xabe;
        _cob_file_sort_init_key(_irs055__h_SORT_FILE,&_irs055__f_37,0,0xd);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xadc;
        _cob_file_sort_init_key(_irs055__h_SORT_FILE,&_irs055__f_35,0,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xafa;
        _cob_file_sort_init_key(_irs055__h_SORT_FILE,&_irs055__f_33,0,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb19;
        _cob_file_sort_init_key(_irs055__h_SORT_FILE,&_irs055__f_31,0,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb34;
        _cob_file_sort_init_key(_irs055__h_SORT_FILE,&_irs055__f_30,0);
        local_1058 = &local_1018;
        local_1010 = 6;
        local_1018 = (undefined *)0xb6a;
        goto LAB_00000d34;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xbc1;
      iVar3 = _cob_cmp_numdisp(local_1038 + 0xbf,1,3,0);
      if (iVar3 == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbf3;
        _cob_file_sort_init(_irs055__h_SORT_FILE,1,0,&_irs055__b_3,&_irs055__f_51);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc0e;
        _cob_file_sort_init_key(_irs055__h_SORT_FILE,&_irs055__f_30,0);
        local_1058 = &local_1018;
        local_1010 = 6;
        local_1018 = (undefined *)0xc44;
        goto LAB_00000d34;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xc97;
      iVar3 = _cob_cmp_numdisp(&DAT_00005527,2,0,0);
      if (iVar3 != 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcc0;
        _cob_display_field(&_irs055__f_148,0,"p",&_c_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xce0;
        _cob_display_field(&_irs055__f_51,0,"p",&_c_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd00;
        _cob_display_field(&_irs055__f_142,0,"p",&_c_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd20;
        _cob_accept_field(&_irs055__f_51,0,"p",&_c_4);
      }
      if (*_irs055__module == 0) goto LAB_00000d34;
      if ((int)_irs055__module[0xc] != 0) {
        *(int *)(_irs055__module + 0xc) = (int)_irs055__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x2ec9;
      _cob_module_leave(_irs055__module);
      local_102c = _irs055__b_2;
    }
    else {
      local_102c = 0xffffffff;
    }
  }
LAB_00003880:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_102c;
  }
LAB_000038b7:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_000038bc;
  ___stack_chk_fail();
}


// ========================================
// Function: _irs055_module_init
// Address:  000038c0
// ========================================

void _irs055_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irs055";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:14";
  *(char **)(param_1 + 0x20) = "irs055.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db0e;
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
// Address:  00003a2f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00003a35
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00003a3b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005010)();
  return;
}


// ========================================
// Function: _cob_cache_free
// Address:  00003a41
// ========================================

void _cob_cache_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00003a47
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cache_free_5_00005020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00003a4d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00003a53
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005030)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003a59
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005038)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00003a5f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005040)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003a65
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005048)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003a6b
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005050)();
  return;
}


// ========================================
// Function: _cob_file_release
// Address:  00003a71
// ========================================

void _cob_file_release(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005058)();
  return;
}


// ========================================
// Function: _cob_file_sort_close
// Address:  00003a77
// ========================================

void _cob_file_sort_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_release_5_00005060)();
  return;
}


// ========================================
// Function: _cob_file_sort_giving
// Address:  00003a7d
// ========================================

void _cob_file_sort_giving(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_close_5_00005068)();
  return;
}


// ========================================
// Function: _cob_file_sort_init
// Address:  00003a83
// ========================================

void _cob_file_sort_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_giving_5_00005070)();
  return;
}


// ========================================
// Function: _cob_file_sort_init_key
// Address:  00003a89
// ========================================

void _cob_file_sort_init_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_5_00005078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00003a8f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_sort_init_key_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003a95
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00003a9b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003a9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00003aa1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003aa1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00003aa7
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003aa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00003aad
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003aad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050a8)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  00003ab3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003ab3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_set_cancel_5_000050b0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00003ab9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003ab9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000050b8)();
  return pvVar1;
}



// Summary: 28 functions decompiled, 0 failed
