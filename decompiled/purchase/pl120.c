// Ghidra decompiled output for: pl120.dylib
// Decompiled at: Mon Apr 06 12:00:59 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl120.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl120
// Address:  00000710
// ========================================

void _pl120(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _pl120_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _pl120_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl120_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  code *local_1200;
  code **local_11a0;
  undefined8 local_1198;
  undefined *local_1190;
  undefined *local_1188;
  undefined8 local_1180;
  undefined8 local_1178;
  long local_1170;
  long local_1168;
  undefined8 *local_1160;
  undefined8 local_1158;
  long local_1150;
  undefined8 local_1148;
  int local_1140;
  uint local_113c;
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
  
  local_10 = 0x7fe;
  local_1140 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1150 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00010008;
  local_1178 = 0;
  local_1180 = 0;
  local_1168 = param_6;
  local_1160 = param_5;
  local_1158 = param_4;
  local_1148 = param_2;
  if (local_1140 < 0) {
    if (local_1140 == -10) {
      local_113c = 0;
    }
    else {
      if (local_1140 != -0x14) {
        if (_pl120__initialized == 0) {
          local_113c = 0;
          goto LAB_0000e9bc;
        }
        if ((_pl120__module != 0) && (*(int *)(_pl120__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00010008 != local_10) goto LAB_0000e9f3;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xe7b6;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl120__h_OPEN_ITEM_FILE_S + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xe7dd;
          _cob_close(_pl120__h_OPEN_ITEM_FILE_S,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe7ed;
        _cob_file_free(&_pl120__h_OPEN_ITEM_FILE_S,0);
        if (*(char *)((long)_pl120__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xe814;
          _cob_close(_pl120__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe824;
        _cob_file_free(&_pl120__h_PRINT_FILE,0);
        if (*(char *)((long)_pl120__h_SALES_SORT + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xe84b;
          _cob_close(_pl120__h_SALES_SORT,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe85b;
        _cob_file_free(&_pl120__h_SALES_SORT,0);
        _pl120__call_acas032 = (code *)0x0;
        _pl120__call_acas030 = (code *)0x0;
        _pl120__call_acas029 = (code *)0x0;
        _pl120__call_acas026 = (code *)0x0;
        _pl120__call_acas023 = (code *)0x0;
        _pl120__call_acas022 = (code *)0x0;
        _pl120__call_acas019 = (code *)0x0;
        _pl120__call_acas017 = (code *)0x0;
        _pl120__call_acas016 = (code *)0x0;
        _pl120__call_acas015 = (code *)0x0;
        _pl120__call_acas014 = (code *)0x0;
        _pl120__call_acas013 = (code *)0x0;
        _pl120__call_acas012 = (code *)0x0;
        _pl120__call_acas011 = (code *)0x0;
        _pl120__call_acas010 = (code *)0x0;
        _pl120__call_acas008 = (code *)0x0;
        _pl120__call_acas007 = (code *)0x0;
        _pl120__call_acas006 = (code *)0x0;
        _pl120__call_acas005 = (code *)0x0;
        _pl120__call_acas004 = (code *)0x0;
        _pl120__call_acas000 = (code *)0x0;
        _pl120__call_maps04 = (code *)0x0;
        _pl120__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe963;
        _cob_module_free(&_pl120__module);
        _pl120__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xe979;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xe990;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xe9a7;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_113c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x8aa;
    iVar6 = _cob_module_global_enter(&_pl120__module,&local_1170,0,local_1140,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl120__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000d3c5;
      if (_pl120__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd3f2;
        _pl120_module_init(_pl120__module);
        *(undefined8 *)(_pl120__module + 0x38) = 0;
        *(undefined **)(_pl120__module + 0x40) = &_pl120__f_917;
        *(undefined8 *)(_pl120__module + 0x48) = 0;
        *(undefined8 *)(_pl120__module + 0x98) = 0;
        *(undefined8 *)(_pl120__module + 0xa0) = 0;
        *(undefined8 *)(_pl120__module + 0xa8) = 0;
        *(undefined8 *)(_pl120__module + 0xb0) = 0;
        *(undefined8 *)(_pl120__module + 0xc0) = 0;
        *(undefined8 *)(_pl120__module + 0xb8) = 0;
        *(undefined8 *)(_pl120__module + 200) = 0;
        *(undefined8 *)(_pl120__module + 0xd0) = 0;
        *(undefined8 *)(_pl120__module + 0xd8) = 0;
        *(undefined8 *)(_pl120__module + 0xe0) = 0;
        *(undefined8 *)(_pl120__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4f4;
        _cob_set_cancel(_pl120__module);
        _pl120__b_2 = 0;
        _pl120__b_24 = s_PL120__3_02_10__0000f803[0];
        _pl120__b_24_1._0_1_ = s_PL120__3_02_10__0000f803[1];
        _pl120__b_24_1._1_1_ = s_PL120__3_02_10__0000f803[2];
        _pl120__b_24_1._2_1_ = s_PL120__3_02_10__0000f803[3];
        _pl120__b_24_1._3_1_ = s_PL120__3_02_10__0000f803[4];
        _pl120__b_24_1._4_1_ = s_PL120__3_02_10__0000f803[5];
        _pl120__b_24_1._5_1_ = s_PL120__3_02_10__0000f803[6];
        _pl120__b_24_1._6_1_ = s_PL120__3_02_10__0000f803[7];
        DAT_000121a8 = s_PL120__3_02_10__0000f803[8];
        DAT_000121a8_1._0_1_ = s_PL120__3_02_10__0000f803[9];
        DAT_000121a8_1._1_1_ = s_PL120__3_02_10__0000f803[10];
        DAT_000121a8_1._2_1_ = s_PL120__3_02_10__0000f803[0xb];
        DAT_000121ac = s_PL120__3_02_10__0000f803[0xc];
        DAT_000121ac_1 = s_PL120__3_02_10__0000f803[0xd];
        DAT_000121ae = s_PL120__3_02_10__0000f803[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd54a;
        _memcpy(&_pl120__b_25,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd566;
        _memcpy(&DAT_00012225,"Smart_Tank_7300                                 ",0x30);
        DAT_00012255 = s_prt_1_0000f8ba[0];
        DAT_00012255_1._0_1_ = s_prt_1_0000f8ba[1];
        DAT_00012255_1._1_1_ = s_prt_1_0000f8ba[2];
        DAT_00012255_1._2_1_ = s_prt_1_0000f8ba[3];
        DAT_00012255_1._3_1_ = s_prt_1_0000f8ba[4];
        DAT_00012255_1._4_1_ = s_prt_1_0000f8ba[5];
        DAT_00012255_1._5_1_ = s_prt_1_0000f8ba[6];
        DAT_00012255_1._6_1_ = s_prt_1_0000f8ba[7];
        DAT_0001225d = s_prt_1_0000f8ba[8];
        DAT_0001225d_1._0_1_ = s_prt_1_0000f8ba[9];
        DAT_0001225d_1._1_1_ = s_prt_1_0000f8ba[10];
        DAT_0001225d_1._2_1_ = s_prt_1_0000f8ba[0xb];
        DAT_0001225d_1._3_1_ = s_prt_1_0000f8ba[0xc];
        DAT_0001225d_1._4_1_ = s_prt_1_0000f8ba[0xd];
        DAT_0001225d_1._5_1_ = s_prt_1_0000f8ba[0xe];
        DAT_0001225d_1._6_1_ = s_prt_1_0000f8ba[0xf];
        DAT_00012265 = s_prt_1_0000f8ba[0x10];
        DAT_00012265_1._0_1_ = s_prt_1_0000f8ba[0x11];
        DAT_00012265_1._1_1_ = s_prt_1_0000f8ba[0x12];
        DAT_00012265_1._2_1_ = s_prt_1_0000f8ba[0x13];
        DAT_00012265_1._3_1_ = s_prt_1_0000f8ba[0x14];
        DAT_00012265_1._4_1_ = s_prt_1_0000f8ba[0x15];
        DAT_00012265_1._5_1_ = s_prt_1_0000f8ba[0x16];
        DAT_00012265_1._6_1_ = s_prt_1_0000f8ba[0x17];
        _pl120__b_29 = s_prt_1_0000f8ba[0];
        _pl120__b_29_1._0_1_ = s_prt_1_0000f8ba[1];
        _pl120__b_29_1._1_1_ = s_prt_1_0000f8ba[2];
        _pl120__b_29_1._2_1_ = s_prt_1_0000f8ba[3];
        _pl120__b_29_1._3_1_ = s_prt_1_0000f8ba[4];
        _pl120__b_29_1._4_1_ = s_prt_1_0000f8ba[5];
        _pl120__b_29_1._5_1_ = s_prt_1_0000f8ba[6];
        _pl120__b_29_1._6_1_ = s_prt_1_0000f8ba[7];
        DAT_00012278 = s_prt_1_0000f8ba[8];
        DAT_00012278_1._0_1_ = s_prt_1_0000f8ba[9];
        DAT_00012278_1._1_1_ = s_prt_1_0000f8ba[10];
        DAT_00012278_1._2_1_ = s_prt_1_0000f8ba[0xb];
        DAT_00012278_1._3_1_ = s_prt_1_0000f8ba[0xc];
        DAT_00012278_1._4_1_ = s_prt_1_0000f8ba[0xd];
        DAT_00012278_1._5_1_ = s_prt_1_0000f8ba[0xe];
        DAT_00012278_1._6_1_ = s_prt_1_0000f8ba[0xf];
        DAT_00012280 = s_prt_1_0000f8ba[0x10];
        DAT_00012280_1._0_1_ = s_prt_1_0000f8ba[0x11];
        DAT_00012280_1._1_1_ = s_prt_1_0000f8ba[0x12];
        DAT_00012280_1._2_1_ = s_prt_1_0000f8ba[0x13];
        DAT_00012280_1._3_1_ = s_prt_1_0000f8ba[0x14];
        DAT_00012280_1._4_1_ = s_prt_1_0000f8ba[0x15];
        DAT_00012280_1._5_1_ = s_prt_1_0000f8ba[0x16];
        DAT_00012280_1._6_1_ = s_prt_1_0000f8ba[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5d0;
        _memset(&_pl120__b_30,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5e7;
        _memset(&DAT_0001229a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5fd;
        _memset(&_pl120__b_55,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd614;
        _memset(&DAT_000122a3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd62e;
        _memset(&DAT_000122a7,0x30,2);
        DAT_000122a9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd64f;
        _memset(&DAT_000122aa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd669;
        _memset(&DAT_000122b2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd686;
        _memset(&DAT_000124bf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6a3;
        _memset(&DAT_000126cc,0x20,0x16);
        DAT_000126e2 = 0x20;
        DAT_000126e3 = 0x30;
        DAT_000126e4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6d5;
        _memset(&DAT_000126e5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6f2;
        _memset(&DAT_000126e8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd70f;
        _memset(&DAT_000126ed,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd72c;
        _memset(&DAT_000128ed,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd749;
        _memset(&DAT_000128f2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd766;
        _memset(&DAT_00012932,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd783;
        _memset(&DAT_00012a19,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7a0;
        _memset(&DAT_00012a1b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7bd;
        _memset(&DAT_00012a22,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7da;
        _memset(&DAT_00012a2e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7f7;
        _memset(&DAT_00012a3a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd814;
        _memset(&DAT_00012a46,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd831;
        _memset(&DAT_00012a66,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd84e;
        _memset(&DAT_00012aa6,0x20,5);
        DAT_00012aab = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd872;
        _memset(&DAT_00012aac,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd888;
        _memset(&_pl120__b_126,0x20,0x71);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd89e;
        _memset(&_pl120__b_171,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8b8;
        _memset(&DAT_00012b47,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8d2;
        _memset(&DAT_00012b49,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8ec;
        _memset(&DAT_00012c03,0,0x2f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8f8;
        _cob_set_packed_zero(&_pl120__f_198);
        local_1198 = 6;
        local_1190 = &DAT_00012c38;
        local_1188 = &_a_19;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd931;
        _cob_set_packed_zero(&local_1198);
        local_1198 = 6;
        local_1190 = &DAT_00012c3e;
        local_1188 = &_a_19;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd96a;
        _cob_set_packed_zero(&local_1198);
        local_1198 = 6;
        local_1190 = &DAT_00012c44;
        local_1188 = &_a_19;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9a3;
        _cob_set_packed_zero(&local_1198);
        local_1198 = 6;
        local_1190 = &DAT_00012c4a;
        local_1188 = &_a_19;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9dc;
        _cob_set_packed_zero(&local_1198);
        local_1198 = 6;
        local_1190 = &DAT_00012c50;
        local_1188 = &_a_19;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda15;
        _cob_set_packed_zero(&local_1198);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda21;
        _cob_set_packed_zero(&_pl120__f_207);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda3e;
        _memset(&DAT_00012c5c,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda5b;
        _memset(&DAT_00012c60,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda71;
        _memset(&_pl120__b_210,0x20,0x11);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda87;
        _memset(&_pl120__b_228,0x30,0x10);
        _pl120__b_237 = 0x31;
        DAT_00012ca1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdaaf;
        _memset(&DAT_00012ca2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdac5;
        _memset(&_pl120__b_243,0x30,4);
        _pl120__b_396 = 0x30;
        DAT_00012cc1 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdaed;
        _memset(&DAT_00012cc2,0x30,2);
        DAT_00012cc4 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb0e;
        _memset(&DAT_00012cc5,0x30,5);
        DAT_00012cca = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb2f;
        _memset(&DAT_00012ccb,0x20,0x50);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb49;
        _memset(&DAT_00012d1b,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb63;
        _memset(&DAT_00012d23,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb7d;
        _memset(&DAT_00012d2c,0x30,9);
        local_1198 = 9;
        local_1190 = &DAT_00012d35;
        local_1188 = &_a_34;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdbbb;
        _cob_move(&_cob_all_zero,&local_1198);
        local_1198 = 6;
        local_1190 = &DAT_00012d3e;
        local_1188 = &_a_35;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdbf9;
        _cob_move(&_cob_all_zero,&local_1198);
        _DAT_00012d44 = 0;
        DAT_00012d48 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc2a;
        _memset(&DAT_00012d4c,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc47;
        _memset(&DAT_00012d52,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc64;
        _memset(&DAT_00012d54,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc7e;
        _memset(&DAT_00012d5b,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc9b;
        _memset(&DAT_00012d5f,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdcb8;
        _memset(&DAT_00012d67,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdcd5;
        _memset(&DAT_00012d6f,0x20,7);
        DAT_00012d76 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdcef;
        _cob_move(&_c_51,&_pl120__f_428);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd0c;
        _memset(&DAT_00012d78,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd29;
        _memset(&DAT_00012d81,0x30,9);
        DAT_00012d8a = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd49;
        _memset(&_pl120__b_432,0x30,6);
        DAT_00012d96 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd6a;
        _memset(&DAT_00012d97,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd80;
        _memset(&_pl120__b_440,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd96;
        _memset(&_pl120__b_445,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xddac;
        _memset(&_pl120__b_446,0x20,0x16);
        DAT_00012dd6 = s_PL003_Hit_Return_To_Continue_0000f8d3[0];
        DAT_00012dd6_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[1];
        DAT_00012dd6_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[2];
        DAT_00012dd6_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[3];
        DAT_00012dd6_1._3_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[4];
        DAT_00012dd6_1._4_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[5];
        DAT_00012dd6_1._5_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[6];
        DAT_00012dd6_1._6_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[7];
        DAT_00012dde = s_PL003_Hit_Return_To_Continue_0000f8d3[8];
        DAT_00012dde_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[9];
        DAT_00012dde_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[10];
        DAT_00012dde_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0xb];
        DAT_00012dde_1._3_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0xc];
        DAT_00012dde_1._4_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0xd];
        DAT_00012dde_1._5_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0xe];
        DAT_00012dde_1._6_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0xf];
        DAT_00012de6 = s_PL003_Hit_Return_To_Continue_0000f8d3[0x10];
        DAT_00012de6_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0x11];
        DAT_00012de6_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0x12];
        DAT_00012de6_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0x13];
        DAT_00012de6_1._3_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0x14];
        DAT_00012de6_1._4_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0x15];
        DAT_00012de6_1._5_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0x16];
        DAT_00012de6_1._6_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0x17];
        DAT_00012dee = s_PL003_Hit_Return_To_Continue_0000f8d3[0x18];
        DAT_00012dee_1._0_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0x19];
        DAT_00012dee_1._1_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0x1a];
        DAT_00012dee_1._2_1_ = s_PL003_Hit_Return_To_Continue_0000f8d3[0x1b];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xddfe;
        _memcpy(&DAT_00012df2,"PL151 Purchase Transactions Not Posted",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde1a;
        _memcpy(&DAT_00012e18,"PL152 Payments Proofed Not Posted",0x21);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde36;
        _memcpy(&DAT_00012e39,"PL153 No Open invoice records present",0x25);
        _pl120__b_472 = s_suppsort_inx_0000f95f[0];
        _pl120__b_472_1._0_1_ = s_suppsort_inx_0000f95f[1];
        _pl120__b_472_1._1_1_ = s_suppsort_inx_0000f95f[2];
        _pl120__b_472_1._2_1_ = s_suppsort_inx_0000f95f[3];
        _pl120__b_472_1._3_1_ = s_suppsort_inx_0000f95f[4];
        _pl120__b_472_1._4_1_ = s_suppsort_inx_0000f95f[5];
        _pl120__b_472_1._5_1_ = s_suppsort_inx_0000f95f[6];
        _pl120__b_472_1._6_1_ = s_suppsort_inx_0000f95f[7];
        DAT_00012e68 = s_suppsort_inx_0000f95f[8];
        DAT_00012e68_1._0_1_ = s_suppsort_inx_0000f95f[9];
        DAT_00012e68_1._1_1_ = s_suppsort_inx_0000f95f[10];
        DAT_00012e68_1._2_1_ = s_suppsort_inx_0000f95f[0xb];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde5c;
        _cob_set_packed_zero(&_pl120__f_474);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde68;
        _cob_set_packed_zero(&_pl120__f_475);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde74;
        _cob_set_packed_zero(&_pl120__f_476);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde80;
        _cob_set_packed_zero(&_pl120__f_477);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde8c;
        _cob_set_packed_zero(&_pl120__f_478);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde98;
        _cob_set_packed_zero(&_pl120__f_479);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdea4;
        _cob_set_packed_zero(&_pl120__f_480);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdeb0;
        _cob_set_packed_zero(&_pl120__f_481);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdebc;
        _cob_set_packed_zero(&_pl120__f_482);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdec8;
        _cob_set_packed_zero(&_pl120__f_483);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xded4;
        _cob_set_packed_zero(&_pl120__f_484);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdee0;
        _cob_set_packed_zero(&_pl120__f_485);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdeec;
        _cob_set_packed_zero(&_pl120__f_486);
        local_1198 = 3;
        local_1190 = &DAT_00012eaa;
        local_1188 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf23;
        _cob_set_packed_zero(&local_1198);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf2f;
        _cob_set_packed_zero(&_pl120__f_488);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf3b;
        _cob_set_packed_zero(&_pl120__f_489);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf47;
        _cob_set_packed_zero(&_pl120__f_490);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf53;
        _cob_set_packed_zero(&_pl120__f_491);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf5f;
        _cob_set_packed_zero(&_pl120__f_492);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf6b;
        _cob_set_packed_zero(&_pl120__f_493);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf77;
        _cob_set_packed_zero(&_pl120__f_494);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf83;
        _cob_set_packed_zero(&_pl120__f_495);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf8f;
        _cob_set_packed_zero(&_pl120__f_496);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf9b;
        _cob_set_packed_zero(&_pl120__f_498);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdfa7;
        _cob_set_packed_zero(&_pl120__f_499);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdfb3;
        _cob_set_packed_zero(&_pl120__f_500);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdfbf;
        _cob_set_packed_zero(&_pl120__f_501);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdfcb;
        _cob_set_packed_zero(&_pl120__f_502);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdfd7;
        _cob_set_packed_zero(&_pl120__f_503);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdfed;
        _memset(&_pl120__b_504,0x20,0x38);
        DAT_00012f38 = s_Aged_Creditors_Report_0000f96c[0];
        DAT_00012f38_1._0_1_ = s_Aged_Creditors_Report_0000f96c[1];
        DAT_00012f38_1._1_1_ = s_Aged_Creditors_Report_0000f96c[2];
        DAT_00012f38_1._2_1_ = s_Aged_Creditors_Report_0000f96c[3];
        DAT_00012f38_1._3_1_ = s_Aged_Creditors_Report_0000f96c[4];
        DAT_00012f38_1._4_1_ = s_Aged_Creditors_Report_0000f96c[5];
        DAT_00012f38_1._5_1_ = s_Aged_Creditors_Report_0000f96c[6];
        DAT_00012f38_1._6_1_ = s_Aged_Creditors_Report_0000f96c[7];
        DAT_00012f40 = s_Aged_Creditors_Report_0000f96c[8];
        DAT_00012f40_1._0_1_ = s_Aged_Creditors_Report_0000f96c[9];
        DAT_00012f40_1._1_1_ = s_Aged_Creditors_Report_0000f96c[10];
        DAT_00012f40_1._2_1_ = s_Aged_Creditors_Report_0000f96c[0xb];
        DAT_00012f40_1._3_1_ = s_Aged_Creditors_Report_0000f96c[0xc];
        DAT_00012f40_1._4_1_ = s_Aged_Creditors_Report_0000f96c[0xd];
        DAT_00012f40_1._5_1_ = s_Aged_Creditors_Report_0000f96c[0xe];
        DAT_00012f40_1._6_1_ = s_Aged_Creditors_Report_0000f96c[0xf];
        DAT_00012f48 = s_Aged_Creditors_Report_0000f96c[0x10];
        DAT_00012f48_1._0_1_ = s_Aged_Creditors_Report_0000f96c[0x11];
        DAT_00012f48_1._1_1_ = s_Aged_Creditors_Report_0000f96c[0x12];
        DAT_00012f48_1._2_1_ = s_Aged_Creditors_Report_0000f96c[0x13];
        DAT_00012f4c = s_Aged_Creditors_Report_0000f96c[0x14];
        DAT_00012f4c_1 = s_Aged_Creditors_Report_0000f96c[0x15];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe03d;
        _memset(&DAT_00012f4e,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe057;
        _memset(&DAT_00012f56,0x20,0x26);
        DAT_00012f7c = s_Page_0000f983[0];
        DAT_00012f7c_1._0_1_ = s_Page_0000f983[1];
        DAT_00012f7c_1._1_1_ = s_Page_0000f983[2];
        DAT_00012f7c_1._2_1_ = s_Page_0000f983[3];
        DAT_00012f80 = s_Page_0000f983[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe082;
        _cob_move(&_cob_all_zero,&_pl120__f_510);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe098;
        _memset(&_pl120__b_511,0x20,0x38);
        DAT_00012fc8 = s_Current_Period_is_0000f989[0];
        DAT_00012fc8_1._0_1_ = s_Current_Period_is_0000f989[1];
        DAT_00012fc8_1._1_1_ = s_Current_Period_is_0000f989[2];
        DAT_00012fc8_1._2_1_ = s_Current_Period_is_0000f989[3];
        DAT_00012fc8_1._3_1_ = s_Current_Period_is_0000f989[4];
        DAT_00012fc8_1._4_1_ = s_Current_Period_is_0000f989[5];
        DAT_00012fc8_1._5_1_ = s_Current_Period_is_0000f989[6];
        DAT_00012fc8_1._6_1_ = s_Current_Period_is_0000f989[7];
        DAT_00012fd0 = s_Current_Period_is_0000f989[8];
        DAT_00012fd0_1._0_1_ = s_Current_Period_is_0000f989[9];
        DAT_00012fd0_1._1_1_ = s_Current_Period_is_0000f989[10];
        DAT_00012fd0_1._2_1_ = s_Current_Period_is_0000f989[0xb];
        DAT_00012fd0_1._3_1_ = s_Current_Period_is_0000f989[0xc];
        DAT_00012fd0_1._4_1_ = s_Current_Period_is_0000f989[0xd];
        DAT_00012fd0_1._5_1_ = s_Current_Period_is_0000f989[0xe];
        DAT_00012fd0_1._6_1_ = s_Current_Period_is_0000f989[0xf];
        DAT_00012fd8 = s_Current_Period_is_0000f989[0x10];
        DAT_00012fd8_1 = s_Current_Period_is_0000f989[0x11];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe0d5;
        _cob_move(&_cob_all_zero,&_pl120__f_515);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe0ef;
        _memset(&DAT_00012fdc,0x20,0x2e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe109;
        _memset(&DAT_0001300a,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe121;
        _memcpy(&_pl120__b_518,
                "Supplier              Name                 Telephone     Folio      Date       Current         30         60    90 & over   Payments"
                ,0x84);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe137;
        _memset(&_pl120__b_520,0x20,0x84);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe14d;
        _memset(&_pl120__b_540,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe160;
        _cob_move(&_cob_all_zero,&_pl120__f_542);
        DAT_00013151 = s_Terms__0000fa21[0];
        DAT_00013151_1._0_1_ = s_Terms__0000fa21[1];
        DAT_00013151_1._1_1_ = s_Terms__0000fa21[2];
        DAT_00013151_1._2_1_ = s_Terms__0000fa21[3];
        DAT_00013155 = s_Terms__0000fa21[4];
        DAT_00013155_1 = s_Terms__0000fa21[5];
        DAT_00013157 = s_Terms__0000fa21[6];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe199;
        _cob_move(&_cob_all_zero,&_pl120__f_544);
        DAT_0001315c = s_Credit_Limit__0000fa29[0];
        DAT_0001315c_1._0_1_ = s_Credit_Limit__0000fa29[1];
        DAT_0001315c_1._1_1_ = s_Credit_Limit__0000fa29[2];
        DAT_0001315c_1._2_1_ = s_Credit_Limit__0000fa29[3];
        DAT_0001315c_1._3_1_ = s_Credit_Limit__0000fa29[4];
        DAT_0001315c_1._4_1_ = s_Credit_Limit__0000fa29[5];
        DAT_0001315c_1._5_1_ = s_Credit_Limit__0000fa29[6];
        DAT_0001315c_1._6_1_ = s_Credit_Limit__0000fa29[7];
        DAT_00013164 = s_Credit_Limit__0000fa29[8];
        DAT_00013164_1._0_1_ = s_Credit_Limit__0000fa29[9];
        DAT_00013164_1._1_1_ = s_Credit_Limit__0000fa29[10];
        DAT_00013164_1._2_1_ = s_Credit_Limit__0000fa29[0xb];
        DAT_00013168 = s_Credit_Limit__0000fa29[0xc];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe1d2;
        _cob_move(&_cob_all_zero,&_pl120__f_546);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe1ec;
        _memset(&DAT_00013171,0x20,6);
        DAT_00013177._0_1_ = s_Balance__0000f6f0[0];
        DAT_00013177._1_1_ = s_Balance__0000f6f0[1];
        DAT_00013177._2_1_ = s_Balance__0000f6f0[2];
        DAT_00013177._3_1_ = s_Balance__0000f6f0[3];
        DAT_00013177._4_1_ = s_Balance__0000f6f0[4];
        DAT_00013177._5_1_ = s_Balance__0000f6f0[5];
        DAT_00013177._6_1_ = s_Balance__0000f6f0[6];
        DAT_00013177._7_1_ = s_Balance__0000f6f0[7];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe20d;
        _cob_move(&_cob_all_zero,&_pl120__f_549);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe220;
        _cob_move(&_cob_all_zero,&_pl120__f_550);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe233;
        _cob_move(&_cob_all_zero,&_pl120__f_551);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe246;
        _cob_move(&_cob_all_zero,&_pl120__f_552);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe259;
        _cob_move(&_cob_all_zero,&_pl120__f_553);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe26c;
        _cob_move(&_cob_all_zero,&_pl120__f_554);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe282;
        _memset(&_pl120__b_555,0x20,0x1d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe29e;
        _memcpy(&DAT_000131ed,
                "Total       Current         30           60       90 & over                                            "
                ,0x67);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe2b4;
        _memset(&_pl120__b_558,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe2c7;
        _cob_move(&_cob_all_zero,&_pl120__f_562);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe2da;
        _cob_move(&_cob_all_zero,&_pl120__f_563);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe2ed;
        _cob_move(&_cob_all_zero,&_pl120__f_564);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe300;
        _cob_move(&_cob_all_zero,&_pl120__f_565);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe313;
        _cob_move(&_cob_all_zero,&_pl120__f_566);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe329;
        _memset(&_pl120__b_574,0x20,0x1d);
        DAT_000132dd = s_Number_Amount_0000fa9f[0];
        DAT_000132dd_1._0_1_ = s_Number_Amount_0000fa9f[1];
        DAT_000132dd_1._1_1_ = s_Number_Amount_0000fa9f[2];
        DAT_000132dd_1._2_1_ = s_Number_Amount_0000fa9f[3];
        DAT_000132dd_1._3_1_ = s_Number_Amount_0000fa9f[4];
        DAT_000132dd_1._4_1_ = s_Number_Amount_0000fa9f[5];
        DAT_000132dd_1._5_1_ = s_Number_Amount_0000fa9f[6];
        DAT_000132dd_1._6_1_ = s_Number_Amount_0000fa9f[7];
        DAT_000132e5 = s_Number_Amount_0000fa9f[8];
        DAT_000132e5_1._0_1_ = s_Number_Amount_0000fa9f[9];
        DAT_000132e5_1._1_1_ = s_Number_Amount_0000fa9f[10];
        DAT_000132e5_1._2_1_ = s_Number_Amount_0000fa9f[0xb];
        DAT_000132e5_1._3_1_ = s_Number_Amount_0000fa9f[0xc];
        DAT_000132e5_1._4_1_ = s_Number_Amount_0000fa9f[0xd];
        DAT_000132e5_1._5_1_ = s_Number_Amount_0000fa9f[0xe];
        DAT_000132e5_1._6_1_ = s_Number_Amount_0000fa9f[0xf];
        DAT_000132ed = s_Number_Amount_0000fa9f[0x10];
        DAT_000132ed_1 = s_Number_Amount_0000fa9f[0x11];
        DAT_000132ef = s_Number_Amount_0000fa9f[0x12];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe375;
        _memset(&_pl120__b_577,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe38f;
        _memset(&DAT_00013309,0x2d,0xd);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe3a9;
        _memset(&DAT_00013316,0x2d,0xd);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe3bf;
        _memset(&_pl120__b_917,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe3d3;
        _cob_file_malloc(&_pl120__h_OPEN_ITEM_FILE_S,0,0);
        *_pl120__h_OPEN_ITEM_FILE_S = "open-item-file-s";
        _pl120__h_OPEN_ITEM_FILE_S[1] = &_pl120__h_OPEN_ITEM_FILE_S_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe40c;
        _memset(&_pl120__h_OPEN_ITEM_FILE_S_status,0x30,2);
        _DAT_00011eb0 = &UNK_0000381c + local_1168;
        _pl120__h_OPEN_ITEM_FILE_S[2] = &_pl120__f_900;
        _pl120__h_OPEN_ITEM_FILE_S[3] = &_pl120__f_18;
        _pl120__h_OPEN_ITEM_FILE_S[4] = 0;
        _pl120__h_OPEN_ITEM_FILE_S[10] = 0x71;
        _pl120__h_OPEN_ITEM_FILE_S[0xb] = 0x71;
        _pl120__h_OPEN_ITEM_FILE_S[6] = 0;
        *(undefined1 *)((long)_pl120__h_OPEN_ITEM_FILE_S + 0x6c) = 0;
        *(undefined1 *)((long)_pl120__h_OPEN_ITEM_FILE_S + 0x6d) = 1;
        *(undefined1 *)((long)_pl120__h_OPEN_ITEM_FILE_S + 0x6e) = 0;
        *(undefined1 *)((long)_pl120__h_OPEN_ITEM_FILE_S + 0x6f) = 0;
        *(undefined1 *)(_pl120__h_OPEN_ITEM_FILE_S + 0xe) = 0;
        *(undefined1 *)((long)_pl120__h_OPEN_ITEM_FILE_S + 0x7c) = 0;
        *(undefined1 *)(_pl120__h_OPEN_ITEM_FILE_S + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe4e1;
        _cob_file_malloc(&_pl120__h_PRINT_FILE,0,0);
        *_pl120__h_PRINT_FILE = "print-file";
        _pl120__h_PRINT_FILE[1] = &_pl120__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe51a;
        _memset(&_pl120__h_PRINT_FILE_status,0x30,2);
        _pl120__h_PRINT_FILE[2] = &_c_52;
        _pl120__h_PRINT_FILE[3] = &_pl120__f_23;
        _pl120__h_PRINT_FILE[4] = 0;
        _pl120__h_PRINT_FILE[10] = 0;
        _pl120__h_PRINT_FILE[0xb] = 0x84;
        _pl120__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl120__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl120__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl120__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl120__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl120__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl120__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl120__h_PRINT_FILE + 0xf) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe5db;
        _cob_file_malloc(&_pl120__h_SALES_SORT,0,0);
        *_pl120__h_SALES_SORT = "sales-sort";
        _pl120__h_SALES_SORT[1] = &_pl120__h_SALES_SORT_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe614;
        _memset(&_pl120__h_SALES_SORT_status,0x30,2);
        _pl120__h_SALES_SORT[2] = &_pl120__f_472;
        _pl120__h_SALES_SORT[3] = &_pl120__f_21;
        _pl120__h_SALES_SORT[4] = 0;
        _pl120__h_SALES_SORT[10] = 7;
        _pl120__h_SALES_SORT[0xb] = 7;
        _pl120__h_SALES_SORT[6] = 0;
        *(undefined1 *)((long)_pl120__h_SALES_SORT + 0x6c) = 0;
        *(undefined1 *)((long)_pl120__h_SALES_SORT + 0x6d) = 1;
        *(undefined1 *)((long)_pl120__h_SALES_SORT + 0x6e) = 0;
        *(undefined1 *)((long)_pl120__h_SALES_SORT + 0x6f) = 0;
        *(undefined1 *)(_pl120__h_SALES_SORT + 0xe) = 0;
        *(undefined1 *)((long)_pl120__h_SALES_SORT + 0x7c) = 0;
        *(undefined1 *)(_pl120__h_SALES_SORT + 0xf) = 1;
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe6db;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe6ee;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe708;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe71b;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe735;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe748;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _pl120__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x936;
      _cob_decimal_alloc(2,&local_1178,&local_1180);
      *(int *)(_pl120__module + 0x60) = *(int *)(_pl120__module + 0x60) + 1;
      __pl120__last_b_581 = local_1148;
      __pl120__last_b_589 = local_1150;
      __pl120__last_b_847 = local_1158;
      __pl120__last_b_916 = local_1160;
      __pl120__last_b_871 = local_1168;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9ad;
      _cob_display_field(&_c_4,0x400,"p",&_c_5);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9ca;
      iVar6 = _cob_cmp_numdisp(local_1150 + 0x26c,1,1,0);
      if (iVar6 == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9ef;
        _cob_display_field(&_pl120__f_470,0,"p",&_c_6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa0f;
        _cob_display_field(&_pl120__f_468,0,"p",&_c_7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa2f;
        _cob_accept_field(&_pl120__f_398,0,"p",&_c_8);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa47;
        _cob_set_environment(&_c_9,&_c_10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa5a;
        _cob_set_environment(&_c_11,&_c_10);
        _DAT_00012225 = *(undefined4 *)(local_1150 + 0xe3);
        uRam0000000000012229 = *(undefined4 *)(local_1150 + 0xe7);
        uRam000000000001222d = *(undefined4 *)(local_1150 + 0xeb);
        uRam0000000000012231 = *(undefined4 *)(local_1150 + 0xef);
        _DAT_00012235 = *(undefined4 *)(local_1150 + 0xf3);
        uRam0000000000012239 = *(undefined4 *)(local_1150 + 0xf7);
        uRam000000000001223d = *(undefined4 *)(local_1150 + 0xfb);
        uRam0000000000012241 = *(undefined4 *)(local_1150 + 0xff);
        _DAT_00012245 = *(undefined4 *)(local_1150 + 0x103);
        uRam0000000000012249 = *(undefined4 *)(local_1150 + 0x107);
        uRam000000000001224d = *(undefined4 *)(local_1150 + 0x10b);
        uRam0000000000012251 = *(undefined4 *)(local_1150 + 0x10f);
        __pl120__b_30 = *local_1160;
        DAT_00012298 = *(undefined2 *)(local_1160 + 1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac1;
        iVar6 = _cob_cmp_numdisp(local_1150 + 0x141,1,0,0);
        if (iVar6 != 0) {
LAB_00000ba8:
          *(undefined8 *)((long)&local_10 + lVar1) = 0xbea;
          _cob_display_field(&_pl120__f_24,0x400,"pf",&_c_5);
          *(undefined8 *)((long)&local_10 + lVar1) = 0xc17;
          _cob_display_field(&_c_13,0,"pf",&_c_14,&_c_12);
          local_11a0 = &local_1018;
          local_1010 = 0x39;
          local_1018 = (code *)&LAB_00000c4d;
          _DAT_00012dcc = *local_1160;
          DAT_00012dd4 = *(undefined2 *)(local_1160 + 1);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6164;
          iVar6 = _cob_cmp_numdisp(local_1150 + 0x147,1,0,0);
          if (iVar6 == 0) {
            *(undefined1 *)(local_1150 + 0x147) = 0x31;
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x6194;
          iVar6 = _cob_cmp_numdisp(local_1150 + 0x147,1,1,0);
          if (iVar6 != 0) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x61bd;
            iVar6 = _cob_cmp_numdisp(local_1150 + 0x147,1,2,0);
            uVar3 = _DAT_00012dcc;
            if (iVar6 == 0) {
              uVar2 = DAT_00012dcc;
              _pl120__b_446 = DAT_00012dcc;
              uVar5 = DAT_00012dcf;
              _DAT_00012dcc = CONCAT62(DAT_00012dcc_2,uVar5);
              uVar4 = _DAT_00012dcc;
              _DAT_00012dd1 = SUB83(uVar3,5);
              _DAT_00012dcc = CONCAT23(uVar2,(int3)uVar4);
            }
            else {
              _DAT_00012dcc =
                   CONCAT44(SUB84(s_ccyy_mm_dd_0000f728._0_8_,4),
                            *(undefined4 *)((long)local_1160 + 6));
              uVar3 = _DAT_00012dcc;
              DAT_00012dcc_2._5_1_ = SUB81(s_ccyy_mm_dd_0000f728._0_8_,7);
              _DAT_00012dcc = (undefined5)uVar3;
              _DAT_00012dcc = CONCAT25(*(undefined2 *)((long)local_1160 + 3),_DAT_00012dcc);
              DAT_00012dd4 = *(undefined2 *)local_1160;
            }
          }
          if (local_1010 == 0x39) {
            local_1200 = local_1018;
          }
          else {
            local_38 = &_pl120__f_30;
            *(undefined4 *)(local_1170 + 0x7c) = 1;
            *(undefined4 *)(local_1170 + 0xac) = 0;
            if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1170 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl120__call_maps04 != (code *)0x0) {
              bVar8 = *(int *)(local_1170 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x631d;
              _pl120__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6331;
            _pl120__b_2 = (*_pl120__call_maps04)(&_pl120__b_30);
            if (local_1010 == 0x3d) {
              local_1200 = local_1018;
            }
            else {
              while( true ) {
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_28 = &_pl120__f_871;
                local_20 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 4;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas000 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x644c;
                  _pl120__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x6478;
                _pl120__b_2 = (*_pl120__call_acas000)
                                        (local_1150,&_pl120__b_55,local_1168,&_pl120__b_237);
                if (*(int *)(local_11a0 + 1) == 0x42) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_227;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas004 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x65a5;
                  _pl120__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x65dc;
                _pl120__b_2 = (*_pl120__call_acas004)
                                        (local_1150,0x12c80,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x43) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_213;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas005 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x6709;
                  _pl120__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x6740;
                _pl120__b_2 = (*_pl120__call_acas005)
                                        (local_1150,0x12c72,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x44) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_214;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas006 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x686d;
                  _pl120__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x68a4;
                _pl120__b_2 = (*_pl120__call_acas006)
                                        (local_1150,0x12c73,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x45) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_215;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas007 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x69d1;
                  _pl120__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x6a08;
                _pl120__b_2 = (*_pl120__call_acas007)
                                        (local_1150,0x12c74,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x46) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_216;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas008 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x6b35;
                  _pl120__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x6b6c;
                _pl120__b_2 = (*_pl120__call_acas008)
                                        (local_1150,0x12c75,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x47) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_217;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas010 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x6c99;
                  _pl120__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x6cd0;
                _pl120__b_2 = (*_pl120__call_acas010)
                                        (local_1150,0x12c76,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x48) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_218;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas011 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x6df6;
                  _pl120__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x6e2d;
                _pl120__b_2 = (*_pl120__call_acas011)
                                        (local_1150,0x12c77,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x49) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_219;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas012 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x6f5a;
                  _pl120__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x6f91;
                _pl120__b_2 = (*_pl120__call_acas012)
                                        (local_1150,0x12c78,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x4a) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_220;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas013 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x70be;
                  _pl120__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x70f5;
                _pl120__b_2 = (*_pl120__call_acas013)
                                        (local_1150,0x12c79,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x4b) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_221;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas014 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x7222;
                  _pl120__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x7259;
                _pl120__b_2 = (*_pl120__call_acas014)
                                        (local_1150,0x12c7a,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x4c) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_222;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas015 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x7386;
                  _pl120__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x73bd;
                _pl120__b_2 = (*_pl120__call_acas015)
                                        (local_1150,0x12c7b,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x4d) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_227;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas016 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x74ea;
                  _pl120__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x7521;
                _pl120__b_2 = (*_pl120__call_acas016)
                                        (local_1150,0x12c80,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x4e) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_223;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas017 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x764e;
                  _pl120__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x7685;
                _pl120__b_2 = (*_pl120__call_acas017)
                                        (local_1150,0x12c7c,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x4f) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_225;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas019 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x77b2;
                  _pl120__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x77e9;
                _pl120__b_2 = (*_pl120__call_acas019)
                                        (local_1150,0x12c7e,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x50) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_171;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas022 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x7916;
                  _pl120__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x7949;
                _pl120__b_2 = (*_pl120__call_acas022)
                                        (local_1150,&_pl120__b_171,&_pl120__b_55,local_1168,
                                         &_pl120__b_237);
                if (*(int *)(local_11a0 + 1) == 0x51) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_223;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas023 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x7a76;
                  _pl120__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x7aad;
                _pl120__b_2 = (*_pl120__call_acas023)
                                        (local_1150,0x12c7c,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x52) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_226;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas026 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x7bda;
                  _pl120__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x7c11;
                _pl120__b_2 = (*_pl120__call_acas026)
                                        (local_1150,0x12c7f,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x53) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_126;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas029 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x7d3e;
                  _pl120__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x7d71;
                _pl120__b_2 = (*_pl120__call_acas029)
                                        (local_1150,&_pl120__b_126,&_pl120__b_55,local_1168,
                                         &_pl120__b_237);
                if (*(int *)(local_11a0 + 1) == 0x54) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_226;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas030 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x7e9e;
                  _pl120__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x7ed5;
                _pl120__b_2 = (*_pl120__call_acas030)
                                        (local_1150,0x12c7f,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x55) {
                  local_1200 = *local_11a0;
                  goto LAB_0000e9ea;
                }
                DAT_000126e3 = 0x31;
                _DAT_00011dc0 = local_1150;
                local_38 = &_pl120__f_589;
                local_30 = &_pl120__f_224;
                local_28 = &_pl120__f_55;
                _DAT_00011e98 = local_1168;
                local_20 = &_pl120__f_871;
                local_18 = &_pl120__f_237;
                *(undefined4 *)(local_1170 + 0x7c) = 5;
                *(undefined4 *)(local_1170 + 0xac) = 0;
                if ((*(uint *)(local_1170 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_1170 + 0x78) = 0;
                }
                bVar8 = true;
                if (_pl120__call_acas032 != (code *)0x0) {
                  bVar8 = *(int *)(local_1170 + 0x90) == 1;
                }
                if (bVar8) {
                  *(undefined8 *)((long)&local_10 + lVar1) = 0x8002;
                  _pl120__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar1) = 0x8039;
                _pl120__b_2 = (*_pl120__call_acas032)
                                        (local_1150,0x12c7d,&_pl120__b_55,local_1168,&_pl120__b_237)
                ;
                if (*(int *)(local_11a0 + 1) == 0x56) break;
                _DAT_00012aae = 0x3130;
                DAT_00012ab0 = 0x32;
                *(undefined4 *)(local_11a0 + 3) = 0x42;
                local_11a0[2] = (code *)&DAT_000080a8;
                local_11a0 = local_11a0 + 2;
              }
              local_1200 = *local_11a0;
            }
          }
LAB_0000e9ea:
                    /* WARNING: Could not recover jumptable at 0x0000e9f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar7 = (*local_1200)();
          return uVar7;
        }
        _DAT_00011ec8 = &UNK_00003c44 + local_1168;
        local_38 = &_pl120__f_902;
        local_30 = &_pl120__f_228;
        *(undefined4 *)(local_1170 + 0x7c) = 2;
        *(undefined4 *)(local_1170 + 0xac) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb2d;
        _pl120__b_2 = _cob_sys_check_file_exist(&UNK_00003c44 + local_1168,&_pl120__b_228);
        if (_pl120__b_2 == 0) {
          _pl120__b_2 = 0;
          goto LAB_00000ba8;
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb61;
        _cob_display_field(&_pl120__f_469,0,"p",&_c_6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb81;
        _cob_display_field(&_pl120__f_468,0,"p",&_c_7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba1;
        _cob_accept_field(&_pl120__f_398,0,"p",&_c_8);
      }
      if (*(int *)(_pl120__module + 0x60) != 0) {
        *(int *)(_pl120__module + 0x60) = *(int *)(_pl120__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xd339;
      _cob_module_leave(_pl120__module);
      local_113c = _pl120__b_2;
    }
    else {
      local_113c = 0xffffffff;
    }
  }
LAB_0000e9bc:
  if (*(long *)PTR____stack_chk_guard_00010008 == local_10) {
    return (ulong)local_113c;
  }
LAB_0000e9f3:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000e9f8;
  ___stack_chk_fail();
}


// ========================================
// Function: _cob_add_packed_int
// Address:  0000ea00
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
// Function: _pl120_module_init
// Address:  0000ebf0
// ========================================

void _pl120_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl120";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:43";
  *(char **)(param_1 + 0x20) = "pl120.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b803;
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
// Address:  0000ed5f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ed5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00011000)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000ed65
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ed65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00011008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000ed6b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ed6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00011010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000ed71
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ed71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00011018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000ed77
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ed77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00011020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000ed7d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ed7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00011028)();
  return;
}


// ========================================
// Function: _cob_bcd_cmp
// Address:  0000ed83
// ========================================

void _cob_bcd_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ed83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00011030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000ed89
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ed89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_bcd_cmp_5_00011038)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000ed8f
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ed8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00011040)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000ed95
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ed95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00011048)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000ed9b
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ed9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00011050)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000eda1
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000eda1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00011058)();
  return;
}


// ========================================
// Function: _cob_cmp_packed
// Address:  0000eda7
// ========================================

void _cob_cmp_packed(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000eda7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00011060)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000edad
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000edad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_packed_5_00011068)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000edb3
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000edb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00011070)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000edb9
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000edb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00011078)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  0000edbf
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000edbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00011080)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000edc5
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000edc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_00011088)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000edcb
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000edcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00011090)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000edd1
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000edd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00011098)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000edd7
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000edd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_000110a0)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000eddd
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000eddd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_000110a8)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000ede3
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ede3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_000110b0)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0000ede9
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ede9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_000110b8)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000edef
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000edef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_000110c0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000edf5
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000edf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000110c8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000edfb
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000edfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000110d0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000ee01
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000110d8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000ee07
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000110e0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000ee0d
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000110e8)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0000ee13
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000110f0)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0000ee19
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_000110f8)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0000ee1f
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_00011100)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000ee25
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_00011108)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000ee2b
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_00011110)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000ee31
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_00011118)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000ee37
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00011120)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000ee3d
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00011128)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000ee43
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00011130)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000ee49
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00011138)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000ee4f
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00011140)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000ee55
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00011148)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000ee5b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00011150)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000ee61
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00011158)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000ee67
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00011160)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000ee6d
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00011168)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000ee73
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_00011170)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000ee79
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_00011178)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000ee7f
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ee7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00011180)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000ee85
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000ee85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00011188)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000ee8b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000ee8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00011190)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000ee91
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000ee91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00011198)();
  return pvVar1;
}



// Summary: 57 functions decompiled, 0 failed
