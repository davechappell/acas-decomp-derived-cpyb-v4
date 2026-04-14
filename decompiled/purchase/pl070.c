// Ghidra decompiled output for: pl070.dylib
// Decompiled at: Mon Apr 06 11:57:41 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl070.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl070
// Address:  00000710
// ========================================

void _pl070(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl070_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl070_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl070_(int param_1,long param_2,undefined8 param_3,undefined8 *param_4,long param_5)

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
  code *local_10b0;
  code **local_10a8;
  undefined8 local_10a0;
  long local_1098;
  long local_1090;
  undefined8 *local_1088;
  long local_1080;
  long local_1078;
  int local_106c;
  uint local_1068;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  code *local_1008;
  int local_1000;
  code *local_ff8;
  undefined4 local_ff0;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_106c = param_1;
  auVar9 = ____chkstk_darwin();
  local_1080 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000e008;
  local_10a0 = 0;
  local_1090 = param_5;
  local_1088 = param_4;
  local_1078 = param_2;
  if (local_106c < 0) {
    if (local_106c == -10) {
      local_1068 = 0;
    }
    else {
      if (local_106c != -0x14) {
        if (_pl070__initialized == 0) {
          local_1068 = 0;
          goto LAB_0000c8ab;
        }
        if ((_pl070__module != 0) && (*(int *)(_pl070__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000c8e2;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xc6c2;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl070__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xc6e9;
          _cob_close(_pl070__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6f9;
        _cob_file_free(&_pl070__h_PRINT_FILE,0);
        _pl070__call_acas032 = (code *)0x0;
        _pl070__call_acas030 = (code *)0x0;
        _pl070__call_acas029 = (code *)0x0;
        _pl070__call_acas026 = (code *)0x0;
        _pl070__call_acas023 = (code *)0x0;
        _pl070__call_acas022 = (code *)0x0;
        _pl070__call_acas019 = (code *)0x0;
        _pl070__call_acas017 = (code *)0x0;
        _pl070__call_acas016 = (code *)0x0;
        _pl070__call_acas015 = (code *)0x0;
        _pl070__call_acas014 = (code *)0x0;
        _pl070__call_acas013 = (code *)0x0;
        _pl070__call_acas012 = (code *)0x0;
        _pl070__call_acas011 = (code *)0x0;
        _pl070__call_acas010 = (code *)0x0;
        _pl070__call_acas008 = (code *)0x0;
        _pl070__call_acas007 = (code *)0x0;
        _pl070__call_acas006 = (code *)0x0;
        _pl070__call_acas005 = (code *)0x0;
        _pl070__call_acas004 = (code *)0x0;
        _pl070__call_acas000 = (code *)0x0;
        _pl070__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7f6;
        _cob_module_free(&_pl070__module);
        _pl070__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc80c;
      _cob_decimal_clear(_dc_7);
      _dc_7 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc823;
      _cob_decimal_clear(_dc_6);
      _dc_6 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc83a;
      _cob_decimal_clear(_dc_5);
      _dc_5 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc851;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc868;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc87f;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc896;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_1068 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x878;
    iVar6 = _cob_module_global_enter(&_pl070__module,&local_1098,0,local_106c,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl070__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000ba77;
      if (_pl070__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbaa4;
        _pl070_module_init(_pl070__module);
        *(undefined8 *)(_pl070__module + 0x38) = 0;
        *(undefined **)(_pl070__module + 0x40) = &_pl070__f_542;
        *(undefined8 *)(_pl070__module + 0x48) = 0;
        *(undefined8 *)(_pl070__module + 0x98) = 0;
        *(undefined8 *)(_pl070__module + 0xa0) = 0;
        *(undefined8 *)(_pl070__module + 0xa8) = 0;
        *(undefined8 *)(_pl070__module + 0xb0) = 0;
        *(undefined8 *)(_pl070__module + 0xc0) = 0;
        *(undefined8 *)(_pl070__module + 0xb8) = 0;
        *(undefined8 *)(_pl070__module + 200) = 0;
        *(undefined8 *)(_pl070__module + 0xd0) = 0;
        *(undefined8 *)(_pl070__module + 0xd8) = 0;
        *(undefined8 *)(_pl070__module + 0xe0) = 0;
        *(undefined8 *)(_pl070__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbba6;
        _cob_set_cancel(_pl070__module);
        _pl070__b_2 = 0;
        _pl070__b_19 = s_PL070__3_02_18__0000d0d8[0];
        _pl070__b_19_1._0_1_ = s_PL070__3_02_18__0000d0d8[1];
        _pl070__b_19_1._1_1_ = s_PL070__3_02_18__0000d0d8[2];
        _pl070__b_19_1._2_1_ = s_PL070__3_02_18__0000d0d8[3];
        _pl070__b_19_1._3_1_ = s_PL070__3_02_18__0000d0d8[4];
        _pl070__b_19_1._4_1_ = s_PL070__3_02_18__0000d0d8[5];
        _pl070__b_19_1._5_1_ = s_PL070__3_02_18__0000d0d8[6];
        _pl070__b_19_1._6_1_ = s_PL070__3_02_18__0000d0d8[7];
        DAT_0000f8f8 = s_PL070__3_02_18__0000d0d8[8];
        DAT_0000f8f8_1._0_1_ = s_PL070__3_02_18__0000d0d8[9];
        DAT_0000f8f8_1._1_1_ = s_PL070__3_02_18__0000d0d8[10];
        DAT_0000f8f8_1._2_1_ = s_PL070__3_02_18__0000d0d8[0xb];
        DAT_0000f8fc = s_PL070__3_02_18__0000d0d8[0xc];
        DAT_0000f8fc_1 = s_PL070__3_02_18__0000d0d8[0xd];
        DAT_0000f8fe = s_PL070__3_02_18__0000d0d8[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbbfc;
        _memcpy(&_pl070__b_20,
                "lpr -r -o \'orientation-requested=3 page-left=36 page-top=24 page-right=24 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc18;
        _memcpy(&DAT_0000f975,"Smart_Tank_7300                                 ",0x30);
        DAT_0000f9a5 = s_prt_1_0000d18f[0];
        DAT_0000f9a5_1._0_1_ = s_prt_1_0000d18f[1];
        DAT_0000f9a5_1._1_1_ = s_prt_1_0000d18f[2];
        DAT_0000f9a5_1._2_1_ = s_prt_1_0000d18f[3];
        DAT_0000f9a5_1._3_1_ = s_prt_1_0000d18f[4];
        DAT_0000f9a5_1._4_1_ = s_prt_1_0000d18f[5];
        DAT_0000f9a5_1._5_1_ = s_prt_1_0000d18f[6];
        DAT_0000f9a5_1._6_1_ = s_prt_1_0000d18f[7];
        DAT_0000f9ad = s_prt_1_0000d18f[8];
        DAT_0000f9ad_1._0_1_ = s_prt_1_0000d18f[9];
        DAT_0000f9ad_1._1_1_ = s_prt_1_0000d18f[10];
        DAT_0000f9ad_1._2_1_ = s_prt_1_0000d18f[0xb];
        DAT_0000f9ad_1._3_1_ = s_prt_1_0000d18f[0xc];
        DAT_0000f9ad_1._4_1_ = s_prt_1_0000d18f[0xd];
        DAT_0000f9ad_1._5_1_ = s_prt_1_0000d18f[0xe];
        DAT_0000f9ad_1._6_1_ = s_prt_1_0000d18f[0xf];
        DAT_0000f9b5 = s_prt_1_0000d18f[0x10];
        DAT_0000f9b5_1._0_1_ = s_prt_1_0000d18f[0x11];
        DAT_0000f9b5_1._1_1_ = s_prt_1_0000d18f[0x12];
        DAT_0000f9b5_1._2_1_ = s_prt_1_0000d18f[0x13];
        DAT_0000f9b5_1._3_1_ = s_prt_1_0000d18f[0x14];
        DAT_0000f9b5_1._4_1_ = s_prt_1_0000d18f[0x15];
        DAT_0000f9b5_1._5_1_ = s_prt_1_0000d18f[0x16];
        DAT_0000f9b5_1._6_1_ = s_prt_1_0000d18f[0x17];
        _pl070__b_24 = s_prt_1_0000d18f[0];
        _pl070__b_24_1._0_1_ = s_prt_1_0000d18f[1];
        _pl070__b_24_1._1_1_ = s_prt_1_0000d18f[2];
        _pl070__b_24_1._2_1_ = s_prt_1_0000d18f[3];
        _pl070__b_24_1._3_1_ = s_prt_1_0000d18f[4];
        _pl070__b_24_1._4_1_ = s_prt_1_0000d18f[5];
        _pl070__b_24_1._5_1_ = s_prt_1_0000d18f[6];
        _pl070__b_24_1._6_1_ = s_prt_1_0000d18f[7];
        DAT_0000f9c8 = s_prt_1_0000d18f[8];
        DAT_0000f9c8_1._0_1_ = s_prt_1_0000d18f[9];
        DAT_0000f9c8_1._1_1_ = s_prt_1_0000d18f[10];
        DAT_0000f9c8_1._2_1_ = s_prt_1_0000d18f[0xb];
        DAT_0000f9c8_1._3_1_ = s_prt_1_0000d18f[0xc];
        DAT_0000f9c8_1._4_1_ = s_prt_1_0000d18f[0xd];
        DAT_0000f9c8_1._5_1_ = s_prt_1_0000d18f[0xe];
        DAT_0000f9c8_1._6_1_ = s_prt_1_0000d18f[0xf];
        DAT_0000f9d0 = s_prt_1_0000d18f[0x10];
        DAT_0000f9d0_1._0_1_ = s_prt_1_0000d18f[0x11];
        DAT_0000f9d0_1._1_1_ = s_prt_1_0000d18f[0x12];
        DAT_0000f9d0_1._2_1_ = s_prt_1_0000d18f[0x13];
        DAT_0000f9d0_1._3_1_ = s_prt_1_0000d18f[0x14];
        DAT_0000f9d0_1._4_1_ = s_prt_1_0000d18f[0x15];
        DAT_0000f9d0_1._5_1_ = s_prt_1_0000d18f[0x16];
        DAT_0000f9d0_1._6_1_ = s_prt_1_0000d18f[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc82;
        _memset(&_pl070__b_25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc99;
        _memset(&DAT_0000f9e3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbcb3;
        _memset(&DAT_0000f9e7,0x30,2);
        DAT_0000f9e9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbcd4;
        _memset(&DAT_0000f9ea,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbcee;
        _memset(&DAT_0000f9f2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd0b;
        _memset(&DAT_0000fbff,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd28;
        _memset(&DAT_0000fe0c,0x20,0x16);
        DAT_0000fe22 = 0x20;
        DAT_0000fe23 = 0x30;
        DAT_0000fe24 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd5a;
        _memset(&DAT_0000fe25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd77;
        _memset(&DAT_0000fe28,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd94;
        _memset(&DAT_0000fe2d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdb1;
        _memset(&DAT_0001002d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdce;
        _memset(&DAT_00010032,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdeb;
        _memset(&DAT_00010072,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe08;
        _memset(&DAT_00010159,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe25;
        _memset(&DAT_0001015b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe42;
        _memset(&DAT_00010162,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe5f;
        _memset(&DAT_0001016e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe7c;
        _memset(&DAT_0001017a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe99;
        _memset(&DAT_00010186,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbeb6;
        _memset(&DAT_000101a6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbed3;
        _memset(&DAT_000101e6,0x20,5);
        DAT_000101eb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbef7;
        _memset(&DAT_000101ec,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf0d;
        _memset(&_pl070__b_96,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf27;
        _memset(&DAT_00010203,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf41;
        _memset(&DAT_00010209,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf57;
        _memset(&_pl070__b_105,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf71;
        _memset(&DAT_00010233,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf8b;
        _memset(&DAT_00010239,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfa2;
        _memset(&DAT_00010254,0,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfae;
        _cob_set_packed_zero(&_pl070__f_117);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfba;
        _cob_set_packed_zero(&_pl070__f_118);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfc6;
        _cob_set_packed_zero(&_pl070__f_119);
        _pl070__b_120 = 0x30;
        DAT_00010281 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfee;
        _memset(&DAT_00010282,0x30,2);
        DAT_00010284 = 0x30;
        DAT_00010285 = 0x20;
        DAT_00010286 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc01d;
        _memset(&DAT_00010287,0x20,3);
        DAT_0001028a = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc03e;
        _memset(&DAT_0001028b,0x30,3);
        DAT_0001028e = 0;
        DAT_0001028f = 0;
        DAT_00010290 = 0;
        DAT_00010291 = 0;
        DAT_00010292 = 0;
        DAT_00010293 = 0;
        DAT_00010294 = 0;
        DAT_00010295 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc08c;
        _memset(&_pl070__b_139,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0a2;
        _memset(&_pl070__b_140,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0b8;
        _memset(&_pl070__b_162,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0ce;
        _memset(&_pl070__b_181,0x30,0x10);
        _pl070__b_190 = s_PL008_P_A__Code_Already_Exists___0000d1a8[0];
        _pl070__b_190_1._0_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[1];
        _pl070__b_190_1._1_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[2];
        _pl070__b_190_1._2_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[3];
        _pl070__b_190_1._3_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[4];
        _pl070__b_190_1._4_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[5];
        _pl070__b_190_1._5_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[6];
        _pl070__b_190_1._6_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[7];
        DAT_00010308 = s_PL008_P_A__Code_Already_Exists___0000d1a8[8];
        DAT_00010308_1._0_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[9];
        DAT_00010308_1._1_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[10];
        DAT_00010308_1._2_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0xb];
        DAT_00010308_1._3_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0xc];
        DAT_00010308_1._4_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0xd];
        DAT_00010308_1._5_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0xe];
        DAT_00010308_1._6_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0xf];
        DAT_00010310 = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x10];
        DAT_00010310_1._0_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x11];
        DAT_00010310_1._1_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x12];
        DAT_00010310_1._2_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x13];
        DAT_00010310_1._3_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x14];
        DAT_00010310_1._4_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x15];
        DAT_00010310_1._5_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x16];
        DAT_00010310_1._6_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x17];
        DAT_00010318 = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x18];
        DAT_00010318_1._0_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x19];
        DAT_00010318_1._1_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x1a];
        DAT_00010318_1._2_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x1b];
        DAT_00010318_1._3_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x1c];
        DAT_00010318_1._4_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x1d];
        DAT_00010318_1._5_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x1e];
        DAT_00010318_1._6_1_ = s_PL008_P_A__Code_Already_Exists___0000d1a8[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc122;
        _memcpy(&DAT_00010320,"PL009 P.A. Group Code Does Not Exist!!",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc13e;
        _memcpy(&DAT_00010346,"PL010 P.A. Group Code Used As Analysis Code!!",0x2d);
        DAT_00010373 = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0];
        DAT_00010373_1._0_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[1];
        DAT_00010373_1._1_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[2];
        DAT_00010373_1._2_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[3];
        DAT_00010373_1._3_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[4];
        DAT_00010373_1._4_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[5];
        DAT_00010373_1._5_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[6];
        DAT_00010373_1._6_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[7];
        DAT_0001037b = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[8];
        DAT_0001037b_1._0_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[9];
        DAT_0001037b_1._1_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[10];
        DAT_0001037b_1._2_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0xb];
        DAT_0001037b_1._3_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0xc];
        DAT_0001037b_1._4_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0xd];
        DAT_0001037b_1._5_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0xe];
        DAT_0001037b_1._6_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0xf];
        DAT_00010383 = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x10];
        DAT_00010383_1._0_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x11];
        DAT_00010383_1._1_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x12];
        DAT_00010383_1._2_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x13];
        DAT_00010383_1._3_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x14];
        DAT_00010383_1._4_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x15];
        DAT_00010383_1._5_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x16];
        DAT_00010383_1._6_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x17];
        DAT_0001038b = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x18];
        DAT_0001038b_1._0_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x19];
        DAT_0001038b_1._1_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x1a];
        DAT_0001038b_1._2_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x1b];
        DAT_0001038b_1._3_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x1c];
        DAT_0001038b_1._4_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x1d];
        DAT_0001038b_1._5_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x1e];
        DAT_0001038b_1._6_1_ = s_PL011_P_A__Code_Does_Not_Exist___0000d21e[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc195;
        _memcpy(&DAT_00010393,"PLA12 Error on analMT processing ",0x21);
        DAT_000103b4 = s_PLA13_Hit_return_for_Menu_0000d261[0];
        DAT_000103b4_1._0_1_ = s_PLA13_Hit_return_for_Menu_0000d261[1];
        DAT_000103b4_1._1_1_ = s_PLA13_Hit_return_for_Menu_0000d261[2];
        DAT_000103b4_1._2_1_ = s_PLA13_Hit_return_for_Menu_0000d261[3];
        DAT_000103b4_1._3_1_ = s_PLA13_Hit_return_for_Menu_0000d261[4];
        DAT_000103b4_1._4_1_ = s_PLA13_Hit_return_for_Menu_0000d261[5];
        DAT_000103b4_1._5_1_ = s_PLA13_Hit_return_for_Menu_0000d261[6];
        DAT_000103b4_1._6_1_ = s_PLA13_Hit_return_for_Menu_0000d261[7];
        DAT_000103bc = s_PLA13_Hit_return_for_Menu_0000d261[8];
        DAT_000103bc_1._0_1_ = s_PLA13_Hit_return_for_Menu_0000d261[9];
        DAT_000103bc_1._1_1_ = s_PLA13_Hit_return_for_Menu_0000d261[10];
        DAT_000103bc_1._2_1_ = s_PLA13_Hit_return_for_Menu_0000d261[0xb];
        DAT_000103bc_1._3_1_ = s_PLA13_Hit_return_for_Menu_0000d261[0xc];
        DAT_000103bc_1._4_1_ = s_PLA13_Hit_return_for_Menu_0000d261[0xd];
        DAT_000103bc_1._5_1_ = s_PLA13_Hit_return_for_Menu_0000d261[0xe];
        DAT_000103bc_1._6_1_ = s_PLA13_Hit_return_for_Menu_0000d261[0xf];
        DAT_000103c4 = s_PLA13_Hit_return_for_Menu_0000d261[0x10];
        DAT_000103c4_1._0_1_ = s_PLA13_Hit_return_for_Menu_0000d261[0x11];
        DAT_000103c4_1._1_1_ = s_PLA13_Hit_return_for_Menu_0000d261[0x12];
        DAT_000103c4_1._2_1_ = s_PLA13_Hit_return_for_Menu_0000d261[0x13];
        DAT_000103c4_1._3_1_ = s_PLA13_Hit_return_for_Menu_0000d261[0x14];
        DAT_000103c4_1._4_1_ = s_PLA13_Hit_return_for_Menu_0000d261[0x15];
        DAT_000103c4_1._5_1_ = s_PLA13_Hit_return_for_Menu_0000d261[0x16];
        DAT_000103c4_1._6_1_ = s_PLA13_Hit_return_for_Menu_0000d261[0x17];
        DAT_000103cc = s_PLA13_Hit_return_for_Menu_0000d261[0x18];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1ea;
        _memcpy(&DAT_000103cd,"PLA14 Error on valueMT processing ",0x22);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc200;
        _memset(&_pl070__b_198,0x30,3);
        _pl070__b_199 = 0x31;
        DAT_00010401 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc228;
        _memset(&DAT_00010402,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc23e;
        _memset(&_pl070__b_205,0x20,0x21);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc25a;
        _memcpy(&DAT_00010431,"Product Analysis Codes                 ",0x27);
        DAT_00010458 = s_Page_0000d2c6[0];
        DAT_00010458_1._0_1_ = s_Page_0000d2c6[1];
        DAT_00010458_1._1_1_ = s_Page_0000d2c6[2];
        DAT_00010458_1._2_1_ = s_Page_0000d2c6[3];
        DAT_0001045c = s_Page_0000d2c6[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc285;
        _cob_move(&_cob_all_zero,&_pl070__f_209);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc29b;
        _memset(&_pl070__b_210,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2b5;
        _memset(&DAT_0001047e,0x20,0x28);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2cf;
        _memset(&DAT_000104a6,0x20,10);
        _pl070__b_214 = s_Lgr_0000ce1d[0];
        _pl070__b_214_1._0_1_ = s_Lgr_0000ce1d[1];
        _pl070__b_214_1._1_1_ = s_Lgr_0000ce1d[2];
        _pl070__b_214_1._2_1_ = s_Lgr_0000ce1d[3];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2f7;
        _memcpy(&DAT_000104b4,"Code    GL.No.      <-----Description------>   Print       ",0x3b);
        DAT_000104ef = s__Type__0000d308[0];
        DAT_000104ef_1._0_1_ = s__Type__0000d308[1];
        DAT_000104ef_1._1_1_ = s__Type__0000d308[2];
        DAT_000104ef_1._2_1_ = s__Type__0000d308[3];
        DAT_000104f3 = s__Type__0000d308[4];
        DAT_000104f3_1 = s__Type__0000d308[5];
        _pl070__b_218 = 0x20;
        DAT_00010501 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc339;
        _memset(&DAT_00010502,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc353;
        _memset(&DAT_00010505,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc36d;
        _memset(&DAT_0001050c,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc387;
        _memset(&DAT_00010512,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3a1;
        _memset(&DAT_00010519,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3bb;
        _memset(&DAT_00010531,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3d5;
        _memset(&DAT_00010535,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3ef;
        _memset(&DAT_00010538,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc409;
        _memset(&DAT_0001053f,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc41f;
        _memset(&_pl070__b_542,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc433;
        _cob_file_malloc(&_pl070__h_PRINT_FILE,0,0);
        *_pl070__h_PRINT_FILE = "print-file";
        _pl070__h_PRINT_FILE[1] = &_pl070__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc46c;
        _memset(&_pl070__h_PRINT_FILE_status,0x30,2);
        _pl070__h_PRINT_FILE[2] = &_c_72;
        _pl070__h_PRINT_FILE[3] = &_pl070__f_18;
        _pl070__h_PRINT_FILE[4] = 0;
        _pl070__h_PRINT_FILE[10] = 0;
        _pl070__h_PRINT_FILE[0xb] = 0x50;
        _pl070__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl070__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl070__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl070__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl070__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl070__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl070__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl070__h_PRINT_FILE + 0xf) = 0;
        _dc_7 = &_kc_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc533;
        _cob_decimal_init(&_kc_7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc546;
        _cob_decimal_set_field(_dc_7,&_c_7);
        _dc_6 = &_kc_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc560;
        _cob_decimal_init(&_kc_6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc573;
        _cob_decimal_set_field(_dc_6,&_c_6);
        _dc_5 = &_kc_5;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc58d;
        _cob_decimal_init(&_kc_5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5a0;
        _cob_decimal_set_field(_dc_5,&_c_5);
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5ba;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5cd;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5e7;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5fa;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc614;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc627;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc641;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc654;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _pl070__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x8fd;
      _cob_decimal_alloc(1,&local_10a0);
      *(int *)(_pl070__module + 0x60) = *(int *)(_pl070__module + 0x60) + 1;
      __pl070__last_b_230 = local_1078;
      __pl070__last_b_238 = local_1080;
      __pl070__last_b_541 = local_1088;
      __pl070__last_b_496 = local_1090;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x953;
      _cob_screen_line_col(&_pl070__f_130,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x96f;
      iVar6 = _cob_cmp_numdisp(&DAT_0001028b,3,0x18,0);
      if (iVar6 < 0) {
        DAT_0001028b = s_024_0000ce16[0];
        DAT_0001028b_1 = s_024_0000ce16[1];
        DAT_0001028d = s_024_0000ce16[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a1;
        _cob_move(&_c_8,&_pl070__f_131);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b6;
        _cob_move(&_pl070__f_130,&_pl070__f_131);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9cb;
      _cob_decimal_set_ullint(local_10a0,DAT_0001028e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9de;
      _cob_decimal_sub(local_10a0,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9f3;
      _cob_decimal_get_field(local_10a0,&_pl070__f_132,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa08;
      _cob_decimal_set_ullint(local_10a0,DAT_0001028e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa1b;
      _cob_decimal_sub(local_10a0,_dc_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa30;
      _cob_decimal_get_field(local_10a0,&_pl070__f_133,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa45;
      _cob_decimal_set_ullint(local_10a0,DAT_0001028e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa58;
      _cob_decimal_sub(local_10a0,_dc_3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa6d;
      _cob_decimal_get_field(local_10a0,&_pl070__f_134,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa82;
      _cob_decimal_set_ullint(local_10a0,DAT_0001028e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa95;
      _cob_decimal_sub(local_10a0,_dc_4);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xaaa;
      _cob_decimal_get_field(local_10a0,&_pl070__f_135,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xabf;
      _cob_decimal_set_ullint(local_10a0,DAT_0001028e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xad2;
      _cob_decimal_sub(local_10a0,_dc_5);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xae7;
      _cob_decimal_get_field(local_10a0,&_pl070__f_136,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xafc;
      _cob_decimal_set_ullint(local_10a0,DAT_0001028e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb0f;
      _cob_decimal_sub(local_10a0,_dc_6);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb24;
      _cob_decimal_get_field(local_10a0,&_pl070__f_137,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb39;
      _cob_decimal_set_ullint(local_10a0,DAT_0001028e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb4c;
      _cob_decimal_sub(local_10a0,_dc_7);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb61;
      _cob_decimal_get_field(local_10a0,&_pl070__f_138,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb74;
      _cob_move(&_pl070__f_19,&_pl070__f_206);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb87;
      _cob_set_environment(&_c_9,&_c_10);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb9a;
      _cob_set_environment(&_c_11,&_c_10);
      _DAT_0000f975 = *(undefined4 *)(local_1080 + 0xe3);
      uRam000000000000f979 = *(undefined4 *)(local_1080 + 0xe7);
      uRam000000000000f97d = *(undefined4 *)(local_1080 + 0xeb);
      uRam000000000000f981 = *(undefined4 *)(local_1080 + 0xef);
      _DAT_0000f985 = *(undefined4 *)(local_1080 + 0xf3);
      uRam000000000000f989 = *(undefined4 *)(local_1080 + 0xf7);
      uRam000000000000f98d = *(undefined4 *)(local_1080 + 0xfb);
      uRam000000000000f991 = *(undefined4 *)(local_1080 + 0xff);
      _DAT_0000f995 = *(undefined4 *)(local_1080 + 0x103);
      uRam000000000000f999 = *(undefined4 *)(local_1080 + 0x107);
      uRam000000000000f99d = *(undefined4 *)(local_1080 + 0x10b);
      uRam000000000000f9a1 = *(undefined4 *)(local_1080 + 0x10f);
      DAT_0000fe23 = 0x31;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xbec;
      iVar6 = _cob_cmp_numdisp(local_1080 + 0x141,1,0,0);
      if (iVar6 == 0) {
        _DAT_0000f738 = &UNK_00002140 + local_1090;
        local_38 = &_pl070__f_514;
        local_30 = &_pl070__f_181;
        *(undefined4 *)(local_1098 + 0x7c) = 2;
        *(undefined4 *)(local_1098 + 0xac) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc58;
        _pl070__b_2 = _cob_sys_check_file_exist(&UNK_00002140 + local_1090,&_pl070__b_181);
        if (_pl070__b_2 != 0) {
          local_1010 = 0x3c;
          local_1018 = 0xca2;
          local_1000 = 0xbd;
          local_1008 = (code *)&DAT_00003c7f;
          _DAT_000101ee = 0x3130;
          DAT_000101f0 = 0x32;
          local_10a8 = &local_ff8;
          local_ff0 = 0x4f;
          local_ff8 = (code *)&LAB_00008868;
          goto LAB_000055a2;
        }
        _pl070__b_2 = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xcd0;
      iVar6 = _cob_cmp_numdisp(local_1078 + 0x19,1,1,0);
      if (iVar6 != 0) {
        _pl070__b_120 = 0x30;
        local_1010 = 0x2d;
        local_1018 = 0xd19;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3497;
        _cob_display_field(&_pl070__f_19,0x400,"pf",&_c_41,&_c_2);
        local_10a8 = &local_1008;
        local_1000 = 0x41;
        local_1008 = (code *)&LAB_000034cd;
        _DAT_000102bc = *local_1088;
        _DAT_000102c4 = *(undefined2 *)(local_1088 + 1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x483c;
        iVar6 = _cob_cmp_numdisp(local_1080 + 0x147,1,0,0);
        if (iVar6 == 0) {
          *(undefined1 *)(local_1080 + 0x147) = 0x31;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x486c;
        iVar6 = _cob_cmp_numdisp(local_1080 + 0x147,1,1,0);
        if (iVar6 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4895;
          iVar6 = _cob_cmp_numdisp(local_1080 + 0x147,1,2,0);
          uVar3 = _DAT_000102bc;
          if (iVar6 == 0) {
            uVar2 = DAT_000102bc;
            _pl070__b_140 = DAT_000102bc;
            uVar5 = DAT_000102bf;
            _DAT_000102bc = CONCAT62(DAT_000102bc_2,uVar5);
            uVar4 = _DAT_000102bc;
            _DAT_000102c1 = SUB83(uVar3,5);
            _DAT_000102bc = CONCAT23(uVar2,(int3)uVar4);
          }
          else {
            _DAT_000102bc =
                 CONCAT44(SUB84(s_ccyy_mm_dd_0000d00d._0_8_,4),*(undefined4 *)((long)local_1088 + 6)
                         );
            uVar3 = _DAT_000102bc;
            DAT_000102bc_2._5_1_ = SUB81(s_ccyy_mm_dd_0000d00d._0_8_,7);
            _DAT_000102bc = (undefined5)uVar3;
            _DAT_000102bc = CONCAT25(*(undefined2 *)((long)local_1088 + 3),_DAT_000102bc);
            _DAT_000102c4 = *(undefined2 *)local_1088;
          }
        }
        if (local_1000 == 0x41) {
          local_10b0 = local_1008;
        }
        else {
          while( true ) {
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_28 = &_pl070__f_496;
            local_20 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 4;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4a32;
              _pl070__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4a5e;
            _pl070__b_2 = (*_pl070__call_acas000)
                                    (local_1080,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x46) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_177;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4b8b;
              _pl070__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4bc2;
            _pl070__b_2 = (*_pl070__call_acas004)
                                    (local_1080,0x102de,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x47) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_166;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4cef;
              _pl070__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4d26;
            _pl070__b_2 = (*_pl070__call_acas005)
                                    (local_1080,0x102d3,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x48) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_167;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4e53;
              _pl070__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4e8a;
            _pl070__b_2 = (*_pl070__call_acas006)
                                    (local_1080,0x102d4,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x49) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_168;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4fb7;
              _pl070__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4fee;
            _pl070__b_2 = (*_pl070__call_acas007)
                                    (local_1080,0x102d5,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x4a) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_169;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x511b;
              _pl070__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5152;
            _pl070__b_2 = (*_pl070__call_acas008)
                                    (local_1080,0x102d6,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x4b) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_170;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x527f;
              _pl070__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x52b6;
            _pl070__b_2 = (*_pl070__call_acas010)
                                    (local_1080,0x102d7,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x4c) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_171;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x53dc;
              _pl070__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5413;
            _pl070__b_2 = (*_pl070__call_acas011)
                                    (local_1080,0x102d8,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x4d) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_172;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5540;
              _pl070__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5577;
            _pl070__b_2 = (*_pl070__call_acas012)
                                    (local_1080,0x102d9,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x4e) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
LAB_000055a2:
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_105;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x56a4;
              _pl070__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x56d7;
            _pl070__b_2 = (*_pl070__call_acas013)
                                    (local_1080,&_pl070__b_105,&_pl070__b_25,local_1090,
                                     &_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x4f) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_173;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5804;
              _pl070__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x583b;
            _pl070__b_2 = (*_pl070__call_acas014)
                                    (local_1080,0x102da,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x50) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_96;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5968;
              _pl070__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x599b;
            _pl070__b_2 = (*_pl070__call_acas015)
                                    (local_1080,&_pl070__b_96,&_pl070__b_25,local_1090,
                                     &_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x51) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_177;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5ac8;
              _pl070__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5aff;
            _pl070__b_2 = (*_pl070__call_acas016)
                                    (local_1080,0x102de,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x52) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_174;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5c2c;
              _pl070__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5c63;
            _pl070__b_2 = (*_pl070__call_acas017)
                                    (local_1080,0x102db,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x53) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_178;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5d90;
              _pl070__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5dc7;
            _pl070__b_2 = (*_pl070__call_acas019)
                                    (local_1080,0x102df,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x54) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_175;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5ef4;
              _pl070__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5f2b;
            _pl070__b_2 = (*_pl070__call_acas022)
                                    (local_1080,0x102dc,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x55) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_174;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6058;
              _pl070__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x608f;
            _pl070__b_2 = (*_pl070__call_acas023)
                                    (local_1080,0x102db,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x56) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_179;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x61bc;
              _pl070__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x61f3;
            _pl070__b_2 = (*_pl070__call_acas026)
                                    (local_1080,0x102e0,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x57) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_180;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6320;
              _pl070__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6357;
            _pl070__b_2 = (*_pl070__call_acas029)
                                    (local_1080,0x102e1,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x58) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_179;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6484;
              _pl070__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x64bb;
            _pl070__b_2 = (*_pl070__call_acas030)
                                    (local_1080,0x102e0,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x59) {
              local_10b0 = *local_10a8;
              goto LAB_0000c8d9;
            }
            DAT_0000fe23 = 0x31;
            _DAT_0000f708 = local_1080;
            local_38 = &_pl070__f_238;
            local_30 = &_pl070__f_176;
            local_28 = &_pl070__f_25;
            _DAT_0000f720 = local_1090;
            local_20 = &_pl070__f_496;
            local_18 = &_pl070__f_199;
            *(undefined4 *)(local_1098 + 0x7c) = 5;
            *(undefined4 *)(local_1098 + 0xac) = 0;
            if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1098 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl070__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1098 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x65e8;
              _pl070__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x661f;
            _pl070__b_2 = (*_pl070__call_acas032)
                                    (local_1080,0x102dd,&_pl070__b_25,local_1090,&_pl070__b_199);
            if (*(int *)(local_10a8 + 1) == 0x5a) break;
            _DAT_000101ee = 0x3130;
            DAT_000101f0 = 0x32;
            *(undefined4 *)(local_10a8 + 3) = 0x46;
            local_10a8[2] = (code *)&LAB_0000668e;
            local_10a8 = local_10a8 + 2;
          }
          local_10b0 = *local_10a8;
        }
LAB_0000c8d9:
                    /* WARNING: Could not recover jumptable at 0x0000c8e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (*local_10b0)();
        return uVar7;
      }
      if (*(int *)(_pl070__module + 0x60) != 0) {
        *(int *)(_pl070__module + 0x60) = *(int *)(_pl070__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb9eb;
      _cob_module_leave(_pl070__module);
      local_1068 = _pl070__b_2;
    }
    else {
      local_1068 = 0xffffffff;
    }
  }
LAB_0000c8ab:
  if (*(long *)PTR____stack_chk_guard_0000e008 == local_10) {
    return (ulong)local_1068;
  }
LAB_0000c8e2:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000c8e7;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl070_module_init
// Address:  0000c8f0
// ========================================

void _pl070_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl070";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:40";
  *(char **)(param_1 + 0x20) = "pl070.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b800;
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
// Address:  0000ca5f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000f000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000ca65
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000f008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000ca6b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000f010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000ca71
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000f018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000ca77
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000f020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000ca7d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000f028)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000ca83
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000f030)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000ca89
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000f038)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000ca8f
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000f040)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000ca95
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000f048)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000ca9b
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000f050)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000caa1
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000caa1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000f058)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000caa7
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000caa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000f060)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000caad
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000caad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000f068)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000cab3
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cab3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000f070)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000cab9
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cab9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000f078)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000cabf
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cabf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000f080)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000cac5
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cac5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000f088)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000cacb
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cacb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000f090)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000cad1
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cad1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000f098)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000cad7
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cad7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000f0a0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000cadd
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cadd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000f0a8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000cae3
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cae3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000f0b0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000cae9
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cae9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000f0b8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000caef
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000caef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000f0c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000caf5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000caf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000f0c8)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000cafb
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cafb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000f0d0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000cb01
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000f0d8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000cb07
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000f0e0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000cb0d
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000f0e8)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000cb13
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000f0f0)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000cb19
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0000f0f8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000cb1f
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000f100)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  0000cb25
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cb25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_0000f108)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000cb2b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cb2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000f110)();
  return pvVar1;
}



// Summary: 39 functions decompiled, 0 failed
