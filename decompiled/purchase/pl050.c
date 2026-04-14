// Ghidra decompiled output for: pl050.dylib
// Decompiled at: Mon Apr 06 11:56:17 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl050.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl050
// Address:  00000710
// ========================================

void _pl050(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl050_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl050_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl050_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5)

{
  long lVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  code *local_1580;
  code **local_1520;
  undefined8 local_1500;
  undefined1 *local_14f8;
  undefined *local_14f0;
  undefined8 local_14e8;
  undefined8 local_14e0;
  undefined8 local_14d8;
  long local_14d0;
  undefined8 local_14c8;
  undefined8 local_14c0;
  long local_14b8;
  undefined8 local_14b0;
  undefined8 *local_14a8;
  long local_14a0;
  undefined8 local_1498;
  int local_1490;
  uint local_148c;
  int local_11a8;
  int local_11a4;
  byte *local_11a0;
  undefined4 local_1194;
  undefined1 *local_1190;
  int local_1188;
  int local_1184;
  byte *local_1180;
  undefined4 local_1174;
  undefined1 *local_1170;
  int local_1168;
  int local_1164;
  byte *local_1160;
  undefined4 local_1154;
  undefined1 *local_1150;
  int local_1148;
  int local_1144;
  byte *local_1140;
  undefined4 local_1134;
  undefined1 *local_1130;
  int local_1128;
  int local_1124;
  byte *local_1120;
  undefined4 local_1114;
  undefined1 *local_1110;
  int local_1108;
  int local_1104;
  byte *local_1100;
  undefined4 local_10f4;
  undefined1 *local_10f0;
  int local_10e8;
  int local_10e4;
  byte *local_10e0;
  undefined4 local_10d4;
  undefined1 *local_10d0;
  int local_10c8;
  int local_10c4;
  byte *local_10c0;
  undefined4 local_10b4;
  undefined1 *local_10b0;
  undefined1 *local_1028;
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
  local_1490 = param_1;
  auVar10 = ____chkstk_darwin();
  local_14a0 = auVar10._8_8_;
  lVar1 = -auVar10._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000f008;
  local_14c0 = 0;
  local_14c8 = 0;
  local_14d0 = 0;
  local_14d8 = 0;
  local_14e0 = 0;
  local_14e8 = 0;
  local_14b0 = param_5;
  local_14a8 = param_4;
  local_1498 = param_2;
  if (local_1490 < 0) {
    if (local_1490 == -10) {
      local_148c = 0;
    }
    else {
      if (local_1490 != -0x14) {
        if (_pl050__initialized == 0) {
          local_148c = 0;
          goto LAB_0000ddbe;
        }
        if ((_pl050__module != 0) && (*(int *)(_pl050__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000f008 != local_10) goto LAB_0000ddf5;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xdc54;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl050__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xdc7b;
          _cob_close(_pl050__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc8b;
        _cob_file_free(&_pl050__h_PRINT_FILE,0);
        _pl050__call_acas032 = (code *)0x0;
        _pl050__call_acas030 = (code *)0x0;
        _pl050__call_acas029 = (code *)0x0;
        _pl050__call_acas026 = (code *)0x0;
        _pl050__call_acas023 = (code *)0x0;
        _pl050__call_acas022 = (code *)0x0;
        _pl050__call_acas019 = (code *)0x0;
        _pl050__call_acas017 = (code *)0x0;
        _pl050__call_acas016 = (code *)0x0;
        _pl050__call_acas015 = (code *)0x0;
        _pl050__call_acas014 = (code *)0x0;
        _pl050__call_acas013 = (code *)0x0;
        _pl050__call_acas012 = (code *)0x0;
        _pl050__call_acas011 = (code *)0x0;
        _pl050__call_acas010 = (code *)0x0;
        _pl050__call_acas008 = (code *)0x0;
        _pl050__call_acas007 = (code *)0x0;
        _pl050__call_acas006 = (code *)0x0;
        _pl050__call_acas005 = (code *)0x0;
        _pl050__call_acas004 = (code *)0x0;
        _pl050__call_acas000 = (code *)0x0;
        _pl050__call_maps04 = (code *)0x0;
        _pl050__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd93;
        _cob_module_free(&_pl050__module);
        _pl050__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xdda9;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_148c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x8af;
    iVar6 = _cob_module_global_enter(&_pl050__module,&local_14b8,0,local_1490,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl050__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000c642;
      if (_pl050__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc66f;
        _pl050_module_init(_pl050__module);
        *(undefined8 *)(_pl050__module + 0x38) = 0;
        *(undefined **)(_pl050__module + 0x40) = &_pl050__f_711;
        *(undefined8 *)(_pl050__module + 0x48) = 0;
        *(undefined8 *)(_pl050__module + 0x98) = 0;
        *(undefined8 *)(_pl050__module + 0xa0) = 0;
        *(undefined8 *)(_pl050__module + 0xa8) = 0;
        *(undefined8 *)(_pl050__module + 0xb0) = 0;
        *(undefined8 *)(_pl050__module + 0xc0) = 0;
        *(undefined8 *)(_pl050__module + 0xb8) = 0;
        *(undefined8 *)(_pl050__module + 200) = 0;
        *(undefined8 *)(_pl050__module + 0xd0) = 0;
        *(undefined8 *)(_pl050__module + 0xd8) = 0;
        *(undefined8 *)(_pl050__module + 0xe0) = 0;
        *(undefined8 *)(_pl050__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc771;
        _cob_set_cancel(_pl050__module);
        _pl050__b_2 = 0;
        _pl050__b_19 = s_PL050__3_02_06__0000e3fc[0];
        _pl050__b_19_1._0_1_ = s_PL050__3_02_06__0000e3fc[1];
        _pl050__b_19_1._1_1_ = s_PL050__3_02_06__0000e3fc[2];
        _pl050__b_19_1._2_1_ = s_PL050__3_02_06__0000e3fc[3];
        _pl050__b_19_1._3_1_ = s_PL050__3_02_06__0000e3fc[4];
        _pl050__b_19_1._4_1_ = s_PL050__3_02_06__0000e3fc[5];
        _pl050__b_19_1._5_1_ = s_PL050__3_02_06__0000e3fc[6];
        _pl050__b_19_1._6_1_ = s_PL050__3_02_06__0000e3fc[7];
        DAT_00010ad8 = s_PL050__3_02_06__0000e3fc[8];
        DAT_00010ad8_1._0_1_ = s_PL050__3_02_06__0000e3fc[9];
        DAT_00010ad8_1._1_1_ = s_PL050__3_02_06__0000e3fc[10];
        DAT_00010ad8_1._2_1_ = s_PL050__3_02_06__0000e3fc[0xb];
        DAT_00010adc = s_PL050__3_02_06__0000e3fc[0xc];
        DAT_00010adc_1 = s_PL050__3_02_06__0000e3fc[0xd];
        DAT_00010ade = s_PL050__3_02_06__0000e3fc[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7c7;
        _memcpy(&_pl050__b_20,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7e3;
        _memcpy(&DAT_00010b55,"Smart_Tank_7300                                 ",0x30);
        DAT_00010b85 = s_prt_1_0000e4b3[0];
        DAT_00010b85_1._0_1_ = s_prt_1_0000e4b3[1];
        DAT_00010b85_1._1_1_ = s_prt_1_0000e4b3[2];
        DAT_00010b85_1._2_1_ = s_prt_1_0000e4b3[3];
        DAT_00010b85_1._3_1_ = s_prt_1_0000e4b3[4];
        DAT_00010b85_1._4_1_ = s_prt_1_0000e4b3[5];
        DAT_00010b85_1._5_1_ = s_prt_1_0000e4b3[6];
        DAT_00010b85_1._6_1_ = s_prt_1_0000e4b3[7];
        DAT_00010b8d = s_prt_1_0000e4b3[8];
        DAT_00010b8d_1._0_1_ = s_prt_1_0000e4b3[9];
        DAT_00010b8d_1._1_1_ = s_prt_1_0000e4b3[10];
        DAT_00010b8d_1._2_1_ = s_prt_1_0000e4b3[0xb];
        DAT_00010b8d_1._3_1_ = s_prt_1_0000e4b3[0xc];
        DAT_00010b8d_1._4_1_ = s_prt_1_0000e4b3[0xd];
        DAT_00010b8d_1._5_1_ = s_prt_1_0000e4b3[0xe];
        DAT_00010b8d_1._6_1_ = s_prt_1_0000e4b3[0xf];
        DAT_00010b95 = s_prt_1_0000e4b3[0x10];
        DAT_00010b95_1._0_1_ = s_prt_1_0000e4b3[0x11];
        DAT_00010b95_1._1_1_ = s_prt_1_0000e4b3[0x12];
        DAT_00010b95_1._2_1_ = s_prt_1_0000e4b3[0x13];
        DAT_00010b95_1._3_1_ = s_prt_1_0000e4b3[0x14];
        DAT_00010b95_1._4_1_ = s_prt_1_0000e4b3[0x15];
        DAT_00010b95_1._5_1_ = s_prt_1_0000e4b3[0x16];
        DAT_00010b95_1._6_1_ = s_prt_1_0000e4b3[0x17];
        _pl050__b_24 = s_prt_1_0000e4b3[0];
        _pl050__b_24_1._0_1_ = s_prt_1_0000e4b3[1];
        _pl050__b_24_1._1_1_ = s_prt_1_0000e4b3[2];
        _pl050__b_24_1._2_1_ = s_prt_1_0000e4b3[3];
        _pl050__b_24_1._3_1_ = s_prt_1_0000e4b3[4];
        _pl050__b_24_1._4_1_ = s_prt_1_0000e4b3[5];
        _pl050__b_24_1._5_1_ = s_prt_1_0000e4b3[6];
        _pl050__b_24_1._6_1_ = s_prt_1_0000e4b3[7];
        DAT_00010ba8 = s_prt_1_0000e4b3[8];
        DAT_00010ba8_1._0_1_ = s_prt_1_0000e4b3[9];
        DAT_00010ba8_1._1_1_ = s_prt_1_0000e4b3[10];
        DAT_00010ba8_1._2_1_ = s_prt_1_0000e4b3[0xb];
        DAT_00010ba8_1._3_1_ = s_prt_1_0000e4b3[0xc];
        DAT_00010ba8_1._4_1_ = s_prt_1_0000e4b3[0xd];
        DAT_00010ba8_1._5_1_ = s_prt_1_0000e4b3[0xe];
        DAT_00010ba8_1._6_1_ = s_prt_1_0000e4b3[0xf];
        DAT_00010bb0 = s_prt_1_0000e4b3[0x10];
        DAT_00010bb0_1._0_1_ = s_prt_1_0000e4b3[0x11];
        DAT_00010bb0_1._1_1_ = s_prt_1_0000e4b3[0x12];
        DAT_00010bb0_1._2_1_ = s_prt_1_0000e4b3[0x13];
        DAT_00010bb0_1._3_1_ = s_prt_1_0000e4b3[0x14];
        DAT_00010bb0_1._4_1_ = s_prt_1_0000e4b3[0x15];
        DAT_00010bb0_1._5_1_ = s_prt_1_0000e4b3[0x16];
        DAT_00010bb0_1._6_1_ = s_prt_1_0000e4b3[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc84d;
        _memset(&_pl050__b_25,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc864;
        _memset(&DAT_00010bca,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc87a;
        _memset(&_pl050__b_50,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc891;
        _memset(&DAT_00010bd3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8ab;
        _memset(&DAT_00010bd7,0x30,2);
        DAT_00010bd9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8cc;
        _memset(&DAT_00010bda,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8e6;
        _memset(&DAT_00010be2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc903;
        _memset(&DAT_00010def,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc920;
        _memset(&DAT_00010ffc,0x20,0x16);
        DAT_00011012 = 0x20;
        DAT_00011013 = 0x30;
        DAT_00011014 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc952;
        _memset(&DAT_00011015,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc96f;
        _memset(&DAT_00011018,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc98c;
        _memset(&DAT_0001101d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9a9;
        _memset(&DAT_0001121d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9c6;
        _memset(&DAT_00011222,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9e3;
        _memset(&DAT_00011262,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca00;
        _memset(&DAT_00011349,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca1d;
        _memset(&DAT_0001134b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca3a;
        _memset(&DAT_00011352,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca57;
        _memset(&DAT_0001135e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca74;
        _memset(&DAT_0001136a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca91;
        _memset(&DAT_00011376,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcaae;
        _memset(&DAT_00011396,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcacb;
        _memset(&DAT_000113d6,0x20,5);
        DAT_000113db = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcaef;
        _memset(&DAT_000113dc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb05;
        _memset(&_pl050__b_121,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 51999;
        _memset(&DAT_000113f7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb39;
        _memset(&DAT_000113f9,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb53;
        _memset(&DAT_000114b3,0,0x2f);
        local_1500 = 6;
        local_14f8 = &DAT_000114e2;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb8c;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_14f8 = &DAT_000114e8;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbc5;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_14f8 = &DAT_000114ee;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbfe;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_14f8 = &DAT_000114f4;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc37;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_14f8 = &DAT_000114fa;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc70;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_14f8 = &DAT_00011500;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcca9;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_14f8 = &DAT_00011506;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcce2;
        _cob_set_packed_zero(&local_1500);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xccff;
        _memset(&DAT_0001150c,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd1c;
        _memset(&DAT_00011510,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd32;
        _memset(&_pl050__b_160,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd4c;
        _memset(&DAT_0001152a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd63;
        _memset(&DAT_00011531,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd7d;
        _memset(&DAT_00011535,0x20,10);
        DAT_0001153f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd9e;
        _memset(&DAT_00011540,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcdb4;
        _memset(&_pl050__b_170,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcdca;
        _memset(&_pl050__b_189,0x20,0xd);
        DAT_000115bd = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcdeb;
        _memset(&DAT_000115be,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce05;
        _memset(&DAT_000115c5,0x30,2);
        DAT_000115c7 = 0x59;
        DAT_000115c8 = 0x20;
        DAT_000115c9 = 0x30;
        local_1500 = 6;
        local_14f8 = &DAT_000115ca;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce51;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_14f8 = &DAT_000115d0;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce88;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_14f8 = &DAT_000115d6;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcebf;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_14f8 = &DAT_000115dc;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcef6;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_14f8 = &DAT_000115e2;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf2d;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_14f8 = &DAT_000115e8;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf64;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_14f8 = &DAT_000115ee;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf9b;
        _cob_set_packed_zero(&local_1500);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcfd0;
        ___memcpy_chk(&DAT_000115f4,&DAT_000115ee,6,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcff3;
        ___memcpy_chk(&DAT_000115fa,&DAT_000115ee,6,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd028;
        ___memcpy_chk(&DAT_00011600,&DAT_000115ca,0x36,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd04b;
        ___memcpy_chk(&DAT_00011636,&DAT_000115ca,0x36,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd057;
        _cob_set_packed_zero(&_pl050__f_212);
        DAT_0001166f = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd074;
        _memset(&_pl050__b_214,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd08e;
        _memset(&DAT_00011678,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0a8;
        _memset(&DAT_0001167a,0x20,6);
        DAT_00011680 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0c6;
        _memset(&DAT_00011681,0,4);
        DAT_00011685 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0e7;
        _memset(&DAT_00011686,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd101;
        _memset(&DAT_00011688,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd118;
        _memset(&DAT_0001168b,0,4);
        DAT_0001168f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd139;
        _memset(&DAT_00011690,0x20,10);
        local_1500 = 5;
        local_14f8 = &DAT_0001169a;
        local_14f0 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd170;
        _cob_set_packed_zero(&local_1500);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd17c;
        _cob_set_packed_zero(&_pl050__f_239);
        local_1500 = 5;
        local_14f8 = &DAT_000116a4;
        local_14f0 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1b3;
        _cob_set_packed_zero(&local_1500);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1bf;
        _cob_set_packed_zero(&_pl050__f_241);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1cb;
        _cob_set_packed_zero(&_pl050__f_242);
        local_1500 = 5;
        local_14f8 = &DAT_000116b3;
        local_14f0 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd202;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 5;
        local_14f8 = &DAT_000116b8;
        local_14f0 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd239;
        _cob_set_packed_zero(&local_1500);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd245;
        _cob_set_packed_zero(&_pl050__f_245);
        DAT_000116c2 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd263;
        _memset(&DAT_000116c3,0,0xf);
        DAT_000116d2 = 0x20;
        DAT_000116d3 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd287;
        _memset(&_pl050__b_260,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd2a1;
        _memset(&DAT_000116ea,0x20,0x11);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd2b8;
        _memset(&DAT_000116fb,0,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd2d2;
        _memset(&DAT_000116fd,0x20,0x1b);
        local_1500 = 5;
        local_14f8 = &DAT_00011718;
        local_14f0 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd309;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 5;
        local_14f8 = &DAT_0001171d;
        local_14f0 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd340;
        _cob_set_packed_zero(&local_1500);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd357;
        _memset(&DAT_00011722,0,2);
        local_1500 = 5;
        local_14f8 = &DAT_00011724;
        local_14f0 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd38e;
        _cob_set_packed_zero(&local_1500);
        DAT_00011729 = 0x30;
        DAT_0001172a = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd3cd;
        ___memcpy_chk(&DAT_0001172b,&_pl050__b_260,0x4b,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd3f3;
        ___memcpy_chk(&DAT_00011776,&_pl050__b_260,0x96,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd419;
        ___memcpy_chk(&DAT_0001180c,&_pl050__b_260,300,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd43f;
        ___memcpy_chk(&DAT_00011938,&_pl050__b_260,600,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd465;
        ___memcpy_chk(&DAT_00011b90,&_pl050__b_260,0x4b0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd48b;
        ___memcpy_chk(&DAT_00012040,&_pl050__b_260,600);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4a1;
        _memset(&_pl050__b_279,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4b7;
        _memset(&_pl050__b_280,0x20,0x16);
        _pl050__b_302 = 0x31;
        DAT_000122d1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4df;
        _memset(&DAT_000122d2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4f5;
        _memset(&_pl050__b_308,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd50d;
        _memcpy(&_pl050__b_317,"PL120 No Transactions to proof! ...Press return for menu.",0x39);
        _pl050__b_319 = s_Receipts_0000e506[0];
        _pl050__b_319_1._0_1_ = s_Receipts_0000e506[1];
        _pl050__b_319_1._1_1_ = s_Receipts_0000e506[2];
        _pl050__b_319_1._2_1_ = s_Receipts_0000e506[3];
        _pl050__b_319_1._3_1_ = s_Receipts_0000e506[4];
        _pl050__b_319_1._4_1_ = s_Receipts_0000e506[5];
        _pl050__b_319_1._5_1_ = s_Receipts_0000e506[6];
        _pl050__b_319_1._6_1_ = s_Receipts_0000e506[7];
        DAT_00012338 = s_Receipts_0000e506[8];
        DAT_00012338_1._0_1_ = s_Receipts_0000e506[9];
        DAT_00012338_1._1_1_ = s_Receipts_0000e506[10];
        DAT_00012338_1._2_1_ = s_Receipts_0000e506[0xb];
        DAT_00012338_1._3_1_ = s_Receipts_0000e506[0xc];
        DAT_00012338_1._4_1_ = s_Receipts_0000e506[0xd];
        DAT_00012338_1._5_1_ = s_Receipts_0000e506[0xe];
        DAT_00012338_1._6_1_ = s_Receipts_0000e506[0xf];
        DAT_00012340 = s_Receipts_0000e506[0x10];
        DAT_00012341 = s_Invoices_0000e518[0];
        DAT_00012341_1._0_1_ = s_Invoices_0000e518[1];
        DAT_00012341_1._1_1_ = s_Invoices_0000e518[2];
        DAT_00012341_1._2_1_ = s_Invoices_0000e518[3];
        DAT_00012341_1._3_1_ = s_Invoices_0000e518[4];
        DAT_00012341_1._4_1_ = s_Invoices_0000e518[5];
        DAT_00012341_1._5_1_ = s_Invoices_0000e518[6];
        DAT_00012341_1._6_1_ = s_Invoices_0000e518[7];
        DAT_00012349 = s_Invoices_0000e518[8];
        DAT_00012349_1._0_1_ = s_Invoices_0000e518[9];
        DAT_00012349_1._1_1_ = s_Invoices_0000e518[10];
        DAT_00012349_1._2_1_ = s_Invoices_0000e518[0xb];
        DAT_00012349_1._3_1_ = s_Invoices_0000e518[0xc];
        DAT_00012349_1._4_1_ = s_Invoices_0000e518[0xd];
        DAT_00012349_1._5_1_ = s_Invoices_0000e518[0xe];
        DAT_00012349_1._6_1_ = s_Invoices_0000e518[0xf];
        DAT_00012351 = s_Invoices_0000e518[0x10];
        DAT_00012352 = s_Credit_Notes_0000e52a[0];
        DAT_00012352_1._0_1_ = s_Credit_Notes_0000e52a[1];
        DAT_00012352_1._1_1_ = s_Credit_Notes_0000e52a[2];
        DAT_00012352_1._2_1_ = s_Credit_Notes_0000e52a[3];
        DAT_00012352_1._3_1_ = s_Credit_Notes_0000e52a[4];
        DAT_00012352_1._4_1_ = s_Credit_Notes_0000e52a[5];
        DAT_00012352_1._5_1_ = s_Credit_Notes_0000e52a[6];
        DAT_00012352_1._6_1_ = s_Credit_Notes_0000e52a[7];
        DAT_0001235a = s_Credit_Notes_0000e52a[8];
        DAT_0001235a_1._0_1_ = s_Credit_Notes_0000e52a[9];
        DAT_0001235a_1._1_1_ = s_Credit_Notes_0000e52a[10];
        DAT_0001235a_1._2_1_ = s_Credit_Notes_0000e52a[0xb];
        DAT_0001235a_1._3_1_ = s_Credit_Notes_0000e52a[0xc];
        DAT_0001235a_1._4_1_ = s_Credit_Notes_0000e52a[0xd];
        DAT_0001235a_1._5_1_ = s_Credit_Notes_0000e52a[0xe];
        DAT_0001235a_1._6_1_ = s_Credit_Notes_0000e52a[0xf];
        DAT_00012362 = s_Credit_Notes_0000e52a[0x10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd59b;
        _memset(&_pl050__b_325,0x20,0x31);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5b7;
        _memcpy(&DAT_000123a1,
                "Unapplied Purchase Transaction Report                                      ",0x4b);
        DAT_000123ec = s_Page_0000e588[0];
        DAT_000123ec_1._0_1_ = s_Page_0000e588[1];
        DAT_000123ec_1._1_1_ = s_Page_0000e588[2];
        DAT_000123ec_1._2_1_ = s_Page_0000e588[3];
        DAT_000123f0 = s_Page_0000e588[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5e2;
        _cob_move(&_cob_all_zero,&_pl050__f_329);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5f8;
        _memset(&_pl050__b_330,0x20,0x31);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd612;
        _memset(&DAT_00012431,0x20,0x25);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd62c;
        _memset(&DAT_00012456,0x20,0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd646;
        _memset(&DAT_0001247a,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd65e;
        _memcpy(&_pl050__b_335," Number  ---Date--- <------------Supplier------------>    --Type--",
                0x42);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd678;
        _memset(&DAT_000124d2,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd694;
        _memcpy(&DAT_000124d6,"     Goods                 <---Net-->  <---Vat-->  <--Gross-> ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6a7;
        _cob_move(&_cob_all_zero,&_pl050__f_340);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6c1;
        _memset(&DAT_00012529,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6db;
        _memset(&DAT_00012556,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6f5;
        _memset(&DAT_0001255a,0x20,0xe);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd708;
        _cob_move(&_cob_all_zero,&_pl050__f_346);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd722;
        _memset(&DAT_00012574,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd735;
        _cob_move(&_cob_all_zero,&_pl050__f_348);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd748;
        _cob_move(&_cob_all_zero,&_pl050__f_349);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd75b;
        _cob_move(&_cob_all_zero,&_pl050__f_350);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd771;
        _memset(&_pl050__b_351,0x20,3);
        DAT_000125b3 = s_Total_0000e610[0];
        DAT_000125b3_1._0_1_ = s_Total_0000e610[1];
        DAT_000125b3_1._1_1_ = s_Total_0000e610[2];
        DAT_000125b3_1._2_1_ = s_Total_0000e610[3];
        DAT_000125b3_1._3_1_ = s_Total_0000e610[4];
        DAT_000125b3_1._4_1_ = s_Total_0000e610[5];
        DAT_000125b3_1._5_1_ = s_Total_0000e610[6];
        DAT_000125b3_1._6_1_ = s_Total_0000e610[7];
        DAT_000125bb = s_Total_0000e610[8];
        DAT_000125bb_1 = s_Total_0000e610[9];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7a7;
        _memset(&DAT_000125bd,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7ba;
        _cob_move(&_cob_all_zero,&_pl050__f_355);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7cd;
        _cob_move(&_cob_all_zero,&_pl050__f_356);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7e0;
        _cob_move(&_cob_all_zero,&_pl050__f_357);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7f3;
        _cob_move(&_cob_all_zero,&_pl050__f_358);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd806;
        _cob_move(&_cob_all_zero,&_pl050__f_359);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd819;
        _cob_move(&_cob_all_zero,&_pl050__f_360);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd82f;
        _memset(&_pl050__b_361,0x20,0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd84b;
        _memcpy(&DAT_00012644,"Goods    Carriage         Net         Vat       Gross  Prompt Pay ",
                0x42);
        _pl050__b_364 = s_Vat_Code_0000e314[0];
        _pl050__b_364_1._0_1_ = s_Vat_Code_0000e314[1];
        _pl050__b_364_1._1_1_ = s_Vat_Code_0000e314[2];
        _pl050__b_364_1._2_1_ = s_Vat_Code_0000e314[3];
        _pl050__b_364_1._3_1_ = s_Vat_Code_0000e314[4];
        _pl050__b_364_1._4_1_ = s_Vat_Code_0000e314[5];
        _pl050__b_364_1._5_1_ = s_Vat_Code_0000e314[6];
        _pl050__b_364_1._6_1_ = s_Vat_Code_0000e314[7];
        DAT_00012698 = s_Vat_Code_0000e314[8];
        DAT_00012699 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd886;
        _memset(&DAT_0001269a,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd899;
        _cob_move(&_cob_all_zero,&_pl050__f_368);
        DAT_000126a2 = s___0000e65e[0];
        DAT_000126a2_1._0_1_ = s___0000e65e[1];
        DAT_000126a2_1._1_1_ = s___0000e65e[2];
        DAT_000126a2_1._2_1_ = s___0000e65e[3];
        DAT_000126a6 = s___0000e65e[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8c4;
        _cob_move(&_cob_all_zero,&_pl050__f_370);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8d7;
        _cob_move(&_cob_all_zero,&_pl050__f_371);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8ea;
        _cob_move(&_cob_all_zero,&_pl050__f_372);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd902;
        _memcpy(&_pl050__b_373,
                "V.A.T. Reconciliation       Receipts       Invoices   Credit Notes    ",0x46);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd918;
        _memset(&_pl050__b_375,0x20,0x2e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd932;
        _memset(&DAT_0001275e,0x20,0x1a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd945;
        _cob_move(&_cob_all_zero,&_pl050__f_380);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd95f;
        _memset(&DAT_00012784,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd979;
        _memset(&DAT_00012786,0x20,9);
        DAT_0001278f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd996;
        _memset(&_pl050__b_384,0x20,0x2e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9b0;
        _memset(&DAT_000127be,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9ca;
        _memset(&DAT_000127ca,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9e4;
        _memset(&DAT_000127d0,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9f7;
        _cob_move(&_cob_all_zero,&_pl050__f_389);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda0d;
        _memset(&_pl050__b_390,0x20,0x2e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda27;
        _memset(&DAT_0001281e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda41;
        _memset(&DAT_0001282a,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda5b;
        _memset(&DAT_00012830,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda6e;
        _cob_move(&_cob_all_zero,&_pl050__f_395);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda88;
        _memset(&DAT_00012844,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdaa2;
        _memset(&DAT_00012846,0x20,9);
        DAT_0001284f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 55999;
        _memset(&_pl050__b_711,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdad3;
        _cob_file_malloc(&_pl050__h_PRINT_FILE,0,0);
        *_pl050__h_PRINT_FILE = "print-file";
        _pl050__h_PRINT_FILE[1] = &_pl050__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb0c;
        _memset(&_pl050__h_PRINT_FILE_status,0x30,2);
        _pl050__h_PRINT_FILE[2] = &_c_14;
        _pl050__h_PRINT_FILE[3] = &_pl050__f_18;
        _pl050__h_PRINT_FILE[4] = 0;
        _pl050__h_PRINT_FILE[10] = 0;
        _pl050__h_PRINT_FILE[0xb] = 0x84;
        _pl050__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl050__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl050__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl050__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl050__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl050__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl050__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl050__h_PRINT_FILE + 0xf) = 0;
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdbd3;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdbe6;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _pl050__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x93b;
      _cob_decimal_alloc(2,&local_14c0,&local_14c8);
      *(int *)(_pl050__module + 0x60) = *(int *)(_pl050__module + 0x60) + 1;
      __pl050__last_b_399 = local_1498;
      __pl050__last_b_407 = local_14a0;
      __pl050__last_b_710 = local_14a8;
      __pl050__last_b_665 = local_14b0;
      _DAT_00010b55 = *(undefined4 *)(local_14a0 + 0xe3);
      uRam0000000000010b59 = *(undefined4 *)(local_14a0 + 0xe7);
      uRam0000000000010b5d = *(undefined4 *)(local_14a0 + 0xeb);
      uRam0000000000010b61 = *(undefined4 *)(local_14a0 + 0xef);
      _DAT_00010b65 = *(undefined8 *)(local_14a0 + 0xf3);
      uRam0000000000010b6d = *(undefined8 *)(local_14a0 + 0xfb);
      _DAT_00010b75 = *(undefined8 *)(local_14a0 + 0x103);
      uRam0000000000010b7d = *(undefined8 *)(local_14a0 + 0x10b);
      DAT_000115c8 = 0x20;
      for (local_14d0 = 3; 0 < local_14d0; local_14d0 = local_14d0 + -1) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e3;
        _cob_add_int(&_pl050__f_203,1,0);
        local_1500 = 6;
        local_10b0 = &DAT_000115c9;
        local_10b4 = 1;
        local_10c8 = 0;
        local_10c4 = 0;
        for (local_10c0 = &DAT_000115c9;
            (local_10c4 < 0 && ((*local_10c0 < 0x31 || (0x39 < *local_10c0))));
            local_10c0 = local_10c0 + 1) {
          local_10c4 = local_10c4 + 1;
        }
        for (local_10c4 = 0; local_10c4 < 1; local_10c4 = local_10c4 + 1) {
          local_10c8 = local_10c8 * 10 + (*local_10c0 & 0xf);
          local_10c0 = local_10c0 + 1;
        }
        local_14f8 = &DAT_000115ca + ((long)local_10c8 + -1) * 0x36;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb12;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_10d0 = &DAT_000115c9;
        local_10d4 = 1;
        local_10e8 = 0;
        local_10e4 = 0;
        for (local_10e0 = &DAT_000115c9;
            (local_10e4 < 0 && ((*local_10e0 < 0x31 || (0x39 < *local_10e0))));
            local_10e0 = local_10e0 + 1) {
          local_10e4 = local_10e4 + 1;
        }
        for (local_10e4 = 0; local_10e4 < 1; local_10e4 = local_10e4 + 1) {
          local_10e8 = local_10e8 * 10 + (*local_10e0 & 0xf);
          local_10e0 = local_10e0 + 1;
        }
        local_14f8 = &DAT_000115d0 + ((long)local_10e8 + -1) * 0x36;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc41;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_10f0 = &DAT_000115c9;
        local_10f4 = 1;
        local_1108 = 0;
        local_1104 = 0;
        for (local_1100 = &DAT_000115c9;
            (local_1104 < 0 && ((*local_1100 < 0x31 || (0x39 < *local_1100))));
            local_1100 = local_1100 + 1) {
          local_1104 = local_1104 + 1;
        }
        for (local_1104 = 0; local_1104 < 1; local_1104 = local_1104 + 1) {
          local_1108 = local_1108 * 10 + (*local_1100 & 0xf);
          local_1100 = local_1100 + 1;
        }
        local_14f8 = &DAT_000115d6 + ((long)local_1108 + -1) * 0x36;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd70;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_1110 = &DAT_000115c9;
        local_1114 = 1;
        local_1128 = 0;
        local_1124 = 0;
        for (local_1120 = &DAT_000115c9;
            (local_1124 < 0 && ((*local_1120 < 0x31 || (0x39 < *local_1120))));
            local_1120 = local_1120 + 1) {
          local_1124 = local_1124 + 1;
        }
        for (local_1124 = 0; local_1124 < 1; local_1124 = local_1124 + 1) {
          local_1128 = local_1128 * 10 + (*local_1120 & 0xf);
          local_1120 = local_1120 + 1;
        }
        local_14f8 = &DAT_000115dc + ((long)local_1128 + -1) * 0x36;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9f;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_1130 = &DAT_000115c9;
        local_1134 = 1;
        local_1148 = 0;
        local_1144 = 0;
        for (local_1140 = &DAT_000115c9;
            (local_1144 < 0 && ((*local_1140 < 0x31 || (0x39 < *local_1140))));
            local_1140 = local_1140 + 1) {
          local_1144 = local_1144 + 1;
        }
        for (local_1144 = 0; local_1144 < 1; local_1144 = local_1144 + 1) {
          local_1148 = local_1148 * 10 + (*local_1140 & 0xf);
          local_1140 = local_1140 + 1;
        }
        local_14f8 = &DAT_000115e2 + ((long)local_1148 + -1) * 0x36;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfce;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_1150 = &DAT_000115c9;
        local_1154 = 1;
        local_1168 = 0;
        local_1164 = 0;
        for (local_1160 = &DAT_000115c9;
            (local_1164 < 0 && ((*local_1160 < 0x31 || (0x39 < *local_1160))));
            local_1160 = local_1160 + 1) {
          local_1164 = local_1164 + 1;
        }
        for (local_1164 = 0; local_1164 < 1; local_1164 = local_1164 + 1) {
          local_1168 = local_1168 * 10 + (*local_1160 & 0xf);
          local_1160 = local_1160 + 1;
        }
        local_14f8 = &DAT_000115e8 + ((long)local_1168 + -1) * 0x36;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x10fd;
        _cob_set_packed_zero(&local_1500);
        local_1500 = 6;
        local_1170 = &DAT_000115c9;
        local_1174 = 1;
        local_1188 = 0;
        local_1184 = 0;
        for (local_1180 = &DAT_000115c9;
            (local_1184 < 0 && ((*local_1180 < 0x31 || (0x39 < *local_1180))));
            local_1180 = local_1180 + 1) {
          local_1184 = local_1184 + 1;
        }
        for (local_1184 = 0; local_1184 < 1; local_1184 = local_1184 + 1) {
          local_1188 = local_1188 * 10 + (*local_1180 & 0xf);
          local_1180 = local_1180 + 1;
        }
        local_14f8 = &DAT_000115ee + ((long)local_1188 + -1) * 0x36;
        local_14f0 = &_a_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x122c;
        _cob_set_packed_zero(&local_1500);
        local_1190 = &DAT_000115c9;
        local_1194 = 1;
        local_11a8 = 0;
        local_11a4 = 0;
        for (local_11a0 = &DAT_000115c9;
            (local_11a4 < 0 && ((*local_11a0 < 0x31 || (0x39 < *local_11a0))));
            local_11a0 = local_11a0 + 1) {
          local_11a4 = local_11a4 + 1;
        }
        for (local_11a4 = 0; local_11a4 < 1; local_11a4 = local_11a4 + 1) {
          local_11a8 = local_11a8 * 10 + (*local_11a0 & 0xf);
          local_11a0 = local_11a0 + 1;
        }
        lVar8 = ((long)local_11a8 + -1) * 0x36;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1359;
        ___memcpy_chk(&DAT_000115f4 + lVar8,&DAT_000115ee + lVar8,6,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x137c;
        ___memcpy_chk(&DAT_000115fa + lVar8,&DAT_000115ee + lVar8,6,0xffffffffffffffff);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x13a6;
      _cob_move(&_pl050__f_19,&_pl050__f_326);
      local_1520 = &local_1018;
      local_1010 = 0x1c;
      local_1018 = (code *)&LAB_000013dc;
      DAT_000122bc = *local_14a8;
      DAT_000122c4 = *(undefined2 *)(local_14a8 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x5433;
      iVar6 = _cob_cmp_numdisp(local_14a0 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_14a0 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x5463;
      iVar6 = _cob_cmp_numdisp(local_14a0 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x548c;
        iVar6 = _cob_cmp_numdisp(local_14a0 + 0x147,1,2,0);
        uVar3 = DAT_000122bc;
        if (iVar6 == 0) {
          uVar2 = (undefined2)DAT_000122bc;
          _pl050__b_280 = (undefined2)DAT_000122bc;
          uVar5 = DAT_000122bc._3_2_;
          DAT_000122bc = CONCAT62(DAT_000122bc._2_6_,uVar5);
          uVar4 = DAT_000122bc;
          DAT_000122bc._5_3_ = SUB83(uVar3,5);
          DAT_000122bc._0_5_ = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          DAT_000122bc = CONCAT44(SUB84(s_ccyy_mm_dd_0000e31e._0_8_,4),
                                  *(undefined4 *)((long)local_14a8 + 6));
          uVar3 = DAT_000122bc;
          DAT_000122bc._7_1_ = SUB81(s_ccyy_mm_dd_0000e31e._0_8_,7);
          DAT_000122bc._0_5_ = (undefined5)uVar3;
          DAT_000122bc._0_7_ =
               CONCAT25(*(undefined2 *)((long)local_14a8 + 3),(undefined5)DAT_000122bc);
          DAT_000122c4 = *(undefined2 *)local_14a8;
        }
      }
      if (local_1010 == 0x1c) {
        local_1580 = local_1018;
      }
      else {
        local_38 = &_pl050__f_25;
        *(undefined4 *)(local_14b8 + 0x7c) = 1;
        *(undefined4 *)(local_14b8 + 0xac) = 0;
        if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_14b8 + 0x78) = 0;
        }
        bVar9 = true;
        if (_pl050__call_maps04 != (code *)0x0) {
          bVar9 = *(int *)(local_14b8 + 0x90) == 1;
        }
        if (bVar9) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x55ec;
          _pl050__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x5600;
        _pl050__b_2 = (*_pl050__call_maps04)(&_pl050__b_25);
        if (local_1010 == 0x20) {
          local_1580 = local_1018;
        }
        else {
          while( true ) {
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_28 = &_pl050__f_665;
            local_20 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 4;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas000 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x571b;
              _pl050__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5747;
            _pl050__b_2 = (*_pl050__call_acas000)
                                    (local_14a0,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x25) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_186;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas004 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5874;
              _pl050__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x58ab;
            _pl050__b_2 = (*_pl050__call_acas004)
                                    (local_14a0,0x1159f,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x26) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_174;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas005 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 23000;
              _pl050__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5a0f;
            _pl050__b_2 = (*_pl050__call_acas005)
                                    (local_14a0,0x11593,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x27) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_175;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas006 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5b3c;
              _pl050__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5b73;
            _pl050__b_2 = (*_pl050__call_acas006)
                                    (local_14a0,0x11594,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x28) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_176;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas007 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5ca0;
              _pl050__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5cd7;
            _pl050__b_2 = (*_pl050__call_acas007)
                                    (local_14a0,0x11595,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x29) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_177;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas008 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5e04;
              _pl050__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5e3b;
            _pl050__b_2 = (*_pl050__call_acas008)
                                    (local_14a0,0x11596,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x2a) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_178;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas010 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5f68;
              _pl050__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5f9f;
            _pl050__b_2 = (*_pl050__call_acas010)
                                    (local_14a0,0x11597,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x2b) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_179;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas011 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x60c5;
              _pl050__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x60fc;
            _pl050__b_2 = (*_pl050__call_acas011)
                                    (local_14a0,0x11598,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x2c) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_180;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas012 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6229;
              _pl050__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6260;
            _pl050__b_2 = (*_pl050__call_acas012)
                                    (local_14a0,0x11599,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x2d) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_181;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas013 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x638d;
              _pl050__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x63c4;
            _pl050__b_2 = (*_pl050__call_acas013)
                                    (local_14a0,0x1159a,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x2e) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_182;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas014 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x64f1;
              _pl050__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6528;
            _pl050__b_2 = (*_pl050__call_acas014)
                                    (local_14a0,0x1159b,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x2f) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_183;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas015 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6655;
              _pl050__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x668c;
            _pl050__b_2 = (*_pl050__call_acas015)
                                    (local_14a0,0x1159c,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x30) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_186;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas016 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x67b9;
              _pl050__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x67f0;
            _pl050__b_2 = (*_pl050__call_acas016)
                                    (local_14a0,0x1159f,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x31) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_184;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas017 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x691d;
              _pl050__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6954;
            _pl050__b_2 = (*_pl050__call_acas017)
                                    (local_14a0,0x1159d,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x32) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_187;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas019 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6a81;
              _pl050__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6ab8;
            _pl050__b_2 = (*_pl050__call_acas019)
                                    (local_14a0,0x115a0,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x33) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_121;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas022 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6be5;
              _pl050__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6c18;
            _pl050__b_2 = (*_pl050__call_acas022)
                                    (local_14a0,&_pl050__b_121,&_pl050__b_50,local_14b0,
                                     &_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x34) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_184;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas023 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6d45;
              _pl050__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6d7c;
            _pl050__b_2 = (*_pl050__call_acas023)
                                    (local_14a0,0x1159d,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x35) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_160;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas026 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6ea9;
              _pl050__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6edc;
            _pl050__b_2 = (*_pl050__call_acas026)
                                    (local_14a0,&_pl050__b_160,&_pl050__b_50,local_14b0,
                                     &_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x36) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_188;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas029 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7009;
              _pl050__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7040;
            _pl050__b_2 = (*_pl050__call_acas029)
                                    (local_14a0,0x115a1,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x37) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_160;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas030 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x716d;
              _pl050__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x71a0;
            _pl050__b_2 = (*_pl050__call_acas030)
                                    (local_14a0,&_pl050__b_160,&_pl050__b_50,local_14b0,
                                     &_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x38) {
              local_1580 = *local_1520;
              goto LAB_0000ddec;
            }
            DAT_00011013 = 0x31;
            _DAT_00010880 = local_14a0;
            local_38 = &_pl050__f_407;
            local_30 = &_pl050__f_185;
            local_28 = &_pl050__f_50;
            _DAT_000108b0 = local_14b0;
            local_20 = &_pl050__f_665;
            local_18 = &_pl050__f_302;
            *(undefined4 *)(local_14b8 + 0x7c) = 5;
            *(undefined4 *)(local_14b8 + 0xac) = 0;
            if ((*(uint *)(local_14b8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_14b8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_pl050__call_acas032 != (code *)0x0) {
              bVar9 = *(int *)(local_14b8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x72cd;
              _pl050__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7304;
            _pl050__b_2 = (*_pl050__call_acas032)
                                    (local_14a0,0x1159e,&_pl050__b_50,local_14b0,&_pl050__b_302);
            if (*(int *)(local_1520 + 1) == 0x39) break;
            _DAT_000113de = 0x3130;
            DAT_000113e0 = 0x32;
            *(undefined4 *)(local_1520 + 3) = 0x25;
            local_1520[2] = (code *)&LAB_00007373;
            local_1520 = local_1520 + 2;
          }
          local_1580 = *local_1520;
        }
      }
LAB_0000ddec:
                    /* WARNING: Could not recover jumptable at 0x0000ddf3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1580)();
      return uVar7;
    }
    local_148c = 0xffffffff;
  }
LAB_0000ddbe:
  if (*(long *)PTR____stack_chk_guard_0000f008 == local_10) {
    return (ulong)local_148c;
  }
LAB_0000ddf5:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000ddfa;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl050_module_init
// Address:  0000de00
// ========================================

void _pl050_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl050";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:39";
  *(char **)(param_1 + 0x20) = "pl050.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b7ff;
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
// Address:  0000df6f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000df6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00010000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000df75
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000df75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00010008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000df7b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000df7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00010010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000df81
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000df81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00010018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000df87
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000df87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00010020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000df8d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000df8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00010028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000df93
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000df93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00010030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000df99
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000df99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00010038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000df9f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000df9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00010040)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000dfa5
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00010048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000dfab
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00010050)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000dfb1
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00010058)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000dfb7
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfb7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00010060)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000dfbd
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00010068)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  0000dfc3
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00010070)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000dfc9
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_00010078)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000dfcf
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00010080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000dfd5
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00010088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000dfdb
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00010090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000dfe1
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfe1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00010098)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000dfe7
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfe7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_000100a0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000dfed
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000100a8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000dff3
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dff3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000100b0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000dff9
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dff9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000100b8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000dfff
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000dfff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000100c0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000e005
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e005. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000100c8)();
  return;
}


// ========================================
// Function: _cob_get_indirect_field
// Address:  0000e00b
// ========================================

void _cob_get_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e00b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000100d0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000e011
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e011. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_indirect_field_5_000100d8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000e017
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e017. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000100e0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000e01d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e01d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000100e8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000e023
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e023. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000100f0)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0000e029
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e029. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000100f8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000e02f
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e02f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_00010100)();
  return;
}


// ========================================
// Function: _cob_put_indirect_field
// Address:  0000e035
// ========================================

void _cob_put_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e035. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00010108)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000e03b
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e03b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_put_indirect_field_5_00010110)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000e041
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e041. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00010118)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000e047
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e047. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00010120)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000e04d
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e04d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00010128)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000e053
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e053. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_00010130)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000e059
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e059. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00010138)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000e05f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e05f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00010140)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000e065
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00010148)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000e06b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e06b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00010150)();
  return pvVar1;
}



// Summary: 47 functions decompiled, 0 failed
