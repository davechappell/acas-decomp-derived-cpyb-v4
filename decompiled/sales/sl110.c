// Ghidra decompiled output for: sales_sl110.dylib
// Decompiled at: Mon Apr 06 14:21:41 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl110.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl110
// Address:  00000710
// ========================================

void _sl110(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl110_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl110_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl110_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,long param_5)

{
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  undefined2 uVar6;
  int iVar7;
  undefined8 *puVar8;
  ulong uVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  code *local_1138;
  undefined8 *local_1108;
  undefined8 local_1100;
  undefined *local_10f8;
  undefined *local_10f0;
  undefined8 local_10e8;
  undefined8 local_10e0;
  long *local_10d8;
  long local_10d0;
  undefined8 *local_10c8;
  long local_10c0;
  undefined8 local_10b8;
  int local_10b0;
  uint local_10ac;
  undefined8 local_1028;
  undefined4 local_1020;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_10b0 = param_1;
  auVar11 = ____chkstk_darwin();
  local_10c0 = auVar11._8_8_;
  lVar5 = -auVar11._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000e008;
  local_10e0 = 0;
  local_10e8 = 0;
  local_10d0 = param_5;
  local_10c8 = param_4;
  local_10b8 = param_2;
  if (local_10b0 < 0) {
    if (local_10b0 == -10) {
      local_10ac = 0;
    }
    else {
      if (local_10b0 != -0x14) {
        if (_sl110__initialized == 0) {
          local_10ac = 0;
          goto LAB_0000cd03;
        }
        if ((_sl110__module != (long *)0x0) && ((int)_sl110__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000cd3a;
          *(undefined8 *)((long)&local_10 + lVar5) = 0xcb79;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl110__h_OPEN_ITEM_FILE_S + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar5) = 0xcba0;
          _cob_close(_sl110__h_OPEN_ITEM_FILE_S,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0xcbb0;
        _cob_file_free(&_sl110__h_OPEN_ITEM_FILE_S,0);
        if (*(char *)((long)_sl110__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar5) = 0xcbd7;
          _cob_close(_sl110__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0xcbe7;
        _cob_file_free(&_sl110__h_PRINT_FILE,0);
        _sl110__call_acas032 = (code *)0x0;
        _sl110__call_acas030 = (code *)0x0;
        _sl110__call_acas029 = (code *)0x0;
        _sl110__call_acas026 = (code *)0x0;
        _sl110__call_acas023 = (code *)0x0;
        _sl110__call_acas022 = (code *)0x0;
        _sl110__call_acas019 = (code *)0x0;
        _sl110__call_acas017 = (code *)0x0;
        _sl110__call_acas016 = (code *)0x0;
        _sl110__call_acas015 = (code *)0x0;
        _sl110__call_acas014 = (code *)0x0;
        _sl110__call_acas013 = (code *)0x0;
        _sl110__call_acas012 = (code *)0x0;
        _sl110__call_acas011 = (code *)0x0;
        _sl110__call_acas010 = (code *)0x0;
        _sl110__call_acas008 = (code *)0x0;
        _sl110__call_acas007 = (code *)0x0;
        _sl110__call_acas006 = (code *)0x0;
        _sl110__call_acas005 = (code *)0x0;
        _sl110__call_acas004 = (code *)0x0;
        _sl110__call_acas000 = (code *)0x0;
        _sl110__call_maps04 = (code *)0x0;
        _sl110__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xccef;
        _cob_module_free(&_sl110__module);
        _sl110__initialized = 0;
      }
      local_10ac = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x883;
    iVar7 = _cob_module_global_enter(&_sl110__module,&local_10d8,0,local_10b0,0);
    if (iVar7 == 0) {
      _sl110__module[1] = (long)&local_38;
      local_1108 = &local_1028;
      local_1020 = 0;
      local_1028 = 0xb745;
      if (_sl110__initialized != 0) goto LAB_000008f5;
      do {
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb772;
        _sl110_module_init(_sl110__module);
        _sl110__module[7] = 0;
        _sl110__module[8] = (long)&_sl110__f_760;
        _sl110__module[9] = 0;
        _sl110__module[0x13] = 0;
        _sl110__module[0x14] = 0;
        _sl110__module[0x15] = 0;
        _sl110__module[0x16] = 0;
        _sl110__module[0x18] = 0;
        _sl110__module[0x17] = 0;
        _sl110__module[0x19] = 0;
        _sl110__module[0x1a] = 0;
        _sl110__module[0x1b] = 0;
        _sl110__module[0x1c] = 0;
        _sl110__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb874;
        _cob_set_cancel(_sl110__module);
        _sl110__b_2 = 0;
        _sl110__b_21 = s_SL110__3_02_15__0000d58f[0];
        _sl110__b_21_1._0_1_ = s_SL110__3_02_15__0000d58f[1];
        _sl110__b_21_1._1_1_ = s_SL110__3_02_15__0000d58f[2];
        _sl110__b_21_1._2_1_ = s_SL110__3_02_15__0000d58f[3];
        _sl110__b_21_1._3_1_ = s_SL110__3_02_15__0000d58f[4];
        _sl110__b_21_1._4_1_ = s_SL110__3_02_15__0000d58f[5];
        _sl110__b_21_1._5_1_ = s_SL110__3_02_15__0000d58f[6];
        _sl110__b_21_1._6_1_ = s_SL110__3_02_15__0000d58f[7];
        DAT_0000fe48 = s_SL110__3_02_15__0000d58f[8];
        DAT_0000fe48_1._0_1_ = s_SL110__3_02_15__0000d58f[9];
        DAT_0000fe48_1._1_1_ = s_SL110__3_02_15__0000d58f[10];
        DAT_0000fe48_1._2_1_ = s_SL110__3_02_15__0000d58f[0xb];
        DAT_0000fe4c = s_SL110__3_02_15__0000d58f[0xc];
        DAT_0000fe4c_1 = s_SL110__3_02_15__0000d58f[0xd];
        DAT_0000fe4e = s_SL110__3_02_15__0000d58f[0xe];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb8ca;
        _memcpy(&_sl110__b_22,
                "lpr -r -o \'orientation-requested=3 page-left=36 page-top=24 page-right=24 sides=one-sided cpi=12 lpi=8\' -P           "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb8e6;
        _memcpy(&DAT_0000fec5,"Smart_Tank_7300                                 ",0x30);
        DAT_0000fef5 = s_prt_2_0000d646[0];
        DAT_0000fef5_1._0_1_ = s_prt_2_0000d646[1];
        DAT_0000fef5_1._1_1_ = s_prt_2_0000d646[2];
        DAT_0000fef5_1._2_1_ = s_prt_2_0000d646[3];
        DAT_0000fef5_1._3_1_ = s_prt_2_0000d646[4];
        DAT_0000fef5_1._4_1_ = s_prt_2_0000d646[5];
        DAT_0000fef5_1._5_1_ = s_prt_2_0000d646[6];
        DAT_0000fef5_1._6_1_ = s_prt_2_0000d646[7];
        DAT_0000fefd = s_prt_2_0000d646[8];
        DAT_0000fefd_1._0_1_ = s_prt_2_0000d646[9];
        DAT_0000fefd_1._1_1_ = s_prt_2_0000d646[10];
        DAT_0000fefd_1._2_1_ = s_prt_2_0000d646[0xb];
        DAT_0000fefd_1._3_1_ = s_prt_2_0000d646[0xc];
        DAT_0000fefd_1._4_1_ = s_prt_2_0000d646[0xd];
        DAT_0000fefd_1._5_1_ = s_prt_2_0000d646[0xe];
        DAT_0000fefd_1._6_1_ = s_prt_2_0000d646[0xf];
        DAT_0000ff05 = s_prt_2_0000d646[0x10];
        DAT_0000ff05_1._0_1_ = s_prt_2_0000d646[0x11];
        DAT_0000ff05_1._1_1_ = s_prt_2_0000d646[0x12];
        DAT_0000ff05_1._2_1_ = s_prt_2_0000d646[0x13];
        DAT_0000ff05_1._3_1_ = s_prt_2_0000d646[0x14];
        DAT_0000ff05_1._4_1_ = s_prt_2_0000d646[0x15];
        DAT_0000ff05_1._5_1_ = s_prt_2_0000d646[0x16];
        DAT_0000ff05_1._6_1_ = s_prt_2_0000d646[0x17];
        _sl110__b_26 = s_prt_2_0000d646[0];
        _sl110__b_26_1._0_1_ = s_prt_2_0000d646[1];
        _sl110__b_26_1._1_1_ = s_prt_2_0000d646[2];
        _sl110__b_26_1._2_1_ = s_prt_2_0000d646[3];
        _sl110__b_26_1._3_1_ = s_prt_2_0000d646[4];
        _sl110__b_26_1._4_1_ = s_prt_2_0000d646[5];
        _sl110__b_26_1._5_1_ = s_prt_2_0000d646[6];
        _sl110__b_26_1._6_1_ = s_prt_2_0000d646[7];
        DAT_0000ff18 = s_prt_2_0000d646[8];
        DAT_0000ff18_1._0_1_ = s_prt_2_0000d646[9];
        DAT_0000ff18_1._1_1_ = s_prt_2_0000d646[10];
        DAT_0000ff18_1._2_1_ = s_prt_2_0000d646[0xb];
        DAT_0000ff18_1._3_1_ = s_prt_2_0000d646[0xc];
        DAT_0000ff18_1._4_1_ = s_prt_2_0000d646[0xd];
        DAT_0000ff18_1._5_1_ = s_prt_2_0000d646[0xe];
        DAT_0000ff18_1._6_1_ = s_prt_2_0000d646[0xf];
        DAT_0000ff20 = s_prt_2_0000d646[0x10];
        DAT_0000ff20_1._0_1_ = s_prt_2_0000d646[0x11];
        DAT_0000ff20_1._1_1_ = s_prt_2_0000d646[0x12];
        DAT_0000ff20_1._2_1_ = s_prt_2_0000d646[0x13];
        DAT_0000ff20_1._3_1_ = s_prt_2_0000d646[0x14];
        DAT_0000ff20_1._4_1_ = s_prt_2_0000d646[0x15];
        DAT_0000ff20_1._5_1_ = s_prt_2_0000d646[0x16];
        DAT_0000ff20_1._6_1_ = s_prt_2_0000d646[0x17];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb950;
        _memset(&_sl110__b_27,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb967;
        _memset(&DAT_0000ff3a,0,4);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb97d;
        _memset(&_sl110__b_52,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb994;
        _memset(&DAT_0000ff43,0,4);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb9ae;
        _memset(&DAT_0000ff47,0x30,2);
        DAT_0000ff49 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb9cf;
        _memset(&DAT_0000ff4a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb9e9;
        _memset(&DAT_0000ff52,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xba06;
        _memset(&DAT_0001015f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xba23;
        _memset(&DAT_0001036c,0x20,0x16);
        DAT_00010382 = 0x20;
        DAT_00010383 = 0x30;
        DAT_00010384 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xba55;
        _memset(&DAT_00010385,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xba72;
        _memset(&DAT_00010388,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xba8f;
        _memset(&DAT_0001038d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbaac;
        _memset(&DAT_0001058d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbac9;
        _memset(&DAT_00010592,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbae6;
        _memset(&DAT_000105d2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbb03;
        _memset(&DAT_000106b9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbb20;
        _memset(&DAT_000106bb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbb3d;
        _memset(&DAT_000106c2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbb5a;
        _memset(&DAT_000106ce,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbb77;
        _memset(&DAT_000106da,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbb94;
        _memset(&DAT_000106e6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbbb1;
        _memset(&DAT_00010706,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbbce;
        _memset(&DAT_00010746,0x20,5);
        DAT_0001074b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbbf2;
        _memset(&DAT_0001074c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbc08;
        _memset(&_sl110__b_123,0x20,0x76);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbc1e;
        _memset(&_sl110__b_166,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbc3b;
        _memset(&DAT_000108a1,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbc58;
        _memset(&DAT_000108a9,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbc75;
        _memset(&DAT_000108ac,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbc8f;
        _memset(&DAT_000108ae,0,0x2a);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbc9b;
        _cob_set_packed_zero(&_sl110__f_205);
        local_1100 = 6;
        local_10f8 = &DAT_000108de;
        local_10f0 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbcd4;
        _cob_set_packed_zero(&local_1100);
        local_1100 = 6;
        local_10f8 = &DAT_000108e4;
        local_10f0 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbd0d;
        _cob_set_packed_zero(&local_1100);
        local_1100 = 6;
        local_10f8 = &DAT_000108ea;
        local_10f0 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbd46;
        _cob_set_packed_zero(&local_1100);
        local_1100 = 6;
        local_10f8 = &DAT_000108f0;
        local_10f0 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbd7f;
        _cob_set_packed_zero(&local_1100);
        local_1100 = 6;
        local_10f8 = &DAT_000108f6;
        local_10f0 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbdb8;
        _cob_set_packed_zero(&local_1100);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbdc4;
        _cob_set_packed_zero(&_sl110__f_214);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbde1;
        _memset(&DAT_00010902,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbdfe;
        _memset(&DAT_00010906,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbe14;
        _memset(&_sl110__b_219,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbe2a;
        _memset(&_sl110__b_238,0x30,0x10);
        _sl110__b_247 = 0x31;
        DAT_00010941 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbe52;
        _memset(&DAT_00010942,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbe68;
        _memset(&_sl110__b_253,0x20,0x41);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbe7e;
        _memset(&_sl110__b_256,0x20,0x41);
        _sl110__b_261 = 0x30;
        DAT_000109f1 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbea6;
        _memset(&DAT_000109f2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbeb9;
        _cob_move(&_cob_all_zero,&_sl110__f_267);
        DAT_00010a00 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbeda;
        _memset(&DAT_00010a01,0x20,0x84);
        DAT_00010a85 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbefe;
        _memset(&DAT_00010a86,0x20,0x50);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbf1b;
        _memset(&DAT_00010ad6,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbf38;
        _memset(&DAT_00010ae0,0x30,0x16);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbf55;
        _memset(&DAT_00010af6,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbf72;
        _memset(&DAT_00010af8,0x20,7);
        _DAT_00010aff = 0;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbf99;
        _memset(&DAT_00010b03,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbfb6;
        _memset(&DAT_00010b0b,0x30,8);
        DAT_00010b13 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbfda;
        _memset(&DAT_00010b14,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xbff7;
        _memset(&DAT_00010b1b,0x30,0x1b);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc00d;
        _memset(&_sl110__b_294,0x30,6);
        DAT_00010b46 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc02e;
        _memset(&DAT_00010b47,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc044;
        _memset(&_sl110__b_302,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc05a;
        _memset(&_sl110__b_307,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc070;
        _memset(&_sl110__b_308,0x20,0x16);
        _sl110__b_330 = s_SL003_Hit_Return_To_Continue_0000d65f[0];
        _sl110__b_330_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[1];
        _sl110__b_330_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[2];
        _sl110__b_330_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[3];
        _sl110__b_330_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[4];
        _sl110__b_330_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[5];
        _sl110__b_330_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[6];
        _sl110__b_330_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[7];
        DAT_00010b98 = s_SL003_Hit_Return_To_Continue_0000d65f[8];
        DAT_00010b98_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[9];
        DAT_00010b98_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[10];
        DAT_00010b98_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0xb];
        DAT_00010b98_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0xc];
        DAT_00010b98_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0xd];
        DAT_00010b98_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0xe];
        DAT_00010b98_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0xf];
        DAT_00010ba0 = s_SL003_Hit_Return_To_Continue_0000d65f[0x10];
        DAT_00010ba0_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0x11];
        DAT_00010ba0_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0x12];
        DAT_00010ba0_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0x13];
        DAT_00010ba0_1._3_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0x14];
        DAT_00010ba0_1._4_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0x15];
        DAT_00010ba0_1._5_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0x16];
        DAT_00010ba0_1._6_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0x17];
        DAT_00010ba8 = s_SL003_Hit_Return_To_Continue_0000d65f[0x18];
        DAT_00010ba8_1._0_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0x19];
        DAT_00010ba8_1._1_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0x1a];
        DAT_00010ba8_1._2_1_ = s_SL003_Hit_Return_To_Continue_0000d65f[0x1b];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc0c2;
        _memcpy(&DAT_00010bac,"SL150 Re-align statement to top of form",0x27);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc0de;
        _memcpy(&DAT_00010bd3,"SL151 Sales Transactions Not Posted",0x23);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc0ea;
        _cob_set_packed_zero(&_sl110__f_335);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc0f6;
        _cob_set_packed_zero(&_sl110__f_336);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc102;
        _cob_set_packed_zero(&_sl110__f_337);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc10e;
        _cob_set_packed_zero(&_sl110__f_338);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc11a;
        _cob_set_packed_zero(&_sl110__f_339);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc130;
        _memset(&_sl110__b_340,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc14a;
        _memset(&DAT_00010c38,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc160;
        _memset(&_sl110__b_343,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc17a;
        _memset(&DAT_00010c78,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc194;
        _memset(&DAT_00010c90,0x20,0x15);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc1ae;
        _memset(&DAT_00010ca5,0x20,0x17);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc1c4;
        _memset(&_sl110__b_348,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc1de;
        _memset(&DAT_00010cd8,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc1f8;
        _memset(&DAT_00010cf0,0x20,0x15);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc212;
        _memset(&DAT_00010d05,0x20,0x17);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc228;
        _memset(&_sl110__b_353,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc242;
        _memset(&DAT_00010d38,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc25c;
        _memset(&DAT_00010d50,0x20,0x15);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc276;
        _memset(&DAT_00010d65,0x20,0x17);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc28c;
        _memset(&_sl110__b_358,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc2a6;
        _memset(&DAT_00010d98,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc2c0;
        _memset(&DAT_00010db0,0x20,0x15);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc2da;
        _memset(&DAT_00010dc5,0x20,0x17);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc2f0;
        _memset(&_sl110__b_363,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc30a;
        _memset(&DAT_00010de9,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc324;
        _memset(&DAT_00010e09,0x20,0x2f);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc33a;
        _memset(&_sl110__b_373,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc354;
        _memset(&DAT_00010e49,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc36e;
        _memset(&DAT_00010e69,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc388;
        _memset(&DAT_00010e78,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc3a2;
        _memset(&DAT_00010e82,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc3bc;
        _memset(&DAT_00010e85,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc3d6;
        _memset(&DAT_00010e8f,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc3f0;
        _memset(&DAT_00010e94,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc406;
        _memset(&_sl110__b_382,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc420;
        _memset(&DAT_00010ea9,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc436;
        _memset(&_sl110__b_385,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc450;
        _memset(&DAT_00010ed9,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc466;
        _memset(&_sl110__b_388,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc480;
        _memset(&DAT_00010f09,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc49a;
        _memset(&DAT_00010f29,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc4b4;
        _memset(&DAT_00010f3b,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc4ca;
        _memset(&_sl110__b_393,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc4dd;
        _cob_move(&_cob_all_zero,&_sl110__f_395);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc4f7;
        _memset(&DAT_00010f5a,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc511;
        _memset(&DAT_00010f5d,0x20,0x2a);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc524;
        _cob_move(&_cob_all_zero,&_sl110__f_399);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc53e;
        _memset(&DAT_00010f93,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc551;
        _cob_move(&_cob_all_zero,&_sl110__f_401);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc564;
        _cob_move(&_cob_all_zero,&_sl110__f_402);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc577;
        _cob_move(&_cob_all_zero,&_sl110__f_404);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc591;
        _memset(&DAT_00010fbc,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc5a4;
        _cob_move(&_cob_all_zero,&_sl110__f_406);
        DAT_00010fca = 0x20;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc5be;
        _cob_move(&_cob_all_zero,&_sl110__f_408);
        DAT_00010fd7 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc5d8;
        _cob_move(&_cob_all_zero,&_sl110__f_410);
        DAT_00010fe4 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc5f2;
        _cob_move(&_cob_all_zero,&_sl110__f_412);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc60c;
        _memset(&DAT_00010ff1,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc61f;
        _cob_move(&_cob_all_zero,&_sl110__f_414);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc635;
        _memset(&_sl110__b_415,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc64f;
        _memset(&DAT_00011019,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc669;
        _memset(&DAT_00011039,0x20,0x17);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc67f;
        _memset(&_sl110__b_421,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc69b;
        _memcpy(&DAT_00011059,"PLEASE RETURN A COPY OF STATEMENT WITH YOUR PAYMENT",0x33);
        _sl110__b_424 = s_INVOICE___0000d6fc[0];
        _sl110__b_424_1._0_1_ = s_INVOICE___0000d6fc[1];
        _sl110__b_424_1._1_1_ = s_INVOICE___0000d6fc[2];
        _sl110__b_424_1._2_1_ = s_INVOICE___0000d6fc[3];
        _sl110__b_424_1._3_1_ = s_INVOICE___0000d6fc[4];
        _sl110__b_424_1._4_1_ = s_INVOICE___0000d6fc[5];
        _sl110__b_424_1._5_1_ = s_INVOICE___0000d6fc[6];
        _sl110__b_424_1._6_1_ = s_INVOICE___0000d6fc[7];
        DAT_00011098 = s_INVOICE___0000d6fc[8];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc6cf;
        _memset(&DAT_00011099,0x20,6);
        DAT_0001109f = s_DATE_0000d433[0];
        DAT_0001109f_1._0_1_ = s_DATE_0000d433[1];
        DAT_0001109f_1._1_1_ = s_DATE_0000d433[2];
        DAT_0001109f_1._2_1_ = s_DATE_0000d433[3];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc6f5;
        _memset(&DAT_000110a3,0x20,5);
        DAT_000110a8 = s_EXPLANATION_0000d706[0];
        DAT_000110a8_1._0_1_ = s_EXPLANATION_0000d706[1];
        DAT_000110a8_1._1_1_ = s_EXPLANATION_0000d706[2];
        DAT_000110a8_1._2_1_ = s_EXPLANATION_0000d706[3];
        DAT_000110a8_1._3_1_ = s_EXPLANATION_0000d706[4];
        DAT_000110a8_1._4_1_ = s_EXPLANATION_0000d706[5];
        DAT_000110a8_1._5_1_ = s_EXPLANATION_0000d706[6];
        DAT_000110a8_1._6_1_ = s_EXPLANATION_0000d706[7];
        DAT_000110b0 = s_EXPLANATION_0000d706[8];
        DAT_000110b0_1 = s_EXPLANATION_0000d706[9];
        DAT_000110b2 = s_EXPLANATION_0000d706[10];
        *(undefined8 *)((long)&local_10 + lVar5) = 50999;
        _memset(&DAT_000110b3,0x20,0x17);
        DAT_000110ca = s_AMOUNT_0000d712[0];
        DAT_000110ca_1._0_1_ = s_AMOUNT_0000d712[1];
        DAT_000110ca_1._1_1_ = s_AMOUNT_0000d712[2];
        DAT_000110ca_1._2_1_ = s_AMOUNT_0000d712[3];
        DAT_000110ce = s_AMOUNT_0000d712[4];
        DAT_000110ce_1 = s_AMOUNT_0000d712[5];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc76b;
        _memset(&DAT_000110d0,0x20,5);
        DAT_000110d5 = s_INVOICE___0000d6fc[0];
        DAT_000110d5_1._0_1_ = s_INVOICE___0000d6fc[1];
        DAT_000110d5_1._1_1_ = s_INVOICE___0000d6fc[2];
        DAT_000110d5_1._2_1_ = s_INVOICE___0000d6fc[3];
        DAT_000110d5_1._3_1_ = s_INVOICE___0000d6fc[4];
        DAT_000110d5_1._4_1_ = s_INVOICE___0000d6fc[5];
        DAT_000110d5_1._5_1_ = s_INVOICE___0000d6fc[6];
        DAT_000110d5_1._6_1_ = s_INVOICE___0000d6fc[7];
        DAT_000110dd = s_INVOICE___0000d6fc[8];
        DAT_000110de = s_AMOUNT_0000d719[0];
        DAT_000110de_1._0_1_ = s_AMOUNT_0000d719[1];
        DAT_000110de_1._1_1_ = s_AMOUNT_0000d719[2];
        DAT_000110de_1._2_1_ = s_AMOUNT_0000d719[3];
        DAT_000110de_1._3_1_ = s_AMOUNT_0000d719[4];
        DAT_000110de_1._4_1_ = s_AMOUNT_0000d719[5];
        DAT_000110de_1._5_1_ = s_AMOUNT_0000d719[6];
        DAT_000110de_1._6_1_ = s_AMOUNT_0000d719[7];
        DAT_000110e6 = s_AMOUNT_0000d719[8];
        DAT_000110e6_1 = s_AMOUNT_0000d719[9];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc7b7;
        _memset(&_sl110__b_435,0x20,5);
        DAT_000110f5 = s_CURRENT_0000d724[0];
        DAT_000110f5_1._0_1_ = s_CURRENT_0000d724[1];
        DAT_000110f5_1._1_1_ = s_CURRENT_0000d724[2];
        DAT_000110f5_1._2_1_ = s_CURRENT_0000d724[3];
        DAT_000110f9 = s_CURRENT_0000d724[4];
        DAT_000110f9_1 = s_CURRENT_0000d724[5];
        DAT_000110fb = s_CURRENT_0000d724[6];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc7f7;
        _memset(&DAT_000110fc,0x20,7);
        DAT_00011103 = s_30_DAYS_0000d72c[0];
        DAT_00011103_1._0_1_ = s_30_DAYS_0000d72c[1];
        DAT_00011103_1._1_1_ = s_30_DAYS_0000d72c[2];
        DAT_00011103_1._2_1_ = s_30_DAYS_0000d72c[3];
        DAT_00011107 = s_30_DAYS_0000d72c[4];
        DAT_00011107_1 = s_30_DAYS_0000d72c[5];
        DAT_00011109 = s_30_DAYS_0000d72c[6];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc837;
        _memset(&DAT_0001110a,0x20,6);
        DAT_00011110 = s_60_DAYS_0000d734[0];
        DAT_00011110_1._0_1_ = s_60_DAYS_0000d734[1];
        DAT_00011110_1._1_1_ = s_60_DAYS_0000d734[2];
        DAT_00011110_1._2_1_ = s_60_DAYS_0000d734[3];
        DAT_00011114 = s_60_DAYS_0000d734[4];
        DAT_00011114_1 = s_60_DAYS_0000d734[5];
        DAT_00011116 = s_60_DAYS_0000d734[6];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc877;
        _memset(&DAT_00011117,0x20,5);
        DAT_0001111c = s_90__DAYS_0000d73c[0];
        DAT_0001111c_1._0_1_ = s_90__DAYS_0000d73c[1];
        DAT_0001111c_1._1_1_ = s_90__DAYS_0000d73c[2];
        DAT_0001111c_1._2_1_ = s_90__DAYS_0000d73c[3];
        DAT_0001111c_1._3_1_ = s_90__DAYS_0000d73c[4];
        DAT_0001111c_1._4_1_ = s_90__DAYS_0000d73c[5];
        DAT_0001111c_1._5_1_ = s_90__DAYS_0000d73c[6];
        DAT_0001111c_1._6_1_ = s_90__DAYS_0000d73c[7];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc89f;
        _memset(&DAT_00011124,0x20,4);
        DAT_00011128 = s_TOTAL_DUE_0000d745[0];
        DAT_00011128_1._0_1_ = s_TOTAL_DUE_0000d745[1];
        DAT_00011128_1._1_1_ = s_TOTAL_DUE_0000d745[2];
        DAT_00011128_1._2_1_ = s_TOTAL_DUE_0000d745[3];
        DAT_00011128_1._3_1_ = s_TOTAL_DUE_0000d745[4];
        DAT_00011128_1._4_1_ = s_TOTAL_DUE_0000d745[5];
        DAT_00011128_1._5_1_ = s_TOTAL_DUE_0000d745[6];
        DAT_00011128_1._6_1_ = s_TOTAL_DUE_0000d745[7];
        DAT_00011130 = s_TOTAL_DUE_0000d745[8];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc8d3;
        _memset(&DAT_00011131,0x20,0xd);
        DAT_0001113e = s_TOTAL_DUE_0000d745[0];
        DAT_0001113e_1._0_1_ = s_TOTAL_DUE_0000d745[1];
        DAT_0001113e_1._1_1_ = s_TOTAL_DUE_0000d745[2];
        DAT_0001113e_1._2_1_ = s_TOTAL_DUE_0000d745[3];
        DAT_0001113e_1._3_1_ = s_TOTAL_DUE_0000d745[4];
        DAT_0001113e_1._4_1_ = s_TOTAL_DUE_0000d745[5];
        DAT_0001113e_1._5_1_ = s_TOTAL_DUE_0000d745[6];
        DAT_0001113e_1._6_1_ = s_TOTAL_DUE_0000d745[7];
        DAT_00011146 = s_TOTAL_DUE_0000d745[8];
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc903;
        _memset(&_sl110__b_760,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc917;
        _cob_file_malloc(&_sl110__h_OPEN_ITEM_FILE_S,0,0);
        *_sl110__h_OPEN_ITEM_FILE_S = "open-item-file-s";
        _sl110__h_OPEN_ITEM_FILE_S[1] = &_sl110__h_OPEN_ITEM_FILE_S_status;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xc950;
        _memset(&_sl110__h_OPEN_ITEM_FILE_S_status,0x30,2);
        _DAT_0000fbb8 = &UNK_00002ba4 + local_10d0;
        _sl110__h_OPEN_ITEM_FILE_S[2] = &_sl110__f_737;
        _sl110__h_OPEN_ITEM_FILE_S[3] = &_sl110__f_18;
        _sl110__h_OPEN_ITEM_FILE_S[4] = 0;
        _sl110__h_OPEN_ITEM_FILE_S[10] = 0x76;
        _sl110__h_OPEN_ITEM_FILE_S[0xb] = 0x76;
        _sl110__h_OPEN_ITEM_FILE_S[6] = 0;
        *(undefined1 *)((long)_sl110__h_OPEN_ITEM_FILE_S + 0x6c) = 0;
        *(undefined1 *)((long)_sl110__h_OPEN_ITEM_FILE_S + 0x6d) = 1;
        *(undefined1 *)((long)_sl110__h_OPEN_ITEM_FILE_S + 0x6e) = 0;
        *(undefined1 *)((long)_sl110__h_OPEN_ITEM_FILE_S + 0x6f) = 0;
        *(undefined1 *)(_sl110__h_OPEN_ITEM_FILE_S + 0xe) = 0;
        *(undefined1 *)((long)_sl110__h_OPEN_ITEM_FILE_S + 0x7c) = 0;
        *(undefined1 *)(_sl110__h_OPEN_ITEM_FILE_S + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xca25;
        _cob_file_malloc(&_sl110__h_PRINT_FILE,0,0);
        *_sl110__h_PRINT_FILE = "print-file";
        _sl110__h_PRINT_FILE[1] = &_sl110__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xca5e;
        _memset(&_sl110__h_PRINT_FILE_status,0x30,2);
        _sl110__h_PRINT_FILE[2] = &_c_56;
        _sl110__h_PRINT_FILE[3] = &_sl110__f_20;
        _sl110__h_PRINT_FILE[4] = 0;
        _sl110__h_PRINT_FILE[10] = 0;
        _sl110__h_PRINT_FILE[0xb] = 0x5c;
        _sl110__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_sl110__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_sl110__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl110__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl110__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl110__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl110__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl110__h_PRINT_FILE + 0xf) = 0;
        _sl110__initialized = 1;
LAB_000008f5:
        puVar8 = local_1108;
        *(undefined8 *)((long)&local_10 + lVar5) = 0x90f;
        _cob_decimal_alloc(2,&local_10e0,&local_10e8);
        *(int *)(_sl110__module + 0xc) = (int)_sl110__module[0xc] + 1;
        __sl110__last_b_448 = local_10b8;
        __sl110__last_b_456 = local_10c0;
        __sl110__last_b_759 = local_10c8;
        __sl110__last_b_714 = local_10d0;
        *(undefined8 *)((long)&local_10 + lVar5) = 0x975;
        iVar7 = _cob_cmp_numdisp(local_10c0 + 0x141,1,0,0);
        if (iVar7 != 0) {
LAB_00000a5c:
          *(undefined8 *)((long)&local_10 + lVar5) = 0xa76;
          _cob_set_environment(&_c_4);
          *(undefined8 *)((long)&local_10 + lVar5) = 0xa89;
          _cob_set_environment(&_c_6,&_c_5);
          _DAT_0000fec5 = *(undefined4 *)(local_10c0 + 0x220);
          uRam000000000000fec9 = *(undefined4 *)(local_10c0 + 0x224);
          uRam000000000000fecd = *(undefined4 *)(local_10c0 + 0x228);
          uRam000000000000fed1 = *(undefined4 *)(local_10c0 + 0x22c);
          _DAT_0000fed5 = *(undefined4 *)(local_10c0 + 0x230);
          uRam000000000000fed9 = *(undefined4 *)(local_10c0 + 0x234);
          uRam000000000000fedd = *(undefined4 *)(local_10c0 + 0x238);
          uRam000000000000fee1 = *(undefined4 *)(local_10c0 + 0x23c);
          _DAT_0000fee5 = *(undefined4 *)(local_10c0 + 0x240);
          uRam000000000000fee9 = *(undefined4 *)(local_10c0 + 0x244);
          uRam000000000000feed = *(undefined4 *)(local_10c0 + 0x248);
          uRam000000000000fef1 = *(undefined4 *)(local_10c0 + 0x24c);
          DAT_00010383 = 0x31;
          __sl110__b_27 = *local_10c8;
          _DAT_0000ff38 = *(undefined2 *)(local_10c8 + 1);
          *(undefined8 *)((long)&local_10 + lVar5) = 0xb1f;
          _cob_display_field(&_sl110__f_21,0x400,"pf",&_c_7);
          *(undefined8 *)((long)&local_10 + lVar5) = 0xb4c;
          _cob_display_field(&_c_9,0,"pf",&_c_10,&_c_8);
          puVar8 = local_1108 + 2;
          *(undefined4 *)(local_1108 + 3) = 0x25;
          *puVar8 = 0xb82;
          uVar4 = *local_10c8;
          DAT_00010b84 = *(undefined2 *)(local_10c8 + 1);
          DAT_00010b7c._0_2_ = (undefined2)uVar4;
          DAT_00010b7c._2_1_ = (char)((ulong)uVar4 >> 0x10);
          DAT_00010b7c._3_1_ = (undefined1)((ulong)uVar4 >> 0x18);
          DAT_00010b7c._4_1_ = (char)((ulong)uVar4 >> 0x20);
          DAT_00010b7c._5_1_ = (char)((ulong)uVar4 >> 0x28);
          DAT_00010b7c._6_1_ = (undefined1)((ulong)uVar4 >> 0x30);
          DAT_00010b7c._7_1_ = (char)((ulong)uVar4 >> 0x38);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x4508;
          iVar7 = _cob_cmp_numdisp(local_10c0 + 0x147,1,0,0);
          if (iVar7 == 0) {
            *(undefined1 *)(local_10c0 + 0x147) = 0x31;
          }
          *(undefined8 *)((long)&local_10 + lVar5) = 0x4538;
          iVar7 = _cob_cmp_numdisp(local_10c0 + 0x147,1,1,0);
          if (iVar7 != 0) {
            *(undefined8 *)((long)&local_10 + lVar5) = 0x4561;
            iVar7 = _cob_cmp_numdisp(local_10c0 + 0x147,1,2,0);
            if (iVar7 == 0) {
              _sl110__b_308 = (undefined2)DAT_00010b7c;
              uVar6 = CONCAT11(DAT_00010b7c._4_1_,DAT_00010b7c._3_1_);
              DAT_00010b7c._3_1_ = (undefined1)(undefined2)DAT_00010b7c;
              DAT_00010b7c._4_1_ = (char)((ushort)(undefined2)DAT_00010b7c >> 8);
              DAT_00010b7c._0_2_ = uVar6;
            }
            else {
              DAT_00010b7c._4_1_ = SUB81(s_ccyy_mm_dd_0000d4b7._0_8_,4);
              DAT_00010b7c._7_1_ = SUB81(s_ccyy_mm_dd_0000d4b7._0_8_,7);
              uVar2 = *(undefined4 *)((long)local_10c8 + 6);
              DAT_00010b7c._0_2_ = (undefined2)uVar2;
              DAT_00010b7c._2_1_ = (char)((uint)uVar2 >> 0x10);
              DAT_00010b7c._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
              DAT_00010b7c._5_1_ = (char)*(undefined2 *)((long)local_10c8 + 3);
              DAT_00010b7c._6_1_ = (undefined1)((ushort)*(undefined2 *)((long)local_10c8 + 3) >> 8);
              DAT_00010b84 = *(undefined2 *)local_10c8;
            }
          }
          piVar1 = (int *)(local_1108 + 3);
          local_1108 = puVar8;
          if (*piVar1 == 0x25) {
            local_1138 = (code *)*puVar8;
            goto LAB_0000cd31;
          }
LAB_00004610:
          local_38 = &_sl110__f_27;
          *(undefined4 *)((long)local_10d8 + 0x7c) = 1;
          *(undefined4 *)((long)local_10d8 + 0xac) = 0;
          if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10d8 + 0xf) = 0;
          }
          bVar10 = true;
          if (_sl110__call_maps04 != (code *)0x0) {
            bVar10 = (int)local_10d8[0x12] == 1;
          }
          if (bVar10) {
            *(undefined8 *)((long)&local_10 + lVar5) = 0x46c3;
            _sl110__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar5) = 0x46d7;
          _sl110__b_2 = (*_sl110__call_maps04)(&_sl110__b_27);
          if (*(int *)(local_1108 + 1) != 0x2c) goto LAB_00004702;
          local_1138 = (code *)*local_1108;
          goto LAB_0000cd31;
        }
        _DAT_0000fba0 = &UNK_00002990 + local_10d0;
        local_38 = &_sl110__f_736;
        local_30 = &_sl110__f_238;
        *(undefined4 *)((long)local_10d8 + 0x7c) = 2;
        *(undefined4 *)((long)local_10d8 + 0xac) = 0;
        *(undefined8 *)((long)&local_10 + lVar5) = 0x9e1;
        _sl110__b_2 = _cob_sys_check_file_exist(&UNK_00002990 + local_10d0,&_sl110__b_238);
        if (_sl110__b_2 == 0) goto LAB_00000a5c;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xa15;
        _cob_display_field(&_sl110__f_333,0,"p",&_c_1);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xa35;
        _cob_display_field(&_sl110__f_331,0,"p",&_c_2);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xa55;
        _cob_accept_field(&_sl110__f_263,0,"p",&_c_3);
        if (*_sl110__module != 0) {
          if ((int)_sl110__module[0xc] != 0) {
            *(int *)(_sl110__module + 0xc) = (int)_sl110__module[0xc] + -1;
          }
          *(undefined8 *)((long)&local_10 + lVar5) = 0xb6b9;
          _cob_module_leave(_sl110__module);
          local_10ac = _sl110__b_2;
          goto LAB_0000cd03;
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0xcc9;
        _memset(&_sl110__b_294,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xcdf;
        _memset(&_sl110__b_302,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xcf9;
        _memset(&DAT_00010b47,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xd20;
        _cob_display_field(&_sl110__f_294,0,"pf",&_sl110__f_57,&_c_12);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xd48;
        _cob_accept_field(&_sl110__f_298,0x100000,"pf",&_sl110__f_57,&_c_12);
        __sl110__b_302 = _sl110__b_294;
        _DAT_00010b54 = DAT_00010b44;
        _DAT_00010b56 = DAT_00010b47;
        if (*(int *)(local_1108 + 1) == 6) {
          local_1138 = (code *)*local_1108;
          goto LAB_0000cd31;
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0xdbc;
        _cob_display_field(&_c_13,0,"pf",&_c_14,&_c_8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xde3;
        _cob_display_field(&_c_15,0,"pf",&_c_16,&_c_8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xe0a;
        _cob_display_field(&_c_17,0,"pf",&_c_18,&_c_8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xe31;
        _cob_display_field(&_c_19,0,"pf",&_c_20,&_c_8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xe58;
        _cob_display_field(&_c_13,0,"pf",&_c_21,&_c_8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xe7f;
        _cob_display_field(&_c_22,0,"pf",&_c_23,&_c_8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xea6;
        _cob_display_field(&_c_24,0,"pf",&_c_25,&_c_8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xecd;
        _cob_display_field(&_c_26,0,"pf",&_c_27,&_c_8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xef4;
        _cob_display_field(&_c_28,0,"pf",&_c_29,&_c_8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xf1b;
        _cob_display_field(&_c_30,0,"pf",&_c_31,&_c_8);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xf42;
        _cob_display_field(&_sl110__f_311,0,"pf",&_c_32,&_c_12);
        *(undefined8 *)((long)&local_10 + lVar5) = 0xf6a;
        _cob_accept_field(&_sl110__f_311,0x100000,"pf",&_c_32,&_c_12);
        pvVar3 = *(void **)PTR__COB_SPACES_ALPHABETIC_0000e000;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xf85;
        iVar7 = _memcmp(&DAT_00010b7c,pvVar3,10);
        if (iVar7 != 0) {
          DAT_00010b68 = DAT_00010b84;
          _sl110__b_307 =
               CONCAT17(DAT_00010b7c._7_1_,
                        CONCAT16(DAT_00010b7c._6_1_,
                                 CONCAT15(DAT_00010b7c._5_1_,
                                          CONCAT14(DAT_00010b7c._4_1_,
                                                   CONCAT13(DAT_00010b7c._3_1_,
                                                            CONCAT12(DAT_00010b7c._2_1_,
                                                                     (undefined2)DAT_00010b7c))))));
          *(undefined4 *)(local_1108 + 3) = 0x1c;
          local_1108[2] = 0xfe1;
          local_1108 = local_1108 + 2;
LAB_0000417d:
          DAT_00010b7c._0_2_ = (undefined2)_sl110__b_307;
          DAT_00010b7c._2_1_ = (char)((ulong)_sl110__b_307 >> 0x10);
          DAT_00010b7c._3_1_ = (undefined1)((ulong)_sl110__b_307 >> 0x18);
          DAT_00010b7c._4_1_ = (char)((ulong)_sl110__b_307 >> 0x20);
          DAT_00010b7c._5_1_ = (char)((ulong)_sl110__b_307 >> 0x28);
          DAT_00010b7c._6_1_ = (undefined1)((ulong)_sl110__b_307 >> 0x30);
          DAT_00010b7c._7_1_ = (char)((ulong)_sl110__b_307 >> 0x38);
          DAT_00010b84 = DAT_00010b68;
          *(undefined8 *)((long)&local_10 + lVar5) = 0x41b7;
          iVar7 = _cob_cmp_numdisp(local_10c0 + 0x147,1,0,0);
          if (iVar7 == 0) {
            *(undefined1 *)(local_10c0 + 0x147) = 0x31;
          }
          *(undefined8 *)((long)&local_10 + lVar5) = 0x41e7;
          iVar7 = _cob_cmp_numdisp(local_10c0 + 0x147,1,1,0);
          if (iVar7 != 0) {
            *(undefined8 *)((long)&local_10 + lVar5) = 0x4210;
            iVar7 = _cob_cmp_numdisp(local_10c0 + 0x147,1,2,0);
            if (iVar7 == 0) {
              _sl110__b_308 = (undefined2)DAT_00010b7c;
              uVar6 = CONCAT11(DAT_00010b7c._4_1_,DAT_00010b7c._3_1_);
              DAT_00010b7c._3_1_ = (undefined1)(undefined2)DAT_00010b7c;
              DAT_00010b7c._4_1_ = (char)((ushort)(undefined2)DAT_00010b7c >> 8);
              DAT_00010b7c._0_2_ = uVar6;
            }
            else {
              DAT_00010b7c._2_1_ = SUB81(s_dd_mm_ccyy_0000d4ac._0_8_,2);
              DAT_00010b7c._5_1_ = SUB81(s_dd_mm_ccyy_0000d4ac._0_8_,5);
              DAT_00010b7c._6_1_ = (undefined1)_sl110__b_307;
              DAT_00010b7c._7_1_ = (char)((ulong)_sl110__b_307 >> 8);
              DAT_00010b84 = (undefined2)((ulong)_sl110__b_307 >> 0x10);
              DAT_00010b7c._3_1_ = (undefined1)((ulong)_sl110__b_307 >> 0x28);
              DAT_00010b7c._4_1_ = (char)((ulong)_sl110__b_307 >> 0x30);
              DAT_00010b7c._0_2_ = DAT_00010b68;
            }
          }
          _DAT_0000ff38 = DAT_00010b84;
          __sl110__b_27 =
               CONCAT17(DAT_00010b7c._7_1_,
                        CONCAT16(DAT_00010b7c._6_1_,
                                 CONCAT15(DAT_00010b7c._5_1_,
                                          CONCAT14(DAT_00010b7c._4_1_,
                                                   CONCAT13(DAT_00010b7c._3_1_,
                                                            CONCAT12(DAT_00010b7c._2_1_,
                                                                     (undefined2)DAT_00010b7c))))));
          _DAT_0000ff3a = 0;
          *(undefined4 *)(local_1108 + 3) = 0x2c;
          local_1108[2] = &LAB_000042e1;
          local_1108 = local_1108 + 2;
          goto LAB_00004610;
        }
        if (*(int *)(local_1108 + 1) == 7) {
          local_1138 = (code *)*local_1108;
          goto LAB_0000cd31;
        }
        *(undefined8 *)((long)&local_10 + lVar5) = 0x37c6;
        _cob_move(&_sl110__f_340,&_sl110__f_19);
        *(undefined8 *)((long)&local_10 + lVar5) = 0x37e5;
        _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110001,0,0);
        if ((int)local_10d8[0xf] == 0) {
          *(undefined8 *)((long)&local_10 + lVar5) = 0x3864;
          _memcpy(&_sl110__b_20,&_sl110__b_343,0x5c);
          *(undefined8 *)((long)&local_10 + lVar5) = 0x3883;
          _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110001,0,0);
          if ((int)local_10d8[0xf] == 0) {
            *(undefined8 *)((long)&local_10 + lVar5) = 0x3902;
            _memcpy(&_sl110__b_20,&_sl110__b_348,0x5c);
            *(undefined8 *)((long)&local_10 + lVar5) = 0x3921;
            _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110001,0,0);
            if ((int)local_10d8[0xf] == 0) {
              *(undefined8 *)((long)&local_10 + lVar5) = 0x39a0;
              _memcpy(&_sl110__b_20,&_sl110__b_353,0x5c);
              *(undefined8 *)((long)&local_10 + lVar5) = 0x39bf;
              _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110001,0,0);
              if ((int)local_10d8[0xf] == 0) {
                *(undefined8 *)((long)&local_10 + lVar5) = 0x3a3e;
                _memcpy(&_sl110__b_20,&_sl110__b_358,0x5c);
                *(undefined8 *)((long)&local_10 + lVar5) = 0x3a5d;
                _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110001,0,0);
                if ((int)local_10d8[0xf] == 0) {
                  *(undefined8 *)((long)&local_10 + lVar5) = 0x3ad7;
                  _cob_move(&_sl110__f_363,&_sl110__f_19);
                  *(undefined8 *)((long)&local_10 + lVar5) = 0x3af6;
                  _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110002,0,0);
                  if ((int)local_10d8[0xf] == 0) {
                    *(undefined8 *)((long)&local_10 + lVar5) = 0x3b70;
                    _cob_move(&_sl110__f_373,&_sl110__f_19);
                    *(undefined8 *)((long)&local_10 + lVar5) = 0x3b8f;
                    _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110001,0,0);
                    if ((int)local_10d8[0xf] == 0) {
                      *(undefined8 *)((long)&local_10 + lVar5) = 0x3c09;
                      _cob_move(&_sl110__f_382,&_sl110__f_19);
                      *(undefined8 *)((long)&local_10 + lVar5) = 0x3c28;
                      _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110001,0,0);
                      if ((int)local_10d8[0xf] == 0) {
                        *(undefined8 *)((long)&local_10 + lVar5) = 0x3ca2;
                        _cob_move(&_sl110__f_385,&_sl110__f_19);
                        *(undefined8 *)((long)&local_10 + lVar5) = 0x3cc1;
                        _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110001,0,0);
                        if ((int)local_10d8[0xf] == 0) {
                          *(undefined8 *)((long)&local_10 + lVar5) = 0x3d3b;
                          _cob_move(&_sl110__f_415,&_sl110__f_19);
                          *(undefined8 *)((long)&local_10 + lVar5) = 0x3d5a;
                          _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110001,0,0);
                          if ((int)local_10d8[0xf] == 0) {
                            *(undefined8 *)((long)&local_10 + lVar5) = 0x3dd4;
                            _cob_move(&_sl110__f_388,&_sl110__f_19);
                            *(undefined8 *)((long)&local_10 + lVar5) = 0x3df3;
                            _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110001,0,0);
                            if ((int)local_10d8[0xf] == 0) {
                              *(undefined8 *)((long)&local_10 + lVar5) = 0x3e78;
                              _cob_cmp_numdisp(&DAT_00010a85,1,0,0);
                              *(undefined8 *)((long)&local_10 + lVar5) = 0x3e9f;
                              iVar7 = _cob_cmp_numdisp(&DAT_00010a85,1,0,0);
                              if (iVar7 == 0) {
                                *(undefined8 *)((long)&local_10 + lVar5) = 0x3ec4;
                                _cob_display_field(&_sl110__f_275,0,"p",&_c_50);
                              }
                              DAT_00010a85 = 0x31;
                              *(undefined8 *)((long)&local_10 + lVar5) = 0x3ee1;
                              _memset(&_sl110__b_20,0x20,0x5c);
                              if (*(char *)(local_10c0 + 0x2f8) == 'Y') {
                                *(undefined8 *)((long)&local_10 + lVar5) = 0x3f0e;
                                _cob_move(&_sl110__f_421,&_sl110__f_19);
                                *(undefined8 *)((long)&local_10 + lVar5) = 0x3f2d;
                                _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110001,0,0);
                                if ((int)local_10d8[0xf] == 0) {
                                  *(undefined8 *)((long)&local_10 + lVar5) = 0x3faa;
                                  _memset(&_sl110__b_20,0x20,0x5c);
                                  *(undefined8 *)((long)&local_10 + lVar5) = 0x3fc9;
                                  _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110001,0,0);
                                  if ((int)local_10d8[0xf] == 0) {
                                    *(undefined8 *)((long)&local_10 + lVar5) = 0x4043;
                                    _cob_move(&_sl110__f_424,&_sl110__f_19);
                                    *(undefined8 *)((long)&local_10 + lVar5) = 0x4062;
                                    _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110001,0,0);
                                    if ((int)local_10d8[0xf] == 0) goto LAB_00004156;
                                    *(undefined4 *)(local_1108 + 3) = 1;
                                    local_1108[2] = &LAB_000040b7;
                                  }
                                  else {
                                    *(undefined4 *)(local_1108 + 3) = 1;
                                    local_1108[2] = &LAB_0000401e;
                                  }
                                }
                                else {
                                  *(undefined4 *)(local_1108 + 3) = 1;
                                  local_1108[2] = &LAB_00003f82;
                                }
                              }
                              else {
                                *(undefined8 *)((long)&local_10 + lVar5) = 0x40ed;
                                _cob_write(_sl110__h_PRINT_FILE,&_sl110__f_19,0x110003,0,0);
                                if ((int)local_10d8[0xf] == 0) {
LAB_00004156:
                                  if (*(int *)(local_1108 + 1) != 0x17) goto LAB_0000417d;
                                  local_1138 = (code *)*local_1108;
                                  goto LAB_0000cd31;
                                }
                                *(undefined4 *)(local_1108 + 3) = 1;
                                local_1108[2] = &DAT_00004142;
                              }
                            }
                            else {
                              *(undefined4 *)(local_1108 + 3) = 1;
                              local_1108[2] = &LAB_00003e48;
                            }
                          }
                          else {
                            *(undefined4 *)(local_1108 + 3) = 1;
                            local_1108[2] = &LAB_00003daf;
                          }
                        }
                        else {
                          *(undefined4 *)(local_1108 + 3) = 1;
                          local_1108[2] = &LAB_00003d16;
                        }
                      }
                      else {
                        *(undefined4 *)(local_1108 + 3) = 1;
                        local_1108[2] = &LAB_00003c7d;
                      }
                    }
                    else {
                      *(undefined4 *)(local_1108 + 3) = 1;
                      local_1108[2] = &LAB_00003be4;
                    }
                  }
                  else {
                    *(undefined4 *)(local_1108 + 3) = 1;
                    local_1108[2] = &LAB_00003b4b;
                  }
                }
                else {
                  *(undefined4 *)(local_1108 + 3) = 1;
                  local_1108[2] = &LAB_00003ab2;
                }
              }
              else {
                *(undefined4 *)(local_1108 + 3) = 1;
                local_1108[2] = &LAB_00003a14;
              }
            }
            else {
              *(undefined4 *)(local_1108 + 3) = 1;
              local_1108[2] = &LAB_00003976;
            }
          }
          else {
            *(undefined4 *)(local_1108 + 3) = 1;
            local_1108[2] = &LAB_000038d8;
          }
        }
        else {
          *(undefined4 *)(local_1108 + 3) = 1;
          local_1108[2] = &LAB_0000383a;
        }
        local_1108 = local_1108 + 2;
        if ((*(byte *)(*local_10d8 + 0x78) & 1) == 0) {
          if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000cd3a;
          *(undefined8 *)((long)&local_10 + lVar5) = 0xb701;
          _cob_fatal_error(0xb);
        }
        if (*(int *)(puVar8 + 3) == 1) {
          local_1138 = (code *)*local_1108;
          goto LAB_0000cd31;
        }
        if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000cd3a;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb745;
        _cob_fatal_error(3);
        if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000cd3a;
        *(undefined8 *)((long)&local_10 + lVar5) = 0xb766;
        _cob_fatal_error(3);
      } while( true );
    }
    local_10ac = 0xffffffff;
  }
LAB_0000cd03:
  if (*(long *)PTR____stack_chk_guard_0000e008 == local_10) {
    return (ulong)local_10ac;
  }
LAB_0000cd3a:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar5) = &UNK_0000cd3f;
  ___stack_chk_fail();
LAB_00004702:
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_28 = &_sl110__f_714;
  local_20 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 4;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas000 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x47f2;
    _sl110__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x481e;
  _sl110__b_2 = (*_sl110__call_acas000)(local_10c0,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x31) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_235;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas004 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x494b;
    _sl110__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x4982;
  _sl110__b_2 = (*_sl110__call_acas004)(local_10c0,0x1091f,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x32) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_223;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas005 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x4aaf;
    _sl110__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x4ae6;
  _sl110__b_2 = (*_sl110__call_acas005)(local_10c0,0x10913,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x33) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_224;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas006 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x4c13;
    _sl110__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x4c4a;
  _sl110__b_2 = (*_sl110__call_acas006)(local_10c0,0x10914,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x34) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_225;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas007 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x4d77;
    _sl110__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x4dae;
  _sl110__b_2 = (*_sl110__call_acas007)(local_10c0,0x10915,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x35) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_226;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas008 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x4edb;
    _sl110__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x4f12;
  _sl110__b_2 = (*_sl110__call_acas008)(local_10c0,0x10916,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x36) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_227;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas010 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x503f;
    _sl110__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x5076;
  _sl110__b_2 = (*_sl110__call_acas010)(local_10c0,0x10917,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x37) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_228;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas011 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x519c;
    _sl110__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x51d3;
  _sl110__b_2 = (*_sl110__call_acas011)(local_10c0,0x10918,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x38) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_166;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas012 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x5300;
    _sl110__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x5333;
  _sl110__b_2 = (*_sl110__call_acas012)
                          (local_10c0,&_sl110__b_166,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x39) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_229;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas013 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x5460;
    _sl110__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x5497;
  _sl110__b_2 = (*_sl110__call_acas013)(local_10c0,0x10919,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x3a) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_230;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas014 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x55c4;
    _sl110__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x55fb;
  _sl110__b_2 = (*_sl110__call_acas014)(local_10c0,0x1091a,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x3b) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_231;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas015 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x5728;
    _sl110__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x575f;
  _sl110__b_2 = (*_sl110__call_acas015)(local_10c0,0x1091b,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x3c) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_235;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas016 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x588c;
    _sl110__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x58c3;
  _sl110__b_2 = (*_sl110__call_acas016)(local_10c0,0x1091f,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x3d) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_232;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas017 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x59f0;
    _sl110__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x5a27;
  _sl110__b_2 = (*_sl110__call_acas017)(local_10c0,0x1091c,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x3e) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_123;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas019 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x5b54;
    _sl110__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x5b87;
  _sl110__b_2 = (*_sl110__call_acas019)
                          (local_10c0,&_sl110__b_123,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x3f) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_233;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas022 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x5cb4;
    _sl110__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x5ceb;
  _sl110__b_2 = (*_sl110__call_acas022)(local_10c0,0x1091d,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x40) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_232;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas023 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x5e18;
    _sl110__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x5e4f;
  _sl110__b_2 = (*_sl110__call_acas023)(local_10c0,0x1091c,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x41) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_236;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas026 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x5f7c;
    _sl110__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x5fb3;
  _sl110__b_2 = (*_sl110__call_acas026)(local_10c0,0x10920,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x42) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_237;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas029 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x60e0;
    _sl110__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x6117;
  _sl110__b_2 = (*_sl110__call_acas029)(local_10c0,0x10921,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x43) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_236;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas030 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x6244;
    _sl110__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x627b;
  _sl110__b_2 = (*_sl110__call_acas030)(local_10c0,0x10920,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x44) {
    local_1138 = (code *)*local_1108;
    goto LAB_0000cd31;
  }
  DAT_00010383 = 0x31;
  _DAT_0000fb58 = local_10c0;
  local_38 = &_sl110__f_456;
  local_30 = &_sl110__f_234;
  local_28 = &_sl110__f_52;
  _DAT_0000fb88 = local_10d0;
  local_20 = &_sl110__f_714;
  local_18 = &_sl110__f_247;
  *(undefined4 *)((long)local_10d8 + 0x7c) = 5;
  *(undefined4 *)((long)local_10d8 + 0xac) = 0;
  if ((*(uint *)(local_10d8 + 0xf) & 0xb00) == 0xb00) {
    *(undefined4 *)(local_10d8 + 0xf) = 0;
  }
  bVar10 = true;
  if (_sl110__call_acas032 != (code *)0x0) {
    bVar10 = (int)local_10d8[0x12] == 1;
  }
  if (bVar10) {
    *(undefined8 *)((long)&local_10 + lVar5) = 0x63a8;
    _sl110__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
  }
  *(undefined8 *)((long)&local_10 + lVar5) = 0x63df;
  _sl110__b_2 = (*_sl110__call_acas032)(local_10c0,0x1091e,&_sl110__b_52,local_10d0,&_sl110__b_247);
  if (*(int *)(local_1108 + 1) == 0x45) {
    local_1138 = (code *)*local_1108;
LAB_0000cd31:
                    /* WARNING: Could not recover jumptable at 0x0000cd38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar9 = (*local_1138)();
    return uVar9;
  }
  _DAT_0001074e = 0x3130;
  DAT_00010750 = 0x32;
  *(undefined4 *)(local_1108 + 3) = 0x31;
  local_1108[2] = &DAT_0000644e;
  local_1108 = local_1108 + 2;
  goto LAB_00004702;
}


// ========================================
// Function: _sl110_module_init
// Address:  0000cd40
// ========================================

void _sl110_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl110";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:50";
  *(char **)(param_1 + 0x20) = "sl110.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dace;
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
// Address:  0000ceaf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ceaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000f000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000ceb5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ceb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000f008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000cebb
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cebb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000f010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000cec1
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cec1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000f018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000cec7
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cec7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000f020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000cecd
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cecd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000f028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000ced3
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ced3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000f030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000ced9
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ced9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000f038)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000cedf
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cedf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000f040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000cee5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cee5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000f048)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000ceeb
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ceeb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000f050)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000cef1
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cef1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000f058)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000cef7
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cef7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000f060)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000cefd
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cefd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000f068)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000cf03
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000f070)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000cf09
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000f078)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000cf0f
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000f080)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000cf15
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000f088)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000cf1b
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000f090)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000cf21
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000f098)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000cf27
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000f0a0)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0000cf2d
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000f0a8)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0000cf33
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_0000f0b0)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0000cf39
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_0000f0b8)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000cf3f
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_0000f0c0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000cf45
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_0000f0c8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000cf4b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000f0d0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000cf51
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000f0d8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000cf57
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000f0e0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000cf5d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000f0e8)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0000cf63
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000f0f0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000cf69
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_0000f0f8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000cf6f
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000f100)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000cf75
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_0000f108)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000cf7b
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000f110)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000cf81
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000f118)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000cf87
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000f120)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000cf8d
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000f128)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000cf93
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000f130)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000cf99
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000f138)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000cf9f
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000f140)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000cfa5
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000f148)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  0000cfab
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000f150)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000cfb1
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_0000f158)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000cfb7
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfb7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0000f160)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000cfbd
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000f168)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000cfc3
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_0000f170)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000cfc9
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_0000f178)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000cfcf
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_0000f180)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000cfd5
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_0000f188)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000cfdb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cfdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000f190)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000cfe1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cfe1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000f198)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000cfe7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cfe7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000f1a0)();
  return pvVar1;
}



// Summary: 57 functions decompiled, 0 failed
