// Ghidra decompiled output for: sales_sl050.dylib
// Decompiled at: Mon Apr 06 14:14:46 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl050.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl050
// Address:  00000710
// ========================================

void _sl050(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl050_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl050_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl050_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  undefined8 local_1658;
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
        if (_sl050__initialized == 0) {
          local_15ec = 0;
          goto LAB_0000f59f;
        }
        if ((_sl050__module != 0) && (*(int *)(_sl050__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00011008 != local_10) goto LAB_0000f5d6;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xf407;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl050__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xf42e;
          _cob_close(_sl050__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf43e;
        _cob_file_free(&_sl050__h_PRINT_FILE,0);
        _sl050__call_acas032 = (code *)0x0;
        _sl050__call_acas030 = (code *)0x0;
        _sl050__call_acas029 = (code *)0x0;
        _sl050__call_acas026 = (code *)0x0;
        _sl050__call_acas023 = (code *)0x0;
        _sl050__call_acas022 = (code *)0x0;
        _sl050__call_acas019 = (code *)0x0;
        _sl050__call_acas017 = (code *)0x0;
        _sl050__call_acas016 = (code *)0x0;
        _sl050__call_acas015 = (code *)0x0;
        _sl050__call_acas014 = (code *)0x0;
        _sl050__call_acas013 = (code *)0x0;
        _sl050__call_acas012 = (code *)0x0;
        _sl050__call_acas011 = (code *)0x0;
        _sl050__call_acas010 = (code *)0x0;
        _sl050__call_acas008 = (code *)0x0;
        _sl050__call_acas007 = (code *)0x0;
        _sl050__call_acas006 = (code *)0x0;
        _sl050__call_acas005 = (code *)0x0;
        _sl050__call_acas004 = (code *)0x0;
        _sl050__call_acas000 = (code *)0x0;
        _sl050__call_maps04 = (code *)0x0;
        _sl050__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf546;
        _cob_module_free(&_sl050__module);
        _sl050__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xf55c;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xf573;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xf58a;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_15ec = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x8ba;
    iVar6 = _cob_module_global_enter(&_sl050__module,&local_1618,0,local_15f0,0);
    if (iVar6 == 0) {
      *(undefined ***)(_sl050__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000dda7;
      if (_sl050__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xddd4;
        _sl050_module_init(_sl050__module);
        *(undefined8 *)(_sl050__module + 0x38) = 0;
        *(undefined **)(_sl050__module + 0x40) = &_sl050__f_770;
        *(undefined8 *)(_sl050__module + 0x48) = 0;
        *(undefined8 *)(_sl050__module + 0x98) = 0;
        *(undefined8 *)(_sl050__module + 0xa0) = 0;
        *(undefined8 *)(_sl050__module + 0xa8) = 0;
        *(undefined8 *)(_sl050__module + 0xb0) = 0;
        *(undefined8 *)(_sl050__module + 0xc0) = 0;
        *(undefined8 *)(_sl050__module + 0xb8) = 0;
        *(undefined8 *)(_sl050__module + 200) = 0;
        *(undefined8 *)(_sl050__module + 0xd0) = 0;
        *(undefined8 *)(_sl050__module + 0xd8) = 0;
        *(undefined8 *)(_sl050__module + 0xe0) = 0;
        *(undefined8 *)(_sl050__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xded6;
        _cob_set_cancel(_sl050__module);
        _sl050__b_2 = 0;
        _sl050__b_19 = s_SL050__3_02_19__0000fb88[0];
        _sl050__b_19_1._0_1_ = s_SL050__3_02_19__0000fb88[1];
        _sl050__b_19_1._1_1_ = s_SL050__3_02_19__0000fb88[2];
        _sl050__b_19_1._2_1_ = s_SL050__3_02_19__0000fb88[3];
        _sl050__b_19_1._3_1_ = s_SL050__3_02_19__0000fb88[4];
        _sl050__b_19_1._4_1_ = s_SL050__3_02_19__0000fb88[5];
        _sl050__b_19_1._5_1_ = s_SL050__3_02_19__0000fb88[6];
        _sl050__b_19_1._6_1_ = s_SL050__3_02_19__0000fb88[7];
        DAT_00012d88 = s_SL050__3_02_19__0000fb88[8];
        DAT_00012d88_1._0_1_ = s_SL050__3_02_19__0000fb88[9];
        DAT_00012d88_1._1_1_ = s_SL050__3_02_19__0000fb88[10];
        DAT_00012d88_1._2_1_ = s_SL050__3_02_19__0000fb88[0xb];
        DAT_00012d8c = s_SL050__3_02_19__0000fb88[0xc];
        DAT_00012d8c_1 = s_SL050__3_02_19__0000fb88[0xd];
        DAT_00012d8e = s_SL050__3_02_19__0000fb88[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf2c;
        _memcpy(&_sl050__b_20,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf48;
        _memcpy(&DAT_00012e05,"Smart_Tank_7300                                 ",0x30);
        DAT_00012e35 = s_prt_1_0000fc3f[0];
        DAT_00012e35_1._0_1_ = s_prt_1_0000fc3f[1];
        DAT_00012e35_1._1_1_ = s_prt_1_0000fc3f[2];
        DAT_00012e35_1._2_1_ = s_prt_1_0000fc3f[3];
        DAT_00012e35_1._3_1_ = s_prt_1_0000fc3f[4];
        DAT_00012e35_1._4_1_ = s_prt_1_0000fc3f[5];
        DAT_00012e35_1._5_1_ = s_prt_1_0000fc3f[6];
        DAT_00012e35_1._6_1_ = s_prt_1_0000fc3f[7];
        DAT_00012e3d = s_prt_1_0000fc3f[8];
        DAT_00012e3d_1._0_1_ = s_prt_1_0000fc3f[9];
        DAT_00012e3d_1._1_1_ = s_prt_1_0000fc3f[10];
        DAT_00012e3d_1._2_1_ = s_prt_1_0000fc3f[0xb];
        DAT_00012e3d_1._3_1_ = s_prt_1_0000fc3f[0xc];
        DAT_00012e3d_1._4_1_ = s_prt_1_0000fc3f[0xd];
        DAT_00012e3d_1._5_1_ = s_prt_1_0000fc3f[0xe];
        DAT_00012e3d_1._6_1_ = s_prt_1_0000fc3f[0xf];
        DAT_00012e45 = s_prt_1_0000fc3f[0x10];
        DAT_00012e45_1._0_1_ = s_prt_1_0000fc3f[0x11];
        DAT_00012e45_1._1_1_ = s_prt_1_0000fc3f[0x12];
        DAT_00012e45_1._2_1_ = s_prt_1_0000fc3f[0x13];
        DAT_00012e45_1._3_1_ = s_prt_1_0000fc3f[0x14];
        DAT_00012e45_1._4_1_ = s_prt_1_0000fc3f[0x15];
        DAT_00012e45_1._5_1_ = s_prt_1_0000fc3f[0x16];
        DAT_00012e45_1._6_1_ = s_prt_1_0000fc3f[0x17];
        _sl050__b_24 = s_prt_1_0000fc3f[0];
        _sl050__b_24_1._0_1_ = s_prt_1_0000fc3f[1];
        _sl050__b_24_1._1_1_ = s_prt_1_0000fc3f[2];
        _sl050__b_24_1._2_1_ = s_prt_1_0000fc3f[3];
        _sl050__b_24_1._3_1_ = s_prt_1_0000fc3f[4];
        _sl050__b_24_1._4_1_ = s_prt_1_0000fc3f[5];
        _sl050__b_24_1._5_1_ = s_prt_1_0000fc3f[6];
        _sl050__b_24_1._6_1_ = s_prt_1_0000fc3f[7];
        DAT_00012e58 = s_prt_1_0000fc3f[8];
        DAT_00012e58_1._0_1_ = s_prt_1_0000fc3f[9];
        DAT_00012e58_1._1_1_ = s_prt_1_0000fc3f[10];
        DAT_00012e58_1._2_1_ = s_prt_1_0000fc3f[0xb];
        DAT_00012e58_1._3_1_ = s_prt_1_0000fc3f[0xc];
        DAT_00012e58_1._4_1_ = s_prt_1_0000fc3f[0xd];
        DAT_00012e58_1._5_1_ = s_prt_1_0000fc3f[0xe];
        DAT_00012e58_1._6_1_ = s_prt_1_0000fc3f[0xf];
        DAT_00012e60 = s_prt_1_0000fc3f[0x10];
        DAT_00012e60_1._0_1_ = s_prt_1_0000fc3f[0x11];
        DAT_00012e60_1._1_1_ = s_prt_1_0000fc3f[0x12];
        DAT_00012e60_1._2_1_ = s_prt_1_0000fc3f[0x13];
        DAT_00012e60_1._3_1_ = s_prt_1_0000fc3f[0x14];
        DAT_00012e60_1._4_1_ = s_prt_1_0000fc3f[0x15];
        DAT_00012e60_1._5_1_ = s_prt_1_0000fc3f[0x16];
        DAT_00012e60_1._6_1_ = s_prt_1_0000fc3f[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdfb2;
        _memset(&_sl050__b_25,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdfc9;
        _memset(&DAT_00012e7a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdfdf;
        _memset(&_sl050__b_50,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdff6;
        _memset(&DAT_00012e83,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe010;
        _memset(&DAT_00012e87,0x30,2);
        DAT_00012e89 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe031;
        _memset(&DAT_00012e8a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe04b;
        _memset(&DAT_00012e92,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe068;
        _memset(&DAT_0001309f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe085;
        _memset(&DAT_000132ac,0x20,0x16);
        DAT_000132c2 = 0x20;
        DAT_000132c3 = 0x30;
        DAT_000132c4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe0b7;
        _memset(&DAT_000132c5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe0d4;
        _memset(&DAT_000132c8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe0f1;
        _memset(&DAT_000132cd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe10e;
        _memset(&DAT_000134cd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe12b;
        _memset(&DAT_000134d2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe148;
        _memset(&DAT_00013512,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe165;
        _memset(&DAT_000135f9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe182;
        _memset(&DAT_000135fb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe19f;
        _memset(&DAT_00013602,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe1bc;
        _memset(&DAT_0001360e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe1d9;
        _memset(&DAT_0001361a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe1f6;
        _memset(&DAT_00013626,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe213;
        _memset(&DAT_00013646,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe230;
        _memset(&DAT_00013686,0x20,5);
        DAT_0001368b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe254;
        _memset(&DAT_0001368c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe26a;
        _memset(&_sl050__b_121,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe280;
        _memset(&_sl050__b_140,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe296;
        _memset(&_sl050__b_149,0x20,0xd);
        DAT_000136dd = 0x30;
        DAT_000136de = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe2be;
        _memset(&DAT_000136df,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe2d8;
        _memset(&DAT_000136e1,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe2f2;
        _memset(&DAT_000136e4,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe30c;
        _memset(&DAT_000136e6,0x30,2);
        local_1668 = 6;
        local_1660 = &DAT_000136e8;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe343;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_000136ee;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe37a;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_000136f4;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe3b1;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_000136fa;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe3e8;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013700;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe41f;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013706;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe456;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_0001370c;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe48d;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013712;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe4c4;
        _cob_set_packed_zero(&local_1668);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe4f9;
        ___memcpy_chk(&DAT_00013718,&DAT_00013712,6,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe51c;
        ___memcpy_chk(&DAT_0001371e,&DAT_00013712,0xc,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe53f;
        ___memcpy_chk(&DAT_0001372a,&DAT_00013712,6,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe574;
        ___memcpy_chk(&DAT_00013730,&DAT_000136e8,0x48,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe59a;
        ___memcpy_chk(&DAT_00013778,&DAT_000136e8,0x90);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe5a6;
        _cob_set_packed_zero(&_sl050__f_171);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe5b2;
        _cob_set_packed_zero(&_sl050__f_172);
        DAT_0001380e = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe5d6;
        _memset(&DAT_0001380f,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe5ec;
        _memset(&_sl050__b_175,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe602;
        _memset(&_sl050__b_176,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe61a;
        _memcpy(&_sl050__b_198,"SL120 No Transactions to proof! ...Press return for menu.",0x39);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe636;
        _memcpy(&DAT_00013889,"SL121 Sales Ledger file not found .. Press return for menu.",0x3b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe64c;
        _memset(&_sl050__b_201,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe666;
        _memset(&DAT_000138da,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe67d;
        _memset(&DAT_000138e1,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe697;
        _memset(&DAT_000138e5,0x20,10);
        DAT_000138ef = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe6b8;
        _memset(&DAT_000138f0,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe6ce;
        _memset(&_sl050__b_280,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe6eb;
        _memset(&DAT_00013a21,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe708;
        _memset(&DAT_00013a29,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe725;
        _memset(&DAT_00013a2c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe73f;
        _memset(&DAT_00013a2e,0,0x2a);
        local_1668 = 6;
        local_1660 = &DAT_00013a58;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe778;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013a5e;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe7b1;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013a64;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe7ea;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013a6a;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe823;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013a70;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe85c;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013a76;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe895;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1660 = &DAT_00013a7c;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe8ce;
        _cob_set_packed_zero(&local_1668);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe8eb;
        _memset(&DAT_00013a82,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe908;
        _memset(&DAT_00013a86,0x20,6);
        _sl050__b_333 = s_Receipts_0000fcce[0];
        _sl050__b_333_1._0_1_ = s_Receipts_0000fcce[1];
        _sl050__b_333_1._1_1_ = s_Receipts_0000fcce[2];
        _sl050__b_333_1._2_1_ = s_Receipts_0000fcce[3];
        _sl050__b_333_1._3_1_ = s_Receipts_0000fcce[4];
        _sl050__b_333_1._4_1_ = s_Receipts_0000fcce[5];
        _sl050__b_333_1._5_1_ = s_Receipts_0000fcce[6];
        _sl050__b_333_1._6_1_ = s_Receipts_0000fcce[7];
        DAT_00013a98 = s_Receipts_0000fcce[8];
        DAT_00013a98_1._0_1_ = s_Receipts_0000fcce[9];
        DAT_00013a98_1._1_1_ = s_Receipts_0000fcce[10];
        DAT_00013a98_1._2_1_ = s_Receipts_0000fcce[0xb];
        DAT_00013a98_1._3_1_ = s_Receipts_0000fcce[0xc];
        DAT_00013a98_1._4_1_ = s_Receipts_0000fcce[0xd];
        DAT_00013a98_1._5_1_ = s_Receipts_0000fcce[0xe];
        DAT_00013a98_1._6_1_ = s_Receipts_0000fcce[0xf];
        DAT_00013aa0 = s_Receipts_0000fcce[0x10];
        DAT_00013aa1 = s_Invoices_0000fce0[0];
        DAT_00013aa1_1._0_1_ = s_Invoices_0000fce0[1];
        DAT_00013aa1_1._1_1_ = s_Invoices_0000fce0[2];
        DAT_00013aa1_1._2_1_ = s_Invoices_0000fce0[3];
        DAT_00013aa1_1._3_1_ = s_Invoices_0000fce0[4];
        DAT_00013aa1_1._4_1_ = s_Invoices_0000fce0[5];
        DAT_00013aa1_1._5_1_ = s_Invoices_0000fce0[6];
        DAT_00013aa1_1._6_1_ = s_Invoices_0000fce0[7];
        DAT_00013aa9 = s_Invoices_0000fce0[8];
        DAT_00013aa9_1._0_1_ = s_Invoices_0000fce0[9];
        DAT_00013aa9_1._1_1_ = s_Invoices_0000fce0[10];
        DAT_00013aa9_1._2_1_ = s_Invoices_0000fce0[0xb];
        DAT_00013aa9_1._3_1_ = s_Invoices_0000fce0[0xc];
        DAT_00013aa9_1._4_1_ = s_Invoices_0000fce0[0xd];
        DAT_00013aa9_1._5_1_ = s_Invoices_0000fce0[0xe];
        DAT_00013aa9_1._6_1_ = s_Invoices_0000fce0[0xf];
        DAT_00013ab1 = s_Invoices_0000fce0[0x10];
        DAT_00013ab2 = s_Credit_Notes_0000fcf2[0];
        DAT_00013ab2_1._0_1_ = s_Credit_Notes_0000fcf2[1];
        DAT_00013ab2_1._1_1_ = s_Credit_Notes_0000fcf2[2];
        DAT_00013ab2_1._2_1_ = s_Credit_Notes_0000fcf2[3];
        DAT_00013ab2_1._3_1_ = s_Credit_Notes_0000fcf2[4];
        DAT_00013ab2_1._4_1_ = s_Credit_Notes_0000fcf2[5];
        DAT_00013ab2_1._5_1_ = s_Credit_Notes_0000fcf2[6];
        DAT_00013ab2_1._6_1_ = s_Credit_Notes_0000fcf2[7];
        DAT_00013aba = s_Credit_Notes_0000fcf2[8];
        DAT_00013aba_1._0_1_ = s_Credit_Notes_0000fcf2[9];
        DAT_00013aba_1._1_1_ = s_Credit_Notes_0000fcf2[10];
        DAT_00013aba_1._2_1_ = s_Credit_Notes_0000fcf2[0xb];
        DAT_00013aba_1._3_1_ = s_Credit_Notes_0000fcf2[0xc];
        DAT_00013aba_1._4_1_ = s_Credit_Notes_0000fcf2[0xd];
        DAT_00013aba_1._5_1_ = s_Credit_Notes_0000fcf2[0xe];
        DAT_00013aba_1._6_1_ = s_Credit_Notes_0000fcf2[0xf];
        DAT_00013ac2 = s_Credit_Notes_0000fcf2[0x10];
        DAT_00013ac3 = s_Pro_Formas_0000fd04[0];
        DAT_00013ac3_1._0_1_ = s_Pro_Formas_0000fd04[1];
        DAT_00013ac3_1._1_1_ = s_Pro_Formas_0000fd04[2];
        DAT_00013ac3_1._2_1_ = s_Pro_Formas_0000fd04[3];
        DAT_00013ac3_1._3_1_ = s_Pro_Formas_0000fd04[4];
        DAT_00013ac3_1._4_1_ = s_Pro_Formas_0000fd04[5];
        DAT_00013ac3_1._5_1_ = s_Pro_Formas_0000fd04[6];
        DAT_00013ac3_1._6_1_ = s_Pro_Formas_0000fd04[7];
        DAT_00013acb = s_Pro_Formas_0000fd04[8];
        DAT_00013acb_1._0_1_ = s_Pro_Formas_0000fd04[9];
        DAT_00013acb_1._1_1_ = s_Pro_Formas_0000fd04[10];
        DAT_00013acb_1._2_1_ = s_Pro_Formas_0000fd04[0xb];
        DAT_00013acb_1._3_1_ = s_Pro_Formas_0000fd04[0xc];
        DAT_00013acb_1._4_1_ = s_Pro_Formas_0000fd04[0xd];
        DAT_00013acb_1._5_1_ = s_Pro_Formas_0000fd04[0xe];
        DAT_00013acb_1._6_1_ = s_Pro_Formas_0000fd04[0xf];
        DAT_00013ad3 = s_Pro_Formas_0000fd04[0x10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9be;
        _memset(&_sl050__b_340,0x20,0x31);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9da;
        _memcpy(&DAT_00013b11,
                "Unapplied Sales Transaction Report                                         ",0x4b);
        DAT_00013b5c = s_Page_0000fd62[0];
        DAT_00013b5c_1._0_1_ = s_Page_0000fd62[1];
        DAT_00013b5c_1._1_1_ = s_Page_0000fd62[2];
        DAT_00013b5c_1._2_1_ = s_Page_0000fd62[3];
        DAT_00013b60 = s_Page_0000fd62[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea05;
        _cob_move(&_cob_all_zero,&_sl050__f_344);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea1b;
        _memset(&_sl050__b_345,0x20,0x31);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea35;
        _memset(&DAT_00013ba1,0x20,0x22);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea4f;
        _memset(&DAT_00013bc3,0x20,0x27);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea69;
        _memset(&DAT_00013bea,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea81;
        _memcpy(&_sl050__b_350,"  Number ---Date--- <------------Customer------------>  --Type-- ",
                0x41);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea9b;
        _memset(&DAT_00013c41,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeab7;
        _memcpy(&DAT_00013c4a," Goods   Anal Vat      <---Net-->  <---Vat-->  <--Gross->",0x39);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeacd;
        _memset(&_sl050__b_354,0x20,0x4b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeae7;
        _memset(&DAT_00013cdb,0x20,8);
        DAT_00013ce3 = s_<_Code_>_0000fde4[0];
        DAT_00013ce3_1._0_1_ = s_<_Code_>_0000fde4[1];
        DAT_00013ce3_1._1_1_ = s_<_Code_>_0000fde4[2];
        DAT_00013ce3_1._2_1_ = s_<_Code_>_0000fde4[3];
        DAT_00013ce3_1._3_1_ = s_<_Code_>_0000fde4[4];
        DAT_00013ce3_1._4_1_ = s_<_Code_>_0000fde4[5];
        DAT_00013ce3_1._5_1_ = s_<_Code_>_0000fde4[6];
        DAT_00013ce3_1._6_1_ = s_<_Code_>_0000fde4[7];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb08;
        _cob_move(&_cob_all_zero,&_sl050__f_359);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb22;
        _memset(&DAT_00013cf9,0x20,0xb);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb35;
        _cob_move(&_cob_all_space,&_sl050__f_361);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb4f;
        _memset(&DAT_00013d0c,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb69;
        _memset(&DAT_00013d25,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb83;
        _memset(&DAT_00013d27,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb96;
        _cob_move(&_cob_all_zero,&_sl050__f_365);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebb0;
        _memset(&DAT_00013d42,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebc3;
        _cob_move(&_cob_all_zero,&_sl050__f_367);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebd6;
        _cob_move(&_cob_all_zero,&_sl050__f_368);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebe9;
        _cob_move(&_cob_all_zero,&_sl050__f_369);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebff;
        _memset(&_sl050__b_370,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec19;
        _memset(&DAT_00013dad,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec2c;
        _cob_move(&_cob_all_zero,&_sl050__f_373);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec46;
        _memset(&DAT_00013dd2,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec60;
        _memset(&DAT_00013dd4,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec7a;
        _memset(&DAT_00013dd6,0x20,2);
        DAT_00013dd8 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec9b;
        _memset(&DAT_00013dd9,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xecae;
        _cob_move(&_cob_all_zero,&_sl050__f_379);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xecc1;
        _cob_move(&_cob_all_zero,&_sl050__f_380);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xecd4;
        _cob_move(&_cob_all_zero,&_sl050__f_381);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xecea;
        _memset(&_sl050__b_382,0x20,7);
        DAT_00013e17 = s_Total_0000fded[0];
        DAT_00013e17_1._0_1_ = s_Total_0000fded[1];
        DAT_00013e17_1._1_1_ = s_Total_0000fded[2];
        DAT_00013e17_1._2_1_ = s_Total_0000fded[3];
        DAT_00013e1b = s_Total_0000fded[4];
        DAT_00013e1b_1 = s_Total_0000fded[5];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed1e;
        _memset(&DAT_00013e1d,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed31;
        _cob_move(&_cob_all_zero,&_sl050__f_386);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed44;
        _cob_move(&_cob_all_zero,&_sl050__f_387);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed57;
        _cob_move(&_cob_all_zero,&_sl050__f_388);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed6a;
        _cob_move(&_cob_all_zero,&_sl050__f_389);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed7d;
        _cob_move(&_cob_all_zero,&_sl050__f_390);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed90;
        _cob_move(&_cob_all_zero,&_sl050__f_391);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeda3;
        _cob_move(&_cob_all_zero,&_sl050__f_392);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xedb9;
        _memset(&_sl050__b_393,0x20,0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xedd5;
        _memcpy(&DAT_00013eb4,
                "Goods    Discount  Prompt Pay    Carriage         Net         Vat       Gross ",
                0x4e);
        _sl050__b_396 = s_Vat_Code_0000fe43[0];
        _sl050__b_396_1._0_1_ = s_Vat_Code_0000fe43[1];
        _sl050__b_396_1._1_1_ = s_Vat_Code_0000fe43[2];
        _sl050__b_396_1._2_1_ = s_Vat_Code_0000fe43[3];
        _sl050__b_396_1._3_1_ = s_Vat_Code_0000fe43[4];
        _sl050__b_396_1._4_1_ = s_Vat_Code_0000fe43[5];
        _sl050__b_396_1._5_1_ = s_Vat_Code_0000fe43[6];
        _sl050__b_396_1._6_1_ = s_Vat_Code_0000fe43[7];
        DAT_00013f18 = s_Vat_Code_0000fe43[8];
        DAT_00013f19 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee10;
        _memset(&DAT_00013f1a,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee23;
        _cob_move(&_cob_all_zero,&_sl050__f_402);
        DAT_00013f22 = s___0000fe4d[0];
        DAT_00013f22_1._0_1_ = s___0000fe4d[1];
        DAT_00013f22_1._1_1_ = s___0000fe4d[2];
        DAT_00013f22_1._2_1_ = s___0000fe4d[3];
        DAT_00013f26 = s___0000fe4d[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee4e;
        _cob_move(&_cob_all_zero,&_sl050__f_404);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee61;
        _cob_move(&_cob_all_zero,&_sl050__f_405);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee74;
        _cob_move(&_cob_all_zero,&_sl050__f_406);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee87;
        _cob_move(&_cob_all_zero,&_sl050__f_407);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee9f;
        _memcpy(&_sl050__b_408,
                "V.A.T. Reconciliation       Receipts       Invoices   Credit Notes    Proformas",
                0x4f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeeb5;
        _memset(&_sl050__b_410,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeecf;
        _memset(&DAT_00013fed,0x20,0x1a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeee2;
        _cob_move(&_cob_all_zero,&_sl050__f_415);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeefc;
        _memset(&DAT_00014013,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef16;
        _memset(&DAT_00014015,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef29;
        _cob_move(&_cob_all_zero,&_sl050__f_418);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef3f;
        _memset(&_sl050__b_419,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef59;
        _memset(&DAT_0001404d,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef73;
        _memset(&DAT_00014059,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef8d;
        _memset(&DAT_0001405f,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xefa0;
        _cob_move(&_cob_all_zero,&_sl050__f_424);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xefb6;
        _memset(&_sl050__b_425,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xefd0;
        _memset(&DAT_000140ad,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xefea;
        _memset(&DAT_000140b9,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf004;
        _memset(&DAT_000140bf,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf017;
        _cob_move(&_cob_all_zero,&_sl050__f_430);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf031;
        _memset(&DAT_000140d3,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf04b;
        _memset(&DAT_000140d5,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf05e;
        _cob_move(&_cob_all_zero,&_sl050__f_433);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf074;
        _memset(&_sl050__b_434,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf08e;
        _memset(&DAT_0001410d,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf0a8;
        _memset(&DAT_00014119,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf0c2;
        _memset(&DAT_0001411f,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf0d5;
        _cob_move(&_cob_all_zero,&_sl050__f_439);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf0ef;
        _memset(&DAT_00014133,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf109;
        _memset(&DAT_00014135,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf11c;
        _cob_move(&_cob_all_zero,&_sl050__f_442);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf132;
        _memset(&_sl050__b_443,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf14c;
        _memset(&DAT_0001416d,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf166;
        _memset(&DAT_00014179,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf180;
        _memset(&DAT_0001417f,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf193;
        _cob_move(&_cob_all_zero,&_sl050__f_448);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf1ad;
        _memset(&DAT_00014193,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf1c7;
        _memset(&DAT_00014195,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf1da;
        _cob_move(&_cob_all_zero,&_sl050__f_451);
        _sl050__b_452 = 0x31;
        DAT_000141a1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf202;
        _memset(&DAT_000141a2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf218;
        _memset(&_sl050__b_770,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf22c;
        _cob_file_malloc(&_sl050__h_PRINT_FILE,0,0);
        *_sl050__h_PRINT_FILE = "print-file";
        _sl050__h_PRINT_FILE[1] = &_sl050__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf265;
        _memset(&_sl050__h_PRINT_FILE_status,0x30,2);
        _sl050__h_PRINT_FILE[2] = &_c_16;
        _sl050__h_PRINT_FILE[3] = &_sl050__f_18;
        _sl050__h_PRINT_FILE[4] = 0;
        _sl050__h_PRINT_FILE[10] = 0;
        _sl050__h_PRINT_FILE[0xb] = 0x84;
        _sl050__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_sl050__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_sl050__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl050__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl050__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl050__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl050__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl050__h_PRINT_FILE + 0xf) = 0;
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf32c;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf33f;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf359;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf36c;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf386;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf399;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl050__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x946;
      _cob_decimal_alloc(2,&local_1620,&local_1628);
      *(int *)(_sl050__module + 0x60) = *(int *)(_sl050__module + 0x60) + 1;
      __sl050__last_b_458 = local_15f8;
      __sl050__last_b_466 = local_1600;
      __sl050__last_b_769 = local_1608;
      __sl050__last_b_724 = local_1610;
      _DAT_00012e05 = *(undefined4 *)(local_1600 + 0xe3);
      uRam0000000000012e09 = *(undefined4 *)(local_1600 + 0xe7);
      uRam0000000000012e0d = *(undefined4 *)(local_1600 + 0xeb);
      uRam0000000000012e11 = *(undefined4 *)(local_1600 + 0xef);
      _DAT_00012e15 = *(undefined8 *)(local_1600 + 0xf3);
      uRam0000000000012e1d = *(undefined8 *)(local_1600 + 0xfb);
      _DAT_00012e25 = *(undefined8 *)(local_1600 + 0x103);
      uRam0000000000012e2d = *(undefined8 *)(local_1600 + 0x10b);
      for (local_1630 = 4; 0 < local_1630; local_1630 = local_1630 + -1) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e7;
        _cob_add_int(&_sl050__f_157,1,0);
        local_1668 = 6;
        local_1090 = &DAT_000136de;
        local_1094 = 1;
        local_10a8 = 0;
        local_10a4 = 0;
        for (local_10a0 = &DAT_000136de;
            (local_10a4 < 0 && ((*local_10a0 < 0x31 || (0x39 < *local_10a0))));
            local_10a0 = local_10a0 + 1) {
          local_10a4 = local_10a4 + 1;
        }
        for (local_10a4 = 0; local_10a4 < 1; local_10a4 = local_10a4 + 1) {
          local_10a8 = local_10a8 * 10 + (*local_10a0 & 0xf);
          local_10a0 = local_10a0 + 1;
        }
        local_1660 = &DAT_000136e8 + ((long)local_10a8 + -1) * 0x48;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb16;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_10b0 = &DAT_000136de;
        local_10b4 = 1;
        local_10c8 = 0;
        local_10c4 = 0;
        for (local_10c0 = &DAT_000136de;
            (local_10c4 < 0 && ((*local_10c0 < 0x31 || (0x39 < *local_10c0))));
            local_10c0 = local_10c0 + 1) {
          local_10c4 = local_10c4 + 1;
        }
        for (local_10c4 = 0; local_10c4 < 1; local_10c4 = local_10c4 + 1) {
          local_10c8 = local_10c8 * 10 + (*local_10c0 & 0xf);
          local_10c0 = local_10c0 + 1;
        }
        local_1660 = &DAT_000136ee + ((long)local_10c8 + -1) * 0x48;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc45;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_10d0 = &DAT_000136de;
        local_10d4 = 1;
        local_10e8 = 0;
        local_10e4 = 0;
        for (local_10e0 = &DAT_000136de;
            (local_10e4 < 0 && ((*local_10e0 < 0x31 || (0x39 < *local_10e0))));
            local_10e0 = local_10e0 + 1) {
          local_10e4 = local_10e4 + 1;
        }
        for (local_10e4 = 0; local_10e4 < 1; local_10e4 = local_10e4 + 1) {
          local_10e8 = local_10e8 * 10 + (*local_10e0 & 0xf);
          local_10e0 = local_10e0 + 1;
        }
        local_1660 = &DAT_000136f4 + ((long)local_10e8 + -1) * 0x48;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd74;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_10f0 = &DAT_000136de;
        local_10f4 = 1;
        local_1108 = 0;
        local_1104 = 0;
        for (local_1100 = &DAT_000136de;
            (local_1104 < 0 && ((*local_1100 < 0x31 || (0x39 < *local_1100))));
            local_1100 = local_1100 + 1) {
          local_1104 = local_1104 + 1;
        }
        for (local_1104 = 0; local_1104 < 1; local_1104 = local_1104 + 1) {
          local_1108 = local_1108 * 10 + (*local_1100 & 0xf);
          local_1100 = local_1100 + 1;
        }
        local_1660 = &DAT_000136fa + ((long)local_1108 + -1) * 0x48;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea3;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1110 = &DAT_000136de;
        local_1114 = 1;
        local_1128 = 0;
        local_1124 = 0;
        for (local_1120 = &DAT_000136de;
            (local_1124 < 0 && ((*local_1120 < 0x31 || (0x39 < *local_1120))));
            local_1120 = local_1120 + 1) {
          local_1124 = local_1124 + 1;
        }
        for (local_1124 = 0; local_1124 < 1; local_1124 = local_1124 + 1) {
          local_1128 = local_1128 * 10 + (*local_1120 & 0xf);
          local_1120 = local_1120 + 1;
        }
        local_1660 = &DAT_00013700 + ((long)local_1128 + -1) * 0x48;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd2;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1130 = &DAT_000136de;
        local_1134 = 1;
        local_1148 = 0;
        local_1144 = 0;
        for (local_1140 = &DAT_000136de;
            (local_1144 < 0 && ((*local_1140 < 0x31 || (0x39 < *local_1140))));
            local_1140 = local_1140 + 1) {
          local_1144 = local_1144 + 1;
        }
        for (local_1144 = 0; local_1144 < 1; local_1144 = local_1144 + 1) {
          local_1148 = local_1148 * 10 + (*local_1140 & 0xf);
          local_1140 = local_1140 + 1;
        }
        local_1660 = &DAT_00013706 + ((long)local_1148 + -1) * 0x48;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1101;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1150 = &DAT_000136de;
        local_1154 = 1;
        local_1168 = 0;
        local_1164 = 0;
        for (local_1160 = &DAT_000136de;
            (local_1164 < 0 && ((*local_1160 < 0x31 || (0x39 < *local_1160))));
            local_1160 = local_1160 + 1) {
          local_1164 = local_1164 + 1;
        }
        for (local_1164 = 0; local_1164 < 1; local_1164 = local_1164 + 1) {
          local_1168 = local_1168 * 10 + (*local_1160 & 0xf);
          local_1160 = local_1160 + 1;
        }
        local_1660 = &DAT_0001370c + ((long)local_1168 + -1) * 0x48;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1230;
        _cob_set_packed_zero(&local_1668);
        local_1668 = 6;
        local_1170 = &DAT_000136de;
        local_1174 = 1;
        local_1188 = 0;
        local_1184 = 0;
        for (local_1180 = &DAT_000136de;
            (local_1184 < 0 && ((*local_1180 < 0x31 || (0x39 < *local_1180))));
            local_1180 = local_1180 + 1) {
          local_1184 = local_1184 + 1;
        }
        for (local_1184 = 0; local_1184 < 1; local_1184 = local_1184 + 1) {
          local_1188 = local_1188 * 10 + (*local_1180 & 0xf);
          local_1180 = local_1180 + 1;
        }
        local_1660 = &DAT_00013712 + ((long)local_1188 + -1) * 0x48;
        local_1658 = 0xfff0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x135f;
        _cob_set_packed_zero(&local_1668);
        local_1190 = &DAT_000136de;
        local_1194 = 1;
        local_11a8 = 0;
        local_11a4 = 0;
        for (local_11a0 = &DAT_000136de;
            (local_11a4 < 0 && ((*local_11a0 < 0x31 || (0x39 < *local_11a0))));
            local_11a0 = local_11a0 + 1) {
          local_11a4 = local_11a4 + 1;
        }
        for (local_11a4 = 0; local_11a4 < 1; local_11a4 = local_11a4 + 1) {
          local_11a8 = local_11a8 * 10 + (*local_11a0 & 0xf);
          local_11a0 = local_11a0 + 1;
        }
        lVar9 = ((long)local_11a8 + -1) * 0x48;
        puVar7 = &DAT_00013712 + lVar9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x148c;
        ___memcpy_chk(&DAT_00013718 + lVar9,puVar7,6,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x14af;
        ___memcpy_chk(&DAT_0001371e + lVar9,puVar7,0xc,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x14d2;
        ___memcpy_chk(&DAT_0001372a + lVar9,puVar7,6,0xffffffffffffffff);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x14fc;
      _cob_move(&_sl050__f_19,&_sl050__f_341);
      local_1688 = &local_1018;
      local_1010 = 0x18;
      local_1018 = (code *)&LAB_00001532;
      DAT_0001383c = *local_1608;
      DAT_00013844 = *(undefined2 *)(local_1608 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x6b98;
      iVar6 = _cob_cmp_numdisp(local_1600 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1600 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x6bc8;
      iVar6 = _cob_cmp_numdisp(local_1600 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x6bf1;
        iVar6 = _cob_cmp_numdisp(local_1600 + 0x147,1,2,0);
        uVar3 = DAT_0001383c;
        if (iVar6 == 0) {
          uVar2 = (undefined2)DAT_0001383c;
          _sl050__b_176 = (undefined2)DAT_0001383c;
          uVar5 = DAT_0001383c._3_2_;
          DAT_0001383c = CONCAT62(DAT_0001383c._2_6_,uVar5);
          uVar4 = DAT_0001383c;
          DAT_0001383c._5_3_ = SUB83(uVar3,5);
          DAT_0001383c._0_5_ = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          DAT_0001383c = CONCAT44(SUB84(s_ccyy_mm_dd_0000faaa._0_8_,4),
                                  *(undefined4 *)((long)local_1608 + 6));
          uVar3 = DAT_0001383c;
          DAT_0001383c._7_1_ = SUB81(s_ccyy_mm_dd_0000faaa._0_8_,7);
          DAT_0001383c._0_5_ = (undefined5)uVar3;
          DAT_0001383c._0_7_ =
               CONCAT25(*(undefined2 *)((long)local_1608 + 3),(undefined5)DAT_0001383c);
          DAT_00013844 = *(undefined2 *)local_1608;
        }
      }
      if (local_1010 == 0x18) {
        local_1708 = local_1018;
      }
      else {
        local_38 = &_sl050__f_25;
        *(undefined4 *)(local_1618 + 0x7c) = 1;
        *(undefined4 *)(local_1618 + 0xac) = 0;
        if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1618 + 0x78) = 0;
        }
        bVar10 = true;
        if (_sl050__call_maps04 != (code *)0x0) {
          bVar10 = *(int *)(local_1618 + 0x90) == 1;
        }
        if (bVar10) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6d51;
          _sl050__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x6d65;
        _sl050__b_2 = (*_sl050__call_maps04)(&_sl050__b_25);
        if (local_1010 == 0x1c) {
          local_1708 = local_1018;
        }
        else {
          while( true ) {
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_28 = &_sl050__f_724;
            local_20 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 4;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas000 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6e80;
              _sl050__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6eac;
            _sl050__b_2 = (*_sl050__call_acas000)
                                    (local_1600,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x21) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_279;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas004 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6fd9;
              _sl050__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x700c;
            _sl050__b_2 = (*_sl050__call_acas004)
                                    (local_1600,&_sl050__b_201,&_sl050__b_50,local_1610,
                                     &_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x22) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_125;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas005 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7139;
              _sl050__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7170;
            _sl050__b_2 = (*_sl050__call_acas005)
                                    (local_1600,0x136a3,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x23) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_126;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas006 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x729d;
              _sl050__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x72d4;
            _sl050__b_2 = (*_sl050__call_acas006)
                                    (local_1600,0x136a4,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x24) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_127;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas007 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7401;
              _sl050__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7438;
            _sl050__b_2 = (*_sl050__call_acas007)
                                    (local_1600,0x136a5,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x25) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_128;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas008 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7565;
              _sl050__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x759c;
            _sl050__b_2 = (*_sl050__call_acas008)
                                    (local_1600,0x136a6,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x26) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_129;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas010 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x76c9;
              _sl050__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7700;
            _sl050__b_2 = (*_sl050__call_acas010)
                                    (local_1600,0x136a7,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x27) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_130;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas011 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7826;
              _sl050__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x785d;
            _sl050__b_2 = (*_sl050__call_acas011)
                                    (local_1600,0x136a8,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x28) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_280;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas012 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x798a;
              _sl050__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x79bd;
            _sl050__b_2 = (*_sl050__call_acas012)
                                    (local_1600,&_sl050__b_280,&_sl050__b_50,local_1610,
                                     &_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x29) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_131;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas013 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7aea;
              _sl050__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7b21;
            _sl050__b_2 = (*_sl050__call_acas013)
                                    (local_1600,0x136a9,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x2a) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_132;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas014 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7c4e;
              _sl050__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7c85;
            _sl050__b_2 = (*_sl050__call_acas014)
                                    (local_1600,0x136aa,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x2b) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_133;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas015 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7db2;
              _sl050__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7de9;
            _sl050__b_2 = (*_sl050__call_acas015)
                                    (local_1600,0x136ab,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x2c) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_279;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas016 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7f16;
              _sl050__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7f49;
            _sl050__b_2 = (*_sl050__call_acas016)
                                    (local_1600,&_sl050__b_201,&_sl050__b_50,local_1610,
                                     &_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x2d) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_134;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas017 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8076;
              _sl050__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x80ad;
            _sl050__b_2 = (*_sl050__call_acas017)
                                    (local_1600,0x136ac,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x2e) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_137;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas019 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x81da;
              _sl050__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8211;
            _sl050__b_2 = (*_sl050__call_acas019)
                                    (local_1600,0x136af,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x2f) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_135;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas022 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x833e;
              _sl050__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8375;
            _sl050__b_2 = (*_sl050__call_acas022)
                                    (local_1600,0x136ad,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x30) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_134;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas023 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x84a2;
              _sl050__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x84d9;
            _sl050__b_2 = (*_sl050__call_acas023)
                                    (local_1600,0x136ac,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x31) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_138;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas026 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8606;
              _sl050__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x863d;
            _sl050__b_2 = (*_sl050__call_acas026)
                                    (local_1600,0x136b0,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x32) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_139;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas029 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x876a;
              _sl050__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x87a1;
            _sl050__b_2 = (*_sl050__call_acas029)
                                    (local_1600,0x136b1,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x33) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_138;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas030 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x88ce;
              _sl050__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8905;
            _sl050__b_2 = (*_sl050__call_acas030)
                                    (local_1600,0x136b0,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x34) {
              local_1708 = *local_1688;
              goto LAB_0000f5cd;
            }
            DAT_000132c3 = 0x31;
            _DAT_00012b18 = local_1600;
            local_38 = &_sl050__f_466;
            local_30 = &_sl050__f_136;
            local_28 = &_sl050__f_50;
            _DAT_00012b48 = local_1610;
            local_20 = &_sl050__f_724;
            local_18 = &_sl050__f_452;
            *(undefined4 *)(local_1618 + 0x7c) = 5;
            *(undefined4 *)(local_1618 + 0xac) = 0;
            if ((*(uint *)(local_1618 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1618 + 0x78) = 0;
            }
            bVar10 = true;
            if (_sl050__call_acas032 != (code *)0x0) {
              bVar10 = *(int *)(local_1618 + 0x90) == 1;
            }
            if (bVar10) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8a32;
              _sl050__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8a69;
            _sl050__b_2 = (*_sl050__call_acas032)
                                    (local_1600,0x136ae,&_sl050__b_50,local_1610,&_sl050__b_452);
            if (*(int *)(local_1688 + 1) == 0x35) break;
            _DAT_0001368e = 0x3130;
            DAT_00013690 = 0x32;
            *(undefined4 *)(local_1688 + 3) = 0x21;
            local_1688[2] = (code *)&LAB_00008ad8;
            local_1688 = local_1688 + 2;
          }
          local_1708 = *local_1688;
        }
      }
LAB_0000f5cd:
                    /* WARNING: Could not recover jumptable at 0x0000f5d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (*local_1708)();
      return uVar8;
    }
    local_15ec = 0xffffffff;
  }
LAB_0000f59f:
  if (*(long *)PTR____stack_chk_guard_00011008 == local_10) {
    return (ulong)local_15ec;
  }
LAB_0000f5d6:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000f5db;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl050_module_init
// Address:  0000f5e0
// ========================================

void _sl050_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl050";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:46";
  *(char **)(param_1 + 0x20) = "sl050.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daca;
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
// Address:  0000f74f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f74f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00012000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000f755
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f755. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00012008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000f75b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f75b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00012010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000f761
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f761. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00012018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000f767
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f767. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00012020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000f76d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f76d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00012028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000f773
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f773. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00012030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000f779
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f779. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00012038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000f77f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f77f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00012040)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000f785
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f785. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00012048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000f78b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f78b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00012050)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000f791
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f791. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00012058)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000f797
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f797. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00012060)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000f79d
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f79d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00012068)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  0000f7a3
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00012070)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000f7a9
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_00012078)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000f7af
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00012080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000f7b5
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00012088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000f7bb
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00012090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000f7c1
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00012098)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000f7c7
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_000120a0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000f7cd
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000120a8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000f7d3
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000120b0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000f7d9
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000120b8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000f7df
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000120c0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000f7e5
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000120c8)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  0000f7eb
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000120d0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000f7f1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_000120d8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000f7f7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000120e0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000f7fd
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f7fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000120e8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000f803
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f803. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000120f0)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0000f809
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f809. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000120f8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000f80f
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f80f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_00012100)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000f815
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f815. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00012108)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000f81b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f81b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00012110)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000f821
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f821. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00012118)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000f827
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f827. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00012120)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000f82d
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f82d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_00012128)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000f833
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f833. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00012130)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000f839
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f839. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00012138)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000f83f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f83f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00012140)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000f845
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f845. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00012148)();
  return pvVar1;
}



// Summary: 46 functions decompiled, 0 failed
