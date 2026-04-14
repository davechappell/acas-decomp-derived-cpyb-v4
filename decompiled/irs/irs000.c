// Ghidra decompiled output for: irs_irs000.dylib
// Decompiled at: Mon Apr 06 14:50:04 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irs000.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irs000
// Address:  00000710
// ========================================

void _irs000(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 local_28;
  undefined8 local_20;
  
  local_20 = 0;
  local_28 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 2;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_20 = param_1;
  }
  if (1 < _cob_call_params) {
    local_28 = param_2;
  }
  _irs000_(0,local_20,local_28);
  return;
}


// ========================================
// Function: _irs000_
// Address:  00000790
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 _irs000_(int param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  uint local_1058;
  long local_1048;
  undefined8 *local_1040;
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
  
  local_10 = 0x79e;
  local_1030 = param_1;
  auVar7 = ____chkstk_darwin();
  local_1040 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00002000;
  local_1038 = param_2;
  if (local_1030 < 0) {
    if (local_1030 == -10) {
      local_102c = 0;
    }
    else {
      if (local_1030 != -0x14) {
        if (_irs000__initialized == 0) {
          local_102c = 0;
          goto LAB_000016d1;
        }
        if ((_irs000__module != 0) && (*(int *)(_irs000__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_000016ff;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x169c;
          _cob_fatal_error(1);
        }
        _irs000__call_maps04 = (code *)0x0;
        _irs000__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16bd;
        _cob_module_free(&_irs000__module);
        _irs000__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x81f;
    iVar5 = _cob_module_global_enter(&_irs000__module,&local_1048,0,local_1030,0);
    if (iVar5 == 0) {
      *(undefined ***)(_irs000__module + 8) = &local_18;
      local_1000 = 0;
      local_1008 = 1;
      if (_irs000__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1134;
        _irs000_module_init(_irs000__module);
        *(undefined8 *)(_irs000__module + 0x38) = 0;
        *(undefined **)(_irs000__module + 0x40) = &_irs000__f_415;
        *(undefined8 *)(_irs000__module + 0x48) = 0;
        *(undefined8 *)(_irs000__module + 0x98) = 0;
        *(undefined8 *)(_irs000__module + 0xa0) = 0;
        *(undefined8 *)(_irs000__module + 0xa8) = 0;
        *(undefined8 *)(_irs000__module + 0xb0) = 0;
        *(undefined8 *)(_irs000__module + 0xc0) = 0;
        *(undefined8 *)(_irs000__module + 0xb8) = 0;
        *(undefined8 *)(_irs000__module + 200) = 0;
        *(undefined8 *)(_irs000__module + 0xd0) = 0;
        *(undefined8 *)(_irs000__module + 0xd8) = 0;
        *(undefined8 *)(_irs000__module + 0xe0) = 0;
        *(undefined8 *)(_irs000__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1236;
        _cob_set_cancel(_irs000__module);
        _irs000__b_2 = 0;
        _irs000__b_17 = s_IRS000__3_02_06__00001a40[0];
        _irs000__b_17_1._0_1_ = s_IRS000__3_02_06__00001a40[1];
        _irs000__b_17_1._1_1_ = s_IRS000__3_02_06__00001a40[2];
        _irs000__b_17_1._2_1_ = s_IRS000__3_02_06__00001a40[3];
        _irs000__b_17_1._3_1_ = s_IRS000__3_02_06__00001a40[4];
        _irs000__b_17_1._4_1_ = s_IRS000__3_02_06__00001a40[5];
        _irs000__b_17_1._5_1_ = s_IRS000__3_02_06__00001a40[6];
        _irs000__b_17_1._6_1_ = s_IRS000__3_02_06__00001a40[7];
        DAT_00003238 = s_IRS000__3_02_06__00001a40[8];
        DAT_00003238_1._0_1_ = s_IRS000__3_02_06__00001a40[9];
        DAT_00003238_1._1_1_ = s_IRS000__3_02_06__00001a40[10];
        DAT_00003238_1._2_1_ = s_IRS000__3_02_06__00001a40[0xb];
        DAT_00003238_1._3_1_ = s_IRS000__3_02_06__00001a40[0xc];
        DAT_00003238_1._4_1_ = s_IRS000__3_02_06__00001a40[0xd];
        DAT_00003238_1._5_1_ = s_IRS000__3_02_06__00001a40[0xe];
        DAT_00003238_1._6_1_ = s_IRS000__3_02_06__00001a40[0xf];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1272;
        _memset(&_irs000__b_18,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1289;
        _memset(&DAT_0000324a,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x129f;
        _memset(&_irs000__b_43,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x12b6;
        _memset(&DAT_00003253,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x12d0;
        _memset(&DAT_00003257,0x30,2);
        DAT_00003259 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x12f1;
        _memset(&DAT_0000325a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x130b;
        _memset(&DAT_00003262,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1328;
        _memset(&DAT_0000346f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1345;
        _memset(&DAT_0000367c,0x20,0x16);
        DAT_00003692 = 0x20;
        DAT_00003693 = 0x30;
        DAT_00003694 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1377;
        _memset(&DAT_00003695,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1394;
        _memset(&DAT_00003698,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13b1;
        _memset(&DAT_0000369d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13ce;
        _memset(&DAT_0000389d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x13eb;
        _memset(&DAT_000038a2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1408;
        _memset(&DAT_000038e2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1425;
        _memset(&DAT_000039c9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1442;
        _memset(&DAT_000039cb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x145f;
        _memset(&DAT_000039d2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x147c;
        _memset(&DAT_000039de,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1499;
        _memset(&DAT_000039ea,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14b6;
        _memset(&DAT_000039f6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14d3;
        _memset(&DAT_00003a16,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x14f0;
        _memset(&DAT_00003a56,0x20,5);
        DAT_00003a5b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1514;
        _memset(&DAT_00003a5c,0x30,5);
        _irs000__b_114 = 0x30;
        DAT_00003a71 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x153c;
        _memset(&DAT_00003a72,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1556;
        _memset(&DAT_00003a78,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1570;
        _memset(&DAT_00003a7e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x158a;
        _memset(&DAT_00003a80,0x30,2);
        DAT_00003a82 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15ab;
        _memset(&DAT_00003a83,0x30,2);
        DAT_00003a85 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15cc;
        _memset(&DAT_00003a86,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x15e2;
        _memset(&_irs000__b_132,0x20,0xc);
        _irs000__b_153 = s_IR005_Invalid_Date_00001a51[0];
        _irs000__b_153_1._0_1_ = s_IR005_Invalid_Date_00001a51[1];
        _irs000__b_153_1._1_1_ = s_IR005_Invalid_Date_00001a51[2];
        _irs000__b_153_1._2_1_ = s_IR005_Invalid_Date_00001a51[3];
        _irs000__b_153_1._3_1_ = s_IR005_Invalid_Date_00001a51[4];
        _irs000__b_153_1._4_1_ = s_IR005_Invalid_Date_00001a51[5];
        _irs000__b_153_1._5_1_ = s_IR005_Invalid_Date_00001a51[6];
        _irs000__b_153_1._6_1_ = s_IR005_Invalid_Date_00001a51[7];
        DAT_00003aa8 = s_IR005_Invalid_Date_00001a51[8];
        DAT_00003aa8_1._0_1_ = s_IR005_Invalid_Date_00001a51[9];
        DAT_00003aa8_1._1_1_ = s_IR005_Invalid_Date_00001a51[10];
        DAT_00003aa8_1._2_1_ = s_IR005_Invalid_Date_00001a51[0xb];
        DAT_00003aa8_1._3_1_ = s_IR005_Invalid_Date_00001a51[0xc];
        DAT_00003aa8_1._4_1_ = s_IR005_Invalid_Date_00001a51[0xd];
        DAT_00003aa8_1._5_1_ = s_IR005_Invalid_Date_00001a51[0xe];
        DAT_00003aa8_1._6_1_ = s_IR005_Invalid_Date_00001a51[0xf];
        DAT_00003ab0 = s_IR005_Invalid_Date_00001a51[0x10];
        DAT_00003ab0_1 = s_IR005_Invalid_Date_00001a51[0x11];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1622;
        _memset(&_irs000__b_155,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1638;
        _memset(&_irs000__b_415,0x30,4);
        _irs000__initialized = 1;
      }
      *(int *)(_irs000__module + 0x60) = *(int *)(_irs000__module + 0x60) + 1;
      __irs000__last_b_157 = local_1038;
      __irs000__last_b_156 = local_1040;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x8cd;
      _cob_set_environment(&_c_1,&_c_2);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x8e0;
      _cob_set_environment(&_c_3,&_c_2);
      uVar1 = *local_1040;
      DAT_00003248 = *(undefined2 *)(local_1040 + 1);
      _irs000__b_18._0_2_ = (undefined2)uVar1;
      _irs000__b_18._2_1_ = (char)((ulong)uVar1 >> 0x10);
      _irs000__b_18._3_1_ = (char)((ulong)uVar1 >> 0x18);
      cRam0000000000003244 = (char)((ulong)uVar1 >> 0x20);
      DAT_00003245._0_1_ = (char)((ulong)uVar1 >> 0x28);
      DAT_00003245._1_1_ = (char)((ulong)uVar1 >> 0x30);
      cRam0000000000003247 = (char)((ulong)uVar1 >> 0x38);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x908;
      _cob_accept_date(&_irs000__f_117);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x920;
      iVar5 = _memcmp(&DAT_00003a72,"000000",6);
      if (iVar5 != 0) {
        DAT_00003245._1_1_ = (char)s_20_00001a12._0_2_;
        cRam0000000000003247 = SUB21(s_20_00001a12._0_2_,1);
        DAT_00003248 = DAT_00003a72;
        _irs000__b_18._3_1_ = (char)DAT_00003a74;
        cRam0000000000003244 = (char)((ushort)DAT_00003a74 >> 8);
        _irs000__b_18._0_2_ = DAT_00003a76;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x97c;
      ___memmove_chk(local_1040,&_irs000__b_18,10,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9a4;
      _cob_display_field(&_c_4,0x400,"pf",&_c_5,&_c_6);
      _DAT_00003198 = local_1038 + 0x380;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9df;
      _cob_display_field(&_irs000__f_395,0,"pf",&_c_7,&_c_8);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa06;
      _cob_display_field(&_irs000__f_17,0,"pf",&_c_9,&_c_6);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa2d;
      _cob_display_field(&_c_10,0,"pf",&_c_11,&_c_6);
      _DAT_00003168 = local_1038 + 0x143;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa68;
      _cob_display_field(&_irs000__f_225,0,"pf",&_c_12,&_c_6);
      _DAT_00003180 = local_1038 + 0x145;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa8f;
      _cob_move(&_irs000__f_226,&_irs000__f_52);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xab6;
      _cob_display_field(&_irs000__f_52,0,"pf",&_c_13,&_c_6);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xac2;
      _cob_accept_time(&_irs000__f_121);
      if (CONCAT26(_DAT_00003a7e,CONCAT24(DAT_00003a7c,CONCAT22(DAT_00003a7a,DAT_00003a78))) !=
          0x3030303030303030) {
        _DAT_00003a80 = DAT_00003a78;
        _DAT_00003a83 = DAT_00003a7a;
        _DAT_00003a86 = DAT_00003a7c;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb32;
        _cob_display_field(&_c_14,0,"pf",&_c_15,&_c_6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb59;
        _cob_display_field(&_irs000__f_126,0,"pf",&_c_16,&_c_6);
      }
      while( true ) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb79;
        iVar5 = _cob_cmp_numdisp(local_1038 + 0x147,1,0,0);
        if (iVar5 < 1) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb9d;
          iVar5 = _cob_cmp_numdisp(local_1038 + 0x147,1,4,0);
          if (iVar5 < 0) {
            *(undefined1 *)(local_1038 + 0x147) = 0x31;
          }
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbcf;
        iVar5 = _cob_cmp_numdisp(local_1038 + 0x147,1,2,0);
        if (iVar5 == 0) {
          DAT_00003a92._0_2_ = CONCAT11(cRam0000000000003244,_irs000__b_18._3_1_);
          DAT_00003a92._2_1_ = _irs000__b_18._2_1_;
          DAT_00003a92._5_1_ = (char)DAT_00003245;
          DAT_00003a92._6_1_ = DAT_00003245._1_1_;
          DAT_00003a92._7_1_ = cRam0000000000003247;
          DAT_00003a9a = DAT_00003248;
          _irs000__b_132 = (undefined2)_irs000__b_18;
          DAT_00003a92._3_1_ = (char)(undefined2)_irs000__b_18;
          DAT_00003a92._4_1_ = (char)((ushort)(undefined2)_irs000__b_18 >> 8);
          _irs000__b_18._3_1_ = DAT_00003a92._3_1_;
          cRam0000000000003244 = DAT_00003a92._4_1_;
          _irs000__b_18._0_2_ = (undefined2)DAT_00003a92;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc55;
        iVar5 = _cob_cmp_numdisp(local_1038 + 0x147,1,3,0);
        cVar4 = cRam0000000000003244;
        cVar3 = _irs000__b_18._3_1_;
        if (iVar5 == 0) {
          DAT_00003a92._4_1_ = SUB81(s_ccyy_mm_dd_00001a21._0_8_,4);
          DAT_00003a92._7_1_ = SUB81(s_ccyy_mm_dd_00001a21._0_8_,7);
          DAT_00003a92._0_2_ = CONCAT11(cRam0000000000003247,DAT_00003245._1_1_);
          DAT_00003a92._2_1_ = (char)DAT_00003248;
          DAT_00003a92._3_1_ = (char)((ushort)DAT_00003248 >> 8);
          DAT_00003a92._5_1_ = _irs000__b_18._3_1_;
          DAT_00003a92._6_1_ = cRam0000000000003244;
          DAT_00003a9a = (undefined2)_irs000__b_18;
          _irs000__b_18._2_1_ = DAT_00003a92._2_1_;
          _irs000__b_18._3_1_ = DAT_00003a92._3_1_;
          cRam0000000000003244 = DAT_00003a92._4_1_;
          DAT_00003245._0_1_ = cVar3;
          DAT_00003245._1_1_ = cVar4;
          cRam0000000000003247 = DAT_00003a92._7_1_;
          DAT_00003248 = (undefined2)_irs000__b_18;
          _irs000__b_18._0_2_ = (undefined2)DAT_00003a92;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcd7;
        iVar5 = _cob_cmp_numdisp(local_1038 + 0x147,1,1,0);
        if (iVar5 == 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd03;
          _cob_display_field(&_c_17,0,"pf",&_c_18,&_c_6);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd22;
        iVar5 = _cob_cmp_numdisp(local_1038 + 0x147,1,2,0);
        if (iVar5 == 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd4e;
          _cob_display_field(&_c_19,0,"pf",&_c_18,&_c_6);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd6d;
        iVar5 = _cob_cmp_numdisp(local_1038 + 0x147,1,3,0);
        if (iVar5 == 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd99;
          _cob_display_field(&_c_20,0,"pf",&_c_18,&_c_6);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdc0;
        _cob_display_field(&_irs000__f_19,0,"pf",&_c_21,&_c_8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xde8;
        _cob_accept_field(&_irs000__f_19,0x100000,"pf",&_c_21,&_c_8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe07;
        iVar5 = _cob_cmp_numdisp(local_1038 + 0x147,1,2,0);
        if (iVar5 == 0) {
          DAT_00003a92._0_2_ = CONCAT11(cRam0000000000003244,_irs000__b_18._3_1_);
          DAT_00003a92._2_1_ = _irs000__b_18._2_1_;
          DAT_00003a92._5_1_ = (char)DAT_00003245;
          DAT_00003a92._6_1_ = DAT_00003245._1_1_;
          DAT_00003a92._7_1_ = cRam0000000000003247;
          DAT_00003a9a = DAT_00003248;
          _irs000__b_132 = (undefined2)_irs000__b_18;
          DAT_00003a92._3_1_ = (char)(undefined2)_irs000__b_18;
          DAT_00003a92._4_1_ = (char)((ushort)(undefined2)_irs000__b_18 >> 8);
          _irs000__b_18._3_1_ = DAT_00003a92._3_1_;
          cRam0000000000003244 = DAT_00003a92._4_1_;
          _irs000__b_18._0_2_ = (undefined2)DAT_00003a92;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe8d;
        iVar5 = _cob_cmp_numdisp(local_1038 + 0x147,1,3,0);
        if (iVar5 == 0) {
          DAT_00003a92._2_1_ = SUB81(s_dd_mm_ccyy_00001a2c._0_8_,2);
          DAT_00003a92._5_1_ = SUB81(s_dd_mm_ccyy_00001a2c._0_8_,5);
          DAT_00003a92._6_1_ = (char)(undefined2)_irs000__b_18;
          DAT_00003a92._7_1_ = (char)((ushort)(undefined2)_irs000__b_18 >> 8);
          DAT_00003a9a = (undefined2)
                         (CONCAT13(_irs000__b_18._3_1_,
                                   CONCAT12(_irs000__b_18._2_1_,(undefined2)_irs000__b_18)) >> 0x10)
          ;
          DAT_00003a92._3_1_ = (char)DAT_00003245;
          DAT_00003a92._4_1_ = DAT_00003245._1_1_;
          DAT_00003a92._0_2_ = DAT_00003248;
          _irs000__b_18._0_2_ = DAT_00003248;
          _irs000__b_18._2_1_ = DAT_00003a92._2_1_;
          _irs000__b_18._3_1_ = (char)DAT_00003245;
          cRam0000000000003244 = DAT_00003245._1_1_;
          DAT_00003245._0_1_ = DAT_00003a92._5_1_;
          DAT_00003245._1_1_ = DAT_00003a92._6_1_;
          cRam0000000000003247 = DAT_00003a92._7_1_;
          DAT_00003248 = DAT_00003a9a;
        }
        DAT_0000324a = 0;
        local_18 = &_irs000__f_18;
        *(undefined4 *)(local_1048 + 0x7c) = 1;
        *(undefined4 *)(local_1048 + 0xac) = 0;
        if ((*(uint *)(local_1048 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1048 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs000__call_maps04 != (code *)0x0) {
          bVar6 = *(int *)(local_1048 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xfaf;
          _irs000__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xfc3;
        _irs000__b_2 = (*_irs000__call_maps04)(&_irs000__b_18);
        local_1010 = &DAT_0000324a;
        local_1018 = 0;
        local_1028 = local_101c;
        if (DAT_0000324a < 0) {
          local_1058 = 0xffffffff;
        }
        else {
          local_1058 = (uint)(0 < DAT_0000324a);
        }
        if (local_1058 != 0) break;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1071;
        _cob_display_field(&_irs000__f_154,0,"pf",&_c_22,&_c_23);
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x1097;
      _cob_display_field(&_c_24,0x200,"p",&_c_22);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x10be;
      ___memmove_chk(local_1038 + 0x13,&DAT_0000324a,4,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x10dd;
      ___memmove_chk(local_1040,&_irs000__b_18,10,0xffffffffffffffff);
      if (*(int *)(_irs000__module + 0x60) != 0) {
        *(int *)(_irs000__module + 0x60) = *(int *)(_irs000__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x1117;
      _cob_module_leave(_irs000__module);
      local_102c = _irs000__b_2;
    }
    else {
      local_102c = 0xffffffff;
    }
  }
LAB_000016d1:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return local_102c;
  }
LAB_000016ff:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00001704;
  ___stack_chk_fail();
}


// ========================================
// Function: _irs000_module_init
// Address:  00001710
// ========================================

void _irs000_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irs000";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:11";
  *(char **)(param_1 + 0x20) = "irs000.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x790;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db0b;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 2;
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
// Address:  0000187f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000187f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  00001885
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001885. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000188b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000188b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00003010)();
  return;
}


// ========================================
// Function: _cob_accept_date
// Address:  00001891
// ========================================

void _cob_accept_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001891. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00001897
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001897. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_date_5_00003020)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  0000189d
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000189d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00003028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000018a3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_00003030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000018a9
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003038)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000018af
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00003040)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000018b5
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00003048)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000018bb
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003050)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000018c1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003058)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000018c7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003060)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000018cd
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003068)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000018d3
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00003070)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000018d9
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00003078)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000018df
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00003080)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  000018e5
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000018e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00003088)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000018eb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000018eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_set_environment_5_00003090)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  000018f1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000018f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00003098)();
  return pvVar1;
}



// Summary: 24 functions decompiled, 0 failed
