// Ghidra decompiled output for: irs_irs070.dylib
// Decompiled at: Mon Apr 06 14:56:41 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irs070.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irs070
// Address:  00000710
// ========================================

void _irs070(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_28 = 0;
  local_30 = 0;
  local_38 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 3;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_28 = param_1;
  }
  if (1 < _cob_call_params) {
    local_30 = param_2;
  }
  if (2 < _cob_call_params) {
    local_38 = param_3;
  }
  _irs070_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irs070_
// Address:  000007b0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irs070_(int param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_12a0;
  undefined8 *local_1230;
  undefined8 local_1228;
  undefined *local_1220;
  undefined *local_1218;
  undefined8 local_1210;
  undefined8 local_1208;
  long local_1200;
  undefined8 local_11f8;
  undefined8 local_11f0;
  long local_11e8;
  int local_11e0;
  uint local_11dc;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7be;
  local_11e0 = param_1;
  auVar7 = ____chkstk_darwin();
  local_11f0 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00008000;
  local_1208 = 0;
  local_1210 = 0;
  local_11f8 = param_4;
  local_11e8 = param_2;
  if (local_11e0 < 0) {
    if (local_11e0 == -10) {
      local_11dc = 0;
    }
    else {
      if (local_11e0 != -0x14) {
        if (_irs070__initialized == 0) {
          local_11dc = 0;
          goto LAB_00006a15;
        }
        if ((_irs070__module != 0) && (*(int *)(_irs070__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00008000 != local_10) goto LAB_00006a4c;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x6937;
          _cob_fatal_error(1);
        }
        _irs070__call_acasirsub5 = (code *)0x0;
        _irs070__call_acasirsub4 = (code *)0x0;
        _irs070__call_acasirsub3 = (code *)0x0;
        _irs070__call_acasirsub1 = (code *)0x0;
        _irs070__call_acas008 = (code *)0x0;
        _irs070__call_acas000 = (code *)0x0;
        __irs070__call_irsubp = 0;
        _irs070__call_irs055 = 0;
        _irs070__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x69a5;
        _cob_module_free(&_irs070__module);
        _irs070__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x69bb;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x69d2;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x69e9;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x6a00;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_11dc = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x85c;
    iVar3 = _cob_module_global_enter(&_irs070__module,&local_1200,0,local_11e0,0);
    if (iVar3 == 0) {
      *(undefined ***)(_irs070__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00005d6b;
      if (_irs070__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5d98;
        _irs070_module_init(_irs070__module);
        *(undefined8 *)(_irs070__module + 0x38) = 0;
        *(undefined **)(_irs070__module + 0x40) = &_irs070__f_685;
        *(undefined8 *)(_irs070__module + 0x48) = 0;
        *(undefined8 *)(_irs070__module + 0x98) = 0;
        *(undefined8 *)(_irs070__module + 0xa0) = 0;
        *(undefined8 *)(_irs070__module + 0xa8) = 0;
        *(undefined8 *)(_irs070__module + 0xb0) = 0;
        *(undefined8 *)(_irs070__module + 0xc0) = 0;
        *(undefined8 *)(_irs070__module + 0xb8) = 0;
        *(undefined8 *)(_irs070__module + 200) = 0;
        *(undefined8 *)(_irs070__module + 0xd0) = 0;
        *(undefined8 *)(_irs070__module + 0xd8) = 0;
        *(undefined8 *)(_irs070__module + 0xe0) = 0;
        *(undefined8 *)(_irs070__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5e9a;
        _cob_set_cancel(_irs070__module);
        _irs070__b_2 = 0;
        _irs070__b_17 = s_irs070__3_02_09__0000718d[0];
        _irs070__b_17_1._0_1_ = s_irs070__3_02_09__0000718d[1];
        _irs070__b_17_1._1_1_ = s_irs070__3_02_09__0000718d[2];
        _irs070__b_17_1._2_1_ = s_irs070__3_02_09__0000718d[3];
        _irs070__b_17_1._3_1_ = s_irs070__3_02_09__0000718d[4];
        _irs070__b_17_1._4_1_ = s_irs070__3_02_09__0000718d[5];
        _irs070__b_17_1._5_1_ = s_irs070__3_02_09__0000718d[6];
        _irs070__b_17_1._6_1_ = s_irs070__3_02_09__0000718d[7];
        DAT_000097d8 = s_irs070__3_02_09__0000718d[8];
        DAT_000097d8_1._0_1_ = s_irs070__3_02_09__0000718d[9];
        DAT_000097d8_1._1_1_ = s_irs070__3_02_09__0000718d[10];
        DAT_000097d8_1._2_1_ = s_irs070__3_02_09__0000718d[0xb];
        DAT_000097d8_1._3_1_ = s_irs070__3_02_09__0000718d[0xc];
        DAT_000097d8_1._4_1_ = s_irs070__3_02_09__0000718d[0xd];
        DAT_000097d8_1._5_1_ = s_irs070__3_02_09__0000718d[0xe];
        DAT_000097d8_1._6_1_ = s_irs070__3_02_09__0000718d[0xf];
        _irs070__b_18 = 0;
        DAT_000097e1 = 0;
        DAT_000097e2 = 0;
        DAT_000097e3 = 0;
        DAT_000097e4 = 0;
        DAT_000097e5 = 0x30;
        DAT_000097e6 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5f0b;
        _memset(&DAT_000097e7,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5f25;
        _memset(&DAT_000097ec,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5f3f;
        _memset(&DAT_000097f0,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5f59;
        _memset(&DAT_000097f2,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5f73;
        _memset(&DAT_000097f4,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5f8d;
        _memset(&DAT_000097fd,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5fa7;
        _memset(&DAT_00009806,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5fc1;
        _memset(&DAT_0000980f,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5fdb;
        _memset(&DAT_00009818,0x30,5);
        DAT_0000981d = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x5ffc;
        _memset(&DAT_0000981e,0x30,0xc);
        local_1228 = 10;
        local_1220 = &DAT_0000982a;
        local_1218 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x603a;
        _cob_move(&_cob_all_zero,&local_1228);
        local_1228 = 10;
        local_1220 = &DAT_00009834;
        local_1218 = &_a_24;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6078;
        _cob_move(&_cob_all_zero,&local_1228);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x608b;
        _cob_move(&_cob_all_zero,&_irs070__f_41);
        local_1228 = 5;
        local_1220 = &DAT_00009848;
        local_1218 = &_a_25;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x60c9;
        _cob_move(&_cob_all_zero,&local_1228);
        DAT_0000984d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x60ea;
        _memset(&DAT_0000984e,0x20,0x3c);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6100;
        _memset(&_irs070__b_47,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6117;
        _memset(&DAT_00009893,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6131;
        _memset(&DAT_00009897,0x30,2);
        DAT_00009899 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6152;
        _memset(&DAT_0000989a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x616c;
        _memset(&DAT_000098a2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6189;
        _memset(&DAT_00009aaf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x61a6;
        _memset(&DAT_00009cbc,0x20,0x16);
        DAT_00009cd2 = 0x20;
        DAT_00009cd3 = 0x30;
        DAT_00009cd4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x61d8;
        _memset(&DAT_00009cd5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x61f5;
        _memset(&DAT_00009cd8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6212;
        _memset(&DAT_00009cdd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x622f;
        _memset(&DAT_00009edd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x624c;
        _memset(&DAT_00009ee2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6269;
        _memset(&DAT_00009f22,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6286;
        _memset(&DAT_0000a009,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x62a3;
        _memset(&DAT_0000a00b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x62c0;
        _memset(&DAT_0000a012,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x62dd;
        _memset(&DAT_0000a01e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x62fa;
        _memset(&DAT_0000a02a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6317;
        _memset(&DAT_0000a036,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6334;
        _memset(&DAT_0000a056,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6351;
        _memset(&DAT_0000a096,0x20,5);
        DAT_0000a09b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6375;
        _memset(&DAT_0000a09c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x638b;
        _memset(&_irs070__b_118,0x30,10);
        DAT_0000a0ba = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x63ac;
        _memset(&DAT_0000a0bb,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x63c3;
        _memset(&DAT_0000a0d3,0,0x50);
        DAT_0000a123 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x63e0;
        _memset(&_irs070__b_134,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x63fa;
        _memset(&DAT_0000a135,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x642b;
        ___memcpy_chk(&DAT_0000a138,&_irs070__b_134,8,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x644e;
        ___memcpy_chk(&DAT_0000a140,&_irs070__b_134,0x10,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6471;
        ___memcpy_chk(&DAT_0000a150,&_irs070__b_134,0x20,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6494;
        ___memcpy_chk(&DAT_0000a170,&_irs070__b_134,0x40,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x64ba;
        ___memcpy_chk(&DAT_0000a1b0,&_irs070__b_134,0x80,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x64e0;
        ___memcpy_chk(&DAT_0000a230,&_irs070__b_134,8,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x64f6;
        _memset(&_irs070__b_139,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6510;
        _memset(&DAT_0000a245,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x652a;
        _memset(&DAT_0000a24f,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6544;
        _memset(&DAT_0000a262,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x655e;
        _memset(&DAT_0000a282,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6578;
        _memset(&DAT_0000a284,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6592;
        _memset(&DAT_0000a286,0x30,9);
        _irs070__b_150 = 0x30;
        DAT_0000a291 = s_312831303130313130313031_0000719e[0];
        DAT_0000a291_1._0_1_ = s_312831303130313130313031_0000719e[1];
        DAT_0000a291_1._1_1_ = s_312831303130313130313031_0000719e[2];
        DAT_0000a291_1._2_1_ = s_312831303130313130313031_0000719e[3];
        DAT_0000a291_1._3_1_ = s_312831303130313130313031_0000719e[4];
        DAT_0000a291_1._4_1_ = s_312831303130313130313031_0000719e[5];
        DAT_0000a291_1._5_1_ = s_312831303130313130313031_0000719e[6];
        DAT_0000a291_1._6_1_ = s_312831303130313130313031_0000719e[7];
        DAT_0000a299 = s_312831303130313130313031_0000719e[8];
        DAT_0000a299_1._0_1_ = s_312831303130313130313031_0000719e[9];
        DAT_0000a299_1._1_1_ = s_312831303130313130313031_0000719e[10];
        DAT_0000a299_1._2_1_ = s_312831303130313130313031_0000719e[0xb];
        DAT_0000a299_1._3_1_ = s_312831303130313130313031_0000719e[0xc];
        DAT_0000a299_1._4_1_ = s_312831303130313130313031_0000719e[0xd];
        DAT_0000a299_1._5_1_ = s_312831303130313130313031_0000719e[0xe];
        DAT_0000a299_1._6_1_ = s_312831303130313130313031_0000719e[0xf];
        DAT_0000a2a1 = s_312831303130313130313031_0000719e[0x10];
        DAT_0000a2a1_1._0_1_ = s_312831303130313130313031_0000719e[0x11];
        DAT_0000a2a1_1._1_1_ = s_312831303130313130313031_0000719e[0x12];
        DAT_0000a2a1_1._2_1_ = s_312831303130313130313031_0000719e[0x13];
        DAT_0000a2a1_1._3_1_ = s_312831303130313130313031_0000719e[0x14];
        DAT_0000a2a1_1._4_1_ = s_312831303130313130313031_0000719e[0x15];
        DAT_0000a2a1_1._5_1_ = s_312831303130313130313031_0000719e[0x16];
        DAT_0000a2a1_1._6_1_ = s_312831303130313130313031_0000719e[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x65cf;
        _cob_set_packed_zero(&_irs070__f_155);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x65db;
        _cob_set_packed_zero(&_irs070__f_156);
        local_1228 = 5;
        local_1220 = &DAT_0000a2af;
        local_1218 = &_a_25;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6619;
        _cob_move(&_cob_all_zero,&local_1228);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x662f;
        _memset(&_irs070__b_158,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6646;
        _memset(&DAT_0000a2c8,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x665c;
        _memset(&_irs070__b_167,0x30,7);
        DAT_0000a2d7 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x667d;
        _memset(&DAT_0000a2d8,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6693;
        _memset(&_irs070__b_175,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x66a9;
        _memset(&_irs070__b_180,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x66bf;
        _memset(&_irs070__b_182,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x66d5;
        _memset(&_irs070__b_184,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x66eb;
        _memset(&_irs070__b_337,0x20,2);
        _irs070__b_340 = 0x31;
        DAT_0000a331 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6713;
        _memset(&DAT_0000a332,0x30,6);
        _irs070__b_346 = s_SY008_Note_message___Hit_return_000071b7[0];
        _irs070__b_346_1._0_1_ = s_SY008_Note_message___Hit_return_000071b7[1];
        _irs070__b_346_1._1_1_ = s_SY008_Note_message___Hit_return_000071b7[2];
        _irs070__b_346_1._2_1_ = s_SY008_Note_message___Hit_return_000071b7[3];
        _irs070__b_346_1._3_1_ = s_SY008_Note_message___Hit_return_000071b7[4];
        _irs070__b_346_1._4_1_ = s_SY008_Note_message___Hit_return_000071b7[5];
        _irs070__b_346_1._5_1_ = s_SY008_Note_message___Hit_return_000071b7[6];
        _irs070__b_346_1._6_1_ = s_SY008_Note_message___Hit_return_000071b7[7];
        DAT_0000a348 = s_SY008_Note_message___Hit_return_000071b7[8];
        DAT_0000a348_1._0_1_ = s_SY008_Note_message___Hit_return_000071b7[9];
        DAT_0000a348_1._1_1_ = s_SY008_Note_message___Hit_return_000071b7[10];
        DAT_0000a348_1._2_1_ = s_SY008_Note_message___Hit_return_000071b7[0xb];
        DAT_0000a348_1._3_1_ = s_SY008_Note_message___Hit_return_000071b7[0xc];
        DAT_0000a348_1._4_1_ = s_SY008_Note_message___Hit_return_000071b7[0xd];
        DAT_0000a348_1._5_1_ = s_SY008_Note_message___Hit_return_000071b7[0xe];
        DAT_0000a348_1._6_1_ = s_SY008_Note_message___Hit_return_000071b7[0xf];
        DAT_0000a350 = s_SY008_Note_message___Hit_return_000071b7[0x10];
        DAT_0000a350_1._0_1_ = s_SY008_Note_message___Hit_return_000071b7[0x11];
        DAT_0000a350_1._1_1_ = s_SY008_Note_message___Hit_return_000071b7[0x12];
        DAT_0000a350_1._2_1_ = s_SY008_Note_message___Hit_return_000071b7[0x13];
        DAT_0000a350_1._3_1_ = s_SY008_Note_message___Hit_return_000071b7[0x14];
        DAT_0000a350_1._4_1_ = s_SY008_Note_message___Hit_return_000071b7[0x15];
        DAT_0000a350_1._5_1_ = s_SY008_Note_message___Hit_return_000071b7[0x16];
        DAT_0000a350_1._6_1_ = s_SY008_Note_message___Hit_return_000071b7[0x17];
        DAT_0000a358 = s_SY008_Note_message___Hit_return_000071b7[0x18];
        DAT_0000a358_1._0_1_ = s_SY008_Note_message___Hit_return_000071b7[0x19];
        DAT_0000a358_1._1_1_ = s_SY008_Note_message___Hit_return_000071b7[0x1a];
        DAT_0000a358_1._2_1_ = s_SY008_Note_message___Hit_return_000071b7[0x1b];
        DAT_0000a358_1._3_1_ = s_SY008_Note_message___Hit_return_000071b7[0x1c];
        DAT_0000a358_1._4_1_ = s_SY008_Note_message___Hit_return_000071b7[0x1d];
        DAT_0000a358_1._5_1_ = s_SY008_Note_message___Hit_return_000071b7[0x1e];
        DAT_0000a358_1._6_1_ = s_SY008_Note_message___Hit_return_000071b7[0x1f];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6767;
        _memcpy(&DAT_0000a360,"IR911 Error on systemMT processing, Fs-reply = ",0x2f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6783;
        _memcpy(&DAT_0000a38f,"IR912 Error on irsnominalMT processing, Fs-reply = ",0x33);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x67a2;
        _memcpy(&DAT_0000a3c2,"IR913 Error on irsdfltMT processing, Fs-reply = ",0x30);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x67c1;
        _memcpy(&DAT_0000a3f2,"IR914 Error on irspostingMT processing, Fs-reply = ",0x33);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x67e0;
        _memcpy(&DAT_0000a425,"IR915 Error on irsfinalMT processing, Fs-reply = ",0x31);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x67ff;
        _memcpy(&DAT_0000a456,"IR916 Error on slpostingMT processing, Fs-reply = ",0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6815;
        _memset(&_irs070__b_685,0x30,4);
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x682f;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6842;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x685c;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x686f;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x6889;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x689c;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x68b6;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x68c9;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _irs070__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x8e8;
      _cob_decimal_alloc(2,&local_1208,&local_1210);
      *(int *)(_irs070__module + 0x60) = *(int *)(_irs070__module + 0x60) + 1;
      __irs070__last_b_354 = local_11e8;
      __irs070__last_b_382 = local_11f0;
      __irs070__last_b_640 = local_11f8;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x93c;
      _cob_set_environment(&_c_5);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x94f;
      _cob_set_environment(&_c_7,&_c_6);
      *(undefined1 *)(local_11e8 + 0xbf) = 0x30;
      _DAT_0000a09e = 0x3330;
      local_1010 = 0x22;
      local_1018 = 0x99c;
      local_1230 = &local_1018;
      do {
        DAT_00009cd3 = 0x31;
        _DAT_000096b0 = local_11f0;
        local_38 = &_irs070__f_382;
        local_30 = &_irs070__f_134;
        local_28 = &_irs070__f_47;
        _DAT_000096c8 = local_11f8;
        local_20 = &_irs070__f_640;
        local_18 = &_irs070__f_340;
        *(undefined4 *)(local_1200 + 0x7c) = 5;
        *(undefined4 *)(local_1200 + 0xac) = 0;
        if ((*(uint *)(local_1200 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1200 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs070__call_acasirsub3 != (code *)0x0) {
          bVar6 = *(int *)(local_1200 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4328;
          _irs070__call_acasirsub3 = (code *)_cob_resolve_cobol("acasirsub3",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x435b;
        _irs070__b_2 = (*_irs070__call_acasirsub3)
                                 (local_11f0,&_irs070__b_134,&_irs070__b_47,local_11f8,
                                  &_irs070__b_340);
        if (*(int *)(local_1230 + 1) == 0x22) {
          local_12a0 = (code *)*local_1230;
          goto LAB_00006a43;
        }
        DAT_00009cd3 = 0x31;
        _DAT_000096b0 = local_11f0;
        local_38 = &_irs070__f_382;
        local_30 = &_irs070__f_139;
        local_28 = &_irs070__f_47;
        _DAT_000096c8 = local_11f8;
        local_20 = &_irs070__f_640;
        local_18 = &_irs070__f_340;
        *(undefined4 *)(local_1200 + 0x7c) = 5;
        *(undefined4 *)(local_1200 + 0xac) = 0;
        if ((*(uint *)(local_1200 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1200 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs070__call_acasirsub4 != (code *)0x0) {
          bVar6 = *(int *)(local_1200 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4488;
          _irs070__call_acasirsub4 = (code *)_cob_resolve_cobol("acasirsub4",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x44bb;
        _irs070__b_2 = (*_irs070__call_acasirsub4)
                                 (local_11f0,&_irs070__b_139,&_irs070__b_47,local_11f8,
                                  &_irs070__b_340);
        if (*(int *)(local_1230 + 1) == 0x23) {
          local_12a0 = (code *)*local_1230;
          goto LAB_00006a43;
        }
        DAT_00009cd3 = 0x31;
        _DAT_000096b0 = local_11f0;
        local_38 = &_irs070__f_382;
        local_30 = &_irs070__f_338;
        local_28 = &_irs070__f_47;
        _DAT_000096c8 = local_11f8;
        local_20 = &_irs070__f_640;
        local_18 = &_irs070__f_340;
        *(undefined4 *)(local_1200 + 0x7c) = 5;
        *(undefined4 *)(local_1200 + 0xac) = 0;
        if ((*(uint *)(local_1200 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1200 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs070__call_acasirsub5 != (code *)0x0) {
          bVar6 = *(int *)(local_1200 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x45e8;
          _irs070__call_acasirsub5 = (code *)_cob_resolve_cobol("acasirsub5",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x461b;
        _irs070__b_2 = (*_irs070__call_acasirsub5)
                                 (local_11f0,&_irs070__b_337,&_irs070__b_47,local_11f8,
                                  &_irs070__b_340);
        if (*(int *)(local_1230 + 1) == 0x24) {
          local_12a0 = (code *)*local_1230;
          goto LAB_00006a43;
        }
        _DAT_0000a09e = 0x3130;
        DAT_0000a0a0 = 0x32;
        puVar4 = local_1230 + 2;
        *(undefined4 *)(local_1230 + 3) = 0x1f;
        *puVar4 = &LAB_0000468a;
        DAT_00009cd3 = 0x31;
        _DAT_000096b0 = local_11f0;
        local_38 = &_irs070__f_382;
        local_30 = &_irs070__f_47;
        _DAT_000096c8 = local_11f8;
        local_28 = &_irs070__f_640;
        local_20 = &_irs070__f_340;
        *(undefined4 *)(local_1200 + 0x7c) = 4;
        *(undefined4 *)(local_1200 + 0xac) = 0;
        if ((*(uint *)(local_1200 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1200 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs070__call_acas000 != (code *)0x0) {
          bVar6 = *(int *)(local_1200 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3f0b;
          _irs070__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3f37;
        _irs070__b_2 = (*_irs070__call_acas000)
                                 (local_11f0,&_irs070__b_47,local_11f8,&_irs070__b_340);
        if (*(int *)(local_1230 + 3) == 0x1f) {
          local_12a0 = (code *)*puVar4;
          goto LAB_00006a43;
        }
        DAT_00009cd3 = 0x31;
        _DAT_000096b0 = local_11f0;
        local_38 = &_irs070__f_382;
        local_30 = &_irs070__f_339;
        local_28 = &_irs070__f_47;
        _DAT_000096c8 = local_11f8;
        local_20 = &_irs070__f_640;
        local_18 = &_irs070__f_340;
        *(undefined4 *)(local_1200 + 0x7c) = 5;
        *(undefined4 *)(local_1200 + 0xac) = 0;
        if ((*(uint *)(local_1200 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1200 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs070__call_acas008 != (code *)0x0) {
          bVar6 = *(int *)(local_1200 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4064;
          _irs070__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x409b;
        _irs070__b_2 = (*_irs070__call_acas008)
                                 (local_11f0,0xa321,&_irs070__b_47,local_11f8,&_irs070__b_340);
        if (*(int *)(local_1230 + 3) == 0x20) {
          local_12a0 = (code *)*puVar4;
          goto LAB_00006a43;
        }
        DAT_00009cd3 = 0x31;
        _DAT_000096b0 = local_11f0;
        local_38 = &_irs070__f_382;
        local_30 = &_irs070__f_118;
        local_28 = &_irs070__f_47;
        _DAT_000096c8 = local_11f8;
        local_20 = &_irs070__f_640;
        local_18 = &_irs070__f_340;
        *(undefined4 *)(local_1200 + 0x7c) = 5;
        *(undefined4 *)(local_1200 + 0xac) = 0;
        if ((*(uint *)(local_1200 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1200 + 0x78) = 0;
        }
        bVar6 = true;
        if (_irs070__call_acasirsub1 != (code *)0x0) {
          bVar6 = *(int *)(local_1200 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x41c8;
          _irs070__call_acasirsub1 = (code *)_cob_resolve_cobol("acasirsub1",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x41fb;
        _irs070__b_2 = (*_irs070__call_acasirsub1)
                                 (local_11f0,&_irs070__b_118,&_irs070__b_47,local_11f8,
                                  &_irs070__b_340);
        piVar1 = (int *)(local_1230 + 3);
        local_1230 = puVar4;
      } while (*piVar1 != 0x21);
      local_12a0 = (code *)*puVar4;
LAB_00006a43:
                    /* WARNING: Could not recover jumptable at 0x00006a4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*local_12a0)();
      return uVar5;
    }
    local_11dc = 0xffffffff;
  }
LAB_00006a15:
  if (*(long *)PTR____stack_chk_guard_00008000 == local_10) {
    return (ulong)local_11dc;
  }
LAB_00006a4c:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00006a51;
  ___stack_chk_fail();
}


// ========================================
// Function: _cob_add_packed_int
// Address:  00006a60
// ========================================

undefined4 _cob_add_packed_int(long *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int local_38;
  int local_34;
  ulong local_30;
  byte *local_28;
  
  if (param_2 != 0) {
    lVar1 = param_1[1];
    lVar2 = *param_1;
    pbVar5 = (byte *)(lVar1 + lVar2 + -1);
    if ((*pbVar5 & 0xf) == 0xd) {
      if (0 < param_2) {
        uVar3 = _cob_add_int(param_1,param_2,0);
        return uVar3;
      }
      local_38 = -param_2;
    }
    else {
      local_38 = param_2;
      if (param_2 < 0) {
        uVar3 = _cob_add_int(param_1,param_2,0);
        return uVar3;
      }
    }
    iVar4 = ((int)(uint)*pbVar5 >> 4) + local_38 % 10;
    local_38 = local_38 / 10;
    local_34 = iVar4 / 10;
    *pbVar5 = (byte)(iVar4 % 10 << 4) | *pbVar5 & 0xf;
    local_28 = (byte *)(lVar1 + lVar2 + -2);
    local_30 = 0;
    while ((local_30 < *param_1 - 1U && ((local_34 != 0 || (local_38 != 0))))) {
      iVar4 = ((int)(uint)*local_28 >> 4) * 10 + (*local_28 & 0xf) + local_34 + local_38 % 100;
      local_34 = iVar4 / 100;
      local_38 = local_38 / 100;
      iVar4 = iVar4 % 100;
      *local_28 = (byte)(iVar4 / 10 << 4) | (byte)(iVar4 % 10);
      local_30 = local_30 + 1;
      local_28 = local_28 + -1;
    }
  }
  return 0;
}


// ========================================
// Function: _irs070_module_init
// Address:  00006c50
// ========================================

void _irs070_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irs070";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:16";
  *(char **)(param_1 + 0x20) = "irs070.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db10;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 3;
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
// Address:  00006dbf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006dbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00009000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00006dc5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006dc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00009008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00006dcb
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006dcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00009010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00006dd1
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006dd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00009018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00006dd7
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006dd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00009020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00006ddd
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006ddd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00009028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00006de3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006de3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00009030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00006de9
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006de9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00009038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00006def
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006def. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00009040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  00006df5
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006df5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00009048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00006dfb
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006dfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00009050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00006e01
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00009058)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  00006e07
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00009060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00006e0d
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00009068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  00006e13
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00009070)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  00006e19
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00009078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00006e1f
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00009080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  00006e25
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00009088)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  00006e2b
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00009090)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00006e31
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_00009098)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00006e37
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_000090a0)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00006e3d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000090a8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00006e43
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000090b0)();
  return;
}


// ========================================
// Function: _cob_get_int
// Address:  00006e49
// ========================================

void _cob_get_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000090b8)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  00006e4f
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_int_5_000090c0)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  00006e55
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_000090c8)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  00006e5b
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_000090d0)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  00006e61
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_000090d8)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  00006e67
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_000090e0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  00006e6d
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_000090e8)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  00006e73
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000090f0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00006e79
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_000090f8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00006e7f
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00009100)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00006e85
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00009108)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00006e8b
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00009110)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  00006e91
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00009118)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00006e97
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_00009120)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00006e9d
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006e9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00009128)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00006ea3
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006ea3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00009130)();
  return;
}


// ========================================
// Function: _cob_set_packed_int
// Address:  00006ea9
// ========================================

void _cob_set_packed_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006ea9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00009138)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00006eaf
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006eaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_int_5_00009140)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  00006eb5
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006eb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00009148)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00006ebb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00006ebb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sub_5_00009150)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00006ec1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00006ec1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00009158)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00006ec7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00006ec7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00009160)();
  return pvVar1;
}



// Summary: 50 functions decompiled, 0 failed
