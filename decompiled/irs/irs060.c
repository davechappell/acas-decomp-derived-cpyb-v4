// Ghidra decompiled output for: irs_irs060.dylib
// Decompiled at: Mon Apr 06 14:56:07 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irs060.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irs060
// Address:  00000710
// ========================================

void _irs060(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  _irs060_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irs060_
// Address:  000007b0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irs060_(int param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_1740;
  undefined8 *local_16a8;
  undefined8 local_1670;
  undefined8 local_1668;
  long local_1660;
  undefined8 local_1658;
  undefined8 local_1650;
  undefined8 *local_1648;
  int local_1640;
  uint local_163c;
  int local_11d8;
  int local_11d4;
  byte *local_11d0;
  undefined4 local_11c4;
  undefined1 *local_11c0;
  int local_11b8;
  int local_11b4;
  byte *local_11b0;
  undefined4 local_11a4;
  undefined1 *local_11a0;
  code *local_1028;
  int local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7be;
  local_1640 = param_1;
  auVar7 = ____chkstk_darwin();
  local_1650 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00011008;
  local_1668 = 0;
  local_1670 = 0;
  local_1658 = param_4;
  local_1648 = param_2;
  if (local_1640 < 0) {
    if (local_1640 == -10) {
      local_163c = 0;
    }
    else {
      if (local_1640 != -0x14) {
        if (_irs060__initialized == 0) {
          local_163c = 0;
          goto LAB_0000f215;
        }
        if ((_irs060__module != 0) && (*(int *)(_irs060__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00011008 != local_10) goto LAB_0000f24c;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xf0f6;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irs060__h_WORK_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xf11d;
          _cob_close(_irs060__h_WORK_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf12d;
        _cob_file_free(&_irs060__h_WORK_FILE,0);
        if (*(char *)((long)_irs060__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xf154;
          _cob_close(_irs060__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf164;
        _cob_file_free(&_irs060__h_PRINT_FILE,0);
        _irs060__call_acasirsub5 = (code *)0x0;
        _irs060__call_acasirsub4 = (code *)0x0;
        _irs060__call_acasirsub3 = (code *)0x0;
        _irs060__call_acasirsub1 = (code *)0x0;
        _irs060__call_acas008 = (code *)0x0;
        _irs060__call_acas000 = (code *)0x0;
        _irs060__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf1bc;
        _cob_module_free(&_irs060__module);
        _irs060__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xf1d2;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xf1e9;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xf200;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_163c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x85c;
    iVar3 = _cob_module_global_enter(&_irs060__module,&local_1660,0,local_1640,0);
    if (iVar3 == 0) {
      *(undefined ***)(_irs060__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = (code *)&LAB_0000dcb7;
      if (_irs060__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdce4;
        _irs060_module_init(_irs060__module);
        *(undefined8 *)(_irs060__module + 0x38) = 0;
        *(undefined **)(_irs060__module + 0x40) = &_irs060__f_736;
        *(undefined8 *)(_irs060__module + 0x48) = 0;
        *(undefined8 *)(_irs060__module + 0x98) = 0;
        *(undefined8 *)(_irs060__module + 0xa0) = 0;
        *(undefined8 *)(_irs060__module + 0xa8) = 0;
        *(undefined8 *)(_irs060__module + 0xb0) = 0;
        *(undefined8 *)(_irs060__module + 0xc0) = 0;
        *(undefined8 *)(_irs060__module + 0xb8) = 0;
        *(undefined8 *)(_irs060__module + 200) = 0;
        *(undefined8 *)(_irs060__module + 0xd0) = 0;
        *(undefined8 *)(_irs060__module + 0xd8) = 0;
        *(undefined8 *)(_irs060__module + 0xe0) = 0;
        *(undefined8 *)(_irs060__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdde6;
        _cob_set_cancel(_irs060__module);
        _irs060__b_2 = 0;
        _irs060__b_61 = 1;
        _irs060__b_32 = s_irs060__3_02_24__0000fbab[0];
        _irs060__b_32_1._0_1_ = s_irs060__3_02_24__0000fbab[1];
        _irs060__b_32_1._1_1_ = s_irs060__3_02_24__0000fbab[2];
        _irs060__b_32_1._2_1_ = s_irs060__3_02_24__0000fbab[3];
        _irs060__b_32_1._3_1_ = s_irs060__3_02_24__0000fbab[4];
        _irs060__b_32_1._4_1_ = s_irs060__3_02_24__0000fbab[5];
        _irs060__b_32_1._5_1_ = s_irs060__3_02_24__0000fbab[6];
        _irs060__b_32_1._6_1_ = s_irs060__3_02_24__0000fbab[7];
        DAT_00012bd8 = s_irs060__3_02_24__0000fbab[8];
        DAT_00012bd8_1._0_1_ = s_irs060__3_02_24__0000fbab[9];
        DAT_00012bd8_1._1_1_ = s_irs060__3_02_24__0000fbab[10];
        DAT_00012bd8_1._2_1_ = s_irs060__3_02_24__0000fbab[0xb];
        DAT_00012bd8_1._3_1_ = s_irs060__3_02_24__0000fbab[0xc];
        DAT_00012bd8_1._4_1_ = s_irs060__3_02_24__0000fbab[0xd];
        DAT_00012bd8_1._5_1_ = s_irs060__3_02_24__0000fbab[0xe];
        DAT_00012bd8_1._6_1_ = s_irs060__3_02_24__0000fbab[0xf];
        _irs060__b_33 = 0;
        _irs060__b_34 = 0;
        _irs060__b_35 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xde41;
        _memset(&_irs060__b_36,0x20,0x18);
        _irs060__b_37 = 0x30;
        _irs060__b_38 = s_70_0000fbbc[0];
        _irs060__b_38_1 = s_70_0000fbbc[1];
        _irs060__b_39._0_1_ = s_19_0000fbbf[0];
        _irs060__b_39._1_1_ = s_19_0000fbbf[1];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xde7c;
        _memcpy(&_irs060__b_40,
                "lpr -r -o \'orientation-requested=3 page-left=48 page-top=24 page-right=24 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xde98;
        _memcpy(&DAT_00012cd5,"HPLJ4TCP                                        ",0x30);
        DAT_00012d05 = s_prt_1_0000fc69[0];
        DAT_00012d05_1._0_1_ = s_prt_1_0000fc69[1];
        DAT_00012d05_1._1_1_ = s_prt_1_0000fc69[2];
        DAT_00012d05_1._2_1_ = s_prt_1_0000fc69[3];
        DAT_00012d05_1._3_1_ = s_prt_1_0000fc69[4];
        DAT_00012d05_1._4_1_ = s_prt_1_0000fc69[5];
        DAT_00012d05_1._5_1_ = s_prt_1_0000fc69[6];
        DAT_00012d05_1._6_1_ = s_prt_1_0000fc69[7];
        DAT_00012d0d = s_prt_1_0000fc69[8];
        DAT_00012d0d_1._0_1_ = s_prt_1_0000fc69[9];
        DAT_00012d0d_1._1_1_ = s_prt_1_0000fc69[10];
        DAT_00012d0d_1._2_1_ = s_prt_1_0000fc69[0xb];
        DAT_00012d11 = s_prt_1_0000fc69[0xc];
        DAT_00012d11_1 = s_prt_1_0000fc69[0xd];
        DAT_00012d13 = s_prt_1_0000fc69[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdee2;
        _memset(&_irs060__b_44,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdefc;
        _memset(&DAT_00012d26,0x30,2);
        DAT_00012d28 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf1a;
        _memset(&DAT_00012d29,0,0x1a0);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf34;
        _memset(&DAT_00012ec9,0,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf4e;
        _memset(&DAT_00012ed1,0,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf68;
        _memset(&DAT_00012ed9,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf82;
        _memset(&DAT_00012edd,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdf9c;
        _memset(&DAT_00012ee1,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdfb6;
        _memset(&DAT_00012ee5,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xdfd3;
        _memset(&DAT_00012ee9,0x30,5);
        DAT_00012eee = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0];
        DAT_00012eee_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[1];
        DAT_00012eee_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[2];
        DAT_00012eee_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[3];
        DAT_00012eee_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[4];
        DAT_00012eee_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[5];
        DAT_00012eee_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[6];
        DAT_00012eee_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[7];
        DAT_00012ef6 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[8];
        DAT_00012ef6_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[9];
        DAT_00012ef6_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[10];
        DAT_00012ef6_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0xb];
        DAT_00012ef6_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0xc];
        DAT_00012ef6_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0xd];
        DAT_00012ef6_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0xe];
        DAT_00012ef6_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0xf];
        DAT_00012efe = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0x10];
        DAT_00012efe_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0x11];
        DAT_00012efe_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0x12];
        DAT_00012efe_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0x13];
        DAT_00012efe_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0x14];
        DAT_00012efe_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0x15];
        DAT_00012efe_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0x16];
        DAT_00012efe_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0x17];
        DAT_00012f06 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0x18];
        DAT_00012f06_1 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000fc79[0x19];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe028;
        _memset(&DAT_00012f08,0x30,5);
        DAT_00012f0d = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe049;
        _memset(&DAT_00012f0e,0,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe063;
        _memset(&DAT_00012f16,0,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe07d;
        _memset(&DAT_00012f1e,0,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe09a;
        _memset(&DAT_00012f26,0x20,0x35);
        DAT_00012f5b._0_1_ = s___________0000fc94[0];
        DAT_00012f5b._1_1_ = s___________0000fc94[1];
        DAT_00012f5b._2_1_ = s___________0000fc94[2];
        DAT_00012f5b._3_1_ = s___________0000fc94[3];
        DAT_00012f5b._4_1_ = s___________0000fc94[4];
        DAT_00012f5b._5_1_ = s___________0000fc94[5];
        DAT_00012f5b._6_1_ = s___________0000fc94[6];
        DAT_00012f5b._7_1_ = s___________0000fc94[7];
        DAT_00012f63 = s___________0000fc94[8];
        DAT_00012f64 = s___________0000fc9e[0];
        DAT_00012f64_1._0_1_ = s___________0000fc9e[1];
        DAT_00012f64_1._1_1_ = s___________0000fc9e[2];
        DAT_00012f64_1._2_1_ = s___________0000fc9e[3];
        DAT_00012f64_1._3_1_ = s___________0000fc9e[4];
        DAT_00012f64_1._4_1_ = s___________0000fc9e[5];
        DAT_00012f64_1._5_1_ = s___________0000fc9e[6];
        DAT_00012f64_1._6_1_ = s___________0000fc9e[7];
        DAT_00012f6c = s___________0000fc9e[8];
        DAT_00012f6d = 0x20;
        DAT_00012f6e = 0x20;
        DAT_00012f6f = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe100;
        _memset(&DAT_00012f70,0x20,8);
        DAT_00012f78 = CONCAT31(DAT_00012f78._1_3_,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe124;
        _memset((void *)((long)&DAT_00012f78 + 1),0x20,2);
        DAT_00012f78 = CONCAT13(0x3a,(undefined3)DAT_00012f78);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe148;
        _memset(&DAT_00012f7c,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe15e;
        _memset(&_irs060__b_89,0x20,0x1c);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe178;
        _memset(&DAT_00012fac,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe192;
        _memset(&DAT_00012fc4,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe1ac;
        _memset(&DAT_00012fd1,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe1c6;
        _memset(&DAT_00012fd9,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe1e0;
        _memset(&DAT_00012fdf,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe1fa;
        _memset(&DAT_00012ff3,0x20,0x28);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe217;
        _memset(&DAT_0001301b,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe234;
        _memset(&DAT_0001302e,0x20,0x4f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe251;
        _memset(&DAT_0001307d,0x20,0x22);
        DAT_0001309f = s_________20_0000fca8[0];
        DAT_0001309f_1._0_1_ = s_________20_0000fca8[1];
        DAT_0001309f_1._1_1_ = s_________20_0000fca8[2];
        DAT_0001309f_1._2_1_ = s_________20_0000fca8[3];
        DAT_0001309f_1._3_1_ = s_________20_0000fca8[4];
        DAT_0001309f_1._4_1_ = s_________20_0000fca8[5];
        DAT_0001309f_1._5_1_ = s_________20_0000fca8[6];
        DAT_0001309f_1._6_1_ = s_________20_0000fca8[7];
        DAT_000130a7 = s_________20_0000fca8[8];
        DAT_000130a7_1 = s_________20_0000fca8[9];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe28a;
        _memset(&DAT_000130a9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe2a7;
        _memset(&DAT_000130ab,0x2d,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe2c4;
        _memset(&DAT_000130b3,0x20,5);
        DAT_000130b8 = s_________20_0000fca8[0];
        DAT_000130b8_1._0_1_ = s_________20_0000fca8[1];
        DAT_000130b8_1._1_1_ = s_________20_0000fca8[2];
        DAT_000130b8_1._2_1_ = s_________20_0000fca8[3];
        DAT_000130b8_1._3_1_ = s_________20_0000fca8[4];
        DAT_000130b8_1._4_1_ = s_________20_0000fca8[5];
        DAT_000130b8_1._5_1_ = s_________20_0000fca8[6];
        DAT_000130b8_1._6_1_ = s_________20_0000fca8[7];
        DAT_000130c0 = s_________20_0000fca8[8];
        DAT_000130c0_1 = s_________20_0000fca8[9];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe2fd;
        _memset(&DAT_000130c2,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe31a;
        _memset(&DAT_000130c4,0x2d,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe337;
        _memset(&DAT_000130cc,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe354;
        _memset(&DAT_000130ce,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe371;
        _memset(&DAT_000130e9,0x20,5);
        DAT_000130ee = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe38b;
        _cob_move(&_cob_all_zero,&_irs060__f_131);
        DAT_000130f6 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe3af;
        _memset(&DAT_000130f7,0x20,2);
        DAT_000130f9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe3c9;
        _cob_move(&_cob_all_zero,&_irs060__f_135);
        DAT_00013101 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe3ed;
        _memset(&DAT_00013102,0x20,5);
        DAT_00013107 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe407;
        _cob_move(&_cob_all_zero,&_irs060__f_139);
        DAT_0001310f = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe42b;
        _memset(&DAT_00013110,0x20,2);
        DAT_00013112 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe445;
        _cob_move(&_cob_all_zero,&_irs060__f_143);
        DAT_0001311a = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe469;
        _memset(&DAT_0001311b,0x20,0x22);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe486;
        _memset(&DAT_0001313d,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe4a3;
        _memset(&DAT_00013146,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe4c0;
        _memset(&DAT_00013148,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe4dd;
        _memset(&DAT_00013151,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe4fa;
        _memset(&DAT_00013156,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe517;
        _memset(&DAT_0001315f,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe534;
        _memset(&DAT_00013161,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe551;
        _memset(&DAT_0001316a,0x20,0x23);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe564;
        _cob_move(&_cob_all_zero,&_irs060__f_157);
        DAT_00013194 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe588;
        _memset(&DAT_00013195,0x20,0x10);
        DAT_000131a5 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe5a2;
        _cob_move(&_cob_all_zero,&_irs060__f_161);
        DAT_000131ad = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe5c6;
        _memset(&DAT_000131ae,0x20,0xb);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe5e3;
        _memset(&DAT_000131b9,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe600;
        _memset(&DAT_000131d1,0x20,6);
        DAT_000131d7 = s_Sales_Ratios_0000fcb3[0];
        DAT_000131d7_1._0_1_ = s_Sales_Ratios_0000fcb3[1];
        DAT_000131d7_1._1_1_ = s_Sales_Ratios_0000fcb3[2];
        DAT_000131d7_1._2_1_ = s_Sales_Ratios_0000fcb3[3];
        DAT_000131d7_1._3_1_ = s_Sales_Ratios_0000fcb3[4];
        DAT_000131d7_1._4_1_ = s_Sales_Ratios_0000fcb3[5];
        DAT_000131d7_1._5_1_ = s_Sales_Ratios_0000fcb3[6];
        DAT_000131d7_1._6_1_ = s_Sales_Ratios_0000fcb3[7];
        DAT_000131df = s_Sales_Ratios_0000fcb3[8];
        DAT_000131df_1._0_1_ = s_Sales_Ratios_0000fcb3[9];
        DAT_000131df_1._1_1_ = s_Sales_Ratios_0000fcb3[10];
        DAT_000131df_1._2_1_ = s_Sales_Ratios_0000fcb3[0xb];
        DAT_000131df_1._3_1_ = s_Sales_Ratios_0000fcb3[0xc];
        DAT_000131df_1._4_1_ = s_Sales_Ratios_0000fcb3[0xd];
        DAT_000131df_1._5_1_ = s_Sales_Ratios_0000fcb3[0xe];
        DAT_000131df_1._6_1_ = s_Sales_Ratios_0000fcb3[0xf];
        DAT_000131e7 = s_Sales_Ratios_0000fcb3[0x10];
        DAT_000131e7_1._0_1_ = s_Sales_Ratios_0000fcb3[0x11];
        DAT_000131e7_1._1_1_ = s_Sales_Ratios_0000fcb3[0x12];
        DAT_000131e7_1._2_1_ = s_Sales_Ratios_0000fcb3[0x13];
        DAT_000131eb = s_Sales_Ratios_0000fcb3[0x14];
        DAT_000131eb_1 = s_Sales_Ratios_0000fcb3[0x15];
        DAT_000131ed = s_Sales_Ratios_0000fcb3[0x16];
        DAT_000131ee = s_Period_To___0000fccb[0];
        DAT_000131ee_1._0_1_ = s_Period_To___0000fccb[1];
        DAT_000131ee_1._1_1_ = s_Period_To___0000fccb[2];
        DAT_000131ee_1._2_1_ = s_Period_To___0000fccb[3];
        DAT_000131ee_1._3_1_ = s_Period_To___0000fccb[4];
        DAT_000131ee_1._4_1_ = s_Period_To___0000fccb[5];
        DAT_000131ee_1._5_1_ = s_Period_To___0000fccb[6];
        DAT_000131ee_1._6_1_ = s_Period_To___0000fccb[7];
        DAT_000131f6 = s_Period_To___0000fccb[8];
        DAT_000131f6_1._0_1_ = s_Period_To___0000fccb[9];
        DAT_000131f6_1._1_1_ = s_Period_To___0000fccb[10];
        DAT_000131f6_1._2_1_ = s_Period_To___0000fccb[0xb];
        DAT_000131f6_1._3_1_ = s_Period_To___0000fccb[0xc];
        DAT_000131f6_1._4_1_ = s_Period_To___0000fccb[0xd];
        DAT_000131f6_1._5_1_ = s_Period_To___0000fccb[0xe];
        DAT_000131f6_1._6_1_ = s_Period_To___0000fccb[0xf];
        DAT_000131fe = s_Period_To___0000fccb[0x10];
        DAT_000131fe_1 = s_Period_To___0000fccb[0x11];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe689;
        _memset(&DAT_00013200,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe6a6;
        _memset(&DAT_00013208,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe6b9;
        _cob_move(&_cob_all_zero,&_irs060__f_172);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe6cf;
        _memset(&_irs060__b_173,0x20,0x28f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe6e5;
        _memset(&_irs060__b_233,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe6fc;
        _memset(&DAT_000134c3,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe716;
        _memset(&DAT_000134c7,0x30,2);
        DAT_000134c9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe737;
        _memset(&DAT_000134ca,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe751;
        _memset(&DAT_000134d2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe76e;
        _memset(&DAT_000136df,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe78b;
        _memset(&DAT_000138ec,0x20,0x16);
        DAT_00013902 = 0x20;
        DAT_00013903 = 0x30;
        DAT_00013904 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe7bd;
        _memset(&DAT_00013905,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe7da;
        _memset(&DAT_00013908,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe7f7;
        _memset(&DAT_0001390d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe814;
        _memset(&DAT_00013b0d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe831;
        _memset(&DAT_00013b12,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe84e;
        _memset(&DAT_00013b52,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe86b;
        _memset(&DAT_00013c39,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe888;
        _memset(&DAT_00013c3b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe8a5;
        _memset(&DAT_00013c42,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe8c2;
        _memset(&DAT_00013c4e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe8df;
        _memset(&DAT_00013c5a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe8fc;
        _memset(&DAT_00013c66,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe919;
        _memset(&DAT_00013c86,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe936;
        _memset(&DAT_00013cc6,0x20,5);
        DAT_00013ccb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe95a;
        _memset(&DAT_00013ccc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe970;
        _memset(&_irs060__b_304,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe98a;
        _memset(&DAT_00013ce5,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe9a4;
        _memset(&DAT_00013cef,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe9be;
        _memset(&DAT_00013d02,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe9d8;
        _memset(&DAT_00013d22,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xe9f2;
        _memset(&DAT_00013d24,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xea0c;
        _memset(&DAT_00013d26,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xea22;
        _memset(&_irs060__b_315,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xea3c;
        _memset(&DAT_00013d35,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xea6d;
        ___memcpy_chk(&DAT_00013d38,&_irs060__b_315,8,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xea90;
        ___memcpy_chk(&DAT_00013d40,&_irs060__b_315,0x10,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeab3;
        ___memcpy_chk(&DAT_00013d50,&_irs060__b_315,0x20,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xead6;
        ___memcpy_chk(&DAT_00013d70,&_irs060__b_315,0x40,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeafc;
        ___memcpy_chk(&DAT_00013db0,&_irs060__b_315,0x80,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeb22;
        ___memcpy_chk(&DAT_00013e30,&_irs060__b_315,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeb38;
        _memset(&_irs060__b_320,0x30,10);
        DAT_00013e4a = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeb59;
        _memset(&DAT_00013e4b,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeb70;
        _memset(&DAT_00013e63,0,0x50);
        DAT_00013eb3 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xeb8d;
        _memset(&_irs060__b_351,0x30,10);
        DAT_00013eca = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xebae;
        _memset(&DAT_00013ecb,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xebc5;
        _memset(&DAT_00013ee3,0,0x50);
        DAT_00013f33 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xebe2;
        _memset(&_irs060__b_367,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xebf9;
        _memset(&DAT_00013f48,0,4);
        _irs060__b_376 = 0;
        DAT_00013f51 = s_312831303130313130313031_0000fcde[0];
        DAT_00013f51_1._0_1_ = s_312831303130313130313031_0000fcde[1];
        DAT_00013f51_1._1_1_ = s_312831303130313130313031_0000fcde[2];
        DAT_00013f51_1._2_1_ = s_312831303130313130313031_0000fcde[3];
        DAT_00013f51_1._3_1_ = s_312831303130313130313031_0000fcde[4];
        DAT_00013f51_1._4_1_ = s_312831303130313130313031_0000fcde[5];
        DAT_00013f51_1._5_1_ = s_312831303130313130313031_0000fcde[6];
        DAT_00013f51_1._6_1_ = s_312831303130313130313031_0000fcde[7];
        DAT_00013f59 = s_312831303130313130313031_0000fcde[8];
        DAT_00013f59_1._0_1_ = s_312831303130313130313031_0000fcde[9];
        DAT_00013f59_1._1_1_ = s_312831303130313130313031_0000fcde[10];
        DAT_00013f59_1._2_1_ = s_312831303130313130313031_0000fcde[0xb];
        DAT_00013f59_1._3_1_ = s_312831303130313130313031_0000fcde[0xc];
        DAT_00013f59_1._4_1_ = s_312831303130313130313031_0000fcde[0xd];
        DAT_00013f59_1._5_1_ = s_312831303130313130313031_0000fcde[0xe];
        DAT_00013f59_1._6_1_ = s_312831303130313130313031_0000fcde[0xf];
        DAT_00013f61 = s_312831303130313130313031_0000fcde[0x10];
        DAT_00013f61_1._0_1_ = s_312831303130313130313031_0000fcde[0x11];
        DAT_00013f61_1._1_1_ = s_312831303130313130313031_0000fcde[0x12];
        DAT_00013f61_1._2_1_ = s_312831303130313130313031_0000fcde[0x13];
        DAT_00013f61_1._3_1_ = s_312831303130313130313031_0000fcde[0x14];
        DAT_00013f61_1._4_1_ = s_312831303130313130313031_0000fcde[0x15];
        DAT_00013f61_1._5_1_ = s_312831303130313130313031_0000fcde[0x16];
        DAT_00013f61_1._6_1_ = s_312831303130313130313031_0000fcde[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xec41;
        _memset(&DAT_00013f69,0,0xc);
        _irs060__b_384 = 0x20;
        _irs060__b_386 = 0x31;
        DAT_00013f91 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xec70;
        _memset(&DAT_00013f92,0x30,6);
        _irs060__b_392 = s_SY008_Note_message___Hit_return_0000fcf7[0];
        _irs060__b_392_1._0_1_ = s_SY008_Note_message___Hit_return_0000fcf7[1];
        _irs060__b_392_1._1_1_ = s_SY008_Note_message___Hit_return_0000fcf7[2];
        _irs060__b_392_1._2_1_ = s_SY008_Note_message___Hit_return_0000fcf7[3];
        _irs060__b_392_1._3_1_ = s_SY008_Note_message___Hit_return_0000fcf7[4];
        _irs060__b_392_1._4_1_ = s_SY008_Note_message___Hit_return_0000fcf7[5];
        _irs060__b_392_1._5_1_ = s_SY008_Note_message___Hit_return_0000fcf7[6];
        _irs060__b_392_1._6_1_ = s_SY008_Note_message___Hit_return_0000fcf7[7];
        DAT_00013fa8 = s_SY008_Note_message___Hit_return_0000fcf7[8];
        DAT_00013fa8_1._0_1_ = s_SY008_Note_message___Hit_return_0000fcf7[9];
        DAT_00013fa8_1._1_1_ = s_SY008_Note_message___Hit_return_0000fcf7[10];
        DAT_00013fa8_1._2_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0xb];
        DAT_00013fa8_1._3_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0xc];
        DAT_00013fa8_1._4_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0xd];
        DAT_00013fa8_1._5_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0xe];
        DAT_00013fa8_1._6_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0xf];
        DAT_00013fb0 = s_SY008_Note_message___Hit_return_0000fcf7[0x10];
        DAT_00013fb0_1._0_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0x11];
        DAT_00013fb0_1._1_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0x12];
        DAT_00013fb0_1._2_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0x13];
        DAT_00013fb0_1._3_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0x14];
        DAT_00013fb0_1._4_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0x15];
        DAT_00013fb0_1._5_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0x16];
        DAT_00013fb0_1._6_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0x17];
        DAT_00013fb8 = s_SY008_Note_message___Hit_return_0000fcf7[0x18];
        DAT_00013fb8_1._0_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0x19];
        DAT_00013fb8_1._1_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0x1a];
        DAT_00013fb8_1._2_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0x1b];
        DAT_00013fb8_1._3_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0x1c];
        DAT_00013fb8_1._4_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0x1d];
        DAT_00013fb8_1._5_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0x1e];
        DAT_00013fb8_1._6_1_ = s_SY008_Note_message___Hit_return_0000fcf7[0x1f];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xecc4;
        _memcpy(&DAT_00013fc0,"IR911 Error on systemMT processing, Fs-reply = ",0x2f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xece0;
        _memcpy(&DAT_00013fef,"IR912 Error on irsnominalMT processing, Fs-reply = ",0x33);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xecff;
        _memcpy(&DAT_00014022,"IR913 Error on irsdfltMT processing, Fs-reply = ",0x30);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xed1e;
        _memcpy(&DAT_00014052,"IR915 Error on irsfinalMT processing, Fs-reply = ",0x31);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xed3d;
        _memcpy(&DAT_00014083,"IR916 Error on slpostingMT processing, Fs-reply = ",0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xed5c;
        _memcpy(&DAT_000140b5,"IR060 Aborting End of year processing. Fix and rerun",0x34);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xed7b;
        _memcpy(&DAT_000140e9,"IR061 Default A/C 30 or 31 Not setup",0x24);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xed9a;
        _memcpy(&DAT_0001410d,"IR062 Failure to open Work File!!!!",0x23);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xedb9;
        _memcpy(&DAT_00014130,"IR063 Ledgers Incorrectly Coded! Aborting",0x29);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xedd8;
        _memcpy(&DAT_00014159,"IR064 Does not exist. Hit return, then Check & re-enter",0x37);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xedf7;
        _memcpy(&DAT_00014190,"is a Sub-nominal account, you must specify a Main account only",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xee0d;
        _memset(&_irs060__b_736,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xee21;
        _cob_file_malloc(&_irs060__h_WORK_FILE,0,0);
        *_irs060__h_WORK_FILE = "work-file";
        _irs060__h_WORK_FILE[1] = &_irs060__h_WORK_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xee5a;
        _memset(&_irs060__h_WORK_FILE_status,0x30,2);
        _irs060__h_WORK_FILE[2] = &_c_104;
        _irs060__h_WORK_FILE[3] = &_irs060__f_29;
        _irs060__h_WORK_FILE[4] = 0;
        _irs060__h_WORK_FILE[10] = 0x74;
        _irs060__h_WORK_FILE[0xb] = 0x74;
        _irs060__h_WORK_FILE[6] = 0;
        *(undefined1 *)((long)_irs060__h_WORK_FILE + 0x6c) = 0;
        *(undefined1 *)((long)_irs060__h_WORK_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_irs060__h_WORK_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irs060__h_WORK_FILE + 0x6f) = 0;
        *(undefined1 *)(_irs060__h_WORK_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irs060__h_WORK_FILE + 0x7c) = 0;
        *(undefined1 *)(_irs060__h_WORK_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xef1b;
        _cob_file_malloc(&_irs060__h_PRINT_FILE,0,0);
        *_irs060__h_PRINT_FILE = "print-file";
        _irs060__h_PRINT_FILE[1] = &_irs060__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xef54;
        _memset(&_irs060__h_PRINT_FILE_status,0x30,2);
        _irs060__h_PRINT_FILE[2] = &_c_105;
        _irs060__h_PRINT_FILE[3] = &_irs060__f_31;
        _irs060__h_PRINT_FILE[4] = 0;
        _irs060__h_PRINT_FILE[10] = 0;
        _irs060__h_PRINT_FILE[0xb] = 0x4f;
        _irs060__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_irs060__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_irs060__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_irs060__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irs060__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_irs060__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irs060__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_irs060__h_PRINT_FILE + 0xf) = 0;
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf01b;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf02e;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf048;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf05b;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf075;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xf088;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _irs060__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x8e8;
      _cob_decimal_alloc(2,&local_1668,&local_1670);
      *(int *)(_irs060__module + 0x60) = *(int *)(_irs060__module + 0x60) + 1;
      __irs060__last_b_405 = local_1648;
      __irs060__last_b_433 = local_1650;
      __irs060__last_b_691 = local_1658;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x93f;
      _memset(&DAT_00012f09,0x30,2);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x952;
      _cob_set_environment(&_c_4,&_c_5);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x965;
      _cob_set_environment(&_c_6,&_c_5);
      _DAT_000129c0 = local_1648 + 0x1b;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x98c;
      _cob_move(&_irs060__f_429,&_irs060__f_42);
      _DAT_00012fd1 = *local_1648;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9a9;
      _cob_accept_time(&_irs060__f_79);
      if (CONCAT44(uRam0000000000012f74,CONCAT22(DAT_00012f72,DAT_00012f70)) != 0x3030303030303030)
      {
        DAT_00012f78._0_3_ = CONCAT21(DAT_00012f70,(undefined1)DAT_00012f78);
        DAT_00012f7c = DAT_00012f72;
        _DAT_00012fd9 = DAT_00012f78;
        _DAT_00012fdd = DAT_00012f72;
      }
      _irs060__b_36._0_4_ = *(undefined4 *)(local_1648 + 4);
      _irs060__b_36._4_4_ = *(undefined4 *)((long)local_1648 + 0x24);
      DAT_00012c18._0_4_ = *(undefined4 *)(local_1648 + 5);
      DAT_00012c18._4_4_ = *(undefined4 *)((long)local_1648 + 0x2c);
      DAT_00012c20 = local_1648[6];
      local_38 = &_irs060__f_36;
      local_30 = &_c_7;
      *(undefined4 *)(local_1660 + 0x7c) = 2;
      *(undefined4 *)(local_1660 + 0xac) = 0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa68;
      _irs060__b_2 = _cob_sys_justify(&_irs060__b_36,"C");
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa96;
      _cob_display_field(&_irs060__f_32,0x400,"pf",&_c_8,&_c_9);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xac4;
      _cob_display_field(&_c_10,0,"pfb",&_c_11,&_c_12,&_c_13);
      _DAT_000129a8 = local_1648;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xaf9;
      _cob_display_field(&_irs060__f_406,0,"pf",&_c_14,&_c_9);
      if (local_1020 == 5) {
        local_1740 = local_1028;
      }
      else {
        DAT_00012f09 = s_01_0000f989[0];
        DAT_00012f0a = s_01_0000f989[1];
        while( true ) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xb49;
          iVar3 = _cob_cmp_numdisp(&DAT_00012f09,2,0x1a,0);
          if (0 < iVar3) break;
          local_11a0 = &DAT_00012f09;
          local_11a4 = 2;
          local_11b8 = 0;
          local_11b4 = 0;
          for (local_11b0 = &DAT_00012f09;
              (local_11b4 < 0 && ((*local_11b0 < 0x31 || (0x39 < *local_11b0))));
              local_11b0 = local_11b0 + 1) {
            local_11b4 = local_11b4 + 1;
          }
          for (local_11b4 = 0; local_11b4 < 2; local_11b4 = local_11b4 + 1) {
            local_11b8 = local_11b8 * 10 + (*local_11b0 & 0xf);
            local_11b0 = local_11b0 + 1;
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc64;
          _memset(&DAT_00012d29 + ((long)local_11b8 + -1) * 8,0,8);
          local_11c0 = &DAT_00012f09;
          local_11c4 = 2;
          local_11d8 = 0;
          local_11d4 = 0;
          for (local_11d0 = &DAT_00012f09;
              (local_11d4 < 0 && ((*local_11d0 < 0x31 || (0x39 < *local_11d0))));
              local_11d0 = local_11d0 + 1) {
            local_11d4 = local_11d4 + 1;
          }
          for (local_11d4 = 0; local_11d4 < 2; local_11d4 = local_11d4 + 1) {
            local_11d8 = local_11d8 * 10 + (*local_11d0 & 0xf);
            local_11d0 = local_11d0 + 1;
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd78;
          _memset((void *)(((long)local_11d8 + -1) * 8 + 0x12df9),0,8);
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd8b;
          _cob_add_int(&_irs060__f_63,1,0);
        }
        _DAT_00013cce = 0x3330;
        local_1010 = 100;
        local_1018 = 0xdcf;
        local_16a8 = &local_1018;
        do {
          DAT_00013903 = 0x31;
          _DAT_000129d8 = local_1650;
          local_38 = &_irs060__f_433;
          local_30 = &_irs060__f_173;
          local_28 = &_irs060__f_233;
          _DAT_000129f0 = local_1658;
          local_20 = &_irs060__f_691;
          local_18 = &_irs060__f_386;
          *(undefined4 *)(local_1660 + 0x7c) = 5;
          *(undefined4 *)(local_1660 + 0xac) = 0;
          if ((*(uint *)(local_1660 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1660 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs060__call_acasirsub5 != (code *)0x0) {
            bVar6 = *(int *)(local_1660 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc3f2;
            _irs060__call_acasirsub5 = (code *)_cob_resolve_cobol("acasirsub5",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc425;
          _irs060__b_2 = (*_irs060__call_acasirsub5)
                                   (local_1650,&_irs060__b_173,&_irs060__b_233,local_1658,
                                    &_irs060__b_386);
          if (*(int *)(local_16a8 + 1) == 100) {
            local_1740 = (code *)*local_16a8;
            goto LAB_0000f243;
          }
          _DAT_00013cce = 0x3130;
          DAT_00013cd0 = 0x32;
          puVar4 = local_16a8 + 2;
          *(undefined4 *)(local_16a8 + 3) = 0x5f;
          *puVar4 = &LAB_0000c494;
          DAT_00013903 = 0x31;
          _DAT_000129d8 = local_1650;
          local_38 = &_irs060__f_433;
          local_30 = &_irs060__f_233;
          _DAT_000129f0 = local_1658;
          local_28 = &_irs060__f_691;
          local_20 = &_irs060__f_386;
          *(undefined4 *)(local_1660 + 0x7c) = 4;
          *(undefined4 *)(local_1660 + 0xac) = 0;
          if ((*(uint *)(local_1660 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1660 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs060__call_acas000 != (code *)0x0) {
            bVar6 = *(int *)(local_1660 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xbd19;
            _irs060__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xbd45;
          _irs060__b_2 = (*_irs060__call_acas000)
                                   (local_1650,&_irs060__b_233,local_1658,&_irs060__b_386);
          if (*(int *)(local_16a8 + 3) == 0x5f) {
            local_1740 = (code *)*puVar4;
            goto LAB_0000f243;
          }
          DAT_00013903 = 0x31;
          _DAT_000129d8 = local_1650;
          local_38 = &_irs060__f_433;
          local_30 = &_irs060__f_385;
          local_28 = &_irs060__f_233;
          _DAT_000129f0 = local_1658;
          local_20 = &_irs060__f_691;
          local_18 = &_irs060__f_386;
          *(undefined4 *)(local_1660 + 0x7c) = 5;
          *(undefined4 *)(local_1660 + 0xac) = 0;
          if ((*(uint *)(local_1660 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1660 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs060__call_acas008 != (code *)0x0) {
            bVar6 = *(int *)(local_1660 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xbe72;
            _irs060__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xbea5;
          _irs060__b_2 = (*_irs060__call_acas008)
                                   (local_1650,&_irs060__b_384,&_irs060__b_233,local_1658,
                                    &_irs060__b_386);
          if (*(int *)(local_16a8 + 3) == 0x60) {
            local_1740 = (code *)*puVar4;
            goto LAB_0000f243;
          }
          DAT_00013903 = 0x31;
          _DAT_000129d8 = local_1650;
          local_38 = &_irs060__f_433;
          local_30 = &_irs060__f_335;
          local_28 = &_irs060__f_233;
          _DAT_000129f0 = local_1658;
          local_20 = &_irs060__f_691;
          local_18 = &_irs060__f_386;
          *(undefined4 *)(local_1660 + 0x7c) = 5;
          *(undefined4 *)(local_1660 + 0xac) = 0;
          if ((*(uint *)(local_1660 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1660 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs060__call_acasirsub1 != (code *)0x0) {
            bVar6 = *(int *)(local_1660 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xbfd2;
            _irs060__call_acasirsub1 = (code *)_cob_resolve_cobol("acasirsub1",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc005;
          _irs060__b_2 = (*_irs060__call_acasirsub1)
                                   (local_1650,&_irs060__b_320,&_irs060__b_233,local_1658,
                                    &_irs060__b_386);
          if (*(int *)(local_16a8 + 3) == 0x61) {
            local_1740 = (code *)*puVar4;
            goto LAB_0000f243;
          }
          DAT_00013903 = 0x31;
          _DAT_000129d8 = local_1650;
          local_38 = &_irs060__f_433;
          local_30 = &_irs060__f_315;
          local_28 = &_irs060__f_233;
          _DAT_000129f0 = local_1658;
          local_20 = &_irs060__f_691;
          local_18 = &_irs060__f_386;
          *(undefined4 *)(local_1660 + 0x7c) = 5;
          *(undefined4 *)(local_1660 + 0xac) = 0;
          if ((*(uint *)(local_1660 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1660 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs060__call_acasirsub3 != (code *)0x0) {
            bVar6 = *(int *)(local_1660 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc132;
            _irs060__call_acasirsub3 = (code *)_cob_resolve_cobol("acasirsub3",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc165;
          _irs060__b_2 = (*_irs060__call_acasirsub3)
                                   (local_1650,&_irs060__b_315,&_irs060__b_233,local_1658,
                                    &_irs060__b_386);
          if (*(int *)(local_16a8 + 3) == 0x62) {
            local_1740 = (code *)*puVar4;
            goto LAB_0000f243;
          }
          DAT_00013903 = 0x31;
          _DAT_000129d8 = local_1650;
          local_38 = &_irs060__f_433;
          local_30 = &_irs060__f_304;
          local_28 = &_irs060__f_233;
          _DAT_000129f0 = local_1658;
          local_20 = &_irs060__f_691;
          local_18 = &_irs060__f_386;
          *(undefined4 *)(local_1660 + 0x7c) = 5;
          *(undefined4 *)(local_1660 + 0xac) = 0;
          if ((*(uint *)(local_1660 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1660 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs060__call_acasirsub4 != (code *)0x0) {
            bVar6 = *(int *)(local_1660 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xc292;
            _irs060__call_acasirsub4 = (code *)_cob_resolve_cobol("acasirsub4",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xc2c5;
          _irs060__b_2 = (*_irs060__call_acasirsub4)
                                   (local_1650,&_irs060__b_304,&_irs060__b_233,local_1658,
                                    &_irs060__b_386);
          piVar1 = (int *)(local_16a8 + 3);
          local_16a8 = puVar4;
        } while (*piVar1 != 99);
        local_1740 = (code *)*puVar4;
      }
LAB_0000f243:
                    /* WARNING: Could not recover jumptable at 0x0000f24a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*local_1740)();
      return uVar5;
    }
    local_163c = 0xffffffff;
  }
LAB_0000f215:
  if (*(long *)PTR____stack_chk_guard_00011008 == local_10) {
    return (ulong)local_163c;
  }
LAB_0000f24c:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_0000f251;
  ___stack_chk_fail();
}


// ========================================
// Function: _irs060_module_init
// Address:  0000f260
// ========================================

void _irs060_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irs060";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:15";
  *(char **)(param_1 + 0x20) = "irs060.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db0f;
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
// Address:  0000f3cf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f3cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00012000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000f3d5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f3d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00012008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  0000f3db
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f3db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00012010)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000f3e1
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f3e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00012018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000f3e7
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f3e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00012020)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  0000f3ed
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f3ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00012028)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000f3f3
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f3f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_00012030)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000f3f9
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f3f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00012038)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000f3ff
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f3ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00012040)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000f405
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f405. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00012048)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000f40b
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f40b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00012050)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000f411
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f411. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00012058)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000f417
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f417. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00012060)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000f41d
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f41d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00012068)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000f423
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f423. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00012070)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000f429
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f429. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00012078)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000f42f
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f42f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00012080)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000f435
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f435. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00012088)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000f43b
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f43b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00012090)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000f441
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f441. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00012098)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000f447
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f447. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_000120a0)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000f44d
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f44d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_000120a8)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000f453
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f453. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_000120b0)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  0000f459
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f459. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000120b8)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000f45f
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f45f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_000120c0)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000f465
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f465. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000120c8)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000f46b
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f46b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000120d0)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000f471
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f471. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000120d8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000f477
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f477. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000120e0)();
  return;
}


// ========================================
// Function: _cob_get_indirect_field
// Address:  0000f47d
// ========================================

void _cob_get_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f47d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000120e8)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  0000f483
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f483. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_indirect_field_5_000120f0)();
  return;
}


// ========================================
// Function: _cob_inspect_all
// Address:  0000f489
// ========================================

void _cob_inspect_all(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f489. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_000120f8)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0000f48f
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f48f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_all_5_00012100)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0000f495
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f495. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_00012108)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000f49b
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f49b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_00012110)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000f4a1
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_00012118)();
  return;
}


// ========================================
// Function: _cob_is_numeric
// Address:  0000f4a7
// ========================================

void _cob_is_numeric(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_00012120)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000f4ad
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_is_numeric_5_00012128)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000f4b3
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00012130)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000f4b9
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00012138)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000f4bf
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00012140)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000f4c5
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00012148)();
  return;
}


// ========================================
// Function: _cob_put_indirect_field
// Address:  0000f4cb
// ========================================

void _cob_put_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00012150)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000f4d1
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_put_indirect_field_5_00012158)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000f4d7
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00012160)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000f4dd
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00012168)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000f4e3
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00012170)();
  return;
}


// ========================================
// Function: _cob_set_int
// Address:  0000f4e9
// ========================================

void _cob_set_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00012178)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000f4ef
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_int_5_00012180)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  0000f4f5
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_00012188)();
  return;
}


// ========================================
// Function: _cob_sys_justify
// Address:  0000f4fb
// ========================================

void _cob_sys_justify(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f4fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_00012190)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000f501
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f501. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_justify_5_00012198)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000f507
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000f507. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_000121a0)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000f50d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f50d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_000121a8)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000f513
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f513. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_000121b0)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000f519
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000f519. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000121b8)();
  return pvVar1;
}



// Summary: 60 functions decompiled, 0 failed
