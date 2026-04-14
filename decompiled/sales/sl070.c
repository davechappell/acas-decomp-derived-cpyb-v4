// Ghidra decompiled output for: sales_sl070.dylib
// Decompiled at: Mon Apr 06 14:17:11 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl070.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl070
// Address:  00000710
// ========================================

void _sl070(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl070_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl070_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl070_(int param_1,long param_2,undefined8 param_3,undefined8 *param_4,long param_5)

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
  code *local_10a0;
  code **local_1098;
  undefined8 local_1090;
  long local_1088;
  long local_1080;
  undefined8 *local_1078;
  long local_1070;
  long local_1068;
  int local_1060;
  uint local_105c;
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
  local_1060 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1070 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000e008;
  local_1090 = 0;
  local_1080 = param_5;
  local_1078 = param_4;
  local_1068 = param_2;
  if (local_1060 < 0) {
    if (local_1060 == -10) {
      local_105c = 0;
    }
    else {
      if (local_1060 != -0x14) {
        if (_sl070__initialized == 0) {
          local_105c = 0;
          goto LAB_0000c916;
        }
        if ((_sl070__module != 0) && (*(int *)(_sl070__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000c94d;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xc72d;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl070__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xc754;
          _cob_close(_sl070__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc764;
        _cob_file_free(&_sl070__h_PRINT_FILE,0);
        _sl070__call_acas032 = (code *)0x0;
        _sl070__call_acas030 = (code *)0x0;
        _sl070__call_acas029 = (code *)0x0;
        _sl070__call_acas026 = (code *)0x0;
        _sl070__call_acas023 = (code *)0x0;
        _sl070__call_acas022 = (code *)0x0;
        _sl070__call_acas019 = (code *)0x0;
        _sl070__call_acas017 = (code *)0x0;
        _sl070__call_acas016 = (code *)0x0;
        _sl070__call_acas015 = (code *)0x0;
        _sl070__call_acas014 = (code *)0x0;
        _sl070__call_acas013 = (code *)0x0;
        _sl070__call_acas012 = (code *)0x0;
        _sl070__call_acas011 = (code *)0x0;
        _sl070__call_acas010 = (code *)0x0;
        _sl070__call_acas008 = (code *)0x0;
        _sl070__call_acas007 = (code *)0x0;
        _sl070__call_acas006 = (code *)0x0;
        _sl070__call_acas005 = (code *)0x0;
        _sl070__call_acas004 = (code *)0x0;
        _sl070__call_acas000 = (code *)0x0;
        _sl070__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc861;
        _cob_module_free(&_sl070__module);
        _sl070__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc877;
      _cob_decimal_clear(_dc_7);
      _dc_7 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc88e;
      _cob_decimal_clear(_dc_6);
      _dc_6 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc8a5;
      _cob_decimal_clear(_dc_5);
      _dc_5 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc8bc;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc8d3;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc8ea;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xc901;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_105c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x878;
    iVar6 = _cob_module_global_enter(&_sl070__module,&local_1088,0,local_1060,0);
    if (iVar6 == 0) {
      *(undefined ***)(_sl070__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000ba80;
      if (_sl070__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbaad;
        _sl070_module_init(_sl070__module);
        *(undefined8 *)(_sl070__module + 0x38) = 0;
        *(undefined **)(_sl070__module + 0x40) = &_sl070__f_542;
        *(undefined8 *)(_sl070__module + 0x48) = 0;
        *(undefined8 *)(_sl070__module + 0x98) = 0;
        *(undefined8 *)(_sl070__module + 0xa0) = 0;
        *(undefined8 *)(_sl070__module + 0xa8) = 0;
        *(undefined8 *)(_sl070__module + 0xb0) = 0;
        *(undefined8 *)(_sl070__module + 0xc0) = 0;
        *(undefined8 *)(_sl070__module + 0xb8) = 0;
        *(undefined8 *)(_sl070__module + 200) = 0;
        *(undefined8 *)(_sl070__module + 0xd0) = 0;
        *(undefined8 *)(_sl070__module + 0xd8) = 0;
        *(undefined8 *)(_sl070__module + 0xe0) = 0;
        *(undefined8 *)(_sl070__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbbaf;
        _cob_set_cancel(_sl070__module);
        _sl070__b_2 = 0;
        _sl070__b_19 = s_SL070__3_02_19__0000d158[0];
        _sl070__b_19_1._0_1_ = s_SL070__3_02_19__0000d158[1];
        _sl070__b_19_1._1_1_ = s_SL070__3_02_19__0000d158[2];
        _sl070__b_19_1._2_1_ = s_SL070__3_02_19__0000d158[3];
        _sl070__b_19_1._3_1_ = s_SL070__3_02_19__0000d158[4];
        _sl070__b_19_1._4_1_ = s_SL070__3_02_19__0000d158[5];
        _sl070__b_19_1._5_1_ = s_SL070__3_02_19__0000d158[6];
        _sl070__b_19_1._6_1_ = s_SL070__3_02_19__0000d158[7];
        DAT_0000f908 = s_SL070__3_02_19__0000d158[8];
        DAT_0000f908_1._0_1_ = s_SL070__3_02_19__0000d158[9];
        DAT_0000f908_1._1_1_ = s_SL070__3_02_19__0000d158[10];
        DAT_0000f908_1._2_1_ = s_SL070__3_02_19__0000d158[0xb];
        DAT_0000f90c = s_SL070__3_02_19__0000d158[0xc];
        DAT_0000f90c_1 = s_SL070__3_02_19__0000d158[0xd];
        DAT_0000f90e = s_SL070__3_02_19__0000d158[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc05;
        _memcpy(&_sl070__b_20,
                "lpr -r -o \'orientation-requested=3 page-left=36 page-top=24 page-right=24 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc21;
        _memcpy(&DAT_0000f985,"Smart_Tank_7300                                 ",0x30);
        DAT_0000f9b5 = s_prt_1_0000d20f[0];
        DAT_0000f9b5_1._0_1_ = s_prt_1_0000d20f[1];
        DAT_0000f9b5_1._1_1_ = s_prt_1_0000d20f[2];
        DAT_0000f9b5_1._2_1_ = s_prt_1_0000d20f[3];
        DAT_0000f9b5_1._3_1_ = s_prt_1_0000d20f[4];
        DAT_0000f9b5_1._4_1_ = s_prt_1_0000d20f[5];
        DAT_0000f9b5_1._5_1_ = s_prt_1_0000d20f[6];
        DAT_0000f9b5_1._6_1_ = s_prt_1_0000d20f[7];
        DAT_0000f9bd = s_prt_1_0000d20f[8];
        DAT_0000f9bd_1._0_1_ = s_prt_1_0000d20f[9];
        DAT_0000f9bd_1._1_1_ = s_prt_1_0000d20f[10];
        DAT_0000f9bd_1._2_1_ = s_prt_1_0000d20f[0xb];
        DAT_0000f9bd_1._3_1_ = s_prt_1_0000d20f[0xc];
        DAT_0000f9bd_1._4_1_ = s_prt_1_0000d20f[0xd];
        DAT_0000f9bd_1._5_1_ = s_prt_1_0000d20f[0xe];
        DAT_0000f9bd_1._6_1_ = s_prt_1_0000d20f[0xf];
        DAT_0000f9c5 = s_prt_1_0000d20f[0x10];
        DAT_0000f9c5_1._0_1_ = s_prt_1_0000d20f[0x11];
        DAT_0000f9c5_1._1_1_ = s_prt_1_0000d20f[0x12];
        DAT_0000f9c5_1._2_1_ = s_prt_1_0000d20f[0x13];
        DAT_0000f9c5_1._3_1_ = s_prt_1_0000d20f[0x14];
        DAT_0000f9c5_1._4_1_ = s_prt_1_0000d20f[0x15];
        DAT_0000f9c5_1._5_1_ = s_prt_1_0000d20f[0x16];
        DAT_0000f9c5_1._6_1_ = s_prt_1_0000d20f[0x17];
        _sl070__b_24 = s_prt_1_0000d20f[0];
        _sl070__b_24_1._0_1_ = s_prt_1_0000d20f[1];
        _sl070__b_24_1._1_1_ = s_prt_1_0000d20f[2];
        _sl070__b_24_1._2_1_ = s_prt_1_0000d20f[3];
        _sl070__b_24_1._3_1_ = s_prt_1_0000d20f[4];
        _sl070__b_24_1._4_1_ = s_prt_1_0000d20f[5];
        _sl070__b_24_1._5_1_ = s_prt_1_0000d20f[6];
        _sl070__b_24_1._6_1_ = s_prt_1_0000d20f[7];
        DAT_0000f9d8 = s_prt_1_0000d20f[8];
        DAT_0000f9d8_1._0_1_ = s_prt_1_0000d20f[9];
        DAT_0000f9d8_1._1_1_ = s_prt_1_0000d20f[10];
        DAT_0000f9d8_1._2_1_ = s_prt_1_0000d20f[0xb];
        DAT_0000f9d8_1._3_1_ = s_prt_1_0000d20f[0xc];
        DAT_0000f9d8_1._4_1_ = s_prt_1_0000d20f[0xd];
        DAT_0000f9d8_1._5_1_ = s_prt_1_0000d20f[0xe];
        DAT_0000f9d8_1._6_1_ = s_prt_1_0000d20f[0xf];
        DAT_0000f9e0 = s_prt_1_0000d20f[0x10];
        DAT_0000f9e0_1._0_1_ = s_prt_1_0000d20f[0x11];
        DAT_0000f9e0_1._1_1_ = s_prt_1_0000d20f[0x12];
        DAT_0000f9e0_1._2_1_ = s_prt_1_0000d20f[0x13];
        DAT_0000f9e0_1._3_1_ = s_prt_1_0000d20f[0x14];
        DAT_0000f9e0_1._4_1_ = s_prt_1_0000d20f[0x15];
        DAT_0000f9e0_1._5_1_ = s_prt_1_0000d20f[0x16];
        DAT_0000f9e0_1._6_1_ = s_prt_1_0000d20f[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc8b;
        _memset(&_sl070__b_25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbca2;
        _memset(&DAT_0000f9f3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbcbc;
        _memset(&DAT_0000f9f7,0x30,2);
        DAT_0000f9f9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbcdd;
        _memset(&DAT_0000f9fa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbcf7;
        _memset(&DAT_0000fa02,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd14;
        _memset(&DAT_0000fc0f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd31;
        _memset(&DAT_0000fe1c,0x20,0x16);
        DAT_0000fe32 = 0x20;
        DAT_0000fe33 = 0x30;
        DAT_0000fe34 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd63;
        _memset(&DAT_0000fe35,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd80;
        _memset(&DAT_0000fe38,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd9d;
        _memset(&DAT_0000fe3d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdba;
        _memset(&DAT_0001003d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdd7;
        _memset(&DAT_00010042,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdf4;
        _memset(&DAT_00010082,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe11;
        _memset(&DAT_00010169,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe2e;
        _memset(&DAT_0001016b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe4b;
        _memset(&DAT_00010172,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe68;
        _memset(&DAT_0001017e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe85;
        _memset(&DAT_0001018a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbea2;
        _memset(&DAT_00010196,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbebf;
        _memset(&DAT_000101b6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbedc;
        _memset(&DAT_000101f6,0x20,5);
        DAT_000101fb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf00;
        _memset(&DAT_000101fc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf16;
        _memset(&_sl070__b_96,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf30;
        _memset(&DAT_00010213,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf4a;
        _memset(&DAT_00010219,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf60;
        _memset(&_sl070__b_105,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf7a;
        _memset(&DAT_00010243,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf94;
        _memset(&DAT_00010249,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfab;
        _memset(&DAT_00010264,0,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfb7;
        _cob_set_packed_zero(&_sl070__f_117);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfc3;
        _cob_set_packed_zero(&_sl070__f_118);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfcf;
        _cob_set_packed_zero(&_sl070__f_119);
        _sl070__b_120 = 0x30;
        DAT_00010291 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbff7;
        _memset(&DAT_00010292,0x30,2);
        DAT_00010294 = 0x30;
        DAT_00010295 = 0x20;
        DAT_00010296 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc026;
        _memset(&DAT_00010297,0x20,3);
        DAT_0001029a = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc047;
        _memset(&DAT_0001029b,0x30,3);
        DAT_0001029e = 0;
        DAT_0001029f = 0;
        DAT_000102a0 = 0;
        DAT_000102a1 = 0;
        DAT_000102a2 = 0;
        DAT_000102a3 = 0;
        DAT_000102a4 = 0;
        DAT_000102a5 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc095;
        _memset(&_sl070__b_139,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0ab;
        _memset(&_sl070__b_140,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0c1;
        _memset(&_sl070__b_162,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0d7;
        _memset(&_sl070__b_181,0x30,0x10);
        _sl070__b_190 = s_SL008_P_A__Code_Already_Exists_0000d228[0];
        _sl070__b_190_1._0_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[1];
        _sl070__b_190_1._1_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[2];
        _sl070__b_190_1._2_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[3];
        _sl070__b_190_1._3_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[4];
        _sl070__b_190_1._4_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[5];
        _sl070__b_190_1._5_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[6];
        _sl070__b_190_1._6_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[7];
        DAT_00010318 = s_SL008_P_A__Code_Already_Exists_0000d228[8];
        DAT_00010318_1._0_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[9];
        DAT_00010318_1._1_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[10];
        DAT_00010318_1._2_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0xb];
        DAT_00010318_1._3_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0xc];
        DAT_00010318_1._4_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0xd];
        DAT_00010318_1._5_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0xe];
        DAT_00010318_1._6_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0xf];
        DAT_00010320 = s_SL008_P_A__Code_Already_Exists_0000d228[0x10];
        DAT_00010320_1._0_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0x11];
        DAT_00010320_1._1_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0x12];
        DAT_00010320_1._2_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0x13];
        DAT_00010320_1._3_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0x14];
        DAT_00010320_1._4_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0x15];
        DAT_00010320_1._5_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0x16];
        DAT_00010320_1._6_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0x17];
        DAT_00010328 = s_SL008_P_A__Code_Already_Exists_0000d228[0x18];
        DAT_00010328_1._0_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0x19];
        DAT_00010328_1._1_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0x1a];
        DAT_00010328_1._2_1_ = s_SL008_P_A__Code_Already_Exists_0000d228[0x1b];
        DAT_0001032c = s_SL008_P_A__Code_Already_Exists_0000d228[0x1c];
        DAT_0001032c_1 = s_SL008_P_A__Code_Already_Exists_0000d228[0x1d];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc137;
        _memcpy(&DAT_0001032e,"SL009 P.A. Group Code Does Not Exist",0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc153;
        _memcpy(&DAT_00010352,"SL010 P.A. Group Code Used As Analysis Code",0x2b);
        DAT_0001037d = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0];
        DAT_0001037d_1._0_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[1];
        DAT_0001037d_1._1_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[2];
        DAT_0001037d_1._2_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[3];
        DAT_0001037d_1._3_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[4];
        DAT_0001037d_1._4_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[5];
        DAT_0001037d_1._5_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[6];
        DAT_0001037d_1._6_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[7];
        DAT_00010385 = s_SL011_P_A__Code_Does_Not_Exist_0000d298[8];
        DAT_00010385_1._0_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[9];
        DAT_00010385_1._1_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[10];
        DAT_00010385_1._2_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0xb];
        DAT_00010385_1._3_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0xc];
        DAT_00010385_1._4_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0xd];
        DAT_00010385_1._5_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0xe];
        DAT_00010385_1._6_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0xf];
        DAT_0001038d = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0x10];
        DAT_0001038d_1._0_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0x11];
        DAT_0001038d_1._1_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0x12];
        DAT_0001038d_1._2_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0x13];
        DAT_0001038d_1._3_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0x14];
        DAT_0001038d_1._4_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0x15];
        DAT_0001038d_1._5_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0x16];
        DAT_0001038d_1._6_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0x17];
        DAT_00010395 = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0x18];
        DAT_00010395_1._0_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0x19];
        DAT_00010395_1._1_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0x1a];
        DAT_00010395_1._2_1_ = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0x1b];
        DAT_00010399 = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0x1c];
        DAT_00010399_1 = s_SL011_P_A__Code_Does_Not_Exist_0000d298[0x1d];
        DAT_0001039b = s_SLA12_Error_on_Anal_processing_0000d2b7[0];
        DAT_0001039b_1._0_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[1];
        DAT_0001039b_1._1_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[2];
        DAT_0001039b_1._2_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[3];
        DAT_0001039b_1._3_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[4];
        DAT_0001039b_1._4_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[5];
        DAT_0001039b_1._5_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[6];
        DAT_0001039b_1._6_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[7];
        DAT_000103a3 = s_SLA12_Error_on_Anal_processing_0000d2b7[8];
        DAT_000103a3_1._0_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[9];
        DAT_000103a3_1._1_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[10];
        DAT_000103a3_1._2_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0xb];
        DAT_000103a3_1._3_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0xc];
        DAT_000103a3_1._4_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0xd];
        DAT_000103a3_1._5_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0xe];
        DAT_000103a3_1._6_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0xf];
        DAT_000103ab = s_SLA12_Error_on_Anal_processing_0000d2b7[0x10];
        DAT_000103ab_1._0_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0x11];
        DAT_000103ab_1._1_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0x12];
        DAT_000103ab_1._2_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0x13];
        DAT_000103ab_1._3_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0x14];
        DAT_000103ab_1._4_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0x15];
        DAT_000103ab_1._5_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0x16];
        DAT_000103ab_1._6_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0x17];
        DAT_000103b3 = s_SLA12_Error_on_Anal_processing_0000d2b7[0x18];
        DAT_000103b3_1._0_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0x19];
        DAT_000103b3_1._1_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0x1a];
        DAT_000103b3_1._2_1_ = s_SLA12_Error_on_Anal_processing_0000d2b7[0x1b];
        DAT_000103b7 = s_SLA12_Error_on_Anal_processing_0000d2b7[0x1c];
        DAT_000103b7_1 = s_SLA12_Error_on_Anal_processing_0000d2b7[0x1d];
        DAT_000103b9 = s_SLA12_Error_on_Anal_processing_0000d2b7[0x1e];
        DAT_000103ba = s_SLA13_Hit_return_for_Menu_0000d2d7[0];
        DAT_000103ba_1._0_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[1];
        DAT_000103ba_1._1_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[2];
        DAT_000103ba_1._2_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[3];
        DAT_000103ba_1._3_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[4];
        DAT_000103ba_1._4_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[5];
        DAT_000103ba_1._5_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[6];
        DAT_000103ba_1._6_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[7];
        DAT_000103c2 = s_SLA13_Hit_return_for_Menu_0000d2d7[8];
        DAT_000103c2_1._0_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[9];
        DAT_000103c2_1._1_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[10];
        DAT_000103c2_1._2_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[0xb];
        DAT_000103c2_1._3_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[0xc];
        DAT_000103c2_1._4_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[0xd];
        DAT_000103c2_1._5_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[0xe];
        DAT_000103c2_1._6_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[0xf];
        DAT_000103ca = s_SLA13_Hit_return_for_Menu_0000d2d7[0x10];
        DAT_000103ca_1._0_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[0x11];
        DAT_000103ca_1._1_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[0x12];
        DAT_000103ca_1._2_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[0x13];
        DAT_000103ca_1._3_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[0x14];
        DAT_000103ca_1._4_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[0x15];
        DAT_000103ca_1._5_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[0x16];
        DAT_000103ca_1._6_1_ = s_SLA13_Hit_return_for_Menu_0000d2d7[0x17];
        DAT_000103d2 = s_SLA13_Hit_return_for_Menu_0000d2d7[0x18];
        DAT_000103d3 = s_SLA14_Error_on_Value_processing_0000d2f1[0];
        DAT_000103d3_1._0_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[1];
        DAT_000103d3_1._1_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[2];
        DAT_000103d3_1._2_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[3];
        DAT_000103d3_1._3_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[4];
        DAT_000103d3_1._4_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[5];
        DAT_000103d3_1._5_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[6];
        DAT_000103d3_1._6_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[7];
        DAT_000103db = s_SLA14_Error_on_Value_processing_0000d2f1[8];
        DAT_000103db_1._0_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[9];
        DAT_000103db_1._1_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[10];
        DAT_000103db_1._2_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0xb];
        DAT_000103db_1._3_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0xc];
        DAT_000103db_1._4_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0xd];
        DAT_000103db_1._5_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0xe];
        DAT_000103db_1._6_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0xf];
        DAT_000103e3 = s_SLA14_Error_on_Value_processing_0000d2f1[0x10];
        DAT_000103e3_1._0_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0x11];
        DAT_000103e3_1._1_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0x12];
        DAT_000103e3_1._2_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0x13];
        DAT_000103e3_1._3_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0x14];
        DAT_000103e3_1._4_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0x15];
        DAT_000103e3_1._5_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0x16];
        DAT_000103e3_1._6_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0x17];
        DAT_000103eb = s_SLA14_Error_on_Value_processing_0000d2f1[0x18];
        DAT_000103eb_1._0_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0x19];
        DAT_000103eb_1._1_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0x1a];
        DAT_000103eb_1._2_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0x1b];
        DAT_000103eb_1._3_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0x1c];
        DAT_000103eb_1._4_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0x1d];
        DAT_000103eb_1._5_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0x1e];
        DAT_000103eb_1._6_1_ = s_SLA14_Error_on_Value_processing_0000d2f1[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc26b;
        _memset(&_sl070__b_198,0x30,3);
        _sl070__b_199 = 0x31;
        DAT_00010411 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc293;
        _memset(&DAT_00010412,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2a9;
        _memset(&_sl070__b_205,0x20,0x21);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2c5;
        _memcpy(&DAT_00010441,"Product Analysis Codes                 ",0x27);
        DAT_00010468 = s_Page_0000d33a[0];
        DAT_00010468_1._0_1_ = s_Page_0000d33a[1];
        DAT_00010468_1._1_1_ = s_Page_0000d33a[2];
        DAT_00010468_1._2_1_ = s_Page_0000d33a[3];
        DAT_0001046c = s_Page_0000d33a[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2f0;
        _cob_move(&_cob_all_zero,&_sl070__f_209);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc306;
        _memset(&_sl070__b_210,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc320;
        _memset(&DAT_0001048e,0x20,0x28);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc33a;
        _memset(&DAT_000104b6,0x20,10);
        _sl070__b_214 = s_Lgr_0000ce9d[0];
        _sl070__b_214_1._0_1_ = s_Lgr_0000ce9d[1];
        _sl070__b_214_1._1_1_ = s_Lgr_0000ce9d[2];
        _sl070__b_214_1._2_1_ = s_Lgr_0000ce9d[3];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc362;
        _memcpy(&DAT_000104c4,"Code    Gl.Nos.      <-----Description------>   Print      ",0x3b);
        DAT_000104ff = s__Type__0000d37c[0];
        DAT_000104ff_1._0_1_ = s__Type__0000d37c[1];
        DAT_000104ff_1._1_1_ = s__Type__0000d37c[2];
        DAT_000104ff_1._2_1_ = s__Type__0000d37c[3];
        DAT_00010503 = s__Type__0000d37c[4];
        DAT_00010503_1 = s__Type__0000d37c[5];
        _sl070__b_218 = 0x20;
        DAT_00010511 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3a4;
        _memset(&DAT_00010512,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3be;
        _memset(&DAT_00010515,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3d8;
        _memset(&DAT_0001051c,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3f2;
        _memset(&DAT_00010522,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc40c;
        _memset(&DAT_00010529,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc426;
        _memset(&DAT_00010541,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc440;
        _memset(&DAT_00010545,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc45a;
        _memset(&DAT_00010548,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc474;
        _memset(&DAT_0001054f,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc48a;
        _memset(&_sl070__b_542,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc49e;
        _cob_file_malloc(&_sl070__h_PRINT_FILE,0,0);
        *_sl070__h_PRINT_FILE = "print-file";
        _sl070__h_PRINT_FILE[1] = &_sl070__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4d7;
        _memset(&_sl070__h_PRINT_FILE_status,0x30,2);
        _sl070__h_PRINT_FILE[2] = &_c_72;
        _sl070__h_PRINT_FILE[3] = &_sl070__f_18;
        _sl070__h_PRINT_FILE[4] = 0;
        _sl070__h_PRINT_FILE[10] = 0;
        _sl070__h_PRINT_FILE[0xb] = 0x50;
        _sl070__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_sl070__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_sl070__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl070__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl070__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl070__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl070__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl070__h_PRINT_FILE + 0xf) = 0;
        _dc_7 = &_kc_7;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc59e;
        _cob_decimal_init(&_kc_7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5b1;
        _cob_decimal_set_field(_dc_7,&_c_7);
        _dc_6 = &_kc_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5cb;
        _cob_decimal_init(&_kc_6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5de;
        _cob_decimal_set_field(_dc_6,&_c_6);
        _dc_5 = &_kc_5;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5f8;
        _cob_decimal_init(&_kc_5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc60b;
        _cob_decimal_set_field(_dc_5,&_c_5);
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc625;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc638;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc652;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc665;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc67f;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc692;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6ac;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6bf;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl070__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x8fd;
      _cob_decimal_alloc(1,&local_1090);
      *(int *)(_sl070__module + 0x60) = *(int *)(_sl070__module + 0x60) + 1;
      __sl070__last_b_230 = local_1068;
      __sl070__last_b_238 = local_1070;
      __sl070__last_b_541 = local_1078;
      __sl070__last_b_496 = local_1080;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x953;
      _cob_screen_line_col(&_sl070__f_130,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x96f;
      iVar6 = _cob_cmp_numdisp(&DAT_0001029b,3,0x18,0);
      if (iVar6 < 0) {
        DAT_0001029b = s_024_0000ce96[0];
        DAT_0001029b_1 = s_024_0000ce96[1];
        DAT_0001029d = s_024_0000ce96[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a1;
        _cob_move(&_c_8,&_sl070__f_131);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9b6;
        _cob_move(&_sl070__f_130,&_sl070__f_131);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9cb;
      _cob_decimal_set_ullint(local_1090,DAT_0001029e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9de;
      _cob_decimal_sub(local_1090,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9f3;
      _cob_decimal_get_field(local_1090,&_sl070__f_132,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa08;
      _cob_decimal_set_ullint(local_1090,DAT_0001029e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa1b;
      _cob_decimal_sub(local_1090,_dc_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa30;
      _cob_decimal_get_field(local_1090,&_sl070__f_133,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa45;
      _cob_decimal_set_ullint(local_1090,DAT_0001029e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa58;
      _cob_decimal_sub(local_1090,_dc_3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa6d;
      _cob_decimal_get_field(local_1090,&_sl070__f_134,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa82;
      _cob_decimal_set_ullint(local_1090,DAT_0001029e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa95;
      _cob_decimal_sub(local_1090,_dc_4);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xaaa;
      _cob_decimal_get_field(local_1090,&_sl070__f_135,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xabf;
      _cob_decimal_set_ullint(local_1090,DAT_0001029e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xad2;
      _cob_decimal_sub(local_1090,_dc_5);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xae7;
      _cob_decimal_get_field(local_1090,&_sl070__f_136,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xafc;
      _cob_decimal_set_ullint(local_1090,DAT_0001029e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb0f;
      _cob_decimal_sub(local_1090,_dc_6);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb24;
      _cob_decimal_get_field(local_1090,&_sl070__f_137,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb39;
      _cob_decimal_set_ullint(local_1090,DAT_0001029e);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb4c;
      _cob_decimal_sub(local_1090,_dc_7);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb61;
      _cob_decimal_get_field(local_1090,&_sl070__f_138,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb74;
      _cob_move(&_sl070__f_19,&_sl070__f_206);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb87;
      _cob_set_environment(&_c_9,&_c_10);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb9a;
      _cob_set_environment(&_c_11,&_c_10);
      _DAT_0000f985 = *(undefined4 *)(local_1070 + 0xe3);
      uRam000000000000f989 = *(undefined4 *)(local_1070 + 0xe7);
      uRam000000000000f98d = *(undefined4 *)(local_1070 + 0xeb);
      uRam000000000000f991 = *(undefined4 *)(local_1070 + 0xef);
      _DAT_0000f995 = *(undefined4 *)(local_1070 + 0xf3);
      uRam000000000000f999 = *(undefined4 *)(local_1070 + 0xf7);
      uRam000000000000f99d = *(undefined4 *)(local_1070 + 0xfb);
      uRam000000000000f9a1 = *(undefined4 *)(local_1070 + 0xff);
      _DAT_0000f9a5 = *(undefined4 *)(local_1070 + 0x103);
      uRam000000000000f9a9 = *(undefined4 *)(local_1070 + 0x107);
      uRam000000000000f9ad = *(undefined4 *)(local_1070 + 0x10b);
      uRam000000000000f9b1 = *(undefined4 *)(local_1070 + 0x10f);
      DAT_0000fe33 = 0x31;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xbec;
      iVar6 = _cob_cmp_numdisp(local_1070 + 0x141,1,0,0);
      if (iVar6 == 0) {
        _DAT_0000f740 = &UNK_00002140 + local_1080;
        local_38 = &_sl070__f_514;
        local_30 = &_sl070__f_181;
        *(undefined4 *)(local_1088 + 0x7c) = 2;
        *(undefined4 *)(local_1088 + 0xac) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc58;
        _sl070__b_2 = _cob_sys_check_file_exist(&UNK_00002140 + local_1080,&_sl070__b_181);
        if (_sl070__b_2 != 0) {
          local_1010 = 0x3c;
          local_1018 = 0xca2;
          local_1000 = 0xbd;
          local_1008 = (code *)&DAT_00003c88;
          _DAT_000101fe = 0x3130;
          DAT_00010200 = 0x32;
          local_1098 = &local_ff8;
          local_ff0 = 0x4f;
          local_ff8 = (code *)&LAB_00008871;
          goto LAB_000055ab;
        }
        _sl070__b_2 = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xcd0;
      iVar6 = _cob_cmp_numdisp(local_1068 + 0x19,1,1,0);
      if (iVar6 != 0) {
        _sl070__b_120 = 0x30;
        local_1010 = 0x2d;
        local_1018 = 0xd19;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x34a0;
        _cob_display_field(&_sl070__f_19,0x400,"pf",&_c_41,&_c_2);
        local_1098 = &local_1008;
        local_1000 = 0x41;
        local_1008 = (code *)&LAB_000034d6;
        _DAT_000102cc = *local_1078;
        _DAT_000102d4 = *(undefined2 *)(local_1078 + 1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x4845;
        iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,0,0);
        if (iVar6 == 0) {
          *(undefined1 *)(local_1070 + 0x147) = 0x31;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x4875;
        iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,1,0);
        if (iVar6 != 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x489e;
          iVar6 = _cob_cmp_numdisp(local_1070 + 0x147,1,2,0);
          uVar3 = _DAT_000102cc;
          if (iVar6 == 0) {
            uVar2 = DAT_000102cc;
            _sl070__b_140 = DAT_000102cc;
            uVar5 = DAT_000102cf;
            _DAT_000102cc = CONCAT62(DAT_000102cc_2,uVar5);
            uVar4 = _DAT_000102cc;
            _DAT_000102d1 = SUB83(uVar3,5);
            _DAT_000102cc = CONCAT23(uVar2,(int3)uVar4);
          }
          else {
            _DAT_000102cc =
                 CONCAT44(SUB84(s_ccyy_mm_dd_0000d08d._0_8_,4),*(undefined4 *)((long)local_1078 + 6)
                         );
            uVar3 = _DAT_000102cc;
            DAT_000102cc_2._5_1_ = SUB81(s_ccyy_mm_dd_0000d08d._0_8_,7);
            _DAT_000102cc = (undefined5)uVar3;
            _DAT_000102cc = CONCAT25(*(undefined2 *)((long)local_1078 + 3),_DAT_000102cc);
            _DAT_000102d4 = *(undefined2 *)local_1078;
          }
        }
        if (local_1000 == 0x41) {
          local_10a0 = local_1008;
        }
        else {
          while( true ) {
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_28 = &_sl070__f_496;
            local_20 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 4;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4a3b;
              _sl070__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4a67;
            _sl070__b_2 = (*_sl070__call_acas000)
                                    (local_1070,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x46) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_177;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4b94;
              _sl070__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4bcb;
            _sl070__b_2 = (*_sl070__call_acas004)
                                    (local_1070,0x102ee,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x47) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_166;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4cf8;
              _sl070__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4d2f;
            _sl070__b_2 = (*_sl070__call_acas005)
                                    (local_1070,0x102e3,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x48) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_167;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4e5c;
              _sl070__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4e93;
            _sl070__b_2 = (*_sl070__call_acas006)
                                    (local_1070,0x102e4,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x49) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_168;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4fc0;
              _sl070__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4ff7;
            _sl070__b_2 = (*_sl070__call_acas007)
                                    (local_1070,0x102e5,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x4a) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_169;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5124;
              _sl070__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x515b;
            _sl070__b_2 = (*_sl070__call_acas008)
                                    (local_1070,0x102e6,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x4b) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_170;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5288;
              _sl070__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x52bf;
            _sl070__b_2 = (*_sl070__call_acas010)
                                    (local_1070,0x102e7,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x4c) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_171;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x53e5;
              _sl070__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x541c;
            _sl070__b_2 = (*_sl070__call_acas011)
                                    (local_1070,0x102e8,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x4d) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_172;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5549;
              _sl070__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5580;
            _sl070__b_2 = (*_sl070__call_acas012)
                                    (local_1070,0x102e9,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x4e) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
LAB_000055ab:
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_105;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x56ad;
              _sl070__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x56e0;
            _sl070__b_2 = (*_sl070__call_acas013)
                                    (local_1070,&_sl070__b_105,&_sl070__b_25,local_1080,
                                     &_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x4f) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_173;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x580d;
              _sl070__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5844;
            _sl070__b_2 = (*_sl070__call_acas014)
                                    (local_1070,0x102ea,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x50) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_96;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5971;
              _sl070__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x59a4;
            _sl070__b_2 = (*_sl070__call_acas015)
                                    (local_1070,&_sl070__b_96,&_sl070__b_25,local_1080,
                                     &_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x51) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_177;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5ad1;
              _sl070__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5b08;
            _sl070__b_2 = (*_sl070__call_acas016)
                                    (local_1070,0x102ee,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x52) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_174;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5c35;
              _sl070__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5c6c;
            _sl070__b_2 = (*_sl070__call_acas017)
                                    (local_1070,0x102eb,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x53) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_178;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5d99;
              _sl070__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5dd0;
            _sl070__b_2 = (*_sl070__call_acas019)
                                    (local_1070,0x102ef,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x54) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_175;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5efd;
              _sl070__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5f34;
            _sl070__b_2 = (*_sl070__call_acas022)
                                    (local_1070,0x102ec,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x55) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_174;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6061;
              _sl070__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6098;
            _sl070__b_2 = (*_sl070__call_acas023)
                                    (local_1070,0x102eb,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x56) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_179;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x61c5;
              _sl070__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x61fc;
            _sl070__b_2 = (*_sl070__call_acas026)
                                    (local_1070,0x102f0,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x57) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_180;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6329;
              _sl070__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6360;
            _sl070__b_2 = (*_sl070__call_acas029)
                                    (local_1070,0x102f1,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x58) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_179;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x648d;
              _sl070__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x64c4;
            _sl070__b_2 = (*_sl070__call_acas030)
                                    (local_1070,0x102f0,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x59) {
              local_10a0 = *local_1098;
              goto LAB_0000c944;
            }
            DAT_0000fe33 = 0x31;
            _DAT_0000f710 = local_1070;
            local_38 = &_sl070__f_238;
            local_30 = &_sl070__f_176;
            local_28 = &_sl070__f_25;
            _DAT_0000f728 = local_1080;
            local_20 = &_sl070__f_496;
            local_18 = &_sl070__f_199;
            *(undefined4 *)(local_1088 + 0x7c) = 5;
            *(undefined4 *)(local_1088 + 0xac) = 0;
            if ((*(uint *)(local_1088 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1088 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl070__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1088 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x65f1;
              _sl070__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6628;
            _sl070__b_2 = (*_sl070__call_acas032)
                                    (local_1070,0x102ed,&_sl070__b_25,local_1080,&_sl070__b_199);
            if (*(int *)(local_1098 + 1) == 0x5a) break;
            _DAT_000101fe = 0x3130;
            DAT_00010200 = 0x32;
            *(undefined4 *)(local_1098 + 3) = 0x46;
            local_1098[2] = (code *)&LAB_00006697;
            local_1098 = local_1098 + 2;
          }
          local_10a0 = *local_1098;
        }
LAB_0000c944:
                    /* WARNING: Could not recover jumptable at 0x0000c94b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (*local_10a0)();
        return uVar7;
      }
      if (*(int *)(_sl070__module + 0x60) != 0) {
        *(int *)(_sl070__module + 0x60) = *(int *)(_sl070__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xb9f4;
      _cob_module_leave(_sl070__module);
      local_105c = _sl070__b_2;
    }
    else {
      local_105c = 0xffffffff;
    }
  }
LAB_0000c916:
  if (*(long *)PTR____stack_chk_guard_0000e008 == local_10) {
    return (ulong)local_105c;
  }
LAB_0000c94d:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000c952;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl070_module_init
// Address:  0000c960
// ========================================

void _sl070_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl070";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:47";
  *(char **)(param_1 + 0x20) = "sl070.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dacb;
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
// Address:  0000cacf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cacf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000f000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000cad5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cad5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000f008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000cadb
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cadb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000f010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000cae1
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cae1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000f018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000cae7
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cae7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000f020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000caed
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000caed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000f028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000caf3
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000caf3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000f030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000caf9
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000caf9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000f038)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000caff
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000caff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000f040)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000cb05
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000f048)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000cb0b
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000f050)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000cb11
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000f058)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000cb17
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000f060)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000cb1d
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000f068)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000cb23
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000f070)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000cb29
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000f078)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000cb2f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000f080)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000cb35
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000f088)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000cb3b
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000f090)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000cb41
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000f098)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000cb47
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000f0a0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000cb4d
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000f0a8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000cb53
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000f0b0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000cb59
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000f0b8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000cb5f
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000f0c0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000cb65
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000f0c8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000cb6b
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000f0d0)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000cb71
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000f0d8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000cb77
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000f0e0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000cb7d
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000f0e8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000cb83
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000f0f0)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000cb89
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000f0f8)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000cb8f
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0000f100)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000cb95
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cb95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000f108)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  0000cb9b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cb9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_0000f110)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000cba1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cba1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000f118)();
  return pvVar1;
}



// Summary: 40 functions decompiled, 0 failed
