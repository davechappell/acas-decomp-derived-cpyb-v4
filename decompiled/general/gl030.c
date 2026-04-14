// Ghidra decompiled output for: general_gl030.dylib
// Decompiled at: Mon Apr 06 14:43:58 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl030.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl030
// Address:  00000710
// ========================================

void _gl030(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _gl030_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _gl030_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _gl030_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5)

{
  undefined1 **ppuVar1;
  long lVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined1 **ppuVar8;
  ulong uVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  code *local_1590;
  undefined1 **local_1558;
  undefined8 local_1550;
  undefined *local_1548;
  undefined *local_1540;
  undefined8 local_1538;
  undefined8 local_1530;
  undefined8 local_1528;
  undefined8 local_1520;
  undefined8 local_1518;
  undefined8 local_1510;
  undefined8 local_1508;
  undefined8 local_1500;
  undefined8 local_14f8;
  undefined8 local_14f0;
  undefined8 local_14e8;
  undefined8 local_14e0;
  long local_14d8;
  undefined8 local_14d0;
  undefined8 *local_14c8;
  long local_14c0;
  undefined8 local_14b8;
  int local_14b0;
  uint local_14ac;
  undefined1 *local_1028;
  undefined4 local_1020;
  code *local_1018;
  int local_1010;
  undefined *local_1008;
  undefined4 local_1000;
  undefined1 *local_ff8;
  undefined4 local_ff0;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_14b0 = param_1;
  auVar11 = ____chkstk_darwin();
  local_14c0 = auVar11._8_8_;
  lVar2 = -auVar11._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00019008;
  local_14e0 = 0;
  local_14e8 = 0;
  local_14f0 = 0;
  local_14f8 = 0;
  local_1500 = 0;
  local_1508 = 0;
  local_1510 = 0;
  local_1518 = 0;
  local_1520 = 0;
  local_1528 = 0;
  local_1530 = 0;
  local_1538 = 0;
  local_14d0 = param_5;
  local_14c8 = param_4;
  local_14b8 = param_2;
  if (local_14b0 < 0) {
    if (local_14b0 == -10) {
      local_14ac = 0;
    }
    else {
      if (local_14b0 != -0x14) {
        if (_gl030__initialized == 0) {
          local_14ac = 0;
          goto LAB_00016ace;
        }
        if ((_gl030__module != 0) && (*(int *)(_gl030__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00019008 != local_10) goto LAB_00016b05;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x168e8;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_gl030__h_SAVED_COA + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1690f;
          _cob_close(_gl030__h_SAVED_COA,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1691f;
        _cob_file_free(&_gl030__h_SAVED_COA,0);
        if (*(char *)((long)_gl030__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x16946;
          _cob_close(_gl030__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16956;
        _cob_file_free(&_gl030__h_PRINT_FILE,0);
        _gl030__call_acas032 = (code *)0x0;
        _gl030__call_acas030 = (code *)0x0;
        _gl030__call_acas029 = (code *)0x0;
        _gl030__call_acas026 = (code *)0x0;
        _gl030__call_acas023 = (code *)0x0;
        _gl030__call_acas022 = (code *)0x0;
        _gl030__call_acas019 = (code *)0x0;
        _gl030__call_acas017 = (code *)0x0;
        _gl030__call_acas016 = (code *)0x0;
        _gl030__call_acas015 = (code *)0x0;
        _gl030__call_acas014 = (code *)0x0;
        _gl030__call_acas013 = (code *)0x0;
        _gl030__call_acas012 = (code *)0x0;
        _gl030__call_acas011 = (code *)0x0;
        _gl030__call_acas010 = (code *)0x0;
        _gl030__call_acas008 = (code *)0x0;
        _gl030__call_acas007 = (code *)0x0;
        _gl030__call_acas006 = (code *)0x0;
        _gl030__call_acas005 = (code *)0x0;
        _gl030__call_acas004 = (code *)0x0;
        _gl030__call_acas000 = (code *)0x0;
        _gl030__call_maps04 = 0;
        _gl030__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16a5e;
        _cob_module_free(&_gl030__module);
        _gl030__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x16a74;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x16a8b;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x16aa2;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x16ab9;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_14ac = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x8f1;
    iVar7 = _cob_module_global_enter(&_gl030__module,&local_14d8,0,local_14b0,0);
    if (iVar7 == 0) {
      *(undefined ***)(_gl030__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_00015245;
      if (_gl030__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15272;
        _gl030_module_init(_gl030__module);
        *(undefined8 *)(_gl030__module + 0x38) = 0;
        *(undefined **)(_gl030__module + 0x40) = &_gl030__f_875;
        *(undefined8 *)(_gl030__module + 0x48) = 0;
        *(undefined8 *)(_gl030__module + 0x98) = 0;
        *(undefined8 *)(_gl030__module + 0xa0) = 0;
        *(undefined8 *)(_gl030__module + 0xa8) = 0;
        *(undefined8 *)(_gl030__module + 0xb0) = 0;
        *(undefined8 *)(_gl030__module + 0xc0) = 0;
        *(undefined8 *)(_gl030__module + 0xb8) = 0;
        *(undefined8 *)(_gl030__module + 200) = 0;
        *(undefined8 *)(_gl030__module + 0xd0) = 0;
        *(undefined8 *)(_gl030__module + 0xd8) = 0;
        *(undefined8 *)(_gl030__module + 0xe0) = 0;
        *(undefined8 *)(_gl030__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15374;
        _cob_set_cancel(_gl030__module);
        _gl030__b_2 = 0;
        __gl030__b_66 = 1;
        _gl030__b_27._0_1_ = s_GL030__3_02_17__000173e4[0];
        _gl030__b_27._1_1_ = s_GL030__3_02_17__000173e4[1];
        _gl030__b_27._2_1_ = s_GL030__3_02_17__000173e4[2];
        _gl030__b_27._3_1_ = s_GL030__3_02_17__000173e4[3];
        _gl030__b_27._4_1_ = s_GL030__3_02_17__000173e4[4];
        _gl030__b_27._5_1_ = s_GL030__3_02_17__000173e4[5];
        _gl030__b_27._6_1_ = s_GL030__3_02_17__000173e4[6];
        _gl030__b_27._7_1_ = s_GL030__3_02_17__000173e4[7];
        DAT_0001bea8 = s_GL030__3_02_17__000173e4[8];
        DAT_0001bea8_1._0_1_ = s_GL030__3_02_17__000173e4[9];
        DAT_0001bea8_1._1_1_ = s_GL030__3_02_17__000173e4[10];
        DAT_0001bea8_1._2_1_ = s_GL030__3_02_17__000173e4[0xb];
        DAT_0001beac = s_GL030__3_02_17__000173e4[0xc];
        DAT_0001beac_1 = s_GL030__3_02_17__000173e4[0xd];
        DAT_0001beae = s_GL030__3_02_17__000173e4[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x153d4;
        _memcpy(&_gl030__b_28,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x153f0;
        _memcpy(&DAT_0001bf25,"Smart_Tank_7300                                 ",0x30);
        DAT_0001bf55 = s_prt_1_0001749b[0];
        DAT_0001bf55_1._0_1_ = s_prt_1_0001749b[1];
        DAT_0001bf55_1._1_1_ = s_prt_1_0001749b[2];
        DAT_0001bf55_1._2_1_ = s_prt_1_0001749b[3];
        DAT_0001bf55_1._3_1_ = s_prt_1_0001749b[4];
        DAT_0001bf55_1._4_1_ = s_prt_1_0001749b[5];
        DAT_0001bf55_1._5_1_ = s_prt_1_0001749b[6];
        DAT_0001bf55_1._6_1_ = s_prt_1_0001749b[7];
        DAT_0001bf5d = s_prt_1_0001749b[8];
        DAT_0001bf5d_1._0_1_ = s_prt_1_0001749b[9];
        DAT_0001bf5d_1._1_1_ = s_prt_1_0001749b[10];
        DAT_0001bf5d_1._2_1_ = s_prt_1_0001749b[0xb];
        DAT_0001bf5d_1._3_1_ = s_prt_1_0001749b[0xc];
        DAT_0001bf5d_1._4_1_ = s_prt_1_0001749b[0xd];
        DAT_0001bf5d_1._5_1_ = s_prt_1_0001749b[0xe];
        DAT_0001bf5d_1._6_1_ = s_prt_1_0001749b[0xf];
        DAT_0001bf65 = s_prt_1_0001749b[0x10];
        DAT_0001bf65_1._0_1_ = s_prt_1_0001749b[0x11];
        DAT_0001bf65_1._1_1_ = s_prt_1_0001749b[0x12];
        DAT_0001bf65_1._2_1_ = s_prt_1_0001749b[0x13];
        DAT_0001bf65_1._3_1_ = s_prt_1_0001749b[0x14];
        DAT_0001bf65_1._4_1_ = s_prt_1_0001749b[0x15];
        DAT_0001bf65_1._5_1_ = s_prt_1_0001749b[0x16];
        DAT_0001bf65_1._6_1_ = s_prt_1_0001749b[0x17];
        _gl030__b_32 = s_prt_1_0001749b[0];
        _gl030__b_32_1._0_1_ = s_prt_1_0001749b[1];
        _gl030__b_32_1._1_1_ = s_prt_1_0001749b[2];
        _gl030__b_32_1._2_1_ = s_prt_1_0001749b[3];
        _gl030__b_32_1._3_1_ = s_prt_1_0001749b[4];
        _gl030__b_32_1._4_1_ = s_prt_1_0001749b[5];
        _gl030__b_32_1._5_1_ = s_prt_1_0001749b[6];
        _gl030__b_32_1._6_1_ = s_prt_1_0001749b[7];
        DAT_0001bf78 = s_prt_1_0001749b[8];
        DAT_0001bf78_1._0_1_ = s_prt_1_0001749b[9];
        DAT_0001bf78_1._1_1_ = s_prt_1_0001749b[10];
        DAT_0001bf78_1._2_1_ = s_prt_1_0001749b[0xb];
        DAT_0001bf78_1._3_1_ = s_prt_1_0001749b[0xc];
        DAT_0001bf78_1._4_1_ = s_prt_1_0001749b[0xd];
        DAT_0001bf78_1._5_1_ = s_prt_1_0001749b[0xe];
        DAT_0001bf78_1._6_1_ = s_prt_1_0001749b[0xf];
        DAT_0001bf80 = s_prt_1_0001749b[0x10];
        DAT_0001bf80_1._0_1_ = s_prt_1_0001749b[0x11];
        DAT_0001bf80_1._1_1_ = s_prt_1_0001749b[0x12];
        DAT_0001bf80_1._2_1_ = s_prt_1_0001749b[0x13];
        DAT_0001bf80_1._3_1_ = s_prt_1_0001749b[0x14];
        DAT_0001bf80_1._4_1_ = s_prt_1_0001749b[0x15];
        DAT_0001bf80_1._5_1_ = s_prt_1_0001749b[0x16];
        DAT_0001bf80_1._6_1_ = s_prt_1_0001749b[0x17];
        _gl030__b_33 = 0x31;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15461;
        _memset(&_gl030__b_36,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15478;
        _memset(&DAT_0001bfaa,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1548e;
        _memset(&_gl030__b_61,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x154a8;
        _memset(&DAT_0001bfb8,0x20,99);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x154be;
        _memset(&_gl030__b_67,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x154d5;
        _memset(&DAT_0001c023,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x154ef;
        _memset(&DAT_0001c027,0x30,2);
        DAT_0001c029 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15510;
        _memset(&DAT_0001c02a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1552a;
        _memset(&DAT_0001c032,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15547;
        _memset(&DAT_0001c23f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15564;
        _memset(&DAT_0001c44c,0x20,0x16);
        DAT_0001c462 = 0x20;
        DAT_0001c463 = 0x30;
        DAT_0001c464 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15596;
        _memset(&DAT_0001c465,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x155b3;
        _memset(&DAT_0001c468,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x155d0;
        _memset(&DAT_0001c46d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x155ed;
        _memset(&DAT_0001c66d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1560a;
        _memset(&DAT_0001c672,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15627;
        _memset(&DAT_0001c6b2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15644;
        _memset(&DAT_0001c799,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15661;
        _memset(&DAT_0001c79b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1567e;
        _memset(&DAT_0001c7a2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1569b;
        _memset(&DAT_0001c7ae,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x156b8;
        _memset(&DAT_0001c7ba,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x156d5;
        _memset(&DAT_0001c7c6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x156f2;
        _memset(&DAT_0001c7e6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1570f;
        _memset(&DAT_0001c826,0x20,5);
        DAT_0001c82b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15733;
        _memset(&DAT_0001c82c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15749;
        _memset(&_gl030__b_138,0x30,8);
        DAT_0001c848 = 0x30;
        DAT_0001c849 = 0x20;
        DAT_0001c84a = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15778;
        _memset(&DAT_0001c84b,0x20,0x1d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15784;
        _cob_set_packed_zero(&_gl030__f_151);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15790;
        _cob_set_packed_zero(&_gl030__f_152);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1579c;
        _cob_set_packed_zero(&_gl030__f_154);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x157a8;
        _cob_set_packed_zero(&_gl030__f_155);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x157b4;
        _cob_set_packed_zero(&_gl030__f_156);
        *(undefined8 *)((long)&local_10 + lVar2) = 88000;
        _cob_set_packed_zero(&_gl030__f_157);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x157da;
        _memset(&DAT_0001c88c,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x157f0;
        _memset(&_gl030__b_161,0x20,0x13);
        _gl030__b_181 = 0x31;
        DAT_0001c8e1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15818;
        _memset(&DAT_0001c8e2,0x30,6);
        _gl030__b_187 = 0x20;
        DAT_0001c8f1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15840;
        _memset(&DAT_0001c8f2,0x20,2);
        DAT_0001c8f4 = 0x30;
        DAT_0001c8f5 = 0;
        DAT_0001c8f6 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1586f;
        _memset(&DAT_0001c8f7,0x30,4);
        DAT_0001c8fb = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15890;
        _memset(&DAT_0001c8fc,0x30,0xb);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x158aa;
        _memset(&DAT_0001c907,0x20,0x14);
        DAT_0001c91b = s_glcoa_archived_txt_000174b4[0];
        DAT_0001c91b_1._0_1_ = s_glcoa_archived_txt_000174b4[1];
        DAT_0001c91b_1._1_1_ = s_glcoa_archived_txt_000174b4[2];
        DAT_0001c91b_1._2_1_ = s_glcoa_archived_txt_000174b4[3];
        DAT_0001c91b_1._3_1_ = s_glcoa_archived_txt_000174b4[4];
        DAT_0001c91b_1._4_1_ = s_glcoa_archived_txt_000174b4[5];
        DAT_0001c91b_1._5_1_ = s_glcoa_archived_txt_000174b4[6];
        DAT_0001c91b_1._6_1_ = s_glcoa_archived_txt_000174b4[7];
        DAT_0001c923 = s_glcoa_archived_txt_000174b4[8];
        DAT_0001c923_1._0_1_ = s_glcoa_archived_txt_000174b4[9];
        DAT_0001c923_1._1_1_ = s_glcoa_archived_txt_000174b4[10];
        DAT_0001c923_1._2_1_ = s_glcoa_archived_txt_000174b4[0xb];
        DAT_0001c923_1._3_1_ = s_glcoa_archived_txt_000174b4[0xc];
        DAT_0001c923_1._4_1_ = s_glcoa_archived_txt_000174b4[0xd];
        DAT_0001c923_1._5_1_ = s_glcoa_archived_txt_000174b4[0xe];
        DAT_0001c923_1._6_1_ = s_glcoa_archived_txt_000174b4[0xf];
        DAT_0001c92b = s_glcoa_archived_txt_000174b4[0x10];
        DAT_0001c92b_1._0_1_ = s_glcoa_archived_txt_000174b4[0x11];
        DAT_0001c92b_1._1_1_ = s_glcoa_archived_txt_000174b4[0x12];
        DAT_0001c92b_1._2_1_ = s_glcoa_archived_txt_000174b4[0x13];
        DAT_0001c92b_1._3_1_ = s_glcoa_archived_txt_000174b4[0x14];
        DAT_0001c92b_1._4_1_ = s_glcoa_archived_txt_000174b4[0x15];
        DAT_0001c92b_1._5_1_ = s_glcoa_archived_txt_000174b4[0x16];
        DAT_0001c92b_1._6_1_ = s_glcoa_archived_txt_000174b4[0x17];
        DAT_0001c933 = s_glcoa_archived_txt_000174b4[0x18];
        DAT_0001c933_1._0_1_ = s_glcoa_archived_txt_000174b4[0x19];
        DAT_0001c933_1._1_1_ = s_glcoa_archived_txt_000174b4[0x1a];
        DAT_0001c933_1._2_1_ = s_glcoa_archived_txt_000174b4[0x1b];
        DAT_0001c933_1._3_1_ = s_glcoa_archived_txt_000174b4[0x1c];
        DAT_0001c933_1._4_1_ = s_glcoa_archived_txt_000174b4[0x1d];
        DAT_0001c933_1._5_1_ = s_glcoa_archived_txt_000174b4[0x1e];
        DAT_0001c933_1._6_1_ = s_glcoa_archived_txt_000174b4[0x1f];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x158fc;
        _memset(&DAT_0001c93b,0x30,3);
        DAT_0001c93e = 0;
        DAT_0001c93f = 0;
        DAT_0001c940 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15927;
        _memset(&_gl030__b_210,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1593d;
        _memset(&_gl030__b_363,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15953;
        _memset(&_gl030__b_364,0x20,0x16);
        _gl030__b_386 = s_SY008_Note_message___Hit_return_000174d5[0];
        _gl030__b_386_1._0_1_ = s_SY008_Note_message___Hit_return_000174d5[1];
        _gl030__b_386_1._1_1_ = s_SY008_Note_message___Hit_return_000174d5[2];
        _gl030__b_386_1._2_1_ = s_SY008_Note_message___Hit_return_000174d5[3];
        _gl030__b_386_1._3_1_ = s_SY008_Note_message___Hit_return_000174d5[4];
        _gl030__b_386_1._4_1_ = s_SY008_Note_message___Hit_return_000174d5[5];
        _gl030__b_386_1._5_1_ = s_SY008_Note_message___Hit_return_000174d5[6];
        _gl030__b_386_1._6_1_ = s_SY008_Note_message___Hit_return_000174d5[7];
        DAT_0001c998 = s_SY008_Note_message___Hit_return_000174d5[8];
        DAT_0001c998_1._0_1_ = s_SY008_Note_message___Hit_return_000174d5[9];
        DAT_0001c998_1._1_1_ = s_SY008_Note_message___Hit_return_000174d5[10];
        DAT_0001c998_1._2_1_ = s_SY008_Note_message___Hit_return_000174d5[0xb];
        DAT_0001c998_1._3_1_ = s_SY008_Note_message___Hit_return_000174d5[0xc];
        DAT_0001c998_1._4_1_ = s_SY008_Note_message___Hit_return_000174d5[0xd];
        DAT_0001c998_1._5_1_ = s_SY008_Note_message___Hit_return_000174d5[0xe];
        DAT_0001c998_1._6_1_ = s_SY008_Note_message___Hit_return_000174d5[0xf];
        DAT_0001c9a0 = s_SY008_Note_message___Hit_return_000174d5[0x10];
        DAT_0001c9a0_1._0_1_ = s_SY008_Note_message___Hit_return_000174d5[0x11];
        DAT_0001c9a0_1._1_1_ = s_SY008_Note_message___Hit_return_000174d5[0x12];
        DAT_0001c9a0_1._2_1_ = s_SY008_Note_message___Hit_return_000174d5[0x13];
        DAT_0001c9a0_1._3_1_ = s_SY008_Note_message___Hit_return_000174d5[0x14];
        DAT_0001c9a0_1._4_1_ = s_SY008_Note_message___Hit_return_000174d5[0x15];
        DAT_0001c9a0_1._5_1_ = s_SY008_Note_message___Hit_return_000174d5[0x16];
        DAT_0001c9a0_1._6_1_ = s_SY008_Note_message___Hit_return_000174d5[0x17];
        DAT_0001c9a8 = s_SY008_Note_message___Hit_return_000174d5[0x18];
        DAT_0001c9a8_1._0_1_ = s_SY008_Note_message___Hit_return_000174d5[0x19];
        DAT_0001c9a8_1._1_1_ = s_SY008_Note_message___Hit_return_000174d5[0x1a];
        DAT_0001c9a8_1._2_1_ = s_SY008_Note_message___Hit_return_000174d5[0x1b];
        DAT_0001c9ac = s_SY008_Note_message___Hit_return_000174d5[0x1c];
        DAT_0001c9ac_1 = s_SY008_Note_message___Hit_return_000174d5[0x1d];
        DAT_0001c9ae = s_SY008_Note_message___Hit_return_000174d5[0x1e];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x159bf;
        _memcpy(&DAT_0001c9af,"SY010 Terminal program not set to length => 24",0x2e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x159db;
        _memcpy(&DAT_0001c9dd,"GL031 A code for Establishment must be input",0x2c);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x159f7;
        _memcpy(&DAT_0001ca09,"GL032 Error! Ledger Code must be not less than 1000",0x33);
        DAT_0001ca3c = s_GL033_No_Ledger_File_to_update_00017585[0];
        DAT_0001ca3c_1._0_1_ = s_GL033_No_Ledger_File_to_update_00017585[1];
        DAT_0001ca3c_1._1_1_ = s_GL033_No_Ledger_File_to_update_00017585[2];
        DAT_0001ca3c_1._2_1_ = s_GL033_No_Ledger_File_to_update_00017585[3];
        DAT_0001ca3c_1._3_1_ = s_GL033_No_Ledger_File_to_update_00017585[4];
        DAT_0001ca3c_1._4_1_ = s_GL033_No_Ledger_File_to_update_00017585[5];
        DAT_0001ca3c_1._5_1_ = s_GL033_No_Ledger_File_to_update_00017585[6];
        DAT_0001ca3c_1._6_1_ = s_GL033_No_Ledger_File_to_update_00017585[7];
        DAT_0001ca44 = s_GL033_No_Ledger_File_to_update_00017585[8];
        DAT_0001ca44_1._0_1_ = s_GL033_No_Ledger_File_to_update_00017585[9];
        DAT_0001ca44_1._1_1_ = s_GL033_No_Ledger_File_to_update_00017585[10];
        DAT_0001ca44_1._2_1_ = s_GL033_No_Ledger_File_to_update_00017585[0xb];
        DAT_0001ca44_1._3_1_ = s_GL033_No_Ledger_File_to_update_00017585[0xc];
        DAT_0001ca44_1._4_1_ = s_GL033_No_Ledger_File_to_update_00017585[0xd];
        DAT_0001ca44_1._5_1_ = s_GL033_No_Ledger_File_to_update_00017585[0xe];
        DAT_0001ca44_1._6_1_ = s_GL033_No_Ledger_File_to_update_00017585[0xf];
        DAT_0001ca4c = s_GL033_No_Ledger_File_to_update_00017585[0x10];
        DAT_0001ca4c_1._0_1_ = s_GL033_No_Ledger_File_to_update_00017585[0x11];
        DAT_0001ca4c_1._1_1_ = s_GL033_No_Ledger_File_to_update_00017585[0x12];
        DAT_0001ca4c_1._2_1_ = s_GL033_No_Ledger_File_to_update_00017585[0x13];
        DAT_0001ca4c_1._3_1_ = s_GL033_No_Ledger_File_to_update_00017585[0x14];
        DAT_0001ca4c_1._4_1_ = s_GL033_No_Ledger_File_to_update_00017585[0x15];
        DAT_0001ca4c_1._5_1_ = s_GL033_No_Ledger_File_to_update_00017585[0x16];
        DAT_0001ca4c_1._6_1_ = s_GL033_No_Ledger_File_to_update_00017585[0x17];
        DAT_0001ca54 = s_GL033_No_Ledger_File_to_update_00017585[0x18];
        DAT_0001ca54_1._0_1_ = s_GL033_No_Ledger_File_to_update_00017585[0x19];
        DAT_0001ca54_1._1_1_ = s_GL033_No_Ledger_File_to_update_00017585[0x1a];
        DAT_0001ca54_1._2_1_ = s_GL033_No_Ledger_File_to_update_00017585[0x1b];
        DAT_0001ca58 = s_GL033_No_Ledger_File_to_update_00017585[0x1c];
        DAT_0001ca58_1 = s_GL033_No_Ledger_File_to_update_00017585[0x1d];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15a5a;
        _memcpy(&DAT_0001ca5a,"GL034 Rewrite Error-01. Hit return to finish",0x2c);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15a79;
        _memcpy(&DAT_0001ca86,"GL035 Deletion Request Denied! Current Balance Not Zero",0x37);
        DAT_0001cabd = s_GL036_Ledger_File_Does_Not_Exist_00017609[0];
        DAT_0001cabd_1._0_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[1];
        DAT_0001cabd_1._1_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[2];
        DAT_0001cabd_1._2_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[3];
        DAT_0001cabd_1._3_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[4];
        DAT_0001cabd_1._4_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[5];
        DAT_0001cabd_1._5_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[6];
        DAT_0001cabd_1._6_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[7];
        DAT_0001cac5 = s_GL036_Ledger_File_Does_Not_Exist_00017609[8];
        DAT_0001cac5_1._0_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[9];
        DAT_0001cac5_1._1_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[10];
        DAT_0001cac5_1._2_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0xb];
        DAT_0001cac5_1._3_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0xc];
        DAT_0001cac5_1._4_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0xd];
        DAT_0001cac5_1._5_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0xe];
        DAT_0001cac5_1._6_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0xf];
        DAT_0001cacd = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x10];
        DAT_0001cacd_1._0_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x11];
        DAT_0001cacd_1._1_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x12];
        DAT_0001cacd_1._2_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x13];
        DAT_0001cacd_1._3_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x14];
        DAT_0001cacd_1._4_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x15];
        DAT_0001cacd_1._5_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x16];
        DAT_0001cacd_1._6_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x17];
        DAT_0001cad5 = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x18];
        DAT_0001cad5_1._0_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x19];
        DAT_0001cad5_1._1_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x1a];
        DAT_0001cad5_1._2_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x1b];
        DAT_0001cad5_1._3_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x1c];
        DAT_0001cad5_1._4_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x1d];
        DAT_0001cad5_1._5_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x1e];
        DAT_0001cad5_1._6_1_ = s_GL036_Ledger_File_Does_Not_Exist_00017609[0x1f];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15ad0;
        _memcpy(&DAT_0001cadd,"GL037 Account has postings - Request rejected",0x2d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15aef;
        _memcpy(&DAT_0001cb0a,"GL038 Invalid! Code must be numeric or <n*>",0x2b);
        DAT_0001cb35 = s_GL039_Does_not_exist__00017684[0];
        DAT_0001cb35_1._0_1_ = s_GL039_Does_not_exist__00017684[1];
        DAT_0001cb35_1._1_1_ = s_GL039_Does_not_exist__00017684[2];
        DAT_0001cb35_1._2_1_ = s_GL039_Does_not_exist__00017684[3];
        DAT_0001cb35_1._3_1_ = s_GL039_Does_not_exist__00017684[4];
        DAT_0001cb35_1._4_1_ = s_GL039_Does_not_exist__00017684[5];
        DAT_0001cb35_1._5_1_ = s_GL039_Does_not_exist__00017684[6];
        DAT_0001cb35_1._6_1_ = s_GL039_Does_not_exist__00017684[7];
        DAT_0001cb3d = s_GL039_Does_not_exist__00017684[8];
        DAT_0001cb3d_1._0_1_ = s_GL039_Does_not_exist__00017684[9];
        DAT_0001cb3d_1._1_1_ = s_GL039_Does_not_exist__00017684[10];
        DAT_0001cb3d_1._2_1_ = s_GL039_Does_not_exist__00017684[0xb];
        DAT_0001cb3d_1._3_1_ = s_GL039_Does_not_exist__00017684[0xc];
        DAT_0001cb3d_1._4_1_ = s_GL039_Does_not_exist__00017684[0xd];
        DAT_0001cb3d_1._5_1_ = s_GL039_Does_not_exist__00017684[0xe];
        DAT_0001cb3d_1._6_1_ = s_GL039_Does_not_exist__00017684[0xf];
        DAT_0001cb45 = s_GL039_Does_not_exist__00017684[0x10];
        DAT_0001cb45_1._0_1_ = s_GL039_Does_not_exist__00017684[0x11];
        DAT_0001cb45_1._1_1_ = s_GL039_Does_not_exist__00017684[0x12];
        DAT_0001cb45_1._2_1_ = s_GL039_Does_not_exist__00017684[0x13];
        DAT_0001cb49 = s_GL039_Does_not_exist__00017684[0x14];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15b42;
        _memcpy(&DAT_0001cb4a,"GL03A Requested account already exists",0x26);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15b61;
        _memcpy(&DAT_0001cb70,"GL03B Got error on writing new GL record, reply=  ",0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15b77;
        _memset(&_gl030__b_400,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15b91;
        _memset(&DAT_0001cbc8,0x30,0xb);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15bab;
        _memset(&DAT_0001cbd3,0x20,2);
        DAT_0001cbd5 = s_0000_000176f4[0];
        DAT_0001cbd5_1._0_1_ = s_0000_000176f4[1];
        DAT_0001cbd5_1._1_1_ = s_0000_000176f4[2];
        DAT_0001cbd5_1._2_1_ = s_0000_000176f4[3];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15bd1;
        _memset(&DAT_0001cbd9,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15beb;
        _memset(&DAT_0001cbe1,0x30,0xd);
        DAT_0001cbee = 0x20;
        DAT_0001cbef = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15c13;
        _memset(&DAT_0001cbf0,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15c2d;
        _memset(&DAT_0001cbf3,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15c47;
        _memset(&DAT_0001cbfb,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15c61;
        _memset(&DAT_0001cbff,0x30,2);
        DAT_0001cc01 = s_Header_000176f9[0];
        DAT_0001cc01_1._0_1_ = s_Header_000176f9[1];
        DAT_0001cc01_1._1_1_ = s_Header_000176f9[2];
        DAT_0001cc01_1._2_1_ = s_Header_000176f9[3];
        DAT_0001cc05 = s_Header_000176f9[4];
        DAT_0001cc05_1 = s_Header_000176f9[5];
        DAT_0001cc07 = s_Header_000176f9[6];
        DAT_0001cc08 = s_Detail_00017701[0];
        DAT_0001cc08_1._0_1_ = s_Detail_00017701[1];
        DAT_0001cc08_1._1_1_ = s_Detail_00017701[2];
        DAT_0001cc08_1._2_1_ = s_Detail_00017701[3];
        DAT_0001cc0c = s_Detail_00017701[4];
        DAT_0001cc0c_1 = s_Detail_00017701[5];
        DAT_0001cc0e = s_Detail_00017701[6];
        DAT_0001cc0f = s_Sales_00017709[0];
        DAT_0001cc0f_1._0_1_ = s_Sales_00017709[1];
        DAT_0001cc0f_1._1_1_ = s_Sales_00017709[2];
        DAT_0001cc0f_1._2_1_ = s_Sales_00017709[3];
        DAT_0001cc13 = s_Sales_00017709[4];
        DAT_0001cc13_1 = s_Sales_00017709[5];
        DAT_0001cc15 = s_Sales_00017709[6];
        DAT_0001cc16 = s_Purch__00017711[0];
        DAT_0001cc16_1._0_1_ = s_Purch__00017711[1];
        DAT_0001cc16_1._1_1_ = s_Purch__00017711[2];
        DAT_0001cc16_1._2_1_ = s_Purch__00017711[3];
        DAT_0001cc1a = s_Purch__00017711[4];
        DAT_0001cc1a_1 = s_Purch__00017711[5];
        DAT_0001cc1c = s_Purch__00017711[6];
        DAT_0001cc1d = s_Special_00017719[0];
        DAT_0001cc1d_1._0_1_ = s_Special_00017719[1];
        DAT_0001cc1d_1._1_1_ = s_Special_00017719[2];
        DAT_0001cc1d_1._2_1_ = s_Special_00017719[3];
        DAT_0001cc21 = s_Special_00017719[4];
        DAT_0001cc21_1 = s_Special_00017719[5];
        DAT_0001cc23 = s_Special_00017719[6];
        DAT_0001cc24 = s_Direct_Income_00017721[0];
        DAT_0001cc24_1._0_1_ = s_Direct_Income_00017721[1];
        DAT_0001cc24_1._1_1_ = s_Direct_Income_00017721[2];
        DAT_0001cc24_1._2_1_ = s_Direct_Income_00017721[3];
        DAT_0001cc24_1._3_1_ = s_Direct_Income_00017721[4];
        DAT_0001cc24_1._4_1_ = s_Direct_Income_00017721[5];
        DAT_0001cc24_1._5_1_ = s_Direct_Income_00017721[6];
        DAT_0001cc24_1._6_1_ = s_Direct_Income_00017721[7];
        DAT_0001cc2c = s_Direct_Income_00017721[8];
        DAT_0001cc2c_1._0_1_ = s_Direct_Income_00017721[9];
        DAT_0001cc2c_1._1_1_ = s_Direct_Income_00017721[10];
        DAT_0001cc2c_1._2_1_ = s_Direct_Income_00017721[0xb];
        DAT_0001cc30 = s_Direct_Income_00017721[0xc];
        DAT_0001cc31 = s_Direct_Costs_0001772f[0];
        DAT_0001cc31_1._0_1_ = s_Direct_Costs_0001772f[1];
        DAT_0001cc31_1._1_1_ = s_Direct_Costs_0001772f[2];
        DAT_0001cc31_1._2_1_ = s_Direct_Costs_0001772f[3];
        DAT_0001cc31_1._3_1_ = s_Direct_Costs_0001772f[4];
        DAT_0001cc31_1._4_1_ = s_Direct_Costs_0001772f[5];
        DAT_0001cc31_1._5_1_ = s_Direct_Costs_0001772f[6];
        DAT_0001cc31_1._6_1_ = s_Direct_Costs_0001772f[7];
        DAT_0001cc39 = s_Direct_Costs_0001772f[8];
        DAT_0001cc39_1._0_1_ = s_Direct_Costs_0001772f[9];
        DAT_0001cc39_1._1_1_ = s_Direct_Costs_0001772f[10];
        DAT_0001cc39_1._2_1_ = s_Direct_Costs_0001772f[0xb];
        DAT_0001cc3d = s_Direct_Costs_0001772f[0xc];
        DAT_0001cc3e = s_Sundry_Income_0001773d[0];
        DAT_0001cc3e_1._0_1_ = s_Sundry_Income_0001773d[1];
        DAT_0001cc3e_1._1_1_ = s_Sundry_Income_0001773d[2];
        DAT_0001cc3e_1._2_1_ = s_Sundry_Income_0001773d[3];
        DAT_0001cc3e_1._3_1_ = s_Sundry_Income_0001773d[4];
        DAT_0001cc3e_1._4_1_ = s_Sundry_Income_0001773d[5];
        DAT_0001cc3e_1._5_1_ = s_Sundry_Income_0001773d[6];
        DAT_0001cc3e_1._6_1_ = s_Sundry_Income_0001773d[7];
        DAT_0001cc46 = s_Sundry_Income_0001773d[8];
        DAT_0001cc46_1._0_1_ = s_Sundry_Income_0001773d[9];
        DAT_0001cc46_1._1_1_ = s_Sundry_Income_0001773d[10];
        DAT_0001cc46_1._2_1_ = s_Sundry_Income_0001773d[0xb];
        DAT_0001cc4a = s_Sundry_Income_0001773d[0xc];
        DAT_0001cc4b = s_Indirect_Cost_0001774b[0];
        DAT_0001cc4b_1._0_1_ = s_Indirect_Cost_0001774b[1];
        DAT_0001cc4b_1._1_1_ = s_Indirect_Cost_0001774b[2];
        DAT_0001cc4b_1._2_1_ = s_Indirect_Cost_0001774b[3];
        DAT_0001cc4b_1._3_1_ = s_Indirect_Cost_0001774b[4];
        DAT_0001cc4b_1._4_1_ = s_Indirect_Cost_0001774b[5];
        DAT_0001cc4b_1._5_1_ = s_Indirect_Cost_0001774b[6];
        DAT_0001cc4b_1._6_1_ = s_Indirect_Cost_0001774b[7];
        DAT_0001cc53 = s_Indirect_Cost_0001774b[8];
        DAT_0001cc53_1._0_1_ = s_Indirect_Cost_0001774b[9];
        DAT_0001cc53_1._1_1_ = s_Indirect_Cost_0001774b[10];
        DAT_0001cc53_1._2_1_ = s_Indirect_Cost_0001774b[0xb];
        DAT_0001cc57 = s_Indirect_Cost_0001774b[0xc];
        DAT_0001cc58 = s_Fixed_Assets_00017759[0];
        DAT_0001cc58_1._0_1_ = s_Fixed_Assets_00017759[1];
        DAT_0001cc58_1._1_1_ = s_Fixed_Assets_00017759[2];
        DAT_0001cc58_1._2_1_ = s_Fixed_Assets_00017759[3];
        DAT_0001cc58_1._3_1_ = s_Fixed_Assets_00017759[4];
        DAT_0001cc58_1._4_1_ = s_Fixed_Assets_00017759[5];
        DAT_0001cc58_1._5_1_ = s_Fixed_Assets_00017759[6];
        DAT_0001cc58_1._6_1_ = s_Fixed_Assets_00017759[7];
        DAT_0001cc60 = s_Fixed_Assets_00017759[8];
        DAT_0001cc60_1._0_1_ = s_Fixed_Assets_00017759[9];
        DAT_0001cc60_1._1_1_ = s_Fixed_Assets_00017759[10];
        DAT_0001cc60_1._2_1_ = s_Fixed_Assets_00017759[0xb];
        DAT_0001cc64 = s_Fixed_Assets_00017759[0xc];
        DAT_0001cc65 = s_Current_Asset_00017767[0];
        DAT_0001cc65_1._0_1_ = s_Current_Asset_00017767[1];
        DAT_0001cc65_1._1_1_ = s_Current_Asset_00017767[2];
        DAT_0001cc65_1._2_1_ = s_Current_Asset_00017767[3];
        DAT_0001cc65_1._3_1_ = s_Current_Asset_00017767[4];
        DAT_0001cc65_1._4_1_ = s_Current_Asset_00017767[5];
        DAT_0001cc65_1._5_1_ = s_Current_Asset_00017767[6];
        DAT_0001cc65_1._6_1_ = s_Current_Asset_00017767[7];
        DAT_0001cc6d = s_Current_Asset_00017767[8];
        DAT_0001cc6d_1._0_1_ = s_Current_Asset_00017767[9];
        DAT_0001cc6d_1._1_1_ = s_Current_Asset_00017767[10];
        DAT_0001cc6d_1._2_1_ = s_Current_Asset_00017767[0xb];
        DAT_0001cc71 = s_Current_Asset_00017767[0xc];
        DAT_0001cc72 = s_Current_Liab__00017775[0];
        DAT_0001cc72_1._0_1_ = s_Current_Liab__00017775[1];
        DAT_0001cc72_1._1_1_ = s_Current_Liab__00017775[2];
        DAT_0001cc72_1._2_1_ = s_Current_Liab__00017775[3];
        DAT_0001cc72_1._3_1_ = s_Current_Liab__00017775[4];
        DAT_0001cc72_1._4_1_ = s_Current_Liab__00017775[5];
        DAT_0001cc72_1._5_1_ = s_Current_Liab__00017775[6];
        DAT_0001cc72_1._6_1_ = s_Current_Liab__00017775[7];
        DAT_0001cc7a = s_Current_Liab__00017775[8];
        DAT_0001cc7a_1._0_1_ = s_Current_Liab__00017775[9];
        DAT_0001cc7a_1._1_1_ = s_Current_Liab__00017775[10];
        DAT_0001cc7a_1._2_1_ = s_Current_Liab__00017775[0xb];
        DAT_0001cc7e = s_Current_Liab__00017775[0xc];
        DAT_0001cc7f = s_Capital_A_Cs_00017783[0];
        DAT_0001cc7f_1._0_1_ = s_Capital_A_Cs_00017783[1];
        DAT_0001cc7f_1._1_1_ = s_Capital_A_Cs_00017783[2];
        DAT_0001cc7f_1._2_1_ = s_Capital_A_Cs_00017783[3];
        DAT_0001cc7f_1._3_1_ = s_Capital_A_Cs_00017783[4];
        DAT_0001cc7f_1._4_1_ = s_Capital_A_Cs_00017783[5];
        DAT_0001cc7f_1._5_1_ = s_Capital_A_Cs_00017783[6];
        DAT_0001cc7f_1._6_1_ = s_Capital_A_Cs_00017783[7];
        DAT_0001cc87 = s_Capital_A_Cs_00017783[8];
        DAT_0001cc87_1._0_1_ = s_Capital_A_Cs_00017783[9];
        DAT_0001cc87_1._1_1_ = s_Capital_A_Cs_00017783[10];
        DAT_0001cc87_1._2_1_ = s_Capital_A_Cs_00017783[0xb];
        DAT_0001cc8b = s_Capital_A_Cs_00017783[0xc];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15e65;
        _memset(&_gl030__b_464,0xff,64000);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15e78;
        _cob_move(&_c_169);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15e8b;
        _memset(&_gl030__b_469,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15e9e;
        _memset(&_gl030__b_470,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15eb4;
        _memset(&_gl030__b_471,0x30,8);
        DAT_0002c6c8 = 0x30;
        DAT_0002c6c9 = 0x20;
        DAT_0002c6ca = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15ee3;
        _memset(&DAT_0002c6cb,0x20,0x1d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15eef;
        _cob_set_packed_zero(&_gl030__f_484);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15efb;
        _cob_set_packed_zero(&_gl030__f_485);
        local_1550 = 6;
        local_1548 = &DAT_0002c6f4;
        local_1540 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15f32;
        _cob_set_packed_zero(&local_1550);
        local_1550 = 6;
        local_1548 = &DAT_0002c6fa;
        local_1540 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15f69;
        _cob_set_packed_zero(&local_1550);
        local_1550 = 6;
        local_1548 = &DAT_0002c700;
        local_1540 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15fa0;
        _cob_set_packed_zero(&local_1550);
        local_1550 = 6;
        local_1548 = &DAT_0002c706;
        local_1540 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15fd7;
        _cob_set_packed_zero(&local_1550);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15ff1;
        _memset(&DAT_0002c70c,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16007;
        _memset(&_gl030__b_494,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16021;
        _memset(&DAT_0002c74f,0x20,0x1b);
        DAT_0002c76a = s_Chart_of_Accounts_00017791[0];
        DAT_0002c76a_1._0_1_ = s_Chart_of_Accounts_00017791[1];
        DAT_0002c76a_1._1_1_ = s_Chart_of_Accounts_00017791[2];
        DAT_0002c76a_1._2_1_ = s_Chart_of_Accounts_00017791[3];
        DAT_0002c76a_1._3_1_ = s_Chart_of_Accounts_00017791[4];
        DAT_0002c76a_1._4_1_ = s_Chart_of_Accounts_00017791[5];
        DAT_0002c76a_1._5_1_ = s_Chart_of_Accounts_00017791[6];
        DAT_0002c76a_1._6_1_ = s_Chart_of_Accounts_00017791[7];
        DAT_0002c772 = s_Chart_of_Accounts_00017791[8];
        DAT_0002c772_1._0_1_ = s_Chart_of_Accounts_00017791[9];
        DAT_0002c772_1._1_1_ = s_Chart_of_Accounts_00017791[10];
        DAT_0002c772_1._2_1_ = s_Chart_of_Accounts_00017791[0xb];
        DAT_0002c772_1._3_1_ = s_Chart_of_Accounts_00017791[0xc];
        DAT_0002c772_1._4_1_ = s_Chart_of_Accounts_00017791[0xd];
        DAT_0002c772_1._5_1_ = s_Chart_of_Accounts_00017791[0xe];
        DAT_0002c772_1._6_1_ = s_Chart_of_Accounts_00017791[0xf];
        DAT_0002c77a = s_Chart_of_Accounts_00017791[0x10];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16063;
        _memset(&DAT_0002c77b,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1607d;
        _memset(&DAT_0002c79a,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16097;
        _memset(&DAT_0002c7a4,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x160b4;
        _memset(&DAT_0002c7c4,0x20,0x3c);
        DAT_0002c800 = s_Page___000177a3[0];
        DAT_0002c800_1._0_1_ = s_Page___000177a3[1];
        DAT_0002c800_1._1_1_ = s_Page___000177a3[2];
        DAT_0002c800_1._2_1_ = s_Page___000177a3[3];
        DAT_0002c804 = s_Page___000177a3[4];
        DAT_0002c804_1 = s_Page___000177a3[5];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x160e1;
        _cob_move(&_cob_all_zero,&_gl030__f_505);
        DAT_0002c808 = s___________Name___________000177aa[0];
        DAT_0002c808_1._0_1_ = s___________Name___________000177aa[1];
        DAT_0002c808_1._1_1_ = s___________Name___________000177aa[2];
        DAT_0002c808_1._2_1_ = s___________Name___________000177aa[3];
        DAT_0002c808_1._3_1_ = s___________Name___________000177aa[4];
        DAT_0002c808_1._4_1_ = s___________Name___________000177aa[5];
        DAT_0002c808_1._5_1_ = s___________Name___________000177aa[6];
        DAT_0002c808_1._6_1_ = s___________Name___________000177aa[7];
        DAT_0002c810 = s___________Name___________000177aa[8];
        DAT_0002c810_1._0_1_ = s___________Name___________000177aa[9];
        DAT_0002c810_1._1_1_ = s___________Name___________000177aa[10];
        DAT_0002c810_1._2_1_ = s___________Name___________000177aa[0xb];
        DAT_0002c810_1._3_1_ = s___________Name___________000177aa[0xc];
        DAT_0002c810_1._4_1_ = s___________Name___________000177aa[0xd];
        DAT_0002c810_1._5_1_ = s___________Name___________000177aa[0xe];
        DAT_0002c810_1._6_1_ = s___________Name___________000177aa[0xf];
        DAT_0002c818 = s___________Name___________000177aa[0x10];
        DAT_0002c818_1._0_1_ = s___________Name___________000177aa[0x11];
        DAT_0002c818_1._1_1_ = s___________Name___________000177aa[0x12];
        DAT_0002c818_1._2_1_ = s___________Name___________000177aa[0x13];
        DAT_0002c818_1._3_1_ = s___________Name___________000177aa[0x14];
        DAT_0002c818_1._4_1_ = s___________Name___________000177aa[0x15];
        DAT_0002c818_1._5_1_ = s___________Name___________000177aa[0x16];
        DAT_0002c818_1._6_1_ = s___________Name___________000177aa[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1612a;
        _memcpy(&DAT_0002c820,"---Level---   Header       Detail   ",0x24);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16147;
        _memset(&DAT_0002c844,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16164;
        _memset(&DAT_0002c848,0x20,0x11);
        DAT_0002c859 = s___Placement___000177e8[0];
        DAT_0002c859_1._0_1_ = s___Placement___000177e8[1];
        DAT_0002c859_1._1_1_ = s___Placement___000177e8[2];
        DAT_0002c859_1._2_1_ = s___Placement___000177e8[3];
        DAT_0002c859_1._3_1_ = s___Placement___000177e8[4];
        DAT_0002c859_1._4_1_ = s___Placement___000177e8[5];
        DAT_0002c859_1._5_1_ = s___Placement___000177e8[6];
        DAT_0002c859_1._6_1_ = s___Placement___000177e8[7];
        DAT_0002c861 = s___Placement___000177e8[8];
        DAT_0002c861_1._0_1_ = s___Placement___000177e8[9];
        DAT_0002c861_1._1_1_ = s___Placement___000177e8[10];
        DAT_0002c861_1._2_1_ = s___Placement___000177e8[0xb];
        DAT_0002c861_1._3_1_ = s___Placement___000177e8[0xc];
        DAT_0002c861_1._4_1_ = s___Placement___000177e8[0xd];
        DAT_0002c861_1._5_1_ = s___Placement___000177e8[0xe];
        DAT_0002c861_1._6_1_ = s___Placement___000177e8[0xf];
        DAT_0002c869 = s___Placement___000177e8[0x10];
        DAT_0002c869_1 = s___Placement___000177e8[0x11];
        DAT_0002c86b = s___Placement___000177e8[0x12];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x161b7;
        _memset(&DAT_0002c86c,0x20,0x22);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x161d4;
        _memset(&DAT_0002c88e,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x161e7;
        _cob_move(&_cob_all_zero,&_gl030__f_518);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16204;
        _memset(&DAT_0002c898,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16217;
        _cob_move(&_cob_all_zero,&_gl030__f_520);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16234;
        _memset(&DAT_0002c8a6,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16247;
        _cob_move(&_cob_all_zero,&_gl030__f_522);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16264;
        _memset(&DAT_0002c8b3,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16281;
        _memset(&DAT_0002c8bd,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1629e;
        _memset(&DAT_0002c8ca,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x162bd;
        _memcpy(&DAT_0002c8d0,"---Level---   Header       Detail   ",0x24);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x162da;
        _memset(&DAT_0002c8f4,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x162f7;
        _memset(&DAT_0002c8f8,0x20,0x11);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16316;
        _memcpy(&DAT_0002c909,"--Placement--      ----------Name----------",0x2b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16333;
        _memset(&DAT_0002c934,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16350;
        _memset(&DAT_0002c93e,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16363;
        _cob_move(&_cob_all_zero,&_gl030__f_536);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16380;
        _memset(&DAT_0002c948,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16393;
        _cob_move(&_cob_all_zero,&_gl030__f_538);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x163b0;
        _memset(&DAT_0002c956,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x163c3;
        _cob_move(&_cob_all_zero,&_gl030__f_540);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x163e0;
        _memset(&DAT_0002c963,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x163fd;
        _memset(&DAT_0002c96d,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1641a;
        _memset(&DAT_0002c97a,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16437;
        _memset(&DAT_0002c980,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16454;
        _memset(&DAT_0002c998,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16471;
        _memset(&DAT_0002c9a7,0x20,0x1d);
        DAT_0002c9c4 = s_Profit_Centres_00017828[0];
        DAT_0002c9c4_1._0_1_ = s_Profit_Centres_00017828[1];
        DAT_0002c9c4_1._1_1_ = s_Profit_Centres_00017828[2];
        DAT_0002c9c4_1._2_1_ = s_Profit_Centres_00017828[3];
        DAT_0002c9c4_1._3_1_ = s_Profit_Centres_00017828[4];
        DAT_0002c9c4_1._4_1_ = s_Profit_Centres_00017828[5];
        DAT_0002c9c4_1._5_1_ = s_Profit_Centres_00017828[6];
        DAT_0002c9c4_1._6_1_ = s_Profit_Centres_00017828[7];
        DAT_0002c9cc = s_Profit_Centres_00017828[8];
        DAT_0002c9cc_1._0_1_ = s_Profit_Centres_00017828[9];
        DAT_0002c9cc_1._1_1_ = s_Profit_Centres_00017828[10];
        DAT_0002c9cc_1._2_1_ = s_Profit_Centres_00017828[0xb];
        DAT_0002c9d0 = s_Profit_Centres_00017828[0xc];
        DAT_0002c9d0_1 = s_Profit_Centres_00017828[0xd];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x164b6;
        _memset(&DAT_0002c9d2,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x164d3;
        _memset(&DAT_0002c9f2,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x164f0;
        _memset(&DAT_0002c9fc,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1650d;
        _memset(&DAT_0002ca1c,0x20,0x3c);
        DAT_0002ca58 = s_Page___000177a3[0];
        DAT_0002ca58_1._0_1_ = s_Page___000177a3[1];
        DAT_0002ca58_1._1_1_ = s_Page___000177a3[2];
        DAT_0002ca58_1._2_1_ = s_Page___000177a3[3];
        DAT_0002ca5c = s_Page___000177a3[4];
        DAT_0002ca5c_1 = s_Page___000177a3[5];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1653a;
        _cob_move(&_cob_all_zero,&_gl030__f_555);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16559;
        _memcpy(&DAT_0002ca60,"Number        Name                  ",0x24);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1656c;
        _cob_move(&_cob_all_zero,&_gl030__f_559);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16589;
        _memset(&DAT_0002ca86,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x165a6;
        _memset(&DAT_0002ca90,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x165bc;
        _memset(&_gl030__b_562,0x20,0x80);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x165d2;
        _memset(&_gl030__b_875,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x165e6;
        _cob_file_malloc(&_gl030__h_SAVED_COA,0,0);
        *_gl030__h_SAVED_COA = "Saved-CoA";
        _gl030__h_SAVED_COA[1] = &_gl030__h_SAVED_COA_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1661f;
        _memset(&_gl030__h_SAVED_COA_status,0x30,2);
        _gl030__h_SAVED_COA[2] = &_gl030__f_205;
        _gl030__h_SAVED_COA[3] = &_gl030__f_24;
        _gl030__h_SAVED_COA[4] = 0;
        _gl030__h_SAVED_COA[10] = 0;
        _gl030__h_SAVED_COA[0xb] = 0x24;
        _gl030__h_SAVED_COA[6] = 0;
        *(undefined1 *)((long)_gl030__h_SAVED_COA + 0x6c) = 1;
        *(undefined1 *)((long)_gl030__h_SAVED_COA + 0x6d) = 1;
        *(undefined1 *)((long)_gl030__h_SAVED_COA + 0x6e) = 0;
        *(undefined1 *)((long)_gl030__h_SAVED_COA + 0x6f) = 0;
        *(undefined1 *)(_gl030__h_SAVED_COA + 0xe) = 0;
        *(undefined1 *)((long)_gl030__h_SAVED_COA + 0x7c) = 0;
        *(undefined1 *)(_gl030__h_SAVED_COA + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x166e0;
        _cob_file_malloc(&_gl030__h_PRINT_FILE,0,0);
        *_gl030__h_PRINT_FILE = "print-file";
        _gl030__h_PRINT_FILE[1] = &_gl030__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16719;
        _memset(&_gl030__h_PRINT_FILE_status,0x30,2);
        _gl030__h_PRINT_FILE[2] = &_c_170;
        _gl030__h_PRINT_FILE[3] = &_gl030__f_26;
        _gl030__h_PRINT_FILE[4] = 0;
        _gl030__h_PRINT_FILE[10] = 0;
        _gl030__h_PRINT_FILE[0xb] = 100;
        _gl030__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_gl030__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_gl030__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_gl030__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_gl030__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_gl030__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_gl030__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_gl030__h_PRINT_FILE + 0xf) = 0;
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x167e0;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x167f3;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1680d;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16820;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1683a;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1684d;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16867;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1687a;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _gl030__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x976;
      _cob_decimal_alloc(1,&local_14e0);
      *(int *)(_gl030__module + 0x60) = *(int *)(_gl030__module + 0x60) + 1;
      __gl030__last_b_563 = local_14b8;
      __gl030__last_b_571 = local_14c0;
      __gl030__last_b_874 = local_14c8;
      __gl030__last_b_829 = local_14d0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9d1;
      _cob_set_environment(&_c_5,&_c_6);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9e4;
      _cob_set_environment(&_c_7,&_c_6);
      _DAT_0001bf25 = *(undefined4 *)(local_14c0 + 0xe3);
      uRam000000000001bf29 = *(undefined4 *)(local_14c0 + 0xe7);
      uRam000000000001bf2d = *(undefined4 *)(local_14c0 + 0xeb);
      uRam000000000001bf31 = *(undefined4 *)(local_14c0 + 0xef);
      _DAT_0001bf35 = *(undefined4 *)(local_14c0 + 0xf3);
      uRam000000000001bf39 = *(undefined4 *)(local_14c0 + 0xf7);
      uRam000000000001bf3d = *(undefined4 *)(local_14c0 + 0xfb);
      uRam000000000001bf41 = *(undefined4 *)(local_14c0 + 0xff);
      _DAT_0001bf45 = *(undefined4 *)(local_14c0 + 0x103);
      uRam000000000001bf49 = *(undefined4 *)(local_14c0 + 0x107);
      uRam000000000001bf4d = *(undefined4 *)(local_14c0 + 0x10b);
      uRam000000000001bf51 = *(undefined4 *)(local_14c0 + 0x10f);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa1f;
      _cob_screen_line_col(&_gl030__f_206,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa3b;
      iVar7 = _cob_cmp_numdisp(&DAT_0001c93b,3,0x18,0);
      if (-1 < iVar7) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa99;
        _cob_move(&_gl030__f_206,&_gl030__f_207);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaae;
        _cob_decimal_set_ullint(local_14e0,DAT_0001c93e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xac1;
        _cob_decimal_sub(local_14e0,_dc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xad6;
        _cob_decimal_get_field(local_14e0,&_gl030__f_209,0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaeb;
        _cob_decimal_set_ullint(local_14e0,DAT_0001c93e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xafe;
        _cob_decimal_sub(local_14e0,_dc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb13;
        _cob_decimal_get_field(local_14e0,&_gl030__f_208,0);
        DAT_0001c463 = 0x31;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb5c;
        _cob_display_field(&_gl030__f_27,0x400,"pf",&_c_8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb89;
        _cob_display_field(&_c_10,0,"pf",&_c_11,&_c_2);
        local_1010 = 0xad;
        local_1018 = (code *)&LAB_00000bbf;
        _DAT_0001c97c = *local_14c8;
        DAT_0001c984 = *(undefined2 *)(local_14c8 + 1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd38b;
        iVar7 = _cob_cmp_numdisp(local_14c0 + 0x147,1,0,0);
        if (iVar7 == 0) {
          *(undefined1 *)(local_14c0 + 0x147) = 0x31;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd3bb;
        iVar7 = _cob_cmp_numdisp(local_14c0 + 0x147,1,1,0);
        if (iVar7 != 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd3e4;
          iVar7 = _cob_cmp_numdisp(local_14c0 + 0x147,1,2,0);
          uVar4 = _DAT_0001c97c;
          if (iVar7 == 0) {
            uVar3 = DAT_0001c97c;
            _gl030__b_364 = DAT_0001c97c;
            uVar6 = DAT_0001c97f;
            _DAT_0001c97c = CONCAT62(DAT_0001c97c_2,uVar6);
            uVar5 = _DAT_0001c97c;
            _DAT_0001c981 = SUB83(uVar4,5);
            _DAT_0001c97c = CONCAT23(uVar3,(int3)uVar5);
          }
          else {
            _DAT_0001c97c =
                 CONCAT44(SUB84(s_ccyy_mm_dd_0001731e._0_8_,4),*(undefined4 *)((long)local_14c8 + 6)
                         );
            uVar4 = _DAT_0001c97c;
            DAT_0001c97c_2._5_1_ = SUB81(s_ccyy_mm_dd_0001731e._0_8_,7);
            _DAT_0001c97c = (undefined5)uVar4;
            _DAT_0001c97c = CONCAT25(*(undefined2 *)((long)local_14c8 + 3),_DAT_0001c97c);
            DAT_0001c984 = *(undefined2 *)local_14c8;
          }
        }
        if (local_1010 == 0xad) {
          local_1590 = local_1018;
        }
        else {
          local_1000 = 0xe9;
          local_1008 = &DAT_0000d4ca;
          _DAT_0001c82e = 0x3130;
          DAT_0001c830 = 0x31;
          local_ff0 = 0xc2;
          local_ff8 = &LAB_000105eb;
          local_1558 = &local_ff8;
          do {
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_138;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas005 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xe4f2;
              _gl030__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe525;
            _gl030__b_2 = (*_gl030__call_acas005)
                                    (local_14c0,&_gl030__b_138,&_gl030__b_67,local_14d0,
                                     &_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xc2) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_165;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas006 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xe655;
              _gl030__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe68c;
            _gl030__b_2 = (*_gl030__call_acas006)
                                    (local_14c0,0x1c8c3,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xc3) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_166;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas007 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xe7bc;
              _gl030__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe7f3;
            _gl030__b_2 = (*_gl030__call_acas007)
                                    (local_14c0,0x1c8c4,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xc4) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_167;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas008 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xe923;
              _gl030__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe95a;
            _gl030__b_2 = (*_gl030__call_acas008)
                                    (local_14c0,0x1c8c5,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xc5) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_168;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas010 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xea8a;
              _gl030__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xeac1;
            _gl030__b_2 = (*_gl030__call_acas010)
                                    (local_14c0,0x1c8c6,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xc6) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_169;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas011 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xebea;
              _gl030__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xec21;
            _gl030__b_2 = (*_gl030__call_acas011)
                                    (local_14c0,0x1c8c7,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 199) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_170;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas012 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xed51;
              _gl030__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xed88;
            _gl030__b_2 = (*_gl030__call_acas012)
                                    (local_14c0,0x1c8c8,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 200) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_171;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas013 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xeeb8;
              _gl030__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xeeef;
            _gl030__b_2 = (*_gl030__call_acas013)
                                    (local_14c0,0x1c8c9,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xc9) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_172;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas014 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf01f;
              _gl030__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xf056;
            _gl030__b_2 = (*_gl030__call_acas014)
                                    (local_14c0,0x1c8ca,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xca) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_173;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas015 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf186;
              _gl030__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xf1bd;
            _gl030__b_2 = (*_gl030__call_acas015)
                                    (local_14c0,0x1c8cb,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xcb) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_177;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas016 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf2ed;
              _gl030__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xf324;
            _gl030__b_2 = (*_gl030__call_acas016)
                                    (local_14c0,0x1c8cf,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xcc) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_174;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas017 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf454;
              _gl030__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xf48b;
            _gl030__b_2 = (*_gl030__call_acas017)
                                    (local_14c0,0x1c8cc,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xcd) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_178;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas019 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf5bb;
              _gl030__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xf5f2;
            _gl030__b_2 = (*_gl030__call_acas019)
                                    (local_14c0,0x1c8d0,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xce) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_175;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas022 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf722;
              _gl030__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xf759;
            _gl030__b_2 = (*_gl030__call_acas022)
                                    (local_14c0,0x1c8cd,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xcf) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_174;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas023 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf889;
              _gl030__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xf8c0;
            _gl030__b_2 = (*_gl030__call_acas023)
                                    (local_14c0,0x1c8cc,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xd0) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_179;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas026 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xf9f0;
              _gl030__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xfa27;
            _gl030__b_2 = (*_gl030__call_acas026)
                                    (local_14c0,0x1c8d1,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xd1) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_180;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas029 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xfb57;
              _gl030__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xfb8e;
            _gl030__b_2 = (*_gl030__call_acas029)
                                    (local_14c0,0x1c8d2,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xd2) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_179;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas030 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xfcbe;
              _gl030__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xfcf5;
            _gl030__b_2 = (*_gl030__call_acas030)
                                    (local_14c0,0x1c8d1,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xd3) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_176;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas032 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xfe25;
              _gl030__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xfe5c;
            _gl030__b_2 = (*_gl030__call_acas032)
                                    (local_14c0,0x1c8ce,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 1) == 0xd4) {
              local_1590 = (code *)*local_1558;
              goto LAB_00016afc;
            }
            _DAT_0001c82e = 0x3130;
            DAT_0001c830 = 0x32;
            ppuVar8 = local_1558 + 2;
            *(undefined4 *)(local_1558 + 3) = 0xc0;
            *ppuVar8 = &LAB_0000fece;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_28 = &_gl030__f_829;
            local_20 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 4;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas000 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xe22f;
              _gl030__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe25b;
            _gl030__b_2 = (*_gl030__call_acas000)
                                    (local_14c0,&_gl030__b_67,local_14d0,&_gl030__b_181);
            if (*(int *)(local_1558 + 3) == 0xc0) {
              local_1590 = (code *)*ppuVar8;
              goto LAB_00016afc;
            }
            DAT_0001c463 = 0x31;
            _DAT_0001bbf8 = local_14c0;
            local_38 = &_gl030__f_571;
            local_30 = &_gl030__f_177;
            local_28 = &_gl030__f_67;
            _DAT_0001bc28 = local_14d0;
            local_20 = &_gl030__f_829;
            local_18 = &_gl030__f_181;
            *(undefined4 *)(local_14d8 + 0x7c) = 5;
            *(undefined4 *)(local_14d8 + 0xac) = 0;
            if ((*(uint *)(local_14d8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14d8 + 0x78) = 0;
            }
            bVar10 = true;
            if (_gl030__call_acas004 != (code *)0x0) {
              bVar10 = *(int *)(local_14d8 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xe38b;
              _gl030__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0xe3c2;
            _gl030__b_2 = (*_gl030__call_acas004)
                                    (local_14c0,0x1c8cf,&_gl030__b_67,local_14d0,&_gl030__b_181);
            ppuVar1 = local_1558 + 3;
            local_1558 = ppuVar8;
          } while (*(int *)ppuVar1 != 0xc1);
          local_1590 = (code *)*ppuVar8;
        }
LAB_00016afc:
                    /* WARNING: Could not recover jumptable at 0x00016b03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar9 = (*local_1590)();
        return uVar9;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa61;
      _cob_display_field(&_gl030__f_388,0x400,"p",&_c_8);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa81;
      _cob_accept_field(&_gl030__f_188,0,"p",&_c_9);
      if (*(int *)(_gl030__module + 0x60) != 0) {
        *(int *)(_gl030__module + 0x60) = *(int *)(_gl030__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x151b9;
      _cob_module_leave(_gl030__module);
      local_14ac = _gl030__b_2;
    }
    else {
      local_14ac = 0xffffffff;
    }
  }
LAB_00016ace:
  if (*(long *)PTR____stack_chk_guard_00019008 == local_10) {
    return (ulong)local_14ac;
  }
LAB_00016b05:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00016b0a;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl030_module_init
// Address:  00016b10
// ========================================

void _gl030_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl030";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:04";
  *(char **)(param_1 + 0x20) = "gl030.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db04;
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
// Address:  00016c7f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016c7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0001b000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00016c85
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016c85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0001b008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00016c8b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016c8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0001b010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00016c91
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016c91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0001b018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00016c97
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016c97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0001b020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00016c9d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016c9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0001b028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00016ca3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016ca3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0001b030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00016ca9
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016ca9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0001b038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00016caf
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016caf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0001b040)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00016cb5
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016cb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0001b048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00016cbb
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016cbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0001b050)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00016cc1
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016cc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0001b058)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00016cc7
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016cc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0001b060)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  00016ccd
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016ccd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0001b068)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00016cd3
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016cd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_0001b070)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  00016cd9
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016cd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0001b078)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  00016cdf
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016cdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0001b080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00016ce5
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016ce5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0001b088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  00016ceb
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016ceb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0001b090)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  00016cf1
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016cf1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0001b098)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00016cf7
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016cf7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0001b0a0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00016cfd
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016cfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_0001b0a8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00016d03
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0001b0b0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00016d09
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0001b0b8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00016d0f
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0001b0c0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00016d15
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0001b0c8)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  00016d1b
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0001b0d0)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  00016d21
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_0001b0d8)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  00016d27
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_0001b0e0)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  00016d2d
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_0001b0e8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  00016d33
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_0001b0f0)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  00016d39
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0001b0f8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00016d3f
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_0001b100)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00016d45
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0001b108)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00016d4b
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0001b110)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00016d51
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0001b118)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00016d57
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0001b120)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00016d5d
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0001b128)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00016d63
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_0001b130)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  00016d69
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0001b138)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00016d6f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0001b140)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00016d75
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0001b148)();
  return;
}


// ========================================
// Function: _cob_set_int
// Address:  00016d7b
// ========================================

void _cob_set_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0001b150)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00016d81
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_int_5_0001b158)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00016d87
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0001b160)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00016d8d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0001b168)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00016d93
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0001b170)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00016d99
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0001b178)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  00016d9f
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016d9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0001b180)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  00016da5
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016da5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0001b188)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  00016dab
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016dab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_0001b190)();
  return;
}


// ========================================
// Function: _cob_table_sort
// Address:  00016db1
// ========================================

void _cob_table_sort(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016db1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0001b198)();
  return;
}


// ========================================
// Function: _cob_table_sort_init
// Address:  00016db7
// ========================================

void _cob_table_sort_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016db7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_table_sort_5_0001b1a0)();
  return;
}


// ========================================
// Function: _cob_table_sort_init_key
// Address:  00016dbd
// ========================================

void _cob_table_sort_init_key(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016dbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_table_sort_init_5_0001b1a8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00016dc3
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016dc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_table_sort_init_key_5_0001b1b0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00016dc9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00016dc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0001b1b8)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00016dcf
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00016dcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0001b1c0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00016dd5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00016dd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0001b1c8)();
  return pvVar1;
}



// Summary: 62 functions decompiled, 0 failed
