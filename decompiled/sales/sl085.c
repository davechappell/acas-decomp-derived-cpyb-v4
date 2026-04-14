// Ghidra decompiled output for: sales_sl085.dylib
// Decompiled at: Mon Apr 06 14:18:40 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl085.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl085
// Address:  00000710
// ========================================

void _sl085(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl085_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl085_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl085_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5)

{
  undefined **ppuVar1;
  long lVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined **ppuVar8;
  ulong uVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  code *local_1168;
  undefined **local_1140;
  undefined8 local_1138;
  undefined *local_1130;
  undefined *local_1128;
  undefined8 local_1120;
  long local_1118;
  undefined8 local_1110;
  undefined8 *local_1108;
  long local_1100;
  undefined8 local_10f8;
  int local_10f0;
  uint local_10ec;
  undefined *local_1028;
  undefined4 local_1020;
  undefined *local_1018;
  undefined4 local_1010;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_10f0 = param_1;
  auVar11 = ____chkstk_darwin();
  local_1100 = auVar11._8_8_;
  lVar2 = -auVar11._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000c008;
  local_1120 = 0;
  local_1110 = param_5;
  local_1108 = param_4;
  local_10f8 = param_2;
  if (local_10f0 < 0) {
    if (local_10f0 == -10) {
      local_10ec = 0;
    }
    else {
      if (local_10f0 != -0x14) {
        if (_sl085__initialized == 0) {
          local_10ec = 0;
          goto LAB_0000a84b;
        }
        if ((_sl085__module != (long *)0x0) && ((int)_sl085__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000c008 != local_10) goto LAB_0000a882;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xa6ea;
          _cob_fatal_error(1);
        }
        _sl085__call_acas032 = (code *)0x0;
        _sl085__call_acas030 = (code *)0x0;
        _sl085__call_acas029 = (code *)0x0;
        _sl085__call_acas026 = (code *)0x0;
        _sl085__call_acas023 = (code *)0x0;
        _sl085__call_acas022 = (code *)0x0;
        _sl085__call_acas019 = (code *)0x0;
        _sl085__call_acas017 = (code *)0x0;
        _sl085__call_acas016 = (code *)0x0;
        _sl085__call_acas015 = (code *)0x0;
        _sl085__call_acas014 = (code *)0x0;
        _sl085__call_acas013 = (code *)0x0;
        _sl085__call_acas012 = (code *)0x0;
        _sl085__call_acas011 = (code *)0x0;
        _sl085__call_acas010 = (code *)0x0;
        _sl085__call_acas008 = (code *)0x0;
        _sl085__call_acas007 = (code *)0x0;
        _sl085__call_acas006 = (code *)0x0;
        _sl085__call_acas005 = (code *)0x0;
        _sl085__call_acas004 = (code *)0x0;
        _sl085__call_acas000 = (code *)0x0;
        _sl085__call_maps04 = (code *)0x0;
        _sl085__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa7f2;
        _cob_module_free(&_sl085__module);
        _sl085__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa808;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa81f;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa836;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_10ec = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x878;
    iVar7 = _cob_module_global_enter(&_sl085__module,&local_1118,0,local_10f0,0);
    if (iVar7 == 0) {
      _sl085__module[1] = (long)&local_38;
      local_1140 = &local_1028;
      local_1020 = 0;
      local_1028 = &DAT_00009c64;
      if (_sl085__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c91;
        _sl085_module_init(_sl085__module);
        _sl085__module[7] = 0;
        _sl085__module[8] = (long)&_sl085__f_640;
        _sl085__module[9] = 0;
        _sl085__module[0x13] = 0;
        _sl085__module[0x14] = 0;
        _sl085__module[0x15] = 0;
        _sl085__module[0x16] = 0;
        _sl085__module[0x18] = 0;
        _sl085__module[0x17] = 0;
        _sl085__module[0x19] = 0;
        _sl085__module[0x1a] = 0;
        _sl085__module[0x1b] = 0;
        _sl085__module[0x1c] = 0;
        _sl085__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9d93;
        _cob_set_cancel(_sl085__module);
        _sl085__b_2 = 0;
        _sl085__b_17 = s_SL085__3_02_11__0000ae2c[0];
        _sl085__b_17_1._0_1_ = s_SL085__3_02_11__0000ae2c[1];
        _sl085__b_17_1._1_1_ = s_SL085__3_02_11__0000ae2c[2];
        _sl085__b_17_1._2_1_ = s_SL085__3_02_11__0000ae2c[3];
        _sl085__b_17_1._3_1_ = s_SL085__3_02_11__0000ae2c[4];
        _sl085__b_17_1._4_1_ = s_SL085__3_02_11__0000ae2c[5];
        _sl085__b_17_1._5_1_ = s_SL085__3_02_11__0000ae2c[6];
        _sl085__b_17_1._6_1_ = s_SL085__3_02_11__0000ae2c[7];
        DAT_0000d908 = s_SL085__3_02_11__0000ae2c[8];
        DAT_0000d908_1._0_1_ = s_SL085__3_02_11__0000ae2c[9];
        DAT_0000d908_1._1_1_ = s_SL085__3_02_11__0000ae2c[10];
        DAT_0000d908_1._2_1_ = s_SL085__3_02_11__0000ae2c[0xb];
        DAT_0000d90c = s_SL085__3_02_11__0000ae2c[0xc];
        DAT_0000d90c_1 = s_SL085__3_02_11__0000ae2c[0xd];
        DAT_0000d90e = s_SL085__3_02_11__0000ae2c[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9de7;
        _memset(&_sl085__b_18,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9dfe;
        _memset(&DAT_0000d91a,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e14;
        _memset(&_sl085__b_43,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e2b;
        _memset(&DAT_0000d923,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e45;
        _memset(&DAT_0000d927,0x30,2);
        DAT_0000d929 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e66;
        _memset(&DAT_0000d92a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e80;
        _memset(&DAT_0000d932,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9e9d;
        _memset(&DAT_0000db3f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9eba;
        _memset(&DAT_0000dd4c,0x20,0x16);
        DAT_0000dd62 = 0x20;
        DAT_0000dd63 = 0x30;
        DAT_0000dd64 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9eec;
        _memset(&DAT_0000dd65,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f09;
        _memset(&DAT_0000dd68,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f26;
        _memset(&DAT_0000dd6d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f43;
        _memset(&DAT_0000df6d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f60;
        _memset(&DAT_0000df72,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f7d;
        _memset(&DAT_0000dfb2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9f9a;
        _memset(&DAT_0000e099,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9fb7;
        _memset(&DAT_0000e09b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9fd4;
        _memset(&DAT_0000e0a2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9ff1;
        _memset(&DAT_0000e0ae,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa00e;
        _memset(&DAT_0000e0ba,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa02b;
        _memset(&DAT_0000e0c6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa048;
        _memset(&DAT_0000e0e6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa065;
        _memset(&DAT_0000e126,0x20,5);
        DAT_0000e12b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa089;
        _memset(&DAT_0000e12c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa09f;
        _memset(&_sl085__b_114,0x30,7);
        DAT_0000e147 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa0c0;
        _memset(&DAT_0000e148,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa0d6;
        _memset(&_sl085__b_122,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa0ec;
        _memset(&_sl085__b_127,0x30,3);
        DAT_0000e163 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa10d;
        _memset(&DAT_0000e164,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa123;
        _memset(&_sl085__b_135,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa139;
        _memset(&_sl085__b_140,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa156;
        _memset(&DAT_0000e241,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa173;
        _memset(&DAT_0000e249,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa190;
        _memset(&DAT_0000e24c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa1aa;
        _memset(&DAT_0000e24e,0,0x2a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa1b6;
        _cob_set_packed_zero(&_sl085__f_179);
        local_1138 = 6;
        local_1130 = &DAT_0000e27e;
        local_1128 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa1ef;
        _cob_set_packed_zero(&local_1138);
        local_1138 = 6;
        local_1130 = &DAT_0000e284;
        local_1128 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa228;
        _cob_set_packed_zero(&local_1138);
        local_1138 = 6;
        local_1130 = &DAT_0000e28a;
        local_1128 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa261;
        _cob_set_packed_zero(&local_1138);
        local_1138 = 6;
        local_1130 = &DAT_0000e290;
        local_1128 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa29a;
        _cob_set_packed_zero(&local_1138);
        local_1138 = 6;
        local_1130 = &DAT_0000e296;
        local_1128 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2d3;
        _cob_set_packed_zero(&local_1138);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2df;
        _cob_set_packed_zero(&_sl085__f_188);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa2fc;
        _memset(&DAT_0000e2a2,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa319;
        _memset(&DAT_0000e2a6,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa32f;
        _memset(&_sl085__b_193,0x20,0x76);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa345;
        _memset(&_sl085__b_236,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa35b;
        _memset(&_sl085__b_255,0x30,0x10);
        _sl085__b_264 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa37c;
        _memset(&DAT_0000e361,0x30,0xb);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa38f;
        _cob_move(&_cob_all_zero,&_sl085__f_270);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa3a2;
        _cob_move(&_cob_all_zero,&_sl085__f_271);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa3bc;
        _memset(&DAT_0000e380,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa3cf;
        _cob_move(&_cob_all_zero);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa3e6;
        _memset(&DAT_0000e38d,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa3f9;
        _cob_move(&_cob_all_zero,&_sl085__f_275);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa413;
        _memset(&DAT_0000e398,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa41f;
        _cob_set_packed_zero(&_sl085__f_277);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa439;
        _memset(&DAT_0000e3a0,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa450;
        _memset(&DAT_0000e3a7,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa45c;
        _cob_set_packed_zero(&_sl085__f_280);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa476;
        _memset(&DAT_0000e3b0,0x20,0x84);
        DAT_0000e434 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa489;
        _cob_set_packed_zero(&_sl085__f_286);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa4a6;
        _memset(&DAT_0000e43a,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa4c0;
        _memset(&DAT_0000e441,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa4dd;
        _memset(&DAT_0000e445,0x30,3);
        DAT_0000e448 = 0;
        DAT_0000e449 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa501;
        _memset(&_sl085__b_293,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa517;
        _memset(&_sl085__b_294,0x20,0x16);
        _sl085__b_316 = s_SL003_Hit_Return_To_Continue_0000ae3c[0];
        _sl085__b_316_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[1];
        _sl085__b_316_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[2];
        _sl085__b_316_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[3];
        _sl085__b_316_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[4];
        _sl085__b_316_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[5];
        _sl085__b_316_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[6];
        _sl085__b_316_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[7];
        DAT_0000e488 = s_SL003_Hit_Return_To_Continue_0000ae3c[8];
        DAT_0000e488_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[9];
        DAT_0000e488_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[10];
        DAT_0000e488_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0xb];
        DAT_0000e488_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0xc];
        DAT_0000e488_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0xd];
        DAT_0000e488_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0xe];
        DAT_0000e488_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0xf];
        DAT_0000e490 = s_SL003_Hit_Return_To_Continue_0000ae3c[0x10];
        DAT_0000e490_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0x11];
        DAT_0000e490_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0x12];
        DAT_0000e490_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0x13];
        DAT_0000e490_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0x14];
        DAT_0000e490_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0x15];
        DAT_0000e490_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0x16];
        DAT_0000e490_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0x17];
        DAT_0000e498 = s_SL003_Hit_Return_To_Continue_0000ae3c[0x18];
        DAT_0000e498_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0x19];
        DAT_0000e498_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0x1a];
        DAT_0000e498_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000ae3c[0x1b];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa569;
        _memcpy(&DAT_0000e49c,"SL140 Not Yet Supporting Corrections",0x24);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa585;
        _memcpy(&DAT_0000e4c0,"SL141 Amount Approp Or Deduct Amt Not Zero",0x2a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa5a1;
        _memcpy(&DAT_0000e4ea,"SL142 No Payments To Correct/Proof/Post",0x27);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa5b7;
        _memset(&_sl085__b_321,0x30,3);
        _sl085__b_322 = 0x31;
        DAT_0000e531 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa5df;
        _memset(&DAT_0000e532,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa5f5;
        _memset(&_sl085__b_640,0x30,4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa60f;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa622;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa63c;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa64f;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa669;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa67c;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl085__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x8fd;
      _cob_decimal_alloc(1,&local_1120);
      *(int *)(_sl085__module + 0xc) = (int)_sl085__module[0xc] + 1;
      __sl085__last_b_328 = local_10f8;
      __sl085__last_b_336 = local_1100;
      __sl085__last_b_639 = local_1108;
      __sl085__last_b_594 = local_1110;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x953;
      _cob_screen_line_col(&_sl085__f_290,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x972;
      iVar7 = _cob_cmp_numdisp(&DAT_0000e445,3,0x18,0);
      if (iVar7 < 0) {
        DAT_0000e445 = s_024_0000ad2a[0];
        DAT_0000e445_1 = s_024_0000ad2a[1];
        DAT_0000e447 = s_024_0000ad2a[2];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9a4;
        _cob_move(&_c_4,&_sl085__f_291);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9b9;
        _cob_move(&_sl085__f_290,&_sl085__f_291);
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9ce;
      _cob_decimal_set_ullint(local_1120,DAT_0000e448);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9e1;
      _cob_decimal_sub(local_1120,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9f6;
      _cob_decimal_get_field(local_1120,&_sl085__f_292,0);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa09;
      _cob_set_environment(&_c_5,&_c_6);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa1c;
      _cob_set_environment(&_c_7,&_c_6);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa3a;
      iVar7 = _cob_cmp_numdisp(local_1100 + 0x2b1,1,0,0);
      if (iVar7 != 0) {
LAB_00000ab4:
        *(undefined8 *)((long)&local_10 + lVar2) = 0xaf6;
        _cob_display_field(&_sl085__f_17,0x400,"pf",&_c_10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xb23;
        _cob_display_field(&_c_12,0,"pf",&_c_13,&_c_11);
        ppuVar8 = local_1140 + 2;
        *(undefined4 *)(local_1140 + 3) = 0x2e;
        *ppuVar8 = (undefined *)0xb59;
        _DAT_0000e46c = *local_1108;
        _DAT_0000e474 = *(undefined2 *)(local_1108 + 1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2a2e;
        iVar7 = _cob_cmp_numdisp(local_1100 + 0x147,1,0,0);
        if (iVar7 == 0) {
          *(undefined1 *)(local_1100 + 0x147) = 0x31;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2a5e;
        iVar7 = _cob_cmp_numdisp(local_1100 + 0x147,1,1,0);
        if (iVar7 != 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2a87;
          iVar7 = _cob_cmp_numdisp(local_1100 + 0x147,1,2,0);
          uVar4 = _DAT_0000e46c;
          if (iVar7 == 0) {
            uVar3 = DAT_0000e46c;
            _sl085__b_294 = DAT_0000e46c;
            uVar6 = DAT_0000e46f;
            _DAT_0000e46c = CONCAT62(DAT_0000e46c_2,uVar6);
            uVar5 = _DAT_0000e46c;
            _DAT_0000e471 = SUB83(uVar4,5);
            _DAT_0000e46c = CONCAT23(uVar3,(int3)uVar5);
          }
          else {
            _DAT_0000e46c =
                 CONCAT44(SUB84(s_ccyy_mm_dd_0000ad54._0_8_,4),*(undefined4 *)((long)local_1108 + 6)
                         );
            uVar4 = _DAT_0000e46c;
            DAT_0000e46c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000ad54._0_8_,7);
            _DAT_0000e46c = (undefined5)uVar4;
            _DAT_0000e46c = CONCAT25(*(undefined2 *)((long)local_1108 + 3),_DAT_0000e46c);
            _DAT_0000e474 = *(undefined2 *)local_1108;
          }
        }
        if (*(int *)(local_1140 + 3) == 0x2e) {
          local_1168 = (code *)*ppuVar8;
        }
        else {
          local_38 = &_sl085__f_18;
          *(undefined4 *)(local_1118 + 0x7c) = 1;
          *(undefined4 *)(local_1118 + 0xac) = 0;
          if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1118 + 0x78) = 0;
          }
          bVar10 = true;
          if (_sl085__call_maps04 != (code *)0x0) {
            bVar10 = *(int *)(local_1118 + 0x90) == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2be7;
            _sl085__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2bfb;
          _sl085__b_2 = (*_sl085__call_maps04)(&_sl085__b_18);
          ppuVar1 = local_1140 + 3;
          local_1140 = ppuVar8;
          if (*(int *)ppuVar1 == 0x32) {
            local_1168 = (code *)*ppuVar8;
          }
          else {
            while( true ) {
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_28 = &_sl085__f_594;
              local_20 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 4;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas000 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x2d16;
                _sl085__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2d42;
              _sl085__b_2 = (*_sl085__call_acas000)
                                      (local_1100,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x37) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_252;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas004 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x2e6f;
                _sl085__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x2ea6;
              _sl085__b_2 = (*_sl085__call_acas004)
                                      (local_1100,0xe33f,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x38) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_240;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas005 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x2fd3;
                _sl085__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x300a;
              _sl085__b_2 = (*_sl085__call_acas005)
                                      (local_1100,0xe333,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x39) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_241;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas006 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x3137;
                _sl085__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x316e;
              _sl085__b_2 = (*_sl085__call_acas006)
                                      (local_1100,0xe334,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x3a) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_242;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas007 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x329b;
                _sl085__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x32d2;
              _sl085__b_2 = (*_sl085__call_acas007)
                                      (local_1100,0xe335,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x3b) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_243;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas008 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x33ff;
                _sl085__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x3436;
              _sl085__b_2 = (*_sl085__call_acas008)
                                      (local_1100,0xe336,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x3c) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_244;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas010 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x3563;
                _sl085__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x359a;
              _sl085__b_2 = (*_sl085__call_acas010)
                                      (local_1100,0xe337,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x3d) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_245;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas011 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x36c0;
                _sl085__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x36f7;
              _sl085__b_2 = (*_sl085__call_acas011)
                                      (local_1100,0xe338,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x3e) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_140;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas012 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x3824;
                _sl085__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x3857;
              _sl085__b_2 = (*_sl085__call_acas012)
                                      (local_1100,&_sl085__b_140,&_sl085__b_43,local_1110,
                                       &_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x3f) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_246;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas013 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x3984;
                _sl085__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x39bb;
              _sl085__b_2 = (*_sl085__call_acas013)
                                      (local_1100,0xe339,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x40) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_247;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas014 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x3ae8;
                _sl085__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x3b1f;
              _sl085__b_2 = (*_sl085__call_acas014)
                                      (local_1100,0xe33a,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x41) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_248;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas015 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x3c4c;
                _sl085__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x3c83;
              _sl085__b_2 = (*_sl085__call_acas015)
                                      (local_1100,0xe33b,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x42) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_252;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas016 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x3db0;
                _sl085__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x3de7;
              _sl085__b_2 = (*_sl085__call_acas016)
                                      (local_1100,0xe33f,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x43) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_249;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas017 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x3f14;
                _sl085__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x3f4b;
              _sl085__b_2 = (*_sl085__call_acas017)
                                      (local_1100,0xe33c,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x44) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_193;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas019 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x4078;
                _sl085__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x40ab;
              _sl085__b_2 = (*_sl085__call_acas019)
                                      (local_1100,&_sl085__b_193,&_sl085__b_43,local_1110,
                                       &_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x45) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_250;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas022 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x41d8;
                _sl085__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x420f;
              _sl085__b_2 = (*_sl085__call_acas022)
                                      (local_1100,0xe33d,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x46) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_249;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas023 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x433c;
                _sl085__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4373;
              _sl085__b_2 = (*_sl085__call_acas023)
                                      (local_1100,0xe33c,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x47) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_253;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas026 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x44a0;
                _sl085__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x44d7;
              _sl085__b_2 = (*_sl085__call_acas026)
                                      (local_1100,0xe340,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x48) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_254;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas029 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x4604;
                _sl085__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x463b;
              _sl085__b_2 = (*_sl085__call_acas029)
                                      (local_1100,0xe341,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x49) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_253;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas030 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x4768;
                _sl085__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x479f;
              _sl085__b_2 = (*_sl085__call_acas030)
                                      (local_1100,0xe340,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x4a) {
                local_1168 = (code *)*local_1140;
                goto LAB_0000a879;
              }
              DAT_0000dd63 = 0x31;
              _DAT_0000d760 = local_1100;
              local_38 = &_sl085__f_336;
              local_30 = &_sl085__f_251;
              local_28 = &_sl085__f_43;
              _DAT_0000d790 = local_1110;
              local_20 = &_sl085__f_594;
              local_18 = &_sl085__f_322;
              *(undefined4 *)(local_1118 + 0x7c) = 5;
              *(undefined4 *)(local_1118 + 0xac) = 0;
              if ((*(uint *)(local_1118 + 0x78) & 0xb00) == 0xb00) {
                *(undefined4 *)(local_1118 + 0x78) = 0;
              }
              bVar10 = true;
              if (_sl085__call_acas032 != (code *)0x0) {
                bVar10 = *(int *)(local_1118 + 0x90) == 1;
              }
              if (bVar10) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x48cc;
                _sl085__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4903;
              _sl085__b_2 = (*_sl085__call_acas032)
                                      (local_1100,0xe33e,&_sl085__b_43,local_1110,&_sl085__b_322);
              if (*(int *)(local_1140 + 1) == 0x4b) break;
              _DAT_0000e12e = 0x3130;
              DAT_0000e130 = 0x32;
              *(undefined4 *)(local_1140 + 3) = 0x37;
              local_1140[2] = &LAB_00004972;
              local_1140 = local_1140 + 2;
            }
            local_1168 = (code *)*local_1140;
          }
        }
LAB_0000a879:
                    /* WARNING: Could not recover jumptable at 0x0000a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar9 = (*local_1168)();
        return uVar9;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa5f;
      _cob_display_field(&_sl085__f_320,0,"p",&_c_8);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa86;
      _cob_display_field(&_sl085__f_317,0,"lc",&_sl085__f_291,&_c_1);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xaad;
      _cob_accept_field(&_sl085__f_265,0,"lc",&_sl085__f_291,&_c_9);
      if (*_sl085__module == 0) {
        _DAT_0000d92a = 0x3430;
        local_1140 = &local_1018;
        local_1010 = 5;
        local_1018 = (undefined *)0xdd8;
        goto LAB_00000ab4;
      }
      if ((int)_sl085__module[0xc] != 0) {
        *(int *)(_sl085__module + 0xc) = (int)_sl085__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9c53;
      _cob_module_leave(_sl085__module);
      local_10ec = _sl085__b_2;
    }
    else {
      local_10ec = 0xffffffff;
    }
  }
LAB_0000a84b:
  if (*(long *)PTR____stack_chk_guard_0000c008 == local_10) {
    return (ulong)local_10ec;
  }
LAB_0000a882:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_0000a887;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl085_module_init
// Address:  0000a890
// ========================================

void _sl085_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl085";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:48";
  *(char **)(param_1 + 0x20) = "sl085.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dacc;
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
// Address:  0000a9ff
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000a9ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000d000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000aa05
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000d008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000aa0b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000d010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000aa11
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000d018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000aa17
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000d020)();
  return;
}


// ========================================
// Function: _cob_bcd_cmp
// Address:  0000aa1d
// ========================================

void _cob_bcd_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000d028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000aa23
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_bcd_cmp_5_0000d030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000aa29
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000d038)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000aa2f
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000d040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000aa35
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000d048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000aa3b
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000d050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000aa41
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000d058)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000aa47
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000d060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000aa4d
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_0000d068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000aa53
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000d070)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000aa59
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000d078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000aa5f
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000d080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000aa65
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000d088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000aa6b
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000d090)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000aa71
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_0000d098)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000aa77
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000d0a0)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000aa7d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000d0a8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000aa83
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000d0b0)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  0000aa89
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000d0b8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000aa8f
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_0000d0c0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000aa95
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000d0c8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000aa9b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aa9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000d0d0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000aaa1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aaa1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000d0d8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000aaa7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aaa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000d0e0)();
  return;
}


// ========================================
// Function: _cob_move_bcd
// Address:  0000aaad
// ========================================

void _cob_move_bcd(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aaad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000d0e8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000aab3
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aab3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_bcd_5_0000d0f0)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000aab9
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aab9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000d0f8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000aabf
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aabf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000d100)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000aac5
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aac5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000d108)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000aacb
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aacb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000d110)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000aad1
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aad1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000d118)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000aad7
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aad7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000d120)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000aadd
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aadd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_0000d128)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000aae3
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aae3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_0000d130)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000aae9
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000aae9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_0000d138)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000aaef
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000aaef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_0000d140)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000aaf5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000aaf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000d148)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000aafb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000aafb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000d150)();
  return pvVar1;
}



// Summary: 47 functions decompiled, 0 failed
