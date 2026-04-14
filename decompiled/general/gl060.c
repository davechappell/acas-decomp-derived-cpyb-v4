// Ghidra decompiled output for: general_gl060.dylib
// Decompiled at: Mon Apr 06 14:46:12 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl060.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl060
// Address:  00000710
// ========================================

void _gl060(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _gl060_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _gl060_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _gl060_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_1158;
  code **local_1140;
  undefined8 local_1138;
  undefined8 local_1130;
  long local_1128;
  undefined8 local_1120;
  undefined8 *local_1118;
  long local_1110;
  undefined8 local_1108;
  int local_1100;
  uint local_10fc;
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
  local_1100 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1110 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000b008;
  local_1130 = 0;
  local_1138 = 0;
  local_1120 = param_5;
  local_1118 = param_4;
  local_1108 = param_2;
  if (local_1100 < 0) {
    if (local_1100 == -10) {
      local_10fc = 0;
    }
    else {
      if (local_1100 != -0x14) {
        if (_gl060__initialized == 0) {
          local_10fc = 0;
          goto LAB_0000a315;
        }
        if ((_gl060__module != 0) && (*(int *)(_gl060__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000b008 != local_10) goto LAB_0000a34c;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa17d;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_gl060__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa1a4;
          _cob_close(_gl060__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1b4;
        _cob_file_free(&_gl060__h_PRINT_FILE,0);
        _gl060__call_acas032 = (code *)0x0;
        _gl060__call_acas030 = (code *)0x0;
        _gl060__call_acas029 = (code *)0x0;
        _gl060__call_acas026 = (code *)0x0;
        _gl060__call_acas023 = (code *)0x0;
        _gl060__call_acas022 = (code *)0x0;
        _gl060__call_acas019 = (code *)0x0;
        _gl060__call_acas017 = (code *)0x0;
        _gl060__call_acas016 = (code *)0x0;
        _gl060__call_acas015 = (code *)0x0;
        _gl060__call_acas014 = (code *)0x0;
        _gl060__call_acas013 = (code *)0x0;
        _gl060__call_acas012 = (code *)0x0;
        _gl060__call_acas011 = (code *)0x0;
        _gl060__call_acas010 = (code *)0x0;
        _gl060__call_acas008 = (code *)0x0;
        _gl060__call_acas007 = (code *)0x0;
        _gl060__call_acas006 = (code *)0x0;
        _gl060__call_acas005 = (code *)0x0;
        _gl060__call_acas004 = (code *)0x0;
        _gl060__call_acas000 = (code *)0x0;
        _gl060__call_maps04 = (code *)0x0;
        _gl060__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2bc;
        _cob_module_free(&_gl060__module);
        _gl060__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa2d2;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa2e9;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa300;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_10fc = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_gl060__module,&local_1128,0,local_1100,0);
    if (iVar6 == 0) {
      *(undefined ***)(_gl060__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000969f;
      if (_gl060__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x96cc;
        _gl060_module_init(_gl060__module);
        *(undefined8 *)(_gl060__module + 0x38) = 0;
        *(undefined **)(_gl060__module + 0x40) = &_gl060__f_713;
        *(undefined8 *)(_gl060__module + 0x48) = 0;
        *(undefined8 *)(_gl060__module + 0x98) = 0;
        *(undefined8 *)(_gl060__module + 0xa0) = 0;
        *(undefined8 *)(_gl060__module + 0xa8) = 0;
        *(undefined8 *)(_gl060__module + 0xb0) = 0;
        *(undefined8 *)(_gl060__module + 0xc0) = 0;
        *(undefined8 *)(_gl060__module + 0xb8) = 0;
        *(undefined8 *)(_gl060__module + 200) = 0;
        *(undefined8 *)(_gl060__module + 0xd0) = 0;
        *(undefined8 *)(_gl060__module + 0xd8) = 0;
        *(undefined8 *)(_gl060__module + 0xe0) = 0;
        *(undefined8 *)(_gl060__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x97ce;
        _cob_set_cancel(_gl060__module);
        _gl060__b_2 = 0;
        _gl060__b_19 = s_gl060__3_02_06__0000a8c7[0];
        _gl060__b_19_1._0_1_ = s_gl060__3_02_06__0000a8c7[1];
        _gl060__b_19_1._1_1_ = s_gl060__3_02_06__0000a8c7[2];
        _gl060__b_19_1._2_1_ = s_gl060__3_02_06__0000a8c7[3];
        _gl060__b_19_1._3_1_ = s_gl060__3_02_06__0000a8c7[4];
        _gl060__b_19_1._4_1_ = s_gl060__3_02_06__0000a8c7[5];
        _gl060__b_19_1._5_1_ = s_gl060__3_02_06__0000a8c7[6];
        _gl060__b_19_1._6_1_ = s_gl060__3_02_06__0000a8c7[7];
        DAT_0000c8e8 = s_gl060__3_02_06__0000a8c7[8];
        DAT_0000c8e8_1._0_1_ = s_gl060__3_02_06__0000a8c7[9];
        DAT_0000c8e8_1._1_1_ = s_gl060__3_02_06__0000a8c7[10];
        DAT_0000c8e8_1._2_1_ = s_gl060__3_02_06__0000a8c7[0xb];
        DAT_0000c8ec = s_gl060__3_02_06__0000a8c7[0xc];
        DAT_0000c8ec_1 = s_gl060__3_02_06__0000a8c7[0xd];
        DAT_0000c8ee = s_gl060__3_02_06__0000a8c7[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9824;
        _memcpy(&_gl060__b_20,
                "lpr -r -o \'orientation-requested=3 page-left=36 page-top=24 page-right=24 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9840;
        _memcpy(&DAT_0000c965,"Smart_Tank_7300                                 ",0x30);
        DAT_0000c995 = s_prt_1_0000a97e[0];
        DAT_0000c995_1._0_1_ = s_prt_1_0000a97e[1];
        DAT_0000c995_1._1_1_ = s_prt_1_0000a97e[2];
        DAT_0000c995_1._2_1_ = s_prt_1_0000a97e[3];
        DAT_0000c995_1._3_1_ = s_prt_1_0000a97e[4];
        DAT_0000c995_1._4_1_ = s_prt_1_0000a97e[5];
        DAT_0000c995_1._5_1_ = s_prt_1_0000a97e[6];
        DAT_0000c995_1._6_1_ = s_prt_1_0000a97e[7];
        DAT_0000c99d = s_prt_1_0000a97e[8];
        DAT_0000c99d_1._0_1_ = s_prt_1_0000a97e[9];
        DAT_0000c99d_1._1_1_ = s_prt_1_0000a97e[10];
        DAT_0000c99d_1._2_1_ = s_prt_1_0000a97e[0xb];
        DAT_0000c99d_1._3_1_ = s_prt_1_0000a97e[0xc];
        DAT_0000c99d_1._4_1_ = s_prt_1_0000a97e[0xd];
        DAT_0000c99d_1._5_1_ = s_prt_1_0000a97e[0xe];
        DAT_0000c99d_1._6_1_ = s_prt_1_0000a97e[0xf];
        DAT_0000c9a5 = s_prt_1_0000a97e[0x10];
        DAT_0000c9a5_1._0_1_ = s_prt_1_0000a97e[0x11];
        DAT_0000c9a5_1._1_1_ = s_prt_1_0000a97e[0x12];
        DAT_0000c9a5_1._2_1_ = s_prt_1_0000a97e[0x13];
        DAT_0000c9a5_1._3_1_ = s_prt_1_0000a97e[0x14];
        DAT_0000c9a5_1._4_1_ = s_prt_1_0000a97e[0x15];
        DAT_0000c9a5_1._5_1_ = s_prt_1_0000a97e[0x16];
        DAT_0000c9a5_1._6_1_ = s_prt_1_0000a97e[0x17];
        _gl060__b_24 = s_prt_1_0000a97e[0];
        _gl060__b_24_1._0_1_ = s_prt_1_0000a97e[1];
        _gl060__b_24_1._1_1_ = s_prt_1_0000a97e[2];
        _gl060__b_24_1._2_1_ = s_prt_1_0000a97e[3];
        _gl060__b_24_1._3_1_ = s_prt_1_0000a97e[4];
        _gl060__b_24_1._4_1_ = s_prt_1_0000a97e[5];
        _gl060__b_24_1._5_1_ = s_prt_1_0000a97e[6];
        _gl060__b_24_1._6_1_ = s_prt_1_0000a97e[7];
        DAT_0000c9b8 = s_prt_1_0000a97e[8];
        DAT_0000c9b8_1._0_1_ = s_prt_1_0000a97e[9];
        DAT_0000c9b8_1._1_1_ = s_prt_1_0000a97e[10];
        DAT_0000c9b8_1._2_1_ = s_prt_1_0000a97e[0xb];
        DAT_0000c9b8_1._3_1_ = s_prt_1_0000a97e[0xc];
        DAT_0000c9b8_1._4_1_ = s_prt_1_0000a97e[0xd];
        DAT_0000c9b8_1._5_1_ = s_prt_1_0000a97e[0xe];
        DAT_0000c9b8_1._6_1_ = s_prt_1_0000a97e[0xf];
        DAT_0000c9c0 = s_prt_1_0000a97e[0x10];
        DAT_0000c9c0_1._0_1_ = s_prt_1_0000a97e[0x11];
        DAT_0000c9c0_1._1_1_ = s_prt_1_0000a97e[0x12];
        DAT_0000c9c0_1._2_1_ = s_prt_1_0000a97e[0x13];
        DAT_0000c9c0_1._3_1_ = s_prt_1_0000a97e[0x14];
        DAT_0000c9c0_1._4_1_ = s_prt_1_0000a97e[0x15];
        DAT_0000c9c0_1._5_1_ = s_prt_1_0000a97e[0x16];
        DAT_0000c9c0_1._6_1_ = s_prt_1_0000a97e[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98aa;
        _memset(&_gl060__b_25,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98c1;
        _memset(&DAT_0000c9da,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98d7;
        _memset(&_gl060__b_50,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98ee;
        _memset(&DAT_0000c9e3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9908;
        _memset(&DAT_0000c9e7,0x30,2);
        DAT_0000c9e9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9929;
        _memset(&DAT_0000c9ea,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9943;
        _memset(&DAT_0000c9f2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9960;
        _memset(&DAT_0000cbff,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x997d;
        _memset(&DAT_0000ce0c,0x20,0x16);
        DAT_0000ce22 = 0x20;
        DAT_0000ce23 = 0x30;
        DAT_0000ce24 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x99af;
        _memset(&DAT_0000ce25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x99cc;
        _memset(&DAT_0000ce28,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x99e9;
        _memset(&DAT_0000ce2d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a06;
        _memset(&DAT_0000d02d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a23;
        _memset(&DAT_0000d032,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a40;
        _memset(&DAT_0000d072,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a5d;
        _memset(&DAT_0000d159,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a7a;
        _memset(&DAT_0000d15b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a97;
        _memset(&DAT_0000d162,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ab4;
        _memset(&DAT_0000d16e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ad1;
        _memset(&DAT_0000d17a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9aee;
        _memset(&DAT_0000d186,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b0b;
        _memset(&DAT_0000d1a6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b28;
        _memset(&DAT_0000d1e6,0x20,5);
        DAT_0000d1eb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b4c;
        _memset(&DAT_0000d1ec,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b62;
        _memset(&_gl060__b_121,0x30,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b79;
        _memset(&DAT_0000d20c,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b85;
        _cob_set_packed_zero(&_gl060__f_144);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b91;
        _cob_set_packed_zero(&_gl060__f_145);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b9d;
        _cob_set_packed_zero(&_gl060__f_146);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ba9;
        _cob_set_packed_zero(&_gl060__f_147);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9bc3;
        _memset(&DAT_0000d234,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9bdd;
        _memset(&DAT_0000d24c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9bf7;
        _memset(&DAT_0000d24e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c11;
        _memset(&DAT_0000d250,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c2b;
        _memset(&DAT_0000d258,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c45;
        _memset(&DAT_0000d25b,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c5b;
        _memset(&_gl060__b_157,0x20,0x12);
        _gl060__b_176 = 0x31;
        DAT_0000d281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c83;
        _memset(&DAT_0000d282,0x30,6);
        _gl060__b_182 = 0x30;
        DAT_0000d291 = 0;
        DAT_0000d292 = 0;
        DAT_0000d293 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9cb9;
        _memset(&DAT_0000d294,0x30,3);
        DAT_0000d297 = 0;
        DAT_0000d298 = 0;
        DAT_0000d299 = 0;
        DAT_0000d29a = 0;
        DAT_0000d29b = 0;
        DAT_0000d29c = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9cf9;
        _memset(&_gl060__b_194,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d0f;
        _memset(&_gl060__b_347,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d25;
        _memset(&_gl060__b_348,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d3b;
        _memset(&_gl060__b_370,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d57;
        _memcpy(&DAT_0000d2ff,"Batch Status Report                      ",0x29);
        DAT_0000d328 = s_Page___0000a9c1[0];
        DAT_0000d328_1._0_1_ = s_Page___0000a9c1[1];
        DAT_0000d328_1._1_1_ = s_Page___0000a9c1[2];
        DAT_0000d328_1._2_1_ = s_Page___0000a9c1[3];
        DAT_0000d32c = s_Page___0000a9c1[4];
        DAT_0000d32c_1 = s_Page___0000a9c1[5];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d84;
        _cob_move(&_cob_all_zero,&_gl060__f_374);
        _gl060__b_375 = s_Cycle___0000a9c8[0];
        _gl060__b_375_1._0_1_ = s_Cycle___0000a9c8[1];
        _gl060__b_375_1._1_1_ = s_Cycle___0000a9c8[2];
        _gl060__b_375_1._2_1_ = s_Cycle___0000a9c8[3];
        _gl060__b_375_1._3_1_ = s_Cycle___0000a9c8[4];
        _gl060__b_375_1._4_1_ = s_Cycle___0000a9c8[5];
        _gl060__b_375_1._5_1_ = s_Cycle___0000a9c8[6];
        _gl060__b_375_1._6_1_ = s_Cycle___0000a9c8[7];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9da5;
        _cob_move(&_cob_all_zero,&_gl060__f_377);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9dbf;
        _memset(&DAT_0000d33a,0x20,0x3c);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9dd9;
        _memset(&DAT_0000d376,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9df1;
        _memcpy(&_gl060__b_380,"Ledger  Batch  Status       Last                ",0x30);
        DAT_0000d3b0 = s__________Batch_Controls__________0000aa02[0];
        DAT_0000d3b0_1._0_1_ = s__________Batch_Controls__________0000aa02[1];
        DAT_0000d3b0_1._1_1_ = s__________Batch_Controls__________0000aa02[2];
        DAT_0000d3b0_1._2_1_ = s__________Batch_Controls__________0000aa02[3];
        DAT_0000d3b0_1._3_1_ = s__________Batch_Controls__________0000aa02[4];
        DAT_0000d3b0_1._4_1_ = s__________Batch_Controls__________0000aa02[5];
        DAT_0000d3b0_1._5_1_ = s__________Batch_Controls__________0000aa02[6];
        DAT_0000d3b0_1._6_1_ = s__________Batch_Controls__________0000aa02[7];
        DAT_0000d3b8 = s__________Batch_Controls__________0000aa02[8];
        DAT_0000d3b8_1._0_1_ = s__________Batch_Controls__________0000aa02[9];
        DAT_0000d3b8_1._1_1_ = s__________Batch_Controls__________0000aa02[10];
        DAT_0000d3b8_1._2_1_ = s__________Batch_Controls__________0000aa02[0xb];
        DAT_0000d3b8_1._3_1_ = s__________Batch_Controls__________0000aa02[0xc];
        DAT_0000d3b8_1._4_1_ = s__________Batch_Controls__________0000aa02[0xd];
        DAT_0000d3b8_1._5_1_ = s__________Batch_Controls__________0000aa02[0xe];
        DAT_0000d3b8_1._6_1_ = s__________Batch_Controls__________0000aa02[0xf];
        DAT_0000d3c0 = s__________Batch_Controls__________0000aa02[0x10];
        DAT_0000d3c0_1._0_1_ = s__________Batch_Controls__________0000aa02[0x11];
        DAT_0000d3c0_1._1_1_ = s__________Batch_Controls__________0000aa02[0x12];
        DAT_0000d3c0_1._2_1_ = s__________Batch_Controls__________0000aa02[0x13];
        DAT_0000d3c0_1._3_1_ = s__________Batch_Controls__________0000aa02[0x14];
        DAT_0000d3c0_1._4_1_ = s__________Batch_Controls__________0000aa02[0x15];
        DAT_0000d3c0_1._5_1_ = s__________Batch_Controls__________0000aa02[0x16];
        DAT_0000d3c0_1._6_1_ = s__________Batch_Controls__________0000aa02[0x17];
        DAT_0000d3c8 = s__________Batch_Controls__________0000aa02[0x18];
        DAT_0000d3c8_1._0_1_ = s__________Batch_Controls__________0000aa02[0x19];
        DAT_0000d3c8_1._1_1_ = s__________Batch_Controls__________0000aa02[0x1a];
        DAT_0000d3c8_1._2_1_ = s__________Batch_Controls__________0000aa02[0x1b];
        DAT_0000d3c8_1._3_1_ = s__________Batch_Controls__________0000aa02[0x1c];
        DAT_0000d3c8_1._4_1_ = s__________Batch_Controls__________0000aa02[0x1d];
        DAT_0000d3c8_1._5_1_ = s__________Batch_Controls__________0000aa02[0x1e];
        DAT_0000d3c8_1._6_1_ = s__________Batch_Controls__________0000aa02[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e41;
        _memcpy(&_gl060__b_383,"------  -----  ------     Activity              ",0x30);
        DAT_0000d400 = s_Items____Gross__________VAT_____0000aa54[0];
        DAT_0000d400_1._0_1_ = s_Items____Gross__________VAT_____0000aa54[1];
        DAT_0000d400_1._1_1_ = s_Items____Gross__________VAT_____0000aa54[2];
        DAT_0000d400_1._2_1_ = s_Items____Gross__________VAT_____0000aa54[3];
        DAT_0000d400_1._3_1_ = s_Items____Gross__________VAT_____0000aa54[4];
        DAT_0000d400_1._4_1_ = s_Items____Gross__________VAT_____0000aa54[5];
        DAT_0000d400_1._5_1_ = s_Items____Gross__________VAT_____0000aa54[6];
        DAT_0000d400_1._6_1_ = s_Items____Gross__________VAT_____0000aa54[7];
        DAT_0000d408 = s_Items____Gross__________VAT_____0000aa54[8];
        DAT_0000d408_1._0_1_ = s_Items____Gross__________VAT_____0000aa54[9];
        DAT_0000d408_1._1_1_ = s_Items____Gross__________VAT_____0000aa54[10];
        DAT_0000d408_1._2_1_ = s_Items____Gross__________VAT_____0000aa54[0xb];
        DAT_0000d408_1._3_1_ = s_Items____Gross__________VAT_____0000aa54[0xc];
        DAT_0000d408_1._4_1_ = s_Items____Gross__________VAT_____0000aa54[0xd];
        DAT_0000d408_1._5_1_ = s_Items____Gross__________VAT_____0000aa54[0xe];
        DAT_0000d408_1._6_1_ = s_Items____Gross__________VAT_____0000aa54[0xf];
        DAT_0000d410 = s_Items____Gross__________VAT_____0000aa54[0x10];
        DAT_0000d410_1._0_1_ = s_Items____Gross__________VAT_____0000aa54[0x11];
        DAT_0000d410_1._1_1_ = s_Items____Gross__________VAT_____0000aa54[0x12];
        DAT_0000d410_1._2_1_ = s_Items____Gross__________VAT_____0000aa54[0x13];
        DAT_0000d410_1._3_1_ = s_Items____Gross__________VAT_____0000aa54[0x14];
        DAT_0000d410_1._4_1_ = s_Items____Gross__________VAT_____0000aa54[0x15];
        DAT_0000d410_1._5_1_ = s_Items____Gross__________VAT_____0000aa54[0x16];
        DAT_0000d410_1._6_1_ = s_Items____Gross__________VAT_____0000aa54[0x17];
        DAT_0000d418 = s_Items____Gross__________VAT_____0000aa54[0x18];
        DAT_0000d418_1._0_1_ = s_Items____Gross__________VAT_____0000aa54[0x19];
        DAT_0000d418_1._1_1_ = s_Items____Gross__________VAT_____0000aa54[0x1a];
        DAT_0000d418_1._2_1_ = s_Items____Gross__________VAT_____0000aa54[0x1b];
        DAT_0000d418_1._3_1_ = s_Items____Gross__________VAT_____0000aa54[0x1c];
        DAT_0000d418_1._4_1_ = s_Items____Gross__________VAT_____0000aa54[0x1d];
        DAT_0000d418_1._5_1_ = s_Items____Gross__________VAT_____0000aa54[0x1e];
        DAT_0000d418_1._6_1_ = s_Items____Gross__________VAT_____0000aa54[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e8f;
        _memset(&_gl060__b_386,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ea2;
        _cob_move(&_cob_all_zero,&_gl060__f_388);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ebc;
        _memset(&DAT_0000d42f,0x20,0x19);
        DAT_0000d448 = s_Header_0000aa75[0];
        DAT_0000d448_1._0_1_ = s_Header_0000aa75[1];
        DAT_0000d448_1._1_1_ = s_Header_0000aa75[2];
        DAT_0000d448_1._2_1_ = s_Header_0000aa75[3];
        DAT_0000d448_1._3_1_ = s_Header_0000aa75[4];
        DAT_0000d448_1._4_1_ = s_Header_0000aa75[5];
        DAT_0000d448_1._5_1_ = s_Header_0000aa75[6];
        DAT_0000d448_1._6_1_ = s_Header_0000aa75[7];
        DAT_0000d450 = s_Header_0000aa75[8];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ee9;
        _cob_move(&_cob_all_zero,&_gl060__f_392);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9efc;
        _cob_move(&_cob_all_zero,&_gl060__f_393);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f0f;
        _cob_move(&_cob_all_zero,&_gl060__f_394);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f25;
        _memset(&_gl060__b_395,0x20,0x28);
        DAT_0000d498 = s_Actual_0000aa7f[0];
        DAT_0000d498_1._0_1_ = s_Actual_0000aa7f[1];
        DAT_0000d498_1._1_1_ = s_Actual_0000aa7f[2];
        DAT_0000d498_1._2_1_ = s_Actual_0000aa7f[3];
        DAT_0000d498_1._3_1_ = s_Actual_0000aa7f[4];
        DAT_0000d498_1._4_1_ = s_Actual_0000aa7f[5];
        DAT_0000d498_1._5_1_ = s_Actual_0000aa7f[6];
        DAT_0000d498_1._6_1_ = s_Actual_0000aa7f[7];
        DAT_0000d4a0 = s_Actual_0000aa7f[8];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f52;
        _cob_move(&_cob_all_zero,&_gl060__f_398);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f65;
        _cob_move(&_cob_all_zero,&_gl060__f_399);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f78;
        _cob_move(&_cob_all_zero,&_gl060__f_400);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f8e;
        _memset(&_gl060__b_713,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9fa2;
        _cob_file_malloc(&_gl060__h_PRINT_FILE,0,0);
        *_gl060__h_PRINT_FILE = "print-file";
        _gl060__h_PRINT_FILE[1] = &_gl060__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9fdb;
        _memset(&_gl060__h_PRINT_FILE_status,0x30,2);
        _gl060__h_PRINT_FILE[2] = &_c_32;
        _gl060__h_PRINT_FILE[3] = &_gl060__f_18;
        _gl060__h_PRINT_FILE[4] = 0;
        _gl060__h_PRINT_FILE[10] = 0;
        _gl060__h_PRINT_FILE[0xb] = 0x50;
        _gl060__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_gl060__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_gl060__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_gl060__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_gl060__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_gl060__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_gl060__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_gl060__h_PRINT_FILE + 0xf) = 0;
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0a2;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0b5;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0cf;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0e2;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0fc;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa10f;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _gl060__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_1130,&local_1138);
      *(int *)(_gl060__module + 0x60) = *(int *)(_gl060__module + 0x60) + 1;
      __gl060__last_b_401 = local_1108;
      __gl060__last_b_409 = local_1110;
      __gl060__last_b_712 = local_1118;
      __gl060__last_b_667 = local_1120;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x967;
      _cob_screen_line_col(&_gl060__f_187,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x983;
      iVar6 = _cob_cmp_numdisp(&DAT_0000d294,3,0x18,0);
      if (iVar6 < 0) {
        DAT_0000d294 = s_024_0000a78e[0];
        DAT_0000d294_1 = s_024_0000a78e[1];
        DAT_0000d296 = s_024_0000a78e[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b5;
        _cob_move(&_c_4,&_gl060__f_188);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ca;
        _cob_move(&_gl060__f_187,&_gl060__f_188);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9df;
      _cob_decimal_set_ullint(local_1130,DAT_0000d297);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9f2;
      _cob_decimal_sub(local_1130,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa0d;
      _cob_decimal_get_field(local_1130,&_gl060__f_189);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa22;
      _cob_decimal_set_ullint(local_1130,DAT_0000d297);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa35;
      _cob_decimal_sub(local_1130,_dc_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa4e;
      _cob_decimal_get_field(local_1130,&_gl060__f_190,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa63;
      _cob_decimal_set_ullint(local_1130,DAT_0000d297);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa76;
      _cob_decimal_sub(local_1130,_dc_3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa8f;
      _cob_decimal_get_field(local_1130,&_gl060__f_191,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xaa9;
      _cob_set_environment(&_c_5);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xabc;
      _cob_set_environment(&_c_7,&_c_6);
      _DAT_0000c965 = *(undefined4 *)(local_1110 + 0xe3);
      uRam000000000000c969 = *(undefined4 *)(local_1110 + 0xe7);
      uRam000000000000c96d = *(undefined4 *)(local_1110 + 0xeb);
      uRam000000000000c971 = *(undefined4 *)(local_1110 + 0xef);
      _DAT_0000c975 = *(undefined4 *)(local_1110 + 0xf3);
      uRam000000000000c979 = *(undefined4 *)(local_1110 + 0xf7);
      uRam000000000000c97d = *(undefined4 *)(local_1110 + 0xfb);
      uRam000000000000c981 = *(undefined4 *)(local_1110 + 0xff);
      _DAT_0000c985 = *(undefined4 *)(local_1110 + 0x103);
      uRam000000000000c989 = *(undefined4 *)(local_1110 + 0x107);
      uRam000000000000c98d = *(undefined4 *)(local_1110 + 0x10b);
      uRam000000000000c991 = *(undefined4 *)(local_1110 + 0x10f);
      local_1140 = &local_1018;
      local_1010 = 0x16;
      local_1018 = (code *)&LAB_00000b23;
      _DAT_0000d2cc = *local_1118;
      DAT_0000d2d4 = *(undefined2 *)(local_1118 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2503;
      iVar6 = _cob_cmp_numdisp(local_1110 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1110 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2533;
      iVar6 = _cob_cmp_numdisp(local_1110 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x255c;
        iVar6 = _cob_cmp_numdisp(local_1110 + 0x147,1,2,0);
        uVar3 = _DAT_0000d2cc;
        if (iVar6 == 0) {
          uVar2 = DAT_0000d2cc;
          _gl060__b_348 = DAT_0000d2cc;
          uVar5 = DAT_0000d2cf;
          _DAT_0000d2cc = CONCAT62(DAT_0000d2cc_2,uVar5);
          uVar4 = _DAT_0000d2cc;
          _DAT_0000d2d1 = SUB83(uVar3,5);
          _DAT_0000d2cc = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0000d2cc =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000a7ef._0_8_,4),*(undefined4 *)((long)local_1118 + 6));
          uVar3 = _DAT_0000d2cc;
          DAT_0000d2cc_2._5_1_ = SUB81(s_ccyy_mm_dd_0000a7ef._0_8_,7);
          _DAT_0000d2cc = (undefined5)uVar3;
          _DAT_0000d2cc = CONCAT25(*(undefined2 *)((long)local_1118 + 3),_DAT_0000d2cc);
          DAT_0000d2d4 = *(undefined2 *)local_1118;
        }
      }
      if (local_1010 == 0x16) {
        local_1158 = local_1018;
      }
      else {
        local_38 = &_gl060__f_25;
        *(undefined4 *)(local_1128 + 0x7c) = 1;
        *(undefined4 *)(local_1128 + 0xac) = 0;
        if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1128 + 0x78) = 0;
        }
        bVar8 = true;
        if (_gl060__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_1128 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x26bc;
          _gl060__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x26d0;
        _gl060__b_2 = (*_gl060__call_maps04)(&_gl060__b_25);
        if (local_1010 == 0x1a) {
          local_1158 = local_1018;
        }
        else {
          while( true ) {
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_28 = &_gl060__f_667;
            local_20 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 4;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x27eb;
              _gl060__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2817;
            _gl060__b_2 = (*_gl060__call_acas000)
                                    (local_1110,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x1f) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_172;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2944;
              _gl060__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x297b;
            _gl060__b_2 = (*_gl060__call_acas004)
                                    (local_1110,0xd26e,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x20) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_160;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2aa8;
              _gl060__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2adf;
            _gl060__b_2 = (*_gl060__call_acas005)
                                    (local_1110,0xd262,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x21) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_161;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2c0c;
              _gl060__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2c43;
            _gl060__b_2 = (*_gl060__call_acas006)
                                    (local_1110,0xd263,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x22) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_121;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2d70;
              _gl060__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2da3;
            _gl060__b_2 = (*_gl060__call_acas007)
                                    (local_1110,&_gl060__b_121,&_gl060__b_50,local_1120,
                                     &_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x23) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_162;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x2ed0;
              _gl060__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f07;
            _gl060__b_2 = (*_gl060__call_acas008)
                                    (local_1110,0xd264,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x24) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_163;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3034;
              _gl060__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x306b;
            _gl060__b_2 = (*_gl060__call_acas010)
                                    (local_1110,0xd265,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x25) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_164;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3191;
              _gl060__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x31c8;
            _gl060__b_2 = (*_gl060__call_acas011)
                                    (local_1110,0xd266,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x26) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_165;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x32f5;
              _gl060__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x332c;
            _gl060__b_2 = (*_gl060__call_acas012)
                                    (local_1110,0xd267,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x27) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_166;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3459;
              _gl060__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3490;
            _gl060__b_2 = (*_gl060__call_acas013)
                                    (local_1110,0xd268,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x28) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_167;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x35bd;
              _gl060__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x35f4;
            _gl060__b_2 = (*_gl060__call_acas014)
                                    (local_1110,0xd269,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x29) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_168;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3721;
              _gl060__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3758;
            _gl060__b_2 = (*_gl060__call_acas015)
                                    (local_1110,0xd26a,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x2a) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_172;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3885;
              _gl060__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x38bc;
            _gl060__b_2 = (*_gl060__call_acas016)
                                    (local_1110,0xd26e,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x2b) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_169;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x39e9;
              _gl060__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3a20;
            _gl060__b_2 = (*_gl060__call_acas017)
                                    (local_1110,0xd26b,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x2c) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_173;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3b4d;
              _gl060__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3b84;
            _gl060__b_2 = (*_gl060__call_acas019)
                                    (local_1110,0xd26f,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x2d) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_170;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3cb1;
              _gl060__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3ce8;
            _gl060__b_2 = (*_gl060__call_acas022)
                                    (local_1110,0xd26c,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x2e) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_169;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3e15;
              _gl060__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3e4c;
            _gl060__b_2 = (*_gl060__call_acas023)
                                    (local_1110,0xd26b,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x2f) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_174;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3f79;
              _gl060__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3fb0;
            _gl060__b_2 = (*_gl060__call_acas026)
                                    (local_1110,0xd270,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x30) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_175;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x40dd;
              _gl060__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4114;
            _gl060__b_2 = (*_gl060__call_acas029)
                                    (local_1110,0xd271,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x31) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_174;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4241;
              _gl060__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4278;
            _gl060__b_2 = (*_gl060__call_acas030)
                                    (local_1110,0xd270,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x32) {
              local_1158 = *local_1140;
              goto LAB_0000a343;
            }
            DAT_0000ce23 = 0x31;
            _DAT_0000c6b8 = local_1110;
            local_38 = &_gl060__f_409;
            local_30 = &_gl060__f_171;
            local_28 = &_gl060__f_50;
            _DAT_0000c700 = local_1120;
            local_20 = &_gl060__f_667;
            local_18 = &_gl060__f_176;
            *(undefined4 *)(local_1128 + 0x7c) = 5;
            *(undefined4 *)(local_1128 + 0xac) = 0;
            if ((*(uint *)(local_1128 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1128 + 0x78) = 0;
            }
            bVar8 = true;
            if (_gl060__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1128 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x43a5;
              _gl060__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x43dc;
            _gl060__b_2 = (*_gl060__call_acas032)
                                    (local_1110,0xd26d,&_gl060__b_50,local_1120,&_gl060__b_176);
            if (*(int *)(local_1140 + 1) == 0x33) break;
            _DAT_0000d1ee = 0x3130;
            DAT_0000d1f0 = 0x32;
            *(undefined4 *)(local_1140 + 3) = 0x1f;
            local_1140[2] = (code *)&DAT_0000444b;
            local_1140 = local_1140 + 2;
          }
          local_1158 = *local_1140;
        }
      }
LAB_0000a343:
                    /* WARNING: Could not recover jumptable at 0x0000a34a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1158)();
      return uVar7;
    }
    local_10fc = 0xffffffff;
  }
LAB_0000a315:
  if (*(long *)PTR____stack_chk_guard_0000b008 == local_10) {
    return (ulong)local_10fc;
  }
LAB_0000a34c:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000a351;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl060_module_init
// Address:  0000a360
// ========================================

void _gl060_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl060";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:06";
  *(char **)(param_1 + 0x20) = "gl060.cbl";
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
// Address:  0000a4cf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a4cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000c000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000a4d5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a4d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000c008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000a4db
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a4db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000c010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000a4e1
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a4e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000c018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000a4e7
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a4e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000c020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000a4ed
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a4ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000c028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000a4f3
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a4f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000c030)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000a4f9
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a4f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000c038)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000a4ff
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a4ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000c040)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000a505
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a505. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000c048)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000a50b
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a50b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000c050)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000a511
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a511. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000c058)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000a517
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a517. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000c060)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000a51d
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a51d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000c068)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000a523
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a523. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000c070)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000a529
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a529. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000c078)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000a52f
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a52f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000c080)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000a535
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a535. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000c088)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000a53b
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a53b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000c090)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000a541
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a541. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000c098)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000a547
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a547. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000c0a0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000a54d
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a54d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000c0a8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000a553
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a553. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000c0b0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000a559
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a559. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000c0b8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000a55f
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a55f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000c0c0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000a565
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a565. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000c0c8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000a56b
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a56b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000c0d0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000a571
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a571. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000c0d8)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000a577
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a577. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000c0e0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000a57d
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a57d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000c0e8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000a583
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a583. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000c0f0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000a589
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a589. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000c0f8)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000a58f
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a58f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000c100)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000a595
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a595. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000c108)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000a59b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a59b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000c110)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000a5a1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a5a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000c118)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000a5a7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a5a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000c120)();
  return pvVar1;
}



// Summary: 41 functions decompiled, 0 failed
