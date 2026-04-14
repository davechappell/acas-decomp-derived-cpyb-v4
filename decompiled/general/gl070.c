// Ghidra decompiled output for: general_gl070.dylib
// Decompiled at: Mon Apr 06 14:46:48 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl070.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl070
// Address:  00000710
// ========================================

void _gl070(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _gl070_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _gl070_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _gl070_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_1108;
  code **local_10f0;
  undefined8 local_10e8;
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
  local_10 = *(long *)PTR____stack_chk_guard_0000b010;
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
        if (_gl070__initialized == 0) {
          local_10ac = 0;
          goto LAB_0000a3da;
        }
        if ((_gl070__module != 0) && (*(int *)(_gl070__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000b010 != local_10) goto LAB_0000a411;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa242;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_gl070__h_PRE_TRANS + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa269;
          _cob_close(_gl070__h_PRE_TRANS,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa279;
        _cob_file_free(&_gl070__h_PRE_TRANS,0);
        _gl070__call_acas032 = (code *)0x0;
        _gl070__call_acas030 = (code *)0x0;
        _gl070__call_acas029 = (code *)0x0;
        _gl070__call_acas026 = (code *)0x0;
        _gl070__call_acas023 = (code *)0x0;
        _gl070__call_acas022 = (code *)0x0;
        _gl070__call_acas019 = (code *)0x0;
        _gl070__call_acas017 = (code *)0x0;
        _gl070__call_acas016 = (code *)0x0;
        _gl070__call_acas015 = (code *)0x0;
        _gl070__call_acas014 = (code *)0x0;
        _gl070__call_acas013 = (code *)0x0;
        _gl070__call_acas012 = (code *)0x0;
        _gl070__call_acas011 = (code *)0x0;
        _gl070__call_acas010 = (code *)0x0;
        _gl070__call_acas008 = (code *)0x0;
        _gl070__call_acas007 = (code *)0x0;
        _gl070__call_acas006 = (code *)0x0;
        _gl070__call_acas005 = (code *)0x0;
        _gl070__call_acas004 = (code *)0x0;
        _gl070__call_acas000 = (code *)0x0;
        _gl070__call_maps04 = (code *)0x0;
        __gl070__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa381;
        _cob_module_free(&_gl070__module);
        _gl070__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa397;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa3ae;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa3c5;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_10ac = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_gl070__module,&local_10d8,0,local_10b0,0);
    if (iVar6 == 0) {
      *(undefined ***)(_gl070__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00009733;
      if (_gl070__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9760;
        _gl070_module_init(_gl070__module);
        *(undefined8 *)(_gl070__module + 0x38) = 0;
        *(undefined **)(_gl070__module + 0x40) = &_gl070__f_731;
        *(undefined8 *)(_gl070__module + 0x48) = 0;
        *(undefined8 *)(_gl070__module + 0x98) = 0;
        *(undefined8 *)(_gl070__module + 0xa0) = 0;
        *(undefined8 *)(_gl070__module + 0xa8) = 0;
        *(undefined8 *)(_gl070__module + 0xb0) = 0;
        *(undefined8 *)(_gl070__module + 0xc0) = 0;
        *(undefined8 *)(_gl070__module + 0xb8) = 0;
        *(undefined8 *)(_gl070__module + 200) = 0;
        *(undefined8 *)(_gl070__module + 0xd0) = 0;
        *(undefined8 *)(_gl070__module + 0xd8) = 0;
        *(undefined8 *)(_gl070__module + 0xe0) = 0;
        *(undefined8 *)(_gl070__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9862;
        _cob_set_cancel(_gl070__module);
        __gl070__b_2 = 0;
        _gl070__b_27 = s_gl070__3_02_03__0000a98d[0];
        _gl070__b_27_1._0_1_ = s_gl070__3_02_03__0000a98d[1];
        _gl070__b_27_1._1_1_ = s_gl070__3_02_03__0000a98d[2];
        _gl070__b_27_1._2_1_ = s_gl070__3_02_03__0000a98d[3];
        _gl070__b_27_1._3_1_ = s_gl070__3_02_03__0000a98d[4];
        _gl070__b_27_1._4_1_ = s_gl070__3_02_03__0000a98d[5];
        _gl070__b_27_1._5_1_ = s_gl070__3_02_03__0000a98d[6];
        _gl070__b_27_1._6_1_ = s_gl070__3_02_03__0000a98d[7];
        DAT_0000c908 = s_gl070__3_02_03__0000a98d[8];
        DAT_0000c908_1._0_1_ = s_gl070__3_02_03__0000a98d[9];
        DAT_0000c908_1._1_1_ = s_gl070__3_02_03__0000a98d[10];
        DAT_0000c908_1._2_1_ = s_gl070__3_02_03__0000a98d[0xb];
        DAT_0000c90c = s_gl070__3_02_03__0000a98d[0xc];
        DAT_0000c90c_1 = s_gl070__3_02_03__0000a98d[0xd];
        DAT_0000c90e = s_gl070__3_02_03__0000a98d[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98b6;
        _memset(&_gl070__b_28,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98cd;
        _memset(&DAT_0000c91a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98e3;
        _memset(&_gl070__b_53,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98fa;
        _memset(&DAT_0000c923,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9914;
        _memset(&DAT_0000c927,0x30,2);
        DAT_0000c929 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9935;
        _memset(&DAT_0000c92a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x994f;
        _memset(&DAT_0000c932,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x996c;
        _memset(&DAT_0000cb3f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9989;
        _memset(&DAT_0000cd4c,0x20,0x16);
        DAT_0000cd62 = 0x20;
        DAT_0000cd63 = 0x30;
        DAT_0000cd64 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x99bb;
        _memset(&DAT_0000cd65,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x99d8;
        _memset(&DAT_0000cd68,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x99f5;
        _memset(&DAT_0000cd6d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a12;
        _memset(&DAT_0000cf6d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a2f;
        _memset(&DAT_0000cf72,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a4c;
        _memset(&DAT_0000cfb2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a69;
        _memset(&DAT_0000d099,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a86;
        _memset(&DAT_0000d09b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9aa3;
        _memset(&DAT_0000d0a2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ac0;
        _memset(&DAT_0000d0ae,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9add;
        _memset(&DAT_0000d0ba,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9afa;
        _memset(&DAT_0000d0c6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b17;
        _memset(&DAT_0000d0e6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b34;
        _memset(&DAT_0000d126,0x20,5);
        DAT_0000d12b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b58;
        _memset(&DAT_0000d12c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b6e;
        _memset(&_gl070__b_124,0x30,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b85;
        _memset(&DAT_0000d14c,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b91;
        _cob_set_packed_zero(&_gl070__f_147);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b9d;
        _cob_set_packed_zero(&_gl070__f_148);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ba9;
        _cob_set_packed_zero(&_gl070__f_149);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9bb5;
        _cob_set_packed_zero(&_gl070__f_150);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9bcf;
        _memset(&DAT_0000d174,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9be9;
        _memset(&DAT_0000d18c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c03;
        _memset(&DAT_0000d18e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c1d;
        _memset(&DAT_0000d190,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c37;
        _memset(&DAT_0000d198,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c51;
        _memset(&DAT_0000d19b,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c67;
        _memset(&_gl070__b_160,0x30,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c81;
        _memset(&DAT_0000d1af,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c9b;
        _memset(&DAT_0000d1b9,0x30,0x1a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9cb5;
        _memset(&DAT_0000d1d3,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ccf;
        _memset(&DAT_0000d1f3,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ce9;
        _memset(&DAT_0000d1fb,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d03;
        _memset(&DAT_0000d1fd,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d19;
        _memset(&_gl070__b_177,0x20,0x11);
        _gl070__b_195 = 0x31;
        DAT_0000d231 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d41;
        _memset(&DAT_0000d232,0x30,6);
        _gl070__b_201 = 0x30;
        DAT_0000d241 = 0;
        DAT_0000d242 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d70;
        _memset(&DAT_0000d243,0x30,3);
        DAT_0000d246 = 0;
        DAT_0000d247 = 0;
        DAT_0000d248 = 0;
        DAT_0000d249 = 0;
        DAT_0000d24a = 0;
        DAT_0000d24b = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9db0;
        _memset(&_gl070__b_212,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9dc6;
        _memset(&_gl070__b_365,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ddc;
        _memset(&_gl070__b_366,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9df2;
        _memset(&_gl070__b_388,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e0e;
        _memcpy(&DAT_0000d2af,"Batch Status Report                      ",0x29);
        DAT_0000d2d8 = s_Page_0000a9c7[0];
        DAT_0000d2d8_1._0_1_ = s_Page_0000a9c7[1];
        DAT_0000d2d8_1._1_1_ = s_Page_0000a9c7[2];
        DAT_0000d2d8_1._2_1_ = s_Page_0000a9c7[3];
        DAT_0000d2dc = s_Page_0000a9c7[4];
        DAT_0000d2dc_1 = s_Page_0000a9c7[5];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e3b;
        _cob_move(&_cob_all_zero,&_gl070__f_392);
        _gl070__b_393 = s_Cycle___0000a9ce[0];
        _gl070__b_393_1._0_1_ = s_Cycle___0000a9ce[1];
        _gl070__b_393_1._1_1_ = s_Cycle___0000a9ce[2];
        _gl070__b_393_1._2_1_ = s_Cycle___0000a9ce[3];
        _gl070__b_393_1._3_1_ = s_Cycle___0000a9ce[4];
        _gl070__b_393_1._4_1_ = s_Cycle___0000a9ce[5];
        _gl070__b_393_1._5_1_ = s_Cycle___0000a9ce[6];
        _gl070__b_393_1._6_1_ = s_Cycle___0000a9ce[7];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e5c;
        _cob_move(&_cob_all_zero,&_gl070__f_395);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e76;
        _memset(&DAT_0000d2ea,0x20,0x3c);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e90;
        _memset(&DAT_0000d326,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ea8;
        _memcpy(&_gl070__b_398,"Ledger  Batch  Status       Last                ",0x30);
        DAT_0000d360 = s__________Batch_Controls__________0000aa08[0];
        DAT_0000d360_1._0_1_ = s__________Batch_Controls__________0000aa08[1];
        DAT_0000d360_1._1_1_ = s__________Batch_Controls__________0000aa08[2];
        DAT_0000d360_1._2_1_ = s__________Batch_Controls__________0000aa08[3];
        DAT_0000d360_1._3_1_ = s__________Batch_Controls__________0000aa08[4];
        DAT_0000d360_1._4_1_ = s__________Batch_Controls__________0000aa08[5];
        DAT_0000d360_1._5_1_ = s__________Batch_Controls__________0000aa08[6];
        DAT_0000d360_1._6_1_ = s__________Batch_Controls__________0000aa08[7];
        DAT_0000d368 = s__________Batch_Controls__________0000aa08[8];
        DAT_0000d368_1._0_1_ = s__________Batch_Controls__________0000aa08[9];
        DAT_0000d368_1._1_1_ = s__________Batch_Controls__________0000aa08[10];
        DAT_0000d368_1._2_1_ = s__________Batch_Controls__________0000aa08[0xb];
        DAT_0000d368_1._3_1_ = s__________Batch_Controls__________0000aa08[0xc];
        DAT_0000d368_1._4_1_ = s__________Batch_Controls__________0000aa08[0xd];
        DAT_0000d368_1._5_1_ = s__________Batch_Controls__________0000aa08[0xe];
        DAT_0000d368_1._6_1_ = s__________Batch_Controls__________0000aa08[0xf];
        DAT_0000d370 = s__________Batch_Controls__________0000aa08[0x10];
        DAT_0000d370_1._0_1_ = s__________Batch_Controls__________0000aa08[0x11];
        DAT_0000d370_1._1_1_ = s__________Batch_Controls__________0000aa08[0x12];
        DAT_0000d370_1._2_1_ = s__________Batch_Controls__________0000aa08[0x13];
        DAT_0000d370_1._3_1_ = s__________Batch_Controls__________0000aa08[0x14];
        DAT_0000d370_1._4_1_ = s__________Batch_Controls__________0000aa08[0x15];
        DAT_0000d370_1._5_1_ = s__________Batch_Controls__________0000aa08[0x16];
        DAT_0000d370_1._6_1_ = s__________Batch_Controls__________0000aa08[0x17];
        DAT_0000d378 = s__________Batch_Controls__________0000aa08[0x18];
        DAT_0000d378_1._0_1_ = s__________Batch_Controls__________0000aa08[0x19];
        DAT_0000d378_1._1_1_ = s__________Batch_Controls__________0000aa08[0x1a];
        DAT_0000d378_1._2_1_ = s__________Batch_Controls__________0000aa08[0x1b];
        DAT_0000d378_1._3_1_ = s__________Batch_Controls__________0000aa08[0x1c];
        DAT_0000d378_1._4_1_ = s__________Batch_Controls__________0000aa08[0x1d];
        DAT_0000d378_1._5_1_ = s__________Batch_Controls__________0000aa08[0x1e];
        DAT_0000d378_1._6_1_ = s__________Batch_Controls__________0000aa08[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ef8;
        _memcpy(&_gl070__b_401,"------  -----  ------     Activity              ",0x30);
        DAT_0000d3b0 = s_Items____Gross__________VAT_____0000aa5a[0];
        DAT_0000d3b0_1._0_1_ = s_Items____Gross__________VAT_____0000aa5a[1];
        DAT_0000d3b0_1._1_1_ = s_Items____Gross__________VAT_____0000aa5a[2];
        DAT_0000d3b0_1._2_1_ = s_Items____Gross__________VAT_____0000aa5a[3];
        DAT_0000d3b0_1._3_1_ = s_Items____Gross__________VAT_____0000aa5a[4];
        DAT_0000d3b0_1._4_1_ = s_Items____Gross__________VAT_____0000aa5a[5];
        DAT_0000d3b0_1._5_1_ = s_Items____Gross__________VAT_____0000aa5a[6];
        DAT_0000d3b0_1._6_1_ = s_Items____Gross__________VAT_____0000aa5a[7];
        DAT_0000d3b8 = s_Items____Gross__________VAT_____0000aa5a[8];
        DAT_0000d3b8_1._0_1_ = s_Items____Gross__________VAT_____0000aa5a[9];
        DAT_0000d3b8_1._1_1_ = s_Items____Gross__________VAT_____0000aa5a[10];
        DAT_0000d3b8_1._2_1_ = s_Items____Gross__________VAT_____0000aa5a[0xb];
        DAT_0000d3b8_1._3_1_ = s_Items____Gross__________VAT_____0000aa5a[0xc];
        DAT_0000d3b8_1._4_1_ = s_Items____Gross__________VAT_____0000aa5a[0xd];
        DAT_0000d3b8_1._5_1_ = s_Items____Gross__________VAT_____0000aa5a[0xe];
        DAT_0000d3b8_1._6_1_ = s_Items____Gross__________VAT_____0000aa5a[0xf];
        DAT_0000d3c0 = s_Items____Gross__________VAT_____0000aa5a[0x10];
        DAT_0000d3c0_1._0_1_ = s_Items____Gross__________VAT_____0000aa5a[0x11];
        DAT_0000d3c0_1._1_1_ = s_Items____Gross__________VAT_____0000aa5a[0x12];
        DAT_0000d3c0_1._2_1_ = s_Items____Gross__________VAT_____0000aa5a[0x13];
        DAT_0000d3c0_1._3_1_ = s_Items____Gross__________VAT_____0000aa5a[0x14];
        DAT_0000d3c0_1._4_1_ = s_Items____Gross__________VAT_____0000aa5a[0x15];
        DAT_0000d3c0_1._5_1_ = s_Items____Gross__________VAT_____0000aa5a[0x16];
        DAT_0000d3c0_1._6_1_ = s_Items____Gross__________VAT_____0000aa5a[0x17];
        DAT_0000d3c8 = s_Items____Gross__________VAT_____0000aa5a[0x18];
        DAT_0000d3c8_1._0_1_ = s_Items____Gross__________VAT_____0000aa5a[0x19];
        DAT_0000d3c8_1._1_1_ = s_Items____Gross__________VAT_____0000aa5a[0x1a];
        DAT_0000d3c8_1._2_1_ = s_Items____Gross__________VAT_____0000aa5a[0x1b];
        DAT_0000d3c8_1._3_1_ = s_Items____Gross__________VAT_____0000aa5a[0x1c];
        DAT_0000d3c8_1._4_1_ = s_Items____Gross__________VAT_____0000aa5a[0x1d];
        DAT_0000d3c8_1._5_1_ = s_Items____Gross__________VAT_____0000aa5a[0x1e];
        DAT_0000d3c8_1._6_1_ = s_Items____Gross__________VAT_____0000aa5a[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f46;
        _memset(&_gl070__b_404,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f59;
        _cob_move(&_cob_all_zero,&_gl070__f_406);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f73;
        _memset(&DAT_0000d3df,0x20,0x19);
        DAT_0000d3f8 = s_Header_0000aa7b[0];
        DAT_0000d3f8_1._0_1_ = s_Header_0000aa7b[1];
        DAT_0000d3f8_1._1_1_ = s_Header_0000aa7b[2];
        DAT_0000d3f8_1._2_1_ = s_Header_0000aa7b[3];
        DAT_0000d3f8_1._3_1_ = s_Header_0000aa7b[4];
        DAT_0000d3f8_1._4_1_ = s_Header_0000aa7b[5];
        DAT_0000d3f8_1._5_1_ = s_Header_0000aa7b[6];
        DAT_0000d3f8_1._6_1_ = s_Header_0000aa7b[7];
        DAT_0000d400 = s_Header_0000aa7b[8];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9fa0;
        _cob_move(&_cob_all_zero,&_gl070__f_410);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9fb3;
        _cob_move(&_cob_all_zero,&_gl070__f_411);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9fc6;
        _cob_move(&_cob_all_zero,&_gl070__f_412);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9fdc;
        _memset(&_gl070__b_413,0x20,0x28);
        DAT_0000d448 = s_Actual_0000aa85[0];
        DAT_0000d448_1._0_1_ = s_Actual_0000aa85[1];
        DAT_0000d448_1._1_1_ = s_Actual_0000aa85[2];
        DAT_0000d448_1._2_1_ = s_Actual_0000aa85[3];
        DAT_0000d448_1._3_1_ = s_Actual_0000aa85[4];
        DAT_0000d448_1._4_1_ = s_Actual_0000aa85[5];
        DAT_0000d448_1._5_1_ = s_Actual_0000aa85[6];
        DAT_0000d448_1._6_1_ = s_Actual_0000aa85[7];
        DAT_0000d450 = s_Actual_0000aa85[8];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa009;
        _cob_move(&_cob_all_zero,&_gl070__f_416);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa01c;
        _cob_move(&_cob_all_zero,&_gl070__f_417);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa02f;
        _cob_move(&_cob_all_zero,&_gl070__f_418);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa045;
        _memset(&_gl070__b_731,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa059;
        _cob_file_malloc(&_gl070__h_PRE_TRANS,0,0);
        *_gl070__h_PRE_TRANS = "pre-trans";
        _gl070__h_PRE_TRANS[1] = &_gl070__h_PRE_TRANS_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa092;
        _memset(&_gl070__h_PRE_TRANS_status,0x30,2);
        _DAT_0000c718 = local_10d0;
        _gl070__h_PRE_TRANS[2] = &_gl070__f_687;
        _gl070__h_PRE_TRANS[3] = &_gl070__f_26;
        _gl070__h_PRE_TRANS[4] = 0;
        _gl070__h_PRE_TRANS[10] = 0;
        _gl070__h_PRE_TRANS[0xb] = 0x46;
        _gl070__h_PRE_TRANS[6] = 0;
        *(undefined1 *)((long)_gl070__h_PRE_TRANS + 0x6c) = 1;
        *(undefined1 *)((long)_gl070__h_PRE_TRANS + 0x6d) = 1;
        *(undefined1 *)((long)_gl070__h_PRE_TRANS + 0x6e) = 0;
        *(undefined1 *)((long)_gl070__h_PRE_TRANS + 0x6f) = 0;
        *(undefined1 *)(_gl070__h_PRE_TRANS + 0xe) = 0;
        *(undefined1 *)((long)_gl070__h_PRE_TRANS + 0x7c) = 0;
        *(undefined1 *)(_gl070__h_PRE_TRANS + 0xf) = 1;
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa167;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa17a;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa194;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1a7;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1c1;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1d4;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _gl070__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_10e0,&local_10e8);
      *(int *)(_gl070__module + 0x60) = *(int *)(_gl070__module + 0x60) + 1;
      __gl070__last_b_419 = local_10b8;
      __gl070__last_b_427 = local_10c0;
      __gl070__last_b_730 = local_10c8;
      __gl070__last_b_685 = local_10d0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x965;
      _cob_screen_line_col(&_gl070__f_205,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x981;
      iVar6 = _cob_cmp_numdisp(&DAT_0000d243,3,0x18,0);
      if (iVar6 < 0) {
        DAT_0000d243 = s_024_0000a84e[0];
        DAT_0000d243_1 = s_024_0000a84e[1];
        DAT_0000d245 = s_024_0000a84e[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b3;
        _cob_move(&_c_4,&_gl070__f_206);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c8;
        _cob_move(&_gl070__f_205,&_gl070__f_206);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9dd;
      _cob_decimal_set_ullint(local_10e0,DAT_0000d246);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9f0;
      _cob_decimal_sub(local_10e0,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa0b;
      _cob_decimal_get_field(local_10e0,&_gl070__f_207);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa20;
      _cob_decimal_set_ullint(local_10e0,DAT_0000d246);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa33;
      _cob_decimal_sub(local_10e0,_dc_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa4c;
      _cob_decimal_get_field(local_10e0,&_gl070__f_208,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa66;
      _cob_set_environment(&_c_5);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa79;
      _cob_set_environment(&_c_7,&_c_6);
      local_10f0 = &local_1018;
      local_1010 = 0x26;
      local_1018 = (code *)&LAB_00000aaf;
      DAT_0000d27c = *local_10c8;
      DAT_0000d284 = *(undefined2 *)(local_10c8 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2532;
      iVar6 = _cob_cmp_numdisp(local_10c0 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_10c0 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2562;
      iVar6 = _cob_cmp_numdisp(local_10c0 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x258b;
        iVar6 = _cob_cmp_numdisp(local_10c0 + 0x147,1,2,0);
        uVar3 = DAT_0000d27c;
        if (iVar6 == 0) {
          uVar2 = (undefined2)DAT_0000d27c;
          _gl070__b_366 = (undefined2)DAT_0000d27c;
          uVar5 = DAT_0000d27c._3_2_;
          DAT_0000d27c = CONCAT62(DAT_0000d27c._2_6_,uVar5);
          uVar4 = DAT_0000d27c;
          DAT_0000d27c._5_3_ = SUB83(uVar3,5);
          DAT_0000d27c._0_5_ = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          DAT_0000d27c = CONCAT44(SUB84(s_ccyy_mm_dd_0000a8b5._0_8_,4),
                                  *(undefined4 *)((long)local_10c8 + 6));
          uVar3 = DAT_0000d27c;
          DAT_0000d27c._7_1_ = SUB81(s_ccyy_mm_dd_0000a8b5._0_8_,7);
          DAT_0000d27c._0_5_ = (undefined5)uVar3;
          DAT_0000d27c._0_7_ =
               CONCAT25(*(undefined2 *)((long)local_10c8 + 3),(undefined5)DAT_0000d27c);
          DAT_0000d284 = *(undefined2 *)local_10c8;
        }
      }
      if (local_1010 == 0x26) {
        local_1108 = local_1018;
      }
      else {
        local_38 = &_gl070__f_28;
        *(undefined4 *)(local_10d8 + 0x7c) = 1;
        *(undefined4 *)(local_10d8 + 0xac) = 0;
        if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10d8 + 0x78) = 0;
        }
        bVar8 = true;
        if (_gl070__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_10d8 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x26eb;
          _gl070__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x26ff;
        __gl070__b_2 = (*_gl070__call_maps04)(&_gl070__b_28);
        if (local_1010 == 0x2a) {
          local_1108 = local_1018;
        }
        else {
          while( true ) {
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_28 = &_gl070__f_685;
            local_20 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 4;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x281a;
              _gl070__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2846;
            __gl070__b_2 = (*_gl070__call_acas000)
                                     (local_10c0,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x2f) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_191;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2973;
              _gl070__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x29aa;
            __gl070__b_2 = (*_gl070__call_acas004)
                                     (local_10c0,0xd21d,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x30) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_180;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2ad7;
              _gl070__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2b0e;
            __gl070__b_2 = (*_gl070__call_acas005)
                                     (local_10c0,0xd212,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x31) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_160;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2c3b;
              _gl070__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2c6e;
            __gl070__b_2 = (*_gl070__call_acas006)
                                     (local_10c0,&_gl070__b_160,&_gl070__b_53,local_10d0,
                                      &_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x32) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_124;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2d9b;
              _gl070__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2dce;
            __gl070__b_2 = (*_gl070__call_acas007)
                                     (local_10c0,&_gl070__b_124,&_gl070__b_53,local_10d0,
                                      &_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x33) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_181;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2efb;
              _gl070__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f32;
            __gl070__b_2 = (*_gl070__call_acas008)
                                     (local_10c0,0xd213,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x34) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_182;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x305f;
              _gl070__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3096;
            __gl070__b_2 = (*_gl070__call_acas010)
                                     (local_10c0,0xd214,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x35) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_183;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x31bc;
              _gl070__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x31f3;
            __gl070__b_2 = (*_gl070__call_acas011)
                                     (local_10c0,0xd215,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x36) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_184;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3320;
              _gl070__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3357;
            __gl070__b_2 = (*_gl070__call_acas012)
                                     (local_10c0,0xd216,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x37) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_185;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3484;
              _gl070__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x34bb;
            __gl070__b_2 = (*_gl070__call_acas013)
                                     (local_10c0,0xd217,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x38) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_186;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x35e8;
              _gl070__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x361f;
            __gl070__b_2 = (*_gl070__call_acas014)
                                     (local_10c0,0xd218,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x39) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_187;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x374c;
              _gl070__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3783;
            __gl070__b_2 = (*_gl070__call_acas015)
                                     (local_10c0,0xd219,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x3a) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_191;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x38b0;
              _gl070__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x38e7;
            __gl070__b_2 = (*_gl070__call_acas016)
                                     (local_10c0,0xd21d,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x3b) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_188;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3a14;
              _gl070__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3a4b;
            __gl070__b_2 = (*_gl070__call_acas017)
                                     (local_10c0,0xd21a,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x3c) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_192;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3b78;
              _gl070__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3baf;
            __gl070__b_2 = (*_gl070__call_acas019)
                                     (local_10c0,0xd21e,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x3d) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_189;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3cdc;
              _gl070__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3d13;
            __gl070__b_2 = (*_gl070__call_acas022)
                                     (local_10c0,0xd21b,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x3e) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_188;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3e40;
              _gl070__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3e77;
            __gl070__b_2 = (*_gl070__call_acas023)
                                     (local_10c0,0xd21a,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x3f) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_193;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3fa4;
              _gl070__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3fdb;
            __gl070__b_2 = (*_gl070__call_acas026)
                                     (local_10c0,0xd21f,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x40) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_194;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4108;
              _gl070__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x413f;
            __gl070__b_2 = (*_gl070__call_acas029)
                                     (local_10c0,0xd220,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x41) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_193;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x426c;
              _gl070__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x42a3;
            __gl070__b_2 = (*_gl070__call_acas030)
                                     (local_10c0,0xd21f,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x42) {
              local_1108 = *local_10f0;
              goto LAB_0000a408;
            }
            DAT_0000cd63 = 0x31;
            _DAT_0000c6d0 = local_10c0;
            local_38 = &_gl070__f_427;
            local_30 = &_gl070__f_190;
            local_28 = &_gl070__f_53;
            _DAT_0000c700 = local_10d0;
            local_20 = &_gl070__f_685;
            local_18 = &_gl070__f_195;
            *(undefined4 *)(local_10d8 + 0x7c) = 5;
            *(undefined4 *)(local_10d8 + 0xac) = 0;
            if ((*(uint *)(local_10d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_10d8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl070__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_10d8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x43d0;
              _gl070__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4407;
            __gl070__b_2 = (*_gl070__call_acas032)
                                     (local_10c0,0xd21c,&_gl070__b_53,local_10d0,&_gl070__b_195);
            if (*(int *)(local_10f0 + 1) == 0x43) break;
            _DAT_0000d12e = 0x3130;
            DAT_0000d130 = 0x32;
            *(undefined4 *)(local_10f0 + 3) = 0x2f;
            local_10f0[2] = (code *)&LAB_00004476;
            local_10f0 = local_10f0 + 2;
          }
          local_1108 = *local_10f0;
        }
      }
LAB_0000a408:
                    /* WARNING: Could not recover jumptable at 0x0000a40f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1108)();
      return uVar7;
    }
    local_10ac = 0xffffffff;
  }
LAB_0000a3da:
  if (*(long *)PTR____stack_chk_guard_0000b010 == local_10) {
    return (ulong)local_10ac;
  }
LAB_0000a411:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000a416;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl070_module_init
// Address:  0000a420
// ========================================

void _gl070_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl070";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:06";
  *(char **)(param_1 + 0x20) = "gl070.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db06;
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
// Address:  0000a58f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a58f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000c000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000a595
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a595. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000c008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000a59b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a59b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000c010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000a5a1
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000c018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000a5a7
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000c020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000a5ad
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000c028)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000a5b3
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000c030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000a5b9
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000c038)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000a5bf
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000c040)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000a5c5
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000c048)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000a5cb
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000c050)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000a5d1
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000c058)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000a5d7
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000c060)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000a5dd
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000c068)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000a5e3
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000c070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000a5e9
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000c078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000a5ef
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000c080)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000a5f5
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000c088)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000a5fb
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a5fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000c090)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000a601
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a601. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000c098)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000a607
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a607. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000c0a0)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000a60d
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a60d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000c0a8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000a613
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a613. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000c0b0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000a619
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a619. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000c0b8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000a61f
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a61f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000c0c0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000a625
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a625. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000c0c8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000a62b
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a62b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000c0d0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000a631
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a631. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000c0d8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000a637
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a637. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000c0e0)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000a63d
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a63d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000c0e8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000a643
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a643. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000c0f0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000a649
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a649. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000c0f8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000a64f
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a64f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000c100)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000a655
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a655. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000c108)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000a65b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a65b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000c110)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000a661
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a661. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000c118)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000a667
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a667. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000c120)();
  return pvVar1;
}



// Summary: 41 functions decompiled, 0 failed
