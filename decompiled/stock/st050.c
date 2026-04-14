// Ghidra decompiled output for: stock_st050.dylib
// Decompiled at: Mon Apr 06 15:02:02 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("st050.cbl","3.2",0);
  return;
}


// ========================================
// Function: _st050
// Address:  00000710
// ========================================

void _st050(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _st050_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _st050_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _st050_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,long param_5)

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
  code *local_1230;
  code **local_1108;
  undefined8 local_1100;
  undefined *local_10f8;
  undefined *local_10f0;
  undefined8 local_10e8;
  undefined8 local_10e0;
  long local_10d8;
  long local_10d0;
  undefined8 *local_10c8;
  long local_10c0;
  undefined8 local_10b8;
  int local_10b0;
  uint local_10ac;
  undefined1 *local_1028;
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
  local_10 = *(long *)PTR____stack_chk_guard_0000d000;
  local_10e0 = 0;
  local_10e8 = 0;
  local_10d0 = param_5;
  local_10c8 = param_4;
  local_10b8 = param_2;
  if (local_10b0 < 0) {
    if (local_10b0 == -10) {
      local_10ac = 0;
    }
    else {
      if (local_10b0 != -0x14) {
        if (_st050__initialized == 0) {
          local_10ac = 0;
          goto LAB_0000b397;
        }
        if ((_st050__module != 0) && (*(int *)(_st050__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000d000 != local_10) goto LAB_0000b3ce;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb221;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_st050__h_TEMP_STOCK_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb248;
          _cob_close(_st050__h_TEMP_STOCK_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb258;
        _cob_file_free(&_st050__h_TEMP_STOCK_FILE,0);
        _st050__call_acas032 = (code *)0x0;
        _st050__call_acas030 = (code *)0x0;
        _st050__call_acas029 = (code *)0x0;
        _st050__call_acas026 = (code *)0x0;
        _st050__call_acas023 = (code *)0x0;
        _st050__call_acas022 = (code *)0x0;
        _st050__call_acas019 = (code *)0x0;
        _st050__call_acas017 = (code *)0x0;
        _st050__call_acas016 = (code *)0x0;
        _st050__call_acas015 = (code *)0x0;
        _st050__call_acas014 = (code *)0x0;
        _st050__call_acas013 = (code *)0x0;
        _st050__call_acas012 = (code *)0x0;
        _st050__call_acas011 = (code *)0x0;
        _st050__call_acas010 = (code *)0x0;
        _st050__call_acas008 = (code *)0x0;
        _st050__call_acas007 = (code *)0x0;
        _st050__call_acas006 = (code *)0x0;
        _st050__call_acas005 = (code *)0x0;
        _st050__call_acas004 = (code *)0x0;
        _st050__call_acas000 = (code *)0x0;
        _st050__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb355;
        _cob_module_free(&_st050__module);
        _st050__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb36b;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb382;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_10ac = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_st050__module,&local_10d8,0,local_10b0,0);
    if (iVar6 == 0) {
      *(undefined ***)(_st050__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000a8bc;
      if (_st050__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8e9;
        _st050_module_init(_st050__module);
        *(undefined8 *)(_st050__module + 0x38) = 0;
        *(undefined **)(_st050__module + 0x40) = &_st050__f_527;
        *(undefined8 *)(_st050__module + 0x48) = 0;
        *(undefined8 *)(_st050__module + 0x98) = 0;
        *(undefined8 *)(_st050__module + 0xa0) = 0;
        *(undefined8 *)(_st050__module + 0xa8) = 0;
        *(undefined8 *)(_st050__module + 0xb0) = 0;
        *(undefined8 *)(_st050__module + 0xc0) = 0;
        *(undefined8 *)(_st050__module + 0xb8) = 0;
        *(undefined8 *)(_st050__module + 200) = 0;
        *(undefined8 *)(_st050__module + 0xd0) = 0;
        *(undefined8 *)(_st050__module + 0xd8) = 0;
        *(undefined8 *)(_st050__module + 0xe0) = 0;
        *(undefined8 *)(_st050__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9eb;
        _cob_set_cancel(_st050__module);
        _st050__b_2 = 0;
        _st050__b_20 = s_ST050__3_02_11__0000bc55[0];
        _st050__b_20_1._0_1_ = s_ST050__3_02_11__0000bc55[1];
        _st050__b_20_1._1_1_ = s_ST050__3_02_11__0000bc55[2];
        _st050__b_20_1._2_1_ = s_ST050__3_02_11__0000bc55[3];
        _st050__b_20_1._3_1_ = s_ST050__3_02_11__0000bc55[4];
        _st050__b_20_1._4_1_ = s_ST050__3_02_11__0000bc55[5];
        _st050__b_20_1._5_1_ = s_ST050__3_02_11__0000bc55[6];
        _st050__b_20_1._6_1_ = s_ST050__3_02_11__0000bc55[7];
        DAT_0000e8c8 = s_ST050__3_02_11__0000bc55[8];
        DAT_0000e8c8_1._0_1_ = s_ST050__3_02_11__0000bc55[9];
        DAT_0000e8c8_1._1_1_ = s_ST050__3_02_11__0000bc55[10];
        DAT_0000e8c8_1._2_1_ = s_ST050__3_02_11__0000bc55[0xb];
        DAT_0000e8cc = s_ST050__3_02_11__0000bc55[0xc];
        DAT_0000e8cc_1 = s_ST050__3_02_11__0000bc55[0xd];
        DAT_0000e8ce = s_ST050__3_02_11__0000bc55[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa3f;
        _memset(&_st050__b_21,0x20,0x19);
        _st050__b_22 = 0x20;
        DAT_0000e8f1 = 0x4e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa67;
        _memset(&DAT_0000e8f2,0x30,0xc);
        DAT_0000e8fe = 0;
        DAT_0000e8ff = 0;
        DAT_0000e900 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa96;
        _memset(&DAT_0000e901,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaaac;
        _memset(&_st050__b_32,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaac2;
        _memset(&_st050__b_54,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaad9;
        _memset(&DAT_0000e933,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaaf3;
        _memset(&DAT_0000e937,0x30,2);
        DAT_0000e939 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab14;
        _memset(&DAT_0000e93a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab2e;
        _memset(&DAT_0000e942,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab4b;
        _memset(&DAT_0000eb4f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab68;
        _memset(&DAT_0000ed5c,0x20,0x16);
        DAT_0000ed72 = 0x20;
        DAT_0000ed73 = 0x30;
        DAT_0000ed74 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab9a;
        _memset(&DAT_0000ed75,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabb7;
        _memset(&DAT_0000ed78,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabd4;
        _memset(&DAT_0000ed7d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabf1;
        _memset(&DAT_0000ef7d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac0e;
        _memset(&DAT_0000ef82,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac2b;
        _memset(&DAT_0000efc2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac48;
        _memset(&DAT_0000f0a9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac65;
        _memset(&DAT_0000f0ab,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac82;
        _memset(&DAT_0000f0b2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac9f;
        _memset(&DAT_0000f0be,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacbc;
        _memset(&DAT_0000f0ca,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacd9;
        _memset(&DAT_0000f0d6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacf6;
        _memset(&DAT_0000f0f6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad13;
        _memset(&DAT_0000f136,0x20,5);
        DAT_0000f13b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad37;
        _memset(&DAT_0000f13c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad4d;
        _memset(&_st050__b_125,0x20,0x67);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad59;
        _cob_set_packed_zero(&_st050__f_148);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad70;
        _memset(&DAT_0000f1bc,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad8a;
        _memset(&DAT_0000f1c0,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xada1;
        _memset(&DAT_0000f1c4,0,0x24);
        local_1100 = 5;
        local_10f8 = &DAT_0000f1e8;
        local_10f0 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xadda;
        _cob_set_packed_zero(&local_1100);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xade6;
        _cob_set_packed_zero(&_st050__f_162);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xadf2;
        _cob_set_packed_zero(&_st050__f_163);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae0c;
        _memset(&DAT_0000f1f9,0,0xd8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae29;
        _memset(&DAT_0000f2d1,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae3f;
        _memset(&_st050__b_178,0x20,0x13);
        _st050__b_198 = 0x31;
        DAT_0000f301 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae67;
        _memset(&DAT_0000f302,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae7f;
        _memcpy(&_st050__b_204,"ST000 Error on Writing to Stock Rec.",0x24);
        DAT_0000f334 = s_ST003_Press_return_for_Menu_0000bc8a[0];
        DAT_0000f334_1._0_1_ = s_ST003_Press_return_for_Menu_0000bc8a[1];
        DAT_0000f334_1._1_1_ = s_ST003_Press_return_for_Menu_0000bc8a[2];
        DAT_0000f334_1._2_1_ = s_ST003_Press_return_for_Menu_0000bc8a[3];
        DAT_0000f334_1._3_1_ = s_ST003_Press_return_for_Menu_0000bc8a[4];
        DAT_0000f334_1._4_1_ = s_ST003_Press_return_for_Menu_0000bc8a[5];
        DAT_0000f334_1._5_1_ = s_ST003_Press_return_for_Menu_0000bc8a[6];
        DAT_0000f334_1._6_1_ = s_ST003_Press_return_for_Menu_0000bc8a[7];
        DAT_0000f33c = s_ST003_Press_return_for_Menu_0000bc8a[8];
        DAT_0000f33c_1._0_1_ = s_ST003_Press_return_for_Menu_0000bc8a[9];
        DAT_0000f33c_1._1_1_ = s_ST003_Press_return_for_Menu_0000bc8a[10];
        DAT_0000f33c_1._2_1_ = s_ST003_Press_return_for_Menu_0000bc8a[0xb];
        DAT_0000f33c_1._3_1_ = s_ST003_Press_return_for_Menu_0000bc8a[0xc];
        DAT_0000f33c_1._4_1_ = s_ST003_Press_return_for_Menu_0000bc8a[0xd];
        DAT_0000f33c_1._5_1_ = s_ST003_Press_return_for_Menu_0000bc8a[0xe];
        DAT_0000f33c_1._6_1_ = s_ST003_Press_return_for_Menu_0000bc8a[0xf];
        DAT_0000f344 = s_ST003_Press_return_for_Menu_0000bc8a[0x10];
        DAT_0000f344_1._0_1_ = s_ST003_Press_return_for_Menu_0000bc8a[0x11];
        DAT_0000f344_1._1_1_ = s_ST003_Press_return_for_Menu_0000bc8a[0x12];
        DAT_0000f344_1._2_1_ = s_ST003_Press_return_for_Menu_0000bc8a[0x13];
        DAT_0000f344_1._3_1_ = s_ST003_Press_return_for_Menu_0000bc8a[0x14];
        DAT_0000f344_1._4_1_ = s_ST003_Press_return_for_Menu_0000bc8a[0x15];
        DAT_0000f344_1._5_1_ = s_ST003_Press_return_for_Menu_0000bc8a[0x16];
        DAT_0000f344_1._6_1_ = s_ST003_Press_return_for_Menu_0000bc8a[0x17];
        DAT_0000f34c = s_ST003_Press_return_for_Menu_0000bc8a[0x18];
        DAT_0000f34c_1 = s_ST003_Press_return_for_Menu_0000bc8a[0x19];
        DAT_0000f34e = s_ST003_Press_return_for_Menu_0000bc8a[0x1a];
        DAT_0000f34f = s_ST501_Stock_File_not_found_0000bca6[0];
        DAT_0000f34f_1._0_1_ = s_ST501_Stock_File_not_found_0000bca6[1];
        DAT_0000f34f_1._1_1_ = s_ST501_Stock_File_not_found_0000bca6[2];
        DAT_0000f34f_1._2_1_ = s_ST501_Stock_File_not_found_0000bca6[3];
        DAT_0000f34f_1._3_1_ = s_ST501_Stock_File_not_found_0000bca6[4];
        DAT_0000f34f_1._4_1_ = s_ST501_Stock_File_not_found_0000bca6[5];
        DAT_0000f34f_1._5_1_ = s_ST501_Stock_File_not_found_0000bca6[6];
        DAT_0000f34f_1._6_1_ = s_ST501_Stock_File_not_found_0000bca6[7];
        DAT_0000f357 = s_ST501_Stock_File_not_found_0000bca6[8];
        DAT_0000f357_1._0_1_ = s_ST501_Stock_File_not_found_0000bca6[9];
        DAT_0000f357_1._1_1_ = s_ST501_Stock_File_not_found_0000bca6[10];
        DAT_0000f357_1._2_1_ = s_ST501_Stock_File_not_found_0000bca6[0xb];
        DAT_0000f357_1._3_1_ = s_ST501_Stock_File_not_found_0000bca6[0xc];
        DAT_0000f357_1._4_1_ = s_ST501_Stock_File_not_found_0000bca6[0xd];
        DAT_0000f357_1._5_1_ = s_ST501_Stock_File_not_found_0000bca6[0xe];
        DAT_0000f357_1._6_1_ = s_ST501_Stock_File_not_found_0000bca6[0xf];
        DAT_0000f35f = s_ST501_Stock_File_not_found_0000bca6[0x10];
        DAT_0000f35f_1._0_1_ = s_ST501_Stock_File_not_found_0000bca6[0x11];
        DAT_0000f35f_1._1_1_ = s_ST501_Stock_File_not_found_0000bca6[0x12];
        DAT_0000f35f_1._2_1_ = s_ST501_Stock_File_not_found_0000bca6[0x13];
        DAT_0000f35f_1._3_1_ = s_ST501_Stock_File_not_found_0000bca6[0x14];
        DAT_0000f35f_1._4_1_ = s_ST501_Stock_File_not_found_0000bca6[0x15];
        DAT_0000f35f_1._5_1_ = s_ST501_Stock_File_not_found_0000bca6[0x16];
        DAT_0000f35f_1._6_1_ = s_ST501_Stock_File_not_found_0000bca6[0x17];
        DAT_0000f367 = s_ST501_Stock_File_not_found_0000bca6[0x18];
        DAT_0000f367_1 = s_ST501_Stock_File_not_found_0000bca6[0x19];
        DAT_0000f369 = s_ST502_Y_or_N_only_0000bcc1[0];
        DAT_0000f369_1._0_1_ = s_ST502_Y_or_N_only_0000bcc1[1];
        DAT_0000f369_1._1_1_ = s_ST502_Y_or_N_only_0000bcc1[2];
        DAT_0000f369_1._2_1_ = s_ST502_Y_or_N_only_0000bcc1[3];
        DAT_0000f369_1._3_1_ = s_ST502_Y_or_N_only_0000bcc1[4];
        DAT_0000f369_1._4_1_ = s_ST502_Y_or_N_only_0000bcc1[5];
        DAT_0000f369_1._5_1_ = s_ST502_Y_or_N_only_0000bcc1[6];
        DAT_0000f369_1._6_1_ = s_ST502_Y_or_N_only_0000bcc1[7];
        DAT_0000f371 = s_ST502_Y_or_N_only_0000bcc1[8];
        DAT_0000f371_1._0_1_ = s_ST502_Y_or_N_only_0000bcc1[9];
        DAT_0000f371_1._1_1_ = s_ST502_Y_or_N_only_0000bcc1[10];
        DAT_0000f371_1._2_1_ = s_ST502_Y_or_N_only_0000bcc1[0xb];
        DAT_0000f371_1._3_1_ = s_ST502_Y_or_N_only_0000bcc1[0xc];
        DAT_0000f371_1._4_1_ = s_ST502_Y_or_N_only_0000bcc1[0xd];
        DAT_0000f371_1._5_1_ = s_ST502_Y_or_N_only_0000bcc1[0xe];
        DAT_0000f371_1._6_1_ = s_ST502_Y_or_N_only_0000bcc1[0xf];
        DAT_0000f379 = s_ST502_Y_or_N_only_0000bcc1[0x10];
        DAT_0000f37a = s_ST503_Error_opening_temp_file_0000bcd3[0];
        DAT_0000f37a_1._0_1_ = s_ST503_Error_opening_temp_file_0000bcd3[1];
        DAT_0000f37a_1._1_1_ = s_ST503_Error_opening_temp_file_0000bcd3[2];
        DAT_0000f37a_1._2_1_ = s_ST503_Error_opening_temp_file_0000bcd3[3];
        DAT_0000f37a_1._3_1_ = s_ST503_Error_opening_temp_file_0000bcd3[4];
        DAT_0000f37a_1._4_1_ = s_ST503_Error_opening_temp_file_0000bcd3[5];
        DAT_0000f37a_1._5_1_ = s_ST503_Error_opening_temp_file_0000bcd3[6];
        DAT_0000f37a_1._6_1_ = s_ST503_Error_opening_temp_file_0000bcd3[7];
        DAT_0000f382 = s_ST503_Error_opening_temp_file_0000bcd3[8];
        DAT_0000f382_1._0_1_ = s_ST503_Error_opening_temp_file_0000bcd3[9];
        DAT_0000f382_1._1_1_ = s_ST503_Error_opening_temp_file_0000bcd3[10];
        DAT_0000f382_1._2_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0xb];
        DAT_0000f382_1._3_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0xc];
        DAT_0000f382_1._4_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0xd];
        DAT_0000f382_1._5_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0xe];
        DAT_0000f382_1._6_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0xf];
        DAT_0000f38a = s_ST503_Error_opening_temp_file_0000bcd3[0x10];
        DAT_0000f38a_1._0_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0x11];
        DAT_0000f38a_1._1_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0x12];
        DAT_0000f38a_1._2_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0x13];
        DAT_0000f38a_1._3_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0x14];
        DAT_0000f38a_1._4_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0x15];
        DAT_0000f38a_1._5_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0x16];
        DAT_0000f38a_1._6_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0x17];
        DAT_0000f392 = s_ST503_Error_opening_temp_file_0000bcd3[0x18];
        DAT_0000f392_1._0_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0x19];
        DAT_0000f392_1._1_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0x1a];
        DAT_0000f392_1._2_1_ = s_ST503_Error_opening_temp_file_0000bcd3[0x1b];
        DAT_0000f396 = s_ST503_Error_opening_temp_file_0000bcd3[0x1c];
        DAT_0000f397 = s_ST504_Error_writing_to_temp_file_0000bcf1[0];
        DAT_0000f397_1._0_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[1];
        DAT_0000f397_1._1_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[2];
        DAT_0000f397_1._2_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[3];
        DAT_0000f397_1._3_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[4];
        DAT_0000f397_1._4_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[5];
        DAT_0000f397_1._5_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[6];
        DAT_0000f397_1._6_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[7];
        DAT_0000f39f = s_ST504_Error_writing_to_temp_file_0000bcf1[8];
        DAT_0000f39f_1._0_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[9];
        DAT_0000f39f_1._1_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[10];
        DAT_0000f39f_1._2_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0xb];
        DAT_0000f39f_1._3_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0xc];
        DAT_0000f39f_1._4_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0xd];
        DAT_0000f39f_1._5_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0xe];
        DAT_0000f39f_1._6_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0xf];
        DAT_0000f3a7 = s_ST504_Error_writing_to_temp_file_0000bcf1[0x10];
        DAT_0000f3a7_1._0_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0x11];
        DAT_0000f3a7_1._1_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0x12];
        DAT_0000f3a7_1._2_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0x13];
        DAT_0000f3a7_1._3_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0x14];
        DAT_0000f3a7_1._4_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0x15];
        DAT_0000f3a7_1._5_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0x16];
        DAT_0000f3a7_1._6_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0x17];
        DAT_0000f3af = s_ST504_Error_writing_to_temp_file_0000bcf1[0x18];
        DAT_0000f3af_1._0_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0x19];
        DAT_0000f3af_1._1_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0x1a];
        DAT_0000f3af_1._2_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0x1b];
        DAT_0000f3af_1._3_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0x1c];
        DAT_0000f3af_1._4_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0x1d];
        DAT_0000f3af_1._5_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0x1e];
        DAT_0000f3af_1._6_1_ = s_ST504_Error_writing_to_temp_file_0000bcf1[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xafbc;
        _memcpy(&DAT_0000f3b7,"ST505 Error: Length of Stock File not same as Temp File",0x37);
        DAT_0000f3ee = s_ST506_Error_opening_Stock_File_0000bd4a[0];
        DAT_0000f3ee_1._0_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[1];
        DAT_0000f3ee_1._1_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[2];
        DAT_0000f3ee_1._2_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[3];
        DAT_0000f3ee_1._3_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[4];
        DAT_0000f3ee_1._4_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[5];
        DAT_0000f3ee_1._5_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[6];
        DAT_0000f3ee_1._6_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[7];
        DAT_0000f3f6 = s_ST506_Error_opening_Stock_File_0000bd4a[8];
        DAT_0000f3f6_1._0_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[9];
        DAT_0000f3f6_1._1_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[10];
        DAT_0000f3f6_1._2_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0xb];
        DAT_0000f3f6_1._3_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0xc];
        DAT_0000f3f6_1._4_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0xd];
        DAT_0000f3f6_1._5_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0xe];
        DAT_0000f3f6_1._6_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0xf];
        DAT_0000f3fe = s_ST506_Error_opening_Stock_File_0000bd4a[0x10];
        DAT_0000f3fe_1._0_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0x11];
        DAT_0000f3fe_1._1_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0x12];
        DAT_0000f3fe_1._2_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0x13];
        DAT_0000f3fe_1._3_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0x14];
        DAT_0000f3fe_1._4_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0x15];
        DAT_0000f3fe_1._5_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0x16];
        DAT_0000f3fe_1._6_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0x17];
        DAT_0000f406 = s_ST506_Error_opening_Stock_File_0000bd4a[0x18];
        DAT_0000f406_1._0_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0x19];
        DAT_0000f406_1._1_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0x1a];
        DAT_0000f406_1._2_1_ = s_ST506_Error_opening_Stock_File_0000bd4a[0x1b];
        DAT_0000f40a = s_ST506_Error_opening_Stock_File_0000bd4a[0x1c];
        DAT_0000f40a_1 = s_ST506_Error_opening_Stock_File_0000bd4a[0x1d];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb01f;
        _memcpy(&DAT_0000f40c,"ST507 Cobol Files not used, only RDB - Aborting",0x2f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb035;
        _memset(&_st050__b_214,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb04b;
        _memset(&_st050__b_527,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb05f;
        _cob_file_malloc(&_st050__h_TEMP_STOCK_FILE,0,0);
        *_st050__h_TEMP_STOCK_FILE = "Temp-Stock-File";
        _st050__h_TEMP_STOCK_FILE[1] = &_st050__h_TEMP_STOCK_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb098;
        _memset(&_st050__h_TEMP_STOCK_FILE_status,0x30,2);
        _DAT_0000e5c8 = local_10d0 + 0x14c8;
        _st050__h_TEMP_STOCK_FILE[2] = &_st050__f_493;
        _st050__h_TEMP_STOCK_FILE[3] = &_st050__f_19;
        _st050__h_TEMP_STOCK_FILE[4] = 0;
        _st050__h_TEMP_STOCK_FILE[10] = 400;
        _st050__h_TEMP_STOCK_FILE[0xb] = 400;
        _st050__h_TEMP_STOCK_FILE[6] = 0;
        *(undefined1 *)((long)_st050__h_TEMP_STOCK_FILE + 0x6c) = 0;
        *(undefined1 *)((long)_st050__h_TEMP_STOCK_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_st050__h_TEMP_STOCK_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_st050__h_TEMP_STOCK_FILE + 0x6f) = 0;
        *(undefined1 *)(_st050__h_TEMP_STOCK_FILE + 0xe) = 0;
        *(undefined1 *)((long)_st050__h_TEMP_STOCK_FILE + 0x7c) = 0;
        *(undefined1 *)(_st050__h_TEMP_STOCK_FILE + 0xf) = 1;
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb173;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb186;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1a0;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1b3;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _st050__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_10e0,&local_10e8);
      *(int *)(_st050__module + 0x60) = *(int *)(_st050__module + 0x60) + 1;
      __st050__last_b_215 = local_10b8;
      __st050__last_b_223 = local_10c0;
      __st050__last_b_526 = local_10c8;
      __st050__last_b_481 = local_10d0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x965;
      _cob_screen_line_col(&_st050__f_31,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x981;
      iVar6 = _cob_cmp_numdisp(&DAT_0000e901,3,0x18,0);
      if (iVar6 < 0) {
        DAT_0000e901 = s_024_0000b7d6[0];
        DAT_0000e901_1 = s_024_0000b7d6[1];
        DAT_0000e903 = s_024_0000b7d6[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b3;
        _cob_move(&_c_3,&_st050__f_28);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c8;
        _cob_move(&_st050__f_31,&_st050__f_28);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9dd;
      _cob_decimal_set_ullint(local_10e0,DAT_0000e8fe);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9f0;
      _cob_decimal_sub(local_10e0,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa0b;
      _cob_decimal_get_field(local_10e0,&_st050__f_30);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa20;
      _cob_decimal_set_ullint(local_10e0,DAT_0000e8fe);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa33;
      _cob_decimal_sub(local_10e0,_dc_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa4c;
      _cob_decimal_get_field(local_10e0,&_st050__f_29,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa66;
      _cob_set_environment(&_c_4);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa79;
      _cob_set_environment(&_c_6,&_c_5);
      local_1108 = &local_1018;
      local_1010 = 0x11;
      local_1018 = (code *)&LAB_00000aaf;
      _DAT_0000e91c = *local_10c8;
      DAT_0000e924 = *(undefined2 *)(local_10c8 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x37c5;
      iVar6 = _cob_cmp_numdisp(local_10c0 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_10c0 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x37f5;
      iVar6 = _cob_cmp_numdisp(local_10c0 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x381e;
        iVar6 = _cob_cmp_numdisp(local_10c0 + 0x147,1,2,0);
        uVar3 = _DAT_0000e91c;
        if (iVar6 == 0) {
          uVar2 = DAT_0000e91c;
          _st050__b_32 = DAT_0000e91c;
          uVar5 = DAT_0000e91f;
          _DAT_0000e91c = CONCAT62(DAT_0000e91c_2,uVar5);
          uVar4 = _DAT_0000e91c;
          _DAT_0000e921 = SUB83(uVar3,5);
          _DAT_0000e91c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0000e91c =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000bb7e._0_8_,4),*(undefined4 *)((long)local_10c8 + 6));
          uVar3 = _DAT_0000e91c;
          DAT_0000e91c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000bb7e._0_8_,7);
          _DAT_0000e91c = (undefined5)uVar3;
          _DAT_0000e91c = CONCAT25(*(undefined2 *)((long)local_10c8 + 3),_DAT_0000e91c);
          DAT_0000e924 = *(undefined2 *)local_10c8;
        }
      }
      if (local_1010 == 0x11) {
        local_1230 = local_1018;
      }
      else {
        while( true ) {
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_28 = &_st050__f_481;
          local_20 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 4;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas000 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x39bb;
            _st050__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x39e7;
          _st050__b_2 = (*_st050__call_acas000)(local_10c0,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x16) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_194;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas004 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3b14;
            _st050__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3b4b;
          _st050__b_2 = (*_st050__call_acas004)
                                  (local_10c0,0xf2ef,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x17) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_182;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas005 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c78;
            _st050__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3caf;
          _st050__b_2 = (*_st050__call_acas005)
                                  (local_10c0,0xf2e3,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x18) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_183;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas006 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3ddc;
            _st050__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3e13;
          _st050__b_2 = (*_st050__call_acas006)
                                  (local_10c0,0xf2e4,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x19) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_184;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas007 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3f40;
            _st050__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3f77;
          _st050__b_2 = (*_st050__call_acas007)
                                  (local_10c0,0xf2e5,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x1a) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_185;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas008 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x40a4;
            _st050__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x40db;
          _st050__b_2 = (*_st050__call_acas008)
                                  (local_10c0,0xf2e6,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x1b) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_186;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas010 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4208;
            _st050__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x423f;
          _st050__b_2 = (*_st050__call_acas010)
                                  (local_10c0,0xf2e7,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x1c) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_125;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas011 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4365;
            _st050__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4398;
          _st050__b_2 = (*_st050__call_acas011)
                                  (local_10c0,&_st050__b_125,&_st050__b_54,local_10d0,&_st050__b_198
                                  );
          if (*(int *)(local_1108 + 1) == 0x1d) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_187;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas012 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x44c5;
            _st050__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x44fc;
          _st050__b_2 = (*_st050__call_acas012)
                                  (local_10c0,0xf2e8,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x1e) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_188;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas013 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4629;
            _st050__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4660;
          _st050__b_2 = (*_st050__call_acas013)
                                  (local_10c0,0xf2e9,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x1f) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_189;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas014 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x478d;
            _st050__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x47c4;
          _st050__b_2 = (*_st050__call_acas014)
                                  (local_10c0,0xf2ea,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x20) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_190;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas015 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x48f1;
            _st050__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4928;
          _st050__b_2 = (*_st050__call_acas015)
                                  (local_10c0,0xf2eb,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x21) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_194;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas016 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4a55;
            _st050__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4a8c;
          _st050__b_2 = (*_st050__call_acas016)
                                  (local_10c0,0xf2ef,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x22) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_191;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas017 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4bb9;
            _st050__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4bf0;
          _st050__b_2 = (*_st050__call_acas017)
                                  (local_10c0,0xf2ec,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x23) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_195;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas019 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4d1d;
            _st050__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4d54;
          _st050__b_2 = (*_st050__call_acas019)
                                  (local_10c0,0xf2f0,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x24) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_192;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas022 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4e81;
            _st050__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4eb8;
          _st050__b_2 = (*_st050__call_acas022)
                                  (local_10c0,0xf2ed,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x25) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_191;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas023 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4fe5;
            _st050__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x501c;
          _st050__b_2 = (*_st050__call_acas023)
                                  (local_10c0,0xf2ec,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x26) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_196;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas026 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5149;
            _st050__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5180;
          _st050__b_2 = (*_st050__call_acas026)
                                  (local_10c0,0xf2f1,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x27) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_197;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas029 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x52ad;
            _st050__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x52e4;
          _st050__b_2 = (*_st050__call_acas029)
                                  (local_10c0,0xf2f2,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x28) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_196;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas030 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5411;
            _st050__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5448;
          _st050__b_2 = (*_st050__call_acas030)
                                  (local_10c0,0xf2f1,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x29) {
            local_1230 = *local_1108;
            goto LAB_0000b3c5;
          }
          DAT_0000ed73 = 0x31;
          _DAT_0000e598 = local_10c0;
          local_38 = &_st050__f_223;
          local_30 = &_st050__f_193;
          local_28 = &_st050__f_54;
          _DAT_0000e5b0 = local_10d0;
          local_20 = &_st050__f_481;
          local_18 = &_st050__f_198;
          *(undefined4 *)(local_10d8 + 0x7c) = 5;
          *(undefined4 *)(local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_st050__call_acas032 != (code *)0x0) {
            bVar8 = *(int *)(local_10d8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5575;
            _st050__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x55ac;
          _st050__b_2 = (*_st050__call_acas032)
                                  (local_10c0,0xf2ee,&_st050__b_54,local_10d0,&_st050__b_198);
          if (*(int *)(local_1108 + 1) == 0x2a) break;
          _DAT_0000f13e = 0x3130;
          DAT_0000f140 = 0x32;
          *(undefined4 *)(local_1108 + 3) = 0x16;
          local_1108[2] = (code *)&LAB_0000561b;
          local_1108 = local_1108 + 2;
        }
        local_1230 = *local_1108;
      }
LAB_0000b3c5:
                    /* WARNING: Could not recover jumptable at 0x0000b3cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1230)();
      return uVar7;
    }
    local_10ac = 0xffffffff;
  }
LAB_0000b397:
  if (*(long *)PTR____stack_chk_guard_0000d000 == local_10) {
    return (ulong)local_10ac;
  }
LAB_0000b3ce:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000b3d3;
  ___stack_chk_fail();
}


// ========================================
// Function: _st050_module_init
// Address:  0000b3e0
// ========================================

void _st050_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "st050";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:21";
  *(char **)(param_1 + 0x20) = "st050.cbl";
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
// Address:  0000b54f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b54f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000e000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000b555
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b555. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000e008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000b55b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b55b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000e010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000b561
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b561. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000e018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000b567
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b567. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000e020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000b56d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b56d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000e028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000b573
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b573. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000e030)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000b579
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b579. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000e038)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000b57f
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b57f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000e040)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000b585
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b585. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000e048)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000b58b
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b58b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000e050)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000b591
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b591. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000e058)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000b597
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b597. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000e060)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000b59d
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b59d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000e068)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000b5a3
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000e070)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000b5a9
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000e078)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000b5af
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000e080)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000b5b5
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000e088)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000b5bb
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000e090)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000b5c1
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000e098)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000b5c7
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000e0a0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000b5cd
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000e0a8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000b5d3
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000e0b0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000b5d9
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000e0b8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000b5df
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000e0c0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000b5e5
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000e0c8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000b5eb
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_0000e0d0)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000b5f1
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000e0d8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000b5f7
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000e0e0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000b5fd
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b5fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000e0e8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000b603
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b603. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000e0f0)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000b609
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000b609. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000e0f8)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  0000b60f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b60f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_0000e100)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000b615
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b615. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000e108)();
  return pvVar1;
}



// Summary: 38 functions decompiled, 0 failed
