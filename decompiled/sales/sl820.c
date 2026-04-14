// Ghidra decompiled output for: sales_sl820.dylib
// Decompiled at: Mon Apr 06 14:33:53 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl820.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl820
// Address:  00000710
// ========================================

void _sl820(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl820_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl820_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl820_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5)

{
  long lVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  code *local_1708;
  code **local_1688;
  undefined8 local_1668;
  undefined *local_1660;
  undefined *local_1658;
  undefined8 local_1650;
  undefined8 local_1648;
  undefined8 local_1640;
  undefined8 local_1638;
  long local_1630;
  undefined8 local_1628;
  undefined8 local_1620;
  long local_1618;
  undefined8 local_1610;
  undefined8 *local_1608;
  long local_1600;
  undefined8 local_15f8;
  int local_15f0;
  uint local_15ec;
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
  int local_10a8;
  int local_10a4;
  byte *local_10a0;
  undefined4 local_1094;
  undefined1 *local_1090;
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
  local_15f0 = param_1;
  auVar11 = ____chkstk_darwin();
  local_1600 = auVar11._8_8_;
  lVar1 = -auVar11._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00011008;
  local_1620 = 0;
  local_1628 = 0;
  local_1630 = 0;
  local_1638 = 0;
  local_1640 = 0;
  local_1648 = 0;
  local_1650 = 0;
  local_1610 = param_5;
  local_1608 = param_4;
  local_15f8 = param_2;
  if (local_15f0 < 0) {
    if (local_15f0 == -10) {
      local_15ec = 0;
    }
    else {
      if (local_15f0 != -0x14) {
        if (_sl820__initialized == 0) {
          local_15ec = 0;
          goto LAB_0000f418;
        }
        if ((_sl820__module != 0) && (*(int *)(_sl820__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00011008 != local_10) goto LAB_0000f44f;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xf280;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl820__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xf2a7;
          _cob_close(_sl820__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf2b7;
        _cob_file_free(&_sl820__h_PRINT_FILE,0);
        _sl820__call_acas032 = (code *)0x0;
        _sl820__call_acas030 = (code *)0x0;
        _sl820__call_acas029 = (code *)0x0;
        _sl820__call_acas026 = (code *)0x0;
        _sl820__call_acas023 = (code *)0x0;
        _sl820__call_acas022 = (code *)0x0;
        _sl820__call_acas019 = (code *)0x0;
        _sl820__call_acas017 = (code *)0x0;
        _sl820__call_acas016 = (code *)0x0;
        _sl820__call_acas015 = (code *)0x0;
        _sl820__call_acas014 = (code *)0x0;
        _sl820__call_acas013 = (code *)0x0;
        _sl820__call_acas012 = (code *)0x0;
        _sl820__call_acas011 = (code *)0x0;
        _sl820__call_acas010 = (code *)0x0;
        _sl820__call_acas008 = (code *)0x0;
        _sl820__call_acas007 = (code *)0x0;
        _sl820__call_acas006 = (code *)0x0;
        _sl820__call_acas005 = (code *)0x0;
        _sl820__call_acas004 = (code *)0x0;
        _sl820__call_acas000 = (code *)0x0;
        _sl820__call_maps04 = (code *)0x0;
        _sl820__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3bf;
        _cob_module_free(&_sl820__module);
        _sl820__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xf3d5;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xf3ec;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xf403;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_15ec = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x8ba;
    iVar6 = _cob_module_global_enter(&_sl820__module,&local_1618,0,local_15f0,0);
    if (iVar6 == 0) {
      *(undefined ***)(_sl820__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000dc64;
      if (_sl820__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc91;
        _sl820_module_init(_sl820__module);
        *(undefined8 *)(_sl820__module + 0x38) = 0;
        *(undefined **)(_sl820__module + 0x40) = &_sl820__f_770;
        *(undefined8 *)(_sl820__module + 0x48) = 0;
        *(undefined8 *)(_sl820__module + 0x98) = 0;
        *(undefined8 *)(_sl820__module + 0xa0) = 0;
        *(undefined8 *)(_sl820__module + 0xa8) = 0;
        *(undefined8 *)(_sl820__module + 0xb0) = 0;
        *(undefined8 *)(_sl820__module + 0xc0) = 0;
        *(undefined8 *)(_sl820__module + 0xb8) = 0;
        *(undefined8 *)(_sl820__module + 200) = 0;
        *(undefined8 *)(_sl820__module + 0xd0) = 0;
        *(undefined8 *)(_sl820__module + 0xd8) = 0;
        *(undefined8 *)(_sl820__module + 0xe0) = 0;
        *(undefined8 *)(_sl820__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd93;
        _cob_set_cancel(_sl820__module);
        _sl820__b_2 = 0;
        _sl820__b_19 = s_SL820__3_02_01__0000f9f8[0];
        _sl820__b_19_1._0_1_ = s_SL820__3_02_01__0000f9f8[1];
        _sl820__b_19_1._1_1_ = s_SL820__3_02_01__0000f9f8[2];
        _sl820__b_19_1._2_1_ = s_SL820__3_02_01__0000f9f8[3];
        _sl820__b_19_1._3_1_ = s_SL820__3_02_01__0000f9f8[4];
        _sl820__b_19_1._4_1_ = s_SL820__3_02_01__0000f9f8[5];
        _sl820__b_19_1._5_1_ = s_SL820__3_02_01__0000f9f8[6];
        _sl820__b_19_1._6_1_ = s_SL820__3_02_01__0000f9f8[7];
        DAT_00012d28 = s_SL820__3_02_01__0000f9f8[8];
        DAT_00012d28_1._0_1_ = s_SL820__3_02_01__0000f9f8[9];
        DAT_00012d28_1._1_1_ = s_SL820__3_02_01__0000f9f8[10];
        DAT_00012d28_1._2_1_ = s_SL820__3_02_01__0000f9f8[0xb];
        DAT_00012d2c = s_SL820__3_02_01__0000f9f8[0xc];
        DAT_00012d2c_1 = s_SL820__3_02_01__0000f9f8[0xd];
        DAT_00012d2e = s_SL820__3_02_01__0000f9f8[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdde9;
        _memcpy(&_sl820__b_20,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde05;
        _memcpy(&DAT_00012da5,"Smart_Tank_7300                                 ",0x30);
        DAT_00012dd5 = s_prt_1_0000faaf[0];
        DAT_00012dd5_1._0_1_ = s_prt_1_0000faaf[1];
        DAT_00012dd5_1._1_1_ = s_prt_1_0000faaf[2];
        DAT_00012dd5_1._2_1_ = s_prt_1_0000faaf[3];
        DAT_00012dd5_1._3_1_ = s_prt_1_0000faaf[4];
        DAT_00012dd5_1._4_1_ = s_prt_1_0000faaf[5];
        DAT_00012dd5_1._5_1_ = s_prt_1_0000faaf[6];
        DAT_00012dd5_1._6_1_ = s_prt_1_0000faaf[7];
        DAT_00012ddd = s_prt_1_0000faaf[8];
        DAT_00012ddd_1._0_1_ = s_prt_1_0000faaf[9];
        DAT_00012ddd_1._1_1_ = s_prt_1_0000faaf[10];
        DAT_00012ddd_1._2_1_ = s_prt_1_0000faaf[0xb];
        DAT_00012ddd_1._3_1_ = s_prt_1_0000faaf[0xc];
        DAT_00012ddd_1._4_1_ = s_prt_1_0000faaf[0xd];
        DAT_00012ddd_1._5_1_ = s_prt_1_0000faaf[0xe];
        DAT_00012ddd_1._6_1_ = s_prt_1_0000faaf[0xf];
        DAT_00012de5 = s_prt_1_0000faaf[0x10];
        DAT_00012de5_1._0_1_ = s_prt_1_0000faaf[0x11];
        DAT_00012de5_1._1_1_ = s_prt_1_0000faaf[0x12];
        DAT_00012de5_1._2_1_ = s_prt_1_0000faaf[0x13];
        DAT_00012de5_1._3_1_ = s_prt_1_0000faaf[0x14];
        DAT_00012de5_1._4_1_ = s_prt_1_0000faaf[0x15];
        DAT_00012de5_1._5_1_ = s_prt_1_0000faaf[0x16];
        DAT_00012de5_1._6_1_ = s_prt_1_0000faaf[0x17];
        _sl820__b_24 = s_prt_1_0000faaf[0];
        _sl820__b_24_1._0_1_ = s_prt_1_0000faaf[1];
        _sl820__b_24_1._1_1_ = s_prt_1_0000faaf[2];
        _sl820__b_24_1._2_1_ = s_prt_1_0000faaf[3];
        _sl820__b_24_1._3_1_ = s_prt_1_0000faaf[4];
        _sl820__b_24_1._4_1_ = s_prt_1_0000faaf[5];
        _sl820__b_24_1._5_1_ = s_prt_1_0000faaf[6];
        _sl820__b_24_1._6_1_ = s_prt_1_0000faaf[7];
        DAT_00012df8 = s_prt_1_0000faaf[8];
        DAT_00012df8_1._0_1_ = s_prt_1_0000faaf[9];
        DAT_00012df8_1._1_1_ = s_prt_1_0000faaf[10];
        DAT_00012df8_1._2_1_ = s_prt_1_0000faaf[0xb];
        DAT_00012df8_1._3_1_ = s_prt_1_0000faaf[0xc];
        DAT_00012df8_1._4_1_ = s_prt_1_0000faaf[0xd];
        DAT_00012df8_1._5_1_ = s_prt_1_0000faaf[0xe];
        DAT_00012df8_1._6_1_ = s_prt_1_0000faaf[0xf];
        DAT_00012e00 = s_prt_1_0000faaf[0x10];
        DAT_00012e00_1._0_1_ = s_prt_1_0000faaf[0x11];
        DAT_00012e00_1._1_1_ = s_prt_1_0000faaf[0x12];
        DAT_00012e00_1._2_1_ = s_prt_1_0000faaf[0x13];
        DAT_00012e00_1._3_1_ = s_prt_1_0000faaf[0x14];
        DAT_00012e00_1._4_1_ = s_prt_1_0000faaf[0x15];
        DAT_00012e00_1._5_1_ = s_prt_1_0000faaf[0x16];
        DAT_00012e00_1._6_1_ = s_prt_1_0000faaf[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde6f;
        _memset(&_sl820__b_25,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde86;
        _memset(&DAT_00012e1a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde9c;
        _memset(&_sl820__b_50,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdeb3;
        _memset(&DAT_00012e23,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdecd;
        _memset(&DAT_00012e27,0x30,2);
        DAT_00012e29 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdeee;
        _memset(&DAT_00012e2a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf08;
        _memset(&DAT_00012e32,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf25;
        _memset(&DAT_0001303f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf42;
        _memset(&DAT_0001324c,0x20,0x16);
        DAT_00013262 = 0x20;
        DAT_00013263 = 0x30;
        DAT_00013264 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf74;
        _memset(&DAT_00013265,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf91;
        _memset(&DAT_00013268,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdfae;
        _memset(&DAT_0001326d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdfcb;
        _memset(&DAT_0001346d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdfe8;
        _memset(&DAT_00013472,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe005;
        _memset(&DAT_000134b2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe022;
        _memset(&DAT_00013599,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe03f;
        _memset(&DAT_0001359b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe05c;
        _memset(&DAT_000135a2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe079;
        _memset(&DAT_000135ae,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe096;
        _memset(&DAT_000135ba,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe0b3;
        _memset(&DAT_000135c6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe0d0;
        _memset(&DAT_000135e6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe0ed;
        _memset(&DAT_00013626,0x20,5);
        DAT_0001362b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe111;
        _memset(&DAT_0001362c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe127;
        _memset(&_sl820__b_121,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe13d;
        _memset(&_sl820__b_140,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe153;
        _memset(&_sl820__b_149,0x20,0xd);
        DAT_0001367d = 0x30;
        DAT_0001367e = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe17b;
        _memset(&DAT_0001367f,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe195;
        _memset(&DAT_00013681,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe1af;
        _memset(&DAT_00013684,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe1c9;
        _memset(&DAT_00013686,0x30,2);
        local_1668 = 6;
        local_1660 = &DAT_00013688;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe200;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_0001368e;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe237;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013694;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe26e;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_0001369a;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe2a5;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_000136a0;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe2dc;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_000136a6;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe313;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_000136ac;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe34a;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_000136b2;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe381;
        _cob_set_packed_zero(&local_1668);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe3b6;
        ___memcpy_chk(&DAT_000136b8,&DAT_000136b2,6,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe3d9;
        ___memcpy_chk(&DAT_000136be,&DAT_000136b2,0xc,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe3fc;
        ___memcpy_chk(&DAT_000136ca,&DAT_000136b2,6,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe431;
        ___memcpy_chk(&DAT_000136d0,&DAT_00013688,0x48,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe457;
        ___memcpy_chk(&DAT_00013718,&DAT_00013688,0x90);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe463;
        _cob_set_packed_zero(&_sl820__f_171);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe46f;
        _cob_set_packed_zero(&_sl820__f_172);
        DAT_000137ae = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe493;
        _memset(&DAT_000137af,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe4a9;
        _memset(&_sl820__b_175,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe4bf;
        _memset(&_sl820__b_176,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe4d7;
        _memcpy(&_sl820__b_198,"SL120 No Autogen Transactions to report! .. Press return for menu.",
                0x42);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe4f3;
        _memcpy(&DAT_00013832,"SL121 Sales Ledger file not found .. Press return for menu.",0x3b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe509;
        _memset(&_sl820__b_201,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe523;
        _memset(&DAT_0001387a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe53a;
        _memset(&DAT_00013881,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe554;
        _memset(&DAT_00013885,0x20,10);
        DAT_0001388f = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe575;
        _memset(&DAT_00013890,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe58b;
        _memset(&_sl820__b_280,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe5a8;
        _memset(&DAT_000139c1,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe5c5;
        _memset(&DAT_000139c9,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe5e2;
        _memset(&DAT_000139cc,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe5fc;
        _memset(&DAT_000139ce,0,0x2a);
        local_1668 = 6;
        local_1660 = &DAT_000139f8;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe635;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_000139fe;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe66e;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013a04;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe6a7;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013a0a;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe6e0;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013a10;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe719;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013a16;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe752;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013a1c;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe78b;
        _cob_set_packed_zero(&local_1668);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe7a8;
        _memset(&DAT_00013a22,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe7c5;
        _memset(&DAT_00013a26,0x20,6);
        _sl820__b_333 = s_Receipts_0000fb47[0];
        _sl820__b_333_1._0_1_ = s_Receipts_0000fb47[1];
        _sl820__b_333_1._1_1_ = s_Receipts_0000fb47[2];
        _sl820__b_333_1._2_1_ = s_Receipts_0000fb47[3];
        _sl820__b_333_1._3_1_ = s_Receipts_0000fb47[4];
        _sl820__b_333_1._4_1_ = s_Receipts_0000fb47[5];
        _sl820__b_333_1._5_1_ = s_Receipts_0000fb47[6];
        _sl820__b_333_1._6_1_ = s_Receipts_0000fb47[7];
        DAT_00013a38 = s_Receipts_0000fb47[8];
        DAT_00013a38_1._0_1_ = s_Receipts_0000fb47[9];
        DAT_00013a38_1._1_1_ = s_Receipts_0000fb47[10];
        DAT_00013a38_1._2_1_ = s_Receipts_0000fb47[0xb];
        DAT_00013a38_1._3_1_ = s_Receipts_0000fb47[0xc];
        DAT_00013a38_1._4_1_ = s_Receipts_0000fb47[0xd];
        DAT_00013a38_1._5_1_ = s_Receipts_0000fb47[0xe];
        DAT_00013a38_1._6_1_ = s_Receipts_0000fb47[0xf];
        DAT_00013a40 = s_Receipts_0000fb47[0x10];
        DAT_00013a41 = s_Invoices_0000fb59[0];
        DAT_00013a41_1._0_1_ = s_Invoices_0000fb59[1];
        DAT_00013a41_1._1_1_ = s_Invoices_0000fb59[2];
        DAT_00013a41_1._2_1_ = s_Invoices_0000fb59[3];
        DAT_00013a41_1._3_1_ = s_Invoices_0000fb59[4];
        DAT_00013a41_1._4_1_ = s_Invoices_0000fb59[5];
        DAT_00013a41_1._5_1_ = s_Invoices_0000fb59[6];
        DAT_00013a41_1._6_1_ = s_Invoices_0000fb59[7];
        DAT_00013a49 = s_Invoices_0000fb59[8];
        DAT_00013a49_1._0_1_ = s_Invoices_0000fb59[9];
        DAT_00013a49_1._1_1_ = s_Invoices_0000fb59[10];
        DAT_00013a49_1._2_1_ = s_Invoices_0000fb59[0xb];
        DAT_00013a49_1._3_1_ = s_Invoices_0000fb59[0xc];
        DAT_00013a49_1._4_1_ = s_Invoices_0000fb59[0xd];
        DAT_00013a49_1._5_1_ = s_Invoices_0000fb59[0xe];
        DAT_00013a49_1._6_1_ = s_Invoices_0000fb59[0xf];
        DAT_00013a51 = s_Invoices_0000fb59[0x10];
        DAT_00013a52 = s_Credit_Notes_0000fb6b[0];
        DAT_00013a52_1._0_1_ = s_Credit_Notes_0000fb6b[1];
        DAT_00013a52_1._1_1_ = s_Credit_Notes_0000fb6b[2];
        DAT_00013a52_1._2_1_ = s_Credit_Notes_0000fb6b[3];
        DAT_00013a52_1._3_1_ = s_Credit_Notes_0000fb6b[4];
        DAT_00013a52_1._4_1_ = s_Credit_Notes_0000fb6b[5];
        DAT_00013a52_1._5_1_ = s_Credit_Notes_0000fb6b[6];
        DAT_00013a52_1._6_1_ = s_Credit_Notes_0000fb6b[7];
        DAT_00013a5a = s_Credit_Notes_0000fb6b[8];
        DAT_00013a5a_1._0_1_ = s_Credit_Notes_0000fb6b[9];
        DAT_00013a5a_1._1_1_ = s_Credit_Notes_0000fb6b[10];
        DAT_00013a5a_1._2_1_ = s_Credit_Notes_0000fb6b[0xb];
        DAT_00013a5a_1._3_1_ = s_Credit_Notes_0000fb6b[0xc];
        DAT_00013a5a_1._4_1_ = s_Credit_Notes_0000fb6b[0xd];
        DAT_00013a5a_1._5_1_ = s_Credit_Notes_0000fb6b[0xe];
        DAT_00013a5a_1._6_1_ = s_Credit_Notes_0000fb6b[0xf];
        DAT_00013a62 = s_Credit_Notes_0000fb6b[0x10];
        DAT_00013a63 = s_Pro_Formas_0000fb7d[0];
        DAT_00013a63_1._0_1_ = s_Pro_Formas_0000fb7d[1];
        DAT_00013a63_1._1_1_ = s_Pro_Formas_0000fb7d[2];
        DAT_00013a63_1._2_1_ = s_Pro_Formas_0000fb7d[3];
        DAT_00013a63_1._3_1_ = s_Pro_Formas_0000fb7d[4];
        DAT_00013a63_1._4_1_ = s_Pro_Formas_0000fb7d[5];
        DAT_00013a63_1._5_1_ = s_Pro_Formas_0000fb7d[6];
        DAT_00013a63_1._6_1_ = s_Pro_Formas_0000fb7d[7];
        DAT_00013a6b = s_Pro_Formas_0000fb7d[8];
        DAT_00013a6b_1._0_1_ = s_Pro_Formas_0000fb7d[9];
        DAT_00013a6b_1._1_1_ = s_Pro_Formas_0000fb7d[10];
        DAT_00013a6b_1._2_1_ = s_Pro_Formas_0000fb7d[0xb];
        DAT_00013a6b_1._3_1_ = s_Pro_Formas_0000fb7d[0xc];
        DAT_00013a6b_1._4_1_ = s_Pro_Formas_0000fb7d[0xd];
        DAT_00013a6b_1._5_1_ = s_Pro_Formas_0000fb7d[0xe];
        DAT_00013a6b_1._6_1_ = s_Pro_Formas_0000fb7d[0xf];
        DAT_00013a73 = s_Pro_Formas_0000fb7d[0x10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe87b;
        _memset(&_sl820__b_340,0x20,0x2c);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe897;
        _memcpy(&DAT_00013aac,
                "  Sales Autogen Report                                                          ",
                0x50);
        DAT_00013afc = s_Page_0000fbe0[0];
        DAT_00013afc_1._0_1_ = s_Page_0000fbe0[1];
        DAT_00013afc_1._1_1_ = s_Page_0000fbe0[2];
        DAT_00013afc_1._2_1_ = s_Page_0000fbe0[3];
        DAT_00013b00 = s_Page_0000fbe0[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe8c2;
        _cob_move(&_cob_all_zero,&_sl820__f_344);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe8d8;
        _memset(&_sl820__b_345,0x20,0x31);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe8f2;
        _memset(&DAT_00013b41,0x20,0x22);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe90c;
        _memset(&DAT_00013b63,0x20,0x27);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe926;
        _memset(&DAT_00013b8a,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe93e;
        _memcpy(&_sl820__b_350,"Invoice  ---Date--- <------------Customer------------>  --Type--  ",
                0x42);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe958;
        _memset(&DAT_00013be2,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe974;
        _memcpy(&DAT_00013beb,"Goods   Anal Vat      <---Net-->  <---Vat-->  <--Gross-> ",0x39);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe98a;
        _memset(&_sl820__b_354,0x20,0x4b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9a4;
        _memset(&DAT_00013c7b,0x20,8);
        DAT_00013c83 = s_<_Code_>_0000fc63[0];
        DAT_00013c83_1._0_1_ = s_<_Code_>_0000fc63[1];
        DAT_00013c83_1._1_1_ = s_<_Code_>_0000fc63[2];
        DAT_00013c83_1._2_1_ = s_<_Code_>_0000fc63[3];
        DAT_00013c83_1._3_1_ = s_<_Code_>_0000fc63[4];
        DAT_00013c83_1._4_1_ = s_<_Code_>_0000fc63[5];
        DAT_00013c83_1._5_1_ = s_<_Code_>_0000fc63[6];
        DAT_00013c83_1._6_1_ = s_<_Code_>_0000fc63[7];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9c8;
        _memset(&_sl820__b_358,0x20,0x35);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9e2;
        _memset(&DAT_00013cc5,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9fc;
        _memset(&DAT_00013cc7,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea0f;
        _cob_move(&_cob_all_zero,&_sl820__f_365);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea29;
        _memset(&DAT_00013ce2,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea3c;
        _cob_move(&_cob_all_zero,&_sl820__f_367);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea4f;
        _cob_move(&_cob_all_zero,&_sl820__f_368);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea62;
        _cob_move(&_cob_all_zero,&_sl820__f_369);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea78;
        _memset(&_sl820__b_370,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea92;
        _memset(&DAT_00013d4d,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeaa5;
        _cob_move(&_cob_all_zero,&_sl820__f_373);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeabf;
        _memset(&DAT_00013d72,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xead9;
        _memset(&DAT_00013d74,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeaf3;
        _memset(&DAT_00013d76,0x20,2);
        DAT_00013d78 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb14;
        _memset(&DAT_00013d79,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb27;
        _cob_move(&_cob_all_zero,&_sl820__f_379);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb3a;
        _cob_move(&_cob_all_zero,&_sl820__f_380);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb4d;
        _cob_move(&_cob_all_zero,&_sl820__f_381);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb63;
        _memset(&_sl820__b_382,0x20,7);
        DAT_00013db7 = s_Total_0000fc6c[0];
        DAT_00013db7_1._0_1_ = s_Total_0000fc6c[1];
        DAT_00013db7_1._1_1_ = s_Total_0000fc6c[2];
        DAT_00013db7_1._2_1_ = s_Total_0000fc6c[3];
        DAT_00013dbb = s_Total_0000fc6c[4];
        DAT_00013dbb_1 = s_Total_0000fc6c[5];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb97;
        _memset(&DAT_00013dbd,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebaa;
        _cob_move(&_cob_all_zero,&_sl820__f_386);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebbd;
        _cob_move(&_cob_all_zero,&_sl820__f_387);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebd0;
        _cob_move(&_cob_all_zero,&_sl820__f_388);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebe3;
        _cob_move(&_cob_all_zero,&_sl820__f_389);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebf6;
        _cob_move(&_cob_all_zero,&_sl820__f_390);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec09;
        _cob_move(&_cob_all_zero,&_sl820__f_391);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec1c;
        _cob_move(&_cob_all_zero,&_sl820__f_392);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec32;
        _memset(&_sl820__b_393,0x20,0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec4e;
        _memcpy(&DAT_00013e54,
                "Goods    Discount  Prompt Pay    Carriage         Net         Vat       Gross ",
                0x4e);
        _sl820__b_396 = s_Vat_Code_0000fcc2[0];
        _sl820__b_396_1._0_1_ = s_Vat_Code_0000fcc2[1];
        _sl820__b_396_1._1_1_ = s_Vat_Code_0000fcc2[2];
        _sl820__b_396_1._2_1_ = s_Vat_Code_0000fcc2[3];
        _sl820__b_396_1._3_1_ = s_Vat_Code_0000fcc2[4];
        _sl820__b_396_1._4_1_ = s_Vat_Code_0000fcc2[5];
        _sl820__b_396_1._5_1_ = s_Vat_Code_0000fcc2[6];
        _sl820__b_396_1._6_1_ = s_Vat_Code_0000fcc2[7];
        DAT_00013eb8 = s_Vat_Code_0000fcc2[8];
        DAT_00013eb9 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec89;
        _memset(&DAT_00013eba,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec9c;
        _cob_move(&_cob_all_zero,&_sl820__f_402);
        DAT_00013ec2 = s___0000fccc[0];
        DAT_00013ec2_1._0_1_ = s___0000fccc[1];
        DAT_00013ec2_1._1_1_ = s___0000fccc[2];
        DAT_00013ec2_1._2_1_ = s___0000fccc[3];
        DAT_00013ec6 = s___0000fccc[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xecc7;
        _cob_move(&_cob_all_zero,&_sl820__f_404);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xecda;
        _cob_move(&_cob_all_zero,&_sl820__f_405);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeced;
        _cob_move(&_cob_all_zero,&_sl820__f_406);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed00;
        _cob_move(&_cob_all_zero,&_sl820__f_407);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed18;
        _memcpy(&_sl820__b_408,
                "V.A.T. Reconciliation       Receipts       Invoices   Credit Notes   Proformas ",
                0x4f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed2e;
        _memset(&_sl820__b_410,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed48;
        _memset(&DAT_00013f8d,0x20,0x1a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed5b;
        _cob_move(&_cob_all_zero,&_sl820__f_415);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed75;
        _memset(&DAT_00013fb3,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed8f;
        _memset(&DAT_00013fb5,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeda2;
        _cob_move(&_cob_all_zero,&_sl820__f_418);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xedb8;
        _memset(&_sl820__b_419,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xedd2;
        _memset(&DAT_00013fed,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xedec;
        _memset(&DAT_00013ff9,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee06;
        _memset(&DAT_00013fff,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee19;
        _cob_move(&_cob_all_zero,&_sl820__f_424);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee2f;
        _memset(&_sl820__b_425,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee49;
        _memset(&DAT_0001404d,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee63;
        _memset(&DAT_00014059,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee7d;
        _memset(&DAT_0001405f,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee90;
        _cob_move(&_cob_all_zero,&_sl820__f_430);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeeaa;
        _memset(&DAT_00014073,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeec4;
        _memset(&DAT_00014075,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeed7;
        _cob_move(&_cob_all_zero,&_sl820__f_433);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeeed;
        _memset(&_sl820__b_434,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef07;
        _memset(&DAT_000140ad,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef21;
        _memset(&DAT_000140b9,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef3b;
        _memset(&DAT_000140bf,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef4e;
        _cob_move(&_cob_all_zero,&_sl820__f_439);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef68;
        _memset(&DAT_000140d3,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef82;
        _memset(&DAT_000140d5,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef95;
        _cob_move(&_cob_all_zero,&_sl820__f_442);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xefab;
        _memset(&_sl820__b_443,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xefc5;
        _memset(&DAT_0001410d,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xefdf;
        _memset(&DAT_00014119,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeff9;
        _memset(&DAT_0001411f,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf00c;
        _cob_move(&_cob_all_zero,&_sl820__f_448);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf026;
        _memset(&DAT_00014133,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf040;
        _memset(&DAT_00014135,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf053;
        _cob_move(&_cob_all_zero,&_sl820__f_451);
        _sl820__b_452 = 0x31;
        DAT_00014141 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf07b;
        _memset(&DAT_00014142,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf091;
        _memset(&_sl820__b_770,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf0a5;
        _cob_file_malloc(&_sl820__h_PRINT_FILE,0,0);
        *_sl820__h_PRINT_FILE = "print-file";
        _sl820__h_PRINT_FILE[1] = &_sl820__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf0de;
        _memset(&_sl820__h_PRINT_FILE_status,0x30,2);
        _sl820__h_PRINT_FILE[2] = &_c_15;
        _sl820__h_PRINT_FILE[3] = &_sl820__f_18;
        _sl820__h_PRINT_FILE[4] = 0;
        _sl820__h_PRINT_FILE[10] = 0;
        _sl820__h_PRINT_FILE[0xb] = 0x84;
        _sl820__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_sl820__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_sl820__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl820__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl820__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl820__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl820__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl820__h_PRINT_FILE + 0xf) = 0;
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf1a5;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf1b8;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf1d2;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf1e5;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf1ff;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf212;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl820__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x946;
      _cob_decimal_alloc(2,&local_1620,&local_1628);
      *(int *)(_sl820__module + 0x60) = *(int *)(_sl820__module + 0x60) + 1;
      __sl820__last_b_458 = local_15f8;
      __sl820__last_b_466 = local_1600;
      __sl820__last_b_769 = local_1608;
      __sl820__last_b_724 = local_1610;
      _DAT_00012da5 = *(undefined4 *)(local_1600 + 0xe3);
      uRam0000000000012da9 = *(undefined4 *)(local_1600 + 0xe7);
      uRam0000000000012dad = *(undefined4 *)(local_1600 + 0xeb);
      uRam0000000000012db1 = *(undefined4 *)(local_1600 + 0xef);
      _DAT_00012db5 = *(undefined8 *)(local_1600 + 0xf3);
      uRam0000000000012dbd = *(undefined8 *)(local_1600 + 0xfb);
      _DAT_00012dc5 = *(undefined8 *)(local_1600 + 0x103);
      uRam0000000000012dcd = *(undefined8 *)(local_1600 + 0x10b);
      for (local_1630 = 4; 0 < local_1630; local_1630 = local_1630 + -1) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e7;
        _cob_add_int(&_sl820__f_157,1,0);
        local_1668 = 6;
        local_1090 = &DAT_0001367e;
        local_1094 = 1;
        local_10a8 = 0;
        local_10a4 = 0;
        for (local_10a0 = &DAT_0001367e;
            (local_10a4 < 0 && ((*local_10a0 < 0x31 || (0x39 < *local_10a0))));
            local_10a0 = local_10a0 + 1) {
          local_10a4 = local_10a4 + 1;
        }
        for (local_10a4 = 0; local_10a4 < 1; local_10a4 = local_10a4 + 1) {
          local_10a8 = local_10a8 * 10 + (*local_10a0 & 0xf);
          local_10a0 = local_10a0 + 1;
        }
        local_1660 = &DAT_00013688 + ((long)local_10a8 + -1) * 0x48;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb16;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_10b0 = &DAT_0001367e;
        local_10b4 = 1;
        local_10c8 = 0;
        local_10c4 = 0;
        for (local_10c0 = &DAT_0001367e;
            (local_10c4 < 0 && ((*local_10c0 < 0x31 || (0x39 < *local_10c0))));
            local_10c0 = local_10c0 + 1) {
          local_10c4 = local_10c4 + 1;
        }
        for (local_10c4 = 0; local_10c4 < 1; local_10c4 = local_10c4 + 1) {
          local_10c8 = local_10c8 * 10 + (*local_10c0 & 0xf);
          local_10c0 = local_10c0 + 1;
        }
        local_1660 = &DAT_0001368e + ((long)local_10c8 + -1) * 0x48;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc45;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_10d0 = &DAT_0001367e;
        local_10d4 = 1;
        local_10e8 = 0;
        local_10e4 = 0;
        for (local_10e0 = &DAT_0001367e;
            (local_10e4 < 0 && ((*local_10e0 < 0x31 || (0x39 < *local_10e0))));
            local_10e0 = local_10e0 + 1) {
          local_10e4 = local_10e4 + 1;
        }
        for (local_10e4 = 0; local_10e4 < 1; local_10e4 = local_10e4 + 1) {
          local_10e8 = local_10e8 * 10 + (*local_10e0 & 0xf);
          local_10e0 = local_10e0 + 1;
        }
        local_1660 = &DAT_00013694 + ((long)local_10e8 + -1) * 0x48;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd74;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_10f0 = &DAT_0001367e;
        local_10f4 = 1;
        local_1108 = 0;
        local_1104 = 0;
        for (local_1100 = &DAT_0001367e;
            (local_1104 < 0 && ((*local_1100 < 0x31 || (0x39 < *local_1100))));
            local_1100 = local_1100 + 1) {
          local_1104 = local_1104 + 1;
        }
        for (local_1104 = 0; local_1104 < 1; local_1104 = local_1104 + 1) {
          local_1108 = local_1108 * 10 + (*local_1100 & 0xf);
          local_1100 = local_1100 + 1;
        }
        local_1660 = &DAT_0001369a + ((long)local_1108 + -1) * 0x48;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea3;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1110 = &DAT_0001367e;
        local_1114 = 1;
        local_1128 = 0;
        local_1124 = 0;
        for (local_1120 = &DAT_0001367e;
            (local_1124 < 0 && ((*local_1120 < 0x31 || (0x39 < *local_1120))));
            local_1120 = local_1120 + 1) {
          local_1124 = local_1124 + 1;
        }
        for (local_1124 = 0; local_1124 < 1; local_1124 = local_1124 + 1) {
          local_1128 = local_1128 * 10 + (*local_1120 & 0xf);
          local_1120 = local_1120 + 1;
        }
        local_1660 = &DAT_000136a0 + ((long)local_1128 + -1) * 0x48;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd2;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1130 = &DAT_0001367e;
        local_1134 = 1;
        local_1148 = 0;
        local_1144 = 0;
        for (local_1140 = &DAT_0001367e;
            (local_1144 < 0 && ((*local_1140 < 0x31 || (0x39 < *local_1140))));
            local_1140 = local_1140 + 1) {
          local_1144 = local_1144 + 1;
        }
        for (local_1144 = 0; local_1144 < 1; local_1144 = local_1144 + 1) {
          local_1148 = local_1148 * 10 + (*local_1140 & 0xf);
          local_1140 = local_1140 + 1;
        }
        local_1660 = &DAT_000136a6 + ((long)local_1148 + -1) * 0x48;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1101;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1150 = &DAT_0001367e;
        local_1154 = 1;
        local_1168 = 0;
        local_1164 = 0;
        for (local_1160 = &DAT_0001367e;
            (local_1164 < 0 && ((*local_1160 < 0x31 || (0x39 < *local_1160))));
            local_1160 = local_1160 + 1) {
          local_1164 = local_1164 + 1;
        }
        for (local_1164 = 0; local_1164 < 1; local_1164 = local_1164 + 1) {
          local_1168 = local_1168 * 10 + (*local_1160 & 0xf);
          local_1160 = local_1160 + 1;
        }
        local_1660 = &DAT_000136ac + ((long)local_1168 + -1) * 0x48;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1230;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1170 = &DAT_0001367e;
        local_1174 = 1;
        local_1188 = 0;
        local_1184 = 0;
        for (local_1180 = &DAT_0001367e;
            (local_1184 < 0 && ((*local_1180 < 0x31 || (0x39 < *local_1180))));
            local_1180 = local_1180 + 1) {
          local_1184 = local_1184 + 1;
        }
        for (local_1184 = 0; local_1184 < 1; local_1184 = local_1184 + 1) {
          local_1188 = local_1188 * 10 + (*local_1180 & 0xf);
          local_1180 = local_1180 + 1;
        }
        local_1660 = &DAT_000136b2 + ((long)local_1188 + -1) * 0x48;
        local_1658 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x135f;
        _cob_set_packed_zero(&local_1668);
        local_1190 = &DAT_0001367e;
        local_1194 = 1;
        local_11a8 = 0;
        local_11a4 = 0;
        for (local_11a0 = &DAT_0001367e;
            (local_11a4 < 0 && ((*local_11a0 < 0x31 || (0x39 < *local_11a0))));
            local_11a0 = local_11a0 + 1) {
          local_11a4 = local_11a4 + 1;
        }
        for (local_11a4 = 0; local_11a4 < 1; local_11a4 = local_11a4 + 1) {
          local_11a8 = local_11a8 * 10 + (*local_11a0 & 0xf);
          local_11a0 = local_11a0 + 1;
        }
        lVar9 = ((long)local_11a8 + -1) * 0x48;
        puVar7 = &DAT_000136b2 + lVar9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x148c;
        ___memcpy_chk(&DAT_000136b8 + lVar9,puVar7,6,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x14af;
        ___memcpy_chk(&DAT_000136be + lVar9,puVar7,0xc,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x14d2;
        ___memcpy_chk(&DAT_000136ca + lVar9,puVar7,6,0xffffffffffffffff);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x14fc;
      _cob_move(&_sl820__f_19,&_sl820__f_341);
      local_1688 = &local_1018;
      local_1010 = 0x18;
      local_1018 = (code *)&LAB_00001532;
      _DAT_000137dc = *local_1608;
      DAT_000137e4 = *(undefined2 *)(local_1608 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x6a5e;
      iVar6 = _cob_cmp_numdisp(local_1600 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1600 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x6a8e;
      iVar6 = _cob_cmp_numdisp(local_1600 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x6ab7;
        iVar6 = _cob_cmp_numdisp(local_1600 + 0x147,1,2,0);
        uVar3 = _DAT_000137dc;
        if (iVar6 == 0) {
          uVar2 = DAT_000137dc;
          _sl820__b_176 = DAT_000137dc;
          uVar5 = DAT_000137df;
          _DAT_000137dc = CONCAT62(DAT_000137dc_2,uVar5);
          uVar4 = _DAT_000137dc;
          _DAT_000137e1 = SUB83(uVar3,5);
          _DAT_000137dc = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_000137dc =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000f91a._0_8_,4),*(undefined4 *)((long)local_1608 + 6));
          uVar3 = _DAT_000137dc;
          DAT_000137dc_2._5_1_ = SUB81(s_ccyy_mm_dd_0000f91a._0_8_,7);
          _DAT_000137dc = (undefined5)uVar3;
          _DAT_000137dc = CONCAT25(*(undefined2 *)((long)local_1608 + 3),_DAT_000137dc);
          DAT_000137e4 = *(undefined2 *)local_1608;
        }
      }
      if (local_1010 == 0x18) {
        local_1708 = local_1018;
      }
      else {
        local_38 = &_sl820__f_25;
        *(undefined4 *)(local_1618 + 0x7c) = 1;
        *(undefined4 *)(local_1618 + 0xac) = 0;
        if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1618 + 0x78) = 0;
        }
        bVar10 = true;
        if (_sl820__call_maps04 != (code *)0x0) {
          bVar10 = *(int *)(local_1618 + 0x90) == 1;
        }
        if (bVar10) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6c17;
          _sl820__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x6c2b;
        _sl820__b_2 = (*_sl820__call_maps04)(&_sl820__b_25);
        if (local_1010 == 0x1c) {
          local_1708 = local_1018;
        }
        else {
          while( true ) {
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_28 = &_sl820__f_724;
            local_20 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 4;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas000 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6d46;
              _sl820__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6d72;
            _sl820__b_2 = (*_sl820__call_acas000)
                                    (local_1600,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x21) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_279;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas004 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6e9f;
              _sl820__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6ed2;
            _sl820__b_2 = (*_sl820__call_acas004)
                                    (local_1600,&_sl820__b_201,&_sl820__b_50,local_1610,
                                     &_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x22) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_125;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas005 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6fff;
              _sl820__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7036;
            _sl820__b_2 = (*_sl820__call_acas005)
                                    (local_1600,0x13643,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x23) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_126;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas006 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7163;
              _sl820__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x719a;
            _sl820__b_2 = (*_sl820__call_acas006)
                                    (local_1600,0x13644,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x24) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_127;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas007 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x72c7;
              _sl820__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x72fe;
            _sl820__b_2 = (*_sl820__call_acas007)
                                    (local_1600,0x13645,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x25) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_128;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas008 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x742b;
              _sl820__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7462;
            _sl820__b_2 = (*_sl820__call_acas008)
                                    (local_1600,0x13646,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x26) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_129;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas010 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x758f;
              _sl820__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x75c6;
            _sl820__b_2 = (*_sl820__call_acas010)
                                    (local_1600,0x13647,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x27) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_130;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas011 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x76ec;
              _sl820__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7723;
            _sl820__b_2 = (*_sl820__call_acas011)
                                    (local_1600,0x13648,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x28) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_280;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas012 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7850;
              _sl820__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7883;
            _sl820__b_2 = (*_sl820__call_acas012)
                                    (local_1600,&_sl820__b_280,&_sl820__b_50,local_1610,
                                     &_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x29) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_131;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas013 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x79b0;
              _sl820__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x79e7;
            _sl820__b_2 = (*_sl820__call_acas013)
                                    (local_1600,0x13649,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x2a) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_132;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas014 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7b14;
              _sl820__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7b4b;
            _sl820__b_2 = (*_sl820__call_acas014)
                                    (local_1600,0x1364a,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x2b) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_133;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas015 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7c78;
              _sl820__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7caf;
            _sl820__b_2 = (*_sl820__call_acas015)
                                    (local_1600,0x1364b,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x2c) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_279;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas016 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7ddc;
              _sl820__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7e0f;
            _sl820__b_2 = (*_sl820__call_acas016)
                                    (local_1600,&_sl820__b_201,&_sl820__b_50,local_1610,
                                     &_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x2d) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_134;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas017 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7f3c;
              _sl820__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7f73;
            _sl820__b_2 = (*_sl820__call_acas017)
                                    (local_1600,0x1364c,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x2e) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_137;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas019 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x80a0;
              _sl820__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x80d7;
            _sl820__b_2 = (*_sl820__call_acas019)
                                    (local_1600,0x1364f,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x2f) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_135;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas022 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8204;
              _sl820__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x823b;
            _sl820__b_2 = (*_sl820__call_acas022)
                                    (local_1600,0x1364d,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x30) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_134;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas023 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8368;
              _sl820__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x839f;
            _sl820__b_2 = (*_sl820__call_acas023)
                                    (local_1600,0x1364c,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x31) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_138;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas026 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x84cc;
              _sl820__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8503;
            _sl820__b_2 = (*_sl820__call_acas026)
                                    (local_1600,0x13650,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x32) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_139;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas029 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8630;
              _sl820__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8667;
            _sl820__b_2 = (*_sl820__call_acas029)
                                    (local_1600,0x13651,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x33) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_138;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas030 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8794;
              _sl820__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x87cb;
            _sl820__b_2 = (*_sl820__call_acas030)
                                    (local_1600,0x13650,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x34) {
              local_1708 = *local_1688;
              goto LAB_0000f446;
            }
            DAT_00013263 = 0x31;
            _DAT_00012ac8 = local_1600;
            local_38 = &_sl820__f_466;
            local_30 = &_sl820__f_136;
            local_28 = &_sl820__f_50;
            _DAT_00012af8 = local_1610;
            local_20 = &_sl820__f_724;
            local_18 = &_sl820__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl820__call_acas032 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x88f8;
              _sl820__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x892f;
            _sl820__b_2 = (*_sl820__call_acas032)
                                    (local_1600,0x1364e,&_sl820__b_50,local_1610,&_sl820__b_452);
            if (*(int *)(local_1688 + 1) == 0x35) break;
            _DAT_0001362e = 0x3130;
            DAT_00013630 = 0x32;
            *(undefined4 *)(local_1688 + 3) = 0x21;
            local_1688[2] = (code *)&LAB_0000899e;
            local_1688 = local_1688 + 2;
          }
          local_1708 = *local_1688;
        }
      }
LAB_0000f446:
                    /* WARNING: Could not recover jumptable at 0x0000f44d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (*local_1708)();
      return uVar8;
    }
    local_15ec = 0xffffffff;
  }
LAB_0000f418:
  if (*(long *)PTR____stack_chk_guard_00011008 == local_10) {
    return (ulong)local_15ec;
  }
LAB_0000f44f:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000f454;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl820_module_init
// Address:  0000f460
// ========================================

void _sl820_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl820";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:57";
  *(char **)(param_1 + 0x20) = "sl820.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dad5;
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
// Address:  0000f5cf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f5cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00012000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000f5d5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f5d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00012008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000f5db
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f5db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00012010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000f5e1
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f5e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00012018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000f5e7
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f5e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00012020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000f5ed
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f5ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00012028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000f5f3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f5f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00012030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000f5f9
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f5f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00012038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000f5ff
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f5ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00012040)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000f605
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f605. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00012048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000f60b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f60b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00012050)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000f611
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f611. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00012058)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000f617
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f617. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00012060)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000f61d
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f61d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00012068)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  0000f623
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f623. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00012070)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000f629
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f629. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_00012078)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000f62f
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f62f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00012080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000f635
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f635. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00012088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000f63b
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f63b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00012090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000f641
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f641. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00012098)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000f647
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f647. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_000120a0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000f64d
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f64d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000120a8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000f653
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f653. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000120b0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000f659
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f659. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000120b8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000f65f
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f65f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000120c0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000f665
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f665. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000120c8)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  0000f66b
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f66b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000120d0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000f671
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f671. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_000120d8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000f677
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f677. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000120e0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000f67d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f67d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000120e8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000f683
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f683. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000120f0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000f689
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f689. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000120f8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000f68f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f68f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00012100)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000f695
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f695. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00012108)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000f69b
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f69b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00012110)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000f6a1
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00012118)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000f6a7
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_00012120)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000f6ad
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f6ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00012128)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000f6b3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f6b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00012130)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000f6b9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f6b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00012138)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000f6bf
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f6bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00012140)();
  return pvVar1;
}



// Summary: 45 functions decompiled, 0 failed
