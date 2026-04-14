// Ghidra decompiled output for: pl960.dylib
// Decompiled at: Mon Apr 06 12:09:46 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl960.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl960
// Address:  00000710
// ========================================

void _pl960(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl960_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl960_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl960_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  void *pvVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined8 *local_10b8;
  undefined8 local_10b0;
  undefined *local_10a8;
  undefined *local_10a0;
  long *local_1098;
  long local_1090;
  undefined8 local_1088;
  long local_1080;
  undefined8 local_1078;
  int local_1070;
  uint local_106c;
  int local_1068;
  int local_1064;
  byte *local_1060;
  undefined4 local_1054;
  undefined1 *local_1050;
  int local_1048;
  int local_1044;
  byte *local_1040;
  undefined4 local_1034;
  undefined1 *local_1030;
  int local_1028;
  int local_1024;
  byte *local_1020;
  undefined4 local_1014;
  undefined1 *local_1010;
  undefined8 local_1008;
  undefined4 local_1000;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_1070 = param_1;
  auVar6 = ____chkstk_darwin();
  local_1080 = auVar6._8_8_;
  lVar2 = -auVar6._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00004008;
  local_1090 = param_5;
  local_1088 = param_4;
  local_1078 = param_2;
  if (local_1070 < 0) {
    if (local_1070 == -10) {
      local_106c = 0;
    }
    else {
      if (local_1070 != -0x14) {
        if (_pl960__initialized == 0) {
          local_106c = 0;
          goto LAB_00002b0e;
        }
        if ((_pl960__module != 0) && (*(int *)(_pl960__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002b45;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2a76;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl960__h_CHEQUE_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2a9d;
          _cob_close(_pl960__h_CHEQUE_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2aad;
        _cob_file_free(&_pl960__h_CHEQUE_FILE,0);
        if (*(char *)((long)_pl960__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2ad4;
          _cob_close(_pl960__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2ae4;
        _cob_file_free(&_pl960__h_PRINT_FILE,0);
        _pl960__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2afa;
        _cob_module_free(&_pl960__module);
        _pl960__initialized = 0;
      }
      local_106c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x86d;
    iVar4 = _cob_module_global_enter(&_pl960__module,&local_1098,0,local_1070,0);
    if (iVar4 == 0) {
      *(undefined ***)(_pl960__module + 8) = &local_18;
      local_10b8 = &local_1008;
      local_1000 = 0;
      local_1008 = 0x1fc0;
      if (_pl960__initialized != 0) goto LAB_000008df;
      do {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1fed;
        _pl960_module_init(_pl960__module);
        *(undefined8 *)(_pl960__module + 0x38) = 0;
        *(undefined8 *)(_pl960__module + 0x40) = 0;
        *(undefined8 *)(_pl960__module + 0x48) = 0;
        *(undefined8 *)(_pl960__module + 0x98) = 0;
        *(undefined8 *)(_pl960__module + 0xa0) = 0;
        *(undefined8 *)(_pl960__module + 0xa8) = 0;
        *(undefined8 *)(_pl960__module + 0xb0) = 0;
        *(undefined8 *)(_pl960__module + 0xc0) = 0;
        *(undefined8 *)(_pl960__module + 0xb8) = 0;
        *(undefined8 *)(_pl960__module + 200) = 0;
        *(undefined8 *)(_pl960__module + 0xd0) = 0;
        *(undefined8 *)(_pl960__module + 0xd8) = 0;
        *(undefined8 *)(_pl960__module + 0xe0) = 0;
        *(undefined8 *)(_pl960__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x20ec;
        _cob_set_cancel(_pl960__module);
        _pl960__b_2 = 0;
        _pl960__b_26 = s_PL960__3_02_06__00002efa[0];
        _pl960__b_26_1._0_1_ = s_PL960__3_02_06__00002efa[1];
        _pl960__b_26_1._1_1_ = s_PL960__3_02_06__00002efa[2];
        _pl960__b_26_1._2_1_ = s_PL960__3_02_06__00002efa[3];
        _pl960__b_26_1._3_1_ = s_PL960__3_02_06__00002efa[4];
        _pl960__b_26_1._4_1_ = s_PL960__3_02_06__00002efa[5];
        _pl960__b_26_1._5_1_ = s_PL960__3_02_06__00002efa[6];
        _pl960__b_26_1._6_1_ = s_PL960__3_02_06__00002efa[7];
        DAT_000057b8 = s_PL960__3_02_06__00002efa[8];
        DAT_000057b8_1._0_1_ = s_PL960__3_02_06__00002efa[9];
        DAT_000057b8_1._1_1_ = s_PL960__3_02_06__00002efa[10];
        DAT_000057b8_1._2_1_ = s_PL960__3_02_06__00002efa[0xb];
        DAT_000057bc = s_PL960__3_02_06__00002efa[0xc];
        DAT_000057bc_1 = s_PL960__3_02_06__00002efa[0xd];
        DAT_000057be = s_PL960__3_02_06__00002efa[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2142;
        _memcpy(&_pl960__b_27,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x215e;
        _memcpy(&DAT_00005835,"Smart_Tank_7300                                 ",0x30);
        DAT_00005865 = s_prt_1_00002fb1[0];
        DAT_00005865_1._0_1_ = s_prt_1_00002fb1[1];
        DAT_00005865_1._1_1_ = s_prt_1_00002fb1[2];
        DAT_00005865_1._2_1_ = s_prt_1_00002fb1[3];
        DAT_00005865_1._3_1_ = s_prt_1_00002fb1[4];
        DAT_00005865_1._4_1_ = s_prt_1_00002fb1[5];
        DAT_00005865_1._5_1_ = s_prt_1_00002fb1[6];
        DAT_00005865_1._6_1_ = s_prt_1_00002fb1[7];
        DAT_0000586d = s_prt_1_00002fb1[8];
        DAT_0000586d_1._0_1_ = s_prt_1_00002fb1[9];
        DAT_0000586d_1._1_1_ = s_prt_1_00002fb1[10];
        DAT_0000586d_1._2_1_ = s_prt_1_00002fb1[0xb];
        DAT_0000586d_1._3_1_ = s_prt_1_00002fb1[0xc];
        DAT_0000586d_1._4_1_ = s_prt_1_00002fb1[0xd];
        DAT_0000586d_1._5_1_ = s_prt_1_00002fb1[0xe];
        DAT_0000586d_1._6_1_ = s_prt_1_00002fb1[0xf];
        DAT_00005875 = s_prt_1_00002fb1[0x10];
        DAT_00005875_1._0_1_ = s_prt_1_00002fb1[0x11];
        DAT_00005875_1._1_1_ = s_prt_1_00002fb1[0x12];
        DAT_00005875_1._2_1_ = s_prt_1_00002fb1[0x13];
        DAT_00005875_1._3_1_ = s_prt_1_00002fb1[0x14];
        DAT_00005875_1._4_1_ = s_prt_1_00002fb1[0x15];
        DAT_00005875_1._5_1_ = s_prt_1_00002fb1[0x16];
        DAT_00005875_1._6_1_ = s_prt_1_00002fb1[0x17];
        _pl960__b_31 = s_prt_1_00002fb1[0];
        _pl960__b_31_1._0_1_ = s_prt_1_00002fb1[1];
        _pl960__b_31_1._1_1_ = s_prt_1_00002fb1[2];
        _pl960__b_31_1._2_1_ = s_prt_1_00002fb1[3];
        _pl960__b_31_1._3_1_ = s_prt_1_00002fb1[4];
        _pl960__b_31_1._4_1_ = s_prt_1_00002fb1[5];
        _pl960__b_31_1._5_1_ = s_prt_1_00002fb1[6];
        _pl960__b_31_1._6_1_ = s_prt_1_00002fb1[7];
        DAT_00005888 = s_prt_1_00002fb1[8];
        DAT_00005888_1._0_1_ = s_prt_1_00002fb1[9];
        DAT_00005888_1._1_1_ = s_prt_1_00002fb1[10];
        DAT_00005888_1._2_1_ = s_prt_1_00002fb1[0xb];
        DAT_00005888_1._3_1_ = s_prt_1_00002fb1[0xc];
        DAT_00005888_1._4_1_ = s_prt_1_00002fb1[0xd];
        DAT_00005888_1._5_1_ = s_prt_1_00002fb1[0xe];
        DAT_00005888_1._6_1_ = s_prt_1_00002fb1[0xf];
        DAT_00005890 = s_prt_1_00002fb1[0x10];
        DAT_00005890_1._0_1_ = s_prt_1_00002fb1[0x11];
        DAT_00005890_1._1_1_ = s_prt_1_00002fb1[0x12];
        DAT_00005890_1._2_1_ = s_prt_1_00002fb1[0x13];
        DAT_00005890_1._3_1_ = s_prt_1_00002fb1[0x14];
        DAT_00005890_1._4_1_ = s_prt_1_00002fb1[0x15];
        DAT_00005890_1._5_1_ = s_prt_1_00002fb1[0x16];
        DAT_00005890_1._6_1_ = s_prt_1_00002fb1[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21c8;
        _memset(&_pl960__b_32,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21df;
        _memset(&DAT_000058a3,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21f9;
        _memset(&DAT_000058a7,0x30,2);
        DAT_000058a9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x221a;
        _memset(&DAT_000058aa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2234;
        _memset(&DAT_000058b2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2251;
        _memset(&DAT_00005abf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x226e;
        _memset(&DAT_00005ccc,0x20,0x16);
        DAT_00005ce2 = 0x20;
        DAT_00005ce3 = 0x30;
        DAT_00005ce4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22a0;
        _memset(&DAT_00005ce5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22bd;
        _memset(&DAT_00005ce8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22da;
        _memset(&DAT_00005ced,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22f7;
        _memset(&DAT_00005eed,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2314;
        _memset(&DAT_00005ef2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2331;
        _memset(&DAT_00005f32,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x234e;
        _memset(&DAT_00006019,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x236b;
        _memset(&DAT_0000601b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2388;
        _memset(&DAT_00006022,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x23a5;
        _memset(&DAT_0000602e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x23c2;
        _memset(&DAT_0000603a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x23df;
        _memset(&DAT_00006046,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x23fc;
        _memset(&DAT_00006066,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2419;
        _memset(&DAT_000060a6,0x20,5);
        DAT_000060ab = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x243d;
        _memset(&DAT_000060ac,0x30,5);
        _pl960__b_103 = 0x31;
        DAT_000060c1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2465;
        _memset(&DAT_000060c2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x247b;
        _memset(&_pl960__b_109,0x30,2);
        DAT_000060d2 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2498;
        _memset(&_pl960__b_112,0x20,7);
        DAT_000060e7 = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x24b9;
        _memset(&DAT_000060e8,0x20,0x1e);
        DAT_00006106 = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x24da;
        _memset(&DAT_00006107,0x20,0xe5);
        DAT_000061ec = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x24fe;
        _memset(&DAT_000061ed,0x20,0x40);
        DAT_0000622d = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2522;
        _memset(&DAT_0000622e,0x20,10);
        DAT_00006238 = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2546;
        _memset(&DAT_00006239,0x20,9);
        DAT_00006242 = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x256a;
        _memset(&DAT_00006243,0x20,10);
        DAT_0000624d = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x258e;
        _memset(&DAT_0000624e,0x20,0x117);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x25a4;
        _memset(&_pl960__b_137,0x20,0x1d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x25be;
        _memset(&DAT_0000638d,0x2a,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x25d4;
        _memset(&_pl960__b_140,0x20,0x1d);
        DAT_000063cd = s____Remittance_Advice____00002fca[0];
        DAT_000063cd_1._0_1_ = s____Remittance_Advice____00002fca[1];
        DAT_000063cd_1._1_1_ = s____Remittance_Advice____00002fca[2];
        DAT_000063cd_1._2_1_ = s____Remittance_Advice____00002fca[3];
        DAT_000063cd_1._3_1_ = s____Remittance_Advice____00002fca[4];
        DAT_000063cd_1._4_1_ = s____Remittance_Advice____00002fca[5];
        DAT_000063cd_1._5_1_ = s____Remittance_Advice____00002fca[6];
        DAT_000063cd_1._6_1_ = s____Remittance_Advice____00002fca[7];
        DAT_000063d5 = s____Remittance_Advice____00002fca[8];
        DAT_000063d5_1._0_1_ = s____Remittance_Advice____00002fca[9];
        DAT_000063d5_1._1_1_ = s____Remittance_Advice____00002fca[10];
        DAT_000063d5_1._2_1_ = s____Remittance_Advice____00002fca[0xb];
        DAT_000063d5_1._3_1_ = s____Remittance_Advice____00002fca[0xc];
        DAT_000063d5_1._4_1_ = s____Remittance_Advice____00002fca[0xd];
        DAT_000063d5_1._5_1_ = s____Remittance_Advice____00002fca[0xe];
        DAT_000063d5_1._6_1_ = s____Remittance_Advice____00002fca[0xf];
        DAT_000063dd = s____Remittance_Advice____00002fca[0x10];
        DAT_000063dd_1._0_1_ = s____Remittance_Advice____00002fca[0x11];
        DAT_000063dd_1._1_1_ = s____Remittance_Advice____00002fca[0x12];
        DAT_000063dd_1._2_1_ = s____Remittance_Advice____00002fca[0x13];
        DAT_000063dd_1._3_1_ = s____Remittance_Advice____00002fca[0x14];
        DAT_000063dd_1._4_1_ = s____Remittance_Advice____00002fca[0x15];
        DAT_000063dd_1._5_1_ = s____Remittance_Advice____00002fca[0x16];
        DAT_000063dd_1._6_1_ = s____Remittance_Advice____00002fca[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2614;
        _memset(&_pl960__b_143,0x20,0x23);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x262e;
        _memset(&DAT_00006413,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2648;
        _memset(&DAT_00006419,0x20,0x27);
        _pl960__b_149 = s_A_C_Number___00002fe3[0];
        _pl960__b_149_1._0_1_ = s_A_C_Number___00002fe3[1];
        _pl960__b_149_1._1_1_ = s_A_C_Number___00002fe3[2];
        _pl960__b_149_1._2_1_ = s_A_C_Number___00002fe3[3];
        _pl960__b_149_1._3_1_ = s_A_C_Number___00002fe3[4];
        _pl960__b_149_1._4_1_ = s_A_C_Number___00002fe3[5];
        _pl960__b_149_1._5_1_ = s_A_C_Number___00002fe3[6];
        _pl960__b_149_1._6_1_ = s_A_C_Number___00002fe3[7];
        DAT_00006448 = s_A_C_Number___00002fe3[8];
        DAT_00006448_1._0_1_ = s_A_C_Number___00002fe3[9];
        DAT_00006448_1._1_1_ = s_A_C_Number___00002fe3[10];
        DAT_00006448_1._2_1_ = s_A_C_Number___00002fe3[0xb];
        DAT_00006448_1._3_1_ = s_A_C_Number___00002fe3[0xc];
        DAT_00006448_1._4_1_ = s_A_C_Number___00002fe3[0xd];
        DAT_00006448_1._5_1_ = s_A_C_Number___00002fe3[0xe];
        DAT_00006448_1._6_1_ = s_A_C_Number___00002fe3[0xf];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x267e;
        _memset(&DAT_00006450,0x20,0x13);
        DAT_00006463 = s_Date_00002ff4[0];
        DAT_00006463_1._0_1_ = s_Date_00002ff4[1];
        DAT_00006463_1._1_1_ = s_Date_00002ff4[2];
        DAT_00006463_1._2_1_ = s_Date_00002ff4[3];
        DAT_00006467 = s_Date_00002ff4[4];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x26b0;
        _memset(&DAT_00006468,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x26c6;
        _memset(&_pl960__b_154,0x20,10);
        DAT_0000648a = s_Invoice_Nos_Folio_00002ffa[0];
        DAT_0000648a_1._0_1_ = s_Invoice_Nos_Folio_00002ffa[1];
        DAT_0000648a_1._1_1_ = s_Invoice_Nos_Folio_00002ffa[2];
        DAT_0000648a_1._2_1_ = s_Invoice_Nos_Folio_00002ffa[3];
        DAT_0000648a_1._3_1_ = s_Invoice_Nos_Folio_00002ffa[4];
        DAT_0000648a_1._4_1_ = s_Invoice_Nos_Folio_00002ffa[5];
        DAT_0000648a_1._5_1_ = s_Invoice_Nos_Folio_00002ffa[6];
        DAT_0000648a_1._6_1_ = s_Invoice_Nos_Folio_00002ffa[7];
        DAT_00006492 = s_Invoice_Nos_Folio_00002ffa[8];
        DAT_00006492_1._0_1_ = s_Invoice_Nos_Folio_00002ffa[9];
        DAT_00006492_1._1_1_ = s_Invoice_Nos_Folio_00002ffa[10];
        DAT_00006492_1._2_1_ = s_Invoice_Nos_Folio_00002ffa[0xb];
        DAT_00006492_1._3_1_ = s_Invoice_Nos_Folio_00002ffa[0xc];
        DAT_00006492_1._4_1_ = s_Invoice_Nos_Folio_00002ffa[0xd];
        DAT_00006492_1._5_1_ = s_Invoice_Nos_Folio_00002ffa[0xe];
        DAT_00006492_1._6_1_ = s_Invoice_Nos_Folio_00002ffa[0xf];
        DAT_0000649a = s_Invoice_Nos_Folio_00002ffa[0x10];
        DAT_0000649a_1._0_1_ = s_Invoice_Nos_Folio_00002ffa[0x11];
        DAT_0000649a_1._1_1_ = s_Invoice_Nos_Folio_00002ffa[0x12];
        DAT_0000649a_1._2_1_ = s_Invoice_Nos_Folio_00002ffa[0x13];
        DAT_0000649e = s_Invoice_Nos_Folio_00002ffa[0x14];
        DAT_0000649e_1 = s_Invoice_Nos_Folio_00002ffa[0x15];
        DAT_000064a0 = s_Invoice_Nos_Folio_00002ffa[0x16];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2722;
        _memset(&DAT_000064a1,0x20,0x11);
        DAT_000064b2 = s_Amount_00003012[0];
        DAT_000064b2_1._0_1_ = s_Amount_00003012[1];
        DAT_000064b2_1._1_1_ = s_Amount_00003012[2];
        DAT_000064b2_1._2_1_ = s_Amount_00003012[3];
        DAT_000064b6 = s_Amount_00003012[4];
        DAT_000064b6_1 = s_Amount_00003012[5];
        DAT_000064b8 = s_Amount_00003012[6];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x275e;
        _memset(&_pl960__b_159,0x20,0xb);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2778;
        _memset(&DAT_000064cb,0x20,0x31);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x278e;
        _memset(&_pl960__b_164,0x20,0x30);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x27a8;
        _memset(&DAT_00006530,0x3d,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x27be;
        _memset(&_pl960__b_167,0x20,0xb);
        DAT_0000654b = s_Total_Paid_by_0000301a[0];
        DAT_0000654b_1._0_1_ = s_Total_Paid_by_0000301a[1];
        DAT_0000654b_1._1_1_ = s_Total_Paid_by_0000301a[2];
        DAT_0000654b_1._2_1_ = s_Total_Paid_by_0000301a[3];
        DAT_0000654b_1._3_1_ = s_Total_Paid_by_0000301a[4];
        DAT_0000654b_1._4_1_ = s_Total_Paid_by_0000301a[5];
        DAT_0000654b_1._5_1_ = s_Total_Paid_by_0000301a[6];
        DAT_0000654b_1._6_1_ = s_Total_Paid_by_0000301a[7];
        DAT_00006553 = s_Total_Paid_by_0000301a[8];
        DAT_00006553_1._0_1_ = s_Total_Paid_by_0000301a[9];
        DAT_00006553_1._1_1_ = s_Total_Paid_by_0000301a[10];
        DAT_00006553_1._2_1_ = s_Total_Paid_by_0000301a[0xb];
        DAT_00006557 = s_Total_Paid_by_0000301a[0xc];
        DAT_00006557_1 = s_Total_Paid_by_0000301a[0xd];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2800;
        _memset(&DAT_00006559,0x20,0x23);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2814;
        _cob_file_malloc(&_pl960__h_CHEQUE_FILE,0,0);
        *_pl960__h_CHEQUE_FILE = "cheque-file";
        _pl960__h_CHEQUE_FILE[1] = &_pl960__h_CHEQUE_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x284d;
        _memset(&_pl960__h_CHEQUE_FILE_status,0x30,2);
        _DAT_000053c8 = local_1090 + 0x4494;
        _pl960__h_CHEQUE_FILE[2] = &_pl960__f_474;
        _pl960__h_CHEQUE_FILE[3] = &_pl960__f_23;
        _pl960__h_CHEQUE_FILE[4] = 0;
        _pl960__h_CHEQUE_FILE[10] = 0;
        _pl960__h_CHEQUE_FILE[0xb] = 0x285;
        _pl960__h_CHEQUE_FILE[6] = 0;
        *(undefined1 *)((long)_pl960__h_CHEQUE_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl960__h_CHEQUE_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl960__h_CHEQUE_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl960__h_CHEQUE_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl960__h_CHEQUE_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl960__h_CHEQUE_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl960__h_CHEQUE_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2922;
        _cob_file_malloc(&_pl960__h_PRINT_FILE,0,0);
        *_pl960__h_PRINT_FILE = "print-file";
        _pl960__h_PRINT_FILE[1] = &_pl960__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x295b;
        _memset(&_pl960__h_PRINT_FILE_status,0x30,2);
        _pl960__h_PRINT_FILE[2] = &_c_4;
        _pl960__h_PRINT_FILE[3] = &_pl960__f_25;
        _pl960__h_PRINT_FILE[4] = 0;
        _pl960__h_PRINT_FILE[10] = 0;
        _pl960__h_PRINT_FILE[0xb] = 0x84;
        _pl960__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl960__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl960__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl960__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl960__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl960__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl960__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl960__h_PRINT_FILE + 0xf) = 0;
        _pl960__initialized = 1;
LAB_000008df:
        puVar3 = local_10b8;
        *(int *)(_pl960__module + 0x60) = *(int *)(_pl960__module + 0x60) + 1;
        __pl960__last_b_173 = local_1078;
        __pl960__last_b_181 = local_1080;
        __pl960__last_b_484 = local_1088;
        __pl960__last_b_439 = local_1090;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x937;
        _cob_string_init(&_pl960__f_27,0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x940;
        _cob_string_delimited(0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x94c;
        _cob_string_append(&_c_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x958;
        _cob_string_delimited(&_cob_all_space);
        _DAT_000053b0 = local_1080 + 0xe3;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x978;
        _cob_string_append(&_pl960__f_209);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x981;
        _cob_string_delimited(0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98d;
        _cob_string_append(&_c_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x992;
        _cob_string_finish();
        _DAT_000053c8 = local_1090 + 0x4494;
        _pl960__h_CHEQUE_FILE[2] = &_pl960__f_474;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9d2;
        _cob_open(_pl960__h_CHEQUE_FILE,1,0,&_pl960__f_35);
        if ((int)local_1098[0xf] == 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa54;
          iVar4 = _cob_cmp_numdisp(&DAT_000058a7,2,0,0);
          if (iVar4 != 0) {
LAB_00001f0b:
            if (*(int *)(_pl960__module + 0x60) != 0) {
              *(int *)(_pl960__module + 0x60) = *(int *)(_pl960__module + 0x60) + -1;
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1f34;
            _cob_module_leave(_pl960__module);
            local_106c = _pl960__b_2;
            goto LAB_00002b0e;
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa75;
          _cob_open(_pl960__h_PRINT_FILE,2,0,0);
          if ((int)local_1098[0xf] == 0) {
            do {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xaf6;
              _cob_read_next(_pl960__h_CHEQUE_FILE,&_pl960__f_35,1);
              if ((int)local_1098[0xf] != 0) {
                if ((int)local_1098[0xf] != 0x501) {
                  *(undefined4 *)(local_10b8 + 3) = 1;
                  local_10b8[2] = 0xb60;
                  goto LAB_00001f45;
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1dd9;
                _cob_close(_pl960__h_PRINT_FILE,0,0);
                if ((int)local_1098[0xf] != 0) {
                  *(undefined4 *)(local_10b8 + 3) = 1;
                  local_10b8[2] = &LAB_00001e2e;
                  goto LAB_00001f45;
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1e57;
                _cob_close(_pl960__h_CHEQUE_FILE,&_pl960__f_35,0);
                if ((int)local_1098[0xf] != 0) {
                  *(undefined4 *)(local_10b8 + 3) = 1;
                  local_10b8[2] = &LAB_00001eac;
                  goto LAB_00001f45;
                }
                local_18 = &_pl960__f_27;
                *(undefined4 *)((long)local_1098 + 0x7c) = 1;
                *(undefined4 *)((long)local_1098 + 0xac) = 0;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1ef4;
                _pl960__b_2 = _cob_sys_system(&_pl960__b_27);
                goto LAB_00001f0b;
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0xb8a;
              _memset(&_pl960__b_25,0x20,0x84);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xba4;
              iVar4 = _cob_cmp_numdisp(&DAT_000060d2,1,1,0);
              if (iVar4 == 0) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0xbcc;
                _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x120000,0,0);
                if ((int)local_1098[0xf] != 0) {
                  *(undefined4 *)(local_10b8 + 3) = 1;
                  local_10b8[2] = 0xc21;
                  goto LAB_00001f45;
                }
              }
              else {
                *(undefined8 *)((long)&local_10 + lVar2) = 0xc57;
                _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110001,0,0);
                if ((int)local_1098[0xf] != 0) {
                  *(undefined4 *)(local_10b8 + 3) = 1;
                  local_10b8[2] = 0xcac;
                  goto LAB_00001f45;
                }
              }
              DAT_000060d2 = 0x31;
              *(undefined8 *)((long)&local_10 + lVar2) = 0xcda;
              _cob_move(&_pl960__f_137,&_pl960__f_24);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xcf9;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110001,0,0);
              if ((int)local_1098[0xf] != 0) {
                *(undefined4 *)(local_10b8 + 3) = 1;
                local_10b8[2] = 0xd4e;
                goto LAB_00001f45;
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0xd73;
              _cob_move(&_pl960__f_140,&_pl960__f_24);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xd92;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110001,0,0);
              if ((int)local_1098[0xf] != 0) {
                *(undefined4 *)(local_10b8 + 3) = 1;
                local_10b8[2] = 0xde7;
                goto LAB_00001f45;
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0xe0c;
              _cob_move(&_pl960__f_137,&_pl960__f_24);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xe2b;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110001,0,0);
              if ((int)local_1098[0xf] != 0) {
                *(undefined4 *)(local_10b8 + 3) = 1;
                local_10b8[2] = 0xe80;
                goto LAB_00001f45;
              }
              _pl960__b_143 = s_To_00002eca[0];
              _pl960__b_143_1 = s_To_00002eca[1];
              DAT_000063f2 = s_To_00002eca[2];
              DAT_00006419 = s_From_00002ece[0];
              DAT_00006419_1._0_1_ = s_From_00002ece[1];
              DAT_00006419_1._1_1_ = s_From_00002ece[2];
              DAT_00006419_1._2_1_ = s_From_00002ece[3];
              DAT_0000641d = s_From_00002ece[4];
              DAT_0000641d_1 = s_From_00002ece[5];
              DAT_0000641f = s_From_00002ece[6];
              *(undefined8 *)((long)&local_10 + lVar2) = 0xeea;
              _memcpy(&_pl960__b_112,&_pl960__b_23,0x285);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xefd;
              _cob_move(&_pl960__f_115,&_pl960__f_145);
              _DAT_00006420 = *(undefined4 *)(local_1080 + 0x1f);
              uRam0000000000006424 = *(undefined4 *)(local_1080 + 0x23);
              uRam0000000000006428 = *(undefined4 *)(local_1080 + 0x27);
              uRam000000000000642c = *(undefined4 *)(local_1080 + 0x2b);
              _DAT_00006430 = *(undefined4 *)(local_1080 + 0x2f);
              uRam0000000000006434 = *(undefined4 *)(local_1080 + 0x33);
              uRam0000000000006438 = *(undefined4 *)(local_1080 + 0x37);
              uRam000000000000643c = *(undefined4 *)(local_1080 + 0x3b);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf30;
              _cob_move(&_pl960__f_143,&_pl960__f_24);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf4f;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110003,0,0);
              if ((int)local_1098[0xf] != 0) {
                *(undefined4 *)(local_10b8 + 3) = 1;
                local_10b8[2] = 0xfa4;
                goto LAB_00001f45;
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0xfcc;
              _memset(&_pl960__b_143,0x20,3);
              *(undefined8 *)((long)&local_10 + lVar2) = 0xfe6;
              _memset(&DAT_00006419,0x20,7);
              _DAT_000063f3 = DAT_00006107;
              _DAT_000063fb = DAT_0000610f;
              _DAT_00006403 = DAT_00006117;
              _DAT_0000640b = DAT_0000611f;
              _DAT_00005350 = local_1080 + 0x5f;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1043;
              _cob_move(&_pl960__f_203,&_pl960__f_148);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1056;
              _cob_move(&_pl960__f_143,&_pl960__f_24);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1075;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110001,0,0);
              if ((int)local_1098[0xf] != 0) {
                *(undefined4 *)(local_10b8 + 3) = 1;
                local_10b8[2] = &DAT_000010ca;
                goto LAB_00001f45;
              }
              _DAT_000063f3 = DAT_00006128;
              _DAT_000063fb = DAT_00006130;
              _DAT_00006403 = DAT_00006138;
              _DAT_0000640b = DAT_00006140;
              _DAT_00005368 = local_1080 + 0x77;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1139;
              _cob_move(&_pl960__f_204,&_pl960__f_148);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x114c;
              _cob_move(&_pl960__f_143,&_pl960__f_24);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x116b;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110001,0,0);
              if ((int)local_1098[0xf] != 0) {
                *(undefined4 *)(local_10b8 + 3) = 1;
                local_10b8[2] = &DAT_000011c0;
                goto LAB_00001f45;
              }
              _DAT_000063f3 = DAT_00006149;
              _DAT_000063fb = DAT_00006151;
              _DAT_00006403 = DAT_00006159;
              _DAT_0000640b = DAT_00006161;
              _DAT_00005380 = local_1080 + 0x8f;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1231;
              _cob_move(&_pl960__f_205,&_pl960__f_148);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1244;
              _cob_move(&_pl960__f_143,&_pl960__f_24);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1263;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110001,0,0);
              if ((int)local_1098[0xf] != 0) {
                *(undefined4 *)(local_10b8 + 3) = 1;
                local_10b8[2] = &DAT_000012b8;
                goto LAB_00001f45;
              }
              _DAT_000063f3 = DAT_0000616a;
              _DAT_000063fb = DAT_00006172;
              _DAT_00006403 = DAT_0000617a;
              _DAT_0000640b = DAT_00006182;
              _DAT_00005398 = local_1080 + 0xa7;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1329;
              _cob_move(&_pl960__f_206,&_pl960__f_148);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x133c;
              _cob_move(&_pl960__f_143,&_pl960__f_24);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x135b;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110001,0,0);
              if ((int)local_1098[0xf] != 0) {
                *(undefined4 *)(local_10b8 + 3) = 1;
                local_10b8[2] = &DAT_000013b0;
                goto LAB_00001f45;
              }
              _DAT_000063f3 = DAT_0000618b;
              _DAT_000063fb = DAT_00006193;
              _DAT_00006403 = DAT_0000619b;
              _DAT_0000640b = DAT_000061a3;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1414;
              _memset(&DAT_00006420,0x20,0x20);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1427;
              _cob_move(&_pl960__f_143,&_pl960__f_24);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1446;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110001,0,0);
              if ((int)local_1098[0xf] != 0) {
                *(undefined4 *)(local_10b8 + 3) = 1;
                local_10b8[2] = &DAT_0000149b;
                goto LAB_00001f45;
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x14c0;
              _cob_move(&_pl960__f_113,&_pl960__f_151);
              _DAT_00006468 = DAT_00006243;
              _DAT_00006470 = DAT_0000624b;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x14ef;
              _cob_move(&_pl960__f_149,&_pl960__f_24);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x150e;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110004,0,0);
              if ((int)local_1098[0xf] != 0) {
                *(undefined4 *)(local_10b8 + 3) = 1;
                local_10b8[2] = &DAT_00001563;
                goto LAB_00001f45;
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1588;
              _cob_move(&_pl960__f_154,&_pl960__f_24);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x15a7;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110003,0,0);
              if ((int)local_1098[0xf] != 0) {
                *(undefined4 *)(local_10b8 + 3) = 1;
                local_10b8[2] = &DAT_000015fc;
                goto LAB_00001f45;
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1624;
              _memset(&_pl960__b_25,0x20,0x84);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1643;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110001,0,0);
              if ((int)local_1098[0xf] != 0) {
                *(undefined4 *)(local_10b8 + 3) = 1;
                local_10b8[2] = &DAT_00001698;
                goto LAB_00001f45;
              }
              _pl960__b_109 = s_01_00002ed6[0];
              DAT_000060d1 = s_01_00002ed6[1];
              while( true ) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x16d0;
                iVar4 = _cob_cmp_numdisp(&_pl960__b_109,2,9,0);
                if (0 < iVar4) break;
                local_10b0 = 10;
                local_1010 = &_pl960__b_109;
                local_1014 = 2;
                local_1028 = 0;
                local_1024 = 0;
                for (local_1020 = &_pl960__b_109;
                    (local_1024 < 0 && ((*local_1020 < 0x31 || (0x39 < *local_1020))));
                    local_1020 = local_1020 + 1) {
                  local_1024 = local_1024 + 1;
                }
                for (local_1024 = 0; local_1024 < 2; local_1024 = local_1024 + 1) {
                  local_1028 = local_1028 * 10 + (*local_1020 & 0xf);
                  local_1020 = local_1020 + 1;
                }
                local_10a8 = &DAT_0000624e + ((long)local_1028 + -1) * 0x1f;
                local_10a0 = &_a_3;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x180e;
                _cob_move(&local_10b0,&_pl960__f_161);
                local_10b0 = 8;
                local_1030 = &_pl960__b_109;
                local_1034 = 2;
                local_1048 = 0;
                local_1044 = 0;
                for (local_1040 = &_pl960__b_109;
                    (local_1044 < 0 && ((*local_1040 < 0x31 || (0x39 < *local_1040))));
                    local_1040 = local_1040 + 1) {
                  local_1044 = local_1044 + 1;
                }
                for (local_1044 = 0; local_1044 < 2; local_1044 = local_1044 + 1) {
                  local_1048 = local_1048 * 10 + (*local_1040 & 0xf);
                  local_1040 = local_1040 + 1;
                }
                local_10a8 = (undefined *)(((long)local_1048 + -1) * 0x1f + 0x6259);
                local_10a0 = &_a_3;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1942;
                _cob_move(&local_10b0,&_pl960__f_162);
                local_10b0 = 10;
                local_1050 = &_pl960__b_109;
                local_1054 = 2;
                local_1068 = 0;
                local_1064 = 0;
                for (local_1060 = &_pl960__b_109;
                    (local_1064 < 0 && ((*local_1060 < 0x31 || (0x39 < *local_1060))));
                    local_1060 = local_1060 + 1) {
                  local_1064 = local_1064 + 1;
                }
                for (local_1064 = 0; local_1064 < 2; local_1064 = local_1064 + 1) {
                  local_1068 = local_1068 * 10 + (*local_1060 & 0xf);
                  local_1060 = local_1060 + 1;
                }
                local_10a8 = (undefined *)(((long)local_1068 + -1) * 0x1f + 0x6262);
                local_10a0 = &_a_3;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1a76;
                _cob_move(&local_10b0,&_pl960__f_163);
                pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_00004000;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1a91;
                iVar4 = _memcmp(&DAT_000064f0,pvVar1,0xc);
                if (iVar4 != 0) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x1aad;
                  _cob_move(&_pl960__f_159,&_pl960__f_24);
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x1acc;
                  _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110001,0,0);
                  if ((int)local_1098[0xf] != 0) {
                    *(undefined4 *)(local_10b8 + 3) = 1;
                    local_10b8[2] = &DAT_00001b21;
                    goto LAB_00001f45;
                  }
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1b48;
                _cob_add_int(&_pl960__f_110,1,0);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1b60;
              _cob_move(&_pl960__f_164,&_pl960__f_24);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1b7f;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110003,0,0);
              if ((int)local_1098[0xf] != 0) {
                *(undefined4 *)(local_10b8 + 3) = 1;
                local_10b8[2] = &DAT_00001bd4;
                goto LAB_00001f45;
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1bf9;
              iVar4 = _cob_cmp(&_pl960__f_126,&_c_3);
              if (iVar4 == 0) {
                DAT_00006559 = s_BACS_00002ee1[0];
                DAT_00006559_1._0_1_ = s_BACS_00002ee1[1];
                DAT_00006559_1._1_1_ = s_BACS_00002ee1[2];
                DAT_00006559_1._2_1_ = s_BACS_00002ee1[3];
                DAT_0000655d = s_BACS_00002ee1[4];
                DAT_0000655d_1 = s_BACS_00002ee1[5];
                DAT_0000655f = s_BACS_00002ee1[6];
                DAT_00006560 = s_to_your_Bank_00002ee9[0];
                DAT_00006560_1._0_1_ = s_to_your_Bank_00002ee9[1];
                DAT_00006560_1._1_1_ = s_to_your_Bank_00002ee9[2];
                DAT_00006560_1._2_1_ = s_to_your_Bank_00002ee9[3];
                DAT_00006560_1._3_1_ = s_to_your_Bank_00002ee9[4];
                DAT_00006560_1._4_1_ = s_to_your_Bank_00002ee9[5];
                DAT_00006560_1._5_1_ = s_to_your_Bank_00002ee9[6];
                DAT_00006560_1._6_1_ = s_to_your_Bank_00002ee9[7];
                DAT_00006568 = s_to_your_Bank_00002ee9[8];
                DAT_00006568_1._0_1_ = s_to_your_Bank_00002ee9[9];
                DAT_00006568_1._1_1_ = s_to_your_Bank_00002ee9[10];
                DAT_00006568_1._2_1_ = s_to_your_Bank_00002ee9[0xb];
                DAT_00006568_1._3_1_ = s_to_your_Bank_00002ee9[0xc];
                DAT_00006568_1._4_1_ = s_to_your_Bank_00002ee9[0xd];
                DAT_00006568_1._5_1_ = s_to_your_Bank_00002ee9[0xe];
                DAT_00006568_1._6_1_ = s_to_your_Bank_00002ee9[0xf];
              }
              else {
                DAT_00006559 = s_Cheque_00002ed9[0];
                DAT_00006559_1._0_1_ = s_Cheque_00002ed9[1];
                DAT_00006559_1._1_1_ = s_Cheque_00002ed9[2];
                DAT_00006559_1._2_1_ = s_Cheque_00002ed9[3];
                DAT_0000655d = s_Cheque_00002ed9[4];
                DAT_0000655d_1 = s_Cheque_00002ed9[5];
                DAT_0000655f = s_Cheque_00002ed9[6];
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1c37;
                _cob_move(&_pl960__f_126,&_pl960__f_171);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1c8e;
              _cob_move(&_pl960__f_124,&_pl960__f_172);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1ca1;
              _cob_move(&_pl960__f_167,&_pl960__f_24);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1cc0;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110001,0,0);
              if ((int)local_1098[0xf] != 0) {
                *(undefined4 *)(local_10b8 + 3) = 1;
                local_10b8[2] = &DAT_00001d15;
                goto LAB_00001f45;
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1d3a;
              _cob_move(&_pl960__f_164,&_pl960__f_24);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1d59;
              _cob_write(_pl960__h_PRINT_FILE,&_pl960__f_24,0x110001,0,0);
            } while ((int)local_1098[0xf] == 0);
            *(undefined4 *)(local_10b8 + 3) = 1;
            local_10b8[2] = &DAT_00001dae;
          }
          else {
            *(undefined4 *)(local_10b8 + 3) = 1;
            local_10b8[2] = 0xaca;
          }
        }
        else {
          *(undefined4 *)(local_10b8 + 3) = 1;
          local_10b8[2] = 0xa27;
        }
LAB_00001f45:
        local_10b8 = local_10b8 + 2;
        if ((*(byte *)(*local_1098 + 0x78) & 1) == 0) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002b45;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1f7c;
          _cob_fatal_error(0xb);
        }
        if (*(int *)(puVar3 + 3) == 1) {
                    /* WARNING: Could not recover jumptable at 0x00002b43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*local_10b8)();
          return uVar5;
        }
        if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002b45;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1fc0;
        _cob_fatal_error(3);
        if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002b45;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1fe1;
        _cob_fatal_error(3);
      } while( true );
    }
    local_106c = 0xffffffff;
  }
LAB_00002b0e:
  if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
    return (ulong)local_106c;
  }
LAB_00002b45:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00002b4a;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl960_module_init
// Address:  00002b50
// ========================================

void _pl960_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl960";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:51";
  *(char **)(param_1 + 0x20) = "pl960.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b80b;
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
// Address:  00002cbf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002cbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00002cc5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002cc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00002ccb
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ccb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005010)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002cd1
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002cd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00005018)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00002cd7
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002cd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005020)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00002cdd
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002cdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00002ce3
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ce3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00005030)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00002ce9
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ce9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005038)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00002cef
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002cef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005040)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00002cf5
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002cf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005048)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00002cfb
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002cfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005050)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00002d01
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00005058)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00002d07
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005060)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00002d0d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005068)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00002d13
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00005070)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00002d19
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00005078)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00002d1f
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00005080)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00002d25
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00005088)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00002d2b
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00005090)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00002d31
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00005098)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00002d37
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00002d3d
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  00002d43
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00002d49
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002d49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_000050b8)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00002d4f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002d4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_000050c0)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00002d55
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002d55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000050c8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00002d5b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002d5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000050d0)();
  return pvVar1;
}



// Summary: 31 functions decompiled, 0 failed
