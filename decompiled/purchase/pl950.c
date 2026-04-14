// Ghidra decompiled output for: pl950.dylib
// Decompiled at: Mon Apr 06 12:09:25 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl950.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl950
// Address:  00000710
// ========================================

void _pl950(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl950_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl950_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl950_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5)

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
  code *local_1350;
  code **local_1300;
  undefined8 local_12f8;
  undefined *local_12f0;
  undefined *local_12e8;
  undefined8 local_12e0;
  undefined8 local_12d8;
  long local_12d0;
  undefined8 local_12c8;
  undefined8 *local_12c0;
  long local_12b8;
  undefined8 local_12b0;
  int local_12a8;
  uint local_12a4;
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
  local_12a8 = param_1;
  auVar9 = ____chkstk_darwin();
  local_12b8 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000f008;
  local_12d8 = 0;
  local_12e0 = 0;
  local_12c8 = param_5;
  local_12c0 = param_4;
  local_12b0 = param_2;
  if (local_12a8 < 0) {
    if (local_12a8 == -10) {
      local_12a4 = 0;
    }
    else {
      if (local_12a8 != -0x14) {
        if (_pl950__initialized == 0) {
          local_12a4 = 0;
          goto LAB_0000e06f;
        }
        if ((_pl950__module != 0) && (*(int *)(_pl950__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000f008 != local_10) goto LAB_0000e0a6;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xdf05;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl950__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xdf2c;
          _cob_close(_pl950__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdf3c;
        _cob_file_free(&_pl950__h_PRINT_FILE,0);
        _pl950__call_acas032 = (code *)0x0;
        _pl950__call_acas030 = (code *)0x0;
        _pl950__call_acas029 = (code *)0x0;
        _pl950__call_acas026 = (code *)0x0;
        _pl950__call_acas023 = (code *)0x0;
        _pl950__call_acas022 = (code *)0x0;
        _pl950__call_acas019 = (code *)0x0;
        _pl950__call_acas017 = (code *)0x0;
        _pl950__call_acas016 = (code *)0x0;
        _pl950__call_acas015 = (code *)0x0;
        _pl950__call_acas014 = (code *)0x0;
        _pl950__call_acas013 = (code *)0x0;
        _pl950__call_acas012 = (code *)0x0;
        _pl950__call_acas011 = (code *)0x0;
        _pl950__call_acas010 = (code *)0x0;
        _pl950__call_acas008 = (code *)0x0;
        _pl950__call_acas007 = (code *)0x0;
        _pl950__call_acas006 = (code *)0x0;
        _pl950__call_acas005 = (code *)0x0;
        _pl950__call_acas004 = (code *)0x0;
        _pl950__call_acas000 = (code *)0x0;
        _pl950__call_maps04 = (code *)0x0;
        _pl950__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xe044;
        _cob_module_free(&_pl950__module);
        _pl950__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xe05a;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_12a4 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_pl950__module,&local_12d0,0,local_12a8,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl950__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000cbe8;
      if (_pl950__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc15;
        _pl950_module_init(_pl950__module);
        *(undefined8 *)(_pl950__module + 0x38) = 0;
        *(undefined **)(_pl950__module + 0x40) = &_pl950__f_719;
        *(undefined8 *)(_pl950__module + 0x48) = 0;
        *(undefined8 *)(_pl950__module + 0x98) = 0;
        *(undefined8 *)(_pl950__module + 0xa0) = 0;
        *(undefined8 *)(_pl950__module + 0xa8) = 0;
        *(undefined8 *)(_pl950__module + 0xb0) = 0;
        *(undefined8 *)(_pl950__module + 0xc0) = 0;
        *(undefined8 *)(_pl950__module + 0xb8) = 0;
        *(undefined8 *)(_pl950__module + 200) = 0;
        *(undefined8 *)(_pl950__module + 0xd0) = 0;
        *(undefined8 *)(_pl950__module + 0xd8) = 0;
        *(undefined8 *)(_pl950__module + 0xe0) = 0;
        *(undefined8 *)(_pl950__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd17;
        _cob_set_cancel(_pl950__module);
        _pl950__b_2 = 0;
        _pl950__b_19 = s_PL950__3_02_12__0000ea45[0];
        _pl950__b_19_1._0_1_ = s_PL950__3_02_12__0000ea45[1];
        _pl950__b_19_1._1_1_ = s_PL950__3_02_12__0000ea45[2];
        _pl950__b_19_1._2_1_ = s_PL950__3_02_12__0000ea45[3];
        _pl950__b_19_1._3_1_ = s_PL950__3_02_12__0000ea45[4];
        _pl950__b_19_1._4_1_ = s_PL950__3_02_12__0000ea45[5];
        _pl950__b_19_1._5_1_ = s_PL950__3_02_12__0000ea45[6];
        _pl950__b_19_1._6_1_ = s_PL950__3_02_12__0000ea45[7];
        DAT_00010ef8 = s_PL950__3_02_12__0000ea45[8];
        DAT_00010ef8_1._0_1_ = s_PL950__3_02_12__0000ea45[9];
        DAT_00010ef8_1._1_1_ = s_PL950__3_02_12__0000ea45[10];
        DAT_00010ef8_1._2_1_ = s_PL950__3_02_12__0000ea45[0xb];
        DAT_00010efc = s_PL950__3_02_12__0000ea45[0xc];
        DAT_00010efc_1 = s_PL950__3_02_12__0000ea45[0xd];
        DAT_00010efe = s_PL950__3_02_12__0000ea45[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd6b;
        _memset(&_pl950__b_20,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd83;
        _memcpy(&_pl950__b_21,
                "lpr -r -o \'orientation-requested=3 page-left=36 page-top=24 page-right=24 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcd9f;
        _memcpy(&DAT_00010f95,"Smart_Tank_7300                                 ",0x30);
        DAT_00010fc5 = s_prt_1_0000eafc[0];
        DAT_00010fc5_1._0_1_ = s_prt_1_0000eafc[1];
        DAT_00010fc5_1._1_1_ = s_prt_1_0000eafc[2];
        DAT_00010fc5_1._2_1_ = s_prt_1_0000eafc[3];
        DAT_00010fc5_1._3_1_ = s_prt_1_0000eafc[4];
        DAT_00010fc5_1._4_1_ = s_prt_1_0000eafc[5];
        DAT_00010fc5_1._5_1_ = s_prt_1_0000eafc[6];
        DAT_00010fc5_1._6_1_ = s_prt_1_0000eafc[7];
        DAT_00010fcd = s_prt_1_0000eafc[8];
        DAT_00010fcd_1._0_1_ = s_prt_1_0000eafc[9];
        DAT_00010fcd_1._1_1_ = s_prt_1_0000eafc[10];
        DAT_00010fcd_1._2_1_ = s_prt_1_0000eafc[0xb];
        DAT_00010fcd_1._3_1_ = s_prt_1_0000eafc[0xc];
        DAT_00010fcd_1._4_1_ = s_prt_1_0000eafc[0xd];
        DAT_00010fcd_1._5_1_ = s_prt_1_0000eafc[0xe];
        DAT_00010fcd_1._6_1_ = s_prt_1_0000eafc[0xf];
        DAT_00010fd5 = s_prt_1_0000eafc[0x10];
        DAT_00010fd5_1._0_1_ = s_prt_1_0000eafc[0x11];
        DAT_00010fd5_1._1_1_ = s_prt_1_0000eafc[0x12];
        DAT_00010fd5_1._2_1_ = s_prt_1_0000eafc[0x13];
        DAT_00010fd5_1._3_1_ = s_prt_1_0000eafc[0x14];
        DAT_00010fd5_1._4_1_ = s_prt_1_0000eafc[0x15];
        DAT_00010fd5_1._5_1_ = s_prt_1_0000eafc[0x16];
        DAT_00010fd5_1._6_1_ = s_prt_1_0000eafc[0x17];
        _pl950__b_25 = s_prt_1_0000eafc[0];
        _pl950__b_25_1._0_1_ = s_prt_1_0000eafc[1];
        _pl950__b_25_1._1_1_ = s_prt_1_0000eafc[2];
        _pl950__b_25_1._2_1_ = s_prt_1_0000eafc[3];
        _pl950__b_25_1._3_1_ = s_prt_1_0000eafc[4];
        _pl950__b_25_1._4_1_ = s_prt_1_0000eafc[5];
        _pl950__b_25_1._5_1_ = s_prt_1_0000eafc[6];
        _pl950__b_25_1._6_1_ = s_prt_1_0000eafc[7];
        DAT_00010fe8 = s_prt_1_0000eafc[8];
        DAT_00010fe8_1._0_1_ = s_prt_1_0000eafc[9];
        DAT_00010fe8_1._1_1_ = s_prt_1_0000eafc[10];
        DAT_00010fe8_1._2_1_ = s_prt_1_0000eafc[0xb];
        DAT_00010fe8_1._3_1_ = s_prt_1_0000eafc[0xc];
        DAT_00010fe8_1._4_1_ = s_prt_1_0000eafc[0xd];
        DAT_00010fe8_1._5_1_ = s_prt_1_0000eafc[0xe];
        DAT_00010fe8_1._6_1_ = s_prt_1_0000eafc[0xf];
        DAT_00010ff0 = s_prt_1_0000eafc[0x10];
        DAT_00010ff0_1._0_1_ = s_prt_1_0000eafc[0x11];
        DAT_00010ff0_1._1_1_ = s_prt_1_0000eafc[0x12];
        DAT_00010ff0_1._2_1_ = s_prt_1_0000eafc[0x13];
        DAT_00010ff0_1._3_1_ = s_prt_1_0000eafc[0x14];
        DAT_00010ff0_1._4_1_ = s_prt_1_0000eafc[0x15];
        DAT_00010ff0_1._5_1_ = s_prt_1_0000eafc[0x16];
        DAT_00010ff0_1._6_1_ = s_prt_1_0000eafc[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce09;
        _memset(&_pl950__b_26,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce20;
        _memset(&DAT_0001100a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce36;
        _memset(&_pl950__b_51,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce4d;
        _memset(&DAT_00011013,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce67;
        _memset(&DAT_00011017,0x30,2);
        DAT_00011019 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xce88;
        _memset(&DAT_0001101a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcea2;
        _memset(&DAT_00011022,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcebf;
        _memset(&DAT_0001122f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcedc;
        _memset(&DAT_0001143c,0x20,0x16);
        DAT_00011452 = 0x20;
        DAT_00011453 = 0x30;
        DAT_00011454 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf0e;
        _memset(&DAT_00011455,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf2b;
        _memset(&DAT_00011458,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf48;
        _memset(&DAT_0001145d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf65;
        _memset(&DAT_0001165d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf82;
        _memset(&DAT_00011662,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcf9f;
        _memset(&DAT_000116a2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcfbc;
        _memset(&DAT_00011789,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcfd9;
        _memset(&DAT_0001178b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcff6;
        _memset(&DAT_00011792,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd013;
        _memset(&DAT_0001179e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd030;
        _memset(&DAT_000117aa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd04d;
        _memset(&DAT_000117b6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd06a;
        _memset(&DAT_000117d6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd087;
        _memset(&DAT_00011816,0x20,5);
        DAT_0001181b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0ab;
        _memset(&DAT_0001181c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0c1;
        _memset(&_pl950__b_122,0x20,6);
        DAT_00011836 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0e2;
        _memset(&DAT_00011837,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd0f9;
        _memset(&DAT_0001183f,0,10);
        DAT_00011849 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd11a;
        _memset(&DAT_0001184a,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd126;
        _cob_set_packed_zero(&_pl950__f_140);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd132;
        _cob_set_packed_zero(&_pl950__f_141);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd13e;
        _cob_set_packed_zero(&_pl950__f_143);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd14a;
        _cob_set_packed_zero(&_pl950__f_144);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd156;
        _cob_set_packed_zero(&_pl950__f_145);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd162;
        _cob_set_packed_zero(&_pl950__f_146);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd16e;
        _cob_set_packed_zero(&_pl950__f_147);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd17a;
        _cob_set_packed_zero(&_pl950__f_148);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd186;
        _cob_set_packed_zero(&_pl950__f_149);
        DAT_0001188d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1a4;
        _memset(&DAT_0001188e,0,0xe);
        DAT_0001189c = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1c2;
        _memset(&DAT_0001189d,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1d8;
        _memset(&_pl950__b_160,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd1f2;
        _memset(&DAT_000118b7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd20c;
        _memset(&DAT_000118b9,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd226;
        _memset(&DAT_00011973,0,0x2f);
        local_12f8 = 6;
        local_12f0 = &DAT_000119a2;
        local_12e8 = &_a_25;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd25f;
        _cob_set_packed_zero(&local_12f8);
        local_12f8 = 6;
        local_12f0 = &DAT_000119a8;
        local_12e8 = &_a_25;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd298;
        _cob_set_packed_zero(&local_12f8);
        local_12f8 = 6;
        local_12f0 = &DAT_000119ae;
        local_12e8 = &_a_25;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd2d1;
        _cob_set_packed_zero(&local_12f8);
        local_12f8 = 6;
        local_12f0 = &DAT_000119b4;
        local_12e8 = &_a_25;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd30a;
        _cob_set_packed_zero(&local_12f8);
        local_12f8 = 6;
        local_12f0 = &DAT_000119ba;
        local_12e8 = &_a_25;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd343;
        _cob_set_packed_zero(&local_12f8);
        local_12f8 = 6;
        local_12f0 = &DAT_000119c0;
        local_12e8 = &_a_25;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd37c;
        _cob_set_packed_zero(&local_12f8);
        local_12f8 = 6;
        local_12f0 = &DAT_000119c6;
        local_12e8 = &_a_25;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd3b5;
        _cob_set_packed_zero(&local_12f8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd3d2;
        _memset(&DAT_000119cc,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd3ef;
        _memset(&DAT_000119d0,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd405;
        _memset(&_pl950__b_199,0x20,0x71);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd41b;
        _memset(&_pl950__b_206,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd435;
        _memset(&DAT_00011a67,0x30,2);
        DAT_00011a69 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd453;
        _memset(&DAT_00011a6a,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd45f;
        _cob_set_packed_zero(&_pl950__f_215);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd476;
        _memset(&DAT_00011a7f,0,5);
        local_12f8 = 5;
        local_12f0 = &DAT_00011a84;
        local_12e8 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4ad;
        _cob_set_packed_zero(&local_12f8);
        local_12f8 = 3;
        local_12f0 = &DAT_00011a89;
        local_12e8 = &_a_22;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4e4;
        _cob_set_packed_zero(&local_12f8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd4fe;
        _memset(&DAT_00011a8c,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd533;
        ___memcpy_chk(&DAT_00011a96,&DAT_00011a7f,0x17,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd556;
        ___memcpy_chk(&DAT_00011aad,&DAT_00011a7f,0x2e,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd579;
        ___memcpy_chk(&DAT_00011adb,&DAT_00011a7f,0x5c,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd59f;
        ___memcpy_chk(&DAT_00011b37,&DAT_00011a7f,0x17);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5b5;
        _memset(&_pl950__b_224,0x30,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5cc;
        _memset(&DAT_00011b5c,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5d8;
        _cob_set_packed_zero(&_pl950__f_247);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5e4;
        _cob_set_packed_zero(&_pl950__f_248);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5f0;
        _cob_set_packed_zero(&_pl950__f_249);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd5fc;
        _cob_set_packed_zero(&_pl950__f_250);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd616;
        _memset(&DAT_00011b84,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd630;
        _memset(&DAT_00011b9c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd64a;
        _memset(&DAT_00011b9e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd664;
        _memset(&DAT_00011ba0,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd67e;
        _memset(&DAT_00011ba8,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd698;
        _memset(&DAT_00011bab,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6ae;
        _memset(&_pl950__b_260,0x30,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6c8;
        _memset(&DAT_00011bbf,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6e2;
        _memset(&DAT_00011bc9,0x30,0x1a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd6fc;
        _memset(&DAT_00011be3,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd716;
        _memset(&DAT_00011c03,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd730;
        _memset(&DAT_00011c0b,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd74a;
        _memset(&DAT_00011c0d,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd760;
        _memset(&_pl950__b_277,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd77a;
        _memset(&DAT_00011c2a,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd794;
        _memset(&DAT_00011c34,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7ae;
        _memset(&DAT_00011c47,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7c8;
        _memset(&DAT_00011c67,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7e2;
        _memset(&DAT_00011c69,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd7fc;
        _memset(&DAT_00011c6b,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd812;
        _memset(&_pl950__b_290,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd82c;
        _memset(&DAT_00011c83,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd846;
        _memset(&DAT_00011c89,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd85d;
        _memset(&DAT_00011ca4,0,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd869;
        _cob_set_packed_zero(&_pl950__f_302);
        local_12f8 = 6;
        local_12f0 = &DAT_00011cb6;
        local_12e8 = &_a_25;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8a0;
        _cob_set_packed_zero(&local_12f8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8ac;
        _cob_set_packed_zero(&_pl950__f_304);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8c2;
        _memset(&_pl950__b_305,0x20,0xd);
        _pl950__b_319 = 0x31;
        DAT_00011ce1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd8ea;
        _memset(&DAT_00011ce2,0x30,6);
        __pl950__b_325 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd90d;
        _memset(&DAT_00011cf2,0x30,4);
        DAT_00011cf6 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd92e;
        _memset(&DAT_00011cf7,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd948;
        _memset(&DAT_00011cff,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd95b;
        _cob_move(&_cob_all_zero,&_pl950__f_332);
        DAT_00011d09 = 0;
        DAT_00011d0a = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd983;
        _memset(&DAT_00011d0b,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd98f;
        _cob_set_packed_zero(&_pl950__f_336);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd99b;
        _cob_set_packed_zero(&_pl950__f_337);
        _DAT_00011d1e = 0;
        DAT_00011d22 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9c6;
        _memset(&DAT_00011d23,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9e0;
        _memset(&DAT_00011d2c,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xd9fa;
        _memset(&DAT_00011d2f,0x30,6);
        DAT_00011d35 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda1b;
        _memset(&DAT_00011d36,0x30,8);
        DAT_00011d3e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda38;
        _memset(&_pl950__b_347,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xda4e;
        _memset(&_pl950__b_348,0x20,0x16);
        _pl950__b_370 = s_PL002_Note_error_and_hit_return_0000eb15[0];
        _pl950__b_370_1._0_1_ = s_PL002_Note_error_and_hit_return_0000eb15[1];
        _pl950__b_370_1._1_1_ = s_PL002_Note_error_and_hit_return_0000eb15[2];
        _pl950__b_370_1._2_1_ = s_PL002_Note_error_and_hit_return_0000eb15[3];
        _pl950__b_370_1._3_1_ = s_PL002_Note_error_and_hit_return_0000eb15[4];
        _pl950__b_370_1._4_1_ = s_PL002_Note_error_and_hit_return_0000eb15[5];
        _pl950__b_370_1._5_1_ = s_PL002_Note_error_and_hit_return_0000eb15[6];
        _pl950__b_370_1._6_1_ = s_PL002_Note_error_and_hit_return_0000eb15[7];
        DAT_00011d78 = s_PL002_Note_error_and_hit_return_0000eb15[8];
        DAT_00011d78_1._0_1_ = s_PL002_Note_error_and_hit_return_0000eb15[9];
        DAT_00011d78_1._1_1_ = s_PL002_Note_error_and_hit_return_0000eb15[10];
        DAT_00011d78_1._2_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0xb];
        DAT_00011d78_1._3_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0xc];
        DAT_00011d78_1._4_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0xd];
        DAT_00011d78_1._5_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0xe];
        DAT_00011d78_1._6_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0xf];
        DAT_00011d80 = s_PL002_Note_error_and_hit_return_0000eb15[0x10];
        DAT_00011d80_1._0_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0x11];
        DAT_00011d80_1._1_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0x12];
        DAT_00011d80_1._2_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0x13];
        DAT_00011d80_1._3_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0x14];
        DAT_00011d80_1._4_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0x15];
        DAT_00011d80_1._5_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0x16];
        DAT_00011d80_1._6_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0x17];
        DAT_00011d88 = s_PL002_Note_error_and_hit_return_0000eb15[0x18];
        DAT_00011d88_1._0_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0x19];
        DAT_00011d88_1._1_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0x1a];
        DAT_00011d88_1._2_1_ = s_PL002_Note_error_and_hit_return_0000eb15[0x1b];
        DAT_00011d8c = s_PL002_Note_error_and_hit_return_0000eb15[0x1c];
        DAT_00011d8c_1 = s_PL002_Note_error_and_hit_return_0000eb15[0x1d];
        DAT_00011d8e = s_PL002_Note_error_and_hit_return_0000eb15[0x1e];
        DAT_00011d8f = s_PL132_Err_on_Batch_file_write___0000eb35[0];
        DAT_00011d8f_1._0_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[1];
        DAT_00011d8f_1._1_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[2];
        DAT_00011d8f_1._2_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[3];
        DAT_00011d8f_1._3_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[4];
        DAT_00011d8f_1._4_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[5];
        DAT_00011d8f_1._5_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[6];
        DAT_00011d8f_1._6_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[7];
        DAT_00011d97 = s_PL132_Err_on_Batch_file_write___0000eb35[8];
        DAT_00011d97_1._0_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[9];
        DAT_00011d97_1._1_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[10];
        DAT_00011d97_1._2_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0xb];
        DAT_00011d97_1._3_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0xc];
        DAT_00011d97_1._4_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0xd];
        DAT_00011d97_1._5_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0xe];
        DAT_00011d97_1._6_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0xf];
        DAT_00011d9f = s_PL132_Err_on_Batch_file_write___0000eb35[0x10];
        DAT_00011d9f_1._0_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0x11];
        DAT_00011d9f_1._1_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0x12];
        DAT_00011d9f_1._2_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0x13];
        DAT_00011d9f_1._3_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0x14];
        DAT_00011d9f_1._4_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0x15];
        DAT_00011d9f_1._5_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0x16];
        DAT_00011d9f_1._6_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0x17];
        DAT_00011da7 = s_PL132_Err_on_Batch_file_write___0000eb35[0x18];
        DAT_00011da7_1._0_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0x19];
        DAT_00011da7_1._1_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0x1a];
        DAT_00011da7_1._2_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0x1b];
        DAT_00011da7_1._3_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0x1c];
        DAT_00011da7_1._4_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0x1d];
        DAT_00011da7_1._5_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0x1e];
        DAT_00011da7_1._6_1_ = s_PL132_Err_on_Batch_file_write___0000eb35[0x1f];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdaf2;
        _memcpy(&DAT_00011daf,"PL904 PE 950-01 Logic: Hit return to continue",0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb0e;
        _memcpy(&DAT_00011ddc,"PL905 PE 950-02 Logic: Hit return to continue",0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb24;
        _memset(&_pl950__b_375,0x20,0x21);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb40;
        _memcpy(&DAT_00011e31,"B2B / Cheque Register                  ",0x27);
        DAT_00011e58 = s_Page_0000ebda[0];
        DAT_00011e58_1._0_1_ = s_Page_0000ebda[1];
        DAT_00011e58_1._1_1_ = s_Page_0000ebda[2];
        DAT_00011e58_1._2_1_ = s_Page_0000ebda[3];
        DAT_00011e5c = s_Page_0000ebda[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb6b;
        _cob_move(&_cob_all_zero,&_pl950__f_379);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb81;
        _memset(&_pl950__b_380,0x20,0x21);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdb9b;
        _memset(&DAT_00011e81,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdbb5;
        _memset(&DAT_00011e90,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdbcf;
        _memset(&DAT_00011ea6,0x20,10);
        _pl950__b_385 = s_Payment_Date___0000ebe0[0];
        _pl950__b_385_1._0_1_ = s_Payment_Date___0000ebe0[1];
        _pl950__b_385_1._1_1_ = s_Payment_Date___0000ebe0[2];
        _pl950__b_385_1._2_1_ = s_Payment_Date___0000ebe0[3];
        _pl950__b_385_1._3_1_ = s_Payment_Date___0000ebe0[4];
        _pl950__b_385_1._4_1_ = s_Payment_Date___0000ebe0[5];
        _pl950__b_385_1._5_1_ = s_Payment_Date___0000ebe0[6];
        _pl950__b_385_1._6_1_ = s_Payment_Date___0000ebe0[7];
        DAT_00011eb8 = s_Payment_Date___0000ebe0[8];
        DAT_00011eb8_1._0_1_ = s_Payment_Date___0000ebe0[9];
        DAT_00011eb8_1._1_1_ = s_Payment_Date___0000ebe0[10];
        DAT_00011eb8_1._2_1_ = s_Payment_Date___0000ebe0[0xb];
        DAT_00011eb8_1._3_1_ = s_Payment_Date___0000ebe0[0xc];
        DAT_00011eb8_1._4_1_ = s_Payment_Date___0000ebe0[0xd];
        DAT_00011eb8_1._5_1_ = s_Payment_Date___0000ebe0[0xe];
        DAT_00011eb8_1._6_1_ = s_Payment_Date___0000ebe0[0xf];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc05;
        _memset(&DAT_00011ec0,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc1d;
        _memcpy(&_pl950__b_388,"Cheque Nos     <------------ Payee ------------->      <--Value-->",
                0x42);
        _pl950__b_390 = s_Sort_Account_0000ec34[0];
        _pl950__b_390_1._0_1_ = s_Sort_Account_0000ec34[1];
        _pl950__b_390_1._1_1_ = s_Sort_Account_0000ec34[2];
        _pl950__b_390_1._2_1_ = s_Sort_Account_0000ec34[3];
        _pl950__b_390_1._3_1_ = s_Sort_Account_0000ec34[4];
        _pl950__b_390_1._4_1_ = s_Sort_Account_0000ec34[5];
        _pl950__b_390_1._5_1_ = s_Sort_Account_0000ec34[6];
        _pl950__b_390_1._6_1_ = s_Sort_Account_0000ec34[7];
        DAT_00011f28 = s_Sort_Account_0000ec34[8];
        DAT_00011f28_1._0_1_ = s_Sort_Account_0000ec34[9];
        DAT_00011f28_1._1_1_ = s_Sort_Account_0000ec34[10];
        DAT_00011f28_1._2_1_ = s_Sort_Account_0000ec34[0xb];
        DAT_00011f28_1._3_1_ = s_Sort_Account_0000ec34[0xc];
        DAT_00011f28_1._4_1_ = s_Sort_Account_0000ec34[0xd];
        DAT_00011f28_1._5_1_ = s_Sort_Account_0000ec34[0xe];
        DAT_00011f28_1._6_1_ = s_Sort_Account_0000ec34[0xf];
        DAT_00011f30 = s_Account_Name_0000ec45[0];
        DAT_00011f30_1._0_1_ = s_Account_Name_0000ec45[1];
        DAT_00011f30_1._1_1_ = s_Account_Name_0000ec45[2];
        DAT_00011f30_1._2_1_ = s_Account_Name_0000ec45[3];
        DAT_00011f30_1._3_1_ = s_Account_Name_0000ec45[4];
        DAT_00011f30_1._4_1_ = s_Account_Name_0000ec45[5];
        DAT_00011f30_1._5_1_ = s_Account_Name_0000ec45[6];
        DAT_00011f30_1._6_1_ = s_Account_Name_0000ec45[7];
        DAT_00011f38 = s_Account_Name_0000ec45[8];
        DAT_00011f38_1._0_1_ = s_Account_Name_0000ec45[9];
        DAT_00011f38_1._1_1_ = s_Account_Name_0000ec45[10];
        DAT_00011f38_1._2_1_ = s_Account_Name_0000ec45[0xb];
        DAT_00011f38_1._3_1_ = s_Account_Name_0000ec45[0xc];
        DAT_00011f38_1._4_1_ = s_Account_Name_0000ec45[0xd];
        DAT_00011f38_1._5_1_ = s_Account_Name_0000ec45[0xe];
        DAT_00011f38_1._6_1_ = s_Account_Name_0000ec45[0xf];
        DAT_00011f40 = s_Account_Name_0000ec45[0x10];
        DAT_00011f40_1._0_1_ = s_Account_Name_0000ec45[0x11];
        DAT_00011f40_1._1_1_ = s_Account_Name_0000ec45[0x12];
        DAT_00011f40_1._2_1_ = s_Account_Name_0000ec45[0x13];
        DAT_00011f40_1._3_1_ = s_Account_Name_0000ec45[0x14];
        DAT_00011f40_1._4_1_ = s_Account_Name_0000ec45[0x15];
        DAT_00011f40_1._5_1_ = s_Account_Name_0000ec45[0x16];
        DAT_00011f40_1._6_1_ = s_Account_Name_0000ec45[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc76;
        _cob_move(&_cob_all_zero,&_pl950__f_395);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdc90;
        _memset(&DAT_00011f5a,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdcaa;
        _memset(&DAT_00011f60,0x20,0x27);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdcbd;
        _cob_move(&_cob_all_zero,&_pl950__f_399);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdcd3;
        _memset(&_pl950__b_400,0x20,0x37);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdced;
        _memset(&DAT_00011fd7,0x3d,0xb);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd03;
        _memset(&_pl950__b_403,0x20,0x19);
        DAT_00012009 = s_total_0000ec5e[0];
        DAT_00012009_1._0_1_ = s_total_0000ec5e[1];
        DAT_00012009_1._1_1_ = s_total_0000ec5e[2];
        DAT_00012009_1._2_1_ = s_total_0000ec5e[3];
        DAT_00012009_1._3_1_ = s_total_0000ec5e[4];
        DAT_00012009_1._4_1_ = s_total_0000ec5e[5];
        DAT_00012009_1._5_1_ = s_total_0000ec5e[6];
        DAT_00012009_1._6_1_ = s_total_0000ec5e[7];
        DAT_00012011 = s_total_0000ec5e[8];
        DAT_00012011_1._0_1_ = s_total_0000ec5e[9];
        DAT_00012011_1._1_1_ = s_total_0000ec5e[10];
        DAT_00012011_1._2_1_ = s_total_0000ec5e[0xb];
        DAT_00012011_1._3_1_ = s_total_0000ec5e[0xc];
        DAT_00012011_1._4_1_ = s_total_0000ec5e[0xd];
        DAT_00012011_1._5_1_ = s_total_0000ec5e[0xe];
        DAT_00012011_1._6_1_ = s_total_0000ec5e[0xf];
        DAT_00012019 = s_total_0000ec5e[0x10];
        DAT_00012019_1._0_1_ = s_total_0000ec5e[0x11];
        DAT_00012019_1._1_1_ = s_total_0000ec5e[0x12];
        DAT_00012019_1._2_1_ = s_total_0000ec5e[0x13];
        DAT_00012019_1._3_1_ = s_total_0000ec5e[0x14];
        DAT_00012019_1._4_1_ = s_total_0000ec5e[0x15];
        DAT_00012019_1._5_1_ = s_total_0000ec5e[0x16];
        DAT_00012019_1._6_1_ = s_total_0000ec5e[0x17];
        DAT_00012021 = s_total_0000ec5e[0x18];
        DAT_00012021_1._0_1_ = s_total_0000ec5e[0x19];
        DAT_00012021_1._1_1_ = s_total_0000ec5e[0x1a];
        DAT_00012021_1._2_1_ = s_total_0000ec5e[0x1b];
        DAT_00012025 = s_total_0000ec5e[0x1c];
        DAT_00012025_1 = s_total_0000ec5e[0x1d];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd5a;
        _cob_move(&_cob_all_zero,&_pl950__f_406);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd70;
        _memset(&_pl950__b_719,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xdd84;
        _cob_file_malloc(&_pl950__h_PRINT_FILE,0,0);
        *_pl950__h_PRINT_FILE = "print-file";
        _pl950__h_PRINT_FILE[1] = &_pl950__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xddbd;
        _memset(&_pl950__h_PRINT_FILE_status,0x30,2);
        _pl950__h_PRINT_FILE[2] = &_c_23;
        _pl950__h_PRINT_FILE[3] = &_pl950__f_18;
        _pl950__h_PRINT_FILE[4] = 0;
        _pl950__h_PRINT_FILE[10] = 0;
        _pl950__h_PRINT_FILE[0xb] = 0x84;
        _pl950__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl950__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl950__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl950__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl950__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl950__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl950__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl950__h_PRINT_FILE + 0xf) = 0;
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde84;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xde97;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _pl950__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_12d8,&local_12e0);
      *(int *)(_pl950__module + 0x60) = *(int *)(_pl950__module + 0x60) + 1;
      __pl950__last_b_407 = local_12b0;
      __pl950__last_b_415 = local_12b8;
      __pl950__last_b_718 = local_12c0;
      __pl950__last_b_673 = local_12c8;
      local_1300 = &local_1018;
      local_1010 = 0x2f;
      local_1018 = (code *)&LAB_0000098d;
      DAT_00011d5c = *local_12c0;
      DAT_00011d64 = *(undefined2 *)(local_12c0 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x56b0;
      iVar6 = _cob_cmp_numdisp(local_12b8 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_12b8 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x56e0;
      iVar6 = _cob_cmp_numdisp(local_12b8 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x5709;
        iVar6 = _cob_cmp_numdisp(local_12b8 + 0x147,1,2,0);
        uVar3 = DAT_00011d5c;
        if (iVar6 == 0) {
          uVar2 = (undefined2)DAT_00011d5c;
          _pl950__b_348 = (undefined2)DAT_00011d5c;
          uVar5 = DAT_00011d5c._3_2_;
          DAT_00011d5c = CONCAT62(DAT_00011d5c._2_6_,uVar5);
          uVar4 = DAT_00011d5c;
          DAT_00011d5c._5_3_ = SUB83(uVar3,5);
          DAT_00011d5c._0_5_ = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          DAT_00011d5c = CONCAT44(SUB84(s_ccyy_mm_dd_0000e96d._0_8_,4),
                                  *(undefined4 *)((long)local_12c0 + 6));
          uVar3 = DAT_00011d5c;
          DAT_00011d5c._7_1_ = SUB81(s_ccyy_mm_dd_0000e96d._0_8_,7);
          DAT_00011d5c._0_5_ = (undefined5)uVar3;
          DAT_00011d5c._0_7_ =
               CONCAT25(*(undefined2 *)((long)local_12c0 + 3),(undefined5)DAT_00011d5c);
          DAT_00011d64 = *(undefined2 *)local_12c0;
        }
      }
      if (local_1010 == 0x2f) {
        local_1350 = local_1018;
      }
      else {
        local_38 = &_pl950__f_26;
        *(undefined4 *)(local_12d0 + 0x7c) = 1;
        *(undefined4 *)(local_12d0 + 0xac) = 0;
        if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_12d0 + 0x78) = 0;
        }
        bVar8 = true;
        if (_pl950__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_12d0 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5869;
          _pl950__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x587d;
        _pl950__b_2 = (*_pl950__call_maps04)(&_pl950__b_26);
        if (local_1010 == 0x33) {
          local_1350 = local_1018;
        }
        else {
          while( true ) {
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_28 = &_pl950__f_673;
            local_20 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 4;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5998;
              _pl950__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x59c4;
            _pl950__b_2 = (*_pl950__call_acas000)
                                    (local_12b8,&_pl950__b_51,local_12c8,&_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x38) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_316;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5af1;
              _pl950__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5b28;
            _pl950__b_2 = (*_pl950__call_acas004)
                                    (local_12b8,0x11cda,&_pl950__b_51,local_12c8,&_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x39) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_309;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5c55;
              _pl950__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5c8c;
            _pl950__b_2 = (*_pl950__call_acas005)
                                    (local_12b8,0x11cd3,&_pl950__b_51,local_12c8,&_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x3a) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_260;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5db9;
              _pl950__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5dec;
            _pl950__b_2 = (*_pl950__call_acas006)
                                    (local_12b8,&_pl950__b_260,&_pl950__b_51,local_12c8,
                                     &_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x3b) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_224;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5f19;
              _pl950__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5f4c;
            _pl950__b_2 = (*_pl950__call_acas007)
                                    (local_12b8,&_pl950__b_224,&_pl950__b_51,local_12c8,
                                     &_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x3c) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_277;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6079;
              _pl950__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x60ac;
            _pl950__b_2 = (*_pl950__call_acas008)
                                    (local_12b8,&_pl950__b_277,&_pl950__b_51,local_12c8,
                                     &_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x3d) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_310;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x61d9;
              _pl950__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6210;
            _pl950__b_2 = (*_pl950__call_acas010)
                                    (local_12b8,0x11cd4,&_pl950__b_51,local_12c8,&_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x3e) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_311;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6336;
              _pl950__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x636d;
            _pl950__b_2 = (*_pl950__call_acas011)
                                    (local_12b8,0x11cd5,&_pl950__b_51,local_12c8,&_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x3f) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_312;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x649a;
              _pl950__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x64d1;
            _pl950__b_2 = (*_pl950__call_acas012)
                                    (local_12b8,0x11cd6,&_pl950__b_51,local_12c8,&_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x40) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_290;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x65fe;
              _pl950__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6631;
            _pl950__b_2 = (*_pl950__call_acas013)
                                    (local_12b8,&_pl950__b_290,&_pl950__b_51,local_12c8,
                                     &_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x41) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_313;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x675e;
              _pl950__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6795;
            _pl950__b_2 = (*_pl950__call_acas014)
                                    (local_12b8,0x11cd7,&_pl950__b_51,local_12c8,&_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x42) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_314;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x68c2;
              _pl950__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x68f9;
            _pl950__b_2 = (*_pl950__call_acas015)
                                    (local_12b8,0x11cd8,&_pl950__b_51,local_12c8,&_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x43) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_316;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6a26;
              _pl950__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6a5d;
            _pl950__b_2 = (*_pl950__call_acas016)
                                    (local_12b8,0x11cda,&_pl950__b_51,local_12c8,&_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x44) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_315;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6b8a;
              _pl950__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6bc1;
            _pl950__b_2 = (*_pl950__call_acas017)
                                    (local_12b8,0x11cd9,&_pl950__b_51,local_12c8,&_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x45) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_317;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6cee;
              _pl950__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6d25;
            _pl950__b_2 = (*_pl950__call_acas019)
                                    (local_12b8,0x11cdb,&_pl950__b_51,local_12c8,&_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x46) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_160;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6e52;
              _pl950__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6e85;
            _pl950__b_2 = (*_pl950__call_acas022)
                                    (local_12b8,&_pl950__b_160,&_pl950__b_51,local_12c8,
                                     &_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x47) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_315;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6fb2;
              _pl950__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6fe9;
            _pl950__b_2 = (*_pl950__call_acas023)
                                    (local_12b8,0x11cd9,&_pl950__b_51,local_12c8,&_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x48) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_318;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x7116;
              _pl950__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x714d;
            _pl950__b_2 = (*_pl950__call_acas026)
                                    (local_12b8,0x11cdc,&_pl950__b_51,local_12c8,&_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x49) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_199;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x727a;
              _pl950__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x72ad;
            _pl950__b_2 = (*_pl950__call_acas029)
                                    (local_12b8,&_pl950__b_199,&_pl950__b_51,local_12c8,
                                     &_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x4a) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_318;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x73da;
              _pl950__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7411;
            _pl950__b_2 = (*_pl950__call_acas030)
                                    (local_12b8,0x11cdc,&_pl950__b_51,local_12c8,&_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x4b) {
              local_1350 = *local_1300;
              goto LAB_0000e09d;
            }
            DAT_00011453 = 0x31;
            _DAT_00010c20 = local_12b8;
            local_38 = &_pl950__f_415;
            local_30 = &_pl950__f_222;
            local_28 = &_pl950__f_51;
            _DAT_00010cc8 = local_12c8;
            local_20 = &_pl950__f_673;
            local_18 = &_pl950__f_319;
            *(undefined4 *)(local_12d0 + 0x7c) = 5;
            *(undefined4 *)(local_12d0 + 0xac) = 0;
            if ((*(uint *)(local_12d0 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12d0 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl950__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_12d0 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x753e;
              _pl950__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x7571;
            _pl950__b_2 = (*_pl950__call_acas032)
                                    (local_12b8,&_pl950__b_206,&_pl950__b_51,local_12c8,
                                     &_pl950__b_319);
            if (*(int *)(local_1300 + 1) == 0x4c) break;
            _DAT_0001181e = 0x3130;
            DAT_00011820 = 0x32;
            *(undefined4 *)(local_1300 + 3) = 0x38;
            local_1300[2] = (code *)&LAB_000075e0;
            local_1300 = local_1300 + 2;
          }
          local_1350 = *local_1300;
        }
      }
LAB_0000e09d:
                    /* WARNING: Could not recover jumptable at 0x0000e0a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1350)();
      return uVar7;
    }
    local_12a4 = 0xffffffff;
  }
LAB_0000e06f:
  if (*(long *)PTR____stack_chk_guard_0000f008 == local_10) {
    return (ulong)local_12a4;
  }
LAB_0000e0a6:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000e0ab;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl950_module_init
// Address:  0000e0b0
// ========================================

void _pl950_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl950";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:50";
  *(char **)(param_1 + 0x20) = "pl950.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b80a;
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
// Address:  0000e21f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e21f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00010000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000e225
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e225. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00010008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000e22b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e22b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00010010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000e231
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e231. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00010018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000e237
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e237. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00010020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000e23d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e23d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00010028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000e243
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e243. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00010030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000e249
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e249. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00010038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000e24f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e24f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00010040)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000e255
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e255. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00010048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000e25b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e25b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00010050)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000e261
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e261. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00010058)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000e267
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e267. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00010060)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000e26d
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e26d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00010068)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000e273
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e273. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00010070)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000e279
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e279. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00010078)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000e27f
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e27f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00010080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000e285
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e285. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00010088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000e28b
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e28b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00010090)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000e291
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e291. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00010098)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000e297
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e297. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000100a0)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000e29d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e29d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000100a8)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000e2a3
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000100b0)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000e2a9
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000100b8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000e2af
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000100c0)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0000e2b5
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000100c8)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0000e2bb
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_000100d0)();
  return;
}


// ========================================
// Function: _cob_inspect_leading
// Address:  0000e2c1
// ========================================

void _cob_inspect_leading(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_000100d8)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000e2c7
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_leading_5_000100e0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000e2cd
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_000100e8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000e2d3
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000100f0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000e2d9
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000100f8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000e2df
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00010100)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000e2e5
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00010108)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000e2eb
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00010110)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000e2f1
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00010118)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000e2f7
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00010120)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000e2fd
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e2fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00010128)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000e303
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e303. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00010130)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000e309
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e309. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00010138)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000e30f
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e30f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00010140)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000e315
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e315. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00010148)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000e31b
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e31b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00010150)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000e321
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e321. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_00010158)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000e327
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000e327. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00010160)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000e32d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e32d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00010168)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000e333
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e333. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00010170)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000e339
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000e339. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00010178)();
  return pvVar1;
}



// Summary: 52 functions decompiled, 0 failed
