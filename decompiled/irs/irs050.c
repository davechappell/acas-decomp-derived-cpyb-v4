// Ghidra decompiled output for: irs_irs050.dylib
// Decompiled at: Mon Apr 06 14:55:23 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irs050.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irs050
// Address:  00000710
// ========================================

void _irs050(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _irs050_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irs050_
// Address:  000007b0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irs050_(int param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_1110;
  undefined8 *local_10f8;
  undefined8 local_10f0;
  undefined8 local_10e8;
  long local_10e0;
  undefined8 local_10d8;
  undefined8 local_10d0;
  long local_10c8;
  int local_10c0;
  uint local_10bc;
  undefined1 *local_1028;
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
  local_10c0 = param_1;
  auVar7 = ____chkstk_darwin();
  local_10d0 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000b008;
  local_10e8 = 0;
  local_10f0 = 0;
  local_10d8 = param_4;
  local_10c8 = param_2;
  if (local_10c0 < 0) {
    if (local_10c0 == -10) {
      local_10bc = 0;
    }
    else {
      if (local_10c0 != -0x14) {
        if (_irs050__initialized == 0) {
          local_10bc = 0;
          goto LAB_00009e19;
        }
        if ((_irs050__module != 0) && (*(int *)(_irs050__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000b008 != local_10) goto LAB_00009e50;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x9ced;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irs050__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x9d14;
          _cob_close(_irs050__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9d24;
        _cob_file_free(&_irs050__h_PRINT_FILE,0);
        _irs050__call_acasirsub5 = (code *)0x0;
        _irs050__call_acasirsub4 = (code *)0x0;
        _irs050__call_acasirsub3 = (code *)0x0;
        _irs050__call_acasirsub1 = (code *)0x0;
        _irs050__call_acas008 = (code *)0x0;
        _irs050__call_acas000 = (code *)0x0;
        _irs050__call_irsubp = 0;
        _irs050__call_irs055 = 0;
        _irs050__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9d92;
        _cob_module_free(&_irs050__module);
        _irs050__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9da8;
      _cob_decimal_clear(_dc_5);
      _dc_5 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9dbf;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9dd6;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9ded;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9e04;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_10bc = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x85c;
    iVar3 = _cob_module_global_enter(&_irs050__module,&local_10e0,0,local_10c0,0);
    if (iVar3 == 0) {
      *(undefined ***)(_irs050__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_000085a1;
      if (_irs050__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x85ce;
        _irs050_module_init(_irs050__module);
        *(undefined8 *)(_irs050__module + 0x38) = 0;
        *(undefined **)(_irs050__module + 0x40) = &_irs050__f_830;
        *(undefined8 *)(_irs050__module + 0x48) = 0;
        *(undefined8 *)(_irs050__module + 0x98) = 0;
        *(undefined8 *)(_irs050__module + 0xa0) = 0;
        *(undefined8 *)(_irs050__module + 0xa8) = 0;
        *(undefined8 *)(_irs050__module + 0xb0) = 0;
        *(undefined8 *)(_irs050__module + 0xc0) = 0;
        *(undefined8 *)(_irs050__module + 0xb8) = 0;
        *(undefined8 *)(_irs050__module + 200) = 0;
        *(undefined8 *)(_irs050__module + 0xd0) = 0;
        *(undefined8 *)(_irs050__module + 0xd8) = 0;
        *(undefined8 *)(_irs050__module + 0xe0) = 0;
        *(undefined8 *)(_irs050__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x86d0;
        _cob_set_cancel(_irs050__module);
        _irs050__b_2 = 0;
        _irs050__b_19 = s_irs050__3_02_22__0000a3da[0];
        _irs050__b_19_1._0_1_ = s_irs050__3_02_22__0000a3da[1];
        _irs050__b_19_1._1_1_ = s_irs050__3_02_22__0000a3da[2];
        _irs050__b_19_1._2_1_ = s_irs050__3_02_22__0000a3da[3];
        _irs050__b_19_1._3_1_ = s_irs050__3_02_22__0000a3da[4];
        _irs050__b_19_1._4_1_ = s_irs050__3_02_22__0000a3da[5];
        _irs050__b_19_1._5_1_ = s_irs050__3_02_22__0000a3da[6];
        _irs050__b_19_1._6_1_ = s_irs050__3_02_22__0000a3da[7];
        DAT_0000ceb8 = s_irs050__3_02_22__0000a3da[8];
        DAT_0000ceb8_1._0_1_ = s_irs050__3_02_22__0000a3da[9];
        DAT_0000ceb8_1._1_1_ = s_irs050__3_02_22__0000a3da[10];
        DAT_0000ceb8_1._2_1_ = s_irs050__3_02_22__0000a3da[0xb];
        DAT_0000ceb8_1._3_1_ = s_irs050__3_02_22__0000a3da[0xc];
        DAT_0000ceb8_1._4_1_ = s_irs050__3_02_22__0000a3da[0xd];
        DAT_0000ceb8_1._5_1_ = s_irs050__3_02_22__0000a3da[0xe];
        DAT_0000ceb8_1._6_1_ = s_irs050__3_02_22__0000a3da[0xf];
        _irs050__b_20 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8713;
        _memset(&_irs050__b_21,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8729;
        _memset(&_irs050__b_22,0x20,2);
        _irs050__b_23 = 0x30;
        _irs050__b_24 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x874a;
        _cob_move(&_c_75,&_irs050__f_25);
        _irs050__b_26 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8769;
        _memcpy(&_irs050__b_27,
                "lpr -r -o \'orientation-requested=3 page-left=48 page-top=24 page-right=24 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8785;
        _memcpy(&DAT_0000cfa5,"HPLJ4TCP                                        ",0x30);
        DAT_0000cfd5 = s_prt_1_0000a492[0];
        DAT_0000cfd5_1._0_1_ = s_prt_1_0000a492[1];
        DAT_0000cfd5_1._1_1_ = s_prt_1_0000a492[2];
        DAT_0000cfd5_1._2_1_ = s_prt_1_0000a492[3];
        DAT_0000cfd5_1._3_1_ = s_prt_1_0000a492[4];
        DAT_0000cfd5_1._4_1_ = s_prt_1_0000a492[5];
        DAT_0000cfd5_1._5_1_ = s_prt_1_0000a492[6];
        DAT_0000cfd5_1._6_1_ = s_prt_1_0000a492[7];
        DAT_0000cfdd = s_prt_1_0000a492[8];
        DAT_0000cfdd_1._0_1_ = s_prt_1_0000a492[9];
        DAT_0000cfdd_1._1_1_ = s_prt_1_0000a492[10];
        DAT_0000cfdd_1._2_1_ = s_prt_1_0000a492[0xb];
        DAT_0000cfe1 = s_prt_1_0000a492[0xc];
        DAT_0000cfe1_1 = s_prt_1_0000a492[0xd];
        DAT_0000cfe3 = s_prt_1_0000a492[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x87cf;
        _memset(&_irs050__b_31,0x30,3);
        DAT_0000cff3 = 0;
        DAT_0000cff4 = 0;
        DAT_0000cff5 = 0;
        DAT_0000cff6 = 0;
        DAT_0000cff7 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x880c;
        _memset(&DAT_0000cff8,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8826;
        _memset(&DAT_0000cffa,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8840;
        _memset(&DAT_0000cffd,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x885a;
        _memset(&DAT_0000d001,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8874;
        _memset(&DAT_0000d00a,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x888e;
        _memset(&DAT_0000d013,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x88a8;
        _memset(&DAT_0000d01c,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x88c2;
        _memset(&DAT_0000d025,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x88dc;
        _memset(&DAT_0000d02e,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x88f6;
        _memset(&DAT_0000d037,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8910;
        _memset(&DAT_0000d039,0x30,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x892a;
        _memset(&DAT_0000d048,0x30,2);
        DAT_0000d04a = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x894b;
        _memset(&DAT_0000d04b,0x30,2);
        DAT_0000d04d = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x896c;
        _memset(&DAT_0000d04e,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8986;
        _memset(&DAT_0000d050,0x30,0x12);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x89a0;
        _memset(&DAT_0000d062,0x20,8);
        DAT_0000d06a = CONCAT31(DAT_0000d06a._1_3_,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x89c1;
        _memset((void *)((long)&DAT_0000d06a + 1),0x20,2);
        DAT_0000d06a = CONCAT13(0x3a,(undefined3)DAT_0000d06a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x89e2;
        _memset(&DAT_0000d06e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x89f8;
        _memset(&_irs050__b_84,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8a0e;
        _memset(&_irs050__b_237,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8a28;
        _memset(&DAT_0000d082,0x30,2);
        DAT_0000d084 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8a49;
        _memset(&DAT_0000d085,0x30,2);
        DAT_0000d087 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8a6a;
        _memset(&DAT_0000d088,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8a84;
        _memset(&DAT_0000d08a,0x30,2);
        DAT_0000d08c = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8aa5;
        _memset(&DAT_0000d08d,0x30,2);
        DAT_0000d08f = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8ac6;
        _memset(&DAT_0000d090,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8adc;
        _memset(&_irs050__b_256,0x20,0x50);
        DAT_0000d0f0 = s_Sub_Nominal_Balance_A_C___0000a4a2[0];
        DAT_0000d0f0_1._0_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[1];
        DAT_0000d0f0_1._1_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[2];
        DAT_0000d0f0_1._2_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[3];
        DAT_0000d0f0_1._3_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[4];
        DAT_0000d0f0_1._4_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[5];
        DAT_0000d0f0_1._5_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[6];
        DAT_0000d0f0_1._6_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[7];
        DAT_0000d0f8 = s_Sub_Nominal_Balance_A_C___0000a4a2[8];
        DAT_0000d0f8_1._0_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[9];
        DAT_0000d0f8_1._1_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[10];
        DAT_0000d0f8_1._2_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[0xb];
        DAT_0000d0f8_1._3_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[0xc];
        DAT_0000d0f8_1._4_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[0xd];
        DAT_0000d0f8_1._5_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[0xe];
        DAT_0000d0f8_1._6_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[0xf];
        DAT_0000d100 = s_Sub_Nominal_Balance_A_C___0000a4a2[0x10];
        DAT_0000d100_1._0_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[0x11];
        DAT_0000d100_1._1_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[0x12];
        DAT_0000d100_1._2_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[0x13];
        DAT_0000d100_1._3_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[0x14];
        DAT_0000d100_1._4_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[0x15];
        DAT_0000d100_1._5_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[0x16];
        DAT_0000d100_1._6_1_ = s_Sub_Nominal_Balance_A_C___0000a4a2[0x17];
        DAT_0000d108 = s_Sub_Nominal_Balance_A_C___0000a4a2[0x18];
        DAT_0000d108_1 = s_Sub_Nominal_Balance_A_C___0000a4a2[0x19];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8b27;
        _cob_move(&_cob_all_zero,&_irs050__f_260);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8b43;
        _memcpy(&DAT_0000d10f,"Press return to continue or Esc to quit",0x27);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8b62;
        _memcpy(&DAT_0000d136,"Return for next screen or <X> to exit....[ ]",0x2c);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8b78;
        _memset(&_irs050__b_263,0x20,2);
        _irs050__b_266 = 0x31;
        DAT_0000d181 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8ba0;
        _memset(&DAT_0000d182,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8bb6;
        _memset(&_irs050__b_272,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8bd0;
        _memset(&DAT_0000d195,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8bea;
        _memset(&DAT_0000d19f,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8c04;
        _memset(&DAT_0000d1b2,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8c1e;
        _memset(&DAT_0000d1d2,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8c38;
        _memset(&DAT_0000d1d4,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8c52;
        _memset(&DAT_0000d1d6,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8c68;
        _memset(&_irs050__b_283,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8c7f;
        _memset(&DAT_0000d1e3,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8c99;
        _memset(&DAT_0000d1e7,0x30,2);
        DAT_0000d1e9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8cba;
        _memset(&DAT_0000d1ea,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8cd4;
        _memset(&DAT_0000d1f2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8cf1;
        _memset(&DAT_0000d3ff,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8d0e;
        _memset(&DAT_0000d60c,0x20,0x16);
        DAT_0000d622 = 0x20;
        DAT_0000d623 = 0x30;
        DAT_0000d624 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8d40;
        _memset(&DAT_0000d625,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8d5d;
        _memset(&DAT_0000d628,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8d7a;
        _memset(&DAT_0000d62d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8d97;
        _memset(&DAT_0000d82d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8db4;
        _memset(&DAT_0000d832,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8dd1;
        _memset(&DAT_0000d872,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8dee;
        _memset(&DAT_0000d959,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8e0b;
        _memset(&DAT_0000d95b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8e28;
        _memset(&DAT_0000d962,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8e45;
        _memset(&DAT_0000d96e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8e62;
        _memset(&DAT_0000d97a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8e7f;
        _memset(&DAT_0000d986,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8e9c;
        _memset(&DAT_0000d9a6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8eb9;
        _memset(&DAT_0000d9e6,0x20,5);
        DAT_0000d9eb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8edd;
        _memset(&DAT_0000d9ec,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8ef3;
        _memset(&_irs050__b_354,0x30,10);
        DAT_0000da0a = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8f14;
        _memset(&DAT_0000da0b,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8f2b;
        _memset(&DAT_0000da23,0,0x50);
        DAT_0000da73 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8f48;
        _memset(&_irs050__b_370,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8f62;
        _memset(&DAT_0000da85,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8f93;
        ___memcpy_chk(&DAT_0000da88,&_irs050__b_370,8,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8fb6;
        ___memcpy_chk(&DAT_0000da90,&_irs050__b_370,0x10,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8fd9;
        ___memcpy_chk(&DAT_0000daa0,&_irs050__b_370,0x20,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8ffc;
        ___memcpy_chk(&DAT_0000dac0,&_irs050__b_370,0x40,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9022;
        ___memcpy_chk(&DAT_0000db00,&_irs050__b_370,0x80,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9048;
        ___memcpy_chk(&DAT_0000db80,&_irs050__b_370,8,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x905e;
        _memset(&_irs050__b_380,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9078;
        _memset(&DAT_0000dba8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9092;
        _memset(&DAT_0000dbad,0x20,0x2c);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x90ac;
        _memset(&DAT_0000dbd9,0x20,6);
        DAT_0000dbdf = s_Day_Book_Quarter_To_0000a512[0];
        DAT_0000dbdf_1._0_1_ = s_Day_Book_Quarter_To_0000a512[1];
        DAT_0000dbdf_1._1_1_ = s_Day_Book_Quarter_To_0000a512[2];
        DAT_0000dbdf_1._2_1_ = s_Day_Book_Quarter_To_0000a512[3];
        DAT_0000dbdf_1._3_1_ = s_Day_Book_Quarter_To_0000a512[4];
        DAT_0000dbdf_1._4_1_ = s_Day_Book_Quarter_To_0000a512[5];
        DAT_0000dbdf_1._5_1_ = s_Day_Book_Quarter_To_0000a512[6];
        DAT_0000dbdf_1._6_1_ = s_Day_Book_Quarter_To_0000a512[7];
        DAT_0000dbe7 = s_Day_Book_Quarter_To_0000a512[8];
        DAT_0000dbe7_1._0_1_ = s_Day_Book_Quarter_To_0000a512[9];
        DAT_0000dbe7_1._1_1_ = s_Day_Book_Quarter_To_0000a512[10];
        DAT_0000dbe7_1._2_1_ = s_Day_Book_Quarter_To_0000a512[0xb];
        DAT_0000dbe7_1._3_1_ = s_Day_Book_Quarter_To_0000a512[0xc];
        DAT_0000dbe7_1._4_1_ = s_Day_Book_Quarter_To_0000a512[0xd];
        DAT_0000dbe7_1._5_1_ = s_Day_Book_Quarter_To_0000a512[0xe];
        DAT_0000dbe7_1._6_1_ = s_Day_Book_Quarter_To_0000a512[0xf];
        DAT_0000dbef = s_Day_Book_Quarter_To_0000a512[0x10];
        DAT_0000dbef_1._0_1_ = s_Day_Book_Quarter_To_0000a512[0x11];
        DAT_0000dbef_1._1_1_ = s_Day_Book_Quarter_To_0000a512[0x12];
        DAT_0000dbef_1._2_1_ = s_Day_Book_Quarter_To_0000a512[0x13];
        DAT_0000dbef_1._3_1_ = s_Day_Book_Quarter_To_0000a512[0x14];
        DAT_0000dbef_1._4_1_ = s_Day_Book_Quarter_To_0000a512[0x15];
        DAT_0000dbef_1._5_1_ = s_Day_Book_Quarter_To_0000a512[0x16];
        DAT_0000dbef_1._6_1_ = s_Day_Book_Quarter_To_0000a512[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x90f0;
        _memset(&DAT_0000dbf7,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x910a;
        _memset(&DAT_0000dbff,0x20,0x18);
        DAT_0000dc17 = s_End_Date___0000a52b[0];
        DAT_0000dc17_1._0_1_ = s_End_Date___0000a52b[1];
        DAT_0000dc17_1._1_1_ = s_End_Date___0000a52b[2];
        DAT_0000dc17_1._2_1_ = s_End_Date___0000a52b[3];
        DAT_0000dc17_1._3_1_ = s_End_Date___0000a52b[4];
        DAT_0000dc17_1._4_1_ = s_End_Date___0000a52b[5];
        DAT_0000dc17_1._5_1_ = s_End_Date___0000a52b[6];
        DAT_0000dc17_1._6_1_ = s_End_Date___0000a52b[7];
        DAT_0000dc1f = s_End_Date___0000a52b[8];
        DAT_0000dc1f_1._0_1_ = s_End_Date___0000a52b[9];
        DAT_0000dc1f_1._1_1_ = s_End_Date___0000a52b[10];
        DAT_0000dc1f_1._2_1_ = s_End_Date___0000a52b[0xb];
        DAT_0000dc23 = s_End_Date___0000a52b[0xc];
        DAT_0000dc23_1 = s_End_Date___0000a52b[0xd];
        DAT_0000dc25 = s_End_Date___0000a52b[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x915b;
        _memset(&DAT_0000dc26,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9178;
        _memset(&DAT_0000dc2e,0x20,0x18);
        DAT_0000dc46 = s_Page_0000a53b[0];
        DAT_0000dc46_1._0_1_ = s_Page_0000a53b[1];
        DAT_0000dc46_1._1_1_ = s_Page_0000a53b[2];
        DAT_0000dc46_1._2_1_ = s_Page_0000a53b[3];
        DAT_0000dc4a = s_Page_0000a53b[4];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x91a3;
        _cob_move(&_cob_all_zero,&_irs050__f_396);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x91c2;
        _memcpy(&DAT_0000dc4e,"Transaction    Date    Code   ---Account---",0x2b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x91e1;
        _memcpy(&DAT_0000dc79,"   Net Amount    VAT Amount    Type",0x23);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9200;
        _memcpy(&DAT_0000dc9c,"-----------    ----    ----   Debit  Credit",0x2b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x921f;
        _memcpy(&DAT_0000dcc7,"   ----------    ----------    ----",0x23);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x923e;
        _memcpy(&DAT_0000dcea,"Transaction    Date     Code         ",0x25);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x925d;
        _memcpy(&DAT_0000dd0f,"-----Input Tax-----   ----Output Tax------",0x2a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x927c;
        _memcpy(&DAT_0000dd39,"-----------    ----     ----         ",0x25);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x929b;
        _memcpy(&DAT_0000dd5e,"   Net        VAT        Net        VAT   ",0x2a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x92ba;
        _memcpy(&DAT_0000dd88,
                "Code/Nos  --Date--  ------------Legend------------- Contra --Debit--  -Credit--",
                0x4f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x92cd;
        _cob_move(&_cob_all_zero,&_irs050__f_412);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x92ea;
        _memset(&DAT_0000dddf,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9307;
        _memset(&DAT_0000dde4,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9324;
        _memset(&DAT_0000ddec,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9341;
        _memset(&DAT_0000ddef,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x935e;
        _memset(&DAT_0000ddf1,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9371;
        _cob_move(&_cob_all_zero,&_irs050__f_418);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x938e;
        _memset(&DAT_0000ddfa,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x93a1;
        _cob_move(&_cob_all_zero,&_irs050__f_420);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x93b4;
        _cob_move(&_cob_all_zero,&_irs050__f_421);
        DAT_0000de0f = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x93ce;
        _cob_move(&_cob_all_zero,&_irs050__f_423);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x93eb;
        _memset(&DAT_0000de1d,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9408;
        _memset(&DAT_0000de21,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x941b;
        _cob_move(&_cob_all_zero,&_irs050__f_427);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9438;
        _memset(&DAT_0000de2f,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9455;
        _memset(&DAT_0000de34,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9472;
        _memset(&DAT_0000de3c,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x948f;
        _memset(&DAT_0000de40,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x94ac;
        _memset(&DAT_0000de42,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x94bf;
        _cob_move(&_cob_all_zero,&_irs050__f_433);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x94d2;
        _cob_move(&_cob_all_zero,&_irs050__f_434);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x94e5;
        _cob_move(&_cob_all_zero,&_irs050__f_435);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x94f8;
        _cob_move(&_cob_all_zero,&_irs050__f_436);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9515;
        _memset(&DAT_0000de76,0x20,2);
        DAT_0000de78 = 0x2f;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x952f;
        _cob_move(&_cob_all_zero,&_irs050__f_440);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x954c;
        _memset(&DAT_0000de7e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9569;
        _memset(&DAT_0000de80,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9586;
        _memset(&DAT_0000de88,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x95a3;
        _memset(&DAT_0000de8a,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x95b6;
        _cob_move(&_cob_all_zero,&_irs050__f_445);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x95c9;
        _cob_move(&_cob_all_zero,&_irs050__f_446);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x95dc;
        _cob_move(&_cob_all_zero,&_irs050__f_447);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x95f9;
        _memset(&DAT_0000dec5,0x20,0x24);
        DAT_0000dee9 = s_______________________0000a6d3[0];
        DAT_0000dee9_1._0_1_ = s_______________________0000a6d3[1];
        DAT_0000dee9_1._1_1_ = s_______________________0000a6d3[2];
        DAT_0000dee9_1._2_1_ = s_______________________0000a6d3[3];
        DAT_0000dee9_1._3_1_ = s_______________________0000a6d3[4];
        DAT_0000dee9_1._4_1_ = s_______________________0000a6d3[5];
        DAT_0000dee9_1._5_1_ = s_______________________0000a6d3[6];
        DAT_0000dee9_1._6_1_ = s_______________________0000a6d3[7];
        DAT_0000def1 = s_______________________0000a6d3[8];
        DAT_0000def1_1._0_1_ = s_______________________0000a6d3[9];
        DAT_0000def1_1._1_1_ = s_______________________0000a6d3[10];
        DAT_0000def1_1._2_1_ = s_______________________0000a6d3[0xb];
        DAT_0000def1_1._3_1_ = s_______________________0000a6d3[0xc];
        DAT_0000def1_1._4_1_ = s_______________________0000a6d3[0xd];
        DAT_0000def1_1._5_1_ = s_______________________0000a6d3[0xe];
        DAT_0000def1_1._6_1_ = s_______________________0000a6d3[0xf];
        DAT_0000def9 = s_______________________0000a6d3[0x10];
        DAT_0000def9_1._0_1_ = s_______________________0000a6d3[0x11];
        DAT_0000def9_1._1_1_ = s_______________________0000a6d3[0x12];
        DAT_0000def9_1._2_1_ = s_______________________0000a6d3[0x13];
        DAT_0000defd = s_______________________0000a6d3[0x14];
        DAT_0000defd_1 = s_______________________0000a6d3[0x15];
        DAT_0000deff = s_______________________0000a6ea[0];
        DAT_0000deff_1._0_1_ = s_______________________0000a6ea[1];
        DAT_0000deff_1._1_1_ = s_______________________0000a6ea[2];
        DAT_0000deff_1._2_1_ = s_______________________0000a6ea[3];
        DAT_0000deff_1._3_1_ = s_______________________0000a6ea[4];
        DAT_0000deff_1._4_1_ = s_______________________0000a6ea[5];
        DAT_0000deff_1._5_1_ = s_______________________0000a6ea[6];
        DAT_0000deff_1._6_1_ = s_______________________0000a6ea[7];
        DAT_0000df07 = s_______________________0000a6ea[8];
        DAT_0000df07_1._0_1_ = s_______________________0000a6ea[9];
        DAT_0000df07_1._1_1_ = s_______________________0000a6ea[10];
        DAT_0000df07_1._2_1_ = s_______________________0000a6ea[0xb];
        DAT_0000df07_1._3_1_ = s_______________________0000a6ea[0xc];
        DAT_0000df07_1._4_1_ = s_______________________0000a6ea[0xd];
        DAT_0000df07_1._5_1_ = s_______________________0000a6ea[0xe];
        DAT_0000df07_1._6_1_ = s_______________________0000a6ea[0xf];
        DAT_0000df0f = s_______________________0000a6ea[0x10];
        DAT_0000df0f_1._0_1_ = s_______________________0000a6ea[0x11];
        DAT_0000df0f_1._1_1_ = s_______________________0000a6ea[0x12];
        DAT_0000df0f_1._2_1_ = s_______________________0000a6ea[0x13];
        DAT_0000df13 = s_______________________0000a6ea[0x14];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9680;
        _memset(&DAT_0000df14,0x20,0x2d);
        DAT_0000df41 = s_________________________0000a700[0];
        DAT_0000df41_1._0_1_ = s_________________________0000a700[1];
        DAT_0000df41_1._1_1_ = s_________________________0000a700[2];
        DAT_0000df41_1._2_1_ = s_________________________0000a700[3];
        DAT_0000df41_1._3_1_ = s_________________________0000a700[4];
        DAT_0000df41_1._4_1_ = s_________________________0000a700[5];
        DAT_0000df41_1._5_1_ = s_________________________0000a700[6];
        DAT_0000df41_1._6_1_ = s_________________________0000a700[7];
        DAT_0000df49 = s_________________________0000a700[8];
        DAT_0000df49_1._0_1_ = s_________________________0000a700[9];
        DAT_0000df49_1._1_1_ = s_________________________0000a700[10];
        DAT_0000df49_1._2_1_ = s_________________________0000a700[0xb];
        DAT_0000df49_1._3_1_ = s_________________________0000a700[0xc];
        DAT_0000df49_1._4_1_ = s_________________________0000a700[0xd];
        DAT_0000df49_1._5_1_ = s_________________________0000a700[0xe];
        DAT_0000df49_1._6_1_ = s_________________________0000a700[0xf];
        DAT_0000df51 = s_________________________0000a700[0x10];
        DAT_0000df51_1._0_1_ = s_________________________0000a700[0x11];
        DAT_0000df51_1._1_1_ = s_________________________0000a700[0x12];
        DAT_0000df51_1._2_1_ = s_________________________0000a700[0x13];
        DAT_0000df51_1._3_1_ = s_________________________0000a700[0x14];
        DAT_0000df51_1._4_1_ = s_________________________0000a700[0x15];
        DAT_0000df51_1._5_1_ = s_________________________0000a700[0x16];
        DAT_0000df51_1._6_1_ = s_________________________0000a700[0x17];
        DAT_0000df59 = s_________________________0000a700[0x18];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x96d3;
        _memset(&DAT_0000df5a,0x20,0x3a);
        DAT_0000df94 = s____________0000a71a[0];
        DAT_0000df94_1._0_1_ = s____________0000a71a[1];
        DAT_0000df94_1._1_1_ = s____________0000a71a[2];
        DAT_0000df94_1._2_1_ = s____________0000a71a[3];
        DAT_0000df94_1._3_1_ = s____________0000a71a[4];
        DAT_0000df94_1._4_1_ = s____________0000a71a[5];
        DAT_0000df94_1._5_1_ = s____________0000a71a[6];
        DAT_0000df94_1._6_1_ = s____________0000a71a[7];
        DAT_0000df9c = s____________0000a71a[8];
        DAT_0000df9c_1 = s____________0000a71a[9];
        DAT_0000df9e = 0x20;
        DAT_0000df9f = s____________0000a71a[0];
        DAT_0000df9f_1._0_1_ = s____________0000a71a[1];
        DAT_0000df9f_1._1_1_ = s____________0000a71a[2];
        DAT_0000df9f_1._2_1_ = s____________0000a71a[3];
        DAT_0000df9f_1._3_1_ = s____________0000a71a[4];
        DAT_0000df9f_1._4_1_ = s____________0000a71a[5];
        DAT_0000df9f_1._5_1_ = s____________0000a71a[6];
        DAT_0000df9f_1._6_1_ = s____________0000a71a[7];
        DAT_0000dfa7 = s____________0000a71a[8];
        DAT_0000dfa7_1 = s____________0000a71a[9];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x972f;
        _memset(&DAT_0000dfa9,0x20,0x3a);
        DAT_0000dfe3 = s_______________________0000a6ea[0];
        DAT_0000dfe3_1._0_1_ = s_______________________0000a6ea[1];
        DAT_0000dfe3_1._1_1_ = s_______________________0000a6ea[2];
        DAT_0000dfe3_1._2_1_ = s_______________________0000a6ea[3];
        DAT_0000dfe3_1._3_1_ = s_______________________0000a6ea[4];
        DAT_0000dfe3_1._4_1_ = s_______________________0000a6ea[5];
        DAT_0000dfe3_1._5_1_ = s_______________________0000a6ea[6];
        DAT_0000dfe3_1._6_1_ = s_______________________0000a6ea[7];
        DAT_0000dfeb = s_______________________0000a6ea[8];
        DAT_0000dfeb_1._0_1_ = s_______________________0000a6ea[9];
        DAT_0000dfeb_1._1_1_ = s_______________________0000a6ea[10];
        DAT_0000dfeb_1._2_1_ = s_______________________0000a6ea[0xb];
        DAT_0000dfeb_1._3_1_ = s_______________________0000a6ea[0xc];
        DAT_0000dfeb_1._4_1_ = s_______________________0000a6ea[0xd];
        DAT_0000dfeb_1._5_1_ = s_______________________0000a6ea[0xe];
        DAT_0000dfeb_1._6_1_ = s_______________________0000a6ea[0xf];
        DAT_0000dff3 = s_______________________0000a6ea[0x10];
        DAT_0000dff3_1._0_1_ = s_______________________0000a6ea[0x11];
        DAT_0000dff3_1._1_1_ = s_______________________0000a6ea[0x12];
        DAT_0000dff3_1._2_1_ = s_______________________0000a6ea[0x13];
        DAT_0000dff7 = s_______________________0000a6ea[0x14];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9780;
        _memset(&DAT_0000dff8,0x20,3);
        DAT_0000dffb = s_Total_0000a725[0];
        DAT_0000dffb_1._0_1_ = s_Total_0000a725[1];
        DAT_0000dffb_1._1_1_ = s_Total_0000a725[2];
        DAT_0000dffb_1._2_1_ = s_Total_0000a725[3];
        DAT_0000dfff = s_Total_0000a725[4];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x97b5;
        _memset(&DAT_0000e000,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x97c8;
        _cob_move(&_cob_all_zero,&_irs050__f_467);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x97db;
        _cob_move(&_cob_all_zero,&_irs050__f_468);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x97ee;
        _cob_move(&_cob_all_zero,&_irs050__f_469);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9801;
        _cob_move(&_cob_all_zero,&_irs050__f_470);
        DAT_0000e048 = s_Transaction_Type___0000a72b[0];
        DAT_0000e048_1._0_1_ = s_Transaction_Type___0000a72b[1];
        DAT_0000e048_1._1_1_ = s_Transaction_Type___0000a72b[2];
        DAT_0000e048_1._2_1_ = s_Transaction_Type___0000a72b[3];
        DAT_0000e048_1._3_1_ = s_Transaction_Type___0000a72b[4];
        DAT_0000e048_1._4_1_ = s_Transaction_Type___0000a72b[5];
        DAT_0000e048_1._5_1_ = s_Transaction_Type___0000a72b[6];
        DAT_0000e048_1._6_1_ = s_Transaction_Type___0000a72b[7];
        DAT_0000e050 = s_Transaction_Type___0000a72b[8];
        DAT_0000e050_1._0_1_ = s_Transaction_Type___0000a72b[9];
        DAT_0000e050_1._1_1_ = s_Transaction_Type___0000a72b[10];
        DAT_0000e050_1._2_1_ = s_Transaction_Type___0000a72b[0xb];
        DAT_0000e050_1._3_1_ = s_Transaction_Type___0000a72b[0xc];
        DAT_0000e050_1._4_1_ = s_Transaction_Type___0000a72b[0xd];
        DAT_0000e050_1._5_1_ = s_Transaction_Type___0000a72b[0xe];
        DAT_0000e050_1._6_1_ = s_Transaction_Type___0000a72b[0xf];
        DAT_0000e058 = s_Transaction_Type___0000a72b[0x10];
        DAT_0000e058_1._0_1_ = s_Transaction_Type___0000a72b[0x11];
        DAT_0000e058_1._1_1_ = s_Transaction_Type___0000a72b[0x12];
        DAT_0000e058_1._2_1_ = s_Transaction_Type___0000a72b[0x13];
        DAT_0000e058_1._3_1_ = s_Transaction_Type___0000a72b[0x14];
        DAT_0000e058_1._4_1_ = s_Transaction_Type___0000a72b[0x15];
        DAT_0000e058_1._5_1_ = s_Transaction_Type___0000a72b[0x16];
        DAT_0000e058_1._6_1_ = s_Transaction_Type___0000a72b[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9848;
        _memset(&DAT_0000e060,0x20,2);
        DAT_0000e062 = s_Total_0000a744[0];
        DAT_0000e062_1._0_1_ = s_Total_0000a744[1];
        DAT_0000e062_1._1_1_ = s_Total_0000a744[2];
        DAT_0000e062_1._2_1_ = s_Total_0000a744[3];
        DAT_0000e062_1._3_1_ = s_Total_0000a744[4];
        DAT_0000e062_1._4_1_ = s_Total_0000a744[5];
        DAT_0000e062_1._5_1_ = s_Total_0000a744[6];
        DAT_0000e062_1._6_1_ = s_Total_0000a744[7];
        DAT_0000e06a = s_Total_0000a744[8];
        DAT_0000e06a_1._0_1_ = s_Total_0000a744[9];
        DAT_0000e06a_1._1_1_ = s_Total_0000a744[10];
        DAT_0000e06a_1._2_1_ = s_Total_0000a744[0xb];
        DAT_0000e06a_1._3_1_ = s_Total_0000a744[0xc];
        DAT_0000e06a_1._4_1_ = s_Total_0000a744[0xd];
        DAT_0000e06a_1._5_1_ = s_Total_0000a744[0xe];
        DAT_0000e06a_1._6_1_ = s_Total_0000a744[0xf];
        DAT_0000e072 = s_Total_0000a744[0x10];
        DAT_0000e072_1 = s_Total_0000a744[0x11];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9885;
        _cob_move(&_cob_all_zero,&_irs050__f_475);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98a2;
        _memset(&DAT_0000e080,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98b5;
        _cob_move(&_cob_all_zero,&_irs050__f_477);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98d2;
        _memset(&DAT_0000e08e,0x20,0x3a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98e5;
        _cob_move(&_cob_all_zero,&_irs050__f_480);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98f8;
        _cob_move(&_cob_all_zero,&_irs050__f_481);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9915;
        _memset(&DAT_0000e0dd,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9932;
        _memset(&DAT_0000e0ef,0x20,0x28);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9945;
        _cob_move(&_cob_all_zero,&_irs050__f_485);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9958;
        _cob_move(&_cob_all_zero,&_irs050__f_486);
        DAT_0000e12c = s_Account___0000a757[0];
        DAT_0000e12c_1._0_1_ = s_Account___0000a757[1];
        DAT_0000e12c_1._1_1_ = s_Account___0000a757[2];
        DAT_0000e12c_1._2_1_ = s_Account___0000a757[3];
        DAT_0000e12c_1._3_1_ = s_Account___0000a757[4];
        DAT_0000e12c_1._4_1_ = s_Account___0000a757[5];
        DAT_0000e12c_1._5_1_ = s_Account___0000a757[6];
        DAT_0000e12c_1._6_1_ = s_Account___0000a757[7];
        DAT_0000e134 = s_Account___0000a757[8];
        DAT_0000e134_1 = s_Account___0000a757[9];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9987;
        _cob_move(&_cob_all_zero,&_irs050__f_489);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x99a4;
        _memset(&DAT_0000e13b,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x99c1;
        _memset(&DAT_0000e13f,0x20,0x18);
        _irs050__b_492 = s_SY008_Note_message___Hit_return_0000a762[0];
        _irs050__b_492_1._0_1_ = s_SY008_Note_message___Hit_return_0000a762[1];
        _irs050__b_492_1._1_1_ = s_SY008_Note_message___Hit_return_0000a762[2];
        _irs050__b_492_1._2_1_ = s_SY008_Note_message___Hit_return_0000a762[3];
        _irs050__b_492_1._3_1_ = s_SY008_Note_message___Hit_return_0000a762[4];
        _irs050__b_492_1._4_1_ = s_SY008_Note_message___Hit_return_0000a762[5];
        _irs050__b_492_1._5_1_ = s_SY008_Note_message___Hit_return_0000a762[6];
        _irs050__b_492_1._6_1_ = s_SY008_Note_message___Hit_return_0000a762[7];
        DAT_0000e168 = s_SY008_Note_message___Hit_return_0000a762[8];
        DAT_0000e168_1._0_1_ = s_SY008_Note_message___Hit_return_0000a762[9];
        DAT_0000e168_1._1_1_ = s_SY008_Note_message___Hit_return_0000a762[10];
        DAT_0000e168_1._2_1_ = s_SY008_Note_message___Hit_return_0000a762[0xb];
        DAT_0000e168_1._3_1_ = s_SY008_Note_message___Hit_return_0000a762[0xc];
        DAT_0000e168_1._4_1_ = s_SY008_Note_message___Hit_return_0000a762[0xd];
        DAT_0000e168_1._5_1_ = s_SY008_Note_message___Hit_return_0000a762[0xe];
        DAT_0000e168_1._6_1_ = s_SY008_Note_message___Hit_return_0000a762[0xf];
        DAT_0000e170 = s_SY008_Note_message___Hit_return_0000a762[0x10];
        DAT_0000e170_1._0_1_ = s_SY008_Note_message___Hit_return_0000a762[0x11];
        DAT_0000e170_1._1_1_ = s_SY008_Note_message___Hit_return_0000a762[0x12];
        DAT_0000e170_1._2_1_ = s_SY008_Note_message___Hit_return_0000a762[0x13];
        DAT_0000e170_1._3_1_ = s_SY008_Note_message___Hit_return_0000a762[0x14];
        DAT_0000e170_1._4_1_ = s_SY008_Note_message___Hit_return_0000a762[0x15];
        DAT_0000e170_1._5_1_ = s_SY008_Note_message___Hit_return_0000a762[0x16];
        DAT_0000e170_1._6_1_ = s_SY008_Note_message___Hit_return_0000a762[0x17];
        DAT_0000e178 = s_SY008_Note_message___Hit_return_0000a762[0x18];
        DAT_0000e178_1._0_1_ = s_SY008_Note_message___Hit_return_0000a762[0x19];
        DAT_0000e178_1._1_1_ = s_SY008_Note_message___Hit_return_0000a762[0x1a];
        DAT_0000e178_1._2_1_ = s_SY008_Note_message___Hit_return_0000a762[0x1b];
        DAT_0000e178_1._3_1_ = s_SY008_Note_message___Hit_return_0000a762[0x1c];
        DAT_0000e178_1._4_1_ = s_SY008_Note_message___Hit_return_0000a762[0x1d];
        DAT_0000e178_1._5_1_ = s_SY008_Note_message___Hit_return_0000a762[0x1e];
        DAT_0000e178_1._6_1_ = s_SY008_Note_message___Hit_return_0000a762[0x1f];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9a15;
        _memcpy(&DAT_0000e180,"IR911 Error on systemMT processing, Fs-reply = ",0x2f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9a31;
        _memcpy(&DAT_0000e1af,"IR912 Error on irsnominalMT processing, Fs-reply = ",0x33);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9a50;
        _memcpy(&DAT_0000e1e2,"IR913 Error on irsdfltMT processing, Fs-reply = ",0x30);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9a6f;
        _memcpy(&DAT_0000e212,"IR915 Error on irsfinalMT processing, Fs-reply = ",0x31);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9a8e;
        _memcpy(&DAT_0000e243,"IR916 Error on slpostingMT processing, Fs-reply = ",0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9aa4;
        _memset(&_irs050__b_830,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9ab8;
        _cob_file_malloc(&_irs050__h_PRINT_FILE,0,0);
        *_irs050__h_PRINT_FILE = "print-file";
        _irs050__h_PRINT_FILE[1] = &_irs050__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9af1;
        _memset(&_irs050__h_PRINT_FILE_status,0x30,2);
        _irs050__h_PRINT_FILE[2] = &_c_76;
        _irs050__h_PRINT_FILE[3] = &_irs050__f_18;
        _irs050__h_PRINT_FILE[4] = 0;
        _irs050__h_PRINT_FILE[10] = 0;
        _irs050__h_PRINT_FILE[0xb] = 0x50;
        _irs050__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_irs050__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_irs050__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_irs050__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irs050__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_irs050__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irs050__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_irs050__h_PRINT_FILE + 0xf) = 0;
        _dc_5 = &_kc_5;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9bb8;
        _cob_decimal_init(&_kc_5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9bcb;
        _cob_decimal_set_field(_dc_5,&_c_5);
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9be5;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9bf8;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c12;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c25;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar2) = 39999;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c52;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c6c;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c7f;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _irs050__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x8e8;
      _cob_decimal_alloc(2,&local_10e8,&local_10f0);
      *(int *)(_irs050__module + 0x60) = *(int *)(_irs050__module + 0x60) + 1;
      __irs050__last_b_499 = local_10c8;
      __irs050__last_b_527 = local_10d0;
      __irs050__last_b_785 = local_10d8;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x930;
      _cob_screen_line_col(&_irs050__f_32,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x948;
      iVar3 = _cob_cmp_numdisp(&_irs050__b_31,3,0x18,0);
      if (iVar3 < 0) {
        _irs050__b_31 = s_024_0000a343[0];
        _irs050__b_31_1 = s_024_0000a343[1];
        DAT_0000cff2 = s_024_0000a343[2];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x97a;
        _cob_move(&_c_6,&_irs050__f_33);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98f;
        _cob_move(&_irs050__f_32,&_irs050__f_33);
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9a4;
      _cob_decimal_set_ullint(local_10e8,DAT_0000cff3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9b7;
      _cob_decimal_sub(local_10e8,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9cc;
      _cob_decimal_get_field(local_10e8,&_irs050__f_37,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9e1;
      _cob_decimal_set_ullint(local_10e8,DAT_0000cff3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9f4;
      _cob_decimal_sub(local_10e8,_dc_2);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa09;
      _cob_decimal_get_field(local_10e8,&_irs050__f_34,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa1e;
      _cob_decimal_set_ullint(local_10e8,DAT_0000cff3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa31;
      _cob_decimal_sub(local_10e8,_dc_3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa46;
      _cob_decimal_get_field(local_10e8,&_irs050__f_35,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa5b;
      _cob_decimal_set_ullint(local_10e8,DAT_0000cff3);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa6e;
      _cob_decimal_sub(local_10e8,_dc_4);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa83;
      _cob_decimal_get_field(local_10e8,&_irs050__f_36,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa96;
      _cob_set_environment(&_c_7,&_c_8);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xaa9;
      _cob_set_environment(&_c_9,&_c_8);
      _DAT_0000cd08 = local_10c8 + 0xd8;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xad0;
      _cob_move(&_irs050__f_523,&_irs050__f_29);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xadc;
      _cob_accept_time(&_irs050__f_74);
      if (CONCAT44(uRam000000000000d066,CONCAT22(DAT_0000d064,DAT_0000d062)) != 0x3030303030303030)
      {
        DAT_0000d06a._0_3_ = CONCAT21(DAT_0000d062,(undefined1)DAT_0000d06a);
        DAT_0000d06e = DAT_0000d064;
        _DAT_0000dbd9 = DAT_0000d06a;
        _DAT_0000dbdd = DAT_0000d064;
      }
      _DAT_0000d9ee = 0x3330;
      local_1010 = 0x50;
      local_1018 = 0xb70;
      local_10f8 = &local_1018;
      do {
        DAT_0000d623 = 0x31;
        _DAT_0000cd20 = local_10d0;
        local_38 = &_irs050__f_527;
        local_30 = &_irs050__f_370;
        local_28 = &_irs050__f_283;
        _DAT_0000cd38 = local_10d8;
        local_20 = &_irs050__f_785;
        local_18 = &_irs050__f_266;
        *(undefined4 *)(local_10e0 + 0x7c) = 5;
        *(undefined4 *)(local_10e0 + 0xac) = 0;
        if ((*(uint *)(local_10e0 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10e0 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs050__call_acasirsub3 != (code *)0x0) {
          bVar6 = *(int *)(local_10e0 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x6ad9;
          _irs050__call_acasirsub3 = (code *)_cob_resolve_cobol("acasirsub3",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6b0c;
        _irs050__b_2 = (*_irs050__call_acasirsub3)
                                 (local_10d0,&_irs050__b_370,&_irs050__b_283,local_10d8,
                                  &_irs050__b_266);
        if (*(int *)(local_10f8 + 1) == 0x50) {
          local_1110 = (code *)*local_10f8;
          goto LAB_00009e47;
        }
        DAT_0000d623 = 0x31;
        _DAT_0000cd20 = local_10d0;
        local_38 = &_irs050__f_527;
        local_30 = &_irs050__f_272;
        local_28 = &_irs050__f_283;
        _DAT_0000cd38 = local_10d8;
        local_20 = &_irs050__f_785;
        local_18 = &_irs050__f_266;
        *(undefined4 *)(local_10e0 + 0x7c) = 5;
        *(undefined4 *)(local_10e0 + 0xac) = 0;
        if ((*(uint *)(local_10e0 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10e0 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs050__call_acasirsub4 != (code *)0x0) {
          bVar6 = *(int *)(local_10e0 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x6c39;
          _irs050__call_acasirsub4 = (code *)_cob_resolve_cobol("acasirsub4",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6c6c;
        _irs050__b_2 = (*_irs050__call_acasirsub4)
                                 (local_10d0,&_irs050__b_272,&_irs050__b_283,local_10d8,
                                  &_irs050__b_266);
        if (*(int *)(local_10f8 + 1) == 0x51) {
          local_1110 = (code *)*local_10f8;
          goto LAB_00009e47;
        }
        DAT_0000d623 = 0x31;
        _DAT_0000cd20 = local_10d0;
        local_38 = &_irs050__f_527;
        local_30 = &_irs050__f_265;
        local_28 = &_irs050__f_283;
        _DAT_0000cd38 = local_10d8;
        local_20 = &_irs050__f_785;
        local_18 = &_irs050__f_266;
        *(undefined4 *)(local_10e0 + 0x7c) = 5;
        *(undefined4 *)(local_10e0 + 0xac) = 0;
        if ((*(uint *)(local_10e0 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10e0 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs050__call_acasirsub5 != (code *)0x0) {
          bVar6 = *(int *)(local_10e0 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x6d99;
          _irs050__call_acasirsub5 = (code *)_cob_resolve_cobol("acasirsub5",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6dd0;
        _irs050__b_2 = (*_irs050__call_acasirsub5)
                                 (local_10d0,0xd171,&_irs050__b_283,local_10d8,&_irs050__b_266);
        if (*(int *)(local_10f8 + 1) == 0x52) {
          local_1110 = (code *)*local_10f8;
          goto LAB_00009e47;
        }
        _DAT_0000d9ee = 0x3130;
        DAT_0000d9f0 = 0x32;
        puVar4 = local_10f8 + 2;
        *(undefined4 *)(local_10f8 + 3) = 0x4d;
        *puVar4 = &LAB_00006e3f;
        DAT_0000d623 = 0x31;
        _DAT_0000cd20 = local_10d0;
        local_38 = &_irs050__f_527;
        local_30 = &_irs050__f_283;
        _DAT_0000cd38 = local_10d8;
        local_28 = &_irs050__f_785;
        local_20 = &_irs050__f_266;
        *(undefined4 *)(local_10e0 + 0x7c) = 4;
        *(undefined4 *)(local_10e0 + 0xac) = 0;
        if ((*(uint *)(local_10e0 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10e0 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs050__call_acas000 != (code *)0x0) {
          bVar6 = *(int *)(local_10e0 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x66c0;
          _irs050__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x66ec;
        _irs050__b_2 = (*_irs050__call_acas000)
                                 (local_10d0,&_irs050__b_283,local_10d8,&_irs050__b_266);
        if (*(int *)(local_10f8 + 3) == 0x4d) {
          local_1110 = (code *)*puVar4;
          goto LAB_00009e47;
        }
        DAT_0000d623 = 0x31;
        _DAT_0000cd20 = local_10d0;
        local_38 = &_irs050__f_527;
        local_30 = &_irs050__f_264;
        local_28 = &_irs050__f_283;
        _DAT_0000cd38 = local_10d8;
        local_20 = &_irs050__f_785;
        local_18 = &_irs050__f_266;
        *(undefined4 *)(local_10e0 + 0x7c) = 5;
        *(undefined4 *)(local_10e0 + 0xac) = 0;
        if ((*(uint *)(local_10e0 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10e0 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs050__call_acas008 != (code *)0x0) {
          bVar6 = *(int *)(local_10e0 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x6819;
          _irs050__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x684c;
        _irs050__b_2 = (*_irs050__call_acas008)
                                 (local_10d0,&_irs050__b_263,&_irs050__b_283,local_10d8,
                                  &_irs050__b_266);
        if (*(int *)(local_10f8 + 3) == 0x4e) {
          local_1110 = (code *)*puVar4;
          goto LAB_00009e47;
        }
        DAT_0000d623 = 0x31;
        _DAT_0000cd20 = local_10d0;
        local_38 = &_irs050__f_527;
        local_30 = &_irs050__f_354;
        local_28 = &_irs050__f_283;
        _DAT_0000cd38 = local_10d8;
        local_20 = &_irs050__f_785;
        local_18 = &_irs050__f_266;
        *(undefined4 *)(local_10e0 + 0x7c) = 5;
        *(undefined4 *)(local_10e0 + 0xac) = 0;
        if ((*(uint *)(local_10e0 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10e0 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs050__call_acasirsub1 != (code *)0x0) {
          bVar6 = *(int *)(local_10e0 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x6979;
          _irs050__call_acasirsub1 = (code *)_cob_resolve_cobol("acasirsub1",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x69ac;
        _irs050__b_2 = (*_irs050__call_acasirsub1)
                                 (local_10d0,&_irs050__b_354,&_irs050__b_283,local_10d8,
                                  &_irs050__b_266);
        piVar1 = (int *)(local_10f8 + 3);
        local_10f8 = puVar4;
      } while (*piVar1 != 0x4f);
      local_1110 = (code *)*puVar4;
LAB_00009e47:
                    /* WARNING: Could not recover jumptable at 0x00009e4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*local_1110)();
      return uVar5;
    }
    local_10bc = 0xffffffff;
  }
LAB_00009e19:
  if (*(long *)PTR____stack_chk_guard_0000b008 == local_10) {
    return (ulong)local_10bc;
  }
LAB_00009e50:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00009e55;
  ___stack_chk_fail();
}


// ========================================
// Function: _irs050_module_init
// Address:  00009e60
// ========================================

void _irs050_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irs050";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:14";
  *(char **)(param_1 + 0x20) = "irs050.cbl";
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
// Address:  00009fcf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009fcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000c000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00009fd5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009fd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000c008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  00009fdb
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009fdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000c010)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00009fe1
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009fe1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_0000c018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00009fe7
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009fe7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000c020)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  00009fed
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009fed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000c028)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00009ff3
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ff3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_0000c030)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00009ff9
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ff9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000c038)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00009fff
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009fff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000c040)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000a005
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a005. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000c048)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000a00b
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a00b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000c050)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000a011
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a011. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000c058)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000a017
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a017. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000c060)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000a01d
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a01d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000c068)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000a023
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a023. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000c070)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000a029
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a029. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000c078)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000a02f
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a02f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000c080)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000a035
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a035. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000c088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000a03b
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a03b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000c090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000a041
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a041. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000c098)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000a047
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a047. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000c0a0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000a04d
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a04d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000c0a8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000a053
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a053. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000c0b0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000a059
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a059. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000c0b8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000a05f
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a05f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000c0c0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000a065
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000c0c8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000a06b
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a06b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000c0d0)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  0000a071
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a071. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000c0d8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000a077
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a077. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_0000c0e0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000a07d
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a07d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000c0e8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000a083
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a083. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000c0f0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000a089
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a089. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000c0f8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000a08f
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a08f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000c100)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000a095
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a095. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000c108)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000a09b
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a09b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000c110)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000a0a1
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a0a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000c118)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000a0a7
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a0a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000c120)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000a0ad
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a0ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000c128)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000a0b3
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a0b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000c130)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000a0b9
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a0b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000c138)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000a0bf
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a0bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000c140)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000a0c5
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a0c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000c148)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000a0cb
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a0cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000c150)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000a0d1
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a0d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000c158)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000a0d7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a0d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000c160)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000a0dd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a0dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000c168)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000a0e3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a0e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000c170)();
  return pvVar1;
}



// Summary: 51 functions decompiled, 0 failed
