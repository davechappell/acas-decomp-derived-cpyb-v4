// Ghidra decompiled output for: pl060.dylib
// Decompiled at: Mon Apr 06 11:57:09 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl060.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl060
// Address:  00000710
// ========================================

void _pl060(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
           undefined8 param_5)

{
  long lVar1;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_38 = 0;
  local_40 = 0;
  local_48 = 0;
  local_50 = 0;
  local_58 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 5;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_38 = param_1;
  }
  if (1 < _cob_call_params) {
    local_40 = param_2;
  }
  if (2 < _cob_call_params) {
    local_48 = param_3;
  }
  if (3 < _cob_call_params) {
    local_50 = param_4;
  }
  if (4 < _cob_call_params) {
    local_58 = param_5;
  }
  _pl060_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _pl060_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl060_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5,long param_6)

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
  code *local_1320;
  code **local_1260;
  undefined8 local_1258;
  undefined *local_1250;
  undefined *local_1248;
  undefined8 local_1240;
  undefined8 local_1238;
  long local_1230;
  long local_1228;
  undefined8 *local_1220;
  undefined8 local_1218;
  long local_1210;
  undefined8 local_1208;
  int local_1200;
  uint local_11fc;
  undefined *local_1028;
  undefined4 local_1020;
  code *local_1018;
  int local_1010;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7fe;
  local_1200 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1210 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00012008;
  local_1238 = 0;
  local_1240 = 0;
  local_1228 = param_6;
  local_1220 = param_5;
  local_1218 = param_4;
  local_1208 = param_2;
  if (local_1200 < 0) {
    if (local_1200 == -10) {
      local_11fc = 0;
    }
    else {
      if (local_1200 != -0x14) {
        if (_pl060__initialized == 0) {
          local_11fc = 0;
          goto LAB_0000ffe7;
        }
        if ((_pl060__module != 0) && (*(int *)(_pl060__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00012008 != local_10) goto LAB_0001001e;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xfe18;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl060__h_OPEN_ITEM_FILE_4 + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xfe3f;
          _cob_close(_pl060__h_OPEN_ITEM_FILE_4,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe4f;
        _cob_file_free(&_pl060__h_OPEN_ITEM_FILE_4,0);
        if (*(char *)((long)_pl060__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xfe76;
          _cob_close(_pl060__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe86;
        _cob_file_free(&_pl060__h_PRINT_FILE,0);
        _pl060__call_acas032 = (code *)0x0;
        _pl060__call_acas030 = (code *)0x0;
        _pl060__call_acas029 = (code *)0x0;
        _pl060__call_acas026 = (code *)0x0;
        _pl060__call_acas023 = (code *)0x0;
        _pl060__call_acas022 = (code *)0x0;
        _pl060__call_acas019 = (code *)0x0;
        _pl060__call_acas017 = (code *)0x0;
        _pl060__call_acas016 = (code *)0x0;
        _pl060__call_acas015 = (code *)0x0;
        _pl060__call_acas014 = (code *)0x0;
        _pl060__call_acas013 = (code *)0x0;
        _pl060__call_acas012 = (code *)0x0;
        _pl060__call_acas011 = (code *)0x0;
        _pl060__call_acas010 = (code *)0x0;
        _pl060__call_acas008 = (code *)0x0;
        _pl060__call_acas007 = (code *)0x0;
        _pl060__call_acas006 = (code *)0x0;
        _pl060__call_acas005 = (code *)0x0;
        _pl060__call_acas004 = (code *)0x0;
        _pl060__call_acas000 = (code *)0x0;
        _pl060__call_maps04 = (code *)0x0;
        _pl060__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xff8e;
        _cob_module_free(&_pl060__module);
        _pl060__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xffa4;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xffbb;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xffd2;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_11fc = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x8aa;
    iVar6 = _cob_module_global_enter(&_pl060__module,&local_1230,0,local_1200,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl060__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000e616;
      if (_pl060__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe643;
        _pl060_module_init(_pl060__module);
        *(undefined8 *)(_pl060__module + 0x38) = 0;
        *(undefined **)(_pl060__module + 0x40) = &_pl060__f_800;
        *(undefined8 *)(_pl060__module + 0x48) = 0;
        *(undefined8 *)(_pl060__module + 0x98) = 0;
        *(undefined8 *)(_pl060__module + 0xa0) = 0;
        *(undefined8 *)(_pl060__module + 0xa8) = 0;
        *(undefined8 *)(_pl060__module + 0xb0) = 0;
        *(undefined8 *)(_pl060__module + 0xc0) = 0;
        *(undefined8 *)(_pl060__module + 0xb8) = 0;
        *(undefined8 *)(_pl060__module + 200) = 0;
        *(undefined8 *)(_pl060__module + 0xd0) = 0;
        *(undefined8 *)(_pl060__module + 0xd8) = 0;
        *(undefined8 *)(_pl060__module + 0xe0) = 0;
        *(undefined8 *)(_pl060__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe745;
        _cob_set_cancel(_pl060__module);
        _pl060__b_2 = 0;
        _pl060__b_21 = s_PL060__3_02_10__00010af6[0];
        _pl060__b_21_1._0_1_ = s_PL060__3_02_10__00010af6[1];
        _pl060__b_21_1._1_1_ = s_PL060__3_02_10__00010af6[2];
        _pl060__b_21_1._2_1_ = s_PL060__3_02_10__00010af6[3];
        _pl060__b_21_1._3_1_ = s_PL060__3_02_10__00010af6[4];
        _pl060__b_21_1._4_1_ = s_PL060__3_02_10__00010af6[5];
        _pl060__b_21_1._5_1_ = s_PL060__3_02_10__00010af6[6];
        _pl060__b_21_1._6_1_ = s_PL060__3_02_10__00010af6[7];
        DAT_00014038 = s_PL060__3_02_10__00010af6[8];
        DAT_00014038_1._0_1_ = s_PL060__3_02_10__00010af6[9];
        DAT_00014038_1._1_1_ = s_PL060__3_02_10__00010af6[10];
        DAT_00014038_1._2_1_ = s_PL060__3_02_10__00010af6[0xb];
        DAT_0001403c = s_PL060__3_02_10__00010af6[0xc];
        DAT_0001403c_1 = s_PL060__3_02_10__00010af6[0xd];
        DAT_0001403e = s_PL060__3_02_10__00010af6[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe79b;
        _memcpy(&_pl060__b_22,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe7b7;
        _memcpy(&DAT_000140b5,"Smart_Tank_7300                                 ",0x30);
        DAT_000140e5 = s_prt_1_00010bad[0];
        DAT_000140e5_1._0_1_ = s_prt_1_00010bad[1];
        DAT_000140e5_1._1_1_ = s_prt_1_00010bad[2];
        DAT_000140e5_1._2_1_ = s_prt_1_00010bad[3];
        DAT_000140e5_1._3_1_ = s_prt_1_00010bad[4];
        DAT_000140e5_1._4_1_ = s_prt_1_00010bad[5];
        DAT_000140e5_1._5_1_ = s_prt_1_00010bad[6];
        DAT_000140e5_1._6_1_ = s_prt_1_00010bad[7];
        DAT_000140ed = s_prt_1_00010bad[8];
        DAT_000140ed_1._0_1_ = s_prt_1_00010bad[9];
        DAT_000140ed_1._1_1_ = s_prt_1_00010bad[10];
        DAT_000140ed_1._2_1_ = s_prt_1_00010bad[0xb];
        DAT_000140ed_1._3_1_ = s_prt_1_00010bad[0xc];
        DAT_000140ed_1._4_1_ = s_prt_1_00010bad[0xd];
        DAT_000140ed_1._5_1_ = s_prt_1_00010bad[0xe];
        DAT_000140ed_1._6_1_ = s_prt_1_00010bad[0xf];
        DAT_000140f5 = s_prt_1_00010bad[0x10];
        DAT_000140f5_1._0_1_ = s_prt_1_00010bad[0x11];
        DAT_000140f5_1._1_1_ = s_prt_1_00010bad[0x12];
        DAT_000140f5_1._2_1_ = s_prt_1_00010bad[0x13];
        DAT_000140f5_1._3_1_ = s_prt_1_00010bad[0x14];
        DAT_000140f5_1._4_1_ = s_prt_1_00010bad[0x15];
        DAT_000140f5_1._5_1_ = s_prt_1_00010bad[0x16];
        DAT_000140f5_1._6_1_ = s_prt_1_00010bad[0x17];
        _pl060__b_26 = s_prt_1_00010bad[0];
        _pl060__b_26_1._0_1_ = s_prt_1_00010bad[1];
        _pl060__b_26_1._1_1_ = s_prt_1_00010bad[2];
        _pl060__b_26_1._2_1_ = s_prt_1_00010bad[3];
        _pl060__b_26_1._3_1_ = s_prt_1_00010bad[4];
        _pl060__b_26_1._4_1_ = s_prt_1_00010bad[5];
        _pl060__b_26_1._5_1_ = s_prt_1_00010bad[6];
        _pl060__b_26_1._6_1_ = s_prt_1_00010bad[7];
        DAT_00014108 = s_prt_1_00010bad[8];
        DAT_00014108_1._0_1_ = s_prt_1_00010bad[9];
        DAT_00014108_1._1_1_ = s_prt_1_00010bad[10];
        DAT_00014108_1._2_1_ = s_prt_1_00010bad[0xb];
        DAT_00014108_1._3_1_ = s_prt_1_00010bad[0xc];
        DAT_00014108_1._4_1_ = s_prt_1_00010bad[0xd];
        DAT_00014108_1._5_1_ = s_prt_1_00010bad[0xe];
        DAT_00014108_1._6_1_ = s_prt_1_00010bad[0xf];
        DAT_00014110 = s_prt_1_00010bad[0x10];
        DAT_00014110_1._0_1_ = s_prt_1_00010bad[0x11];
        DAT_00014110_1._1_1_ = s_prt_1_00010bad[0x12];
        DAT_00014110_1._2_1_ = s_prt_1_00010bad[0x13];
        DAT_00014110_1._3_1_ = s_prt_1_00010bad[0x14];
        DAT_00014110_1._4_1_ = s_prt_1_00010bad[0x15];
        DAT_00014110_1._5_1_ = s_prt_1_00010bad[0x16];
        DAT_00014110_1._6_1_ = s_prt_1_00010bad[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe821;
        _memset(&_pl060__b_27,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe838;
        _memset(&DAT_0001412a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe84e;
        _memset(&_pl060__b_52,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe865;
        _memset(&DAT_00014133,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe87f;
        _memset(&DAT_00014137,0x30,2);
        DAT_00014139 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe8a0;
        _memset(&DAT_0001413a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe8ba;
        _memset(&DAT_00014142,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe8d7;
        _memset(&DAT_0001434f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe8f4;
        _memset(&DAT_0001455c,0x20,0x16);
        DAT_00014572 = 0x20;
        DAT_00014573 = 0x30;
        DAT_00014574 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe926;
        _memset(&DAT_00014575,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe943;
        _memset(&DAT_00014578,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe960;
        _memset(&DAT_0001457d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe97d;
        _memset(&DAT_0001477d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe99a;
        _memset(&DAT_00014782,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9b7;
        _memset(&DAT_000147c2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9d4;
        _memset(&DAT_000148a9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe9f1;
        _memset(&DAT_000148ab,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea0e;
        _memset(&DAT_000148b2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea2b;
        _memset(&DAT_000148be,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea48;
        _memset(&DAT_000148ca,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea65;
        _memset(&DAT_000148d6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea82;
        _memset(&DAT_000148f6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xea9f;
        _memset(&DAT_00014936,0x20,5);
        DAT_0001493b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeac3;
        _memset(&DAT_0001493c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xead9;
        _memset(&_pl060__b_123,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeaf3;
        _memset(&DAT_00014957,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb0d;
        _memset(&DAT_00014959,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb27;
        _memset(&DAT_00014a13,0,0x2f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb33;
        _cob_set_packed_zero(&_pl060__f_150);
        local_1258 = 6;
        local_1250 = &DAT_00014a48;
        local_1248 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeb6c;
        _cob_set_packed_zero(&local_1258);
        local_1258 = 6;
        local_1250 = &DAT_00014a4e;
        local_1248 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeba5;
        _cob_set_packed_zero(&local_1258);
        local_1258 = 6;
        local_1250 = &DAT_00014a54;
        local_1248 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xebde;
        _cob_set_packed_zero(&local_1258);
        local_1258 = 6;
        local_1250 = &DAT_00014a5a;
        local_1248 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec17;
        _cob_set_packed_zero(&local_1258);
        local_1258 = 6;
        local_1250 = &DAT_00014a60;
        local_1248 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec50;
        _cob_set_packed_zero(&local_1258);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec5c;
        _cob_set_packed_zero(&_pl060__f_159);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec79;
        _memset(&DAT_00014a6c,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xec96;
        _memset(&DAT_00014a70,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xecac;
        _memset(&_pl060__b_162,0x20,0x71);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xecc2;
        _memset(&_pl060__b_169,0x30,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xecd9;
        _memset(&DAT_00014b0c,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xece5;
        _cob_set_packed_zero(&_pl060__f_192);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xecf1;
        _cob_set_packed_zero(&_pl060__f_193);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xecfd;
        _cob_set_packed_zero(&_pl060__f_194);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed09;
        _cob_set_packed_zero(&_pl060__f_195);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed23;
        _memset(&DAT_00014b34,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed3d;
        _memset(&DAT_00014b4c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed57;
        _memset(&DAT_00014b4e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed71;
        _memset(&DAT_00014b50,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xed8b;
        _memset(&DAT_00014b58,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeda5;
        _memset(&DAT_00014b5b,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xedbb;
        _memset(&_pl060__b_205,0x30,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xedd5;
        _memset(&DAT_00014b6f,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xedef;
        _memset(&DAT_00014b79,0x30,0x1a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee09;
        _memset(&DAT_00014b93,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee23;
        _memset(&DAT_00014bb3,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee3d;
        _memset(&DAT_00014bbb,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee57;
        _memset(&DAT_00014bbd,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee6d;
        _memset(&_pl060__b_222,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xee87;
        _memset(&DAT_00014bda,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeea1;
        _memset(&DAT_00014be4,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeebb;
        _memset(&DAT_00014bf7,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeed5;
        _memset(&DAT_00014c17,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xeeef;
        _memset(&DAT_00014c19,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef09;
        _memset(&DAT_00014c1b,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef1f;
        _memset(&_pl060__b_235,0x20,6);
        DAT_00014c36 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef40;
        _memset(&DAT_00014c37,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef57;
        _memset(&DAT_00014c3f,0,10);
        DAT_00014c49 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef78;
        _memset(&DAT_00014c4a,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef84;
        _cob_set_packed_zero(&_pl060__f_253);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xef90;
        _cob_set_packed_zero(&_pl060__f_254);
        local_1258 = 5;
        local_1250 = &DAT_00014c6a;
        local_1248 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xefc7;
        _cob_set_packed_zero(&local_1258);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xefd3;
        _cob_set_packed_zero(&_pl060__f_257);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xefdf;
        _cob_set_packed_zero(&_pl060__f_258);
        local_1258 = 5;
        local_1250 = &DAT_00014c79;
        local_1248 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf016;
        _cob_set_packed_zero(&local_1258);
        local_1258 = 5;
        local_1250 = &DAT_00014c7e;
        local_1248 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf04d;
        _cob_set_packed_zero(&local_1258);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf059;
        _cob_set_packed_zero(&_pl060__f_261);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf065;
        _cob_set_packed_zero(&_pl060__f_262);
        DAT_00014c8d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf083;
        _memset(&DAT_00014c8e,0,0xe);
        DAT_00014c9c = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf0a1;
        _memset(&DAT_00014c9d,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf0b7;
        _memset(&_pl060__b_273,0x20,6);
        DAT_00014cb6 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf0d8;
        _memset(&DAT_00014cb7,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf0ef;
        _memset(&DAT_00014cbf,0,10);
        DAT_00014cc9 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf110;
        _memset(&DAT_00014cca,0x20,0x16);
        local_1258 = 5;
        local_1250 = &DAT_00014ce0;
        local_1248 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf147;
        _cob_set_packed_zero(&local_1258);
        local_1258 = 5;
        local_1250 = &DAT_00014ce5;
        local_1248 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf17e;
        _cob_set_packed_zero(&local_1258);
        local_1258 = 5;
        local_1250 = &DAT_00014cea;
        local_1248 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf1b5;
        _cob_set_packed_zero(&local_1258);
        local_1258 = 5;
        local_1250 = &DAT_00014cef;
        local_1248 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf1ec;
        _cob_set_packed_zero(&local_1258);
        local_1258 = 5;
        local_1250 = &DAT_00014cf4;
        local_1248 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf223;
        _cob_set_packed_zero(&local_1258);
        local_1258 = 5;
        local_1250 = &DAT_00014cf9;
        local_1248 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf25a;
        _cob_set_packed_zero(&local_1258);
        local_1258 = 5;
        local_1250 = &DAT_00014cfe;
        local_1248 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf291;
        _cob_set_packed_zero(&local_1258);
        local_1258 = 5;
        local_1250 = &DAT_00014d03;
        local_1248 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf2c8;
        _cob_set_packed_zero(&local_1258);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf2d4;
        _cob_set_packed_zero(&_pl060__f_300);
        DAT_00014d0d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf2f2;
        _memset(&DAT_00014d0e,0,0xe);
        DAT_00014d1c = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf310;
        _memset(&DAT_00014d1d,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf326;
        _memset(&_pl060__b_311,0x20,0xe);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf33c;
        _memset(&_pl060__b_326,0x30,0x10);
        _pl060__b_335 = 0x30;
        DAT_00014d51 = 0x20;
        DAT_00014d52 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf36b;
        _memset(&DAT_00014d53,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf385;
        _memset(&DAT_00014d56,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf39f;
        _memset(&DAT_00014d59,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3ab;
        _cob_set_packed_zero(&_pl060__f_345);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3b7;
        _cob_set_packed_zero(&_pl060__f_346);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3c3;
        _cob_set_packed_zero(&_pl060__f_347);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3cf;
        _cob_set_packed_zero(&_pl060__f_348);
        DAT_00014d89 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3f0;
        _memset(&DAT_00014d8a,0x30,0xb);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf403;
        _cob_move(&_cob_all_zero,&_pl060__f_353);
        DAT_00014d9d = 0x30;
        DAT_00014d9e = 0;
        DAT_00014d9f = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf424;
        _cob_set_packed_zero(&_pl060__f_357);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf430;
        _cob_set_packed_zero(&_pl060__f_358);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf43c;
        _cob_set_packed_zero(&_pl060__f_359);
        local_1258 = 5;
        local_1250 = &DAT_00014daf;
        local_1248 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf473;
        _cob_set_packed_zero(&local_1258);
        local_1258 = 5;
        local_1250 = &DAT_00014db4;
        local_1248 = &_a_6;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf4aa;
        _cob_set_packed_zero(&local_1258);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf4df;
        ___memcpy_chk(&DAT_00014db9,&DAT_00014daf,10,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf502;
        ___memcpy_chk(&DAT_00014dc3,&DAT_00014daf,10);
        DAT_00014dcd = 0;
        DAT_00014dce = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf526;
        _memset(&_pl060__b_367,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf53c;
        _memset(&_pl060__b_368,0x20,0x16);
        _pl060__b_390 = 0x31;
        DAT_00014e01 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf564;
        _memset(&DAT_00014e02,0x30,6);
        _pl060__b_396 = s_PL002_Note_error_and_hit_return_00010bc6[0];
        _pl060__b_396_1._0_1_ = s_PL002_Note_error_and_hit_return_00010bc6[1];
        _pl060__b_396_1._1_1_ = s_PL002_Note_error_and_hit_return_00010bc6[2];
        _pl060__b_396_1._2_1_ = s_PL002_Note_error_and_hit_return_00010bc6[3];
        _pl060__b_396_1._3_1_ = s_PL002_Note_error_and_hit_return_00010bc6[4];
        _pl060__b_396_1._4_1_ = s_PL002_Note_error_and_hit_return_00010bc6[5];
        _pl060__b_396_1._5_1_ = s_PL002_Note_error_and_hit_return_00010bc6[6];
        _pl060__b_396_1._6_1_ = s_PL002_Note_error_and_hit_return_00010bc6[7];
        DAT_00014e18 = s_PL002_Note_error_and_hit_return_00010bc6[8];
        DAT_00014e18_1._0_1_ = s_PL002_Note_error_and_hit_return_00010bc6[9];
        DAT_00014e18_1._1_1_ = s_PL002_Note_error_and_hit_return_00010bc6[10];
        DAT_00014e18_1._2_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0xb];
        DAT_00014e18_1._3_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0xc];
        DAT_00014e18_1._4_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0xd];
        DAT_00014e18_1._5_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0xe];
        DAT_00014e18_1._6_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0xf];
        DAT_00014e20 = s_PL002_Note_error_and_hit_return_00010bc6[0x10];
        DAT_00014e20_1._0_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0x11];
        DAT_00014e20_1._1_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0x12];
        DAT_00014e20_1._2_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0x13];
        DAT_00014e20_1._3_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0x14];
        DAT_00014e20_1._4_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0x15];
        DAT_00014e20_1._5_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0x16];
        DAT_00014e20_1._6_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0x17];
        DAT_00014e28 = s_PL002_Note_error_and_hit_return_00010bc6[0x18];
        DAT_00014e28_1._0_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0x19];
        DAT_00014e28_1._1_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0x1a];
        DAT_00014e28_1._2_1_ = s_PL002_Note_error_and_hit_return_00010bc6[0x1b];
        DAT_00014e2c = s_PL002_Note_error_and_hit_return_00010bc6[0x1c];
        DAT_00014e2c_1 = s_PL002_Note_error_and_hit_return_00010bc6[0x1d];
        DAT_00014e2e = s_PL002_Note_error_and_hit_return_00010bc6[0x1e];
        DAT_00014e2f = s_PL003_Hit_Return_To_Continue_00010be6[0];
        DAT_00014e2f_1._0_1_ = s_PL003_Hit_Return_To_Continue_00010be6[1];
        DAT_00014e2f_1._1_1_ = s_PL003_Hit_Return_To_Continue_00010be6[2];
        DAT_00014e2f_1._2_1_ = s_PL003_Hit_Return_To_Continue_00010be6[3];
        DAT_00014e2f_1._3_1_ = s_PL003_Hit_Return_To_Continue_00010be6[4];
        DAT_00014e2f_1._4_1_ = s_PL003_Hit_Return_To_Continue_00010be6[5];
        DAT_00014e2f_1._5_1_ = s_PL003_Hit_Return_To_Continue_00010be6[6];
        DAT_00014e2f_1._6_1_ = s_PL003_Hit_Return_To_Continue_00010be6[7];
        DAT_00014e37 = s_PL003_Hit_Return_To_Continue_00010be6[8];
        DAT_00014e37_1._0_1_ = s_PL003_Hit_Return_To_Continue_00010be6[9];
        DAT_00014e37_1._1_1_ = s_PL003_Hit_Return_To_Continue_00010be6[10];
        DAT_00014e37_1._2_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0xb];
        DAT_00014e37_1._3_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0xc];
        DAT_00014e37_1._4_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0xd];
        DAT_00014e37_1._5_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0xe];
        DAT_00014e37_1._6_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0xf];
        DAT_00014e3f = s_PL003_Hit_Return_To_Continue_00010be6[0x10];
        DAT_00014e3f_1._0_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0x11];
        DAT_00014e3f_1._1_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0x12];
        DAT_00014e3f_1._2_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0x13];
        DAT_00014e3f_1._3_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0x14];
        DAT_00014e3f_1._4_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0x15];
        DAT_00014e3f_1._5_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0x16];
        DAT_00014e3f_1._6_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0x17];
        DAT_00014e47 = s_PL003_Hit_Return_To_Continue_00010be6[0x18];
        DAT_00014e47_1._0_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0x19];
        DAT_00014e47_1._1_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0x1a];
        DAT_00014e47_1._2_1_ = s_PL003_Hit_Return_To_Continue_00010be6[0x1b];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf606;
        _memcpy(&DAT_00014e4b,"PL130 Error writing Open Item 5 Record",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf622;
        _memcpy(&DAT_00014e71,"PL131 PE - CR SWOP: Return to continue",0x26);
        DAT_00014e97 = s_PL132_Err_on_Batch_file_write___00010c51[0];
        DAT_00014e97_1._0_1_ = s_PL132_Err_on_Batch_file_write___00010c51[1];
        DAT_00014e97_1._1_1_ = s_PL132_Err_on_Batch_file_write___00010c51[2];
        DAT_00014e97_1._2_1_ = s_PL132_Err_on_Batch_file_write___00010c51[3];
        DAT_00014e97_1._3_1_ = s_PL132_Err_on_Batch_file_write___00010c51[4];
        DAT_00014e97_1._4_1_ = s_PL132_Err_on_Batch_file_write___00010c51[5];
        DAT_00014e97_1._5_1_ = s_PL132_Err_on_Batch_file_write___00010c51[6];
        DAT_00014e97_1._6_1_ = s_PL132_Err_on_Batch_file_write___00010c51[7];
        DAT_00014e9f = s_PL132_Err_on_Batch_file_write___00010c51[8];
        DAT_00014e9f_1._0_1_ = s_PL132_Err_on_Batch_file_write___00010c51[9];
        DAT_00014e9f_1._1_1_ = s_PL132_Err_on_Batch_file_write___00010c51[10];
        DAT_00014e9f_1._2_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0xb];
        DAT_00014e9f_1._3_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0xc];
        DAT_00014e9f_1._4_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0xd];
        DAT_00014e9f_1._5_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0xe];
        DAT_00014e9f_1._6_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0xf];
        DAT_00014ea7 = s_PL132_Err_on_Batch_file_write___00010c51[0x10];
        DAT_00014ea7_1._0_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0x11];
        DAT_00014ea7_1._1_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0x12];
        DAT_00014ea7_1._2_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0x13];
        DAT_00014ea7_1._3_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0x14];
        DAT_00014ea7_1._4_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0x15];
        DAT_00014ea7_1._5_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0x16];
        DAT_00014ea7_1._6_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0x17];
        DAT_00014eaf = s_PL132_Err_on_Batch_file_write___00010c51[0x18];
        DAT_00014eaf_1._0_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0x19];
        DAT_00014eaf_1._1_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0x1a];
        DAT_00014eaf_1._2_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0x1b];
        DAT_00014eaf_1._3_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0x1c];
        DAT_00014eaf_1._4_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0x1d];
        DAT_00014eaf_1._5_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0x1e];
        DAT_00014eaf_1._6_1_ = s_PL132_Err_on_Batch_file_write___00010c51[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf679;
        _memcpy(&DAT_00014eb7,"PL133 Warning Record/s missing in Purchase File",0x2f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf698;
        _memcpy(&DAT_00014ee6,"PL133 Warning Record/s missing in Purchase Table",0x30);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf6ae;
        _memset(&_pl060__b_404,0x30,3);
        _pl060__b_405 = s_Receipts_00010cd3[0];
        _pl060__b_405_1._0_1_ = s_Receipts_00010cd3[1];
        _pl060__b_405_1._1_1_ = s_Receipts_00010cd3[2];
        _pl060__b_405_1._2_1_ = s_Receipts_00010cd3[3];
        _pl060__b_405_1._3_1_ = s_Receipts_00010cd3[4];
        _pl060__b_405_1._4_1_ = s_Receipts_00010cd3[5];
        _pl060__b_405_1._5_1_ = s_Receipts_00010cd3[6];
        _pl060__b_405_1._6_1_ = s_Receipts_00010cd3[7];
        DAT_00014f38 = s_Receipts_00010cd3[8];
        DAT_00014f38_1._0_1_ = s_Receipts_00010cd3[9];
        DAT_00014f38_1._1_1_ = s_Receipts_00010cd3[10];
        DAT_00014f38_1._2_1_ = s_Receipts_00010cd3[0xb];
        DAT_00014f38_1._3_1_ = s_Receipts_00010cd3[0xc];
        DAT_00014f38_1._4_1_ = s_Receipts_00010cd3[0xd];
        DAT_00014f38_1._5_1_ = s_Receipts_00010cd3[0xe];
        DAT_00014f38_1._6_1_ = s_Receipts_00010cd3[0xf];
        DAT_00014f40 = s_Receipts_00010cd3[0x10];
        DAT_00014f41 = s_Invoices_00010ce5[0];
        DAT_00014f41_1._0_1_ = s_Invoices_00010ce5[1];
        DAT_00014f41_1._1_1_ = s_Invoices_00010ce5[2];
        DAT_00014f41_1._2_1_ = s_Invoices_00010ce5[3];
        DAT_00014f41_1._3_1_ = s_Invoices_00010ce5[4];
        DAT_00014f41_1._4_1_ = s_Invoices_00010ce5[5];
        DAT_00014f41_1._5_1_ = s_Invoices_00010ce5[6];
        DAT_00014f41_1._6_1_ = s_Invoices_00010ce5[7];
        DAT_00014f49 = s_Invoices_00010ce5[8];
        DAT_00014f49_1._0_1_ = s_Invoices_00010ce5[9];
        DAT_00014f49_1._1_1_ = s_Invoices_00010ce5[10];
        DAT_00014f49_1._2_1_ = s_Invoices_00010ce5[0xb];
        DAT_00014f49_1._3_1_ = s_Invoices_00010ce5[0xc];
        DAT_00014f49_1._4_1_ = s_Invoices_00010ce5[0xd];
        DAT_00014f49_1._5_1_ = s_Invoices_00010ce5[0xe];
        DAT_00014f49_1._6_1_ = s_Invoices_00010ce5[0xf];
        DAT_00014f51 = s_Invoices_00010ce5[0x10];
        DAT_00014f52 = s_Credit_Notes_00010cf7[0];
        DAT_00014f52_1._0_1_ = s_Credit_Notes_00010cf7[1];
        DAT_00014f52_1._1_1_ = s_Credit_Notes_00010cf7[2];
        DAT_00014f52_1._2_1_ = s_Credit_Notes_00010cf7[3];
        DAT_00014f52_1._3_1_ = s_Credit_Notes_00010cf7[4];
        DAT_00014f52_1._4_1_ = s_Credit_Notes_00010cf7[5];
        DAT_00014f52_1._5_1_ = s_Credit_Notes_00010cf7[6];
        DAT_00014f52_1._6_1_ = s_Credit_Notes_00010cf7[7];
        DAT_00014f5a = s_Credit_Notes_00010cf7[8];
        DAT_00014f5a_1._0_1_ = s_Credit_Notes_00010cf7[9];
        DAT_00014f5a_1._1_1_ = s_Credit_Notes_00010cf7[10];
        DAT_00014f5a_1._2_1_ = s_Credit_Notes_00010cf7[0xb];
        DAT_00014f5a_1._3_1_ = s_Credit_Notes_00010cf7[0xc];
        DAT_00014f5a_1._4_1_ = s_Credit_Notes_00010cf7[0xd];
        DAT_00014f5a_1._5_1_ = s_Credit_Notes_00010cf7[0xe];
        DAT_00014f5a_1._6_1_ = s_Credit_Notes_00010cf7[0xf];
        DAT_00014f62 = s_Credit_Notes_00010cf7[0x10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf73c;
        _memset(&_pl060__b_411,0x20,0x36);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf758;
        _memcpy(&DAT_00014fa6,
                "Invoice Posting Report                                                ",0x46);
        DAT_00014fec = s_Page_00010d50[0];
        DAT_00014fec_1._0_1_ = s_Page_00010d50[1];
        DAT_00014fec_1._1_1_ = s_Page_00010d50[2];
        DAT_00014fec_1._2_1_ = s_Page_00010d50[3];
        DAT_00014ff0 = s_Page_00010d50[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf783;
        _cob_move(&_cob_all_zero,&_pl060__f_415);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf799;
        _memset(&_pl060__b_416,0x20,0x38);
        DAT_00015038 = s_Un_Applied_Credits_00010d56[0];
        DAT_00015038_1._0_1_ = s_Un_Applied_Credits_00010d56[1];
        DAT_00015038_1._1_1_ = s_Un_Applied_Credits_00010d56[2];
        DAT_00015038_1._2_1_ = s_Un_Applied_Credits_00010d56[3];
        DAT_00015038_1._3_1_ = s_Un_Applied_Credits_00010d56[4];
        DAT_00015038_1._4_1_ = s_Un_Applied_Credits_00010d56[5];
        DAT_00015038_1._5_1_ = s_Un_Applied_Credits_00010d56[6];
        DAT_00015038_1._6_1_ = s_Un_Applied_Credits_00010d56[7];
        DAT_00015040 = s_Un_Applied_Credits_00010d56[8];
        DAT_00015040_1._0_1_ = s_Un_Applied_Credits_00010d56[9];
        DAT_00015040_1._1_1_ = s_Un_Applied_Credits_00010d56[10];
        DAT_00015040_1._2_1_ = s_Un_Applied_Credits_00010d56[0xb];
        DAT_00015040_1._3_1_ = s_Un_Applied_Credits_00010d56[0xc];
        DAT_00015040_1._4_1_ = s_Un_Applied_Credits_00010d56[0xd];
        DAT_00015040_1._5_1_ = s_Un_Applied_Credits_00010d56[0xe];
        DAT_00015040_1._6_1_ = s_Un_Applied_Credits_00010d56[0xf];
        DAT_00015048 = s_Un_Applied_Credits_00010d56[0x10];
        DAT_00015048_1 = s_Un_Applied_Credits_00010d56[0x11];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf7d9;
        _memset(&_pl060__b_419,0x20,0x36);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf7f3;
        _memset(&DAT_00015086,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf80d;
        _memset(&DAT_0001509c,0x20,0x2e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf827;
        _memset(&DAT_000150ca,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf83f;
        _memcpy(&_pl060__b_424," Number     Date    <------------Supplier------------>    Type  ",
                0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf85b;
        _memcpy(&DAT_00015120," Old Balance  New Balance            Net         Vat       Gross    "
                ,0x44);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf873;
        _memcpy(&_pl060__b_427,
                "--Supplier--   Invoice      Bal C/F        Applied      Cr. Note          Type    "
                ,0x52);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf886;
        _cob_move(&_cob_all_zero,&_pl060__f_430);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf8a0;
        _memset(&DAT_000151d9,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf8ba;
        _memset(&DAT_00015206,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf8d4;
        _memset(&DAT_00015208,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf8e7;
        _cob_move(&_cob_all_zero,&_pl060__f_436);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf8fa;
        _cob_move(&_cob_all_zero,&_pl060__f_437);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf914;
        _memset(&DAT_00015229,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf927;
        _cob_move(&_cob_all_zero,&_pl060__f_439);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf93a;
        _cob_move(&_cob_all_zero,&_pl060__f_440);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf94d;
        _cob_move(&_cob_all_zero,&_pl060__f_441);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf963;
        _memset(&_pl060__b_442,0x20,0xb);
        DAT_0001526b = s_Total_Posted_00010e42[0];
        DAT_0001526b_1._0_1_ = s_Total_Posted_00010e42[1];
        DAT_0001526b_1._1_1_ = s_Total_Posted_00010e42[2];
        DAT_0001526b_1._2_1_ = s_Total_Posted_00010e42[3];
        DAT_0001526b_1._3_1_ = s_Total_Posted_00010e42[4];
        DAT_0001526b_1._4_1_ = s_Total_Posted_00010e42[5];
        DAT_0001526b_1._5_1_ = s_Total_Posted_00010e42[6];
        DAT_0001526b_1._6_1_ = s_Total_Posted_00010e42[7];
        DAT_00015273 = s_Total_Posted_00010e42[8];
        DAT_00015273_1._0_1_ = s_Total_Posted_00010e42[9];
        DAT_00015273_1._1_1_ = s_Total_Posted_00010e42[10];
        DAT_00015273_1._2_1_ = s_Total_Posted_00010e42[0xb];
        DAT_00015277 = s_Total_Posted_00010e42[0xc];
        DAT_00015277_1 = s_Total_Posted_00010e42[0xd];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf9a5;
        _memset(&DAT_00015279,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf9b8;
        _cob_move(&_cob_all_zero,&_pl060__f_446);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf9cb;
        _cob_move(&_cob_all_zero,&_pl060__f_447);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf9de;
        _cob_move(&_cob_all_zero,&_pl060__f_448);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf9f4;
        _memset(&_pl060__b_449,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa07;
        _cob_move(&_cob_all_zero,&_pl060__f_451);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa21;
        _memset(&DAT_000152d6,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa34;
        _cob_move(&_cob_all_zero,&_pl060__f_453);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa4e;
        _memset(&DAT_000152e5,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa61;
        _cob_move(&_cob_all_zero,&_pl060__f_455);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa7b;
        _memset(&DAT_000152f4,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfa8e;
        _cob_move(&_cob_all_zero,&_pl060__f_457);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfaa8;
        _memset(&DAT_00015302,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfac2;
        _memset(&DAT_00015306,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfad8;
        _memset(&_pl060__b_460,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfaf2;
        _memset(&DAT_00015338,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfb05;
        _cob_move(&_cob_all_zero,&_pl060__f_463);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfb1b;
        _memset(&_pl060__b_800,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfb2f;
        _cob_file_malloc(&_pl060__h_OPEN_ITEM_FILE_4,0,0);
        *_pl060__h_OPEN_ITEM_FILE_4 = "open-item-file-4";
        _pl060__h_OPEN_ITEM_FILE_4[1] = &_pl060__h_OPEN_ITEM_FILE_4_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfb68;
        _memset(&_pl060__h_OPEN_ITEM_FILE_4_status,0x30,2);
        _DAT_00013d60 = &UNK_00003a30 + local_1228;
        _pl060__h_OPEN_ITEM_FILE_4[2] = &_pl060__f_784;
        _pl060__h_OPEN_ITEM_FILE_4[3] = &_pl060__f_18;
        _pl060__h_OPEN_ITEM_FILE_4[4] = 0;
        _pl060__h_OPEN_ITEM_FILE_4[10] = 0x71;
        _pl060__h_OPEN_ITEM_FILE_4[0xb] = 0x71;
        _pl060__h_OPEN_ITEM_FILE_4[6] = 0;
        *(undefined1 *)((long)_pl060__h_OPEN_ITEM_FILE_4 + 0x6c) = 0;
        *(undefined1 *)((long)_pl060__h_OPEN_ITEM_FILE_4 + 0x6d) = 1;
        *(undefined1 *)((long)_pl060__h_OPEN_ITEM_FILE_4 + 0x6e) = 0;
        *(undefined1 *)((long)_pl060__h_OPEN_ITEM_FILE_4 + 0x6f) = 0;
        *(undefined1 *)(_pl060__h_OPEN_ITEM_FILE_4 + 0xe) = 0;
        *(undefined1 *)((long)_pl060__h_OPEN_ITEM_FILE_4 + 0x7c) = 0;
        *(undefined1 *)(_pl060__h_OPEN_ITEM_FILE_4 + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfc3d;
        _cob_file_malloc(&_pl060__h_PRINT_FILE,0,0);
        *_pl060__h_PRINT_FILE = "print-file";
        _pl060__h_PRINT_FILE[1] = &_pl060__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfc76;
        _memset(&_pl060__h_PRINT_FILE_status,0x30,2);
        _pl060__h_PRINT_FILE[2] = &_c_39;
        _pl060__h_PRINT_FILE[3] = &_pl060__f_20;
        _pl060__h_PRINT_FILE[4] = 0;
        _pl060__h_PRINT_FILE[10] = 0;
        _pl060__h_PRINT_FILE[0xb] = 0x84;
        _pl060__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl060__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl060__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl060__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl060__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl060__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl060__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl060__h_PRINT_FILE + 0xf) = 0;
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd3d;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd50;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd6a;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd7d;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfd97;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfdaa;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _pl060__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x936;
      _cob_decimal_alloc(2,&local_1238,&local_1240);
      *(int *)(_pl060__module + 0x60) = *(int *)(_pl060__module + 0x60) + 1;
      __pl060__last_b_464 = local_1208;
      __pl060__last_b_472 = local_1210;
      __pl060__last_b_730 = local_1218;
      __pl060__last_b_799 = local_1220;
      __pl060__last_b_754 = local_1228;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9a6;
      _cob_move(&_pl060__f_21,&_pl060__f_412);
      _DAT_000150ca = *local_1220;
      _DAT_000150d2 = *(undefined2 *)(local_1220 + 1);
      _DAT_000140b5 = *(undefined4 *)(local_1210 + 0xe3);
      uRam00000000000140b9 = *(undefined4 *)(local_1210 + 0xe7);
      uRam00000000000140bd = *(undefined4 *)(local_1210 + 0xeb);
      uRam00000000000140c1 = *(undefined4 *)(local_1210 + 0xef);
      _DAT_000140c5 = *(undefined4 *)(local_1210 + 0xf3);
      uRam00000000000140c9 = *(undefined4 *)(local_1210 + 0xf7);
      uRam00000000000140cd = *(undefined4 *)(local_1210 + 0xfb);
      uRam00000000000140d1 = *(undefined4 *)(local_1210 + 0xff);
      _DAT_000140d5 = *(undefined4 *)(local_1210 + 0x103);
      uRam00000000000140d9 = *(undefined4 *)(local_1210 + 0x107);
      uRam00000000000140dd = *(undefined4 *)(local_1210 + 0x10b);
      uRam00000000000140e1 = *(undefined4 *)(local_1210 + 0x10f);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa0d;
      _cob_set_environment(&_c_4);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa20;
      _cob_set_environment(&_c_6,&_c_5);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa54;
      _cob_display_field(&_c_7,0x400,"p");
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa96;
      _cob_display_field(&_pl060__f_21,0,"pf",&_c_8);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xac4;
      _cob_display_field(&_c_10,0,"pf",&_c_11,&_c_9);
      local_1260 = &local_1018;
      local_1010 = 0x45;
      local_1018 = (code *)&LAB_00000afa;
      DAT_00014dec = *local_1220;
      DAT_00014df4 = *(undefined2 *)(local_1220 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x717b;
      iVar6 = _cob_cmp_numdisp(local_1210 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1210 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x71ab;
      iVar6 = _cob_cmp_numdisp(local_1210 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x71d4;
        iVar6 = _cob_cmp_numdisp(local_1210 + 0x147,1,2,0);
        uVar3 = DAT_00014dec;
        if (iVar6 == 0) {
          uVar2 = (undefined2)DAT_00014dec;
          _pl060__b_368 = (undefined2)DAT_00014dec;
          uVar5 = DAT_00014dec._3_2_;
          DAT_00014dec = CONCAT62(DAT_00014dec._2_6_,uVar5);
          uVar4 = DAT_00014dec;
          DAT_00014dec._5_3_ = SUB83(uVar3,5);
          DAT_00014dec._0_5_ = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          DAT_00014dec = CONCAT44(SUB84(s_ccyy_mm_dd_00010a1e._0_8_,4),
                                  *(undefined4 *)((long)local_1220 + 6));
          uVar3 = DAT_00014dec;
          DAT_00014dec._7_1_ = SUB81(s_ccyy_mm_dd_00010a1e._0_8_,7);
          DAT_00014dec._0_5_ = (undefined5)uVar3;
          DAT_00014dec._0_7_ =
               CONCAT25(*(undefined2 *)((long)local_1220 + 3),(undefined5)DAT_00014dec);
          DAT_00014df4 = *(undefined2 *)local_1220;
        }
      }
      if (local_1010 == 0x45) {
        local_1320 = local_1018;
      }
      else {
        local_38 = &_pl060__f_27;
        *(undefined4 *)(local_1230 + 0x7c) = 1;
        *(undefined4 *)(local_1230 + 0xac) = 0;
        if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1230 + 0x78) = 0;
        }
        bVar8 = true;
        if (_pl060__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_1230 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x7334;
          _pl060__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x7348;
        _pl060__b_2 = (*_pl060__call_maps04)(&_pl060__b_27);
        if (local_1010 == 0x49) {
          local_1320 = local_1018;
        }
        else {
          while( true ) {
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_28 = &_pl060__f_754;
            local_20 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 4;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7463;
              _pl060__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x748f;
            _pl060__b_2 = (*_pl060__call_acas000)
                                    (local_1210,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x4e) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_323;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x75bc;
              _pl060__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x75f3;
            _pl060__b_2 = (*_pl060__call_acas004)
                                    (local_1210,0x14d3b,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x4f) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_314;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7720;
              _pl060__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7757;
            _pl060__b_2 = (*_pl060__call_acas005)
                                    (local_1210,0x14d32,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x50) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_205;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7884;
              _pl060__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x78b7;
            _pl060__b_2 = (*_pl060__call_acas006)
                                    (local_1210,&_pl060__b_205,&_pl060__b_52,local_1228,
                                     &_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x51) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_169;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x79e4;
              _pl060__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7a17;
            _pl060__b_2 = (*_pl060__call_acas007)
                                    (local_1210,&_pl060__b_169,&_pl060__b_52,local_1228,
                                     &_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x52) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_222;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7b44;
              _pl060__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7b77;
            _pl060__b_2 = (*_pl060__call_acas008)
                                    (local_1210,&_pl060__b_222,&_pl060__b_52,local_1228,
                                     &_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x53) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_315;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7ca4;
              _pl060__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7cdb;
            _pl060__b_2 = (*_pl060__call_acas010)
                                    (local_1210,0x14d33,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x54) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_316;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7e01;
              _pl060__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7e38;
            _pl060__b_2 = (*_pl060__call_acas011)
                                    (local_1210,0x14d34,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x55) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_317;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7f65;
              _pl060__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7f9c;
            _pl060__b_2 = (*_pl060__call_acas012)
                                    (local_1210,0x14d35,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x56) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_318;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x80c9;
              _pl060__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8100;
            _pl060__b_2 = (*_pl060__call_acas013)
                                    (local_1210,0x14d36,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x57) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_319;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x822d;
              _pl060__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8264;
            _pl060__b_2 = (*_pl060__call_acas014)
                                    (local_1210,0x14d37,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x58) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_320;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8391;
              _pl060__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x83c8;
            _pl060__b_2 = (*_pl060__call_acas015)
                                    (local_1210,0x14d38,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x59) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_323;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x84f5;
              _pl060__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x852c;
            _pl060__b_2 = (*_pl060__call_acas016)
                                    (local_1210,0x14d3b,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x5a) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_321;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8659;
              _pl060__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8690;
            _pl060__b_2 = (*_pl060__call_acas017)
                                    (local_1210,0x14d39,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x5b) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_324;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x87bd;
              _pl060__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x87f4;
            _pl060__b_2 = (*_pl060__call_acas019)
                                    (local_1210,0x14d3c,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x5c) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_123;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8921;
              _pl060__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8954;
            _pl060__b_2 = (*_pl060__call_acas022)
                                    (local_1210,&_pl060__b_123,&_pl060__b_52,local_1228,
                                     &_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x5d) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_321;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8a81;
              _pl060__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8ab8;
            _pl060__b_2 = (*_pl060__call_acas023)
                                    (local_1210,0x14d39,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x5e) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_325;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8be5;
              _pl060__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8c1c;
            _pl060__b_2 = (*_pl060__call_acas026)
                                    (local_1210,0x14d3d,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x5f) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_162;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8d49;
              _pl060__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8d7c;
            _pl060__b_2 = (*_pl060__call_acas029)
                                    (local_1210,&_pl060__b_162,&_pl060__b_52,local_1228,
                                     &_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x60) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_325;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x8ea9;
              _pl060__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x8ee0;
            _pl060__b_2 = (*_pl060__call_acas030)
                                    (local_1210,0x14d3d,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x61) {
              local_1320 = *local_1260;
              goto LAB_00010015;
            }
            DAT_00014573 = 0x31;
            _DAT_00013c70 = local_1210;
            local_38 = &_pl060__f_472;
            local_30 = &_pl060__f_322;
            local_28 = &_pl060__f_52;
            _DAT_00013d48 = local_1228;
            local_20 = &_pl060__f_754;
            local_18 = &_pl060__f_390;
            *(undefined4 *)(local_1230 + 0x7c) = 5;
            *(undefined4 *)(local_1230 + 0xac) = 0;
            if ((*(uint *)(local_1230 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1230 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl060__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1230 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x900d;
              _pl060__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x9044;
            _pl060__b_2 = (*_pl060__call_acas032)
                                    (local_1210,0x14d3a,&_pl060__b_52,local_1228,&_pl060__b_390);
            if (*(int *)(local_1260 + 1) == 0x62) break;
            _DAT_0001493e = 0x3130;
            DAT_00014940 = 0x32;
            *(undefined4 *)(local_1260 + 3) = 0x4e;
            local_1260[2] = (code *)&LAB_000090b3;
            local_1260 = local_1260 + 2;
          }
          local_1320 = *local_1260;
        }
      }
LAB_00010015:
                    /* WARNING: Could not recover jumptable at 0x0001001c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1320)();
      return uVar7;
    }
    local_11fc = 0xffffffff;
  }
LAB_0000ffe7:
  if (*(long *)PTR____stack_chk_guard_00012008 == local_10) {
    return (ulong)local_11fc;
  }
LAB_0001001e:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00010023;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl060_module_init
// Address:  00010030
// ========================================

void _pl060_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl060";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:40";
  *(char **)(param_1 + 0x20) = "pl060.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b800;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 5;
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
// Address:  0001019f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001019f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00013000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  000101a5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00013008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000101ab
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00013010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  000101b1
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00013018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  000101b7
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00013020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  000101bd
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00013028)();
  return;
}


// ========================================
// Function: _cob_bcd_cmp
// Address:  000101c3
// ========================================

void _cob_bcd_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00013030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  000101c9
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_bcd_cmp_5_00013038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  000101cf
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00013040)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  000101d5
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00013048)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  000101db
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00013050)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  000101e1
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00013058)();
  return;
}


// ========================================
// Function: _cob_cmp_packed
// Address:  000101e7
// ========================================

void _cob_cmp_packed(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00013060)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  000101ed
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_packed_5_00013068)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  000101f3
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00013070)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  000101f9
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00013078)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  000101ff
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x000101ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00013080)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  00010205
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010205. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_00013088)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0001020b
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001020b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00013090)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  00010211
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010211. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00013098)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  00010217
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010217. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_000130a0)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0001021d
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001021d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_000130a8)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  00010223
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010223. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_000130b0)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  00010229
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010229. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_000130b8)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0001022f
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001022f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_000130c0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00010235
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010235. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000130c8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0001023b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001023b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000130d0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00010241
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010241. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000130d8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00010247
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010247. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000130e0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0001024d
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001024d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000130e8)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  00010253
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010253. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000130f0)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  00010259
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010259. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_000130f8)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0001025f
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001025f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_00013100)();
  return;
}


// ========================================
// Function: _cob_inspect_leading
// Address:  00010265
// ========================================

void _cob_inspect_leading(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010265. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_00013108)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0001026b
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001026b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_leading_5_00013110)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00010271
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010271. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_00013118)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00010277
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010277. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00013120)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0001027d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001027d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00013128)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00010283
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010283. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00013130)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  00010289
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010289. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00013138)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0001028f
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001028f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_00013140)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00010295
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00010295. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00013148)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0001029b
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001029b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00013150)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000102a1
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000102a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00013158)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  000102a7
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000102a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00013160)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  000102ad
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x000102ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00013168)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000102b3
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000102b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00013170)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000102b9
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000102b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00013178)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000102bf
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000102bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00013180)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000102c5
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000102c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00013188)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  000102cb
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x000102cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00013190)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  000102d1
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x000102d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_00013198)();
  return;
}


// ========================================
// Function: _cob_sys_delete_file
// Address:  000102d7
// ========================================

void _cob_sys_delete_file(void)

{
                    /* WARNING: Could not recover jumptable at 0x000102d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_000131a0)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  000102dd
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x000102dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_delete_file_5_000131a8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  000102e3
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x000102e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_000131b0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000102e9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000102e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_000131b8)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  000102ef
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000102ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000131c0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000102f5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000102f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000131c8)();
  return pvVar1;
}



// Summary: 62 functions decompiled, 0 failed
