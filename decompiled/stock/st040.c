// Ghidra decompiled output for: stock_st040.dylib
// Decompiled at: Mon Apr 06 15:01:37 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("st040.cbl","3.2",0);
  return;
}


// ========================================
// Function: _st040
// Address:  00000710
// ========================================

void _st040(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _st040_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _st040_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _st040_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5)

{
  long lVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  int iVar6;
  ulong uVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  code *local_1150;
  code **local_1100;
  undefined8 local_10f8;
  undefined8 *local_10f0;
  undefined *local_10e8;
  undefined8 local_10e0;
  long local_10d8;
  undefined8 local_10d0;
  undefined8 *local_10c8;
  long local_10c0;
  undefined8 local_10b8;
  int local_10b0;
  uint local_10ac;
  undefined *local_1028;
  undefined4 local_1020;
  code *local_1018;
  int local_1010;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_10b0 = param_1;
  auVar9 = ____chkstk_darwin();
  local_10c0 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000b000;
  local_10e0 = 0;
  local_10d0 = param_5;
  local_10c8 = param_4;
  local_10b8 = param_2;
  if (local_10b0 < 0) {
    if (local_10b0 == -10) {
      local_10ac = 0;
    }
    else {
      if (local_10b0 != -0x14) {
        if (_st040__initialized == 0) {
          local_10ac = 0;
          goto LAB_00009755;
        }
        if ((_st040__module != 0) && (*(int *)(_st040__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000b000 != local_10) goto LAB_0000978c;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x9616;
          _cob_fatal_error(1);
        }
        _st040__call_acas032 = (code *)0x0;
        _st040__call_acas030 = (code *)0x0;
        _st040__call_acas029 = (code *)0x0;
        _st040__call_acas026 = (code *)0x0;
        _st040__call_acas023 = (code *)0x0;
        _st040__call_acas022 = (code *)0x0;
        _st040__call_acas019 = (code *)0x0;
        _st040__call_acas017 = (code *)0x0;
        _st040__call_acas016 = (code *)0x0;
        _st040__call_acas015 = (code *)0x0;
        _st040__call_acas014 = (code *)0x0;
        _st040__call_acas013 = (code *)0x0;
        _st040__call_acas012 = (code *)0x0;
        _st040__call_acas011 = (code *)0x0;
        _st040__call_acas010 = (code *)0x0;
        _st040__call_acas008 = (code *)0x0;
        _st040__call_acas007 = (code *)0x0;
        _st040__call_acas006 = (code *)0x0;
        _st040__call_acas005 = (code *)0x0;
        _st040__call_acas004 = (code *)0x0;
        _st040__call_acas000 = (code *)0x0;
        _st040__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9713;
        _cob_module_free(&_st040__module);
        _st040__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9729;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9740;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_10ac = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x878;
    iVar6 = _cob_module_global_enter(&_st040__module,&local_10d8,0,local_10b0,0);
    if (iVar6 == 0) {
      *(undefined ***)(_st040__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00008df8;
      if (_st040__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8e25;
        _st040_module_init(_st040__module);
        *(undefined8 *)(_st040__module + 0x38) = 0;
        *(undefined **)(_st040__module + 0x40) = &_st040__f_532;
        *(undefined8 *)(_st040__module + 0x48) = 0;
        *(undefined8 *)(_st040__module + 0x98) = 0;
        *(undefined8 *)(_st040__module + 0xa0) = 0;
        *(undefined8 *)(_st040__module + 0xa8) = 0;
        *(undefined8 *)(_st040__module + 0xb0) = 0;
        *(undefined8 *)(_st040__module + 0xc0) = 0;
        *(undefined8 *)(_st040__module + 0xb8) = 0;
        *(undefined8 *)(_st040__module + 200) = 0;
        *(undefined8 *)(_st040__module + 0xd0) = 0;
        *(undefined8 *)(_st040__module + 0xd8) = 0;
        *(undefined8 *)(_st040__module + 0xe0) = 0;
        *(undefined8 *)(_st040__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8f27;
        _cob_set_cancel(_st040__module);
        _st040__b_2 = 0;
        _st040__b_17 = s_ST040__3_02_14__00009c59[0];
        _st040__b_17_1._0_1_ = s_ST040__3_02_14__00009c59[1];
        _st040__b_17_1._1_1_ = s_ST040__3_02_14__00009c59[2];
        _st040__b_17_1._2_1_ = s_ST040__3_02_14__00009c59[3];
        _st040__b_17_1._3_1_ = s_ST040__3_02_14__00009c59[4];
        _st040__b_17_1._4_1_ = s_ST040__3_02_14__00009c59[5];
        _st040__b_17_1._5_1_ = s_ST040__3_02_14__00009c59[6];
        _st040__b_17_1._6_1_ = s_ST040__3_02_14__00009c59[7];
        DAT_0000c648 = s_ST040__3_02_14__00009c59[8];
        DAT_0000c648_1._0_1_ = s_ST040__3_02_14__00009c59[9];
        DAT_0000c648_1._1_1_ = s_ST040__3_02_14__00009c59[10];
        DAT_0000c648_1._2_1_ = s_ST040__3_02_14__00009c59[0xb];
        DAT_0000c64c = s_ST040__3_02_14__00009c59[0xc];
        DAT_0000c64c_1 = s_ST040__3_02_14__00009c59[0xd];
        DAT_0000c64e = s_ST040__3_02_14__00009c59[0xe];
        _st040__b_18 = 0x20;
        DAT_0000c651 = 0x20;
        DAT_0000c652 = 0x59;
        DAT_0000c653 = s_01_00009b78[0];
        DAT_0000c654 = s_01_00009b78[1];
        DAT_0000c655 = s_01_00009b78[0];
        DAT_0000c655_1 = s_01_00009b78[1];
        DAT_0000c657 = 0x20;
        DAT_0000c658 = 0;
        DAT_0000c659 = 0;
        DAT_0000c65a = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8fcc;
        _memset(&DAT_0000c65b,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8fe2;
        _memset(&_st040__b_33,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8ff8;
        _memset(&_st040__b_55,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x900e;
        _memset(&_st040__b_64,0x20,0x67);
        local_10f8 = 5;
        local_10f0 = (undefined8 *)&DAT_0000c6f7;
        local_10e8 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9045;
        _cob_set_packed_zero(&local_10f8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x905c;
        _memset(&DAT_0000c6fc,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9076;
        _memset(&DAT_0000c700,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x908d;
        _memset(&DAT_0000c704,0,0x24);
        local_10f8 = 5;
        local_10f0 = (undefined8 *)&DAT_0000c728;
        local_10e8 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x90c6;
        _cob_set_packed_zero(&local_10f8);
        local_10f8 = 6;
        local_10f0 = (undefined8 *)&DAT_0000c72d;
        local_10e8 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x90ff;
        _cob_set_packed_zero(&local_10f8);
        local_10f8 = 6;
        local_10f0 = (undefined8 *)&DAT_0000c733;
        local_10e8 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9138;
        _cob_set_packed_zero(&local_10f8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9152;
        _memset(&DAT_0000c739,0,0xd8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x916f;
        _memset(&DAT_0000c811,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9185;
        _memset(&_st040__b_117,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x919c;
        _memset(&DAT_0000c823,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91b6;
        _memset(&DAT_0000c827,0x30,2);
        DAT_0000c829 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91d7;
        _memset(&DAT_0000c82a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91f1;
        _memset(&DAT_0000c832,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x920e;
        _memset(&DAT_0000ca3f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x922b;
        _memset(&DAT_0000cc4c,0x20,0x16);
        DAT_0000cc62 = 0x20;
        DAT_0000cc63 = 0x30;
        DAT_0000cc64 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x925d;
        _memset(&DAT_0000cc65,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x927a;
        _memset(&DAT_0000cc68,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9297;
        _memset(&DAT_0000cc6d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92b4;
        _memset(&DAT_0000ce6d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92d1;
        _memset(&DAT_0000ce72,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92ee;
        _memset(&DAT_0000ceb2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x930b;
        _memset(&DAT_0000cf99,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9328;
        _memset(&DAT_0000cf9b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9345;
        _memset(&DAT_0000cfa2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9362;
        _memset(&DAT_0000cfae,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x937f;
        _memset(&DAT_0000cfba,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x939c;
        _memset(&DAT_0000cfc6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93b9;
        _memset(&DAT_0000cfe6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93d6;
        _memset(&DAT_0000d026,0x20,5);
        DAT_0000d02b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93fa;
        _memset(&DAT_0000d02c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9410;
        _memset(&_st040__b_188,0x20,0x13);
        _st040__b_208 = 0x31;
        DAT_0000d061 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9438;
        _memset(&DAT_0000d062,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9450;
        _memcpy(&_st040__b_214,"ST000 Error on Writing to Stock Rec.",0x24);
        DAT_0000d094 = s_ST003_Press_return_for_Menu_00009c8e[0];
        DAT_0000d094_1._0_1_ = s_ST003_Press_return_for_Menu_00009c8e[1];
        DAT_0000d094_1._1_1_ = s_ST003_Press_return_for_Menu_00009c8e[2];
        DAT_0000d094_1._2_1_ = s_ST003_Press_return_for_Menu_00009c8e[3];
        DAT_0000d094_1._3_1_ = s_ST003_Press_return_for_Menu_00009c8e[4];
        DAT_0000d094_1._4_1_ = s_ST003_Press_return_for_Menu_00009c8e[5];
        DAT_0000d094_1._5_1_ = s_ST003_Press_return_for_Menu_00009c8e[6];
        DAT_0000d094_1._6_1_ = s_ST003_Press_return_for_Menu_00009c8e[7];
        DAT_0000d09c = s_ST003_Press_return_for_Menu_00009c8e[8];
        DAT_0000d09c_1._0_1_ = s_ST003_Press_return_for_Menu_00009c8e[9];
        DAT_0000d09c_1._1_1_ = s_ST003_Press_return_for_Menu_00009c8e[10];
        DAT_0000d09c_1._2_1_ = s_ST003_Press_return_for_Menu_00009c8e[0xb];
        DAT_0000d09c_1._3_1_ = s_ST003_Press_return_for_Menu_00009c8e[0xc];
        DAT_0000d09c_1._4_1_ = s_ST003_Press_return_for_Menu_00009c8e[0xd];
        DAT_0000d09c_1._5_1_ = s_ST003_Press_return_for_Menu_00009c8e[0xe];
        DAT_0000d09c_1._6_1_ = s_ST003_Press_return_for_Menu_00009c8e[0xf];
        DAT_0000d0a4 = s_ST003_Press_return_for_Menu_00009c8e[0x10];
        DAT_0000d0a4_1._0_1_ = s_ST003_Press_return_for_Menu_00009c8e[0x11];
        DAT_0000d0a4_1._1_1_ = s_ST003_Press_return_for_Menu_00009c8e[0x12];
        DAT_0000d0a4_1._2_1_ = s_ST003_Press_return_for_Menu_00009c8e[0x13];
        DAT_0000d0a4_1._3_1_ = s_ST003_Press_return_for_Menu_00009c8e[0x14];
        DAT_0000d0a4_1._4_1_ = s_ST003_Press_return_for_Menu_00009c8e[0x15];
        DAT_0000d0a4_1._5_1_ = s_ST003_Press_return_for_Menu_00009c8e[0x16];
        DAT_0000d0a4_1._6_1_ = s_ST003_Press_return_for_Menu_00009c8e[0x17];
        DAT_0000d0ac = s_ST003_Press_return_for_Menu_00009c8e[0x18];
        DAT_0000d0ac_1 = s_ST003_Press_return_for_Menu_00009c8e[0x19];
        DAT_0000d0ae = s_ST003_Press_return_for_Menu_00009c8e[0x1a];
        DAT_0000d0af = s_ST401_Stock_File_not_found_00009caa[0];
        DAT_0000d0af_1._0_1_ = s_ST401_Stock_File_not_found_00009caa[1];
        DAT_0000d0af_1._1_1_ = s_ST401_Stock_File_not_found_00009caa[2];
        DAT_0000d0af_1._2_1_ = s_ST401_Stock_File_not_found_00009caa[3];
        DAT_0000d0af_1._3_1_ = s_ST401_Stock_File_not_found_00009caa[4];
        DAT_0000d0af_1._4_1_ = s_ST401_Stock_File_not_found_00009caa[5];
        DAT_0000d0af_1._5_1_ = s_ST401_Stock_File_not_found_00009caa[6];
        DAT_0000d0af_1._6_1_ = s_ST401_Stock_File_not_found_00009caa[7];
        DAT_0000d0b7 = s_ST401_Stock_File_not_found_00009caa[8];
        DAT_0000d0b7_1._0_1_ = s_ST401_Stock_File_not_found_00009caa[9];
        DAT_0000d0b7_1._1_1_ = s_ST401_Stock_File_not_found_00009caa[10];
        DAT_0000d0b7_1._2_1_ = s_ST401_Stock_File_not_found_00009caa[0xb];
        DAT_0000d0b7_1._3_1_ = s_ST401_Stock_File_not_found_00009caa[0xc];
        DAT_0000d0b7_1._4_1_ = s_ST401_Stock_File_not_found_00009caa[0xd];
        DAT_0000d0b7_1._5_1_ = s_ST401_Stock_File_not_found_00009caa[0xe];
        DAT_0000d0b7_1._6_1_ = s_ST401_Stock_File_not_found_00009caa[0xf];
        DAT_0000d0bf = s_ST401_Stock_File_not_found_00009caa[0x10];
        DAT_0000d0bf_1._0_1_ = s_ST401_Stock_File_not_found_00009caa[0x11];
        DAT_0000d0bf_1._1_1_ = s_ST401_Stock_File_not_found_00009caa[0x12];
        DAT_0000d0bf_1._2_1_ = s_ST401_Stock_File_not_found_00009caa[0x13];
        DAT_0000d0bf_1._3_1_ = s_ST401_Stock_File_not_found_00009caa[0x14];
        DAT_0000d0bf_1._4_1_ = s_ST401_Stock_File_not_found_00009caa[0x15];
        DAT_0000d0bf_1._5_1_ = s_ST401_Stock_File_not_found_00009caa[0x16];
        DAT_0000d0bf_1._6_1_ = s_ST401_Stock_File_not_found_00009caa[0x17];
        DAT_0000d0c7 = s_ST401_Stock_File_not_found_00009caa[0x18];
        DAT_0000d0c7_1 = s_ST401_Stock_File_not_found_00009caa[0x19];
        DAT_0000d0c9 = s_ST402_Y_or_N_only_00009cc5[0];
        DAT_0000d0c9_1._0_1_ = s_ST402_Y_or_N_only_00009cc5[1];
        DAT_0000d0c9_1._1_1_ = s_ST402_Y_or_N_only_00009cc5[2];
        DAT_0000d0c9_1._2_1_ = s_ST402_Y_or_N_only_00009cc5[3];
        DAT_0000d0c9_1._3_1_ = s_ST402_Y_or_N_only_00009cc5[4];
        DAT_0000d0c9_1._4_1_ = s_ST402_Y_or_N_only_00009cc5[5];
        DAT_0000d0c9_1._5_1_ = s_ST402_Y_or_N_only_00009cc5[6];
        DAT_0000d0c9_1._6_1_ = s_ST402_Y_or_N_only_00009cc5[7];
        DAT_0000d0d1 = s_ST402_Y_or_N_only_00009cc5[8];
        DAT_0000d0d1_1._0_1_ = s_ST402_Y_or_N_only_00009cc5[9];
        DAT_0000d0d1_1._1_1_ = s_ST402_Y_or_N_only_00009cc5[10];
        DAT_0000d0d1_1._2_1_ = s_ST402_Y_or_N_only_00009cc5[0xb];
        DAT_0000d0d1_1._3_1_ = s_ST402_Y_or_N_only_00009cc5[0xc];
        DAT_0000d0d1_1._4_1_ = s_ST402_Y_or_N_only_00009cc5[0xd];
        DAT_0000d0d1_1._5_1_ = s_ST402_Y_or_N_only_00009cc5[0xe];
        DAT_0000d0d1_1._6_1_ = s_ST402_Y_or_N_only_00009cc5[0xf];
        DAT_0000d0d9 = s_ST402_Y_or_N_only_00009cc5[0x10];
        DAT_0000d0da = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0];
        DAT_0000d0da_1._0_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[1];
        DAT_0000d0da_1._1_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[2];
        DAT_0000d0da_1._2_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[3];
        DAT_0000d0da_1._3_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[4];
        DAT_0000d0da_1._4_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[5];
        DAT_0000d0da_1._5_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[6];
        DAT_0000d0da_1._6_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[7];
        DAT_0000d0e2 = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[8];
        DAT_0000d0e2_1._0_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[9];
        DAT_0000d0e2_1._1_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[10];
        DAT_0000d0e2_1._2_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0xb];
        DAT_0000d0e2_1._3_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0xc];
        DAT_0000d0e2_1._4_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0xd];
        DAT_0000d0e2_1._5_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0xe];
        DAT_0000d0e2_1._6_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0xf];
        DAT_0000d0ea = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0x10];
        DAT_0000d0ea_1._0_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0x11];
        DAT_0000d0ea_1._1_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0x12];
        DAT_0000d0ea_1._2_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0x13];
        DAT_0000d0ea_1._3_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0x14];
        DAT_0000d0ea_1._4_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0x15];
        DAT_0000d0ea_1._5_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0x16];
        DAT_0000d0ea_1._6_1_ = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0x17];
        DAT_0000d0f2 = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0x18];
        DAT_0000d0f2_1 = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0x19];
        DAT_0000d0f4 = s_ST403_Sub_arg_not_1__2_or_3_00009cd7[0x1a];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x954e;
        _memset(&_st040__b_532,0x30,4);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9568;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x957b;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9595;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x95a8;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _st040__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x8fd;
      _cob_decimal_alloc(1,&local_10e0);
      *(int *)(_st040__module + 0x60) = *(int *)(_st040__module + 0x60) + 1;
      __st040__last_b_220 = local_10b8;
      __st040__last_b_228 = local_10c0;
      __st040__last_b_531 = local_10c8;
      __st040__last_b_486 = local_10d0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x953;
      _cob_screen_line_col(&_st040__f_32,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x96f;
      iVar6 = _cob_cmp_numdisp(&DAT_0000c65b,3,0x18,0);
      if (iVar6 < 0) {
        DAT_0000c65b = s_024_00009b72[0];
        DAT_0000c65b_1 = s_024_00009b72[1];
        DAT_0000c65d = s_024_00009b72[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a1;
        _cob_move(&_c_3,&_st040__f_29);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b6;
        _cob_move(&_st040__f_32,&_st040__f_29);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9cb;
      _cob_decimal_set_ullint(local_10e0,DAT_0000c658);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9de;
      _cob_decimal_sub(local_10e0,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9f9;
      _cob_decimal_get_field(local_10e0,&_st040__f_31);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa0e;
      _cob_decimal_set_ullint(local_10e0,DAT_0000c658);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa21;
      _cob_decimal_sub(local_10e0,_dc_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa3a;
      _cob_decimal_get_field(local_10e0,&_st040__f_30,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa54;
      _cob_set_environment(&_c_4);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa67;
      _cob_set_environment(&_c_6,&_c_5);
      local_1100 = &local_1018;
      local_1010 = 0xf;
      local_1018 = (code *)&LAB_00000a9d;
      DAT_0000c66c = *local_10c8;
      DAT_0000c674 = *(undefined2 *)(local_10c8 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1cf7;
      iVar6 = _cob_cmp_numdisp(local_10c0 + 0x147,1,0,0);
      uVar3 = DAT_0000c66c;
      if (iVar6 == 0) {
        DAT_0000c653 = DAT_0000c66c._3_1_;
        DAT_0000c654 = DAT_0000c66c._4_1_;
        DAT_0000c66c._0_2_ = (undefined2)uVar3;
        DAT_0000c655 = (char)DAT_0000c66c;
        DAT_0000c655_1 = DAT_0000c66c._1_1_;
        DAT_0000c66c = uVar3;
        *(undefined1 *)(local_10c0 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1d43;
      iVar6 = _cob_cmp_numdisp(local_10c0 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1d6c;
        iVar6 = _cob_cmp_numdisp(local_10c0 + 0x147,1,2,0);
        uVar3 = DAT_0000c66c;
        if (iVar6 == 0) {
          uVar2 = (undefined2)DAT_0000c66c;
          _st040__b_33._0_1_ = (char)DAT_0000c66c;
          _st040__b_33._1_1_ = DAT_0000c66c._1_1_;
          DAT_0000c66c._3_2_ = SUB82(uVar3,3);
          uVar5 = DAT_0000c66c._3_2_;
          DAT_0000c66c = CONCAT62(SUB86(uVar3,2),uVar5);
          uVar4 = DAT_0000c66c;
          DAT_0000c66c._3_1_ = (char)uVar5;
          DAT_0000c66c._4_1_ = SUB21(uVar5,1);
          DAT_0000c655 = DAT_0000c66c._3_1_;
          DAT_0000c655_1 = DAT_0000c66c._4_1_;
          DAT_0000c66c._5_3_ = SUB83(uVar3,5);
          DAT_0000c66c._0_5_ = CONCAT23(uVar2,(int3)uVar4);
          uVar3 = DAT_0000c66c;
          DAT_0000c66c._0_1_ = (char)uVar2;
          DAT_0000c66c._1_1_ = SUB21(uVar2,1);
          DAT_0000c653 = (char)DAT_0000c66c;
          DAT_0000c654 = DAT_0000c66c._1_1_;
          DAT_0000c66c = uVar3;
        }
        else {
          DAT_0000c674._0_1_ = s_ccyy_mm_dd_00009b85[8];
          DAT_0000c674._1_1_ = s_ccyy_mm_dd_00009b85[9];
          DAT_0000c66c = CONCAT44(SUB84(s_ccyy_mm_dd_00009b85._0_8_,4),
                                  *(undefined4 *)((long)local_10c8 + 6));
          local_10f8 = 2;
          local_10f0 = (undefined8 *)((long)local_10c8 + 3);
          local_10e8 = &_a_6;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1e22;
          _cob_put_indirect_field(&local_10f8);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1e2e;
          _cob_get_indirect_field(&_st040__f_52);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1e3a;
          _cob_get_indirect_field(&_st040__f_24);
          local_10f8 = 2;
          local_10f0 = local_10c8;
          local_10e8 = &_a_6;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1e6d;
          _cob_put_indirect_field(&local_10f8);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1e79;
          _cob_get_indirect_field(&_st040__f_54);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1e85;
          _cob_get_indirect_field(&_st040__f_26);
        }
      }
      if (local_1010 == 0xf) {
        local_1150 = local_1018;
      }
      else {
        while( true ) {
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_28 = &_st040__f_486;
          local_20 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 4;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas000 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1f9c;
            _st040__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1fc8;
          _st040__b_2 = (*_st040__call_acas000)(local_10c0,&_st040__b_117,local_10d0,&_st040__b_208)
          ;
          if (*(int *)(local_1100 + 1) == 0x14) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_204;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas004 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x20f5;
            _st040__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x212c;
          _st040__b_2 = (*_st040__call_acas004)
                                  (local_10c0,0xd04f,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x15) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_192;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas005 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2259;
            _st040__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2290;
          _st040__b_2 = (*_st040__call_acas005)
                                  (local_10c0,0xd043,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x16) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_193;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas006 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x23bd;
            _st040__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x23f4;
          _st040__b_2 = (*_st040__call_acas006)
                                  (local_10c0,0xd044,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x17) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_194;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas007 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2521;
            _st040__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2558;
          _st040__b_2 = (*_st040__call_acas007)
                                  (local_10c0,0xd045,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x18) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_195;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas008 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2685;
            _st040__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x26bc;
          _st040__b_2 = (*_st040__call_acas008)
                                  (local_10c0,0xd046,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x19) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_196;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas010 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x27e9;
            _st040__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2820;
          _st040__b_2 = (*_st040__call_acas010)
                                  (local_10c0,0xd047,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x1a) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_64;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas011 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2946;
            _st040__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2979;
          _st040__b_2 = (*_st040__call_acas011)
                                  (local_10c0,&_st040__b_64,&_st040__b_117,local_10d0,&_st040__b_208
                                  );
          if (*(int *)(local_1100 + 1) == 0x1b) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_197;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas012 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2aa6;
            _st040__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2add;
          _st040__b_2 = (*_st040__call_acas012)
                                  (local_10c0,0xd048,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x1c) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_198;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas013 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2c0a;
            _st040__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2c41;
          _st040__b_2 = (*_st040__call_acas013)
                                  (local_10c0,0xd049,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x1d) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_199;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas014 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d6e;
            _st040__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2da5;
          _st040__b_2 = (*_st040__call_acas014)
                                  (local_10c0,0xd04a,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x1e) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_200;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas015 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ed2;
            _st040__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2f09;
          _st040__b_2 = (*_st040__call_acas015)
                                  (local_10c0,0xd04b,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x1f) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_204;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas016 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3036;
            _st040__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x306d;
          _st040__b_2 = (*_st040__call_acas016)
                                  (local_10c0,0xd04f,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x20) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_201;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas017 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x319a;
            _st040__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x31d1;
          _st040__b_2 = (*_st040__call_acas017)
                                  (local_10c0,0xd04c,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x21) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_205;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas019 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x32fe;
            _st040__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3335;
          _st040__b_2 = (*_st040__call_acas019)
                                  (local_10c0,0xd050,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x22) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_202;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas022 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3462;
            _st040__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3499;
          _st040__b_2 = (*_st040__call_acas022)
                                  (local_10c0,0xd04d,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x23) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_201;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas023 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x35c6;
            _st040__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x35fd;
          _st040__b_2 = (*_st040__call_acas023)
                                  (local_10c0,0xd04c,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x24) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_206;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas026 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x372a;
            _st040__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3761;
          _st040__b_2 = (*_st040__call_acas026)
                                  (local_10c0,0xd051,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x25) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_207;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas029 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x388e;
            _st040__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x38c5;
          _st040__b_2 = (*_st040__call_acas029)
                                  (local_10c0,0xd052,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x26) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_206;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas030 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x39f2;
            _st040__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3a29;
          _st040__b_2 = (*_st040__call_acas030)
                                  (local_10c0,0xd051,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x27) {
            local_1150 = *local_1100;
            goto LAB_00009783;
          }
          DAT_0000cc63 = 0x31;
          _DAT_0000c4c8 = local_10c0;
          local_38 = &_st040__f_228;
          local_30 = &_st040__f_203;
          local_28 = &_st040__f_117;
          _DAT_0000c4e0 = local_10d0;
          local_20 = &_st040__f_486;
          local_18 = &_st040__f_208;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st040__call_acas032 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3b56;
            _st040__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3b8d;
          _st040__b_2 = (*_st040__call_acas032)
                                  (local_10c0,0xd04e,&_st040__b_117,local_10d0,&_st040__b_208);
          if (*(int *)(local_1100 + 1) == 0x28) break;
          _DAT_0000d02e = 0x3130;
          DAT_0000d030 = 0x32;
          *(undefined4 *)(local_1100 + 3) = 0x14;
          local_1100[2] = (code *)&LAB_00003bfc;
          local_1100 = local_1100 + 2;
        }
        local_1150 = *local_1100;
      }
LAB_00009783:
                    /* WARNING: Could not recover jumptable at 0x0000978a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1150)();
      return uVar7;
    }
    local_10ac = 0xffffffff;
  }
LAB_00009755:
  if (*(long *)PTR____stack_chk_guard_0000b000 == local_10) {
    return (ulong)local_10ac;
  }
LAB_0000978c:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00009791;
  ___stack_chk_fail();
}


// ========================================
// Function: _st040_module_init
// Address:  000097a0
// ========================================

void _st040_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "st040";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:21";
  *(char **)(param_1 + 0x20) = "st040.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db15;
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
// Address:  0000990f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000990f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000c000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00009915
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009915. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000c008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000991b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000991b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000c010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00009921
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009921. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000c018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00009927
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009927. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000c020)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000992d
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000992d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000c028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00009933
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009933. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000c030)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00009939
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009939. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000c038)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000993f
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000993f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000c040)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00009945
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009945. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000c048)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000994b
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000994b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000c050)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00009951
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009951. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000c058)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  00009957
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009957. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000c060)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000995d
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000995d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000c068)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00009963
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009963. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000c070)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00009969
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009969. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000c078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000996f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000996f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000c080)();
  return;
}


// ========================================
// Function: _cob_get_indirect_field
// Address:  00009975
// ========================================

void _cob_get_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009975. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000c088)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  0000997b
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000997b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_indirect_field_5_0000c090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00009981
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009981. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_0000c098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00009987
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009987. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000c0a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000998d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000998d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000c0a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00009993
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009993. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000c0b0)();
  return;
}


// ========================================
// Function: _cob_put_indirect_field
// Address:  00009999
// ========================================

void _cob_put_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009999. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000c0b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000999f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000999f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_put_indirect_field_5_0000c0c0)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  000099a5
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x000099a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000c0c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000099ab
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000099ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000c0d0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  000099b1
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000099b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000c0d8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  000099b7
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x000099b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000c0e0)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  000099bd
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x000099bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000c0e8)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  000099c3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000099c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_sys_check_file_exist_5_0000c0f0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000099c9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000099c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000c0f8)();
  return pvVar1;
}



// Summary: 36 functions decompiled, 0 failed
