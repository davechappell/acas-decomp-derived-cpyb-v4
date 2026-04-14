// Ghidra decompiled output for: common_acas000.dylib
// Decompiled at: Mon Apr 06 12:31:06 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas000.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas000
// Address:  00000710
// ========================================

void _acas000(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_30 = 0;
  local_38 = 0;
  local_40 = 0;
  local_48 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 4;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_30 = param_1;
  }
  if (1 < _cob_call_params) {
    local_38 = param_2;
  }
  if (2 < _cob_call_params) {
    local_40 = param_3;
  }
  if (3 < _cob_call_params) {
    local_48 = param_4;
  }
  _acas000_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _acas000_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas000_(int param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  code *local_1058;
  code **local_1050;
  long local_1048;
  undefined8 local_1040;
  long local_1038;
  long local_1030;
  undefined8 local_1028;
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
  
  local_10 = 0x7de;
  local_1020 = param_1;
  auVar5 = ____chkstk_darwin();
  local_1030 = auVar5._8_8_;
  lVar1 = -auVar5._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00004000;
  local_1040 = param_5;
  local_1038 = param_4;
  local_1028 = param_2;
  if (local_1020 < 0) {
    if (local_1020 == -10) {
      local_101c = 0;
    }
    else {
      if (local_1020 != -0x14) {
        if (_acas000__initialized == 0) {
          local_101c = 0;
          goto LAB_00002d85;
        }
        if ((_acas000__module != (long *)0x0) && ((int)_acas000__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_00002dbc;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2cea;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas000__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2d11;
          _cob_close(_acas000__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2d24;
        _cob_file_free(&_acas000__h_SYSTEM_FILE,&_acas000__k_SYSTEM_FILE);
        _acas000__call_fhlogger = (code *)0x0;
        _acas000__call_sys4MT = (code *)0x0;
        _acas000__call_finalMT = (code *)0x0;
        _acas000__call_dfltMT = (code *)0x0;
        _acas000__call_systemMT = (code *)0x0;
        _acas000__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2d71;
        _cob_module_free(&_acas000__module);
        _acas000__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x86d;
    iVar2 = _cob_module_global_enter(&_acas000__module,&local_1048,0,local_1020,0);
    if (iVar2 == 0) {
      _acas000__module[1] = (long)&local_28;
      local_1050 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_000028da;
      if (_acas000__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2907;
        _acas000_module_init(_acas000__module);
        _acas000__module[7] = 0;
        _acas000__module[8] = (long)&_acas000__f_666;
        _acas000__module[9] = 0;
        _acas000__module[0x13] = 0;
        _acas000__module[0x14] = 0;
        _acas000__module[0x15] = 0;
        _acas000__module[0x16] = 0;
        _acas000__module[0x18] = 0;
        _acas000__module[0x17] = 0;
        _acas000__module[0x19] = 0;
        _acas000__module[0x1a] = 0;
        _acas000__module[0x1b] = 0;
        _acas000__module[0x1c] = 0;
        _acas000__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2a09;
        _cob_set_cancel(_acas000__module);
        _acas000__b_2 = 0;
        _acas000__b_276 = s_acas000__3_02_14__000031f6[0];
        _acas000__b_276_1._0_1_ = s_acas000__3_02_14__000031f6[1];
        _acas000__b_276_1._1_1_ = s_acas000__3_02_14__000031f6[2];
        _acas000__b_276_1._2_1_ = s_acas000__3_02_14__000031f6[3];
        _acas000__b_276_1._3_1_ = s_acas000__3_02_14__000031f6[4];
        _acas000__b_276_1._4_1_ = s_acas000__3_02_14__000031f6[5];
        _acas000__b_276_1._5_1_ = s_acas000__3_02_14__000031f6[6];
        _acas000__b_276_1._6_1_ = s_acas000__3_02_14__000031f6[7];
        DAT_00005758 = s_acas000__3_02_14__000031f6[8];
        DAT_00005758_1._0_1_ = s_acas000__3_02_14__000031f6[9];
        DAT_00005758_1._1_1_ = s_acas000__3_02_14__000031f6[10];
        DAT_00005758_1._2_1_ = s_acas000__3_02_14__000031f6[0xb];
        DAT_00005758_1._3_1_ = s_acas000__3_02_14__000031f6[0xc];
        DAT_00005758_1._4_1_ = s_acas000__3_02_14__000031f6[0xd];
        DAT_00005758_1._5_1_ = s_acas000__3_02_14__000031f6[0xe];
        DAT_00005758_1._6_1_ = s_acas000__3_02_14__000031f6[0xf];
        DAT_00005760 = s_acas000__3_02_14__000031f6[0x10];
        _acas000__b_277 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2a58;
        _memset(&_acas000__b_278,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2a6e;
        _memset(&_acas000__b_279,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2a84;
        _memset(&_acas000__b_280,0x20,0x4b);
        _acas000__b_281 = 0x30;
        _acas000__b_283 = s_AC901_Note_error_and_hit_return_00003208[0];
        _acas000__b_283_1._0_1_ = s_AC901_Note_error_and_hit_return_00003208[1];
        _acas000__b_283_1._1_1_ = s_AC901_Note_error_and_hit_return_00003208[2];
        _acas000__b_283_1._2_1_ = s_AC901_Note_error_and_hit_return_00003208[3];
        _acas000__b_283_1._3_1_ = s_AC901_Note_error_and_hit_return_00003208[4];
        _acas000__b_283_1._4_1_ = s_AC901_Note_error_and_hit_return_00003208[5];
        _acas000__b_283_1._5_1_ = s_AC901_Note_error_and_hit_return_00003208[6];
        _acas000__b_283_1._6_1_ = s_AC901_Note_error_and_hit_return_00003208[7];
        DAT_00005808 = s_AC901_Note_error_and_hit_return_00003208[8];
        DAT_00005808_1._0_1_ = s_AC901_Note_error_and_hit_return_00003208[9];
        DAT_00005808_1._1_1_ = s_AC901_Note_error_and_hit_return_00003208[10];
        DAT_00005808_1._2_1_ = s_AC901_Note_error_and_hit_return_00003208[0xb];
        DAT_00005808_1._3_1_ = s_AC901_Note_error_and_hit_return_00003208[0xc];
        DAT_00005808_1._4_1_ = s_AC901_Note_error_and_hit_return_00003208[0xd];
        DAT_00005808_1._5_1_ = s_AC901_Note_error_and_hit_return_00003208[0xe];
        DAT_00005808_1._6_1_ = s_AC901_Note_error_and_hit_return_00003208[0xf];
        DAT_00005810 = s_AC901_Note_error_and_hit_return_00003208[0x10];
        DAT_00005810_1._0_1_ = s_AC901_Note_error_and_hit_return_00003208[0x11];
        DAT_00005810_1._1_1_ = s_AC901_Note_error_and_hit_return_00003208[0x12];
        DAT_00005810_1._2_1_ = s_AC901_Note_error_and_hit_return_00003208[0x13];
        DAT_00005810_1._3_1_ = s_AC901_Note_error_and_hit_return_00003208[0x14];
        DAT_00005810_1._4_1_ = s_AC901_Note_error_and_hit_return_00003208[0x15];
        DAT_00005810_1._5_1_ = s_AC901_Note_error_and_hit_return_00003208[0x16];
        DAT_00005810_1._6_1_ = s_AC901_Note_error_and_hit_return_00003208[0x17];
        DAT_00005818 = s_AC901_Note_error_and_hit_return_00003208[0x18];
        DAT_00005818_1._0_1_ = s_AC901_Note_error_and_hit_return_00003208[0x19];
        DAT_00005818_1._1_1_ = s_AC901_Note_error_and_hit_return_00003208[0x1a];
        DAT_00005818_1._2_1_ = s_AC901_Note_error_and_hit_return_00003208[0x1b];
        DAT_0000581c = s_AC901_Note_error_and_hit_return_00003208[0x1c];
        DAT_0000581c_1 = s_AC901_Note_error_and_hit_return_00003208[0x1d];
        DAT_0000581e = s_AC901_Note_error_and_hit_return_00003208[0x1e];
        DAT_0000581f = s_AC902_Program_Error__Temp_rec___00003228[0];
        DAT_0000581f_1._0_1_ = s_AC902_Program_Error__Temp_rec___00003228[1];
        DAT_0000581f_1._1_1_ = s_AC902_Program_Error__Temp_rec___00003228[2];
        DAT_0000581f_1._2_1_ = s_AC902_Program_Error__Temp_rec___00003228[3];
        DAT_0000581f_1._3_1_ = s_AC902_Program_Error__Temp_rec___00003228[4];
        DAT_0000581f_1._4_1_ = s_AC902_Program_Error__Temp_rec___00003228[5];
        DAT_0000581f_1._5_1_ = s_AC902_Program_Error__Temp_rec___00003228[6];
        DAT_0000581f_1._6_1_ = s_AC902_Program_Error__Temp_rec___00003228[7];
        DAT_00005827 = s_AC902_Program_Error__Temp_rec___00003228[8];
        DAT_00005827_1._0_1_ = s_AC902_Program_Error__Temp_rec___00003228[9];
        DAT_00005827_1._1_1_ = s_AC902_Program_Error__Temp_rec___00003228[10];
        DAT_00005827_1._2_1_ = s_AC902_Program_Error__Temp_rec___00003228[0xb];
        DAT_00005827_1._3_1_ = s_AC902_Program_Error__Temp_rec___00003228[0xc];
        DAT_00005827_1._4_1_ = s_AC902_Program_Error__Temp_rec___00003228[0xd];
        DAT_00005827_1._5_1_ = s_AC902_Program_Error__Temp_rec___00003228[0xe];
        DAT_00005827_1._6_1_ = s_AC902_Program_Error__Temp_rec___00003228[0xf];
        DAT_0000582f = s_AC902_Program_Error__Temp_rec___00003228[0x10];
        DAT_0000582f_1._0_1_ = s_AC902_Program_Error__Temp_rec___00003228[0x11];
        DAT_0000582f_1._1_1_ = s_AC902_Program_Error__Temp_rec___00003228[0x12];
        DAT_0000582f_1._2_1_ = s_AC902_Program_Error__Temp_rec___00003228[0x13];
        DAT_0000582f_1._3_1_ = s_AC902_Program_Error__Temp_rec___00003228[0x14];
        DAT_0000582f_1._4_1_ = s_AC902_Program_Error__Temp_rec___00003228[0x15];
        DAT_0000582f_1._5_1_ = s_AC902_Program_Error__Temp_rec___00003228[0x16];
        DAT_0000582f_1._6_1_ = s_AC902_Program_Error__Temp_rec___00003228[0x17];
        DAT_00005837 = s_AC902_Program_Error__Temp_rec___00003228[0x18];
        DAT_00005837_1._0_1_ = s_AC902_Program_Error__Temp_rec___00003228[0x19];
        DAT_00005837_1._1_1_ = s_AC902_Program_Error__Temp_rec___00003228[0x1a];
        DAT_00005837_1._2_1_ = s_AC902_Program_Error__Temp_rec___00003228[0x1b];
        DAT_00005837_1._3_1_ = s_AC902_Program_Error__Temp_rec___00003228[0x1c];
        DAT_00005837_1._4_1_ = s_AC902_Program_Error__Temp_rec___00003228[0x1d];
        DAT_00005837_1._5_1_ = s_AC902_Program_Error__Temp_rec___00003228[0x1e];
        DAT_00005837_1._6_1_ = s_AC902_Program_Error__Temp_rec___00003228[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2b29;
        _memset(&_acas000__b_666,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2b43;
        _cob_file_malloc(&_acas000__h_SYSTEM_FILE,&_acas000__k_SYSTEM_FILE,1,0);
        _DAT_000051d8 = local_1030 + 3;
        *_acas000__k_SYSTEM_FILE = &_acas000__f_546;
        *(undefined4 *)((long)_acas000__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acas000__k_SYSTEM_FILE + 0x1c) = 3;
        *_acas000__h_SYSTEM_FILE = "system-file";
        _acas000__h_SYSTEM_FILE[1] = &_acas000__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x2bbb;
        _memset(&_acas000__h_SYSTEM_FILE_status,0x30,2);
        _DAT_00005250 = local_1038 + 0x428;
        _acas000__h_SYSTEM_FILE[2] = &_acas000__f_619;
        _acas000__h_SYSTEM_FILE[3] = &_acas000__f_275;
        _acas000__h_SYSTEM_FILE[4] = 0;
        _acas000__h_SYSTEM_FILE[10] = 0x400;
        _acas000__h_SYSTEM_FILE[0xb] = 0x400;
        _acas000__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_acas000__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_acas000__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acas000__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acas000__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_acas000__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acas000__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_acas000__h_SYSTEM_FILE + 0xf) = 1;
        _acas000__initialized = 1;
      }
      *(int *)(_acas000__module + 0xc) = (int)_acas000__module[0xc] + 1;
      __acas000__last_b_286 = local_1028;
      __acas000__last_b_544 = local_1030;
      __acas000__last_b_615 = local_1038;
      __acas000__last_b_660 = local_1040;
      *(undefined1 *)(local_1030 + 0x444) = 0x30;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x95b;
      ___memcpy_chk(local_1030 + 0x779,"10",2,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x97a;
      iVar2 = _cob_cmp_numdisp(local_1030 + 0x80e,2,4,0);
      if (iVar2 == 0) {
LAB_000009cb:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e8;
        iVar2 = _cob_cmp_numdisp(local_1030 + 0x443,1,1,0);
        if (-1 < iVar2) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa0c;
          iVar2 = _cob_cmp_numdisp(local_1030 + 0x443,1,4,0);
          if (iVar2 < 1) goto LAB_00000a5a;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa30;
        ___memcpy_chk(local_1030,"998",3,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa51;
        ___memset_chk(local_1030 + 7,0x39,2,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1da8;
        iVar2 = _cob_cmp_numdisp(local_1040,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x17;
          local_1008 = (code *)&LAB_00001de3;
          local_1050 = &local_1008;
LAB_000026dd:
          _DAT_000051c0 = local_1030;
          local_28 = &_acas000__f_544;
          _DAT_00005268 = local_1040;
          local_20 = &_acas000__f_660;
          *(undefined4 *)(local_1048 + 0x7c) = 2;
          *(undefined4 *)(local_1048 + 0xac) = 0;
          if ((*(uint *)(local_1048 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1048 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas000__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1048 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x27b7;
            _acas000__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x27d5;
          _acas000__b_2 = (*_acas000__call_fhlogger)(local_1030,local_1040);
          if (*(int *)(local_1050 + 1) == 0x17) {
            local_1058 = *local_1050;
            goto LAB_00002db3;
          }
          goto LAB_00002800;
        }
        if (local_1010 == 0xd) {
          local_1058 = local_1018;
          goto LAB_00002db3;
        }
        if (*_acas000__module == 0) goto LAB_00001e2e;
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x99e;
        iVar2 = _cob_cmp_numdisp(local_1030 + 0x80e,2,5,0);
        if (iVar2 == 0) goto LAB_000009cb;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c2;
        iVar2 = _cob_cmp_numdisp(local_1030 + 0x80e,2,7,0);
        if (iVar2 == 0) goto LAB_000009cb;
LAB_00000a5a:
        if (*(short *)(local_1030 + 0x80c) == 0x3636) {
          local_1050 = &local_1008;
          local_1000 = 0x10;
          local_1008 = (code *)0xaaf;
LAB_00001e2e:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1e54;
          ___memcpy_chk(local_1030 + 0x779,"20",2,0xffffffffffffffff);
        }
        else {
          local_1050 = &local_1008;
          local_1000 = 0x12;
          local_1008 = (code *)0xafc;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1e6b;
        iVar2 = _cob_cmp_numdisp(&_acas000__b_278,4,0,0);
        if (iVar2 == 0) {
          _acas000__b_278 = s_1024_000031c3[0];
          _acas000__b_278_1._0_1_ = s_1024_000031c3[1];
          _acas000__b_278_1._1_1_ = s_1024_000031c3[2];
          _acas000__b_278_1._2_1_ = s_1024_000031c3[3];
          _acas000__b_279 = s_1024_000031c3[0];
          _acas000__b_279_1._0_1_ = s_1024_000031c3[1];
          _acas000__b_279_1._1_1_ = s_1024_000031c3[2];
          _acas000__b_279_1._2_1_ = s_1024_000031c3[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1ea4;
          iVar2 = _memcmp(&_acas000__b_278,&_acas000__b_279,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1ec8;
            ___memcpy_chk(local_1030,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1ee9;
            ___memset_chk(local_1030 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1f01;
          iVar2 = _cob_cmp_numdisp(local_1030,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f20;
            _memset(&_acas000__b_280,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f30;
            _cob_string_init(&_acas000__f_280,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f39;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f45;
            _cob_string_append(&_acas000__f_285);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f4e;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f5a;
            _cob_string_append(&_acas000__f_278);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f63;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f6f;
            _cob_string_append(&_c_8);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f78;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f84;
            _cob_string_append(&_c_9);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f8d;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f99;
            _cob_string_append(&_acas000__f_279);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f9e;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1fbf;
            _cob_display_field(&_acas000__f_280,0x200,"p",&_c_10);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1fe0;
            _cob_display_field(&_acas000__f_284,0x200,"p",&_c_11);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1ff6;
            iVar2 = _cob_cmp_numdisp(local_1040,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1050 + 3) = 0x17;
              local_1050[2] = (code *)&DAT_00002031;
              local_1050 = local_1050 + 2;
              goto LAB_000026dd;
            }
            _DAT_00005208 = local_1030 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2077;
            _cob_accept_field(&_acas000__f_561,0,"p",&_c_12);
            goto LAB_00002800;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x20a9;
          ___memmove_chk(local_1030 + 0x782,&DAT_00005499,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x20d6;
          ___memmove_chk(local_1030 + 0x78e,&DAT_000054a5,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2103;
          ___memmove_chk(local_1030 + 0x79a,&DAT_000054b1,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2130;
          ___memmove_chk(local_1030 + 0x806,&DAT_000054c9,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x215d;
          ___memmove_chk(local_1030 + 0x7a6,&DAT_000054ce,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x218a;
          ___memmove_chk(local_1030 + 0x7c6,&DAT_000054ee,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1050 + 1) == 0x12) {
          local_1058 = *local_1050;
          goto LAB_00002db3;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x21ca;
        iVar2 = _cob_cmp_numdisp(local_1030 + 0x443,1,1,0);
        if (iVar2 == 0) {
          _DAT_000051c0 = local_1030;
          local_28 = &_acas000__f_544;
          _DAT_00005268 = local_1040;
          local_20 = &_acas000__f_660;
          _DAT_000051a8 = local_1028;
          local_18 = &_acas000__f_286;
          *(undefined4 *)(local_1048 + 0x7c) = 3;
          *(undefined4 *)(local_1048 + 0xac) = 0;
          if ((*(uint *)(local_1048 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1048 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas000__call_systemMT != (code *)0x0) {
            bVar4 = *(int *)(local_1048 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x22c6;
            _acas000__call_systemMT = (code *)_cob_resolve_cobol("systemMT",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x22eb;
          _acas000__b_2 = (*_acas000__call_systemMT)(local_1030,local_1040,local_1028);
        }
        else {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2315;
          iVar2 = _cob_cmp_numdisp(local_1030 + 0x443,1,2,0);
          if (iVar2 == 0) {
            _DAT_000051c0 = local_1030;
            local_28 = &_acas000__f_544;
            _DAT_00005268 = local_1040;
            local_20 = &_acas000__f_660;
            _DAT_000051a8 = local_1028;
            local_18 = &_acas000__f_286;
            *(undefined4 *)(local_1048 + 0x7c) = 3;
            *(undefined4 *)(local_1048 + 0xac) = 0;
            if ((*(uint *)(local_1048 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1048 + 0x78) = 0;
            }
            bVar4 = true;
            if (_acas000__call_dfltMT != (code *)0x0) {
              bVar4 = *(int *)(local_1048 + 0x90) == 1;
            }
            if (bVar4) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2411;
              _acas000__call_dfltMT = (code *)_cob_resolve_cobol("dfltMT",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2436;
            _acas000__b_2 = (*_acas000__call_dfltMT)(local_1030,local_1040,local_1028);
          }
          else {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2460;
            iVar2 = _cob_cmp_numdisp(local_1030 + 0x443,1,3,0);
            if (iVar2 == 0) {
              _DAT_000051c0 = local_1030;
              local_28 = &_acas000__f_544;
              _DAT_00005268 = local_1040;
              local_20 = &_acas000__f_660;
              _DAT_000051a8 = local_1028;
              local_18 = &_acas000__f_286;
              *(undefined4 *)(local_1048 + 0x7c) = 3;
              *(undefined4 *)(local_1048 + 0xac) = 0;
              if ((*(uint *)(local_1048 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1048 + 0x78) = 0;
              }
              bVar4 = true;
              if (_acas000__call_finalMT != (code *)0x0) {
                bVar4 = *(int *)(local_1048 + 0x90) == 1;
              }
              if (bVar4) {
                *(undefined8 *)((long)&local_10 + lVar1) = 0x255c;
                _acas000__call_finalMT = (code *)_cob_resolve_cobol("finalMT",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2581;
              _acas000__b_2 = (*_acas000__call_finalMT)(local_1030,local_1040,local_1028);
            }
            else {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x25ab;
              iVar2 = _cob_cmp_numdisp(local_1030 + 0x443,1,4,0);
              if (iVar2 == 0) {
                _DAT_000051c0 = local_1030;
                local_28 = &_acas000__f_544;
                _DAT_00005268 = local_1040;
                local_20 = &_acas000__f_660;
                _DAT_000051a8 = local_1028;
                local_18 = &_acas000__f_286;
                *(undefined4 *)(local_1048 + 0x7c) = 3;
                *(undefined4 *)(local_1048 + 0xac) = 0;
                if ((*(uint *)(local_1048 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1048 + 0x78) = 0;
                }
                bVar4 = true;
                if (_acas000__call_sys4MT != (code *)0x0) {
                  bVar4 = *(int *)(local_1048 + 0x90) == 1;
                }
                if (bVar4) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x26a7;
                  _acas000__call_sys4MT = (code *)_cob_resolve_cobol("sys4MT",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x26cc;
                _acas000__b_2 = (*_acas000__call_sys4MT)(local_1030,local_1040,local_1028);
              }
            }
          }
        }
LAB_00002800:
        if (*(int *)(local_1050 + 1) == 0x10) {
          local_1058 = *local_1050;
LAB_00002db3:
                    /* WARNING: Could not recover jumptable at 0x00002dba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*local_1058)();
          return uVar3;
        }
      }
      if ((int)_acas000__module[0xc] != 0) {
        *(int *)(_acas000__module + 0xc) = (int)_acas000__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x284e;
      _cob_module_leave(_acas000__module);
      local_101c = _acas000__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_00002d85:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_101c;
  }
LAB_00002dbc:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00002dc1;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas000_module_init
// Address:  00002dd0
// ========================================

void _acas000_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas000";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:39";
  *(char **)(param_1 + 0x20) = "acas000.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da5f;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 4;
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
// Address:  00002f3f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00002f45
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  00002f4b
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00005010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00002f51
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00005018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00002f57
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00005020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00002f5d
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002f63
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00002f69
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00002f6f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00002f75
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00002f7b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005050)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00002f81
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005058)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00002f87
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005060)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00002f8d
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005068)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00002f93
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005070)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00002f99
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005078)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00002f9f
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005080)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00002fa5
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00005088)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00002fab
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00005090)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00002fb1
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00005098)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00002fb7
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fb7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  00002fbd
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00002fc3
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00002fc9
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00002fcf
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00002fd5
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00002fdb
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00002fe1
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fe1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000050d8)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00002fe7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002fe7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_000050e0)();
  return iVar1;
}


// ========================================
// Function: _memmove
// Address:  00002fed
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002fed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000050e8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00002ff3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002ff3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_5_000050f0)();
  return pvVar1;
}



// Summary: 35 functions decompiled, 0 failed
