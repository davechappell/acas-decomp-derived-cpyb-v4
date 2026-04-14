// Ghidra decompiled output for: common_acas011.dylib
// Decompiled at: Mon Apr 06 12:32:31 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acas011.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acas011
// Address:  00000710
// ========================================

void _acas011(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acas011_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acas011_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acas011_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
               undefined8 param_6)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  code *local_1078;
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
  local_10 = *(long *)PTR____stack_chk_guard_00005008;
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
        if (_acas011__initialized == 0) {
          local_101c = 0;
          goto LAB_0000471a;
        }
        if ((_acas011__module != (long *)0x0) && ((int)_acas011__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00005008 != local_10) goto LAB_00004751;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x46a0;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acas011__h_STOCK_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x46c7;
          _cob_close(_acas011__h_STOCK_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x46da;
        _cob_file_free(&_acas011__h_STOCK_FILE,&_acas011__k_STOCK_FILE);
        _acas011__call_fhlogger = (code *)0x0;
        _acas011__call_stockMT = (code *)0x0;
        _acas011__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x4706;
        _cob_module_free(&_acas011__module);
        _acas011__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acas011__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acas011__module[1] = (long)&local_28;
      local_1070 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_000041c1;
      if (_acas011__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x41ee;
        _acas011_module_init(_acas011__module);
        _acas011__module[7] = 0;
        _acas011__module[8] = (long)&_acas011__f_515;
        _acas011__module[9] = 0;
        _acas011__module[0x13] = 0;
        _acas011__module[0x14] = 0;
        _acas011__module[0x15] = 0;
        _acas011__module[0x16] = 0;
        _acas011__module[0x18] = 0;
        _acas011__module[0x17] = 0;
        _acas011__module[0x19] = 0;
        _acas011__module[0x1a] = 0;
        _acas011__module[0x1b] = 0;
        _acas011__module[0x1c] = 0;
        _acas011__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x42f0;
        _cob_set_cancel(_acas011__module);
        _acas011__b_2 = 0;
        _acas011__b_71 = s_acas011__3_02_11__00004bec[0];
        _acas011__b_71_1._0_1_ = s_acas011__3_02_11__00004bec[1];
        _acas011__b_71_1._1_1_ = s_acas011__3_02_11__00004bec[2];
        _acas011__b_71_1._2_1_ = s_acas011__3_02_11__00004bec[3];
        _acas011__b_71_1._3_1_ = s_acas011__3_02_11__00004bec[4];
        _acas011__b_71_1._4_1_ = s_acas011__3_02_11__00004bec[5];
        _acas011__b_71_1._5_1_ = s_acas011__3_02_11__00004bec[6];
        _acas011__b_71_1._6_1_ = s_acas011__3_02_11__00004bec[7];
        DAT_00006578 = s_acas011__3_02_11__00004bec[8];
        DAT_00006578_1._0_1_ = s_acas011__3_02_11__00004bec[9];
        DAT_00006578_1._1_1_ = s_acas011__3_02_11__00004bec[10];
        DAT_00006578_1._2_1_ = s_acas011__3_02_11__00004bec[0xb];
        DAT_00006578_1._3_1_ = s_acas011__3_02_11__00004bec[0xc];
        DAT_00006578_1._4_1_ = s_acas011__3_02_11__00004bec[0xd];
        DAT_00006578_1._5_1_ = s_acas011__3_02_11__00004bec[0xe];
        DAT_00006578_1._6_1_ = s_acas011__3_02_11__00004bec[0xf];
        DAT_00006580 = s_acas011__3_02_11__00004bec[0x10];
        _acas011__b_72 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x433f;
        _memset(&_acas011__b_73,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x4355;
        _memset(&_acas011__b_74,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x436b;
        _memset(&_acas011__b_75,0x20,0x4b);
        _acas011__b_76 = 0x30;
        _acas011__b_78 = s_ST901_Note_error_and_hit_return_00004bfe[0];
        _acas011__b_78_1._0_1_ = s_ST901_Note_error_and_hit_return_00004bfe[1];
        _acas011__b_78_1._1_1_ = s_ST901_Note_error_and_hit_return_00004bfe[2];
        _acas011__b_78_1._2_1_ = s_ST901_Note_error_and_hit_return_00004bfe[3];
        _acas011__b_78_1._3_1_ = s_ST901_Note_error_and_hit_return_00004bfe[4];
        _acas011__b_78_1._4_1_ = s_ST901_Note_error_and_hit_return_00004bfe[5];
        _acas011__b_78_1._5_1_ = s_ST901_Note_error_and_hit_return_00004bfe[6];
        _acas011__b_78_1._6_1_ = s_ST901_Note_error_and_hit_return_00004bfe[7];
        DAT_00006628 = s_ST901_Note_error_and_hit_return_00004bfe[8];
        DAT_00006628_1._0_1_ = s_ST901_Note_error_and_hit_return_00004bfe[9];
        DAT_00006628_1._1_1_ = s_ST901_Note_error_and_hit_return_00004bfe[10];
        DAT_00006628_1._2_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0xb];
        DAT_00006628_1._3_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0xc];
        DAT_00006628_1._4_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0xd];
        DAT_00006628_1._5_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0xe];
        DAT_00006628_1._6_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0xf];
        DAT_00006630 = s_ST901_Note_error_and_hit_return_00004bfe[0x10];
        DAT_00006630_1._0_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0x11];
        DAT_00006630_1._1_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0x12];
        DAT_00006630_1._2_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0x13];
        DAT_00006630_1._3_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0x14];
        DAT_00006630_1._4_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0x15];
        DAT_00006630_1._5_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0x16];
        DAT_00006630_1._6_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0x17];
        DAT_00006638 = s_ST901_Note_error_and_hit_return_00004bfe[0x18];
        DAT_00006638_1._0_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0x19];
        DAT_00006638_1._1_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0x1a];
        DAT_00006638_1._2_1_ = s_ST901_Note_error_and_hit_return_00004bfe[0x1b];
        DAT_0000663c = s_ST901_Note_error_and_hit_return_00004bfe[0x1c];
        DAT_0000663c_1 = s_ST901_Note_error_and_hit_return_00004bfe[0x1d];
        DAT_0000663e = s_ST901_Note_error_and_hit_return_00004bfe[0x1e];
        DAT_0000663f = s_ST903_Program_Error__Temp_rec___00004c1e[0];
        DAT_0000663f_1._0_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[1];
        DAT_0000663f_1._1_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[2];
        DAT_0000663f_1._2_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[3];
        DAT_0000663f_1._3_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[4];
        DAT_0000663f_1._4_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[5];
        DAT_0000663f_1._5_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[6];
        DAT_0000663f_1._6_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[7];
        DAT_00006647 = s_ST903_Program_Error__Temp_rec___00004c1e[8];
        DAT_00006647_1._0_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[9];
        DAT_00006647_1._1_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[10];
        DAT_00006647_1._2_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0xb];
        DAT_00006647_1._3_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0xc];
        DAT_00006647_1._4_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0xd];
        DAT_00006647_1._5_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0xe];
        DAT_00006647_1._6_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0xf];
        DAT_0000664f = s_ST903_Program_Error__Temp_rec___00004c1e[0x10];
        DAT_0000664f_1._0_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0x11];
        DAT_0000664f_1._1_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0x12];
        DAT_0000664f_1._2_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0x13];
        DAT_0000664f_1._3_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0x14];
        DAT_0000664f_1._4_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0x15];
        DAT_0000664f_1._5_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0x16];
        DAT_0000664f_1._6_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0x17];
        DAT_00006657 = s_ST903_Program_Error__Temp_rec___00004c1e[0x18];
        DAT_00006657_1._0_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0x19];
        DAT_00006657_1._1_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0x1a];
        DAT_00006657_1._2_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0x1b];
        DAT_00006657_1._3_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0x1c];
        DAT_00006657_1._4_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0x1d];
        DAT_00006657_1._5_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0x1e];
        DAT_00006657_1._6_1_ = s_ST903_Program_Error__Temp_rec___00004c1e[0x1f];
        DAT_0000665f = s_ST904_Start_on_spaces_successful_00004c3f[0];
        DAT_0000665f_1._0_1_ = s_ST904_Start_on_spaces_successful_00004c3f[1];
        DAT_0000665f_1._1_1_ = s_ST904_Start_on_spaces_successful_00004c3f[2];
        DAT_0000665f_1._2_1_ = s_ST904_Start_on_spaces_successful_00004c3f[3];
        DAT_0000665f_1._3_1_ = s_ST904_Start_on_spaces_successful_00004c3f[4];
        DAT_0000665f_1._4_1_ = s_ST904_Start_on_spaces_successful_00004c3f[5];
        DAT_0000665f_1._5_1_ = s_ST904_Start_on_spaces_successful_00004c3f[6];
        DAT_0000665f_1._6_1_ = s_ST904_Start_on_spaces_successful_00004c3f[7];
        DAT_00006667 = s_ST904_Start_on_spaces_successful_00004c3f[8];
        DAT_00006667_1._0_1_ = s_ST904_Start_on_spaces_successful_00004c3f[9];
        DAT_00006667_1._1_1_ = s_ST904_Start_on_spaces_successful_00004c3f[10];
        DAT_00006667_1._2_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0xb];
        DAT_00006667_1._3_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0xc];
        DAT_00006667_1._4_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0xd];
        DAT_00006667_1._5_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0xe];
        DAT_00006667_1._6_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0xf];
        DAT_0000666f = s_ST904_Start_on_spaces_successful_00004c3f[0x10];
        DAT_0000666f_1._0_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0x11];
        DAT_0000666f_1._1_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0x12];
        DAT_0000666f_1._2_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0x13];
        DAT_0000666f_1._3_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0x14];
        DAT_0000666f_1._4_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0x15];
        DAT_0000666f_1._5_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0x16];
        DAT_0000666f_1._6_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0x17];
        DAT_00006677 = s_ST904_Start_on_spaces_successful_00004c3f[0x18];
        DAT_00006677_1._0_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0x19];
        DAT_00006677_1._1_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0x1a];
        DAT_00006677_1._2_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0x1b];
        DAT_00006677_1._3_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0x1c];
        DAT_00006677_1._4_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0x1d];
        DAT_00006677_1._5_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0x1e];
        DAT_00006677_1._6_1_ = s_ST904_Start_on_spaces_successful_00004c3f[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x4448;
        _memset(&_acas011__b_515,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x4462;
        _cob_file_malloc(&_acas011__h_STOCK_FILE,&_acas011__k_STOCK_FILE,3,0);
        *_acas011__k_STOCK_FILE = &_acas011__f_18;
        *(undefined4 *)((long)_acas011__k_STOCK_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acas011__k_STOCK_FILE + 0x1c) = 0;
        _acas011__k_STOCK_FILE[0xd] = &_acas011__f_19;
        *(undefined4 *)((long)_acas011__k_STOCK_FILE + 0x74) = 0;
        *(undefined4 *)((long)_acas011__k_STOCK_FILE + 0x7c) = 0;
        *(undefined4 *)(_acas011__k_STOCK_FILE + 0x10) = 0;
        *(undefined4 *)((long)_acas011__k_STOCK_FILE + 0x84) = 0xd;
        _acas011__k_STOCK_FILE[0x1a] = &_acas011__f_26;
        *(undefined4 *)((long)_acas011__k_STOCK_FILE + 0xdc) = 1;
        *(undefined4 *)((long)_acas011__k_STOCK_FILE + 0xe4) = 0;
        *(undefined4 *)(_acas011__k_STOCK_FILE + 0x1d) = 0;
        *(undefined4 *)((long)_acas011__k_STOCK_FILE + 0xec) = 0x29;
        *_acas011__h_STOCK_FILE = "Stock-File";
        _acas011__h_STOCK_FILE[1] = &_acas011__h_STOCK_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x4571;
        _memset(&_acas011__h_STOCK_FILE_status,0x30,2);
        _DAT_000062f8 = &UNK_000018f0 + local_1040;
        _acas011__h_STOCK_FILE[2] = &_acas011__f_478;
        _acas011__h_STOCK_FILE[3] = &_acas011__f_70;
        _acas011__h_STOCK_FILE[4] = 0;
        _acas011__h_STOCK_FILE[10] = 400;
        _acas011__h_STOCK_FILE[0xb] = 400;
        _acas011__h_STOCK_FILE[6] = 0;
        *(undefined1 *)((long)_acas011__h_STOCK_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_acas011__h_STOCK_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acas011__h_STOCK_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acas011__h_STOCK_FILE + 0x6f) = 0;
        *(undefined1 *)(_acas011__h_STOCK_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acas011__h_STOCK_FILE + 0x7c) = 0;
        *(undefined1 *)(_acas011__h_STOCK_FILE + 0xf) = 1;
        _acas011__initialized = 1;
      }
      *(int *)(_acas011__module + 0xc) = (int)_acas011__module[0xc] + 1;
      __acas011__last_b_135 = local_1028;
      __acas011__last_b_82 = local_1030;
      __acas011__last_b_393 = local_1038;
      __acas011__last_b_464 = local_1040;
      __acas011__last_b_509 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x35;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x990;
      ___memcpy_chk(local_1038 + 0x779,"12",2,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9af;
      iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,4,0);
      if (iVar2 == 0) {
LAB_000009dc:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f9;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x443,1,1,0);
        if (-1 < iVar2) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa1d;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x443,1,3,0);
          if (iVar2 < 1) goto LAB_00000b23;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa41;
        ___memcpy_chk(local_1038,"998",3,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa62;
        ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
LAB_00003a88:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3a9e;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x1c;
          local_1008 = (code *)&LAB_00003ad9;
          local_1070 = &local_1008;
LAB_00003fc4:
          _DAT_00006298 = local_1038;
          local_28 = &_acas011__f_393;
          _DAT_00006310 = local_1048;
          local_20 = &_acas011__f_509;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acas011__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x409e;
            _acas011__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x40bc;
          _acas011__b_2 = (*_acas011__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1070 + 1) == 0x1c) {
            local_1078 = *local_1070;
            goto LAB_00004748;
          }
          goto LAB_000040e7;
        }
        if (local_1010 == 0x13) {
          local_1078 = local_1018;
          goto LAB_00004748;
        }
        if (*_acas011__module == 0) {
LAB_00003b24:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3b48;
          ___memset_chk(local_1038 + 0x779,0x32,2,0xffffffffffffffff);
          goto LAB_00003b48;
        }
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d3;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,9,0);
        if (iVar2 == 0) goto LAB_000009dc;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8b;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,8,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xab1;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x443,1,1,0);
          if (-1 < iVar2) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0xad5;
            iVar2 = _cob_cmp_numdisp(local_1038 + 0x443,1,2,0);
            if (iVar2 < 1) goto LAB_00000b23;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0xaf9;
          ___memcpy_chk(local_1038,"996",3,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb1a;
          ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          goto LAB_00003a88;
        }
LAB_00000b23:
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb41;
        iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
        if (iVar2 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb73;
          ___memmove_chk(local_1038 + 0x80c,local_1028 + 0x141,2,0xffffffffffffffff);
          local_1070 = &local_1008;
          local_1000 = 0x16;
          local_1008 = (code *)0xba9;
          goto LAB_00003b24;
        }
        local_1070 = &local_1008;
        local_1000 = 0x18;
        local_1008 = (code *)0xbf6;
LAB_00003b48:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3b5f;
        iVar2 = _cob_cmp_numdisp(&_acas011__b_73,4,0,0);
        if (iVar2 == 0) {
          _acas011__b_73 = s_0400_00004bd0[0];
          _acas011__b_73_1._0_1_ = s_0400_00004bd0[1];
          _acas011__b_73_1._1_1_ = s_0400_00004bd0[2];
          _acas011__b_73_1._2_1_ = s_0400_00004bd0[3];
          _acas011__b_74 = s_0400_00004bd0[0];
          _acas011__b_74_1._0_1_ = s_0400_00004bd0[1];
          _acas011__b_74_1._1_1_ = s_0400_00004bd0[2];
          _acas011__b_74_1._2_1_ = s_0400_00004bd0[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3b98;
          iVar2 = _memcmp(&_acas011__b_73,&_acas011__b_74,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3bbc;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3bdd;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3bf5;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c14;
            _memset(&_acas011__b_75,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c24;
            _cob_string_init(&_acas011__f_75,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c2d;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c39;
            _cob_string_append(&_acas011__f_80);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c42;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c4e;
            _cob_string_append(&_acas011__f_73);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c57;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c63;
            _cob_string_append(&_c_5);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c6c;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c78;
            _cob_string_append(&_c_6);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c81;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c8d;
            _cob_string_append(&_acas011__f_74);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c92;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3cb3;
            _cob_display_field(&_acas011__f_75,0x200,"p",&_c_7);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3cd4;
            _cob_display_field(&_acas011__f_79,0x200,"p",&_c_8);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3cea;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1070 + 3) = 0x1c;
              local_1070[2] = (code *)&DAT_00003d25;
              local_1070 = local_1070 + 2;
              goto LAB_00003fc4;
            }
            _DAT_000062c8 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3d6b;
            _cob_accept_field(&_acas011__f_410,0,"p",&_c_9);
            goto LAB_000040e7;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3d9d;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3dca;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3df7;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3e24;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3e51;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3e7e;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1070 + 1) == 0x18) {
          local_1078 = *local_1070;
          goto LAB_00004748;
        }
        _DAT_00006298 = local_1038;
        local_28 = &_acas011__f_393;
        _DAT_00006310 = local_1048;
        local_20 = &_acas011__f_509;
        _DAT_00006238 = local_1030;
        local_18 = &_acas011__f_82;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acas011__call_stockMT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3f94;
          _acas011__call_stockMT = (code *)_cob_resolve_cobol("stockMT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3fb9;
        _acas011__b_2 = (*_acas011__call_stockMT)(local_1038,local_1048,local_1030);
LAB_000040e7:
        if (*(int *)(local_1070 + 1) == 0x16) {
          local_1078 = *local_1070;
LAB_00004748:
                    /* WARNING: Could not recover jumptable at 0x0000474f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*local_1078)();
          return uVar3;
        }
      }
      if ((int)_acas011__module[0xc] != 0) {
        *(int *)(_acas011__module + 0xc) = (int)_acas011__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x4135;
      _cob_module_leave(_acas011__module);
      local_101c = _acas011__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_0000471a:
  if (*(long *)PTR____stack_chk_guard_00005008 == local_10) {
    return (ulong)local_101c;
  }
LAB_00004751:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00004756;
  ___stack_chk_fail();
}


// ========================================
// Function: _acas011_module_init
// Address:  00004760
// ========================================

void _acas011_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acas011";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:42";
  *(char **)(param_1 + 0x20) = "acas011.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da62;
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
// Address:  000048cf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000048cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00006000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  000048d5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000048d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00006008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  000048db
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000048db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00006010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  000048e1
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000048e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00006018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000048e7
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000048e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00006020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  000048ed
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x000048ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00006028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  000048f3
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000048f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00006030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000048f9
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000048f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00006038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  000048ff
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x000048ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00006040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004905
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004905. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00006048)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  0000490b
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000490b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00006050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004911
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004911. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_00006058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004917
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004917. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00006060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000491d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000491d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00006068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004923
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004923. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00006070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004929
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004929. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00006078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000492f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000492f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00006080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004935
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004935. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00006088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000493b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000493b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00006090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004941
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004941. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00006098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004947
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004947. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000060a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000494d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000494d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000060a8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004953
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004953. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000060b0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00004959
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004959. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000060b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000495f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000495f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000060c0)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  00004965
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004965. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000060c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000496b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000496b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000060d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00004971
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004971. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000060d8)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  00004977
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004977. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000060e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000497d
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000497d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_000060e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004983
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004983. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000060f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004989
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004989. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000060f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000498f
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000498f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00006100)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00004995
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004995. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00006108)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000499b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000499b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00006110)();
  return iVar1;
}


// ========================================
// Function: _memmove
// Address:  000049a1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000049a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00006118)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000049a7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000049a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_5_00006120)();
  return pvVar1;
}



// Summary: 41 functions decompiled, 0 failed
