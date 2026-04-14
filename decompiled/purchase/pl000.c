// Ghidra decompiled output for: pl000.dylib
// Decompiled at: Mon Apr 06 11:50:46 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl000.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl000
// Address:  00000710
// ========================================

void _pl000(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl000_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl000_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4
_pl000_(int param_1,long param_2,undefined8 param_3,undefined8 *param_4,undefined8 param_5)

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
        if (_pl000__initialized == 0) {
          local_102c = 0;
          goto LAB_0000177e;
        }
        if ((_pl000__module != 0) && (*(int *)(_pl000__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_000017ac;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1749;
          _cob_fatal_error(1);
        }
        _pl000__call_maps04 = (code *)0x0;
        _pl000__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x176a;
        _cob_module_free(&_pl000__module);
        _pl000__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x86d;
    iVar5 = _cob_module_global_enter(&_pl000__module,&local_1058,0,local_1030,0);
    if (iVar5 == 0) {
      *(undefined ***)(_pl000__module + 8) = &local_18;
      local_1000 = 0;
      local_1008 = 1;
      if (_pl000__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x11c9;
        _pl000_module_init(_pl000__module);
        *(undefined8 *)(_pl000__module + 0x38) = 0;
        *(undefined **)(_pl000__module + 0x40) = &_pl000__f_468;
        *(undefined8 *)(_pl000__module + 0x48) = 0;
        *(undefined8 *)(_pl000__module + 0x98) = 0;
        *(undefined8 *)(_pl000__module + 0xa0) = 0;
        *(undefined8 *)(_pl000__module + 0xa8) = 0;
        *(undefined8 *)(_pl000__module + 0xb0) = 0;
        *(undefined8 *)(_pl000__module + 0xc0) = 0;
        *(undefined8 *)(_pl000__module + 0xb8) = 0;
        *(undefined8 *)(_pl000__module + 200) = 0;
        *(undefined8 *)(_pl000__module + 0xd0) = 0;
        *(undefined8 *)(_pl000__module + 0xd8) = 0;
        *(undefined8 *)(_pl000__module + 0xe0) = 0;
        *(undefined8 *)(_pl000__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x12cb;
        _cob_set_cancel(_pl000__module);
        _pl000__b_2 = 0;
        _pl000__b_17 = s_PL000__3_02_02__00001aef[0];
        _pl000__b_17_1._0_1_ = s_PL000__3_02_02__00001aef[1];
        _pl000__b_17_1._1_1_ = s_PL000__3_02_02__00001aef[2];
        _pl000__b_17_1._2_1_ = s_PL000__3_02_02__00001aef[3];
        _pl000__b_17_1._3_1_ = s_PL000__3_02_02__00001aef[4];
        _pl000__b_17_1._4_1_ = s_PL000__3_02_02__00001aef[5];
        _pl000__b_17_1._5_1_ = s_PL000__3_02_02__00001aef[6];
        _pl000__b_17_1._6_1_ = s_PL000__3_02_02__00001aef[7];
        DAT_00003248 = s_PL000__3_02_02__00001aef[8];
        DAT_00003248_1._0_1_ = s_PL000__3_02_02__00001aef[9];
        DAT_00003248_1._1_1_ = s_PL000__3_02_02__00001aef[10];
        DAT_00003248_1._2_1_ = s_PL000__3_02_02__00001aef[0xb];
        DAT_0000324c = s_PL000__3_02_02__00001aef[0xc];
        DAT_0000324c_1 = s_PL000__3_02_02__00001aef[0xd];
        DAT_0000324e = s_PL000__3_02_02__00001aef[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x131f;
        _memset(&_pl000__b_18,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1336;
        _memset(&DAT_0000325a,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x134c;
        _memset(&_pl000__b_43,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1363;
        _memset(&DAT_00003263,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x137d;
        _memset(&DAT_00003267,0x30,2);
        DAT_00003269 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x139e;
        _memset(&DAT_0000326a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13b8;
        _memset(&DAT_00003272,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13d5;
        _memset(&DAT_0000347f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13f2;
        _memset(&DAT_0000368c,0x20,0x16);
        DAT_000036a2 = 0x20;
        DAT_000036a3 = 0x30;
        DAT_000036a4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1424;
        _memset(&DAT_000036a5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1441;
        _memset(&DAT_000036a8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x145e;
        _memset(&DAT_000036ad,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x147b;
        _memset(&DAT_000038ad,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1498;
        _memset(&DAT_000038b2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14b5;
        _memset(&DAT_000038f2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14d2;
        _memset(&DAT_000039d9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14ef;
        _memset(&DAT_000039db,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x150c;
        _memset(&DAT_000039e2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1529;
        _memset(&DAT_000039ee,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1546;
        _memset(&DAT_000039fa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1563;
        _memset(&DAT_00003a06,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1580;
        _memset(&DAT_00003a26,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x159d;
        _memset(&DAT_00003a66,0x20,5);
        DAT_00003a6b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15c1;
        _memset(&DAT_00003a6c,0x30,5);
        _pl000__b_114 = 0x30;
        DAT_00003a81 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15e9;
        _memset(&DAT_00003a82,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1603;
        _memset(&DAT_00003a88,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x161d;
        _memset(&DAT_00003a8e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1637;
        _memset(&DAT_00003a90,0x30,2);
        DAT_00003a92 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1658;
        _memset(&DAT_00003a93,0x30,2);
        DAT_00003a95 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1679;
        _memset(&DAT_00003a96,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x168f;
        _memset(&_pl000__b_132,0x20,0xc);
        _pl000__b_153 = s_PL005_Invalid_Date_00001aff[0];
        _pl000__b_153_1._0_1_ = s_PL005_Invalid_Date_00001aff[1];
        _pl000__b_153_1._1_1_ = s_PL005_Invalid_Date_00001aff[2];
        _pl000__b_153_1._2_1_ = s_PL005_Invalid_Date_00001aff[3];
        _pl000__b_153_1._3_1_ = s_PL005_Invalid_Date_00001aff[4];
        _pl000__b_153_1._4_1_ = s_PL005_Invalid_Date_00001aff[5];
        _pl000__b_153_1._5_1_ = s_PL005_Invalid_Date_00001aff[6];
        _pl000__b_153_1._6_1_ = s_PL005_Invalid_Date_00001aff[7];
        DAT_00003ab8 = s_PL005_Invalid_Date_00001aff[8];
        DAT_00003ab8_1._0_1_ = s_PL005_Invalid_Date_00001aff[9];
        DAT_00003ab8_1._1_1_ = s_PL005_Invalid_Date_00001aff[10];
        DAT_00003ab8_1._2_1_ = s_PL005_Invalid_Date_00001aff[0xb];
        DAT_00003ab8_1._3_1_ = s_PL005_Invalid_Date_00001aff[0xc];
        DAT_00003ab8_1._4_1_ = s_PL005_Invalid_Date_00001aff[0xd];
        DAT_00003ab8_1._5_1_ = s_PL005_Invalid_Date_00001aff[0xe];
        DAT_00003ab8_1._6_1_ = s_PL005_Invalid_Date_00001aff[0xf];
        DAT_00003ac0 = s_PL005_Invalid_Date_00001aff[0x10];
        DAT_00003ac0_1 = s_PL005_Invalid_Date_00001aff[0x11];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16cf;
        _memset(&_pl000__b_155,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16e5;
        _memset(&_pl000__b_468,0x30,4);
        _pl000__initialized = 1;
      }
      *(int *)(_pl000__module + 0x60) = *(int *)(_pl000__module + 0x60) + 1;
      __pl000__last_b_156 = local_1038;
      __pl000__last_b_164 = local_1040;
      __pl000__last_b_467 = local_1048;
      __pl000__last_b_422 = local_1050;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x937;
      _cob_set_environment(&_c_1,&_c_2);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x94a;
      _cob_set_environment(&_c_3,&_c_2);
      uVar1 = *local_1048;
      DAT_00003258 = *(undefined2 *)(local_1048 + 1);
      _pl000__b_18._0_2_ = (undefined2)uVar1;
      _pl000__b_18._2_1_ = (char)((ulong)uVar1 >> 0x10);
      _pl000__b_18._3_1_ = (char)((ulong)uVar1 >> 0x18);
      cRam0000000000003254 = (char)((ulong)uVar1 >> 0x20);
      DAT_00003255._0_1_ = (char)((ulong)uVar1 >> 0x28);
      DAT_00003255._1_1_ = (char)((ulong)uVar1 >> 0x30);
      cRam0000000000003257 = (char)((ulong)uVar1 >> 0x38);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x972;
      _cob_accept_date(&_pl000__f_117);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x98a;
      iVar5 = _memcmp(&DAT_00003a82,"000000",6);
      if (iVar5 != 0) {
        DAT_00003255._1_1_ = (char)s_20_00001ac1._0_2_;
        cRam0000000000003257 = SUB21(s_20_00001ac1._0_2_,1);
        DAT_00003258 = DAT_00003a82;
        _pl000__b_18._3_1_ = (char)DAT_00003a84;
        cRam0000000000003254 = (char)((ushort)DAT_00003a84 >> 8);
        _pl000__b_18._0_2_ = DAT_00003a86;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9e6;
      ___memmove_chk(local_1048,&_pl000__b_18,10,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa07;
      _cob_display_field(&_c_4,0x400,"p",&_c_5);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa2e;
      _cob_display_field(&_c_6,0,"pf",&_c_5,&_c_7);
      _DAT_00003168 = local_1040 + 0x1f;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa67;
      _cob_display_field(&_pl000__f_184,0,"pf",&_c_8,&_c_9);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa8e;
      _cob_display_field(&_pl000__f_17,0,"pf",&_c_10,&_c_7);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xab5;
      _cob_display_field(&_c_11,0,"pf",&_c_12,&_c_7);
      _DAT_00003180 = local_1040 + 0x143;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xaf0;
      _cob_display_field(&_pl000__f_232,0,"pf",&_c_13,&_c_7);
      _DAT_00003198 = local_1040 + 0x145;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xb17;
      _cob_move(&_pl000__f_233,&_pl000__f_52);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xb3e;
      _cob_display_field(&_pl000__f_52,0,"pf",&_c_14,&_c_7);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xb4a;
      _cob_accept_time(&_pl000__f_121);
      if (CONCAT26(_DAT_00003a8e,CONCAT24(DAT_00003a8c,CONCAT22(DAT_00003a8a,DAT_00003a88))) !=
          0x3030303030303030) {
        _DAT_00003a90 = DAT_00003a88;
        _DAT_00003a93 = DAT_00003a8a;
        _DAT_00003a96 = DAT_00003a8c;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbba;
        _cob_display_field(&_c_15,0,"pf",&_c_16,&_c_7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbe1;
        _cob_display_field(&_pl000__f_126,0,"pf",&_c_17,&_c_7);
      }
      while( true ) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc01;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,0,0);
        if (iVar5 < 1) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc25;
          iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,4,0);
          if (iVar5 < 0) {
            *(undefined1 *)(local_1040 + 0x147) = 0x31;
          }
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc57;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,2,0);
        if (iVar5 == 0) {
          DAT_00003aa2._0_2_ = CONCAT11(cRam0000000000003254,_pl000__b_18._3_1_);
          DAT_00003aa2._2_1_ = _pl000__b_18._2_1_;
          DAT_00003aa2._5_1_ = (char)DAT_00003255;
          DAT_00003aa2._6_1_ = DAT_00003255._1_1_;
          DAT_00003aa2._7_1_ = cRam0000000000003257;
          DAT_00003aaa = DAT_00003258;
          _pl000__b_132 = (undefined2)_pl000__b_18;
          DAT_00003aa2._3_1_ = (char)(undefined2)_pl000__b_18;
          DAT_00003aa2._4_1_ = (char)((ushort)(undefined2)_pl000__b_18 >> 8);
          _pl000__b_18._3_1_ = DAT_00003aa2._3_1_;
          cRam0000000000003254 = DAT_00003aa2._4_1_;
          _pl000__b_18._0_2_ = (undefined2)DAT_00003aa2;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcdd;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,3,0);
        cVar4 = cRam0000000000003254;
        cVar3 = _pl000__b_18._3_1_;
        if (iVar5 == 0) {
          DAT_00003aa2._4_1_ = SUB81(s_ccyy_mm_dd_00001ad2._0_8_,4);
          DAT_00003aa2._7_1_ = SUB81(s_ccyy_mm_dd_00001ad2._0_8_,7);
          DAT_00003aa2._0_2_ = CONCAT11(cRam0000000000003257,DAT_00003255._1_1_);
          DAT_00003aa2._2_1_ = (char)DAT_00003258;
          DAT_00003aa2._3_1_ = (char)((ushort)DAT_00003258 >> 8);
          DAT_00003aa2._5_1_ = _pl000__b_18._3_1_;
          DAT_00003aa2._6_1_ = cRam0000000000003254;
          DAT_00003aaa = (undefined2)_pl000__b_18;
          _pl000__b_18._2_1_ = DAT_00003aa2._2_1_;
          _pl000__b_18._3_1_ = DAT_00003aa2._3_1_;
          cRam0000000000003254 = DAT_00003aa2._4_1_;
          DAT_00003255._0_1_ = cVar3;
          DAT_00003255._1_1_ = cVar4;
          cRam0000000000003257 = DAT_00003aa2._7_1_;
          DAT_00003258 = (undefined2)_pl000__b_18;
          _pl000__b_18._0_2_ = (undefined2)DAT_00003aa2;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd5f;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,1,0);
        if (iVar5 == 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd8b;
          _cob_display_field(&_c_18,0,"pf",&_c_19,&_c_7);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdaa;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,2,0);
        if (iVar5 == 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xdd6;
          _cob_display_field(&_c_20,0,"pf",&_c_19,&_c_7);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf5;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,3,0);
        if (iVar5 == 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xe21;
          _cob_display_field(&_c_21,0,"pf",&_c_19,&_c_7);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe48;
        _cob_display_field(&_pl000__f_19,0,"pf",&_c_22,&_c_9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe70;
        _cob_accept_field(&_pl000__f_19,0x100000,"pf",&_c_22,&_c_9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe8f;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,2,0);
        if (iVar5 == 0) {
          DAT_00003aa2._0_2_ = CONCAT11(cRam0000000000003254,_pl000__b_18._3_1_);
          DAT_00003aa2._2_1_ = _pl000__b_18._2_1_;
          DAT_00003aa2._5_1_ = (char)DAT_00003255;
          DAT_00003aa2._6_1_ = DAT_00003255._1_1_;
          DAT_00003aa2._7_1_ = cRam0000000000003257;
          DAT_00003aaa = DAT_00003258;
          _pl000__b_132 = (undefined2)_pl000__b_18;
          DAT_00003aa2._3_1_ = (char)(undefined2)_pl000__b_18;
          DAT_00003aa2._4_1_ = (char)((ushort)(undefined2)_pl000__b_18 >> 8);
          _pl000__b_18._3_1_ = DAT_00003aa2._3_1_;
          cRam0000000000003254 = DAT_00003aa2._4_1_;
          _pl000__b_18._0_2_ = (undefined2)DAT_00003aa2;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf15;
        iVar5 = _cob_cmp_numdisp(local_1040 + 0x147,1,3,0);
        if (iVar5 == 0) {
          DAT_00003aa2._2_1_ = SUB81(s_dd_mm_ccyy_00001add._0_8_,2);
          DAT_00003aa2._5_1_ = SUB81(s_dd_mm_ccyy_00001add._0_8_,5);
          DAT_00003aa2._6_1_ = (char)(undefined2)_pl000__b_18;
          DAT_00003aa2._7_1_ = (char)((ushort)(undefined2)_pl000__b_18 >> 8);
          DAT_00003aaa = (undefined2)
                         (CONCAT13(_pl000__b_18._3_1_,
                                   CONCAT12(_pl000__b_18._2_1_,(undefined2)_pl000__b_18)) >> 0x10);
          DAT_00003aa2._3_1_ = (char)DAT_00003255;
          DAT_00003aa2._4_1_ = DAT_00003255._1_1_;
          DAT_00003aa2._0_2_ = DAT_00003258;
          _pl000__b_18._0_2_ = DAT_00003258;
          _pl000__b_18._2_1_ = DAT_00003aa2._2_1_;
          _pl000__b_18._3_1_ = (char)DAT_00003255;
          cRam0000000000003254 = DAT_00003255._1_1_;
          DAT_00003255._0_1_ = DAT_00003aa2._5_1_;
          DAT_00003255._1_1_ = DAT_00003aa2._6_1_;
          cRam0000000000003257 = DAT_00003aa2._7_1_;
          DAT_00003258 = DAT_00003aaa;
        }
        DAT_0000325a = 0;
        local_18 = &_pl000__f_18;
        *(undefined4 *)(local_1058 + 0x7c) = 1;
        *(undefined4 *)(local_1058 + 0xac) = 0;
        if ((*(uint *)(local_1058 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1058 + 0x78) = 0;
        }
        bVar6 = true;
        if (_pl000__call_maps04 != (code *)0x0) {
          bVar6 = *(int *)(local_1058 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1037;
          _pl000__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x104b;
        _pl000__b_2 = (*_pl000__call_maps04)(&_pl000__b_18);
        local_1010 = &DAT_0000325a;
        local_1018 = 0;
        local_1028 = local_101c;
        if (DAT_0000325a < 0) {
          local_1068 = 0xffffffff;
        }
        else {
          local_1068 = (uint)(0 < DAT_0000325a);
        }
        if (local_1068 != 0) break;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x10f9;
        _cob_display_field(&_pl000__f_154,0,"pf",&_c_23,&_c_24);
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x111f;
      _cob_display_field(&_c_4,0x200,"p",&_c_23);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x1148;
      ___memmove_chk(local_1040 + 0x13,&DAT_0000325a,4,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x1167;
      ___memmove_chk(local_1048,&_pl000__b_18,10,0xffffffffffffffff);
      *(undefined1 *)(local_1038 + 0x18) = 0x30;
      if (*(int *)(_pl000__module + 0x60) != 0) {
        *(int *)(_pl000__module + 0x60) = *(int *)(_pl000__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x11ac;
      _cob_module_leave(_pl000__module);
      local_102c = _pl000__b_2;
    }
    else {
      local_102c = 0xffffffff;
    }
  }
LAB_0000177e:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return local_102c;
  }
LAB_000017ac:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_000017b1;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl000_module_init
// Address:  000017c0
// ========================================

void _pl000_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl000";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:35";
  *(char **)(param_1 + 0x20) = "pl000.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b7fb;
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
// Address:  0000192f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000192f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  00001935
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001935. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000193b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000193b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00003010)();
  return;
}


// ========================================
// Function: _cob_accept_date
// Address:  00001941
// ========================================

void _cob_accept_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001941. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00001947
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001947. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_date_5_00003020)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  0000194d
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000194d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00003028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00001953
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001953. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_00003030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00001959
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001959. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003038)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000195f
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000195f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00003040)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00001965
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001965. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00003048)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000196b
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000196b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003050)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00001971
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001971. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003058)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00001977
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001977. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003060)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000197d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000197d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003068)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00001983
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001983. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00003070)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00001989
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001989. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00003078)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000198f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000198f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00003080)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00001995
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001995. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00003088)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000199b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000199b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_set_environment_5_00003090)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  000019a1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000019a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00003098)();
  return pvVar1;
}



// Summary: 24 functions decompiled, 0 failed
