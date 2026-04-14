// Ghidra decompiled output for: general_gl105.dylib
// Decompiled at: Mon Apr 06 14:49:15 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl105.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl105
// Address:  00000710
// ========================================

void _gl105(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _gl105_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _gl105_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _gl105_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_10f0;
  code **local_10a0;
  undefined8 local_1098;
  undefined *local_1090;
  undefined *local_1088;
  undefined8 local_1080;
  undefined8 local_1078;
  long local_1070;
  undefined8 local_1068;
  undefined8 *local_1060;
  long local_1058;
  undefined8 local_1050;
  int local_1048;
  uint local_1044;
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
  local_1048 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1058 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000c000;
  local_1078 = 0;
  local_1080 = 0;
  local_1068 = param_5;
  local_1060 = param_4;
  local_1050 = param_2;
  if (local_1048 < 0) {
    if (local_1048 == -10) {
      local_1044 = 0;
    }
    else {
      if (local_1048 != -0x14) {
        if (_gl105__initialized == 0) {
          local_1044 = 0;
          goto LAB_0000a5f7;
        }
        if ((_gl105__module != 0) && (*(int *)(_gl105__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000c000 != local_10) goto LAB_0000a62e;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa461;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_gl105__h_ARCHIVE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa488;
          _cob_close(_gl105__h_ARCHIVE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa498;
        _cob_file_free(&_gl105__h_ARCHIVE,0);
        if (*(char *)((long)_gl105__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xa4bf;
          _cob_close(_gl105__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa4cf;
        _cob_file_free(&_gl105__h_PRINT_FILE,0);
        _gl105__call_acas032 = (code *)0x0;
        _gl105__call_acas030 = (code *)0x0;
        _gl105__call_acas029 = (code *)0x0;
        _gl105__call_acas026 = (code *)0x0;
        _gl105__call_acas023 = (code *)0x0;
        _gl105__call_acas022 = (code *)0x0;
        _gl105__call_acas019 = (code *)0x0;
        _gl105__call_acas017 = (code *)0x0;
        _gl105__call_acas016 = (code *)0x0;
        _gl105__call_acas015 = (code *)0x0;
        _gl105__call_acas014 = (code *)0x0;
        _gl105__call_acas013 = (code *)0x0;
        _gl105__call_acas012 = (code *)0x0;
        _gl105__call_acas011 = (code *)0x0;
        _gl105__call_acas010 = (code *)0x0;
        _gl105__call_acas008 = (code *)0x0;
        _gl105__call_acas007 = (code *)0x0;
        _gl105__call_acas006 = (code *)0x0;
        _gl105__call_acas005 = (code *)0x0;
        _gl105__call_acas004 = (code *)0x0;
        _gl105__call_acas000 = (code *)0x0;
        __gl105__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa5cc;
        _cob_module_free(&_gl105__module);
        _gl105__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa5e2;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_1044 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_gl105__module,&local_1070,0,local_1048,0);
    if (iVar6 == 0) {
      *(undefined ***)(_gl105__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00009640;
      if (_gl105__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x966d;
        _gl105_module_init(_gl105__module);
        *(undefined8 *)(_gl105__module + 0x38) = 0;
        *(undefined **)(_gl105__module + 0x40) = &_gl105__f_555;
        *(undefined8 *)(_gl105__module + 0x48) = 0;
        *(undefined8 *)(_gl105__module + 0x98) = 0;
        *(undefined8 *)(_gl105__module + 0xa0) = 0;
        *(undefined8 *)(_gl105__module + 0xa8) = 0;
        *(undefined8 *)(_gl105__module + 0xb0) = 0;
        *(undefined8 *)(_gl105__module + 0xc0) = 0;
        *(undefined8 *)(_gl105__module + 0xb8) = 0;
        *(undefined8 *)(_gl105__module + 200) = 0;
        *(undefined8 *)(_gl105__module + 0xd0) = 0;
        *(undefined8 *)(_gl105__module + 0xd8) = 0;
        *(undefined8 *)(_gl105__module + 0xe0) = 0;
        *(undefined8 *)(_gl105__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x976f;
        _cob_set_cancel(_gl105__module);
        __gl105__b_2 = 0;
        _gl105__b_31 = s_gl105__3_02_06_0000ab97[0];
        _gl105__b_31_1._0_1_ = s_gl105__3_02_06_0000ab97[1];
        _gl105__b_31_1._1_1_ = s_gl105__3_02_06_0000ab97[2];
        _gl105__b_31_1._2_1_ = s_gl105__3_02_06_0000ab97[3];
        _gl105__b_31_1._3_1_ = s_gl105__3_02_06_0000ab97[4];
        _gl105__b_31_1._4_1_ = s_gl105__3_02_06_0000ab97[5];
        _gl105__b_31_1._5_1_ = s_gl105__3_02_06_0000ab97[6];
        _gl105__b_31_1._6_1_ = s_gl105__3_02_06_0000ab97[7];
        DAT_0000db18 = s_gl105__3_02_06_0000ab97[8];
        DAT_0000db18_1._0_1_ = s_gl105__3_02_06_0000ab97[9];
        DAT_0000db18_1._1_1_ = s_gl105__3_02_06_0000ab97[10];
        DAT_0000db18_1._2_1_ = s_gl105__3_02_06_0000ab97[0xb];
        DAT_0000db1c = s_gl105__3_02_06_0000ab97[0xc];
        DAT_0000db1c_1 = s_gl105__3_02_06_0000ab97[0xd];
        DAT_0000db1e = s_gl105__3_02_06_0000ab97[0xe];
        _gl105__b_32 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x97ca;
        _memset(&_gl105__b_33,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x97e2;
        _memcpy(&_gl105__b_34,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x97fe;
        _memcpy(&DAT_0000dbb5,"Smart_Tank_7300                                 ",0x30);
        DAT_0000dbe5 = s_prt_1_0000ac4e[0];
        DAT_0000dbe5_1._0_1_ = s_prt_1_0000ac4e[1];
        DAT_0000dbe5_1._1_1_ = s_prt_1_0000ac4e[2];
        DAT_0000dbe5_1._2_1_ = s_prt_1_0000ac4e[3];
        DAT_0000dbe5_1._3_1_ = s_prt_1_0000ac4e[4];
        DAT_0000dbe5_1._4_1_ = s_prt_1_0000ac4e[5];
        DAT_0000dbe5_1._5_1_ = s_prt_1_0000ac4e[6];
        DAT_0000dbe5_1._6_1_ = s_prt_1_0000ac4e[7];
        DAT_0000dbed = s_prt_1_0000ac4e[8];
        DAT_0000dbed_1._0_1_ = s_prt_1_0000ac4e[9];
        DAT_0000dbed_1._1_1_ = s_prt_1_0000ac4e[10];
        DAT_0000dbed_1._2_1_ = s_prt_1_0000ac4e[0xb];
        DAT_0000dbed_1._3_1_ = s_prt_1_0000ac4e[0xc];
        DAT_0000dbed_1._4_1_ = s_prt_1_0000ac4e[0xd];
        DAT_0000dbed_1._5_1_ = s_prt_1_0000ac4e[0xe];
        DAT_0000dbed_1._6_1_ = s_prt_1_0000ac4e[0xf];
        DAT_0000dbf5 = s_prt_1_0000ac4e[0x10];
        DAT_0000dbf5_1._0_1_ = s_prt_1_0000ac4e[0x11];
        DAT_0000dbf5_1._1_1_ = s_prt_1_0000ac4e[0x12];
        DAT_0000dbf5_1._2_1_ = s_prt_1_0000ac4e[0x13];
        DAT_0000dbf5_1._3_1_ = s_prt_1_0000ac4e[0x14];
        DAT_0000dbf5_1._4_1_ = s_prt_1_0000ac4e[0x15];
        DAT_0000dbf5_1._5_1_ = s_prt_1_0000ac4e[0x16];
        DAT_0000dbf5_1._6_1_ = s_prt_1_0000ac4e[0x17];
        _gl105__b_38 = s_prt_1_0000ac4e[0];
        _gl105__b_38_1._0_1_ = s_prt_1_0000ac4e[1];
        _gl105__b_38_1._1_1_ = s_prt_1_0000ac4e[2];
        _gl105__b_38_1._2_1_ = s_prt_1_0000ac4e[3];
        _gl105__b_38_1._3_1_ = s_prt_1_0000ac4e[4];
        _gl105__b_38_1._4_1_ = s_prt_1_0000ac4e[5];
        _gl105__b_38_1._5_1_ = s_prt_1_0000ac4e[6];
        _gl105__b_38_1._6_1_ = s_prt_1_0000ac4e[7];
        DAT_0000dc08 = s_prt_1_0000ac4e[8];
        DAT_0000dc08_1._0_1_ = s_prt_1_0000ac4e[9];
        DAT_0000dc08_1._1_1_ = s_prt_1_0000ac4e[10];
        DAT_0000dc08_1._2_1_ = s_prt_1_0000ac4e[0xb];
        DAT_0000dc08_1._3_1_ = s_prt_1_0000ac4e[0xc];
        DAT_0000dc08_1._4_1_ = s_prt_1_0000ac4e[0xd];
        DAT_0000dc08_1._5_1_ = s_prt_1_0000ac4e[0xe];
        DAT_0000dc08_1._6_1_ = s_prt_1_0000ac4e[0xf];
        DAT_0000dc10 = s_prt_1_0000ac4e[0x10];
        DAT_0000dc10_1._0_1_ = s_prt_1_0000ac4e[0x11];
        DAT_0000dc10_1._1_1_ = s_prt_1_0000ac4e[0x12];
        DAT_0000dc10_1._2_1_ = s_prt_1_0000ac4e[0x13];
        DAT_0000dc10_1._3_1_ = s_prt_1_0000ac4e[0x14];
        DAT_0000dc10_1._4_1_ = s_prt_1_0000ac4e[0x15];
        DAT_0000dc10_1._5_1_ = s_prt_1_0000ac4e[0x16];
        DAT_0000dc10_1._6_1_ = s_prt_1_0000ac4e[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9868;
        _memset(&_gl105__b_39,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x987f;
        _memset(&DAT_0000dc23,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9899;
        _memset(&DAT_0000dc27,0x30,2);
        DAT_0000dc29 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98ba;
        _memset(&DAT_0000dc2a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98d4;
        _memset(&DAT_0000dc32,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98f1;
        _memset(&DAT_0000de3f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x990e;
        _memset(&DAT_0000e04c,0x20,0x16);
        DAT_0000e062 = 0x20;
        DAT_0000e063 = 0x30;
        DAT_0000e064 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9940;
        _memset(&DAT_0000e065,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x995d;
        _memset(&DAT_0000e068,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x997a;
        _memset(&DAT_0000e06d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9997;
        _memset(&DAT_0000e26d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x99b4;
        _memset(&DAT_0000e272,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x99d1;
        _memset(&DAT_0000e2b2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x99ee;
        _memset(&DAT_0000e399,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a0b;
        _memset(&DAT_0000e39b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a28;
        _memset(&DAT_0000e3a2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a45;
        _memset(&DAT_0000e3ae,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a62;
        _memset(&DAT_0000e3ba,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a7f;
        _memset(&DAT_0000e3c6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a9c;
        _memset(&DAT_0000e3e6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ab9;
        _memset(&DAT_0000e426,0x20,5);
        DAT_0000e42b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9add;
        _memset(&DAT_0000e42c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9af3;
        _memset(&_gl105__b_110,0x30,8);
        DAT_0000e448 = 0x30;
        DAT_0000e449 = 0x20;
        DAT_0000e44a = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b22;
        _memset(&DAT_0000e44b,0x20,0x1d);
        local_1098 = 6;
        local_1090 = &DAT_0000e468;
        local_1088 = &_a_26;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b59;
        _cob_set_packed_zero(&local_1098);
        local_1098 = 6;
        local_1090 = &DAT_0000e46e;
        local_1088 = &_a_26;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b90;
        _cob_set_packed_zero(&local_1098);
        local_1098 = 6;
        local_1090 = &DAT_0000e474;
        local_1088 = &_a_26;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9bc7;
        _cob_set_packed_zero(&local_1098);
        local_1098 = 6;
        local_1090 = &DAT_0000e47a;
        local_1088 = &_a_26;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9bfe;
        _cob_set_packed_zero(&local_1098);
        local_1098 = 6;
        local_1090 = &DAT_0000e480;
        local_1088 = &_a_26;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c35;
        _cob_set_packed_zero(&local_1098);
        local_1098 = 6;
        local_1090 = &DAT_0000e486;
        local_1088 = &_a_26;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c6c;
        _cob_set_packed_zero(&local_1098);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c86;
        _memset(&DAT_0000e48c,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9c9c;
        _memset(&_gl105__b_133,0x20,0x13);
        _gl105__b_153 = 0x31;
        DAT_0000e4e1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9cc4;
        _memset(&DAT_0000e4e2,0x30,6);
        _gl105__b_159 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ce5;
        _memset(&DAT_0000e4f1,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9cff;
        _memset(&DAT_0000e4f4,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d19;
        _memset(&DAT_0000e4f6,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d33;
        _memset(&DAT_0000e4fc,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d4d;
        _memset(&DAT_0000e4fe,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d67;
        _memset(&DAT_0000e508,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d81;
        _memset(&DAT_0000e512,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9d9b;
        _memset(&DAT_0000e518,0x30,2);
        DAT_0000e51a = 0x4e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9db8;
        _memset(&_gl105__b_170,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9dce;
        _memset(&_gl105__b_171,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9de4;
        _memset(&_gl105__b_172,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9dfc;
        _memcpy(&_gl105__b_194,
                "GL101 Enter <0> to signify change made or <9> to abort this run :- [ ]",0x46);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e18;
        _memcpy(&DAT_0000e7a6,"GL102 Ensure Archive USB Memory Stick is in path",0x30);
        DAT_0000e7d6 = s_GL103_A_C_Not_Found_0000acdf[0];
        DAT_0000e7d6_1._0_1_ = s_GL103_A_C_Not_Found_0000acdf[1];
        DAT_0000e7d6_1._1_1_ = s_GL103_A_C_Not_Found_0000acdf[2];
        DAT_0000e7d6_1._2_1_ = s_GL103_A_C_Not_Found_0000acdf[3];
        DAT_0000e7d6_1._3_1_ = s_GL103_A_C_Not_Found_0000acdf[4];
        DAT_0000e7d6_1._4_1_ = s_GL103_A_C_Not_Found_0000acdf[5];
        DAT_0000e7d6_1._5_1_ = s_GL103_A_C_Not_Found_0000acdf[6];
        DAT_0000e7d6_1._6_1_ = s_GL103_A_C_Not_Found_0000acdf[7];
        DAT_0000e7de = s_GL103_A_C_Not_Found_0000acdf[8];
        DAT_0000e7de_1._0_1_ = s_GL103_A_C_Not_Found_0000acdf[9];
        DAT_0000e7de_1._1_1_ = s_GL103_A_C_Not_Found_0000acdf[10];
        DAT_0000e7de_1._2_1_ = s_GL103_A_C_Not_Found_0000acdf[0xb];
        DAT_0000e7de_1._3_1_ = s_GL103_A_C_Not_Found_0000acdf[0xc];
        DAT_0000e7de_1._4_1_ = s_GL103_A_C_Not_Found_0000acdf[0xd];
        DAT_0000e7de_1._5_1_ = s_GL103_A_C_Not_Found_0000acdf[0xe];
        DAT_0000e7de_1._6_1_ = s_GL103_A_C_Not_Found_0000acdf[0xf];
        DAT_0000e7e6 = s_GL103_A_C_Not_Found_0000acdf[0x10];
        DAT_0000e7e6_1 = s_GL103_A_C_Not_Found_0000acdf[0x11];
        DAT_0000e7e8 = s_GL103_A_C_Not_Found_0000acdf[0x12];
        DAT_0000e7e9 = s_GL104_P_C_Not_Found_0000acf3[0];
        DAT_0000e7e9_1._0_1_ = s_GL104_P_C_Not_Found_0000acf3[1];
        DAT_0000e7e9_1._1_1_ = s_GL104_P_C_Not_Found_0000acf3[2];
        DAT_0000e7e9_1._2_1_ = s_GL104_P_C_Not_Found_0000acf3[3];
        DAT_0000e7e9_1._3_1_ = s_GL104_P_C_Not_Found_0000acf3[4];
        DAT_0000e7e9_1._4_1_ = s_GL104_P_C_Not_Found_0000acf3[5];
        DAT_0000e7e9_1._5_1_ = s_GL104_P_C_Not_Found_0000acf3[6];
        DAT_0000e7e9_1._6_1_ = s_GL104_P_C_Not_Found_0000acf3[7];
        DAT_0000e7f1 = s_GL104_P_C_Not_Found_0000acf3[8];
        DAT_0000e7f1_1._0_1_ = s_GL104_P_C_Not_Found_0000acf3[9];
        DAT_0000e7f1_1._1_1_ = s_GL104_P_C_Not_Found_0000acf3[10];
        DAT_0000e7f1_1._2_1_ = s_GL104_P_C_Not_Found_0000acf3[0xb];
        DAT_0000e7f1_1._3_1_ = s_GL104_P_C_Not_Found_0000acf3[0xc];
        DAT_0000e7f1_1._4_1_ = s_GL104_P_C_Not_Found_0000acf3[0xd];
        DAT_0000e7f1_1._5_1_ = s_GL104_P_C_Not_Found_0000acf3[0xe];
        DAT_0000e7f1_1._6_1_ = s_GL104_P_C_Not_Found_0000acf3[0xf];
        DAT_0000e7f9 = s_GL104_P_C_Not_Found_0000acf3[0x10];
        DAT_0000e7f9_1 = s_GL104_P_C_Not_Found_0000acf3[0x11];
        DAT_0000e7fb = s_GL104_P_C_Not_Found_0000acf3[0x12];
        _gl105__b_199 = s_workarc_tmp_0000ad07[0];
        _gl105__b_199_1._0_1_ = s_workarc_tmp_0000ad07[1];
        _gl105__b_199_1._1_1_ = s_workarc_tmp_0000ad07[2];
        _gl105__b_199_1._2_1_ = s_workarc_tmp_0000ad07[3];
        _gl105__b_199_1._3_1_ = s_workarc_tmp_0000ad07[4];
        _gl105__b_199_1._4_1_ = s_workarc_tmp_0000ad07[5];
        _gl105__b_199_1._5_1_ = s_workarc_tmp_0000ad07[6];
        _gl105__b_199_1._6_1_ = s_workarc_tmp_0000ad07[7];
        DAT_0000e808 = s_workarc_tmp_0000ad07[8];
        DAT_0000e808_1 = s_workarc_tmp_0000ad07[9];
        DAT_0000e80a = s_workarc_tmp_0000ad07[10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ec6;
        _memset(&DAT_0000e80b,0x20,0x209);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9edc;
        _memset(&_gl105__b_200,0x20,0x36);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ef8;
        _memcpy(&DAT_0000ea56,
                "Ledger - Print                                                        ",0x46);
        DAT_0000ea9c = s_Page_0000ad5a[0];
        DAT_0000ea9c_1._0_1_ = s_Page_0000ad5a[1];
        DAT_0000ea9c_1._1_1_ = s_Page_0000ad5a[2];
        DAT_0000ea9c_1._2_1_ = s_Page_0000ad5a[3];
        DAT_0000eaa0 = s_Page_0000ad5a[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f23;
        _cob_move(&_cob_all_zero,&_gl105__f_204);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f39;
        _memset(&_gl105__b_205,0x20,0x84);
        _gl105__b_208 = s_Account___0000ad60[0];
        _gl105__b_208_1._0_1_ = s_Account___0000ad60[1];
        _gl105__b_208_1._1_1_ = s_Account___0000ad60[2];
        _gl105__b_208_1._2_1_ = s_Account___0000ad60[3];
        _gl105__b_208_1._3_1_ = s_Account___0000ad60[4];
        _gl105__b_208_1._4_1_ = s_Account___0000ad60[5];
        _gl105__b_208_1._5_1_ = s_Account___0000ad60[6];
        _gl105__b_208_1._6_1_ = s_Account___0000ad60[7];
        DAT_0000eb48 = s_Account___0000ad60[8];
        DAT_0000eb48_1 = s_Account___0000ad60[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f68;
        _cob_move(&_cob_all_zero,&_gl105__f_210);
        DAT_0000eb51 = s___0000ad6b[0];
        DAT_0000eb51_1 = s___0000ad6b[1];
        DAT_0000eb53 = s___0000ad6b[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9f95;
        _cob_move(&_cob_all_zero,&_gl105__f_212);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9faf;
        _memset(&DAT_0000eb5a,0x20,0x62);
        DAT_0000ebbc = s_Sheet_0000ad6f[0];
        DAT_0000ebbc_1._0_1_ = s_Sheet_0000ad6f[1];
        DAT_0000ebbc_1._1_1_ = s_Sheet_0000ad6f[2];
        DAT_0000ebbc_1._2_1_ = s_Sheet_0000ad6f[3];
        DAT_0000ebc0 = s_Sheet_0000ad6f[4];
        DAT_0000ebc0_1 = s_Sheet_0000ad6f[5];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9fdc;
        _cob_move(&_cob_all_zero,&_gl105__f_215);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ff4;
        _memcpy(&_gl105__b_216,
                "Transaction     Code    <--Date-->    <------------Legend------------>     ",0x4b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa010;
        _memcpy(&DAT_0000ec1b,"<--Contra-->   <--Debit-->   <-Credit-->    <--Balance-->",0x39);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa026;
        _memset(&_gl105__b_219,0x20,0x4b);
        DAT_0000ecab = s_Account_P_C__0000adfc[0];
        DAT_0000ecab_1._0_1_ = s_Account_P_C__0000adfc[1];
        DAT_0000ecab_1._1_1_ = s_Account_P_C__0000adfc[2];
        DAT_0000ecab_1._2_1_ = s_Account_P_C__0000adfc[3];
        DAT_0000ecab_1._3_1_ = s_Account_P_C__0000adfc[4];
        DAT_0000ecab_1._4_1_ = s_Account_P_C__0000adfc[5];
        DAT_0000ecab_1._5_1_ = s_Account_P_C__0000adfc[6];
        DAT_0000ecab_1._6_1_ = s_Account_P_C__0000adfc[7];
        DAT_0000ecb3 = s_Account_P_C__0000adfc[8];
        DAT_0000ecb3_1._0_1_ = s_Account_P_C__0000adfc[9];
        DAT_0000ecb3_1._1_1_ = s_Account_P_C__0000adfc[10];
        DAT_0000ecb3_1._2_1_ = s_Account_P_C__0000adfc[0xb];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa053;
        _cob_move(&_cob_all_zero,&_gl105__f_223);
        DAT_0000ecc5 = 0x2f;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa06d;
        _cob_move(&_cob_all_zero,&_gl105__f_225);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa087;
        _memset(&DAT_0000ecd1,0x20,0x3a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa09a;
        _cob_move(&_cob_all_zero,&_gl105__f_229);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0ad;
        _cob_move(&_cob_all_zero,&_gl105__f_230);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0c0;
        _cob_move(&_cob_all_zero,&_gl105__f_231);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0da;
        _memset(&DAT_0000ed25,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0ed;
        _cob_move(&_cob_all_zero,&_gl105__f_233);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa103;
        _memset(&_gl105__b_234,0x20,0x5a);
        DAT_0000ed9a = s_________________________0000ae09[0];
        DAT_0000ed9a_1._0_1_ = s_________________________0000ae09[1];
        DAT_0000ed9a_1._1_1_ = s_________________________0000ae09[2];
        DAT_0000ed9a_1._2_1_ = s_________________________0000ae09[3];
        DAT_0000ed9a_1._3_1_ = s_________________________0000ae09[4];
        DAT_0000ed9a_1._4_1_ = s_________________________0000ae09[5];
        DAT_0000ed9a_1._5_1_ = s_________________________0000ae09[6];
        DAT_0000ed9a_1._6_1_ = s_________________________0000ae09[7];
        DAT_0000eda2 = s_________________________0000ae09[8];
        DAT_0000eda2_1._0_1_ = s_________________________0000ae09[9];
        DAT_0000eda2_1._1_1_ = s_________________________0000ae09[10];
        DAT_0000eda2_1._2_1_ = s_________________________0000ae09[0xb];
        DAT_0000eda2_1._3_1_ = s_________________________0000ae09[0xc];
        DAT_0000eda2_1._4_1_ = s_________________________0000ae09[0xd];
        DAT_0000eda2_1._5_1_ = s_________________________0000ae09[0xe];
        DAT_0000eda2_1._6_1_ = s_________________________0000ae09[0xf];
        DAT_0000edaa = s_________________________0000ae09[0x10];
        DAT_0000edaa_1._0_1_ = s_________________________0000ae09[0x11];
        DAT_0000edaa_1._1_1_ = s_________________________0000ae09[0x12];
        DAT_0000edaa_1._2_1_ = s_________________________0000ae09[0x13];
        DAT_0000edaa_1._3_1_ = s_________________________0000ae09[0x14];
        DAT_0000edaa_1._4_1_ = s_________________________0000ae09[0x15];
        DAT_0000edaa_1._5_1_ = s_________________________0000ae09[0x16];
        DAT_0000edaa_1._6_1_ = s_________________________0000ae09[0x17];
        DAT_0000edb2 = s_________________________0000ae09[0x18];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa14f;
        _memset(&_gl105__b_237,0x20,0x4b);
        DAT_0000ee0b = s_B_a_l_a_n_c_e_0000ae23[0];
        DAT_0000ee0b_1._0_1_ = s_B_a_l_a_n_c_e_0000ae23[1];
        DAT_0000ee0b_1._1_1_ = s_B_a_l_a_n_c_e_0000ae23[2];
        DAT_0000ee0b_1._2_1_ = s_B_a_l_a_n_c_e_0000ae23[3];
        DAT_0000ee0b_1._3_1_ = s_B_a_l_a_n_c_e_0000ae23[4];
        DAT_0000ee0b_1._4_1_ = s_B_a_l_a_n_c_e_0000ae23[5];
        DAT_0000ee0b_1._5_1_ = s_B_a_l_a_n_c_e_0000ae23[6];
        DAT_0000ee0b_1._6_1_ = s_B_a_l_a_n_c_e_0000ae23[7];
        DAT_0000ee13 = s_B_a_l_a_n_c_e_0000ae23[8];
        DAT_0000ee13_1._0_1_ = s_B_a_l_a_n_c_e_0000ae23[9];
        DAT_0000ee13_1._1_1_ = s_B_a_l_a_n_c_e_0000ae23[10];
        DAT_0000ee13_1._2_1_ = s_B_a_l_a_n_c_e_0000ae23[0xb];
        DAT_0000ee17 = s_B_a_l_a_n_c_e_0000ae23[0xc];
        DAT_0000ee17_1 = s_B_a_l_a_n_c_e_0000ae23[0xd];
        DAT_0000ee19 = s_B_a_l_a_n_c_e_0000ae23[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa196;
        _cob_move(&_cob_all_zero,&_gl105__f_240);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1a9;
        _cob_move(&_cob_all_zero,&_gl105__f_241);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1bc;
        _cob_move(&_cob_all_zero,&_gl105__f_242);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1d2;
        _memset(&_gl105__b_555,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa1e6;
        _cob_file_malloc(&_gl105__h_ARCHIVE,0,0);
        *_gl105__h_ARCHIVE = "archive";
        _gl105__h_ARCHIVE[1] = &_gl105__h_ARCHIVE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa21f;
        _memset(&_gl105__h_ARCHIVE_status,0x30,2);
        _gl105__h_ARCHIVE[2] = &_gl105__f_199;
        _gl105__h_ARCHIVE[3] = &_gl105__f_28;
        _gl105__h_ARCHIVE[4] = 0;
        _gl105__h_ARCHIVE[10] = 0;
        _gl105__h_ARCHIVE[0xb] = 0x4e;
        _gl105__h_ARCHIVE[6] = 0;
        *(undefined1 *)((long)_gl105__h_ARCHIVE + 0x6c) = 1;
        *(undefined1 *)((long)_gl105__h_ARCHIVE + 0x6d) = 1;
        *(undefined1 *)((long)_gl105__h_ARCHIVE + 0x6e) = 0;
        *(undefined1 *)((long)_gl105__h_ARCHIVE + 0x6f) = 0;
        *(undefined1 *)(_gl105__h_ARCHIVE + 0xe) = 0;
        *(undefined1 *)((long)_gl105__h_ARCHIVE + 0x7c) = 0;
        *(undefined1 *)(_gl105__h_ARCHIVE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2e0;
        _cob_file_malloc(&_gl105__h_PRINT_FILE,0,0);
        *_gl105__h_PRINT_FILE = "print-file";
        _gl105__h_PRINT_FILE[1] = &_gl105__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa319;
        _memset(&_gl105__h_PRINT_FILE_status,0x30,2);
        _gl105__h_PRINT_FILE[2] = &_c_32;
        _gl105__h_PRINT_FILE[3] = &_gl105__f_30;
        _gl105__h_PRINT_FILE[4] = 0;
        _gl105__h_PRINT_FILE[10] = 0;
        _gl105__h_PRINT_FILE[0xb] = 0x84;
        _gl105__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_gl105__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_gl105__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_gl105__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_gl105__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_gl105__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_gl105__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_gl105__h_PRINT_FILE + 0xf) = 0;
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3e0;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa3f3;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _gl105__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_1078,&local_1080);
      *(int *)(_gl105__module + 0x60) = *(int *)(_gl105__module + 0x60) + 1;
      __gl105__last_b_243 = local_1050;
      __gl105__last_b_251 = local_1058;
      __gl105__last_b_554 = local_1060;
      __gl105__last_b_509 = local_1068;
      _DAT_0000dbb5 = *(undefined4 *)(local_1058 + 0xe3);
      uRam000000000000dbb9 = *(undefined4 *)(local_1058 + 0xe7);
      uRam000000000000dbbd = *(undefined4 *)(local_1058 + 0xeb);
      uRam000000000000dbc1 = *(undefined4 *)(local_1058 + 0xef);
      _DAT_0000dbc5 = *(undefined4 *)(local_1058 + 0xf3);
      uRam000000000000dbc9 = *(undefined4 *)(local_1058 + 0xf7);
      uRam000000000000dbcd = *(undefined4 *)(local_1058 + 0xfb);
      uRam000000000000dbd1 = *(undefined4 *)(local_1058 + 0xff);
      _DAT_0000dbd5 = *(undefined4 *)(local_1058 + 0x103);
      uRam000000000000dbd9 = *(undefined4 *)(local_1058 + 0x107);
      uRam000000000000dbdd = *(undefined4 *)(local_1058 + 0x10b);
      uRam000000000000dbe1 = *(undefined4 *)(local_1058 + 0x10f);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9d1;
      _cob_display_field(&_gl105__f_31,0x400,"pf",&_c_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9fe;
      _cob_display_field(&_c_4,0,"pf",&_c_5,&_c_3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa11;
      _cob_move(&_gl105__f_31,&_gl105__f_201);
      local_10a0 = &local_1018;
      local_1010 = 0x17;
      local_1018 = (code *)&LAB_00000a47;
      _DAT_0000e74c = *local_1060;
      DAT_0000e754 = *(undefined2 *)(local_1060 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x2596;
      iVar6 = _cob_cmp_numdisp(local_1058 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1058 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x25c6;
      iVar6 = _cob_cmp_numdisp(local_1058 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x25ef;
        iVar6 = _cob_cmp_numdisp(local_1058 + 0x147,1,2,0);
        uVar3 = _DAT_0000e74c;
        if (iVar6 == 0) {
          uVar2 = DAT_0000e74c;
          _gl105__b_172 = DAT_0000e74c;
          uVar5 = DAT_0000e74f;
          _DAT_0000e74c = CONCAT62(DAT_0000e74c_2,uVar5);
          uVar4 = _DAT_0000e74c;
          _DAT_0000e751 = SUB83(uVar3,5);
          _DAT_0000e74c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0000e74c =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000aac0._0_8_,4),*(undefined4 *)((long)local_1060 + 6));
          uVar3 = _DAT_0000e74c;
          DAT_0000e74c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000aac0._0_8_,7);
          _DAT_0000e74c = (undefined5)uVar3;
          _DAT_0000e74c = CONCAT25(*(undefined2 *)((long)local_1060 + 3),_DAT_0000e74c);
          DAT_0000e754 = *(undefined2 *)local_1060;
        }
      }
      if (local_1010 == 0x17) {
        local_10f0 = local_1018;
      }
      else {
        while( true ) {
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_28 = &_gl105__f_509;
          local_20 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 4;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas000 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x278c;
            _gl105__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x27b8;
          __gl105__b_2 = (*_gl105__call_acas000)(local_1058,&_gl105__b_39,local_1068,&_gl105__b_153)
          ;
          if (*(int *)(local_10a0 + 1) == 0x1c) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_149;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas004 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x28e5;
            _gl105__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x291c;
          __gl105__b_2 = (*_gl105__call_acas004)
                                   (local_1058,0xe4cf,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x1d) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_110;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas005 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2a49;
            _gl105__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2a7c;
          __gl105__b_2 = (*_gl105__call_acas005)
                                   (local_1058,&_gl105__b_110,&_gl105__b_39,local_1068,
                                    &_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x1e) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_137;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas006 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ba9;
            _gl105__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2be0;
          __gl105__b_2 = (*_gl105__call_acas006)
                                   (local_1058,0xe4c3,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x1f) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_138;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas007 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2d0d;
            _gl105__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2d44;
          __gl105__b_2 = (*_gl105__call_acas007)
                                   (local_1058,0xe4c4,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x20) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_139;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas008 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2e71;
            _gl105__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2ea8;
          __gl105__b_2 = (*_gl105__call_acas008)
                                   (local_1058,0xe4c5,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x21) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_140;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas010 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2fd5;
            _gl105__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x300c;
          __gl105__b_2 = (*_gl105__call_acas010)
                                   (local_1058,0xe4c6,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x22) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_141;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas011 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3132;
            _gl105__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3169;
          __gl105__b_2 = (*_gl105__call_acas011)
                                   (local_1058,0xe4c7,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x23) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_142;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas012 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3296;
            _gl105__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x32cd;
          __gl105__b_2 = (*_gl105__call_acas012)
                                   (local_1058,0xe4c8,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x24) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_143;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas013 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x33fa;
            _gl105__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3431;
          __gl105__b_2 = (*_gl105__call_acas013)
                                   (local_1058,0xe4c9,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x25) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_144;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas014 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x355e;
            _gl105__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3595;
          __gl105__b_2 = (*_gl105__call_acas014)
                                   (local_1058,0xe4ca,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x26) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_145;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas015 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x36c2;
            _gl105__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x36f9;
          __gl105__b_2 = (*_gl105__call_acas015)
                                   (local_1058,0xe4cb,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x27) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_149;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas016 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3826;
            _gl105__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x385d;
          __gl105__b_2 = (*_gl105__call_acas016)
                                   (local_1058,0xe4cf,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x28) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_146;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas017 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x398a;
            _gl105__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x39c1;
          __gl105__b_2 = (*_gl105__call_acas017)
                                   (local_1058,0xe4cc,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x29) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_150;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas019 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3aee;
            _gl105__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3b25;
          __gl105__b_2 = (*_gl105__call_acas019)
                                   (local_1058,0xe4d0,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x2a) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_147;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas022 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c52;
            _gl105__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3c89;
          __gl105__b_2 = (*_gl105__call_acas022)
                                   (local_1058,0xe4cd,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x2b) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_146;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas023 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3db6;
            _gl105__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3ded;
          __gl105__b_2 = (*_gl105__call_acas023)
                                   (local_1058,0xe4cc,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x2c) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_151;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas026 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3f1a;
            _gl105__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3f51;
          __gl105__b_2 = (*_gl105__call_acas026)
                                   (local_1058,0xe4d1,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x2d) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_152;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas029 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x407e;
            _gl105__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x40b5;
          __gl105__b_2 = (*_gl105__call_acas029)
                                   (local_1058,0xe4d2,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x2e) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_151;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas030 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x41e2;
            _gl105__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4219;
          __gl105__b_2 = (*_gl105__call_acas030)
                                   (local_1058,0xe4d1,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x2f) {
            local_10f0 = *local_10a0;
            goto LAB_0000a625;
          }
          DAT_0000e063 = 0x31;
          _DAT_0000d838 = local_1058;
          local_38 = &_gl105__f_251;
          local_30 = &_gl105__f_148;
          local_28 = &_gl105__f_39;
          _DAT_0000d868 = local_1068;
          local_20 = &_gl105__f_509;
          local_18 = &_gl105__f_153;
          *(undefined4 *)(local_1070 + 0x7c) = 5;
          *(undefined4 *)(local_1070 + 0xac) = 0;
          if ((*(uint *)(local_1070 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1070 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl105__call_acas032 != (code *)0x0) {
            bVar8 = *(int *)(local_1070 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4346;
            _gl105__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x437d;
          __gl105__b_2 = (*_gl105__call_acas032)
                                   (local_1058,0xe4ce,&_gl105__b_39,local_1068,&_gl105__b_153);
          if (*(int *)(local_10a0 + 1) == 0x30) break;
          _DAT_0000e42e = 0x3130;
          DAT_0000e430 = 0x32;
          *(undefined4 *)(local_10a0 + 3) = 0x1c;
          local_10a0[2] = (code *)&DAT_000043ec;
          local_10a0 = local_10a0 + 2;
        }
        local_10f0 = *local_10a0;
      }
LAB_0000a625:
                    /* WARNING: Could not recover jumptable at 0x0000a62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_10f0)();
      return uVar7;
    }
    local_1044 = 0xffffffff;
  }
LAB_0000a5f7:
  if (*(long *)PTR____stack_chk_guard_0000c000 == local_10) {
    return (ulong)local_1044;
  }
LAB_0000a62e:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000a633;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl105_module_init
// Address:  0000a640
// ========================================

void _gl105_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl105";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:10";
  *(char **)(param_1 + 0x20) = "gl105.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db0a;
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
// Address:  0000a7af
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000d000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000a7b5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000d008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000a7bb
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000d010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000a7c1
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000d018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000a7c7
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000d020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000a7cd
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000d028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000a7d3
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000d030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000a7d9
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000d038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000a7df
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000d040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000a7e5
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000d048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000a7eb
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000d050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000a7f1
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000d058)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000a7f7
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000d060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000a7fd
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a7fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_0000d068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000a803
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a803. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000d070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000a809
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a809. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000d078)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000a80f
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a80f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000d080)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000a815
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a815. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000d088)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000a81b
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a81b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000d090)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000a821
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a821. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000d098)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000a827
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a827. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000d0a0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000a82d
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a82d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000d0a8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000a833
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a833. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000d0b0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000a839
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a839. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000d0b8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000a83f
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a83f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000d0c0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000a845
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a845. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000d0c8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000a84b
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a84b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000d0d0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000a851
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a851. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000d0d8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000a857
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a857. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_0000d0e0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000a85d
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a85d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000d0e8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000a863
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a863. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000d0f0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000a869
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a869. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000d0f8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000a86f
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a86f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000d100)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000a875
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a875. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000d108)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000a87b
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a87b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000d110)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000a881
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a881. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000d118)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000a887
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a887. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000d120)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000a88d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a88d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000d128)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000a893
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a893. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000d130)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000a899
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000a899. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000d138)();
  return pvVar1;
}



// Summary: 44 functions decompiled, 0 failed
