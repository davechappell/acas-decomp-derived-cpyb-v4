// Ghidra decompiled output for: stock_st000.dylib
// Decompiled at: Mon Apr 06 14:57:56 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("st000.cbl","3.2",0);
  return;
}


// ========================================
// Function: _st000
// Address:  00000710
// ========================================

void _st000(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _st000_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _st000_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4
_st000_(int param_1,long param_2,undefined8 param_3,undefined8 *param_4,undefined8 param_5)

{
  undefined8 uVar1;
  long lVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  uint local_1068;
  long local_1058;
  undefined8 local_1050;
  undefined8 *local_1048;
  long local_1040;
  long local_1038;
  int local_1030;
  undefined4 local_102c;
  undefined1 *local_1028;
  undefined1 local_101c [4];
  undefined8 local_1018;
  int *local_1010;
  undefined8 local_1008;
  undefined4 local_1000;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_1030 = param_1;
  auVar7 = ____chkstk_darwin();
  local_1040 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00002000;
  local_1050 = param_5;
  local_1048 = param_4;
  local_1038 = param_2;
  if (local_1030 < 0) {
    if (local_1030 == -10) {
      local_102c = 0;
    }
    else {
      if (local_1030 != -0x14) {
        if (_st000__initialized == 0) {
          local_102c = 0;
          goto LAB_0000174d;
        }
        if ((_st000__module != 0) && (*(int *)(_st000__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_0000177b;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1718;
          _cob_fatal_error(1);
        }
        _st000__call_maps04 = (code *)0x0;
        _st000__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1739;
        _cob_module_free(&_st000__module);
        _st000__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x86d;
    iVar5 = _cob_module_global_enter(&_st000__module,&local_1058,0,local_1030,0);
    if (iVar5 == 0) {
      *(undefined ***)(_st000__module + 8) = &local_18;
      local_1000 = 0;
      local_1008 = 1;
      if (_st000__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1182;
        _st000_module_init(_st000__module);
        *(undefined8 *)(_st000__module + 0x38) = 0;
        *(undefined **)(_st000__module + 0x40) = &_st000__f_474;
        *(undefined8 *)(_st000__module + 0x48) = 0;
        *(undefined8 *)(_st000__module + 0x98) = 0;
        *(undefined8 *)(_st000__module + 0xa0) = 0;
        *(undefined8 *)(_st000__module + 0xa8) = 0;
        *(undefined8 *)(_st000__module + 0xb0) = 0;
        *(undefined8 *)(_st000__module + 0xc0) = 0;
        *(undefined8 *)(_st000__module + 0xb8) = 0;
        *(undefined8 *)(_st000__module + 200) = 0;
        *(undefined8 *)(_st000__module + 0xd0) = 0;
        *(undefined8 *)(_st000__module + 0xd8) = 0;
        *(undefined8 *)(_st000__module + 0xe0) = 0;
        *(undefined8 *)(_st000__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1284;
        _cob_set_cancel(_st000__module);
        _st000__b_2 = 0;
        _st000__b_17 = s_ST000__3_02_03__00001aaf[0];
        _st000__b_17_1._0_1_ = s_ST000__3_02_03__00001aaf[1];
        _st000__b_17_1._1_1_ = s_ST000__3_02_03__00001aaf[2];
        _st000__b_17_1._2_1_ = s_ST000__3_02_03__00001aaf[3];
        _st000__b_17_1._3_1_ = s_ST000__3_02_03__00001aaf[4];
        _st000__b_17_1._4_1_ = s_ST000__3_02_03__00001aaf[5];
        _st000__b_17_1._5_1_ = s_ST000__3_02_03__00001aaf[6];
        _st000__b_17_1._6_1_ = s_ST000__3_02_03__00001aaf[7];
        DAT_00003248 = s_ST000__3_02_03__00001aaf[8];
        DAT_00003248_1._0_1_ = s_ST000__3_02_03__00001aaf[9];
        DAT_00003248_1._1_1_ = s_ST000__3_02_03__00001aaf[10];
        DAT_00003248_1._2_1_ = s_ST000__3_02_03__00001aaf[0xb];
        DAT_0000324c = s_ST000__3_02_03__00001aaf[0xc];
        DAT_0000324c_1 = s_ST000__3_02_03__00001aaf[0xd];
        DAT_0000324e = s_ST000__3_02_03__00001aaf[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x12d8;
        _memset(&_st000__b_18,0x20,0x25);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x12ee;
        _memset(&_st000__b_24,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1305;
        _memset(&DAT_0000328a,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x131b;
        _memset(&_st000__b_49,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1332;
        _memset(&DAT_00003293,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x134c;
        _memset(&DAT_00003297,0x30,2);
        DAT_00003299 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x136d;
        _memset(&DAT_0000329a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 4999;
        _memset(&DAT_000032a2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13a4;
        _memset(&DAT_000034af,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13c1;
        _memset(&DAT_000036bc,0x20,0x16);
        DAT_000036d2 = 0x20;
        DAT_000036d3 = 0x30;
        DAT_000036d4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13f3;
        _memset(&DAT_000036d5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1410;
        _memset(&DAT_000036d8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x142d;
        _memset(&DAT_000036dd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x144a;
        _memset(&DAT_000038dd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1467;
        _memset(&DAT_000038e2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1484;
        _memset(&DAT_00003922,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14a1;
        _memset(&DAT_00003a09,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14be;
        _memset(&DAT_00003a0b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14db;
        _memset(&DAT_00003a12,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14f8;
        _memset(&DAT_00003a1e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1515;
        _memset(&DAT_00003a2a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1532;
        _memset(&DAT_00003a36,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x154f;
        _memset(&DAT_00003a56,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x156c;
        _memset(&DAT_00003a96,0x20,5);
        DAT_00003a9b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1590;
        _memset(&DAT_00003a9c,0x30,5);
        _st000__b_120 = 0x30;
        DAT_00003ab1 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15b8;
        _memset(&DAT_00003ab2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15d2;
        _memset(&DAT_00003ab8,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15ec;
        _memset(&DAT_00003abe,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1606;
        _memset(&DAT_00003ac0,0x30,2);
        DAT_00003ac2 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1627;
        _memset(&DAT_00003ac3,0x30,2);
        DAT_00003ac5 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1648;
        _memset(&DAT_00003ac6,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x165e;
        _memset(&_st000__b_138,0x20,0xc);
        _st000__b_159 = s_ST005_Invalid_Date_00001abf[0];
        _st000__b_159_1._0_1_ = s_ST005_Invalid_Date_00001abf[1];
        _st000__b_159_1._1_1_ = s_ST005_Invalid_Date_00001abf[2];
        _st000__b_159_1._2_1_ = s_ST005_Invalid_Date_00001abf[3];
        _st000__b_159_1._3_1_ = s_ST005_Invalid_Date_00001abf[4];
        _st000__b_159_1._4_1_ = s_ST005_Invalid_Date_00001abf[5];
        _st000__b_159_1._5_1_ = s_ST005_Invalid_Date_00001abf[6];
        _st000__b_159_1._6_1_ = s_ST005_Invalid_Date_00001abf[7];
        DAT_00003ae8 = s_ST005_Invalid_Date_00001abf[8];
        DAT_00003ae8_1._0_1_ = s_ST005_Invalid_Date_00001abf[9];
        DAT_00003ae8_1._1_1_ = s_ST005_Invalid_Date_00001abf[10];
        DAT_00003ae8_1._2_1_ = s_ST005_Invalid_Date_00001abf[0xb];
        DAT_00003ae8_1._3_1_ = s_ST005_Invalid_Date_00001abf[0xc];
        DAT_00003ae8_1._4_1_ = s_ST005_Invalid_Date_00001abf[0xd];
        DAT_00003ae8_1._5_1_ = s_ST005_Invalid_Date_00001abf[0xe];
        DAT_00003ae8_1._6_1_ = s_ST005_Invalid_Date_00001abf[0xf];
        DAT_00003af0 = s_ST005_Invalid_Date_00001abf[0x10];
        DAT_00003af0_1 = s_ST005_Invalid_Date_00001abf[0x11];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x169e;
        _memset(&_st000__b_161,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16b4;
        _memset(&_st000__b_474,0x30,4);
        _st000__initialized = 1;
      }
      *(int *)(_st000__module + 0x60) = *(int *)(_st000__module + 0x60) + 1;
      __st000__last_b_162 = local_1038;
      __st000__last_b_170 = local_1040;
      __st000__last_b_473 = local_1048;
      __st000__last_b_428 = local_1050;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x937;
      _cob_set_environment(&_c_1,&_c_2);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x94a;
      _cob_set_environment(&_c_3,&_c_2);
      uVar1 = *local_1048;
      DAT_00003288 = *(undefined2 *)(local_1048 + 1);
      _st000__b_24._0_2_ = (undefined2)uVar1;
      _st000__b_24._2_1_ = (char)((ulong)uVar1 >> 0x10);
      _st000__b_24._3_1_ = (char)((ulong)uVar1 >> 0x18);
      cRam0000000000003284 = (char)((ulong)uVar1 >> 0x20);
      DAT_00003285._0_1_ = (char)((ulong)uVar1 >> 0x28);
      DAT_00003285._1_1_ = (char)((ulong)uVar1 >> 0x30);
      cRam0000000000003287 = (char)((ulong)uVar1 >> 0x38);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x972;
      _cob_accept_date(&_st000__f_123);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x98a;
      iVar5 = _memcmp(&DAT_00003ab2,"000000",6);
      if (iVar5 != 0) {
        DAT_00003285._1_1_ = (char)s_20_00001a81._0_2_;
        cRam0000000000003287 = SUB21(s_20_00001a81._0_2_,1);
        DAT_00003288 = DAT_00003ab2;
        _st000__b_24._3_1_ = (char)DAT_00003ab4;
        cRam0000000000003284 = (char)((ushort)DAT_00003ab4 >> 8);
        _st000__b_24._0_2_ = DAT_00003ab6;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9e6;
      ___memmove_chk(local_1048,&_st000__b_24,10,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa0e;
      _cob_display_field(&_c_4,0x400,"pf",&_c_5,&_c_6);
      _DAT_00003168 = local_1040 + 0x1f;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa47;
      _cob_display_field(&_st000__f_190,0,"pf",&_c_7,&_c_8);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa6e;
      _cob_display_field(&_st000__f_17,0,"pf",&_c_9,&_c_6);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa95;
      _cob_display_field(&_c_10,0,"pf",&_c_11,&_c_6);
      _DAT_00003180 = local_1040 + 0x143;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xad0;
      _cob_display_field(&_st000__f_238,0,"pf",&_c_12,&_c_6);
      _DAT_00003198 = local_1040 + 0x145;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xaf7;
      _cob_move(&_st000__f_239,&_st000__f_58);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xb1e;
      _cob_display_field(&_st000__f_58,0,"pf",&_c_13,&_c_6);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xb2a;
      _cob_accept_time(&_st000__f_127);
      if (CONCAT26(_DAT_00003abe,CONCAT24(DAT_00003abc,CONCAT22(DAT_00003aba,DAT_00003ab8))) !=
          0x3030303030303030) {
        _DAT_00003ac0 = DAT_00003ab8;
        _DAT_00003ac3 = DAT_00003aba;
        _DAT_00003ac6 = DAT_00003abc;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb9a;
        _cob_display_field(&_c_14,0,"pf",&_c_15,&_c_6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbc1;
        _cob_display_field(&_st000__f_132,0,"pf",&_c_16,&_c_6);
      }
      while( true ) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbe1;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,0,0);
        if (iVar5 < 1) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc05;
          iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,4,0);
          if (iVar5 < 0) {
            *(undefined1 *)(local_1040 + 0x147) = 0x31;
          }
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc37;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,2,0);
        if (iVar5 == 0) {
          DAT_00003ad2._0_2_ = CONCAT11(cRam0000000000003284,_st000__b_24._3_1_);
          DAT_00003ad2._2_1_ = _st000__b_24._2_1_;
          DAT_00003ad2._5_1_ = (char)DAT_00003285;
          DAT_00003ad2._6_1_ = DAT_00003285._1_1_;
          DAT_00003ad2._7_1_ = cRam0000000000003287;
          DAT_00003ada = DAT_00003288;
          _st000__b_138 = (undefined2)_st000__b_24;
          DAT_00003ad2._3_1_ = (char)(undefined2)_st000__b_24;
          DAT_00003ad2._4_1_ = (char)((ushort)(undefined2)_st000__b_24 >> 8);
          _st000__b_24._3_1_ = DAT_00003ad2._3_1_;
          cRam0000000000003284 = DAT_00003ad2._4_1_;
          _st000__b_24._0_2_ = (undefined2)DAT_00003ad2;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcbd;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,3,0);
        cVar4 = cRam0000000000003284;
        cVar3 = _st000__b_24._3_1_;
        if (iVar5 == 0) {
          DAT_00003ad2._4_1_ = SUB81(s_ccyy_mm_dd_00001a90._0_8_,4);
          DAT_00003ad2._7_1_ = SUB81(s_ccyy_mm_dd_00001a90._0_8_,7);
          DAT_00003ad2._0_2_ = CONCAT11(cRam0000000000003287,DAT_00003285._1_1_);
          DAT_00003ad2._2_1_ = (char)DAT_00003288;
          DAT_00003ad2._3_1_ = (char)((ushort)DAT_00003288 >> 8);
          DAT_00003ad2._5_1_ = _st000__b_24._3_1_;
          DAT_00003ad2._6_1_ = cRam0000000000003284;
          DAT_00003ada = (undefined2)_st000__b_24;
          _st000__b_24._2_1_ = DAT_00003ad2._2_1_;
          _st000__b_24._3_1_ = DAT_00003ad2._3_1_;
          cRam0000000000003284 = DAT_00003ad2._4_1_;
          DAT_00003285._0_1_ = cVar3;
          DAT_00003285._1_1_ = cVar4;
          cRam0000000000003287 = DAT_00003ad2._7_1_;
          DAT_00003288 = (undefined2)_st000__b_24;
          _st000__b_24._0_2_ = (undefined2)DAT_00003ad2;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd3f;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,1,0);
        if (iVar5 == 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd6b;
          _cob_display_field(&_c_17,0,"pf",&_c_18,&_c_6);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd8a;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,2,0);
        if (iVar5 == 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xdb6;
          _cob_display_field(&_c_19,0,"pf",&_c_18,&_c_6);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdd5;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,3,0);
        if (iVar5 == 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe01;
          _cob_display_field(&_c_20,0,"pf",&_c_18,&_c_6);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe29;
        _cob_accept_field(&_st000__f_25,0x100000,"pf",&_c_21,&_c_8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe48;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,2,0);
        if (iVar5 == 0) {
          DAT_00003ad2._0_2_ = CONCAT11(cRam0000000000003284,_st000__b_24._3_1_);
          DAT_00003ad2._2_1_ = _st000__b_24._2_1_;
          DAT_00003ad2._5_1_ = (char)DAT_00003285;
          DAT_00003ad2._6_1_ = DAT_00003285._1_1_;
          DAT_00003ad2._7_1_ = cRam0000000000003287;
          DAT_00003ada = DAT_00003288;
          _st000__b_138 = (undefined2)_st000__b_24;
          DAT_00003ad2._3_1_ = (char)(undefined2)_st000__b_24;
          DAT_00003ad2._4_1_ = (char)((ushort)(undefined2)_st000__b_24 >> 8);
          _st000__b_24._3_1_ = DAT_00003ad2._3_1_;
          cRam0000000000003284 = DAT_00003ad2._4_1_;
          _st000__b_24._0_2_ = (undefined2)DAT_00003ad2;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xece;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,3,0);
        if (iVar5 == 0) {
          DAT_00003ad2._2_1_ = SUB81(s_dd_mm_ccyy_00001a9b._0_8_,2);
          DAT_00003ad2._5_1_ = SUB81(s_dd_mm_ccyy_00001a9b._0_8_,5);
          DAT_00003ad2._6_1_ = (char)(undefined2)_st000__b_24;
          DAT_00003ad2._7_1_ = (char)((ushort)(undefined2)_st000__b_24 >> 8);
          DAT_00003ada = (undefined2)
                         (CONCAT13(_st000__b_24._3_1_,
                                   CONCAT12(_st000__b_24._2_1_,(undefined2)_st000__b_24)) >> 0x10);
          DAT_00003ad2._3_1_ = (char)DAT_00003285;
          DAT_00003ad2._4_1_ = DAT_00003285._1_1_;
          DAT_00003ad2._0_2_ = DAT_00003288;
          _st000__b_24._0_2_ = DAT_00003288;
          _st000__b_24._2_1_ = DAT_00003ad2._2_1_;
          _st000__b_24._3_1_ = (char)DAT_00003285;
          cRam0000000000003284 = DAT_00003285._1_1_;
          DAT_00003285._0_1_ = DAT_00003ad2._5_1_;
          DAT_00003285._1_1_ = DAT_00003ad2._6_1_;
          cRam0000000000003287 = DAT_00003ad2._7_1_;
          DAT_00003288 = DAT_00003ada;
        }
        DAT_0000328a = 0;
        local_18 = &_st000__f_24;
        *(undefined4 *)(local_1058 + 0x7c) = 1;
        *(undefined4 *)(local_1058 + 0xac) = 0;
        if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1058 + 0x78) = 0;
        }
        bVar6 = true;
        if (_st000__call_maps04 != (code *)0x0) {
          bVar6 = *(int *)(local_1058 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xff0;
          _st000__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1004;
        _st000__b_2 = (*_st000__call_maps04)(&_st000__b_24);
        local_1010 = &DAT_0000328a;
        local_1018 = 0;
        local_1028 = local_101c;
        if (DAT_0000328a < 0) {
          local_1068 = 0xffffffff;
        }
        else {
          local_1068 = (uint)(0 < DAT_0000328a);
        }
        if (local_1068 != 0) break;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x10b2;
        _cob_display_field(&_st000__f_160,0,"pf",&_c_22,&_c_23);
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x10d8;
      _cob_display_field(&_c_24,0x200,"p",&_c_22);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x1101;
      ___memmove_chk(local_1040 + 0x13,&DAT_0000328a,4,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x1120;
      ___memmove_chk(local_1048,&_st000__b_24,10,0xffffffffffffffff);
      *(undefined1 *)(local_1038 + 0x18) = 0x30;
      if (*(int *)(_st000__module + 0x60) != 0) {
        *(int *)(_st000__module + 0x60) = *(int *)(_st000__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x1165;
      _cob_module_leave(_st000__module);
      local_102c = _st000__b_2;
    }
    else {
      local_102c = 0xffffffff;
    }
  }
LAB_0000174d:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return local_102c;
  }
LAB_0000177b:
                    /* WARNING: Subroutine does not return */
  *(code **)((long)&local_10 + lVar2) = _st000_module_init;
  ___stack_chk_fail();
}


// ========================================
// Function: _st000_module_init
// Address:  00001780
// ========================================

void _st000_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "st000";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:18";
  *(char **)(param_1 + 0x20) = "st000.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db12;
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
// Address:  000018ef
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  000018f5
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000018fb
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00003010)();
  return;
}


// ========================================
// Function: _cob_accept_date
// Address:  00001901
// ========================================

void _cob_accept_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001901. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00001907
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001907. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_date_5_00003020)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  0000190d
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000190d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00003028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00001913
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001913. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_00003030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00001919
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001919. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003038)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000191f
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000191f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00003040)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00001925
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001925. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00003048)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000192b
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000192b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003050)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00001931
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001931. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003058)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00001937
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001937. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003060)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000193d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000193d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003068)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00001943
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001943. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00003070)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00001949
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001949. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00003078)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000194f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000194f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00003080)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00001955
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001955. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00003088)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000195b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000195b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_set_environment_5_00003090)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  00001961
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00001961. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00003098)();
  return pvVar1;
}



// Summary: 24 functions decompiled, 0 failed
