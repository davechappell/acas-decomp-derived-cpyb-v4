// Ghidra decompiled output for: pl910.dylib
// Decompiled at: Mon Apr 06 12:07:06 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl910.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl910
// Address:  00000710
// ========================================

void _pl910(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl910_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl910_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl910_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_1258;
  code **local_1228;
  undefined8 local_1220;
  undefined *local_1218;
  undefined *local_1210;
  undefined8 local_1208;
  undefined8 local_1200;
  long local_11f8;
  undefined8 local_11f0;
  undefined8 *local_11e8;
  long local_11e0;
  undefined8 local_11d8;
  int local_11d0;
  uint local_11cc;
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
  local_11d0 = param_1;
  auVar9 = ____chkstk_darwin();
  local_11e0 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000d008;
  local_1200 = 0;
  local_1208 = 0;
  local_11f0 = param_5;
  local_11e8 = param_4;
  local_11d8 = param_2;
  if (local_11d0 < 0) {
    if (local_11d0 == -10) {
      local_11cc = 0;
    }
    else {
      if (local_11d0 != -0x14) {
        if (_pl910__initialized == 0) {
          local_11cc = 0;
          goto LAB_0000b887;
        }
        if ((_pl910__module != 0) && (*(int *)(_pl910__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000d008 != local_10) goto LAB_0000b8be;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb734;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl910__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xb75b;
          _cob_close(_pl910__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb76b;
        _cob_file_free(&_pl910__h_PRINT_FILE,0);
        _pl910__call_acas032 = (code *)0x0;
        _pl910__call_acas030 = (code *)0x0;
        _pl910__call_acas029 = (code *)0x0;
        _pl910__call_acas026 = (code *)0x0;
        _pl910__call_acas023 = (code *)0x0;
        _pl910__call_acas022 = (code *)0x0;
        _pl910__call_acas019 = (code *)0x0;
        _pl910__call_acas017 = (code *)0x0;
        _pl910__call_acas016 = (code *)0x0;
        _pl910__call_acas015 = (code *)0x0;
        _pl910__call_acas014 = (code *)0x0;
        _pl910__call_acas013 = (code *)0x0;
        _pl910__call_acas012 = (code *)0x0;
        _pl910__call_acas011 = (code *)0x0;
        _pl910__call_acas010 = (code *)0x0;
        _pl910__call_acas008 = (code *)0x0;
        _pl910__call_acas007 = (code *)0x0;
        _pl910__call_acas006 = (code *)0x0;
        _pl910__call_acas005 = (code *)0x0;
        _pl910__call_acas004 = (code *)0x0;
        _pl910__call_acas000 = (code *)0x0;
        _pl910__call_maps04 = (code *)0x0;
        __pl910__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb873;
        _cob_module_free(&_pl910__module);
        _pl910__initialized = 0;
      }
      local_11cc = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_pl910__module,&local_11f8,0,local_11d0,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl910__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000a620;
      if (_pl910__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa64d;
        _pl910_module_init(_pl910__module);
        *(undefined8 *)(_pl910__module + 0x38) = 0;
        *(undefined **)(_pl910__module + 0x40) = &_pl910__f_650;
        *(undefined8 *)(_pl910__module + 0x48) = 0;
        *(undefined8 *)(_pl910__module + 0x98) = 0;
        *(undefined8 *)(_pl910__module + 0xa0) = 0;
        *(undefined8 *)(_pl910__module + 0xa8) = 0;
        *(undefined8 *)(_pl910__module + 0xb0) = 0;
        *(undefined8 *)(_pl910__module + 0xc0) = 0;
        *(undefined8 *)(_pl910__module + 0xb8) = 0;
        *(undefined8 *)(_pl910__module + 200) = 0;
        *(undefined8 *)(_pl910__module + 0xd0) = 0;
        *(undefined8 *)(_pl910__module + 0xd8) = 0;
        *(undefined8 *)(_pl910__module + 0xe0) = 0;
        *(undefined8 *)(_pl910__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa74f;
        _cob_set_cancel(_pl910__module);
        __pl910__b_2 = 0;
        _pl910__b_19 = s_PL910__3_02_10__0000bdfc[0];
        _pl910__b_19_1._0_1_ = s_PL910__3_02_10__0000bdfc[1];
        _pl910__b_19_1._1_1_ = s_PL910__3_02_10__0000bdfc[2];
        _pl910__b_19_1._2_1_ = s_PL910__3_02_10__0000bdfc[3];
        _pl910__b_19_1._3_1_ = s_PL910__3_02_10__0000bdfc[4];
        _pl910__b_19_1._4_1_ = s_PL910__3_02_10__0000bdfc[5];
        _pl910__b_19_1._5_1_ = s_PL910__3_02_10__0000bdfc[6];
        _pl910__b_19_1._6_1_ = s_PL910__3_02_10__0000bdfc[7];
        DAT_0000eb58 = s_PL910__3_02_10__0000bdfc[8];
        DAT_0000eb58_1._0_1_ = s_PL910__3_02_10__0000bdfc[9];
        DAT_0000eb58_1._1_1_ = s_PL910__3_02_10__0000bdfc[10];
        DAT_0000eb58_1._2_1_ = s_PL910__3_02_10__0000bdfc[0xb];
        DAT_0000eb5c = s_PL910__3_02_10__0000bdfc[0xc];
        DAT_0000eb5c_1 = s_PL910__3_02_10__0000bdfc[0xd];
        DAT_0000eb5e = s_PL910__3_02_10__0000bdfc[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa7a5;
        _memcpy(&_pl910__b_20,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa7c1;
        _memcpy(&DAT_0000ebd5,"Smart_Tank_7300                                 ",0x30);
        DAT_0000ec05 = s_prt_1_0000beb3[0];
        DAT_0000ec05_1._0_1_ = s_prt_1_0000beb3[1];
        DAT_0000ec05_1._1_1_ = s_prt_1_0000beb3[2];
        DAT_0000ec05_1._2_1_ = s_prt_1_0000beb3[3];
        DAT_0000ec05_1._3_1_ = s_prt_1_0000beb3[4];
        DAT_0000ec05_1._4_1_ = s_prt_1_0000beb3[5];
        DAT_0000ec05_1._5_1_ = s_prt_1_0000beb3[6];
        DAT_0000ec05_1._6_1_ = s_prt_1_0000beb3[7];
        DAT_0000ec0d = s_prt_1_0000beb3[8];
        DAT_0000ec0d_1._0_1_ = s_prt_1_0000beb3[9];
        DAT_0000ec0d_1._1_1_ = s_prt_1_0000beb3[10];
        DAT_0000ec0d_1._2_1_ = s_prt_1_0000beb3[0xb];
        DAT_0000ec0d_1._3_1_ = s_prt_1_0000beb3[0xc];
        DAT_0000ec0d_1._4_1_ = s_prt_1_0000beb3[0xd];
        DAT_0000ec0d_1._5_1_ = s_prt_1_0000beb3[0xe];
        DAT_0000ec0d_1._6_1_ = s_prt_1_0000beb3[0xf];
        DAT_0000ec15 = s_prt_1_0000beb3[0x10];
        DAT_0000ec15_1._0_1_ = s_prt_1_0000beb3[0x11];
        DAT_0000ec15_1._1_1_ = s_prt_1_0000beb3[0x12];
        DAT_0000ec15_1._2_1_ = s_prt_1_0000beb3[0x13];
        DAT_0000ec15_1._3_1_ = s_prt_1_0000beb3[0x14];
        DAT_0000ec15_1._4_1_ = s_prt_1_0000beb3[0x15];
        DAT_0000ec15_1._5_1_ = s_prt_1_0000beb3[0x16];
        DAT_0000ec15_1._6_1_ = s_prt_1_0000beb3[0x17];
        _pl910__b_24 = s_prt_1_0000beb3[0];
        _pl910__b_24_1._0_1_ = s_prt_1_0000beb3[1];
        _pl910__b_24_1._1_1_ = s_prt_1_0000beb3[2];
        _pl910__b_24_1._2_1_ = s_prt_1_0000beb3[3];
        _pl910__b_24_1._3_1_ = s_prt_1_0000beb3[4];
        _pl910__b_24_1._4_1_ = s_prt_1_0000beb3[5];
        _pl910__b_24_1._5_1_ = s_prt_1_0000beb3[6];
        _pl910__b_24_1._6_1_ = s_prt_1_0000beb3[7];
        DAT_0000ec28 = s_prt_1_0000beb3[8];
        DAT_0000ec28_1._0_1_ = s_prt_1_0000beb3[9];
        DAT_0000ec28_1._1_1_ = s_prt_1_0000beb3[10];
        DAT_0000ec28_1._2_1_ = s_prt_1_0000beb3[0xb];
        DAT_0000ec28_1._3_1_ = s_prt_1_0000beb3[0xc];
        DAT_0000ec28_1._4_1_ = s_prt_1_0000beb3[0xd];
        DAT_0000ec28_1._5_1_ = s_prt_1_0000beb3[0xe];
        DAT_0000ec28_1._6_1_ = s_prt_1_0000beb3[0xf];
        DAT_0000ec30 = s_prt_1_0000beb3[0x10];
        DAT_0000ec30_1._0_1_ = s_prt_1_0000beb3[0x11];
        DAT_0000ec30_1._1_1_ = s_prt_1_0000beb3[0x12];
        DAT_0000ec30_1._2_1_ = s_prt_1_0000beb3[0x13];
        DAT_0000ec30_1._3_1_ = s_prt_1_0000beb3[0x14];
        DAT_0000ec30_1._4_1_ = s_prt_1_0000beb3[0x15];
        DAT_0000ec30_1._5_1_ = s_prt_1_0000beb3[0x16];
        DAT_0000ec30_1._6_1_ = s_prt_1_0000beb3[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa82b;
        _memset(&_pl910__b_25,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa842;
        _memset(&DAT_0000ec4a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa858;
        _memset(&_pl910__b_50,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa86f;
        _memset(&DAT_0000ec53,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa889;
        _memset(&DAT_0000ec57,0x30,2);
        DAT_0000ec59 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8aa;
        _memset(&DAT_0000ec5a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8c4;
        _memset(&DAT_0000ec62,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8e1;
        _memset(&DAT_0000ee6f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8fe;
        _memset(&DAT_0000f07c,0x20,0x16);
        DAT_0000f092 = 0x20;
        DAT_0000f093 = 0x30;
        DAT_0000f094 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa930;
        _memset(&DAT_0000f095,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa94d;
        _memset(&DAT_0000f098,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa96a;
        _memset(&DAT_0000f09d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa987;
        _memset(&DAT_0000f29d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9a4;
        _memset(&DAT_0000f2a2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9c1;
        _memset(&DAT_0000f2e2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9de;
        _memset(&DAT_0000f3c9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9fb;
        _memset(&DAT_0000f3cb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa18;
        _memset(&DAT_0000f3d2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa35;
        _memset(&DAT_0000f3de,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa52;
        _memset(&DAT_0000f3ea,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa6f;
        _memset(&DAT_0000f3f6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa8c;
        _memset(&DAT_0000f416,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaaa9;
        _memset(&DAT_0000f456,0x20,5);
        DAT_0000f45b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaacd;
        _memset(&DAT_0000f45c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaae3;
        _memset(&_pl910__b_121,0x20,6);
        DAT_0000f476 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab04;
        _memset(&DAT_0000f477,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab1b;
        _memset(&DAT_0000f47f,0,10);
        DAT_0000f489 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab3c;
        _memset(&DAT_0000f48a,0x20,0x16);
        local_1220 = 5;
        local_1218 = &DAT_0000f4a0;
        local_1210 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab73;
        _cob_set_packed_zero(&local_1220);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab7f;
        _cob_set_packed_zero(&_pl910__f_140);
        local_1220 = 5;
        local_1218 = &DAT_0000f4aa;
        local_1210 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabb6;
        _cob_set_packed_zero(&local_1220);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabc2;
        _cob_set_packed_zero(&_pl910__f_143);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabce;
        _cob_set_packed_zero(&_pl910__f_144);
        local_1220 = 5;
        local_1218 = &DAT_0000f4b9;
        local_1210 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac05;
        _cob_set_packed_zero(&local_1220);
        local_1220 = 5;
        local_1218 = &DAT_0000f4be;
        local_1210 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac3c;
        _cob_set_packed_zero(&local_1220);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac48;
        _cob_set_packed_zero(&_pl910__f_147);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac54;
        _cob_set_packed_zero(&_pl910__f_148);
        DAT_0000f4cd = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac72;
        _memset(&DAT_0000f4ce,0,0xe);
        DAT_0000f4dc = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac90;
        _memset(&DAT_0000f4dd,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaca6;
        _memset(&_pl910__b_159,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacc0;
        _memset(&DAT_0000f4f7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacda;
        _memset(&DAT_0000f4f9,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacf4;
        _memset(&DAT_0000f5b3,0,0x2f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad00;
        _cob_set_packed_zero(&_pl910__f_186);
        local_1220 = 6;
        local_1218 = &DAT_0000f5e8;
        local_1210 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad39;
        _cob_set_packed_zero(&local_1220);
        local_1220 = 6;
        local_1218 = &DAT_0000f5ee;
        local_1210 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad72;
        _cob_set_packed_zero(&local_1220);
        local_1220 = 6;
        local_1218 = &DAT_0000f5f4;
        local_1210 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xadab;
        _cob_set_packed_zero(&local_1220);
        local_1220 = 6;
        local_1218 = &DAT_0000f5fa;
        local_1210 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xade4;
        _cob_set_packed_zero(&local_1220);
        local_1220 = 6;
        local_1218 = &DAT_0000f600;
        local_1210 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae1d;
        _cob_set_packed_zero(&local_1220);
        local_1220 = 6;
        local_1218 = &DAT_0000f606;
        local_1210 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae56;
        _cob_set_packed_zero(&local_1220);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae73;
        _memset(&DAT_0000f60c,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae90;
        _memset(&DAT_0000f610,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaea6;
        _memset(&_pl910__b_198,0x20,0x71);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaebc;
        _memset(&_pl910__b_205,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaed6;
        _memset(&DAT_0000f6a7,0x30,2);
        DAT_0000f6a9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaef4;
        _memset(&DAT_0000f6aa,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf00;
        _cob_set_packed_zero(&_pl910__f_214);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf17;
        _memset(&DAT_0000f6bf,0,5);
        local_1220 = 5;
        local_1218 = &DAT_0000f6c4;
        local_1210 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf4e;
        _cob_set_packed_zero(&local_1220);
        local_1220 = 3;
        local_1218 = &DAT_0000f6c9;
        local_1210 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf85;
        _cob_set_packed_zero(&local_1220);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf9f;
        _memset(&DAT_0000f6cc,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xafd4;
        ___memcpy_chk(&DAT_0000f6d6,&DAT_0000f6bf,0x17,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaff7;
        ___memcpy_chk(&DAT_0000f6ed,&DAT_0000f6bf,0x2e,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb01a;
        ___memcpy_chk(&DAT_0000f71b,&DAT_0000f6bf,0x5c,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb040;
        ___memcpy_chk(&DAT_0000f777,&DAT_0000f6bf,0x17);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb056;
        _memset(&_pl910__b_223,0x20,0x11);
        _pl910__b_241 = 0x31;
        DAT_0000f7b1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb07e;
        _memset(&DAT_0000f7b2,0x30,6);
        _pl910__b_247 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0a2;
        _memset(&DAT_0000f7c4,0x30,2);
        DAT_0000f7c6 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0c3;
        _memset(&DAT_0000f7c7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0cf;
        _cob_set_packed_zero(&_pl910__f_252);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0e9;
        _memset(&DAT_0000f7ce,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0f5;
        _cob_set_packed_zero(&_pl910__f_254);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb101;
        _cob_set_packed_zero(&_pl910__f_255);
        DAT_0000f7da = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb11e;
        _memset(&_pl910__b_257,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb134;
        _memset(&_pl910__b_258,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb14c;
        _memcpy(&_pl910__b_280,"PL901 PE 910-01 LOGIC: Note and hit return",0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb162;
        _memset(&_pl910__b_282,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb17c;
        _memset(&DAT_0000f849,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb196;
        _memset(&DAT_0000f852,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1b0;
        _memset(&DAT_0000f85b,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1ca;
        _memset(&DAT_0000f864,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1e4;
        _memset(&DAT_0000f86d,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1fe;
        _memset(&DAT_0000f876,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb218;
        _memset(&DAT_0000f87f,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb232;
        _memset(&DAT_0000f888,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb24c;
        _memset(&DAT_0000f891,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb262;
        _memset(&_pl910__b_293,0x20,0x38);
        DAT_0000f8d8 = s_Payments_Due_Report_0000bef7[0];
        DAT_0000f8d8_1._0_1_ = s_Payments_Due_Report_0000bef7[1];
        DAT_0000f8d8_1._1_1_ = s_Payments_Due_Report_0000bef7[2];
        DAT_0000f8d8_1._2_1_ = s_Payments_Due_Report_0000bef7[3];
        DAT_0000f8d8_1._3_1_ = s_Payments_Due_Report_0000bef7[4];
        DAT_0000f8d8_1._4_1_ = s_Payments_Due_Report_0000bef7[5];
        DAT_0000f8d8_1._5_1_ = s_Payments_Due_Report_0000bef7[6];
        DAT_0000f8d8_1._6_1_ = s_Payments_Due_Report_0000bef7[7];
        DAT_0000f8e0 = s_Payments_Due_Report_0000bef7[8];
        DAT_0000f8e0_1._0_1_ = s_Payments_Due_Report_0000bef7[9];
        DAT_0000f8e0_1._1_1_ = s_Payments_Due_Report_0000bef7[10];
        DAT_0000f8e0_1._2_1_ = s_Payments_Due_Report_0000bef7[0xb];
        DAT_0000f8e0_1._3_1_ = s_Payments_Due_Report_0000bef7[0xc];
        DAT_0000f8e0_1._4_1_ = s_Payments_Due_Report_0000bef7[0xd];
        DAT_0000f8e0_1._5_1_ = s_Payments_Due_Report_0000bef7[0xe];
        DAT_0000f8e0_1._6_1_ = s_Payments_Due_Report_0000bef7[0xf];
        DAT_0000f8e8 = s_Payments_Due_Report_0000bef7[0x10];
        DAT_0000f8e8_1._0_1_ = s_Payments_Due_Report_0000bef7[0x11];
        DAT_0000f8e8_1._1_1_ = s_Payments_Due_Report_0000bef7[0x12];
        DAT_0000f8e8_1._2_1_ = s_Payments_Due_Report_0000bef7[0x13];
        DAT_0000f8e8_1._3_1_ = s_Payments_Due_Report_0000bef7[0x14];
        DAT_0000f8e8_1._4_1_ = s_Payments_Due_Report_0000bef7[0x15];
        DAT_0000f8e8_1._5_1_ = s_Payments_Due_Report_0000bef7[0x16];
        DAT_0000f8e8_1._6_1_ = s_Payments_Due_Report_0000bef7[0x17];
        DAT_0000f8f0 = s_Prior_To_0000bf10[0];
        DAT_0000f8f0_1._0_1_ = s_Prior_To_0000bf10[1];
        DAT_0000f8f0_1._1_1_ = s_Prior_To_0000bf10[2];
        DAT_0000f8f0_1._2_1_ = s_Prior_To_0000bf10[3];
        DAT_0000f8f0_1._3_1_ = s_Prior_To_0000bf10[4];
        DAT_0000f8f0_1._4_1_ = s_Prior_To_0000bf10[5];
        DAT_0000f8f0_1._5_1_ = s_Prior_To_0000bf10[6];
        DAT_0000f8f0_1._6_1_ = s_Prior_To_0000bf10[7];
        DAT_0000f8f8 = s_Prior_To_0000bf10[8];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb2c0;
        _memset(&DAT_0000f8f9,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb2da;
        _memset(&DAT_0000f903,0x20,0x19);
        DAT_0000f91c = s_Page_0000bf1a[0];
        DAT_0000f91c_1._0_1_ = s_Page_0000bf1a[1];
        DAT_0000f91c_1._1_1_ = s_Page_0000bf1a[2];
        DAT_0000f91c_1._2_1_ = s_Page_0000bf1a[3];
        DAT_0000f920 = s_Page_0000bf1a[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb305;
        _cob_move(&_cob_all_zero,&_pl910__f_300);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb31b;
        _memset(&_pl910__b_301,0x20,0x38);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb335;
        _memset(&DAT_0000f968,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb34f;
        _memset(&DAT_0000f97b,0x20,0x2f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb369;
        _memset(&DAT_0000f9aa,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb381;
        _memcpy(&_pl910__b_306," Number   Supplier                    ",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb39d;
        _memcpy(&DAT_0000f9e6,
                "Folio M    Date     Invoice      Current       30 +        60 +        90 +       Total to Pay"
                ,0x5e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3b3;
        _memset(&_pl910__b_309,0x20,0x23);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3c6;
        _cob_move(&_cob_all_zero,&_pl910__f_312);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3e0;
        _memset(&DAT_0000fa7c,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3fa;
        _memset(&DAT_0000fa7e,0x20,0x17);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb40d;
        _cob_move(&_cob_all_zero,&_pl910__f_316);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb420;
        _cob_move(&_cob_all_zero,&_pl910__f_317);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb433;
        _cob_move(&_cob_all_zero,&_pl910__f_318);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb446;
        _cob_move(&_cob_all_zero,&_pl910__f_319);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb460;
        _memset(&DAT_0000fac5,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb473;
        _cob_move(&_cob_all_zero,&_pl910__f_321);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb48b;
        _memcpy(&_pl910__b_322,
                "    Total                                                            ",0x45);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb49e;
        _cob_move(&_cob_all_zero,&_pl910__f_324);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb4b1;
        _cob_move(&_cob_all_zero,&_pl910__f_325);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb4c4;
        _cob_move(&_cob_all_zero,&_pl910__f_326);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb4d7;
        _cob_move(&_cob_all_zero,&_pl910__f_327);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb4f1;
        _memset(&DAT_0000fb55,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb504;
        _cob_move(&_cob_all_zero,&_pl910__f_329);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb51a;
        _memset(&_pl910__b_330,0x20,0x45);
        DAT_0000fbb5 = s__________0000bfec[0];
        DAT_0000fbb5_1._0_1_ = s__________0000bfec[1];
        DAT_0000fbb5_1._1_1_ = s__________0000bfec[2];
        DAT_0000fbb5_1._2_1_ = s__________0000bfec[3];
        DAT_0000fbb5_1._3_1_ = s__________0000bfec[4];
        DAT_0000fbb5_1._4_1_ = s__________0000bfec[5];
        DAT_0000fbb5_1._5_1_ = s__________0000bfec[6];
        DAT_0000fbb5_1._6_1_ = s__________0000bfec[7];
        DAT_0000fbbd = s__________0000bfec[8];
        DAT_0000fbbd_1._0_1_ = s__________0000bfec[9];
        DAT_0000fbbd_1._1_1_ = s__________0000bfec[10];
        DAT_0000fbbd_1._2_1_ = s__________0000bfec[0xb];
        DAT_0000fbc1 = s__________0000bfec[0];
        DAT_0000fbc1_1._0_1_ = s__________0000bfec[1];
        DAT_0000fbc1_1._1_1_ = s__________0000bfec[2];
        DAT_0000fbc1_1._2_1_ = s__________0000bfec[3];
        DAT_0000fbc1_1._3_1_ = s__________0000bfec[4];
        DAT_0000fbc1_1._4_1_ = s__________0000bfec[5];
        DAT_0000fbc1_1._5_1_ = s__________0000bfec[6];
        DAT_0000fbc1_1._6_1_ = s__________0000bfec[7];
        DAT_0000fbc9 = s__________0000bfec[8];
        DAT_0000fbc9_1._0_1_ = s__________0000bfec[9];
        DAT_0000fbc9_1._1_1_ = s__________0000bfec[10];
        DAT_0000fbc9_1._2_1_ = s__________0000bfec[0xb];
        DAT_0000fbcd = s__________0000bfec[0];
        DAT_0000fbcd_1._0_1_ = s__________0000bfec[1];
        DAT_0000fbcd_1._1_1_ = s__________0000bfec[2];
        DAT_0000fbcd_1._2_1_ = s__________0000bfec[3];
        DAT_0000fbcd_1._3_1_ = s__________0000bfec[4];
        DAT_0000fbcd_1._4_1_ = s__________0000bfec[5];
        DAT_0000fbcd_1._5_1_ = s__________0000bfec[6];
        DAT_0000fbcd_1._6_1_ = s__________0000bfec[7];
        DAT_0000fbd5 = s__________0000bfec[8];
        DAT_0000fbd5_1._0_1_ = s__________0000bfec[9];
        DAT_0000fbd5_1._1_1_ = s__________0000bfec[10];
        DAT_0000fbd5_1._2_1_ = s__________0000bfec[0xb];
        DAT_0000fbd9 = s__________0000bfec[0];
        DAT_0000fbd9_1._0_1_ = s__________0000bfec[1];
        DAT_0000fbd9_1._1_1_ = s__________0000bfec[2];
        DAT_0000fbd9_1._2_1_ = s__________0000bfec[3];
        DAT_0000fbd9_1._3_1_ = s__________0000bfec[4];
        DAT_0000fbd9_1._4_1_ = s__________0000bfec[5];
        DAT_0000fbd9_1._5_1_ = s__________0000bfec[6];
        DAT_0000fbd9_1._6_1_ = s__________0000bfec[7];
        DAT_0000fbe1 = s__________0000bfec[8];
        DAT_0000fbe1_1._0_1_ = s__________0000bfec[9];
        DAT_0000fbe1_1._1_1_ = s__________0000bfec[10];
        DAT_0000fbe1_1._2_1_ = s__________0000bfec[0xb];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb59c;
        _memset(&DAT_0000fbe5,0x20,4);
        DAT_0000fbe9 = s__________0000bff9[0];
        DAT_0000fbe9_1._0_1_ = s__________0000bff9[1];
        DAT_0000fbe9_1._1_1_ = s__________0000bff9[2];
        DAT_0000fbe9_1._2_1_ = s__________0000bff9[3];
        DAT_0000fbe9_1._3_1_ = s__________0000bff9[4];
        DAT_0000fbe9_1._4_1_ = s__________0000bff9[5];
        DAT_0000fbe9_1._5_1_ = s__________0000bff9[6];
        DAT_0000fbe9_1._6_1_ = s__________0000bff9[7];
        DAT_0000fbf1 = s__________0000bff9[8];
        DAT_0000fbf1_1._0_1_ = s__________0000bff9[9];
        DAT_0000fbf1_1._1_1_ = s__________0000bff9[10];
        DAT_0000fbf1_1._2_1_ = s__________0000bff9[0xb];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb5cc;
        _memset(&_pl910__b_650,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb5e0;
        _cob_file_malloc(&_pl910__h_PRINT_FILE,0,0);
        *_pl910__h_PRINT_FILE = "print-file";
        _pl910__h_PRINT_FILE[1] = &_pl910__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb619;
        _memset(&_pl910__h_PRINT_FILE_status,0x30,2);
        _pl910__h_PRINT_FILE[2] = &_c_27;
        _pl910__h_PRINT_FILE[3] = &_pl910__f_18;
        _pl910__h_PRINT_FILE[4] = 0;
        _pl910__h_PRINT_FILE[10] = 0;
        _pl910__h_PRINT_FILE[0xb] = 0x84;
        _pl910__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl910__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl910__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl910__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl910__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl910__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl910__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl910__h_PRINT_FILE + 0xf) = 0;
        _pl910__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_1200,&local_1208);
      *(int *)(_pl910__module + 0x60) = *(int *)(_pl910__module + 0x60) + 1;
      __pl910__last_b_338 = local_11d8;
      __pl910__last_b_346 = local_11e0;
      __pl910__last_b_649 = local_11e8;
      __pl910__last_b_604 = local_11f0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x96a;
      _cob_move(&_pl910__f_19,&_pl910__f_294);
      _DAT_0000e918 = local_11e0 + 0x1f;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x98f;
      _cob_move(&_pl910__f_366,&_pl910__f_302);
      local_1228 = &local_1018;
      local_1010 = 0x1c;
      local_1018 = (code *)&LAB_000009c5;
      DAT_0000f7fc = *local_11e8;
      DAT_0000f804 = *(undefined2 *)(local_11e8 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x3375;
      iVar6 = _cob_cmp_numdisp(local_11e0 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_11e0 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x33a5;
      iVar6 = _cob_cmp_numdisp(local_11e0 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x33ce;
        iVar6 = _cob_cmp_numdisp(local_11e0 + 0x147,1,2,0);
        uVar3 = DAT_0000f7fc;
        if (iVar6 == 0) {
          uVar2 = (undefined2)DAT_0000f7fc;
          _pl910__b_258 = (undefined2)DAT_0000f7fc;
          uVar5 = DAT_0000f7fc._3_2_;
          DAT_0000f7fc = CONCAT62(DAT_0000f7fc._2_6_,uVar5);
          uVar4 = DAT_0000f7fc;
          DAT_0000f7fc._5_3_ = SUB83(uVar3,5);
          DAT_0000f7fc._0_5_ = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          DAT_0000f7fc = CONCAT44(SUB84(s_ccyy_mm_dd_0000bd21._0_8_,4),
                                  *(undefined4 *)((long)local_11e8 + 6));
          uVar3 = DAT_0000f7fc;
          DAT_0000f7fc._7_1_ = SUB81(s_ccyy_mm_dd_0000bd21._0_8_,7);
          DAT_0000f7fc._0_5_ = (undefined5)uVar3;
          DAT_0000f7fc._0_7_ =
               CONCAT25(*(undefined2 *)((long)local_11e8 + 3),(undefined5)DAT_0000f7fc);
          DAT_0000f804 = *(undefined2 *)local_11e8;
        }
      }
      if (local_1010 == 0x1c) {
        local_1258 = local_1018;
      }
      else {
        local_38 = &_pl910__f_25;
        *(undefined4 *)(local_11f8 + 0x7c) = 1;
        *(undefined4 *)(local_11f8 + 0xac) = 0;
        if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_11f8 + 0x78) = 0;
        }
        bVar8 = true;
        if (_pl910__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_11f8 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x352e;
          _pl910__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3542;
        __pl910__b_2 = (*_pl910__call_maps04)(&_pl910__b_25);
        if (local_1010 == 0x20) {
          local_1258 = local_1018;
        }
        else {
          while( true ) {
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_28 = &_pl910__f_604;
            local_20 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 4;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x365d;
              _pl910__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3689;
            __pl910__b_2 = (*_pl910__call_acas000)
                                     (local_11e0,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x25) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_238;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x37b6;
              _pl910__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x37ed;
            __pl910__b_2 = (*_pl910__call_acas004)
                                     (local_11e0,0xf79e,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x26) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_227;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x391a;
              _pl910__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3951;
            __pl910__b_2 = (*_pl910__call_acas005)
                                     (local_11e0,0xf793,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x27) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_228;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3a7e;
              _pl910__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3ab5;
            __pl910__b_2 = (*_pl910__call_acas006)
                                     (local_11e0,0xf794,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x28) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_229;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3be2;
              _pl910__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c19;
            __pl910__b_2 = (*_pl910__call_acas007)
                                     (local_11e0,0xf795,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x29) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_230;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3d46;
              _pl910__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3d7d;
            __pl910__b_2 = (*_pl910__call_acas008)
                                     (local_11e0,0xf796,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x2a) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_231;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3eaa;
              _pl910__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3ee1;
            __pl910__b_2 = (*_pl910__call_acas010)
                                     (local_11e0,0xf797,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x2b) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_232;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4007;
              _pl910__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x403e;
            __pl910__b_2 = (*_pl910__call_acas011)
                                     (local_11e0,0xf798,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x2c) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_233;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x416b;
              _pl910__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x41a2;
            __pl910__b_2 = (*_pl910__call_acas012)
                                     (local_11e0,0xf799,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x2d) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_234;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x42cf;
              _pl910__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4306;
            __pl910__b_2 = (*_pl910__call_acas013)
                                     (local_11e0,0xf79a,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x2e) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_235;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4433;
              _pl910__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x446a;
            __pl910__b_2 = (*_pl910__call_acas014)
                                     (local_11e0,0xf79b,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x2f) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_236;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4597;
              _pl910__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x45ce;
            __pl910__b_2 = (*_pl910__call_acas015)
                                     (local_11e0,0xf79c,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x30) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_238;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x46fb;
              _pl910__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4732;
            __pl910__b_2 = (*_pl910__call_acas016)
                                     (local_11e0,0xf79e,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x31) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_237;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x485f;
              _pl910__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4896;
            __pl910__b_2 = (*_pl910__call_acas017)
                                     (local_11e0,0xf79d,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x32) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_239;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x49c3;
              _pl910__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x49fa;
            __pl910__b_2 = (*_pl910__call_acas019)
                                     (local_11e0,0xf79f,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x33) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_159;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4b27;
              _pl910__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4b5a;
            __pl910__b_2 = (*_pl910__call_acas022)
                                     (local_11e0,&_pl910__b_159,&_pl910__b_50,local_11f0,
                                      &_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x34) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_237;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4c87;
              _pl910__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4cbe;
            __pl910__b_2 = (*_pl910__call_acas023)
                                     (local_11e0,0xf79d,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x35) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_240;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4deb;
              _pl910__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4e22;
            __pl910__b_2 = (*_pl910__call_acas026)
                                     (local_11e0,0xf7a0,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x36) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_198;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4f4f;
              _pl910__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4f82;
            __pl910__b_2 = (*_pl910__call_acas029)
                                     (local_11e0,&_pl910__b_198,&_pl910__b_50,local_11f0,
                                      &_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x37) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_240;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x50af;
              _pl910__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x50e6;
            __pl910__b_2 = (*_pl910__call_acas030)
                                     (local_11e0,0xf7a0,&_pl910__b_50,local_11f0,&_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x38) {
              local_1258 = *local_1228;
              goto LAB_0000b8b5;
            }
            DAT_0000f093 = 0x31;
            _DAT_0000e900 = local_11e0;
            local_38 = &_pl910__f_346;
            local_30 = &_pl910__f_221;
            local_28 = &_pl910__f_50;
            _DAT_0000e948 = local_11f0;
            local_20 = &_pl910__f_604;
            local_18 = &_pl910__f_241;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl910__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5213;
              _pl910__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5246;
            __pl910__b_2 = (*_pl910__call_acas032)
                                     (local_11e0,&_pl910__b_205,&_pl910__b_50,local_11f0,
                                      &_pl910__b_241);
            if (*(int *)(local_1228 + 1) == 0x39) break;
            _DAT_0000f45e = 0x3130;
            DAT_0000f460 = 0x32;
            *(undefined4 *)(local_1228 + 3) = 0x25;
            local_1228[2] = (code *)&DAT_000052b5;
            local_1228 = local_1228 + 2;
          }
          local_1258 = *local_1228;
        }
      }
LAB_0000b8b5:
                    /* WARNING: Could not recover jumptable at 0x0000b8bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1258)();
      return uVar7;
    }
    local_11cc = 0xffffffff;
  }
LAB_0000b887:
  if (*(long *)PTR____stack_chk_guard_0000d008 == local_10) {
    return (ulong)local_11cc;
  }
LAB_0000b8be:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000b8c3;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl910_module_init
// Address:  0000b8d0
// ========================================

void _pl910_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl910";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:48";
  *(char **)(param_1 + 0x20) = "pl910.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b808;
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
// Address:  0000ba3f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000e000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000ba45
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000e008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000ba4b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000e010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000ba51
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000e018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000ba57
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000e020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000ba5d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000e028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000ba63
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000e030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000ba69
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000e038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000ba6f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000e040)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000ba75
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000e048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000ba7b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000e050)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000ba81
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000e058)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000ba87
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000e060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000ba8d
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000e068)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000ba93
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000e070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000ba99
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000e078)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000ba9f
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ba9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000e080)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000baa5
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000baa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000e088)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000baab
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000baab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000e090)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000bab1
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bab1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000e098)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000bab7
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bab7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000e0a0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000babd
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000babd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000e0a8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000bac3
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bac3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000e0b0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000bac9
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bac9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000e0b8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000bacf
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bacf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000e0c0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000bad5
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bad5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000e0c8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000badb
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000badb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000e0d0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000bae1
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bae1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000e0d8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000bae7
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bae7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000e0e0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000baed
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000baed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000e0e8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000baf3
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000baf3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000e0f0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000baf9
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000baf9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000e0f8)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000baff
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000baff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000e100)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000bb05
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bb05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000e108)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000bb0b
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bb0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000e110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000bb11
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000bb11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000e118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000bb17
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000bb17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000e120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000bb1d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000bb1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000e128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
