// Ghidra decompiled output for: general_gl072.dylib
// Decompiled at: Mon Apr 06 14:47:32 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl072.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl072
// Address:  00000710
// ========================================

void _gl072(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _gl072_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _gl072_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _gl072_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  undefined1 **ppuVar1;
  long lVar2;
  int iVar3;
  undefined1 **ppuVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_10e0;
  undefined1 **local_10d0;
  undefined8 local_10c8;
  undefined *local_10c0;
  undefined *local_10b8;
  undefined8 local_10b0;
  long local_10a8;
  long local_10a0;
  undefined8 local_1098;
  long local_1090;
  undefined8 local_1088;
  int local_107c;
  uint local_1078;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined1 *local_1008;
  undefined4 local_1000;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_107c = param_1;
  auVar7 = ____chkstk_darwin();
  local_1090 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000b000;
  local_10b0 = 0;
  local_10a0 = param_5;
  local_1098 = param_4;
  local_1088 = param_2;
  if (local_107c < 0) {
    if (local_107c == -10) {
      local_1078 = 0;
    }
    else {
      if (local_107c != -0x14) {
        if (_gl072__initialized == 0) {
          local_1078 = 0;
          goto LAB_0000a59b;
        }
        if ((_gl072__module != 0) && (*(int *)(_gl072__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000b000 != local_10) goto LAB_0000a5d2;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa405;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_gl072__h_POST_TRANS + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa42c;
          _cob_close(_gl072__h_POST_TRANS,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa43c;
        _cob_file_free(&_gl072__h_POST_TRANS,0);
        if (*(char *)((long)_gl072__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa463;
          _cob_close(_gl072__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa473;
        _cob_file_free(&_gl072__h_PRINT_FILE,0);
        _gl072__call_acas032 = (code *)0x0;
        _gl072__call_acas030 = (code *)0x0;
        _gl072__call_acas029 = (code *)0x0;
        _gl072__call_acas026 = (code *)0x0;
        _gl072__call_acas023 = (code *)0x0;
        _gl072__call_acas022 = (code *)0x0;
        _gl072__call_acas019 = (code *)0x0;
        _gl072__call_acas017 = (code *)0x0;
        _gl072__call_acas016 = (code *)0x0;
        _gl072__call_acas015 = (code *)0x0;
        _gl072__call_acas014 = (code *)0x0;
        _gl072__call_acas013 = (code *)0x0;
        _gl072__call_acas012 = (code *)0x0;
        _gl072__call_acas011 = (code *)0x0;
        _gl072__call_acas010 = (code *)0x0;
        _gl072__call_acas008 = (code *)0x0;
        _gl072__call_acas007 = (code *)0x0;
        _gl072__call_acas006 = (code *)0x0;
        _gl072__call_acas005 = (code *)0x0;
        _gl072__call_acas004 = (code *)0x0;
        _gl072__call_acas000 = (code *)0x0;
        __gl072__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa570;
        _cob_module_free(&_gl072__module);
        _gl072__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa586;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_1078 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x878;
    iVar3 = _cob_module_global_enter(&_gl072__module,&local_10a8,0,local_107c,0);
    if (iVar3 == 0) {
      *(undefined ***)(_gl072__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00009561;
      if (_gl072__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x958e;
        _gl072_module_init(_gl072__module);
        *(undefined8 *)(_gl072__module + 0x38) = 0;
        *(undefined8 *)(_gl072__module + 0x40) = 0;
        *(undefined8 *)(_gl072__module + 0x48) = 0;
        *(undefined8 *)(_gl072__module + 0x98) = 0;
        *(undefined8 *)(_gl072__module + 0xa0) = 0;
        *(undefined8 *)(_gl072__module + 0xa8) = 0;
        *(undefined8 *)(_gl072__module + 0xb0) = 0;
        *(undefined8 *)(_gl072__module + 0xc0) = 0;
        *(undefined8 *)(_gl072__module + 0xb8) = 0;
        *(undefined8 *)(_gl072__module + 200) = 0;
        *(undefined8 *)(_gl072__module + 0xd0) = 0;
        *(undefined8 *)(_gl072__module + 0xd8) = 0;
        *(undefined8 *)(_gl072__module + 0xe0) = 0;
        *(undefined8 *)(_gl072__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x968d;
        _cob_set_cancel(_gl072__module);
        __gl072__b_2 = 0;
        _gl072__b_30 = s_gl072__3_02_06__0000aad4[0];
        _gl072__b_30_1._0_1_ = s_gl072__3_02_06__0000aad4[1];
        _gl072__b_30_1._1_1_ = s_gl072__3_02_06__0000aad4[2];
        _gl072__b_30_1._2_1_ = s_gl072__3_02_06__0000aad4[3];
        _gl072__b_30_1._3_1_ = s_gl072__3_02_06__0000aad4[4];
        _gl072__b_30_1._4_1_ = s_gl072__3_02_06__0000aad4[5];
        _gl072__b_30_1._5_1_ = s_gl072__3_02_06__0000aad4[6];
        _gl072__b_30_1._6_1_ = s_gl072__3_02_06__0000aad4[7];
        DAT_0000c918 = s_gl072__3_02_06__0000aad4[8];
        DAT_0000c918_1._0_1_ = s_gl072__3_02_06__0000aad4[9];
        DAT_0000c918_1._1_1_ = s_gl072__3_02_06__0000aad4[10];
        DAT_0000c918_1._2_1_ = s_gl072__3_02_06__0000aad4[0xb];
        DAT_0000c91c = s_gl072__3_02_06__0000aad4[0xc];
        DAT_0000c91c_1 = s_gl072__3_02_06__0000aad4[0xd];
        DAT_0000c91e = s_gl072__3_02_06__0000aad4[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x96e3;
        _memcpy(&_gl072__b_31,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x96ff;
        _memcpy(&DAT_0000c995,"Smart_Tank_7300                                 ",0x30);
        DAT_0000c9c5 = s_prt_1_0000ab8b[0];
        DAT_0000c9c5_1._0_1_ = s_prt_1_0000ab8b[1];
        DAT_0000c9c5_1._1_1_ = s_prt_1_0000ab8b[2];
        DAT_0000c9c5_1._2_1_ = s_prt_1_0000ab8b[3];
        DAT_0000c9c5_1._3_1_ = s_prt_1_0000ab8b[4];
        DAT_0000c9c5_1._4_1_ = s_prt_1_0000ab8b[5];
        DAT_0000c9c5_1._5_1_ = s_prt_1_0000ab8b[6];
        DAT_0000c9c5_1._6_1_ = s_prt_1_0000ab8b[7];
        DAT_0000c9cd = s_prt_1_0000ab8b[8];
        DAT_0000c9cd_1._0_1_ = s_prt_1_0000ab8b[9];
        DAT_0000c9cd_1._1_1_ = s_prt_1_0000ab8b[10];
        DAT_0000c9cd_1._2_1_ = s_prt_1_0000ab8b[0xb];
        DAT_0000c9cd_1._3_1_ = s_prt_1_0000ab8b[0xc];
        DAT_0000c9cd_1._4_1_ = s_prt_1_0000ab8b[0xd];
        DAT_0000c9cd_1._5_1_ = s_prt_1_0000ab8b[0xe];
        DAT_0000c9cd_1._6_1_ = s_prt_1_0000ab8b[0xf];
        DAT_0000c9d5 = s_prt_1_0000ab8b[0x10];
        DAT_0000c9d5_1._0_1_ = s_prt_1_0000ab8b[0x11];
        DAT_0000c9d5_1._1_1_ = s_prt_1_0000ab8b[0x12];
        DAT_0000c9d5_1._2_1_ = s_prt_1_0000ab8b[0x13];
        DAT_0000c9d5_1._3_1_ = s_prt_1_0000ab8b[0x14];
        DAT_0000c9d5_1._4_1_ = s_prt_1_0000ab8b[0x15];
        DAT_0000c9d5_1._5_1_ = s_prt_1_0000ab8b[0x16];
        DAT_0000c9d5_1._6_1_ = s_prt_1_0000ab8b[0x17];
        _gl072__b_35 = s_prt_1_0000ab8b[0];
        _gl072__b_35_1._0_1_ = s_prt_1_0000ab8b[1];
        _gl072__b_35_1._1_1_ = s_prt_1_0000ab8b[2];
        _gl072__b_35_1._2_1_ = s_prt_1_0000ab8b[3];
        _gl072__b_35_1._3_1_ = s_prt_1_0000ab8b[4];
        _gl072__b_35_1._4_1_ = s_prt_1_0000ab8b[5];
        _gl072__b_35_1._5_1_ = s_prt_1_0000ab8b[6];
        _gl072__b_35_1._6_1_ = s_prt_1_0000ab8b[7];
        DAT_0000c9e8 = s_prt_1_0000ab8b[8];
        DAT_0000c9e8_1._0_1_ = s_prt_1_0000ab8b[9];
        DAT_0000c9e8_1._1_1_ = s_prt_1_0000ab8b[10];
        DAT_0000c9e8_1._2_1_ = s_prt_1_0000ab8b[0xb];
        DAT_0000c9e8_1._3_1_ = s_prt_1_0000ab8b[0xc];
        DAT_0000c9e8_1._4_1_ = s_prt_1_0000ab8b[0xd];
        DAT_0000c9e8_1._5_1_ = s_prt_1_0000ab8b[0xe];
        DAT_0000c9e8_1._6_1_ = s_prt_1_0000ab8b[0xf];
        DAT_0000c9f0 = s_prt_1_0000ab8b[0x10];
        DAT_0000c9f0_1._0_1_ = s_prt_1_0000ab8b[0x11];
        DAT_0000c9f0_1._1_1_ = s_prt_1_0000ab8b[0x12];
        DAT_0000c9f0_1._2_1_ = s_prt_1_0000ab8b[0x13];
        DAT_0000c9f0_1._3_1_ = s_prt_1_0000ab8b[0x14];
        DAT_0000c9f0_1._4_1_ = s_prt_1_0000ab8b[0x15];
        DAT_0000c9f0_1._5_1_ = s_prt_1_0000ab8b[0x16];
        DAT_0000c9f0_1._6_1_ = s_prt_1_0000ab8b[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9769;
        _memset(&_gl072__b_36,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9780;
        _memset(&DAT_0000ca03,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x979a;
        _memset(&DAT_0000ca07,0x30,2);
        DAT_0000ca09 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x97bb;
        _memset(&DAT_0000ca0a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x97d5;
        _memset(&DAT_0000ca12,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x97f2;
        _memset(&DAT_0000cc1f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x980f;
        _memset(&DAT_0000ce2c,0x20,0x16);
        DAT_0000ce42 = 0x20;
        DAT_0000ce43 = 0x30;
        DAT_0000ce44 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9841;
        _memset(&DAT_0000ce45,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x985e;
        _memset(&DAT_0000ce48,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x987b;
        _memset(&DAT_0000ce4d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9898;
        _memset(&DAT_0000d04d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98b5;
        _memset(&DAT_0000d052,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98d2;
        _memset(&DAT_0000d092,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98ef;
        _memset(&DAT_0000d179,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x990c;
        _memset(&DAT_0000d17b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9929;
        _memset(&DAT_0000d182,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9946;
        _memset(&DAT_0000d18e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9963;
        _memset(&DAT_0000d19a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9980;
        _memset(&DAT_0000d1a6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x999d;
        _memset(&DAT_0000d1c6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x99ba;
        _memset(&DAT_0000d206,0x20,5);
        DAT_0000d20b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x99de;
        _memset(&DAT_0000d20c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x99f4;
        _memset(&_gl072__b_107,0x30,8);
        DAT_0000d228 = 0x30;
        DAT_0000d229 = 0x20;
        DAT_0000d22a = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9a23;
        _memset(&DAT_0000d22b,0x20,0x1d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9a2f;
        _cob_set_packed_zero(&_gl072__f_120);
        local_10c8 = 6;
        local_10c0 = &DAT_0000d24e;
        local_10b8 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9a66;
        _cob_set_packed_zero(&local_10c8);
        local_10c8 = 6;
        local_10c0 = &DAT_0000d254;
        local_10b8 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9a9d;
        _cob_set_packed_zero(&local_10c8);
        local_10c8 = 6;
        local_10c0 = &DAT_0000d25a;
        local_10b8 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9ad4;
        _cob_set_packed_zero(&local_10c8);
        local_10c8 = 6;
        local_10c0 = &DAT_0000d260;
        local_10b8 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9b0b;
        _cob_set_packed_zero(&local_10c8);
        local_10c8 = 6;
        local_10c0 = &DAT_0000d266;
        local_10b8 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9b42;
        _cob_set_packed_zero(&local_10c8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9b5c;
        _memset(&DAT_0000d26c,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9b72;
        _memset(&_gl072__b_130,0x30,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9b89;
        _memset(&DAT_0000d2ac,0,0x10);
        local_10c8 = 6;
        local_10c0 = &DAT_0000d2bc;
        local_10b8 = &_a_22;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9bc0;
        _cob_set_packed_zero(&local_10c8);
        local_10c8 = 6;
        local_10c0 = &DAT_0000d2c2;
        local_10b8 = &_a_22;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9bf7;
        _cob_set_packed_zero(&local_10c8);
        local_10c8 = 6;
        local_10c0 = &DAT_0000d2c8;
        local_10b8 = &_a_22;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c2e;
        _cob_set_packed_zero(&local_10c8);
        local_10c8 = 6;
        local_10c0 = &DAT_0000d2ce;
        local_10b8 = &_a_22;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c65;
        _cob_set_packed_zero(&local_10c8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c7f;
        _memset(&DAT_0000d2d4,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c99;
        _memset(&DAT_0000d2ec,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9cb3;
        _memset(&DAT_0000d2ee,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9ccd;
        _memset(&DAT_0000d2f0,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9ce7;
        _memset(&DAT_0000d2f8,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9d01;
        _memset(&DAT_0000d2fb,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9d17;
        _memset(&_gl072__b_166,0x20,0x11);
        _gl072__b_184 = 0x31;
        DAT_0000d321 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9d3f;
        _memset(&DAT_0000d322,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9d55;
        _memset(&_gl072__b_190,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9d6f;
        _memset(&DAT_0000d335,0x30,8);
        DAT_0000d33d = 0x20;
        DAT_0000d33e = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9d97;
        _memset(&DAT_0000d33f,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9db1;
        _memset(&DAT_0000d341,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9dcb;
        _memset(&DAT_0000d34b,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9de5;
        _memset(&DAT_0000d355,0x30,3);
        DAT_0000d358 = 0;
        DAT_0000d359 = 0;
        DAT_0000d35a = 0;
        DAT_0000d35b = 0;
        DAT_0000d35c = 0;
        DAT_0000d35d = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e25;
        _memset(&_gl072__b_205,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e3b;
        _memset(&_gl072__b_358,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e51;
        _memset(&_gl072__b_359,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e67;
        _memset(&_gl072__b_381,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e83;
        _memcpy(&DAT_0000d3d2,"Transaction  Posting                                           ",0x3f
               );
        DAT_0000d411 = s_Page_0000abe4[0];
        DAT_0000d411_1._0_1_ = s_Page_0000abe4[1];
        DAT_0000d411_1._1_1_ = s_Page_0000abe4[2];
        DAT_0000d411_1._2_1_ = s_Page_0000abe4[3];
        DAT_0000d415 = s_Page_0000abe4[4];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9eae;
        _cob_move(&_cob_all_zero,&_gl072__f_385);
        _gl072__b_386 = s_Cycle___0000abea[0];
        _gl072__b_386_1._0_1_ = s_Cycle___0000abea[1];
        _gl072__b_386_1._1_1_ = s_Cycle___0000abea[2];
        _gl072__b_386_1._2_1_ = s_Cycle___0000abea[3];
        _gl072__b_386_1._3_1_ = s_Cycle___0000abea[4];
        _gl072__b_386_1._4_1_ = s_Cycle___0000abea[5];
        _gl072__b_386_1._5_1_ = s_Cycle___0000abea[6];
        _gl072__b_386_1._6_1_ = s_Cycle___0000abea[7];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9ecf;
        _cob_move(&_cob_all_zero,&_gl072__f_388);
        DAT_0000d42a = s_Batch___0000abf3[0];
        DAT_0000d42a_1._0_1_ = s_Batch___0000abf3[1];
        DAT_0000d42a_1._1_1_ = s_Batch___0000abf3[2];
        DAT_0000d42a_1._2_1_ = s_Batch___0000abf3[3];
        DAT_0000d42a_1._3_1_ = s_Batch___0000abf3[4];
        DAT_0000d42a_1._4_1_ = s_Batch___0000abf3[5];
        DAT_0000d42a_1._5_1_ = s_Batch___0000abf3[6];
        DAT_0000d42a_1._6_1_ = s_Batch___0000abf3[7];
        DAT_0000d432 = s_Batch___0000abf3[8];
        DAT_0000d432_1._0_1_ = s_Batch___0000abf3[9];
        DAT_0000d432_1._1_1_ = s_Batch___0000abf3[10];
        DAT_0000d432_1._2_1_ = s_Batch___0000abf3[0xb];
        DAT_0000d432_1._3_1_ = s_Batch___0000abf3[0xc];
        DAT_0000d432_1._4_1_ = s_Batch___0000abf3[0xd];
        DAT_0000d432_1._5_1_ = s_Batch___0000abf3[0xe];
        DAT_0000d432_1._6_1_ = s_Batch___0000abf3[0xf];
        DAT_0000d43a = s_Batch___0000abf3[0x10];
        DAT_0000d43a_1 = s_Batch___0000abf3[0x11];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f0c;
        _cob_move(&_cob_all_zero,&_gl072__f_390);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f26;
        _memset(&DAT_0000d441,0x20,10);
        DAT_0000d44b = s_General_0000ac06[0];
        DAT_0000d44b_1._0_1_ = s_General_0000ac06[1];
        DAT_0000d44b_1._1_1_ = s_General_0000ac06[2];
        DAT_0000d44b_1._2_1_ = s_General_0000ac06[3];
        DAT_0000d44b_1._3_1_ = s_General_0000ac06[4];
        DAT_0000d44b_1._4_1_ = s_General_0000ac06[5];
        DAT_0000d44b_1._5_1_ = s_General_0000ac06[6];
        DAT_0000d44b_1._6_1_ = s_General_0000ac06[7];
        DAT_0000d453 = s_General_0000ac06[8];
        DAT_0000d453_1._0_1_ = s_General_0000ac06[9];
        DAT_0000d453_1._1_1_ = s_General_0000ac06[10];
        DAT_0000d453_1._2_1_ = s_General_0000ac06[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f5a;
        _memset(&DAT_0000d457,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f74;
        _memset(&DAT_0000d477,0x20,0x17);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f8e;
        _memset(&DAT_0000d48e,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9fa6;
        _memcpy(&_gl072__b_396,
                "Account   Br/P C    --Balance--   Trans  --Date--    ---Debit---    ---Credit--       -------------Legend------------   "
                ,0x78);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9fbe;
        _memcpy(&_gl072__b_398,"-------                           ",0x22);
        DAT_0000d542 = s_______0000acaf[0];
        DAT_0000d542_1._0_1_ = s_______0000acaf[1];
        DAT_0000d542_1._1_1_ = s_______0000acaf[2];
        DAT_0000d542_1._2_1_ = s_______0000acaf[3];
        DAT_0000d546 = s_______0000acaf[4];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9fe9;
        _cob_move(&_cob_all_zero,&_gl072__f_402);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa003;
        _memset(&DAT_0000d557,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa016;
        _cob_move(&_cob_all_zero,&_gl072__f_404);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa030;
        _memset(&DAT_0000d55f,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa043;
        _cob_move(&_cob_all_zero,&_gl072__f_406);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa056;
        _cob_move(&_cob_all_zero,&_gl072__f_407);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa070;
        _memset(&DAT_0000d576,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa08a;
        _memset(&DAT_0000d57a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa09d;
        _cob_move(&_cob_all_zero,&_gl072__f_410);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa0b7;
        _memset(&DAT_0000d591,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa0ca;
        _cob_move(&_cob_all_zero,&_gl072__f_412);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa0e4;
        _memset(&DAT_0000d5a0,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa0fe;
        _memset(&DAT_0000d5a6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa114;
        _memset(&_gl072__b_415,0x20,0x36);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa12e;
        _memset(&DAT_0000d606,0x3d,0xb);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa148;
        _memset(&DAT_0000d611,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa162;
        _memset(&DAT_0000d615,0x3d,0xb);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa176;
        _cob_file_malloc(&_gl072__h_POST_TRANS,0,0);
        *_gl072__h_POST_TRANS = "post-trans";
        _gl072__h_POST_TRANS[1] = &_gl072__h_POST_TRANS_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa1af;
        _memset(&_gl072__h_POST_TRANS_status,0x30,2);
        _DAT_0000c6c8 = local_10a0 + 0x214;
        _gl072__h_POST_TRANS[2] = &_gl072__f_689;
        _gl072__h_POST_TRANS[3] = &_gl072__f_27;
        _gl072__h_POST_TRANS[4] = 0;
        _gl072__h_POST_TRANS[10] = 0;
        _gl072__h_POST_TRANS[0xb] = 0x46;
        _gl072__h_POST_TRANS[6] = 0;
        *(undefined1 *)((long)_gl072__h_POST_TRANS + 0x6c) = 1;
        *(undefined1 *)((long)_gl072__h_POST_TRANS + 0x6d) = 1;
        *(undefined1 *)((long)_gl072__h_POST_TRANS + 0x6e) = 0;
        *(undefined1 *)((long)_gl072__h_POST_TRANS + 0x6f) = 0;
        *(undefined1 *)(_gl072__h_POST_TRANS + 0xe) = 0;
        *(undefined1 *)((long)_gl072__h_POST_TRANS + 0x7c) = 0;
        *(undefined1 *)(_gl072__h_POST_TRANS + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa284;
        _cob_file_malloc(&_gl072__h_PRINT_FILE,0,0);
        *_gl072__h_PRINT_FILE = "print-file";
        _gl072__h_PRINT_FILE[1] = &_gl072__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2bd;
        _memset(&_gl072__h_PRINT_FILE_status,0x30,2);
        _gl072__h_PRINT_FILE[2] = &_c_7;
        _gl072__h_PRINT_FILE[3] = &_gl072__f_29;
        _gl072__h_PRINT_FILE[4] = 0;
        _gl072__h_PRINT_FILE[10] = 0;
        _gl072__h_PRINT_FILE[0xb] = 0x78;
        _gl072__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_gl072__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_gl072__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_gl072__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_gl072__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_gl072__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_gl072__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_gl072__h_PRINT_FILE + 0xf) = 0;
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa384;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa397;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _gl072__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x8fd;
      _cob_decimal_alloc(1,&local_10b0);
      *(int *)(_gl072__module + 0x60) = *(int *)(_gl072__module + 0x60) + 1;
      __gl072__last_b_420 = local_1088;
      __gl072__last_b_428 = local_1090;
      __gl072__last_b_731 = local_1098;
      __gl072__last_b_686 = local_10a0;
      _DAT_0000c995 = *(undefined4 *)(local_1090 + 0xe3);
      uRam000000000000c999 = *(undefined4 *)(local_1090 + 0xe7);
      uRam000000000000c99d = *(undefined4 *)(local_1090 + 0xeb);
      uRam000000000000c9a1 = *(undefined4 *)(local_1090 + 0xef);
      _DAT_0000c9a5 = *(undefined4 *)(local_1090 + 0xf3);
      uRam000000000000c9a9 = *(undefined4 *)(local_1090 + 0xf7);
      uRam000000000000c9ad = *(undefined4 *)(local_1090 + 0xfb);
      uRam000000000000c9b1 = *(undefined4 *)(local_1090 + 0xff);
      _DAT_0000c9b5 = *(undefined4 *)(local_1090 + 0x103);
      uRam000000000000c9b9 = *(undefined4 *)(local_1090 + 0x107);
      uRam000000000000c9bd = *(undefined4 *)(local_1090 + 0x10b);
      uRam000000000000c9c1 = *(undefined4 *)(local_1090 + 0x10f);
      DAT_0000ce43 = 0x31;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9a2;
      _cob_display_field(&_c_2,0,"pf",&_c_3,&_c_4);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9b5;
      _cob_move(&_gl072__f_30,&_gl072__f_382);
      local_1010 = 0x54;
      local_1018 = 0x9eb;
      _DAT_0000d20e = 0x3130;
      DAT_0000d210 = 0x32;
      local_1000 = 0x19;
      local_1008 = &LAB_00005176;
      local_10d0 = &local_1008;
      do {
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_130;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas007 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2b83;
          _gl072__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2bb6;
        __gl072__b_2 = (*_gl072__call_acas007)
                                 (local_1090,&_gl072__b_130,&_gl072__b_36,local_10a0,&_gl072__b_184)
        ;
        if (*(int *)(local_10d0 + 1) == 0x19) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_170;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas008 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2ce3;
          _gl072__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2d1a;
        __gl072__b_2 = (*_gl072__call_acas008)
                                 (local_1090,0xd303,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x1a) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_171;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas010 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2e47;
          _gl072__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2e7e;
        __gl072__b_2 = (*_gl072__call_acas010)
                                 (local_1090,0xd304,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x1b) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_172;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas011 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2fa4;
          _gl072__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2fdb;
        __gl072__b_2 = (*_gl072__call_acas011)
                                 (local_1090,0xd305,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x1c) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_173;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas012 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3108;
          _gl072__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x313f;
        __gl072__b_2 = (*_gl072__call_acas012)
                                 (local_1090,0xd306,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x1d) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_174;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas013 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x326c;
          _gl072__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x32a3;
        __gl072__b_2 = (*_gl072__call_acas013)
                                 (local_1090,0xd307,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x1e) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_175;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas014 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x33d0;
          _gl072__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3407;
        __gl072__b_2 = (*_gl072__call_acas014)
                                 (local_1090,0xd308,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x1f) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_176;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas015 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3534;
          _gl072__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x356b;
        __gl072__b_2 = (*_gl072__call_acas015)
                                 (local_1090,0xd309,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x20) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_180;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas016 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3698;
          _gl072__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x36cf;
        __gl072__b_2 = (*_gl072__call_acas016)
                                 (local_1090,0xd30d,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x21) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_177;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas017 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x37fc;
          _gl072__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3833;
        __gl072__b_2 = (*_gl072__call_acas017)
                                 (local_1090,0xd30a,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x22) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_181;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas019 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3960;
          _gl072__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3997;
        __gl072__b_2 = (*_gl072__call_acas019)
                                 (local_1090,0xd30e,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x23) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_178;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas022 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3ac4;
          _gl072__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3afb;
        __gl072__b_2 = (*_gl072__call_acas022)
                                 (local_1090,0xd30b,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x24) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_177;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas023 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3c28;
          _gl072__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3c5f;
        __gl072__b_2 = (*_gl072__call_acas023)
                                 (local_1090,0xd30a,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x25) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_182;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas026 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3d8c;
          _gl072__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3dc3;
        __gl072__b_2 = (*_gl072__call_acas026)
                                 (local_1090,0xd30f,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x26) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_183;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas029 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3ef0;
          _gl072__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3f27;
        __gl072__b_2 = (*_gl072__call_acas029)
                                 (local_1090,0xd310,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x27) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_182;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas030 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4054;
          _gl072__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x408b;
        __gl072__b_2 = (*_gl072__call_acas030)
                                 (local_1090,0xd30f,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x28) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_179;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas032 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x41b8;
          _gl072__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x41ef;
        __gl072__b_2 = (*_gl072__call_acas032)
                                 (local_1090,0xd30c,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 1) == 0x29) {
          local_10e0 = (code *)*local_10d0;
          goto LAB_0000a5c9;
        }
        _DAT_0000d20e = 0x3130;
        DAT_0000d210 = 0x32;
        ppuVar4 = local_10d0 + 2;
        *(undefined4 *)(local_10d0 + 3) = 0x15;
        *ppuVar4 = &LAB_0000425e;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_28 = &_gl072__f_686;
        local_20 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 4;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas000 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2602;
          _gl072__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x262e;
        __gl072__b_2 = (*_gl072__call_acas000)(local_1090,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 3) == 0x15) {
          local_10e0 = (code *)*ppuVar4;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_180;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas004 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x275b;
          _gl072__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2792;
        __gl072__b_2 = (*_gl072__call_acas004)
                                 (local_1090,0xd30d,&_gl072__b_36,local_10a0,&_gl072__b_184);
        if (*(int *)(local_10d0 + 3) == 0x16) {
          local_10e0 = (code *)*ppuVar4;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_107;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas005 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x28bf;
          _gl072__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x28f2;
        __gl072__b_2 = (*_gl072__call_acas005)
                                 (local_1090,&_gl072__b_107,&_gl072__b_36,local_10a0,&_gl072__b_184)
        ;
        if (*(int *)(local_10d0 + 3) == 0x17) {
          local_10e0 = (code *)*ppuVar4;
          goto LAB_0000a5c9;
        }
        DAT_0000ce43 = 0x31;
        _DAT_0000c680 = local_1090;
        local_38 = &_gl072__f_428;
        local_30 = &_gl072__f_169;
        local_28 = &_gl072__f_36;
        _DAT_0000c6b0 = local_10a0;
        local_20 = &_gl072__f_686;
        local_18 = &_gl072__f_184;
        *(undefined4 *)(local_10a8 + 0x7c) = 5;
        *(undefined4 *)(local_10a8 + 0xac) = 0;
        if ((*(uint *)(local_10a8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10a8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl072__call_acas006 != (code *)0x0) {
          bVar6 = *(int *)(local_10a8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2a1f;
          _gl072__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2a56;
        __gl072__b_2 = (*_gl072__call_acas006)
                                 (local_1090,0xd302,&_gl072__b_36,local_10a0,&_gl072__b_184);
        ppuVar1 = local_10d0 + 3;
        local_10d0 = ppuVar4;
      } while (*(int *)ppuVar1 != 0x18);
      local_10e0 = (code *)*ppuVar4;
LAB_0000a5c9:
                    /* WARNING: Could not recover jumptable at 0x0000a5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*local_10e0)();
      return uVar5;
    }
    local_1078 = 0xffffffff;
  }
LAB_0000a59b:
  if (*(long *)PTR____stack_chk_guard_0000b000 == local_10) {
    return (ulong)local_1078;
  }
LAB_0000a5d2:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_0000a5d7;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl072_module_init
// Address:  0000a5e0
// ========================================

void _gl072_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl072";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:07";
  *(char **)(param_1 + 0x20) = "gl072.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db07;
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
// Address:  0000a74f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a74f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000c000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000a755
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a755. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000c008)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000a75b
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a75b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000c010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000a761
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a761. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000c018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000a767
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a767. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000c020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000a76d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a76d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000c028)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000a773
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a773. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000c030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000a779
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a779. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000c038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000a77f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a77f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000c040)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000a785
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a785. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000c048)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000a78b
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a78b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000c050)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000a791
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a791. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000c058)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000a797
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a797. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_0000c060)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000a79d
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a79d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000c068)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000a7a3
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000c070)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000a7a9
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000c078)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000a7af
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000c080)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000a7b5
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000c088)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000a7bb
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000c090)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000a7c1
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000c098)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  0000a7c7
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000c0a0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000a7cd
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_0000c0a8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000a7d3
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000c0b0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000a7d9
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000c0b8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000a7df
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000c0c0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000a7e5
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000c0c8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000a7eb
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000c0d0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000a7f1
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_0000c0d8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000a7f7
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000c0e0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000a7fd
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000c0e8)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000a803
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a803. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000c0f0)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000a809
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a809. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000c0f8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000a80f
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a80f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000c100)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000a815
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a815. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000c108)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000a81b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a81b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000c110)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000a821
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a821. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000c118)();
  return pvVar1;
}



// Summary: 40 functions decompiled, 0 failed
