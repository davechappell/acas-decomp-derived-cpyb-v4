// Ghidra decompiled output for: irs_irs090.dylib
// Decompiled at: Mon Apr 06 14:57:25 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irs090.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irs090
// Address:  00000710
// ========================================

void _irs090(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _irs090_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irs090_
// Address:  000007b0
// ========================================

/* WARNING: Removing unreachable block (ram,0x00000ad6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

ulong _irs090_(int param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_1238;
  uint local_122c;
  undefined8 *local_1210;
  undefined8 local_11d8;
  undefined *local_11d0;
  undefined *local_11c8;
  long *local_11c0;
  undefined8 local_11b8;
  undefined8 local_11b0;
  undefined8 *local_11a8;
  int local_11a0;
  uint local_119c;
  undefined8 local_1108;
  byte *local_1100;
  uint local_10f8;
  undefined4 local_10e4;
  byte *local_10e0;
  undefined8 local_1028;
  undefined4 local_1020;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7be;
  local_11a0 = param_1;
  auVar7 = ____chkstk_darwin();
  local_11b0 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00007000;
  local_11b8 = param_4;
  local_11a8 = param_2;
  if (local_11a0 < 0) {
    if (local_11a0 == -10) {
      local_119c = 0;
    }
    else {
      if (local_11a0 != -0x14) {
        if (_irs090__initialized == 0) {
          local_119c = 0;
          goto LAB_00005feb;
        }
        if ((_irs090__module != 0) && (*(int *)(_irs090__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00007000 != local_10) goto LAB_00006022;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x5ed7;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irs090__h_WORK_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x5efe;
          _cob_close(_irs090__h_WORK_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5f0e;
        _cob_file_free(&_irs090__h_WORK_FILE,0);
        if (*(char *)((long)_irs090__h_WORK_FILE_2 + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x5f35;
          _cob_close(_irs090__h_WORK_FILE_2,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5f48;
        _cob_file_free(&_irs090__h_WORK_FILE_2,&_irs090__k_WORK_FILE_2);
        if (*(char *)((long)_irs090__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x5f6f;
          _cob_close(_irs090__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5f7f;
        _cob_file_free(&_irs090__h_PRINT_FILE,0);
        _irs090__call_acasirsub5 = (code *)0x0;
        _irs090__call_acasirsub4 = (code *)0x0;
        _irs090__call_acasirsub3 = (code *)0x0;
        _irs090__call_acasirsub1 = (code *)0x0;
        _irs090__call_acas008 = (code *)0x0;
        _irs090__call_acas000 = (code *)0x0;
        _irs090__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5fd7;
        _cob_module_free(&_irs090__module);
        _irs090__initialized = 0;
      }
      local_119c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x846;
    iVar3 = _cob_module_global_enter(&_irs090__module,&local_11c0,0,local_11a0,0);
    if (iVar3 == 0) {
      *(undefined ***)(_irs090__module + 8) = &local_38;
      local_1210 = &local_1028;
      local_1020 = 0;
      local_1028 = 0x50b7;
      if (_irs090__initialized != 0) goto LAB_000008b8;
      do {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x50e4;
        _irs090_module_init(_irs090__module);
        *(undefined8 *)(_irs090__module + 0x38) = 0;
        *(undefined **)(_irs090__module + 0x40) = &_irs090__f_528;
        *(undefined8 *)(_irs090__module + 0x48) = 0;
        *(undefined8 *)(_irs090__module + 0x98) = 0;
        *(undefined8 *)(_irs090__module + 0xa0) = 0;
        *(undefined8 *)(_irs090__module + 0xa8) = 0;
        *(undefined8 *)(_irs090__module + 0xb0) = 0;
        *(undefined8 *)(_irs090__module + 0xc0) = 0;
        *(undefined8 *)(_irs090__module + 0xb8) = 0;
        *(undefined8 *)(_irs090__module + 200) = 0;
        *(undefined8 *)(_irs090__module + 0xd0) = 0;
        *(undefined8 *)(_irs090__module + 0xd8) = 0;
        *(undefined8 *)(_irs090__module + 0xe0) = 0;
        *(undefined8 *)(_irs090__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x51e6;
        _cob_set_cancel(_irs090__module);
        _irs090__b_2 = 0;
        _irs090__b_29 = s_irs090__3_02_14__0000646c[0];
        _irs090__b_29_1._0_1_ = s_irs090__3_02_14__0000646c[1];
        _irs090__b_29_1._1_1_ = s_irs090__3_02_14__0000646c[2];
        _irs090__b_29_1._2_1_ = s_irs090__3_02_14__0000646c[3];
        _irs090__b_29_1._3_1_ = s_irs090__3_02_14__0000646c[4];
        _irs090__b_29_1._4_1_ = s_irs090__3_02_14__0000646c[5];
        _irs090__b_29_1._5_1_ = s_irs090__3_02_14__0000646c[6];
        _irs090__b_29_1._6_1_ = s_irs090__3_02_14__0000646c[7];
        DAT_00008858 = s_irs090__3_02_14__0000646c[8];
        DAT_00008858_1._0_1_ = s_irs090__3_02_14__0000646c[9];
        DAT_00008858_1._1_1_ = s_irs090__3_02_14__0000646c[10];
        DAT_00008858_1._2_1_ = s_irs090__3_02_14__0000646c[0xb];
        DAT_00008858_1._3_1_ = s_irs090__3_02_14__0000646c[0xc];
        DAT_00008858_1._4_1_ = s_irs090__3_02_14__0000646c[0xd];
        DAT_00008858_1._5_1_ = s_irs090__3_02_14__0000646c[0xe];
        DAT_00008858_1._6_1_ = s_irs090__3_02_14__0000646c[0xf];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5222;
        _memset(&_irs090__b_30,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x523a;
        _memcpy(&_irs090__b_31,
                "lpr -r -o \'orientation-requested=4 page-left=18 page-top=48 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5256;
        _memcpy(&DAT_000088e5,"HPLJ4TCP                                        ",0x30);
        DAT_00008915 = s_prt_1_00006524[0];
        DAT_00008915_1._0_1_ = s_prt_1_00006524[1];
        DAT_00008915_1._1_1_ = s_prt_1_00006524[2];
        DAT_00008915_1._2_1_ = s_prt_1_00006524[3];
        DAT_00008915_1._3_1_ = s_prt_1_00006524[4];
        DAT_00008915_1._4_1_ = s_prt_1_00006524[5];
        DAT_00008915_1._5_1_ = s_prt_1_00006524[6];
        DAT_00008915_1._6_1_ = s_prt_1_00006524[7];
        DAT_0000891d = s_prt_1_00006524[8];
        DAT_0000891d_1._0_1_ = s_prt_1_00006524[9];
        DAT_0000891d_1._1_1_ = s_prt_1_00006524[10];
        DAT_0000891d_1._2_1_ = s_prt_1_00006524[0xb];
        DAT_00008921 = s_prt_1_00006524[0xc];
        DAT_00008921_1 = s_prt_1_00006524[0xd];
        DAT_00008923 = s_prt_1_00006524[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x52a0;
        _memset(&_irs090__b_35,0x20,0xb);
        DAT_0000893b = 0;
        DAT_0000893c = 0;
        DAT_0000893d = 0;
        DAT_0000893e = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x52d3;
        _memset(&DAT_0000893f,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x52ea;
        _memset(&DAT_00008943,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5301;
        _memset(&DAT_00008947,0,0x60);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5318;
        _memset(&DAT_000089a7,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5334;
        _memcpy(&DAT_000089ab," JAN  FEB MARCHAPRIL MAY  JUNEJULY  AUG SEPT  OCT  NOV  DEC ",0x3c);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5351;
        _memset(&DAT_000089e7,0x20,8);
        DAT_000089ef = CONCAT31(DAT_000089ef._1_3_,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5375;
        _memset((void *)((long)&DAT_000089ef + 1),0x20,2);
        DAT_000089ef = CONCAT13(0x3a,(undefined3)DAT_000089ef);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5399;
        _memset(&DAT_000089f3,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x53af;
        _memset(&_irs090__b_57,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x53c9;
        _memset(&DAT_00008a20,0x20,0x17);
        DAT_00008a37 = s_Monthly_Analysis_Report_00006571[0];
        DAT_00008a37_1._0_1_ = s_Monthly_Analysis_Report_00006571[1];
        DAT_00008a37_1._1_1_ = s_Monthly_Analysis_Report_00006571[2];
        DAT_00008a37_1._2_1_ = s_Monthly_Analysis_Report_00006571[3];
        DAT_00008a37_1._3_1_ = s_Monthly_Analysis_Report_00006571[4];
        DAT_00008a37_1._4_1_ = s_Monthly_Analysis_Report_00006571[5];
        DAT_00008a37_1._5_1_ = s_Monthly_Analysis_Report_00006571[6];
        DAT_00008a37_1._6_1_ = s_Monthly_Analysis_Report_00006571[7];
        DAT_00008a3f = s_Monthly_Analysis_Report_00006571[8];
        DAT_00008a3f_1._0_1_ = s_Monthly_Analysis_Report_00006571[9];
        DAT_00008a3f_1._1_1_ = s_Monthly_Analysis_Report_00006571[10];
        DAT_00008a3f_1._2_1_ = s_Monthly_Analysis_Report_00006571[0xb];
        DAT_00008a3f_1._3_1_ = s_Monthly_Analysis_Report_00006571[0xc];
        DAT_00008a3f_1._4_1_ = s_Monthly_Analysis_Report_00006571[0xd];
        DAT_00008a3f_1._5_1_ = s_Monthly_Analysis_Report_00006571[0xe];
        DAT_00008a3f_1._6_1_ = s_Monthly_Analysis_Report_00006571[0xf];
        DAT_00008a47 = s_Monthly_Analysis_Report_00006571[0x10];
        DAT_00008a47_1._0_1_ = s_Monthly_Analysis_Report_00006571[0x11];
        DAT_00008a47_1._1_1_ = s_Monthly_Analysis_Report_00006571[0x12];
        DAT_00008a47_1._2_1_ = s_Monthly_Analysis_Report_00006571[0x13];
        DAT_00008a47_1._3_1_ = s_Monthly_Analysis_Report_00006571[0x14];
        DAT_00008a47_1._4_1_ = s_Monthly_Analysis_Report_00006571[0x15];
        DAT_00008a47_1._5_1_ = s_Monthly_Analysis_Report_00006571[0x16];
        DAT_00008a47_1._6_1_ = s_Monthly_Analysis_Report_00006571[0x17];
        DAT_00008a4f = s_Monthly_Analysis_Report_00006571[0x18];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5419;
        _memset(&DAT_00008a50,0x20,0x1c);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5433;
        _memset(&DAT_00008a6c,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x544d;
        _memset(&DAT_00008a74,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5467;
        _memset(&DAT_00008a7a,0x20,2);
        DAT_00008a7c = s_Page_0000658b[0];
        DAT_00008a7c_1._0_1_ = s_Page_0000658b[1];
        DAT_00008a7c_1._1_1_ = s_Page_0000658b[2];
        DAT_00008a7c_1._2_1_ = s_Page_0000658b[3];
        DAT_00008a80 = s_Page_0000658b[4];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5492;
        _cob_move(&_cob_all_zero,&_irs090__f_67);
        DAT_00008a84 = s_<__________Account_________>_00006591[0];
        DAT_00008a84_1._0_1_ = s_<__________Account_________>_00006591[1];
        DAT_00008a84_1._1_1_ = s_<__________Account_________>_00006591[2];
        DAT_00008a84_1._2_1_ = s_<__________Account_________>_00006591[3];
        DAT_00008a84_1._3_1_ = s_<__________Account_________>_00006591[4];
        DAT_00008a84_1._4_1_ = s_<__________Account_________>_00006591[5];
        DAT_00008a84_1._5_1_ = s_<__________Account_________>_00006591[6];
        DAT_00008a84_1._6_1_ = s_<__________Account_________>_00006591[7];
        DAT_00008a8c = s_<__________Account_________>_00006591[8];
        DAT_00008a8c_1._0_1_ = s_<__________Account_________>_00006591[9];
        DAT_00008a8c_1._1_1_ = s_<__________Account_________>_00006591[10];
        DAT_00008a8c_1._2_1_ = s_<__________Account_________>_00006591[0xb];
        DAT_00008a8c_1._3_1_ = s_<__________Account_________>_00006591[0xc];
        DAT_00008a8c_1._4_1_ = s_<__________Account_________>_00006591[0xd];
        DAT_00008a8c_1._5_1_ = s_<__________Account_________>_00006591[0xe];
        DAT_00008a8c_1._6_1_ = s_<__________Account_________>_00006591[0xf];
        DAT_00008a94 = s_<__________Account_________>_00006591[0x10];
        DAT_00008a94_1._0_1_ = s_<__________Account_________>_00006591[0x11];
        DAT_00008a94_1._1_1_ = s_<__________Account_________>_00006591[0x12];
        DAT_00008a94_1._2_1_ = s_<__________Account_________>_00006591[0x13];
        DAT_00008a94_1._3_1_ = s_<__________Account_________>_00006591[0x14];
        DAT_00008a94_1._4_1_ = s_<__________Account_________>_00006591[0x15];
        DAT_00008a94_1._5_1_ = s_<__________Account_________>_00006591[0x16];
        DAT_00008a94_1._6_1_ = s_<__________Account_________>_00006591[0x17];
        DAT_00008a9c = s_<__________Account_________>_00006591[0x18];
        DAT_00008a9c_1._0_1_ = s_<__________Account_________>_00006591[0x19];
        DAT_00008a9c_1._1_1_ = s_<__________Account_________>_00006591[0x1a];
        DAT_00008a9c_1._2_1_ = s_<__________Account_________>_00006591[0x1b];
        DAT_00008aa0 = s_<__________Account_________>_00006591[0x1c];
        DAT_00008aa1 = 0x3c;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x54f8;
        _memset(&DAT_00008aa2,0x2d,0x2e);
        DAT_00008ad0 = s_Year_000065af[0];
        DAT_00008ad0_1._0_1_ = s_Year_000065af[1];
        DAT_00008ad0_1._1_1_ = s_Year_000065af[2];
        DAT_00008ad0_1._2_1_ = s_Year_000065af[3];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5521;
        _memset(&DAT_00008ad4,0x2d,0x2b);
        DAT_00008aff = 0x3e;
        DAT_00008b00 = s_No_Typ_Name_000065b4[0];
        DAT_00008b00_1._0_1_ = s_No_Typ_Name_000065b4[1];
        DAT_00008b00_1._1_1_ = s_No_Typ_Name_000065b4[2];
        DAT_00008b00_1._2_1_ = s_No_Typ_Name_000065b4[3];
        DAT_00008b00_1._3_1_ = s_No_Typ_Name_000065b4[4];
        DAT_00008b00_1._4_1_ = s_No_Typ_Name_000065b4[5];
        DAT_00008b00_1._5_1_ = s_No_Typ_Name_000065b4[6];
        DAT_00008b00_1._6_1_ = s_No_Typ_Name_000065b4[7];
        DAT_00008b08 = s_No_Typ_Name_000065b4[8];
        DAT_00008b08_1._0_1_ = s_No_Typ_Name_000065b4[9];
        DAT_00008b08_1._1_1_ = s_No_Typ_Name_000065b4[10];
        DAT_00008b08_1._2_1_ = s_No_Typ_Name_000065b4[0xb];
        DAT_00008b08_1._3_1_ = s_No_Typ_Name_000065b4[0xc];
        DAT_00008b08_1._4_1_ = s_No_Typ_Name_000065b4[0xd];
        DAT_00008b08_1._5_1_ = s_No_Typ_Name_000065b4[0xe];
        DAT_00008b08_1._6_1_ = s_No_Typ_Name_000065b4[0xf];
        DAT_00008b10 = s_No_Typ_Name_000065b4[0x10];
        DAT_00008b10_1._0_1_ = s_No_Typ_Name_000065b4[0x11];
        DAT_00008b10_1._1_1_ = s_No_Typ_Name_000065b4[0x12];
        DAT_00008b10_1._2_1_ = s_No_Typ_Name_000065b4[0x13];
        DAT_00008b10_1._3_1_ = s_No_Typ_Name_000065b4[0x14];
        DAT_00008b10_1._4_1_ = s_No_Typ_Name_000065b4[0x15];
        DAT_00008b10_1._5_1_ = s_No_Typ_Name_000065b4[0x16];
        DAT_00008b10_1._6_1_ = s_No_Typ_Name_000065b4[0x17];
        DAT_00008b18 = s_No_Typ_Name_000065b4[0x18];
        DAT_00008b18_1._0_1_ = s_No_Typ_Name_000065b4[0x19];
        DAT_00008b18_1._1_1_ = s_No_Typ_Name_000065b4[0x1a];
        DAT_00008b18_1._2_1_ = s_No_Typ_Name_000065b4[0x1b];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x557b;
        _memset(&DAT_00008b1c,0x20,0x60);
        DAT_00008b7c = s_Total_000065d1[0];
        DAT_00008b7c_1._0_1_ = s_Total_000065d1[1];
        DAT_00008b7c_1._1_1_ = s_Total_000065d1[2];
        DAT_00008b7c_1._2_1_ = s_Total_000065d1[3];
        DAT_00008b7c_1._3_1_ = s_Total_000065d1[4];
        DAT_00008b7c_1._4_1_ = s_Total_000065d1[5];
        DAT_00008b7c_1._5_1_ = s_Total_000065d1[6];
        DAT_00008b7c_1._6_1_ = s_Total_000065d1[7];
        DAT_00008b84 = s_Total_000065d1[8];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x55a8;
        _cob_move(&_cob_all_zero,&_irs090__f_83);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x55bb;
        _cob_move(&_cob_all_space,&_irs090__f_85);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x55d8;
        _memset(&DAT_00008b8d,0x20,0x14);
        local_11d8 = 8;
        local_11d0 = &DAT_00008ba1;
        local_11c8 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5618;
        _cob_move(&_cob_all_zero,&local_11d8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x564f;
        ___memcpy_chk(&DAT_00008ba9,&DAT_00008ba1,8,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5672;
        ___memcpy_chk(&DAT_00008bb1,&DAT_00008ba1,0x10,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5695;
        ___memcpy_chk(&DAT_00008bc1,&DAT_00008ba1,0x20,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x56b8;
        ___memcpy_chk(&DAT_00008be1,&DAT_00008ba1,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x56cb;
        _cob_move(&_cob_all_zero,&_irs090__f_88);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x56ea;
        _memcpy(&DAT_00008c09,"  Note that above values are subject to rounding",0x30);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5700;
        _memset(&_irs090__b_90,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5717;
        _memset(&DAT_00008c43,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5731;
        _memset(&DAT_00008c47,0x30,2);
        DAT_00008c49 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5752;
        _memset(&DAT_00008c4a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x576c;
        _memset(&DAT_00008c52,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5789;
        _memset(&DAT_00008e5f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x57a6;
        _memset(&DAT_0000906c,0x20,0x16);
        DAT_00009082 = 0x20;
        DAT_00009083 = 0x30;
        DAT_00009084 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x57d8;
        _memset(&DAT_00009085,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x57f5;
        _memset(&DAT_00009088,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5812;
        _memset(&DAT_0000908d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x582f;
        _memset(&DAT_0000928d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x584c;
        _memset(&DAT_00009292,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5869;
        _memset(&DAT_000092d2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5886;
        _memset(&DAT_000093b9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x58a3;
        _memset(&DAT_000093bb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x58c0;
        _memset(&DAT_000093c2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x58dd;
        _memset(&DAT_000093ce,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x58fa;
        _memset(&DAT_000093da,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5917;
        _memset(&DAT_000093e6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5934;
        _memset(&DAT_00009406,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5951;
        _memset(&DAT_00009446,0x20,5);
        DAT_0000944b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5975;
        _memset(&DAT_0000944c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x598b;
        _memset(&_irs090__b_161,0x30,10);
        DAT_0000946a = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x59ac;
        _memset(&DAT_0000946b,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x59c3;
        _memset(&DAT_00009483,0,0x50);
        DAT_000094d3 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x59e0;
        _memset(&_irs090__b_176,0x20,4);
        _irs090__b_181 = 0x31;
        DAT_000094f1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5a08;
        _memset(&DAT_000094f2,0x30,6);
        _irs090__b_187 = s_SY008_Note_message___Hit_return_0000660c[0];
        _irs090__b_187_1._0_1_ = s_SY008_Note_message___Hit_return_0000660c[1];
        _irs090__b_187_1._1_1_ = s_SY008_Note_message___Hit_return_0000660c[2];
        _irs090__b_187_1._2_1_ = s_SY008_Note_message___Hit_return_0000660c[3];
        _irs090__b_187_1._3_1_ = s_SY008_Note_message___Hit_return_0000660c[4];
        _irs090__b_187_1._4_1_ = s_SY008_Note_message___Hit_return_0000660c[5];
        _irs090__b_187_1._5_1_ = s_SY008_Note_message___Hit_return_0000660c[6];
        _irs090__b_187_1._6_1_ = s_SY008_Note_message___Hit_return_0000660c[7];
        DAT_00009508 = s_SY008_Note_message___Hit_return_0000660c[8];
        DAT_00009508_1._0_1_ = s_SY008_Note_message___Hit_return_0000660c[9];
        DAT_00009508_1._1_1_ = s_SY008_Note_message___Hit_return_0000660c[10];
        DAT_00009508_1._2_1_ = s_SY008_Note_message___Hit_return_0000660c[0xb];
        DAT_00009508_1._3_1_ = s_SY008_Note_message___Hit_return_0000660c[0xc];
        DAT_00009508_1._4_1_ = s_SY008_Note_message___Hit_return_0000660c[0xd];
        DAT_00009508_1._5_1_ = s_SY008_Note_message___Hit_return_0000660c[0xe];
        DAT_00009508_1._6_1_ = s_SY008_Note_message___Hit_return_0000660c[0xf];
        DAT_00009510 = s_SY008_Note_message___Hit_return_0000660c[0x10];
        DAT_00009510_1._0_1_ = s_SY008_Note_message___Hit_return_0000660c[0x11];
        DAT_00009510_1._1_1_ = s_SY008_Note_message___Hit_return_0000660c[0x12];
        DAT_00009510_1._2_1_ = s_SY008_Note_message___Hit_return_0000660c[0x13];
        DAT_00009510_1._3_1_ = s_SY008_Note_message___Hit_return_0000660c[0x14];
        DAT_00009510_1._4_1_ = s_SY008_Note_message___Hit_return_0000660c[0x15];
        DAT_00009510_1._5_1_ = s_SY008_Note_message___Hit_return_0000660c[0x16];
        DAT_00009510_1._6_1_ = s_SY008_Note_message___Hit_return_0000660c[0x17];
        DAT_00009518 = s_SY008_Note_message___Hit_return_0000660c[0x18];
        DAT_00009518_1._0_1_ = s_SY008_Note_message___Hit_return_0000660c[0x19];
        DAT_00009518_1._1_1_ = s_SY008_Note_message___Hit_return_0000660c[0x1a];
        DAT_00009518_1._2_1_ = s_SY008_Note_message___Hit_return_0000660c[0x1b];
        DAT_00009518_1._3_1_ = s_SY008_Note_message___Hit_return_0000660c[0x1c];
        DAT_00009518_1._4_1_ = s_SY008_Note_message___Hit_return_0000660c[0x1d];
        DAT_00009518_1._5_1_ = s_SY008_Note_message___Hit_return_0000660c[0x1e];
        DAT_00009518_1._6_1_ = s_SY008_Note_message___Hit_return_0000660c[0x1f];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5a5c;
        _memcpy(&DAT_00009520,"IR911 Error on systemMT processing, Fs-reply = ",0x2f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5a78;
        _memcpy(&DAT_0000954f,"IR912 Error on irsnominalMT processing, Fs-reply = ",0x33);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5a97;
        _memcpy(&DAT_00009582,"IR913 Error on irsdfltMT processing, Fs-reply = ",0x30);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5ab6;
        _memcpy(&DAT_000095b2,"IR914 Error on irspostingMT processing, Fs-reply = ",0x33);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5ad5;
        _memcpy(&DAT_000095e5,"IR915 Error on irsfinalMT processing, Fs-reply = ",0x31);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5af4;
        _memcpy(&DAT_00009616,"IR916 Error on slpostingMT processing, Fs-reply = ",0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5b13;
        _memcpy(&DAT_00009648,"IR990       Does not exist..Aborting (  )",0x29);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5b32;
        _memcpy(&DAT_00009671,"IR991 Error on writing work file. Reply (  )",0x2c);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5b48;
        _memset(&_irs090__b_528,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5b5c;
        _cob_file_malloc(&_irs090__h_WORK_FILE,0,0);
        *_irs090__h_WORK_FILE = "work-file";
        _irs090__h_WORK_FILE[1] = &_irs090__h_WORK_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5b95;
        _memset(&_irs090__h_WORK_FILE_status,0x30,2);
        _irs090__h_WORK_FILE[2] = &_c_37;
        _irs090__h_WORK_FILE[3] = &_irs090__f_21;
        _irs090__h_WORK_FILE[4] = 0;
        _irs090__h_WORK_FILE[10] = 10;
        _irs090__h_WORK_FILE[0xb] = 10;
        _irs090__h_WORK_FILE[6] = 0;
        *(undefined1 *)((long)_irs090__h_WORK_FILE + 0x6c) = 0;
        *(undefined1 *)((long)_irs090__h_WORK_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_irs090__h_WORK_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irs090__h_WORK_FILE + 0x6f) = 0;
        *(undefined1 *)(_irs090__h_WORK_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irs090__h_WORK_FILE + 0x7c) = 0;
        *(undefined1 *)(_irs090__h_WORK_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5c5c;
        _cob_file_malloc(&_irs090__h_WORK_FILE_2,&_irs090__k_WORK_FILE_2,1,0);
        *_irs090__k_WORK_FILE_2 = &_irs090__f_24;
        *(undefined4 *)((long)_irs090__k_WORK_FILE_2 + 0xc) = 0;
        *(undefined4 *)((long)_irs090__k_WORK_FILE_2 + 0x1c) = 0;
        *_irs090__h_WORK_FILE_2 = "work-file-2";
        _irs090__h_WORK_FILE_2[1] = &_irs090__h_WORK_FILE_2_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5cc2;
        _memset(&_irs090__h_WORK_FILE_2_status,0x30,2);
        _irs090__h_WORK_FILE_2[2] = &_c_38;
        _irs090__h_WORK_FILE_2[3] = &_irs090__f_26;
        _irs090__h_WORK_FILE_2[4] = 0;
        _irs090__h_WORK_FILE_2[10] = 0x82;
        _irs090__h_WORK_FILE_2[0xb] = 0x82;
        _irs090__h_WORK_FILE_2[6] = 0;
        *(undefined1 *)((long)_irs090__h_WORK_FILE_2 + 0x6c) = 3;
        *(undefined1 *)((long)_irs090__h_WORK_FILE_2 + 0x6d) = 2;
        *(undefined1 *)((long)_irs090__h_WORK_FILE_2 + 0x6e) = 0;
        *(undefined1 *)((long)_irs090__h_WORK_FILE_2 + 0x6f) = 0;
        *(undefined1 *)(_irs090__h_WORK_FILE_2 + 0xe) = 0;
        *(undefined1 *)((long)_irs090__h_WORK_FILE_2 + 0x7c) = 0;
        *(undefined1 *)(_irs090__h_WORK_FILE_2 + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5d83;
        _cob_file_malloc(&_irs090__h_PRINT_FILE,0,0);
        *_irs090__h_PRINT_FILE = "print-file";
        _irs090__h_PRINT_FILE[1] = &_irs090__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5dbc;
        _memset(&_irs090__h_PRINT_FILE_status,0x30,2);
        _irs090__h_PRINT_FILE[2] = &_c_39;
        _irs090__h_PRINT_FILE[3] = &_irs090__f_28;
        _irs090__h_PRINT_FILE[4] = 0;
        _irs090__h_PRINT_FILE[10] = 0;
        _irs090__h_PRINT_FILE[0xb] = 0x84;
        _irs090__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_irs090__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_irs090__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_irs090__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irs090__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_irs090__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irs090__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_irs090__h_PRINT_FILE + 0xf) = 0;
        _irs090__initialized = 1;
LAB_000008b8:
        *(int *)(_irs090__module + 0x60) = *(int *)(_irs090__module + 0x60) + 1;
        __irs090__last_b_197 = local_11a8;
        __irs090__last_b_225 = local_11b0;
        __irs090__last_b_483 = local_11b8;
        *(undefined4 *)(local_1210 + 3) = 6;
        local_1210[2] = 0x928;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa32;
        _cob_accept_time(&_irs090__f_47);
        if (CONCAT44(uRam00000000000089eb,CONCAT22(DAT_000089e9,DAT_000089e7)) != 0x3030303030303030
           ) {
          DAT_000089ef._0_3_ = CONCAT21(DAT_000089e7,(undefined1)DAT_000089ef);
          DAT_000089f3 = DAT_000089e9;
          _DAT_00008a74 = DAT_000089ef;
          _DAT_00008a78 = DAT_000089e9;
        }
        DAT_0000893d = 0;
        DAT_0000893e = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaa8;
        _cob_move(&_c_1,&_irs090__f_40);
        while( true ) {
          local_1100 = &DAT_0000893e;
          local_1108 = 0xc;
          if (DAT_0000893e < 0xc) {
            local_122c = 0xffffffff;
          }
          else {
            local_122c = (uint)(0xc < DAT_0000893e);
          }
          local_10f8 = local_122c;
          if (0 < (int)local_122c) break;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb68;
          ___memset_chk(&DAT_00008947 + ((ulong)DAT_0000893e - 1) * 8,0,8,0xffffffffffffffff);
          local_10e0 = &DAT_0000893e;
          local_10e4 = 1;
          DAT_0000893e = DAT_0000893e + 1;
        }
        _DAT_00008a6c = *local_11a8;
        _DAT_000085a0 = local_11a8 + 4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbd3;
        _cob_move(&_irs090__f_200,&_irs090__f_59);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbfb;
        _cob_display_field(&_irs090__f_29,0x400,"pf",&_c_2,&_c_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc29;
        _cob_display_field(&_c_4,0,"pfb",&_c_5,&_c_1,&_c_6);
        _DAT_00008588 = local_11a8;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc5e;
        _cob_display_field(&_irs090__f_198,0,"pf",&_c_7,&_c_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc85;
        _cob_display_field(&_c_8,0,"pf",&_c_9,&_c_10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcac;
        _cob_display_field(&_c_11,0,"pf",&_c_12,&_c_3);
        do {
          do {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xcd3;
            _cob_accept_field(&_irs090__f_30,0,"pf",&_c_13,&_c_10);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xceb;
            iVar3 = _cob_cmp_numdisp(&_irs090__b_30,2,1,0);
          } while (iVar3 < 0);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd08;
          iVar3 = _cob_cmp_numdisp(&_irs090__b_30,2,0xc,0);
        } while (0 < iVar3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd29;
        _cob_open(_irs090__h_WORK_FILE,1,0,&_irs090__f_93);
        if ((int)local_11c0[0xf] == 0) {
          *(undefined4 *)(local_1210 + 5) = 0x3e;
          local_1210[4] = 0xdc6;
          _DAT_0000944e = 0x3130;
          DAT_00009450 = 0x31;
          *(undefined4 *)(local_1210 + 7) = 0x2b;
          local_1210[6] = &LAB_0000400c;
          local_1210 = local_1210 + 6;
          goto LAB_00003322;
        }
        puVar4 = local_1210 + 4;
        *(undefined4 *)(local_1210 + 5) = 1;
        *puVar4 = 0xd7e;
        if ((*(byte *)(*local_11c0 + 0x78) & 1) == 0) {
          if (*(long *)PTR____stack_chk_guard_00007000 != local_10) goto LAB_00006022;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x5073;
          _cob_fatal_error(0xb);
        }
        if (*(int *)(local_1210 + 5) == 1) {
          local_1238 = (code *)*puVar4;
          goto LAB_00006019;
        }
        if (*(long *)PTR____stack_chk_guard_00007000 != local_10) goto LAB_00006022;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x50b7;
        _cob_fatal_error(3);
        if (*(long *)PTR____stack_chk_guard_00007000 != local_10) goto LAB_00006022;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x50d8;
        _cob_fatal_error(3);
        local_1210 = puVar4;
      } while( true );
    }
    local_119c = 0xffffffff;
  }
LAB_00005feb:
  if (*(long *)PTR____stack_chk_guard_00007000 == local_10) {
    return (ulong)local_119c;
  }
LAB_00006022:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00006027;
  ___stack_chk_fail();
  while( true ) {
    DAT_00009083 = 0x31;
    _DAT_000085d0 = local_11b0;
    local_38 = &_irs090__f_225;
    local_30 = &_irs090__f_177;
    local_28 = &_irs090__f_90;
    _DAT_000085e8 = local_11b8;
    local_20 = &_irs090__f_483;
    local_18 = &_irs090__f_181;
    *(undefined4 *)((long)local_11c0 + 0x7c) = 5;
    *(undefined4 *)((long)local_11c0 + 0xac) = 0;
    if ((*(uint *)(local_11c0 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_11c0 + 0xf) = 0;
    }
    bVar6 = true;
    if (_irs090__call_acasirsub3 != (code *)0x0) {
      bVar6 = (int)local_11c0[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x3584;
      _irs090__call_acasirsub3 = (code *)_cob_resolve_cobol("acasirsub3",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x35b7;
    _irs090__b_2 = (*_irs090__call_acasirsub3)
                             (local_11b0,&_irs090__b_176,&_irs090__b_90,local_11b8,&_irs090__b_181);
    if (*(int *)(local_1210 + 1) == 0x2c) {
      local_1238 = (code *)*local_1210;
      goto LAB_00006019;
    }
    DAT_00009083 = 0x31;
    _DAT_000085d0 = local_11b0;
    local_38 = &_irs090__f_225;
    local_30 = &_irs090__f_178;
    local_28 = &_irs090__f_90;
    _DAT_000085e8 = local_11b8;
    local_20 = &_irs090__f_483;
    local_18 = &_irs090__f_181;
    *(undefined4 *)((long)local_11c0 + 0x7c) = 5;
    *(undefined4 *)((long)local_11c0 + 0xac) = 0;
    if ((*(uint *)(local_11c0 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_11c0 + 0xf) = 0;
    }
    bVar6 = true;
    if (_irs090__call_acasirsub4 != (code *)0x0) {
      bVar6 = (int)local_11c0[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x36e4;
      _irs090__call_acasirsub4 = (code *)_cob_resolve_cobol("acasirsub4",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x371b;
    _irs090__b_2 = (*_irs090__call_acasirsub4)
                             (local_11b0,0x94e1,&_irs090__b_90,local_11b8,&_irs090__b_181);
    if (*(int *)(local_1210 + 1) == 0x2d) {
      local_1238 = (code *)*local_1210;
      goto LAB_00006019;
    }
    DAT_00009083 = 0x31;
    _DAT_000085d0 = local_11b0;
    local_38 = &_irs090__f_225;
    local_30 = &_irs090__f_179;
    local_28 = &_irs090__f_90;
    _DAT_000085e8 = local_11b8;
    local_20 = &_irs090__f_483;
    local_18 = &_irs090__f_181;
    *(undefined4 *)((long)local_11c0 + 0x7c) = 5;
    *(undefined4 *)((long)local_11c0 + 0xac) = 0;
    if ((*(uint *)(local_11c0 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_11c0 + 0xf) = 0;
    }
    bVar6 = true;
    if (_irs090__call_acasirsub5 != (code *)0x0) {
      bVar6 = (int)local_11c0[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x3848;
      _irs090__call_acasirsub5 = (code *)_cob_resolve_cobol("acasirsub5",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x387f;
    _irs090__b_2 = (*_irs090__call_acasirsub5)
                             (local_11b0,0x94e2,&_irs090__b_90,local_11b8,&_irs090__b_181);
    if (*(int *)(local_1210 + 1) == 0x2e) {
      local_1238 = (code *)*local_1210;
      goto LAB_00006019;
    }
    _DAT_0000944e = 0x3130;
    DAT_00009450 = 0x32;
    puVar4 = local_1210 + 2;
    *(undefined4 *)(local_1210 + 3) = 0x29;
    *puVar4 = &LAB_000038ee;
    DAT_00009083 = 0x31;
    _DAT_000085d0 = local_11b0;
    local_38 = &_irs090__f_225;
    local_30 = &_irs090__f_90;
    _DAT_000085e8 = local_11b8;
    local_28 = &_irs090__f_483;
    local_20 = &_irs090__f_181;
    *(undefined4 *)((long)local_11c0 + 0x7c) = 4;
    *(undefined4 *)((long)local_11c0 + 0xac) = 0;
    if ((*(uint *)(local_11c0 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_11c0 + 0xf) = 0;
    }
    bVar6 = true;
    if (_irs090__call_acas000 != (code *)0x0) {
      bVar6 = (int)local_11c0[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x3167;
      _irs090__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x3193;
    _irs090__b_2 = (*_irs090__call_acas000)(local_11b0,&_irs090__b_90,local_11b8,&_irs090__b_181);
    if (*(int *)(local_1210 + 3) == 0x29) {
      local_1238 = (code *)*puVar4;
      goto LAB_00006019;
    }
    DAT_00009083 = 0x31;
    _DAT_000085d0 = local_11b0;
    local_38 = &_irs090__f_225;
    local_30 = &_irs090__f_180;
    local_28 = &_irs090__f_90;
    _DAT_000085e8 = local_11b8;
    local_20 = &_irs090__f_483;
    local_18 = &_irs090__f_181;
    *(undefined4 *)((long)local_11c0 + 0x7c) = 5;
    *(undefined4 *)((long)local_11c0 + 0xac) = 0;
    if ((*(uint *)(local_11c0 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_11c0 + 0xf) = 0;
    }
    bVar6 = true;
    if (_irs090__call_acas008 != (code *)0x0) {
      bVar6 = (int)local_11c0[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x32c0;
      _irs090__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x32f7;
    _irs090__b_2 = (*_irs090__call_acas008)
                             (local_11b0,0x94e3,&_irs090__b_90,local_11b8,&_irs090__b_181);
    piVar1 = (int *)(local_1210 + 3);
    local_1210 = puVar4;
    if (*piVar1 == 0x2a) break;
LAB_00003322:
    DAT_00009083 = 0x31;
    _DAT_000085d0 = local_11b0;
    local_38 = &_irs090__f_225;
    local_30 = &_irs090__f_161;
    local_28 = &_irs090__f_90;
    _DAT_000085e8 = local_11b8;
    local_20 = &_irs090__f_483;
    local_18 = &_irs090__f_181;
    *(undefined4 *)((long)local_11c0 + 0x7c) = 5;
    *(undefined4 *)((long)local_11c0 + 0xac) = 0;
    if ((*(uint *)(local_11c0 + 0xf) & 0xb00) == 0xb00) {
      *(undefined4 *)(local_11c0 + 0xf) = 0;
    }
    bVar6 = true;
    if (_irs090__call_acasirsub1 != (code *)0x0) {
      bVar6 = (int)local_11c0[0x12] == 1;
    }
    if (bVar6) {
      *(undefined8 *)((long)&local_10 + lVar2) = 0x3424;
      _irs090__call_acasirsub1 = (code *)_cob_resolve_cobol("acasirsub1",0,1);
    }
    *(undefined8 *)((long)&local_10 + lVar2) = 0x3457;
    _irs090__b_2 = (*_irs090__call_acasirsub1)
                             (local_11b0,&_irs090__b_161,&_irs090__b_90,local_11b8,&_irs090__b_181);
    if (*(int *)(local_1210 + 1) == 0x2b) {
      local_1238 = (code *)*local_1210;
      goto LAB_00006019;
    }
  }
  local_1238 = (code *)*puVar4;
LAB_00006019:
                    /* WARNING: Could not recover jumptable at 0x00006020. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*local_1238)();
  return uVar5;
}


// ========================================
// Function: _irs090_module_init
// Address:  00006030
// ========================================

void _irs090_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irs090";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:17";
  *(char **)(param_1 + 0x20) = "irs090.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db11;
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
// Address:  0000619f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000619f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00008000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  000061a5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00008008)();
  return;
}


// ========================================
// Function: ___memset_chk
// Address:  000061ab
// ========================================

void ___memset_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00008010)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000061b1
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memset_chk_5_00008018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  000061b7
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00008020)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  000061bd
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00008028)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  000061c3
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_00008030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000061c9
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00008038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  000061cf
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00008040)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  000061d5
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00008048)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  000061db
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00008050)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000061e1
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00008058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000061e7
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00008060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000061ed
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00008068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000061f3
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00008070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000061f9
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00008078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000061ff
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000061ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00008080)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  00006205
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006205. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00008088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000620b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000620b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_00008090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00006211
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006211. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00008098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00006217
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006217. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000080a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000621d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000621d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000080a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00006223
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006223. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000080b0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00006229
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006229. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000080b8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000622f
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000622f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000080c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00006235
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006235. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000080c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000623b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000623b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000080d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00006241
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006241. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000080d8)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  00006247
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006247. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000080e0)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000624d
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000624d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_000080e8)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  00006253
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00006253. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_000080f0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00006259
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00006259. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000080f8)();
  return pvVar1;
}



// Summary: 36 functions decompiled, 0 failed
