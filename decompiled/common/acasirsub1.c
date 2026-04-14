// Ghidra decompiled output for: common_acasirsub1.dylib
// Decompiled at: Mon Apr 06 12:35:52 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acasirsub1.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acasirsub1
// Address:  00000710
// ========================================

void _acasirsub1(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _acasirsub1_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _acasirsub1_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acasirsub1_(int param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                  undefined8 param_6)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  code *local_1088;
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
  local_10 = *(long *)PTR____stack_chk_guard_00005000;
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
        if (_acasirsub1__initialized == 0) {
          local_101c = 0;
          goto LAB_00004144;
        }
        if ((_acasirsub1__module != (long *)0x0) && ((int)_acasirsub1__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00005000 != local_10) goto LAB_0000417b;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x40ca;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acasirsub1__h_NOMINAL_LEDGER + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x40f1;
          _cob_close(_acasirsub1__h_NOMINAL_LEDGER,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x4104;
        _cob_file_free(&_acasirsub1__h_NOMINAL_LEDGER,&_acasirsub1__k_NOMINAL_LEDGER);
        _acasirsub1__call_fhlogger = (code *)0x0;
        _acasirsub1__call_irsnominalMT = (code *)0x0;
        _acasirsub1__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x4130;
        _cob_module_free(&_acasirsub1__module);
        _acasirsub1__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x894;
    iVar2 = _cob_module_global_enter(&_acasirsub1__module,&local_1050,0,local_1020,0);
    if (iVar2 == 0) {
      _acasirsub1__module[1] = (long)&local_28;
      local_1058 = &local_1018;
      local_1010 = 0;
      local_1018 = (code *)&LAB_00003c20;
      if (_acasirsub1__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3c4d;
        _acasirsub1_module_init(_acasirsub1__module);
        _acasirsub1__module[7] = 0;
        _acasirsub1__module[8] = (long)&_acasirsub1__f_444;
        _acasirsub1__module[9] = 0;
        _acasirsub1__module[0x13] = 0;
        _acasirsub1__module[0x14] = 0;
        _acasirsub1__module[0x15] = 0;
        _acasirsub1__module[0x16] = 0;
        _acasirsub1__module[0x18] = 0;
        _acasirsub1__module[0x17] = 0;
        _acasirsub1__module[0x19] = 0;
        _acasirsub1__module[0x1a] = 0;
        _acasirsub1__module[0x1b] = 0;
        _acasirsub1__module[0x1c] = 0;
        _acasirsub1__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3d4f;
        _cob_set_cancel(_acasirsub1__module);
        _acasirsub1__b_2 = 0;
        _acasirsub1__b_33 = s_acasirsub1__3_02_14__00004614[0];
        _acasirsub1__b_33_1._0_1_ = s_acasirsub1__3_02_14__00004614[1];
        _acasirsub1__b_33_1._1_1_ = s_acasirsub1__3_02_14__00004614[2];
        _acasirsub1__b_33_1._2_1_ = s_acasirsub1__3_02_14__00004614[3];
        _acasirsub1__b_33_1._3_1_ = s_acasirsub1__3_02_14__00004614[4];
        _acasirsub1__b_33_1._4_1_ = s_acasirsub1__3_02_14__00004614[5];
        _acasirsub1__b_33_1._5_1_ = s_acasirsub1__3_02_14__00004614[6];
        _acasirsub1__b_33_1._6_1_ = s_acasirsub1__3_02_14__00004614[7];
        DAT_00006478 = s_acasirsub1__3_02_14__00004614[8];
        DAT_00006478_1._0_1_ = s_acasirsub1__3_02_14__00004614[9];
        DAT_00006478_1._1_1_ = s_acasirsub1__3_02_14__00004614[10];
        DAT_00006478_1._2_1_ = s_acasirsub1__3_02_14__00004614[0xb];
        DAT_00006478_1._3_1_ = s_acasirsub1__3_02_14__00004614[0xc];
        DAT_00006478_1._4_1_ = s_acasirsub1__3_02_14__00004614[0xd];
        DAT_00006478_1._5_1_ = s_acasirsub1__3_02_14__00004614[0xe];
        DAT_00006478_1._6_1_ = s_acasirsub1__3_02_14__00004614[0xf];
        DAT_00006480 = s_acasirsub1__3_02_14__00004614[0x10];
        DAT_00006480_1._0_1_ = s_acasirsub1__3_02_14__00004614[0x11];
        DAT_00006480_1._1_1_ = s_acasirsub1__3_02_14__00004614[0x12];
        DAT_00006480_1._2_1_ = s_acasirsub1__3_02_14__00004614[0x13];
        _acasirsub1__b_34 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3d9e;
        _memset(&_acasirsub1__b_35,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3db4;
        _memset(&_acasirsub1__b_36,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3dca;
        _memset(&_acasirsub1__b_37,0x20,0x4b);
        _acasirsub1__b_38 = 0x30;
        _acasirsub1__b_40 = s_IR901_Note_error_and_hit_return_00004629[0];
        _acasirsub1__b_40_1._0_1_ = s_IR901_Note_error_and_hit_return_00004629[1];
        _acasirsub1__b_40_1._1_1_ = s_IR901_Note_error_and_hit_return_00004629[2];
        _acasirsub1__b_40_1._2_1_ = s_IR901_Note_error_and_hit_return_00004629[3];
        _acasirsub1__b_40_1._3_1_ = s_IR901_Note_error_and_hit_return_00004629[4];
        _acasirsub1__b_40_1._4_1_ = s_IR901_Note_error_and_hit_return_00004629[5];
        _acasirsub1__b_40_1._5_1_ = s_IR901_Note_error_and_hit_return_00004629[6];
        _acasirsub1__b_40_1._6_1_ = s_IR901_Note_error_and_hit_return_00004629[7];
        DAT_00006528 = s_IR901_Note_error_and_hit_return_00004629[8];
        DAT_00006528_1._0_1_ = s_IR901_Note_error_and_hit_return_00004629[9];
        DAT_00006528_1._1_1_ = s_IR901_Note_error_and_hit_return_00004629[10];
        DAT_00006528_1._2_1_ = s_IR901_Note_error_and_hit_return_00004629[0xb];
        DAT_00006528_1._3_1_ = s_IR901_Note_error_and_hit_return_00004629[0xc];
        DAT_00006528_1._4_1_ = s_IR901_Note_error_and_hit_return_00004629[0xd];
        DAT_00006528_1._5_1_ = s_IR901_Note_error_and_hit_return_00004629[0xe];
        DAT_00006528_1._6_1_ = s_IR901_Note_error_and_hit_return_00004629[0xf];
        DAT_00006530 = s_IR901_Note_error_and_hit_return_00004629[0x10];
        DAT_00006530_1._0_1_ = s_IR901_Note_error_and_hit_return_00004629[0x11];
        DAT_00006530_1._1_1_ = s_IR901_Note_error_and_hit_return_00004629[0x12];
        DAT_00006530_1._2_1_ = s_IR901_Note_error_and_hit_return_00004629[0x13];
        DAT_00006530_1._3_1_ = s_IR901_Note_error_and_hit_return_00004629[0x14];
        DAT_00006530_1._4_1_ = s_IR901_Note_error_and_hit_return_00004629[0x15];
        DAT_00006530_1._5_1_ = s_IR901_Note_error_and_hit_return_00004629[0x16];
        DAT_00006530_1._6_1_ = s_IR901_Note_error_and_hit_return_00004629[0x17];
        DAT_00006538 = s_IR901_Note_error_and_hit_return_00004629[0x18];
        DAT_00006538_1._0_1_ = s_IR901_Note_error_and_hit_return_00004629[0x19];
        DAT_00006538_1._1_1_ = s_IR901_Note_error_and_hit_return_00004629[0x1a];
        DAT_00006538_1._2_1_ = s_IR901_Note_error_and_hit_return_00004629[0x1b];
        DAT_0000653c = s_IR901_Note_error_and_hit_return_00004629[0x1c];
        DAT_0000653c_1 = s_IR901_Note_error_and_hit_return_00004629[0x1d];
        DAT_0000653e = s_IR901_Note_error_and_hit_return_00004629[0x1e];
        DAT_0000653f = s_IR902_Program_Error__Temp_rec___00004649[0];
        DAT_0000653f_1._0_1_ = s_IR902_Program_Error__Temp_rec___00004649[1];
        DAT_0000653f_1._1_1_ = s_IR902_Program_Error__Temp_rec___00004649[2];
        DAT_0000653f_1._2_1_ = s_IR902_Program_Error__Temp_rec___00004649[3];
        DAT_0000653f_1._3_1_ = s_IR902_Program_Error__Temp_rec___00004649[4];
        DAT_0000653f_1._4_1_ = s_IR902_Program_Error__Temp_rec___00004649[5];
        DAT_0000653f_1._5_1_ = s_IR902_Program_Error__Temp_rec___00004649[6];
        DAT_0000653f_1._6_1_ = s_IR902_Program_Error__Temp_rec___00004649[7];
        DAT_00006547 = s_IR902_Program_Error__Temp_rec___00004649[8];
        DAT_00006547_1._0_1_ = s_IR902_Program_Error__Temp_rec___00004649[9];
        DAT_00006547_1._1_1_ = s_IR902_Program_Error__Temp_rec___00004649[10];
        DAT_00006547_1._2_1_ = s_IR902_Program_Error__Temp_rec___00004649[0xb];
        DAT_00006547_1._3_1_ = s_IR902_Program_Error__Temp_rec___00004649[0xc];
        DAT_00006547_1._4_1_ = s_IR902_Program_Error__Temp_rec___00004649[0xd];
        DAT_00006547_1._5_1_ = s_IR902_Program_Error__Temp_rec___00004649[0xe];
        DAT_00006547_1._6_1_ = s_IR902_Program_Error__Temp_rec___00004649[0xf];
        DAT_0000654f = s_IR902_Program_Error__Temp_rec___00004649[0x10];
        DAT_0000654f_1._0_1_ = s_IR902_Program_Error__Temp_rec___00004649[0x11];
        DAT_0000654f_1._1_1_ = s_IR902_Program_Error__Temp_rec___00004649[0x12];
        DAT_0000654f_1._2_1_ = s_IR902_Program_Error__Temp_rec___00004649[0x13];
        DAT_0000654f_1._3_1_ = s_IR902_Program_Error__Temp_rec___00004649[0x14];
        DAT_0000654f_1._4_1_ = s_IR902_Program_Error__Temp_rec___00004649[0x15];
        DAT_0000654f_1._5_1_ = s_IR902_Program_Error__Temp_rec___00004649[0x16];
        DAT_0000654f_1._6_1_ = s_IR902_Program_Error__Temp_rec___00004649[0x17];
        DAT_00006557 = s_IR902_Program_Error__Temp_rec___00004649[0x18];
        DAT_00006557_1._0_1_ = s_IR902_Program_Error__Temp_rec___00004649[0x19];
        DAT_00006557_1._1_1_ = s_IR902_Program_Error__Temp_rec___00004649[0x1a];
        DAT_00006557_1._2_1_ = s_IR902_Program_Error__Temp_rec___00004649[0x1b];
        DAT_00006557_1._3_1_ = s_IR902_Program_Error__Temp_rec___00004649[0x1c];
        DAT_00006557_1._4_1_ = s_IR902_Program_Error__Temp_rec___00004649[0x1d];
        DAT_00006557_1._5_1_ = s_IR902_Program_Error__Temp_rec___00004649[0x1e];
        DAT_00006557_1._6_1_ = s_IR902_Program_Error__Temp_rec___00004649[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3e75;
        _memcpy(&DAT_0000655f,"IR906 Link/record exists on owning write",0x28);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3e91;
        _memcpy(&DAT_00006587,"IR907 Link/record exists on rewrite (S->O)",0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3eb0;
        _memcpy(&DAT_000065b1,"IR908 link/record exists on sub write",0x25);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3ecf;
        _memcpy(&DAT_000065d6,"IR909 Link/record exists on owning write, rewriting",0x33);
        DAT_00006609 = s_IR910_Rewrite_failed_as_well_00004718[0];
        DAT_00006609_1._0_1_ = s_IR910_Rewrite_failed_as_well_00004718[1];
        DAT_00006609_1._1_1_ = s_IR910_Rewrite_failed_as_well_00004718[2];
        DAT_00006609_1._2_1_ = s_IR910_Rewrite_failed_as_well_00004718[3];
        DAT_00006609_1._3_1_ = s_IR910_Rewrite_failed_as_well_00004718[4];
        DAT_00006609_1._4_1_ = s_IR910_Rewrite_failed_as_well_00004718[5];
        DAT_00006609_1._5_1_ = s_IR910_Rewrite_failed_as_well_00004718[6];
        DAT_00006609_1._6_1_ = s_IR910_Rewrite_failed_as_well_00004718[7];
        DAT_00006611 = s_IR910_Rewrite_failed_as_well_00004718[8];
        DAT_00006611_1._0_1_ = s_IR910_Rewrite_failed_as_well_00004718[9];
        DAT_00006611_1._1_1_ = s_IR910_Rewrite_failed_as_well_00004718[10];
        DAT_00006611_1._2_1_ = s_IR910_Rewrite_failed_as_well_00004718[0xb];
        DAT_00006611_1._3_1_ = s_IR910_Rewrite_failed_as_well_00004718[0xc];
        DAT_00006611_1._4_1_ = s_IR910_Rewrite_failed_as_well_00004718[0xd];
        DAT_00006611_1._5_1_ = s_IR910_Rewrite_failed_as_well_00004718[0xe];
        DAT_00006611_1._6_1_ = s_IR910_Rewrite_failed_as_well_00004718[0xf];
        DAT_00006619 = s_IR910_Rewrite_failed_as_well_00004718[0x10];
        DAT_00006619_1._0_1_ = s_IR910_Rewrite_failed_as_well_00004718[0x11];
        DAT_00006619_1._1_1_ = s_IR910_Rewrite_failed_as_well_00004718[0x12];
        DAT_00006619_1._2_1_ = s_IR910_Rewrite_failed_as_well_00004718[0x13];
        DAT_00006619_1._3_1_ = s_IR910_Rewrite_failed_as_well_00004718[0x14];
        DAT_00006619_1._4_1_ = s_IR910_Rewrite_failed_as_well_00004718[0x15];
        DAT_00006619_1._5_1_ = s_IR910_Rewrite_failed_as_well_00004718[0x16];
        DAT_00006619_1._6_1_ = s_IR910_Rewrite_failed_as_well_00004718[0x17];
        DAT_00006621 = s_IR910_Rewrite_failed_as_well_00004718[0x18];
        DAT_00006621_1._0_1_ = s_IR910_Rewrite_failed_as_well_00004718[0x19];
        DAT_00006621_1._1_1_ = s_IR910_Rewrite_failed_as_well_00004718[0x1a];
        DAT_00006621_1._2_1_ = s_IR910_Rewrite_failed_as_well_00004718[0x1b];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3f1b;
        _memset(&_acasirsub1__b_444,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3f35;
        _cob_file_malloc(&_acasirsub1__h_NOMINAL_LEDGER,&_acasirsub1__k_NOMINAL_LEDGER,1,0);
        *_acasirsub1__k_NOMINAL_LEDGER = &_acasirsub1__f_18;
        *(undefined4 *)((long)_acasirsub1__k_NOMINAL_LEDGER + 0xc) = 0;
        *(undefined4 *)((long)_acasirsub1__k_NOMINAL_LEDGER + 0x1c) = 0;
        *_acasirsub1__h_NOMINAL_LEDGER = "nominal-ledger";
        _acasirsub1__h_NOMINAL_LEDGER[1] = &_acasirsub1__h_NOMINAL_LEDGER_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3f9b;
        _memset(&_acasirsub1__h_NOMINAL_LEDGER_status,0x30,2);
        _DAT_00006308 = "IR907 Link/record exists on rewrite (S->O)" + local_1040 + 0x15;
        _acasirsub1__h_NOMINAL_LEDGER[2] = &_acasirsub1__f_429;
        _acasirsub1__h_NOMINAL_LEDGER[3] = &_acasirsub1__f_32;
        _acasirsub1__h_NOMINAL_LEDGER[4] = 0;
        _acasirsub1__h_NOMINAL_LEDGER[10] = 0x74;
        _acasirsub1__h_NOMINAL_LEDGER[0xb] = 0x74;
        _acasirsub1__h_NOMINAL_LEDGER[6] = 0;
        *(undefined1 *)((long)_acasirsub1__h_NOMINAL_LEDGER + 0x6c) = 3;
        *(undefined1 *)((long)_acasirsub1__h_NOMINAL_LEDGER + 0x6d) = 2;
        *(undefined1 *)((long)_acasirsub1__h_NOMINAL_LEDGER + 0x6e) = 0;
        *(undefined1 *)((long)_acasirsub1__h_NOMINAL_LEDGER + 0x6f) = 0;
        *(undefined1 *)(_acasirsub1__h_NOMINAL_LEDGER + 0xe) = 0;
        *(undefined1 *)((long)_acasirsub1__h_NOMINAL_LEDGER + 0x7c) = 0;
        *(undefined1 *)(_acasirsub1__h_NOMINAL_LEDGER + 0xf) = 1;
        _acasirsub1__initialized = 1;
      }
      *(int *)(_acasirsub1__module + 0xc) = (int)_acasirsub1__module[0xc] + 1;
      __acasirsub1__last_b_64 = local_1028;
      __acasirsub1__last_b_48 = local_1030;
      __acasirsub1__last_b_322 = local_1038;
      __acasirsub1__last_b_393 = local_1040;
      __acasirsub1__last_b_438 = local_1048;
      *(undefined1 *)(local_1038 + 0x444) = 0x31;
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
          goto LAB_00003407;
        }
LAB_00000ad1:
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf0;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb18;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x810,1,3,0);
          if (iVar2 != 0) goto LAB_00000b8d;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb3b;
          iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
          if (iVar2 == 0) goto LAB_00000b8d;
          local_1058 = &local_1008;
          local_1000 = 0x1a;
          local_1008 = (code *)0xb76;
LAB_000034a3:
          *(undefined8 *)((long)&local_10 + lVar1) = 0x34c9;
          ___memcpy_chk(local_1038 + 0x779,"21",2,0xffffffffffffffff);
        }
        else {
LAB_00000b8d:
          *(undefined8 *)((long)&local_10 + lVar1) = 0xbab;
          iVar2 = _cob_cmp_numdisp(local_1028 + 0x141,1,0,0);
          if (iVar2 != 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0xbdd;
            ___memmove_chk(local_1038 + 0x80c,local_1028 + 0x141,2,0xffffffffffffffff);
            local_1058 = &local_1008;
            local_1000 = 0x1a;
            local_1008 = (code *)0xc13;
            goto LAB_000034a3;
          }
          local_1058 = &local_1008;
          local_1000 = 0x1c;
          local_1008 = (code *)0xc60;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x34e0;
        iVar2 = _cob_cmp_numdisp(&_acasirsub1__b_35,4,0,0);
        if (iVar2 == 0) {
          _acasirsub1__b_35 = s_0116_000045f2[0];
          _acasirsub1__b_35_1._0_1_ = s_0116_000045f2[1];
          _acasirsub1__b_35_1._1_1_ = s_0116_000045f2[2];
          _acasirsub1__b_35_1._2_1_ = s_0116_000045f2[3];
          _acasirsub1__b_36 = s_0116_000045f2[0];
          _acasirsub1__b_36_1._0_1_ = s_0116_000045f2[1];
          _acasirsub1__b_36_1._1_1_ = s_0116_000045f2[2];
          _acasirsub1__b_36_1._2_1_ = s_0116_000045f2[3];
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3519;
          iVar2 = _memcmp(&_acasirsub1__b_35,&_acasirsub1__b_36,4);
          if (iVar2 < 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x353d;
            ___memcpy_chk(local_1038,"901",3,0xffffffffffffffff);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x355e;
            ___memset_chk(local_1038 + 7,0x39,2,0xffffffffffffffff);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3576;
          iVar2 = _cob_cmp_numdisp(local_1038,3,0x385,0);
          if (iVar2 == 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3595;
            _memset(&_acasirsub1__b_37,0x20,0x4b);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x35a5;
            _cob_string_init(&_acasirsub1__f_37,0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x35ae;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x35ba;
            _cob_string_append(&_acasirsub1__f_42);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x35c3;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x35cf;
            _cob_string_append(&_acasirsub1__f_35);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x35d8;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x35e4;
            _cob_string_append(&_c_17);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x35ed;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x35f9;
            _cob_string_append(&_c_18);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3602;
            _cob_string_delimited(0);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x360e;
            _cob_string_append(&_acasirsub1__f_36);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3613;
            _cob_string_finish();
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3634;
            _cob_display_field(&_acasirsub1__f_37,0x200,"p",&_c_19);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3655;
            _cob_display_field(&_acasirsub1__f_41,0x200,"p",&_c_11);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x366b;
            iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
            if (iVar2 == 0) {
              *(undefined4 *)(local_1058 + 3) = 0x21;
              local_1058[2] = (code *)&DAT_000036a6;
              local_1058 = local_1058 + 2;
              goto LAB_00003a23;
            }
            _DAT_000062d8 = local_1038 + 0x442;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x36ec;
            _cob_accept_field(&_acasirsub1__f_339,0,"p",&_c_20);
            goto LAB_00003b46;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x371e;
          ___memmove_chk(local_1038 + 0x782,local_1028 + 0x149,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x374b;
          ___memmove_chk(local_1038 + 0x78e,local_1028 + 0x155,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3778;
          ___memmove_chk(local_1038 + 0x79a,local_1028 + 0x161,0xc,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x37a5;
          ___memmove_chk(local_1038 + 0x806,local_1028 + 0x179,5,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x37d2;
          ___memmove_chk(local_1038 + 0x7a6,local_1028 + 0x17e,0x20,0xffffffffffffffff);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x37ff;
          ___memmove_chk(local_1038 + 0x7c6,local_1028 + 0x19e,0x40,0xffffffffffffffff);
        }
        if (*(int *)(local_1058 + 1) == 0x1c) {
          local_1088 = *local_1058;
          goto LAB_00004172;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3841;
        iVar2 = _cob_cmp_numdisp(local_1038 + 0x80e,2,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3869;
          iVar2 = _cob_cmp_numdisp(local_1038 + 0x810,1,3,0);
          if (iVar2 == 0) {
            *(undefined4 *)(local_1058 + 3) = 0x1e;
            local_1058[2] = (code *)&LAB_000038a1;
            local_1058 = local_1058 + 2;
          }
        }
        _DAT_000062a8 = local_1038;
        local_28 = &_acasirsub1__f_322;
        _DAT_00006320 = local_1048;
        local_20 = &_acasirsub1__f_438;
        _DAT_00006278 = local_1030;
        local_18 = &_acasirsub1__f_48;
        *(undefined4 *)(local_1050 + 0x7c) = 3;
        *(undefined4 *)(local_1050 + 0xac) = 0;
        if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1050 + 0x78) = 0;
        }
        bVar4 = true;
        if (_acasirsub1__call_irsnominalMT != (code *)0x0) {
          bVar4 = *(int *)(local_1050 + 0x90) == 1;
        }
        if (bVar4) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x39ce;
          _acasirsub1__call_irsnominalMT = (code *)_cob_resolve_cobol("irsnominalMT",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x39f3;
        _acasirsub1__b_2 = (*_acasirsub1__call_irsnominalMT)(local_1038,local_1048,local_1030);
        if (*(int *)(local_1058 + 1) == 0x1e) {
          local_1088 = *local_1058;
          goto LAB_00004172;
        }
LAB_00003b46:
        if (*(int *)(local_1058 + 1) == 0x1a) {
          local_1088 = *local_1058;
LAB_00004172:
                    /* WARNING: Could not recover jumptable at 0x00004179. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*local_1088)();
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
LAB_00003407:
        *(undefined8 *)((long)&local_10 + lVar1) = 0x341d;
        iVar2 = _cob_cmp_numdisp(local_1048,1,1,0);
        if (iVar2 == 0) {
          local_1000 = 0x21;
          local_1008 = (code *)&LAB_00003458;
          local_1058 = &local_1008;
LAB_00003a23:
          _DAT_000062a8 = local_1038;
          local_28 = &_acasirsub1__f_322;
          _DAT_00006320 = local_1048;
          local_20 = &_acasirsub1__f_438;
          *(undefined4 *)(local_1050 + 0x7c) = 2;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar4 = true;
          if (_acasirsub1__call_fhlogger != (code *)0x0) {
            bVar4 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar4) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3afd;
            _acasirsub1__call_fhlogger = (code *)_cob_resolve_cobol("fhlogger",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3b1b;
          _acasirsub1__b_2 = (*_acasirsub1__call_fhlogger)(local_1038,local_1048);
          if (*(int *)(local_1058 + 1) == 0x21) {
            local_1088 = *local_1058;
            goto LAB_00004172;
          }
          goto LAB_00003b46;
        }
        if (local_1010 == 0x17) {
          local_1088 = local_1018;
          goto LAB_00004172;
        }
        if (*_acasirsub1__module == 0) goto LAB_000034a3;
      }
      if ((int)_acasirsub1__module[0xc] != 0) {
        *(int *)(_acasirsub1__module + 0xc) = (int)_acasirsub1__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x3b94;
      _cob_module_leave(_acasirsub1__module);
      local_101c = _acasirsub1__b_2;
    }
    else {
      local_101c = 0xffffffff;
    }
  }
LAB_00004144:
  if (*(long *)PTR____stack_chk_guard_00005000 == local_10) {
    return (ulong)local_101c;
  }
LAB_0000417b:
                    /* WARNING: Subroutine does not return */
  *(code **)((long)&local_10 + lVar1) = _acasirsub1_module_init;
  ___stack_chk_fail();
}


// ========================================
// Function: _acasirsub1_module_init
// Address:  00004180
// ========================================

void _acasirsub1_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acasirsub1";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:49";
  *(char **)(param_1 + 0x20) = "acasirsub1.cbl";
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
// Address:  000042ef
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000042ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00006000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  000042f5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000042f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00006008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  000042fb
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000042fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00006010)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  00004301
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004301. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00006018)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004307
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004307. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00006020)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000430d
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000430d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00006028)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004313
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004313. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00006030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004319
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004319. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00006038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000431f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000431f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00006040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004325
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004325. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00006048)();
  return;
}


// ========================================
// Function: _cob_delete
// Address:  0000432b
// ========================================

void _cob_delete(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000432b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00006050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004331
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004331. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_delete_5_00006058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004337
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004337. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00006060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000433d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000433d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00006068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004343
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004343. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00006070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004349
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004349. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00006078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000434f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000434f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00006080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004355
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004355. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00006088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000435b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000435b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00006090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004361
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004361. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00006098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004367
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004367. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000060a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000436d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000436d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000060a8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004373
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004373. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000060b0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00004379
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004379. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000060b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000437f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000437f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000060c0)();
  return;
}


// ========================================
// Function: _cob_rewrite
// Address:  00004385
// ========================================

void _cob_rewrite(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004385. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000060c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000438b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000438b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_rewrite_5_000060d0)();
  return;
}


// ========================================
// Function: _cob_start
// Address:  00004391
// ========================================

void _cob_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004391. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000060d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004397
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004397. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_start_5_000060e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000439d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000439d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000060e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000043a3
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000060f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000043a9
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000060f8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  000043af
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x000043af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00006100)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000043b5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000043b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00006108)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  000043bb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000043bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00006110)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000043c1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000043c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00006118)();
  return pvVar1;
}



// Summary: 40 functions decompiled, 0 failed
