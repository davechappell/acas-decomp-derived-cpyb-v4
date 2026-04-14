// Ghidra decompiled output for: sales_sl810.dylib
// Decompiled at: Mon Apr 06 14:32:58 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl810.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl810
// Address:  00000710
// ========================================

void _sl810(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl810_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl810_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl810_(int param_1,long param_2,undefined8 param_3,undefined8 *param_4,long param_5)

{
  undefined1 **ppuVar1;
  long lVar2;
  int iVar3;
  undefined1 **ppuVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_17d0;
  undefined1 **local_1780;
  undefined8 local_1778;
  undefined *local_1770;
  undefined *local_1768;
  undefined8 local_1760;
  undefined8 local_1758;
  undefined8 local_1750;
  undefined8 local_1748;
  undefined8 local_1740;
  long local_1738;
  long local_1730;
  undefined8 *local_1728;
  long local_1720;
  long local_1718;
  int local_1710;
  uint local_170c;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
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
  local_1710 = param_1;
  auVar7 = ____chkstk_darwin();
  local_1720 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00017008;
  local_1740 = 0;
  local_1748 = 0;
  local_1750 = 0;
  local_1758 = 0;
  local_1760 = 0;
  local_1730 = param_5;
  local_1728 = param_4;
  local_1718 = param_2;
  if (local_1710 < 0) {
    if (local_1710 == -10) {
      local_170c = 0;
    }
    else {
      if (local_1710 != -0x14) {
        if (_sl810__initialized == 0) {
          local_170c = 0;
          goto LAB_0001537e;
        }
        if ((_sl810__module != 0) && (*(int *)(_sl810__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00017008 != local_10) goto LAB_000153b5;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x151f0;
          _cob_fatal_error(1);
        }
        _sl810__call_acas032 = (code *)0x0;
        _sl810__call_acas030 = (code *)0x0;
        _sl810__call_acas029 = (code *)0x0;
        _sl810__call_acas026 = (code *)0x0;
        _sl810__call_acas023 = (code *)0x0;
        _sl810__call_acas022 = (code *)0x0;
        _sl810__call_acas019 = (code *)0x0;
        _sl810__call_acas017 = (code *)0x0;
        _sl810__call_acas016 = (code *)0x0;
        _sl810__call_acas015 = (code *)0x0;
        _sl810__call_acas014 = (code *)0x0;
        _sl810__call_acas013 = (code *)0x0;
        _sl810__call_acas012 = (code *)0x0;
        _sl810__call_acas011 = (code *)0x0;
        _sl810__call_acas010 = (code *)0x0;
        _sl810__call_acas008 = (code *)0x0;
        _sl810__call_acas007 = (code *)0x0;
        _sl810__call_acas006 = (code *)0x0;
        _sl810__call_acas005 = (code *)0x0;
        _sl810__call_acas004 = (code *)0x0;
        _sl810__call_acas000 = (code *)0x0;
        __sl810__call_maps04 = 0;
        _sl810__call_sl070 = (code *)0x0;
        __sl810__call_sl960 = 0;
        _sl810__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1530e;
        _cob_module_free(&_sl810__module);
        _sl810__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x15324;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x1533b;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x15352;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x15369;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_170c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x8a4;
    iVar3 = _cob_module_global_enter(&_sl810__module,&local_1738,0,local_1710,0);
    if (iVar3 == 0) {
      *(undefined ***)(_sl810__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00013e05;
      if (_sl810__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13e32;
        _sl810_module_init(_sl810__module);
        *(undefined8 *)(_sl810__module + 0x38) = 0;
        *(undefined **)(_sl810__module + 0x40) = &_sl810__f_1027;
        *(undefined8 *)(_sl810__module + 0x48) = 0;
        *(undefined8 *)(_sl810__module + 0x98) = 0;
        *(undefined8 *)(_sl810__module + 0xa0) = 0;
        *(undefined8 *)(_sl810__module + 0xa8) = 0;
        *(undefined8 *)(_sl810__module + 0xb0) = 0;
        *(undefined8 *)(_sl810__module + 0xc0) = 0;
        *(undefined8 *)(_sl810__module + 0xb8) = 0;
        *(undefined8 *)(_sl810__module + 200) = 0;
        *(undefined8 *)(_sl810__module + 0xd0) = 0;
        *(undefined8 *)(_sl810__module + 0xd8) = 0;
        *(undefined8 *)(_sl810__module + 0xe0) = 0;
        *(undefined8 *)(_sl810__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13f34;
        _cob_set_cancel(_sl810__module);
        _sl810__b_2 = 0;
        _sl810__b_17 = s_SL810__3_02_04__0001603f[0];
        _sl810__b_17_1._0_1_ = s_SL810__3_02_04__0001603f[1];
        _sl810__b_17_1._1_1_ = s_SL810__3_02_04__0001603f[2];
        _sl810__b_17_1._2_1_ = s_SL810__3_02_04__0001603f[3];
        _sl810__b_17_1._3_1_ = s_SL810__3_02_04__0001603f[4];
        _sl810__b_17_1._4_1_ = s_SL810__3_02_04__0001603f[5];
        _sl810__b_17_1._5_1_ = s_SL810__3_02_04__0001603f[6];
        _sl810__b_17_1._6_1_ = s_SL810__3_02_04__0001603f[7];
        DAT_00019ea8 = s_SL810__3_02_04__0001603f[8];
        DAT_00019ea8_1._0_1_ = s_SL810__3_02_04__0001603f[9];
        DAT_00019ea8_1._1_1_ = s_SL810__3_02_04__0001603f[10];
        DAT_00019ea8_1._2_1_ = s_SL810__3_02_04__0001603f[0xb];
        DAT_00019eac = s_SL810__3_02_04__0001603f[0xc];
        DAT_00019eac_1 = s_SL810__3_02_04__0001603f[0xd];
        DAT_00019eae = s_SL810__3_02_04__0001603f[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13f88;
        _memset(&_sl810__b_18,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13f9e;
        _memset(&_sl810__b_19,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13fb8;
        _memset(&DAT_00019ed8,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13fd2;
        _memset(&DAT_00019eda,0x20,6);
        DAT_00019ee0 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13ff0;
        _memset(&DAT_00019ee1,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1400a;
        _memset(&DAT_00019ee5,0x20,10);
        DAT_00019eef = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1402b;
        _memset(&DAT_00019ef0,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14045;
        _memset(&DAT_00019efa,0x20,0x20);
        local_1778 = 5;
        local_1770 = &DAT_00019f1a;
        local_1768 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1407c;
        _cob_set_packed_zero(&local_1778);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14088;
        _cob_set_packed_zero(&_sl810__f_46);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14094;
        _cob_set_packed_zero(&_sl810__f_47);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x140a0;
        _cob_set_packed_zero(&_sl810__f_48);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x140ac;
        _cob_set_packed_zero(&_sl810__f_49);
        local_1778 = 5;
        local_1770 = &DAT_00019f33;
        local_1768 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x140e3;
        _cob_set_packed_zero(&local_1778);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x140ef;
        _cob_set_packed_zero(&_sl810__f_51);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x140fb;
        _cob_set_packed_zero(&_sl810__f_52);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14115;
        _memset(&DAT_00019f42,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1412c;
        _memset(&DAT_00019f48,0,0xf);
        DAT_00019f57 = 0x20;
        DAT_00019f58 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14150;
        _memset(&_sl810__b_72,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1416a;
        _memset(&DAT_00019f6a,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14181;
        _memset(&DAT_00019f79,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1419b;
        _memset(&DAT_00019f7b,0x20,0x21);
        local_1778 = 5;
        local_1770 = &DAT_00019f9c;
        local_1768 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x141d2;
        _cob_set_packed_zero(&local_1778);
        local_1778 = 5;
        local_1770 = &DAT_00019fa1;
        local_1768 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14209;
        _cob_set_packed_zero(&local_1778);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14220;
        _memset(&DAT_00019fa6,0,2);
        local_1778 = 5;
        local_1770 = &DAT_00019fa8;
        local_1768 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14257;
        _cob_set_packed_zero(&local_1778);
        DAT_00019fad = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14278;
        _memset(&DAT_00019fae,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x142a9;
        ___memcpy_chk(&DAT_00019fb0,&_sl810__b_72,0x50,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x142cf;
        ___memcpy_chk(&DAT_0001a000,&_sl810__b_72,0xa0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x142f5;
        ___memcpy_chk(&DAT_0001a0a0,&_sl810__b_72,0x140,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1431b;
        ___memcpy_chk(&DAT_0001a1e0,&_sl810__b_72,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14341;
        ___memcpy_chk(&DAT_0001a460,&_sl810__b_72,0x500,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14367;
        ___memcpy_chk(&DAT_0001a960,&_sl810__b_72,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1437d;
        _memset(&_sl810__b_90,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14397;
        _memset(&DAT_0001abea,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x143ae;
        _memset(&DAT_0001abf1,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x143c8;
        _memset(&DAT_0001abf5,0x20,10);
        DAT_0001abff = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x143e9;
        _memset(&DAT_0001ac00,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x143ff;
        _memset(&_sl810__b_169,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14419;
        _memset(&DAT_0001ac73,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14433;
        _memset(&DAT_0001ac79,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14449;
        _memset(&_sl810__b_178,0x20,0x86);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1445f;
        _memset(&_sl810__b_189,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1447c;
        _memset(&DAT_0001adf1,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14499;
        _memset(&DAT_0001adf9,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x144b6;
        _memset(&DAT_0001adfc,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x144d0;
        _memset(&DAT_0001adfe,0,0x2a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x144dc;
        _cob_set_packed_zero(&_sl810__f_228);
        local_1778 = 6;
        local_1770 = &DAT_0001ae2e;
        local_1768 = &_a_29;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14515;
        _cob_set_packed_zero(&local_1778);
        local_1778 = 6;
        local_1770 = &DAT_0001ae34;
        local_1768 = &_a_29;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1454e;
        _cob_set_packed_zero(&local_1778);
        local_1778 = 6;
        local_1770 = &DAT_0001ae3a;
        local_1768 = &_a_29;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14587;
        _cob_set_packed_zero(&local_1778);
        local_1778 = 6;
        local_1770 = &DAT_0001ae40;
        local_1768 = &_a_29;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x145c0;
        _cob_set_packed_zero(&local_1778);
        local_1778 = 6;
        local_1770 = &DAT_0001ae46;
        local_1768 = &_a_29;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x145f9;
        _cob_set_packed_zero(&local_1778);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14605;
        _cob_set_packed_zero(&_sl810__f_237);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14622;
        _memset(&DAT_0001ae52,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1463f;
        _memset(&DAT_0001ae56,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14655;
        _memset(&_sl810__b_242,0x20,0x67);
        local_1778 = 5;
        local_1770 = &DAT_0001aec7;
        local_1768 = &_a_21;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1468c;
        _cob_set_packed_zero(&local_1778);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x146a3;
        _memset(&DAT_0001aecc,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x146bd;
        _memset(&DAT_0001aed0,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x146d4;
        _memset(&DAT_0001aed4,0,0x24);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x146e0;
        _cob_set_packed_zero(&_sl810__f_278);
        local_1778 = 6;
        local_1770 = &DAT_0001aefd;
        local_1768 = &_a_30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14719;
        _cob_set_packed_zero(&local_1778);
        local_1778 = 6;
        local_1770 = &DAT_0001af03;
        local_1768 = &_a_31;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14752;
        _cob_set_packed_zero(&local_1778);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1476c;
        _memset(&DAT_0001af09,0,0xd8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14789;
        _memset(&DAT_0001afe1,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1479f;
        _memset(&_sl810__b_295,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x147b6;
        _memset(&DAT_0001affa,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x147cc;
        _memset(&_sl810__b_320,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x147e3;
        _memset(&DAT_0001b003,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x147fd;
        _memset(&DAT_0001b007,0x30,2);
        DAT_0001b009 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1481e;
        _memset(&DAT_0001b00a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14838;
        _memset(&DAT_0001b012,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14855;
        _memset(&DAT_0001b21f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14872;
        _memset(&DAT_0001b42c,0x20,0x16);
        DAT_0001b442 = 0x20;
        DAT_0001b443 = 0x30;
        DAT_0001b444 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x148a4;
        _memset(&DAT_0001b445,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x148c1;
        _memset(&DAT_0001b448,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x148de;
        _memset(&DAT_0001b44d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x148fb;
        _memset(&DAT_0001b64d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14918;
        _memset(&DAT_0001b652,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14935;
        _memset(&DAT_0001b692,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14952;
        _memset(&DAT_0001b779,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1496f;
        _memset(&DAT_0001b77b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1498c;
        _memset(&DAT_0001b782,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x149a9;
        _memset(&DAT_0001b78e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x149c6;
        _memset(&DAT_0001b79a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x149e3;
        _memset(&DAT_0001b7a6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14a00;
        _memset(&DAT_0001b7c6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14a1d;
        _memset(&DAT_0001b806,0x20,5);
        DAT_0001b80b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14a41;
        _memset(&DAT_0001b80c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14a57;
        _memset(&_sl810__b_391,0x30,6);
        DAT_0001b826 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14a78;
        _memset(&DAT_0001b827,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14a8e;
        _memset(&_sl810__b_399,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14aa4;
        _memset(&_sl810__b_404,0x30,7);
        DAT_0001b847 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14ac5;
        _memset(&DAT_0001b848,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14adb;
        _memset(&_sl810__b_412,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14af1;
        _memset(&_sl810__b_417,0x30,2);
        DAT_0001b862 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14b12;
        _memset(&DAT_0001b863,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14b28;
        _memset(&_sl810__b_425,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14b3e;
        _memset(&_sl810__b_429,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14b54;
        _memset(&_sl810__b_445,0x20,0xd);
        DAT_0001b89d = 0x30;
        DAT_0001b89e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14b7c;
        _memset(&DAT_0001b89f,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14b96;
        _memset(&DAT_0001b8a2,0x20,0x84);
        DAT_0001b926 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14bba;
        _memset(&DAT_0001b927,0x2d,0x50);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14bd7;
        _memset(&DAT_0001b977,0x30,0x1b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14bea;
        _cob_move(&_cob_all_zero,&_sl810__f_464);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14bfd;
        _cob_move(&_cob_all_zero,&_sl810__f_465);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14c1a;
        _memset(&DAT_0001b9a5,0x30,9);
        DAT_0001b9ae = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14c3e;
        _memset(&DAT_0001b9af,0x30,8);
        DAT_0001b9b7 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14c62;
        _memset(&DAT_0001b9b8,0x30,8);
        DAT_0001b9c0 = 0x20;
        DAT_0001b9c1 = s_Account_<<<_0001604f[0];
        DAT_0001b9c1_1._0_1_ = s_Account_<<<_0001604f[1];
        DAT_0001b9c1_1._1_1_ = s_Account_<<<_0001604f[2];
        DAT_0001b9c1_1._2_1_ = s_Account_<<<_0001604f[3];
        DAT_0001b9c1_1._3_1_ = s_Account_<<<_0001604f[4];
        DAT_0001b9c1_1._4_1_ = s_Account_<<<_0001604f[5];
        DAT_0001b9c1_1._5_1_ = s_Account_<<<_0001604f[6];
        DAT_0001b9c1_1._6_1_ = s_Account_<<<_0001604f[7];
        DAT_0001b9c9 = s_Account_<<<_0001604f[8];
        DAT_0001b9c9_1._0_1_ = s_Account_<<<_0001604f[9];
        DAT_0001b9c9_1._1_1_ = s_Account_<<<_0001604f[10];
        DAT_0001b9c9_1._2_1_ = s_Account_<<<_0001604f[0xb];
        DAT_0001b9cd = s_Account_<<<_0001604f[0xc];
        DAT_0001b9cd_1 = s_Account_<<<_0001604f[0xd];
        DAT_0001b9cf = s_Account_<<<_0001604f[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14cba;
        _memset(&DAT_0001b9d0,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14cd7;
        _memset(&DAT_0001b9d4,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14cf4;
        _memset(&DAT_0001b9e3,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14d11;
        _memset(&DAT_0001b9f0,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14d2e;
        _memset(&DAT_0001ba10,0x30,0x2c);
        DAT_0001ba3c = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14d52;
        _memset(&DAT_0001ba3d,0x30,3);
        DAT_0001ba40 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14d6c;
        _cob_move(&_c_208,&_sl810__f_503);
        DAT_0001ba42 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14d89;
        _memset(&_sl810__b_505,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14d9f;
        _memset(&_sl810__b_658,0x20,0x100);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14db2;
        _memset(&_sl810__b_659,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14dc8;
        _memset(&_sl810__b_660,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14dde;
        _memset(&_sl810__b_661,0x20,0x16);
        _sl810__b_683 = 0x31;
        DAT_0001bba1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14e06;
        _memset(&DAT_0001bba2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14e1c;
        _memset(&_sl810__b_689,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14e32;
        _memset(&_sl810__b_698,0x20,0x10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14e4c;
        _memset(&DAT_0001bbd0,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14e66;
        _memset(&DAT_0001bbe6,0x20,0x28);
        DAT_0001bc0e = s_SL003_Hit_Return_To_Continue_0001605f[0];
        DAT_0001bc0e_1._0_1_ = s_SL003_Hit_Return_To_Continue_0001605f[1];
        DAT_0001bc0e_1._1_1_ = s_SL003_Hit_Return_To_Continue_0001605f[2];
        DAT_0001bc0e_1._2_1_ = s_SL003_Hit_Return_To_Continue_0001605f[3];
        DAT_0001bc0e_1._3_1_ = s_SL003_Hit_Return_To_Continue_0001605f[4];
        DAT_0001bc0e_1._4_1_ = s_SL003_Hit_Return_To_Continue_0001605f[5];
        DAT_0001bc0e_1._5_1_ = s_SL003_Hit_Return_To_Continue_0001605f[6];
        DAT_0001bc0e_1._6_1_ = s_SL003_Hit_Return_To_Continue_0001605f[7];
        DAT_0001bc16 = s_SL003_Hit_Return_To_Continue_0001605f[8];
        DAT_0001bc16_1._0_1_ = s_SL003_Hit_Return_To_Continue_0001605f[9];
        DAT_0001bc16_1._1_1_ = s_SL003_Hit_Return_To_Continue_0001605f[10];
        DAT_0001bc16_1._2_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0xb];
        DAT_0001bc16_1._3_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0xc];
        DAT_0001bc16_1._4_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0xd];
        DAT_0001bc16_1._5_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0xe];
        DAT_0001bc16_1._6_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0xf];
        DAT_0001bc1e = s_SL003_Hit_Return_To_Continue_0001605f[0x10];
        DAT_0001bc1e_1._0_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0x11];
        DAT_0001bc1e_1._1_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0x12];
        DAT_0001bc1e_1._2_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0x13];
        DAT_0001bc1e_1._3_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0x14];
        DAT_0001bc1e_1._4_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0x15];
        DAT_0001bc1e_1._5_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0x16];
        DAT_0001bc1e_1._6_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0x17];
        DAT_0001bc26 = s_SL003_Hit_Return_To_Continue_0001605f[0x18];
        DAT_0001bc26_1._0_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0x19];
        DAT_0001bc26_1._1_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0x1a];
        DAT_0001bc26_1._2_1_ = s_SL003_Hit_Return_To_Continue_0001605f[0x1b];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14eb8;
        _memcpy(&DAT_0001bc2a,"SL006 Note Details & Hit Return to continue",0x2b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14ed7;
        _memcpy(&DAT_0001bc55,"SL180 Err on Autogen Rec. write : ",0x22);
        DAT_0001bc77 = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0];
        DAT_0001bc77_1._0_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[1];
        DAT_0001bc77_1._1_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[2];
        DAT_0001bc77_1._2_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[3];
        DAT_0001bc77_1._3_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[4];
        DAT_0001bc77_1._4_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[5];
        DAT_0001bc77_1._5_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[6];
        DAT_0001bc77_1._6_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[7];
        DAT_0001bc7f = s_SL186_P_A__Code_Does_Not_Exist_000160cb[8];
        DAT_0001bc7f_1._0_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[9];
        DAT_0001bc7f_1._1_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[10];
        DAT_0001bc7f_1._2_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0xb];
        DAT_0001bc7f_1._3_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0xc];
        DAT_0001bc7f_1._4_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0xd];
        DAT_0001bc7f_1._5_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0xe];
        DAT_0001bc7f_1._6_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0xf];
        DAT_0001bc87 = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0x10];
        DAT_0001bc87_1._0_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0x11];
        DAT_0001bc87_1._1_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0x12];
        DAT_0001bc87_1._2_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0x13];
        DAT_0001bc87_1._3_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0x14];
        DAT_0001bc87_1._4_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0x15];
        DAT_0001bc87_1._5_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0x16];
        DAT_0001bc87_1._6_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0x17];
        DAT_0001bc8f = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0x18];
        DAT_0001bc8f_1._0_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0x19];
        DAT_0001bc8f_1._1_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0x1a];
        DAT_0001bc8f_1._2_1_ = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0x1b];
        DAT_0001bc93 = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0x1c];
        DAT_0001bc93_1 = s_SL186_P_A__Code_Does_Not_Exist_000160cb[0x1d];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14f3a;
        _memcpy(&DAT_0001bc95,"SL187 Autogen Record not found on file",0x26);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14f59;
        _memcpy(&DAT_0001bcbb,"SL190 Error on Writing Audit record",0x23);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14f78;
        _memcpy(&DAT_0001bcde,"SL191 Error on Stock rec. Rewrite",0x21);
        DAT_0001bcff = s_SL192_P_A__File_Does_Not_Exist_00016157[0];
        DAT_0001bcff_1._0_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[1];
        DAT_0001bcff_1._1_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[2];
        DAT_0001bcff_1._2_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[3];
        DAT_0001bcff_1._3_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[4];
        DAT_0001bcff_1._4_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[5];
        DAT_0001bcff_1._5_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[6];
        DAT_0001bcff_1._6_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[7];
        DAT_0001bd07 = s_SL192_P_A__File_Does_Not_Exist_00016157[8];
        DAT_0001bd07_1._0_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[9];
        DAT_0001bd07_1._1_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[10];
        DAT_0001bd07_1._2_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0xb];
        DAT_0001bd07_1._3_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0xc];
        DAT_0001bd07_1._4_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0xd];
        DAT_0001bd07_1._5_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0xe];
        DAT_0001bd07_1._6_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0xf];
        DAT_0001bd0f = s_SL192_P_A__File_Does_Not_Exist_00016157[0x10];
        DAT_0001bd0f_1._0_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0x11];
        DAT_0001bd0f_1._1_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0x12];
        DAT_0001bd0f_1._2_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0x13];
        DAT_0001bd0f_1._3_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0x14];
        DAT_0001bd0f_1._4_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0x15];
        DAT_0001bd0f_1._5_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0x16];
        DAT_0001bd0f_1._6_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0x17];
        DAT_0001bd17 = s_SL192_P_A__File_Does_Not_Exist_00016157[0x18];
        DAT_0001bd17_1._0_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0x19];
        DAT_0001bd17_1._1_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0x1a];
        DAT_0001bd17_1._2_1_ = s_SL192_P_A__File_Does_Not_Exist_00016157[0x1b];
        DAT_0001bd1b = s_SL192_P_A__File_Does_Not_Exist_00016157[0x1c];
        DAT_0001bd1b_1 = s_SL192_P_A__File_Does_Not_Exist_00016157[0x1d];
        DAT_0001bd1d = s_SL194_Stock_Read___00016176[0];
        DAT_0001bd1d_1._0_1_ = s_SL194_Stock_Read___00016176[1];
        DAT_0001bd1d_1._1_1_ = s_SL194_Stock_Read___00016176[2];
        DAT_0001bd1d_1._2_1_ = s_SL194_Stock_Read___00016176[3];
        DAT_0001bd1d_1._3_1_ = s_SL194_Stock_Read___00016176[4];
        DAT_0001bd1d_1._4_1_ = s_SL194_Stock_Read___00016176[5];
        DAT_0001bd1d_1._5_1_ = s_SL194_Stock_Read___00016176[6];
        DAT_0001bd1d_1._6_1_ = s_SL194_Stock_Read___00016176[7];
        DAT_0001bd25 = s_SL194_Stock_Read___00016176[8];
        DAT_0001bd25_1._0_1_ = s_SL194_Stock_Read___00016176[9];
        DAT_0001bd25_1._1_1_ = s_SL194_Stock_Read___00016176[10];
        DAT_0001bd25_1._2_1_ = s_SL194_Stock_Read___00016176[0xb];
        DAT_0001bd25_1._3_1_ = s_SL194_Stock_Read___00016176[0xc];
        DAT_0001bd25_1._4_1_ = s_SL194_Stock_Read___00016176[0xd];
        DAT_0001bd25_1._5_1_ = s_SL194_Stock_Read___00016176[0xe];
        DAT_0001bd25_1._6_1_ = s_SL194_Stock_Read___00016176[0xf];
        DAT_0001bd2d = s_SL194_Stock_Read___00016176[0x10];
        DAT_0001bd2d_1 = s_SL194_Stock_Read___00016176[0x11];
        DAT_0001bd2f = s_SL194_Stock_Read___00016176[0x12];
        DAT_0001bd30 = s_SL195_Stock_Rewrite___0001618a[0];
        DAT_0001bd30_1._0_1_ = s_SL195_Stock_Rewrite___0001618a[1];
        DAT_0001bd30_1._1_1_ = s_SL195_Stock_Rewrite___0001618a[2];
        DAT_0001bd30_1._2_1_ = s_SL195_Stock_Rewrite___0001618a[3];
        DAT_0001bd30_1._3_1_ = s_SL195_Stock_Rewrite___0001618a[4];
        DAT_0001bd30_1._4_1_ = s_SL195_Stock_Rewrite___0001618a[5];
        DAT_0001bd30_1._5_1_ = s_SL195_Stock_Rewrite___0001618a[6];
        DAT_0001bd30_1._6_1_ = s_SL195_Stock_Rewrite___0001618a[7];
        DAT_0001bd38 = s_SL195_Stock_Rewrite___0001618a[8];
        DAT_0001bd38_1._0_1_ = s_SL195_Stock_Rewrite___0001618a[9];
        DAT_0001bd38_1._1_1_ = s_SL195_Stock_Rewrite___0001618a[10];
        DAT_0001bd38_1._2_1_ = s_SL195_Stock_Rewrite___0001618a[0xb];
        DAT_0001bd38_1._3_1_ = s_SL195_Stock_Rewrite___0001618a[0xc];
        DAT_0001bd38_1._4_1_ = s_SL195_Stock_Rewrite___0001618a[0xd];
        DAT_0001bd38_1._5_1_ = s_SL195_Stock_Rewrite___0001618a[0xe];
        DAT_0001bd38_1._6_1_ = s_SL195_Stock_Rewrite___0001618a[0xf];
        DAT_0001bd40 = s_SL195_Stock_Rewrite___0001618a[0x10];
        DAT_0001bd40_1._0_1_ = s_SL195_Stock_Rewrite___0001618a[0x11];
        DAT_0001bd40_1._1_1_ = s_SL195_Stock_Rewrite___0001618a[0x12];
        DAT_0001bd40_1._2_1_ = s_SL195_Stock_Rewrite___0001618a[0x13];
        DAT_0001bd44 = s_SL195_Stock_Rewrite___0001618a[0x14];
        DAT_0001bd44_1 = s_SL195_Stock_Rewrite___0001618a[0x15];
        DAT_0001bd46 = s_SL196_Record_Not_found_000161a1[0];
        DAT_0001bd46_1._0_1_ = s_SL196_Record_Not_found_000161a1[1];
        DAT_0001bd46_1._1_1_ = s_SL196_Record_Not_found_000161a1[2];
        DAT_0001bd46_1._2_1_ = s_SL196_Record_Not_found_000161a1[3];
        DAT_0001bd46_1._3_1_ = s_SL196_Record_Not_found_000161a1[4];
        DAT_0001bd46_1._4_1_ = s_SL196_Record_Not_found_000161a1[5];
        DAT_0001bd46_1._5_1_ = s_SL196_Record_Not_found_000161a1[6];
        DAT_0001bd46_1._6_1_ = s_SL196_Record_Not_found_000161a1[7];
        DAT_0001bd4e = s_SL196_Record_Not_found_000161a1[8];
        DAT_0001bd4e_1._0_1_ = s_SL196_Record_Not_found_000161a1[9];
        DAT_0001bd4e_1._1_1_ = s_SL196_Record_Not_found_000161a1[10];
        DAT_0001bd4e_1._2_1_ = s_SL196_Record_Not_found_000161a1[0xb];
        DAT_0001bd4e_1._3_1_ = s_SL196_Record_Not_found_000161a1[0xc];
        DAT_0001bd4e_1._4_1_ = s_SL196_Record_Not_found_000161a1[0xd];
        DAT_0001bd4e_1._5_1_ = s_SL196_Record_Not_found_000161a1[0xe];
        DAT_0001bd4e_1._6_1_ = s_SL196_Record_Not_found_000161a1[0xf];
        DAT_0001bd56 = s_SL196_Record_Not_found_000161a1[0x10];
        DAT_0001bd56_1._0_1_ = s_SL196_Record_Not_found_000161a1[0x11];
        DAT_0001bd56_1._1_1_ = s_SL196_Record_Not_found_000161a1[0x12];
        DAT_0001bd56_1._2_1_ = s_SL196_Record_Not_found_000161a1[0x13];
        DAT_0001bd5a = s_SL196_Record_Not_found_000161a1[0x14];
        DAT_0001bd5a_1 = s_SL196_Record_Not_found_000161a1[0x15];
        DAT_0001bd5c = s_SL197_Invalid_mode___try_again_000161b8[0];
        DAT_0001bd5c_1._0_1_ = s_SL197_Invalid_mode___try_again_000161b8[1];
        DAT_0001bd5c_1._1_1_ = s_SL197_Invalid_mode___try_again_000161b8[2];
        DAT_0001bd5c_1._2_1_ = s_SL197_Invalid_mode___try_again_000161b8[3];
        DAT_0001bd5c_1._3_1_ = s_SL197_Invalid_mode___try_again_000161b8[4];
        DAT_0001bd5c_1._4_1_ = s_SL197_Invalid_mode___try_again_000161b8[5];
        DAT_0001bd5c_1._5_1_ = s_SL197_Invalid_mode___try_again_000161b8[6];
        DAT_0001bd5c_1._6_1_ = s_SL197_Invalid_mode___try_again_000161b8[7];
        DAT_0001bd64 = s_SL197_Invalid_mode___try_again_000161b8[8];
        DAT_0001bd64_1._0_1_ = s_SL197_Invalid_mode___try_again_000161b8[9];
        DAT_0001bd64_1._1_1_ = s_SL197_Invalid_mode___try_again_000161b8[10];
        DAT_0001bd64_1._2_1_ = s_SL197_Invalid_mode___try_again_000161b8[0xb];
        DAT_0001bd64_1._3_1_ = s_SL197_Invalid_mode___try_again_000161b8[0xc];
        DAT_0001bd64_1._4_1_ = s_SL197_Invalid_mode___try_again_000161b8[0xd];
        DAT_0001bd64_1._5_1_ = s_SL197_Invalid_mode___try_again_000161b8[0xe];
        DAT_0001bd64_1._6_1_ = s_SL197_Invalid_mode___try_again_000161b8[0xf];
        DAT_0001bd6c = s_SL197_Invalid_mode___try_again_000161b8[0x10];
        DAT_0001bd6c_1._0_1_ = s_SL197_Invalid_mode___try_again_000161b8[0x11];
        DAT_0001bd6c_1._1_1_ = s_SL197_Invalid_mode___try_again_000161b8[0x12];
        DAT_0001bd6c_1._2_1_ = s_SL197_Invalid_mode___try_again_000161b8[0x13];
        DAT_0001bd6c_1._3_1_ = s_SL197_Invalid_mode___try_again_000161b8[0x14];
        DAT_0001bd6c_1._4_1_ = s_SL197_Invalid_mode___try_again_000161b8[0x15];
        DAT_0001bd6c_1._5_1_ = s_SL197_Invalid_mode___try_again_000161b8[0x16];
        DAT_0001bd6c_1._6_1_ = s_SL197_Invalid_mode___try_again_000161b8[0x17];
        DAT_0001bd74 = s_SL197_Invalid_mode___try_again_000161b8[0x18];
        DAT_0001bd74_1._0_1_ = s_SL197_Invalid_mode___try_again_000161b8[0x19];
        DAT_0001bd74_1._1_1_ = s_SL197_Invalid_mode___try_again_000161b8[0x1a];
        DAT_0001bd74_1._2_1_ = s_SL197_Invalid_mode___try_again_000161b8[0x1b];
        DAT_0001bd78 = s_SL197_Invalid_mode___try_again_000161b8[0x1c];
        DAT_0001bd78_1 = s_SL197_Invalid_mode___try_again_000161b8[0x1d];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x150b8;
        _memset(&_sl810__b_714,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x150ce;
        _memset(&_sl810__b_1027,0x30,4);
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x150e8;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x150fb;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15115;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15128;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15142;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15155;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1516f;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15182;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl810__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x930;
      _cob_decimal_alloc(2,&local_1740,&local_1748);
      *(int *)(_sl810__module + 0x60) = *(int *)(_sl810__module + 0x60) + 1;
      __sl810__last_b_715 = local_1718;
      __sl810__last_b_723 = local_1720;
      __sl810__last_b_1026 = local_1728;
      __sl810__last_b_981 = local_1730;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x986;
      _cob_screen_line_col(&_sl810__f_501,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9a5;
      iVar3 = _cob_cmp_numdisp(&DAT_0001ba3d,3,0x18,0);
      if (iVar3 < 0) {
        DAT_0001ba3d = s_024_00015b36[0];
        DAT_0001ba3d_1 = s_024_00015b36[1];
        DAT_0001ba3f = s_024_00015b36[2];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9d7;
        _cob_move(&_c_5,&_sl810__f_502);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9ec;
        _cob_move(&_sl810__f_501,&_sl810__f_502);
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa01;
      _cob_decimal_set_ullint(local_1740,DAT_0001ba40);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa14;
      _cob_decimal_sub(local_1740,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa2f;
      _cob_decimal_get_field(local_1740,&_sl810__f_504);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa44;
      _cob_decimal_set_ullint(local_1740,DAT_0001ba42);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa57;
      _cob_decimal_sub(local_1740,_dc_2);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa70;
      _cob_decimal_get_field(local_1740,&_sl810__f_503,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa8a;
      _cob_set_environment(&_c_6);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa9d;
      _cob_set_environment(&_c_8,&_c_7);
      DAT_0001b443 = 0x31;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xaba;
      _memset(&DAT_0001b21f,0x20,0x20d);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xad5;
      _cob_string_init(&_sl810__f_334);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xae1;
      _cob_string_delimited(&_cob_all_space);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xaed;
      _cob_string_append(&_sl810__f_333);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xaf9;
      _cob_string_delimited(0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xb05;
      _cob_string_append(&_c_9);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xb0a;
      _cob_string_finish();
      local_1010 = 0x69;
      local_1018 = 0xb40;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xbe88;
      _cob_display_field(&_cob_all_space,0x400,"p",&_c_130);
      __sl810__b_295 = *local_1728;
      _DAT_0001aff8 = *(undefined2 *)(local_1728 + 1);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xbec2;
      iVar3 = _cob_cmp_numdisp(local_1720 + 0x141,1,0,0);
      if (iVar3 == 0) {
        _DAT_00019cf8 = &UNK_00002140 + local_1730;
        local_38 = &_sl810__f_999;
        local_30 = &_sl810__f_689;
        *(undefined4 *)(local_1738 + 0x7c) = 2;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbf2e;
        _sl810__b_2 = _cob_sys_check_file_exist(&UNK_00002140 + local_1730,&_sl810__b_689);
        if (_sl810__b_2 != 0) {
          *(undefined1 *)(local_1718 + 0x19) = 0x31;
          *(undefined1 *)(local_1718 + 0x1a) = 0x31;
          _DAT_00019bf0 = local_1718;
          local_38 = &_sl810__f_715;
          _DAT_00019c08 = local_1720;
          local_30 = &_sl810__f_723;
          _DAT_00019d10 = local_1728;
          local_28 = &_sl810__f_1026;
          _DAT_00019cb0 = local_1730;
          local_20 = &_sl810__f_981;
          *(undefined4 *)(local_1738 + 0x7c) = 4;
          *(undefined4 *)(local_1738 + 0xac) = 0;
          if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1738 + 0x78) = 0;
          }
          bVar6 = true;
          if (_sl810__call_sl070 != (code *)0x0) {
            bVar6 = *(int *)(local_1738 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc068;
            _sl810__call_sl070 = (code *)_cob_resolve_cobol("sl070",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc094;
          _sl810__b_2 = (*_sl810__call_sl070)(local_1718,local_1720,local_1728,local_1730);
          _DAT_00019cf8 = &UNK_00002140 + local_1730;
          local_38 = &_sl810__f_999;
          local_30 = &_sl810__f_689;
          *(undefined4 *)(local_1738 + 0x7c) = 2;
          *(undefined4 *)(local_1738 + 0xac) = 0;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc0fd;
          _sl810__b_2 = _cob_sys_check_file_exist(&UNK_00002140 + local_1730,&_sl810__b_689);
          if (_sl810__b_2 != 0) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc131;
            _cob_display_field(&_sl810__f_709,0,"p",&_c_206);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc151;
            _cob_display_field(&_sl810__f_702,0,"p",&_c_61);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc171;
            _cob_accept_field(&_sl810__f_451,0,"p",&_c_207);
          }
        }
      }
      local_1000 = 0xeb;
      local_1008 = &DAT_0000c1ab;
      _DAT_0001b80e = 0x3130;
      DAT_0001b810 = 0x32;
      local_ff0 = 0x87;
      local_ff8 = &LAB_00010951;
      local_1780 = &local_ff8;
      do {
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_189;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas012 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd788;
          _sl810__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd7bb;
        _sl810__b_2 = (*_sl810__call_acas012)
                                (local_1720,&_sl810__b_189,&_sl810__b_320,local_1730,&_sl810__b_683)
        ;
        if (*(int *)(local_1780 + 1) == 0x87) {
          local_17d0 = (code *)*local_1780;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_438;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas013 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd8eb;
          _sl810__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd922;
        _sl810__b_2 = (*_sl810__call_acas013)
                                (local_1720,0x1b888,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 1) == 0x88) {
          local_17d0 = (code *)*local_1780;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_178;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas014 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xda52;
          _sl810__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xda85;
        _sl810__b_2 = (*_sl810__call_acas014)
                                (local_1720,&_sl810__b_178,&_sl810__b_320,local_1730,&_sl810__b_683)
        ;
        if (*(int *)(local_1780 + 1) == 0x89) {
          local_17d0 = (code *)*local_1780;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_169;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas015 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xdbb5;
          _sl810__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdbe8;
        _sl810__b_2 = (*_sl810__call_acas015)
                                (local_1720,&_sl810__b_169,&_sl810__b_320,local_1730,&_sl810__b_683)
        ;
        if (*(int *)(local_1780 + 1) == 0x8a) {
          local_17d0 = (code *)*local_1780;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_168;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas016 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xdd18;
          _sl810__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdd4b;
        _sl810__b_2 = (*_sl810__call_acas016)
                                (local_1720,&_sl810__b_90,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 1) == 0x8b) {
          local_17d0 = (code *)*local_1780;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_439;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas017 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xde7b;
          _sl810__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdeb2;
        _sl810__b_2 = (*_sl810__call_acas017)
                                (local_1720,0x1b889,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 1) == 0x8c) {
          local_17d0 = (code *)*local_1780;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_442;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas019 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xdfe2;
          _sl810__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe019;
        _sl810__b_2 = (*_sl810__call_acas019)
                                (local_1720,0x1b88c,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 1) == 0x8d) {
          local_17d0 = (code *)*local_1780;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_440;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas022 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe149;
          _sl810__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe180;
        _sl810__b_2 = (*_sl810__call_acas022)
                                (local_1720,0x1b88a,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 1) == 0x8e) {
          local_17d0 = (code *)*local_1780;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_439;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas023 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe2b0;
          _sl810__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe2e7;
        _sl810__b_2 = (*_sl810__call_acas023)
                                (local_1720,0x1b889,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 1) == 0x8f) {
          local_17d0 = (code *)*local_1780;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_443;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas026 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe417;
          _sl810__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe44e;
        _sl810__b_2 = (*_sl810__call_acas026)
                                (local_1720,0x1b88d,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 1) == 0x90) {
          local_17d0 = (code *)*local_1780;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_444;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas029 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe57e;
          _sl810__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe5b5;
        _sl810__b_2 = (*_sl810__call_acas029)
                                (local_1720,0x1b88e,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 1) == 0x91) {
          local_17d0 = (code *)*local_1780;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_443;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas030 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe6e5;
          _sl810__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe71c;
        _sl810__b_2 = (*_sl810__call_acas030)
                                (local_1720,0x1b88d,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 1) == 0x92) {
          local_17d0 = (code *)*local_1780;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_441;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas032 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe84c;
          _sl810__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe883;
        _sl810__b_2 = (*_sl810__call_acas032)
                                (local_1720,0x1b88b,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 1) == 0x93) {
          local_17d0 = (code *)*local_1780;
          goto LAB_000153ac;
        }
        _DAT_0001b80e = 0x3130;
        DAT_0001b810 = 0x32;
        ppuVar4 = local_1780 + 2;
        *(undefined4 *)(local_1780 + 3) = 0x7f;
        *ppuVar4 = &LAB_0000e8f5;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_28 = &_sl810__f_981;
        local_20 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 4;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas000 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xcc6d;
          _sl810__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcc99;
        _sl810__b_2 = (*_sl810__call_acas000)(local_1720,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 3) == 0x7f) {
          local_17d0 = (code *)*ppuVar4;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_168;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas004 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xcdc6;
          _sl810__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcdf9;
        _sl810__b_2 = (*_sl810__call_acas004)
                                (local_1720,&_sl810__b_90,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 3) == 0x80) {
          local_17d0 = (code *)*ppuVar4;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_433;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas005 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xcf29;
          _sl810__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcf60;
        _sl810__b_2 = (*_sl810__call_acas005)
                                (local_1720,0x1b883,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 3) == 0x81) {
          local_17d0 = (code *)*ppuVar4;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_434;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas006 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd090;
          _sl810__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd0c7;
        _sl810__b_2 = (*_sl810__call_acas006)
                                (local_1720,0x1b884,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 3) == 0x82) {
          local_17d0 = (code *)*ppuVar4;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_435;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas007 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd1f7;
          _sl810__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd22e;
        _sl810__b_2 = (*_sl810__call_acas007)
                                (local_1720,0x1b885,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 3) == 0x83) {
          local_17d0 = (code *)*ppuVar4;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_436;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas008 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd35e;
          _sl810__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd395;
        _sl810__b_2 = (*_sl810__call_acas008)
                                (local_1720,0x1b886,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 3) == 0x84) {
          local_17d0 = (code *)*ppuVar4;
          goto LAB_000153ac;
        }
        DAT_0001b443 = 0x31;
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_437;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas010 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd4c5;
          _sl810__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd4fc;
        _sl810__b_2 = (*_sl810__call_acas010)
                                (local_1720,0x1b887,&_sl810__b_320,local_1730,&_sl810__b_683);
        if (*(int *)(local_1780 + 3) == 0x85) {
          local_17d0 = (code *)*ppuVar4;
          goto LAB_000153ac;
        }
        _DAT_00019c08 = local_1720;
        local_38 = &_sl810__f_723;
        local_30 = &_sl810__f_242;
        local_28 = &_sl810__f_320;
        _DAT_00019cb0 = local_1730;
        local_20 = &_sl810__f_981;
        local_18 = &_sl810__f_683;
        *(undefined4 *)(local_1738 + 0x7c) = 5;
        *(undefined4 *)(local_1738 + 0xac) = 0;
        if ((*(uint *)(local_1738 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1738 + 0x78) = 0;
        }
        bVar6 = true;
        if (_sl810__call_acas011 != (code *)0x0) {
          bVar6 = *(int *)(local_1738 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd625;
          _sl810__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd658;
        _sl810__b_2 = (*_sl810__call_acas011)
                                (local_1720,&_sl810__b_242,&_sl810__b_320,local_1730,&_sl810__b_683)
        ;
        ppuVar1 = local_1780 + 3;
        local_1780 = ppuVar4;
      } while (*(int *)ppuVar1 != 0x86);
      local_17d0 = (code *)*ppuVar4;
LAB_000153ac:
                    /* WARNING: Could not recover jumptable at 0x000153b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*local_17d0)();
      return uVar5;
    }
    local_170c = 0xffffffff;
  }
LAB_0001537e:
  if (*(long *)PTR____stack_chk_guard_00017008 == local_10) {
    return (ulong)local_170c;
  }
LAB_000153b5:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_000153ba;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl810_module_init
// Address:  000153c0
// ========================================

void _sl810_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl810";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:56";
  *(char **)(param_1 + 0x20) = "sl810.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dad4;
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
// Address:  0001552f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001552f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00019000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00015535
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015535. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00019008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0001553b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001553b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00019010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00015541
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015541. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00019018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00015547
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015547. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00019020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0001554d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001554d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00019028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00015553
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015553. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00019030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00015559
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015559. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00019038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0001555f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001555f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00019040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  00015565
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015565. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00019048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0001556b
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001556b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00019050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00015571
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015571. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00019058)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  00015577
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015577. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00019060)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0001557d
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001557d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_00019068)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00015583
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015583. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00019070)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  00015589
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015589. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00019078)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0001558f
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001558f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00019080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00015595
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015595. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00019088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0001559b
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001559b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00019090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  000155a1
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00019098)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  000155a7
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_000190a0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000155ad
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000190a8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000155b3
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000190b0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000155b9
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000190b8)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  000155bf
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000190c0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  000155c5
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_000190c8)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  000155cb
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000190d0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000155d1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_000190d8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000155d7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000190e0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000155dd
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000190e8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000155e3
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000190f0)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  000155e9
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000190f8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000155ef
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_00019100)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  000155f5
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00019108)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000155fb
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000155fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_00019110)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00015601
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015601. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00019118)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00015607
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015607. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00019120)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0001560d
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001560d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00019128)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00015613
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015613. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00019130)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00015619
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015619. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00019138)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0001561f
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001561f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00019140)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  00015625
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015625. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00019148)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  0001562b
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001562b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_00019150)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  00015631
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015631. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_00019158)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00015637
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015637. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_00019160)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0001563d
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001563d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00019168)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00015643
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015643. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00019170)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00015649
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015649. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00019178)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0001564f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001564f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00019180)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00015655
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00015655. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00019188)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0001565b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001565b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00019190)();
  return pvVar1;
}



// Summary: 55 functions decompiled, 0 failed
