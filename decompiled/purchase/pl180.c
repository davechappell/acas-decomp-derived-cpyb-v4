// Ghidra decompiled output for: pl180.dylib
// Decompiled at: Mon Apr 06 12:05:16 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl180.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl180
// Address:  00000710
// ========================================

void _pl180(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl180_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl180_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl180_(int param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  uint local_10b0;
  uint local_10ac;
  long local_1098;
  undefined8 local_1090;
  undefined8 local_1088;
  long local_1080;
  long local_1078;
  int local_1070;
  uint local_106c;
  undefined1 *local_1068;
  undefined1 local_105c [4];
  undefined8 local_1058;
  int *local_1050;
  undefined1 *local_1048;
  undefined1 local_103c [4];
  undefined8 local_1038;
  int *local_1030;
  undefined *local_1028;
  undefined4 local_1020;
  code *local_1018;
  int local_1010;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  long local_10;
  
  local_10 = 0x7de;
  local_1070 = param_1;
  auVar6 = ____chkstk_darwin();
  local_1080 = auVar6._8_8_;
  lVar1 = -auVar6._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00002000;
  local_1090 = param_5;
  local_1088 = param_4;
  local_1078 = param_2;
  if (local_1070 < 0) {
    if (local_1070 == -10) {
      local_106c = 0;
    }
    else {
      if (local_1070 != -0x14) {
        if (_pl180__initialized == 0) {
          local_106c = 0;
          goto LAB_0000182a;
        }
        if ((_pl180__module != 0) && (*(int *)(_pl180__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_00001861;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1800;
          _cob_fatal_error(1);
        }
        _pl180__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1816;
        _cob_module_free(&_pl180__module);
        _pl180__initialized = 0;
      }
      local_106c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x86d;
    iVar2 = _cob_module_global_enter(&_pl180__module,&local_1098,0,local_1070,0);
    if (iVar2 == 0) {
      *(undefined ***)(_pl180__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00001336;
      if (_pl180__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1363;
        _pl180_module_init(_pl180__module);
        *(undefined8 *)(_pl180__module + 0x38) = 0;
        *(undefined **)(_pl180__module + 0x40) = &_pl180__f_412;
        *(undefined8 *)(_pl180__module + 0x48) = 0;
        *(undefined8 *)(_pl180__module + 0x98) = 0;
        *(undefined8 *)(_pl180__module + 0xa0) = 0;
        *(undefined8 *)(_pl180__module + 0xa8) = 0;
        *(undefined8 *)(_pl180__module + 0xb0) = 0;
        *(undefined8 *)(_pl180__module + 0xc0) = 0;
        *(undefined8 *)(_pl180__module + 0xb8) = 0;
        *(undefined8 *)(_pl180__module + 200) = 0;
        *(undefined8 *)(_pl180__module + 0xd0) = 0;
        *(undefined8 *)(_pl180__module + 0xd8) = 0;
        *(undefined8 *)(_pl180__module + 0xe0) = 0;
        *(undefined8 *)(_pl180__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1465;
        _cob_set_cancel(_pl180__module);
        _pl180__b_2 = 0;
        _pl180__b_17 = s_PL180__3_02_03__00001b76[0];
        _pl180__b_17_1._0_1_ = s_PL180__3_02_03__00001b76[1];
        _pl180__b_17_1._1_1_ = s_PL180__3_02_03__00001b76[2];
        _pl180__b_17_1._2_1_ = s_PL180__3_02_03__00001b76[3];
        _pl180__b_17_1._3_1_ = s_PL180__3_02_03__00001b76[4];
        _pl180__b_17_1._4_1_ = s_PL180__3_02_03__00001b76[5];
        _pl180__b_17_1._5_1_ = s_PL180__3_02_03__00001b76[6];
        _pl180__b_17_1._6_1_ = s_PL180__3_02_03__00001b76[7];
        DAT_00003248 = s_PL180__3_02_03__00001b76[8];
        DAT_00003248_1._0_1_ = s_PL180__3_02_03__00001b76[9];
        DAT_00003248_1._1_1_ = s_PL180__3_02_03__00001b76[10];
        DAT_00003248_1._2_1_ = s_PL180__3_02_03__00001b76[0xb];
        DAT_0000324c = s_PL180__3_02_03__00001b76[0xc];
        DAT_0000324c_1 = s_PL180__3_02_03__00001b76[0xd];
        DAT_0000324e = s_PL180__3_02_03__00001b76[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x14b9;
        _memset(&_pl180__b_18,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x14d0;
        _memset(&DAT_00003253,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x14ea;
        _memset(&DAT_00003257,0x30,2);
        DAT_00003259 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x150b;
        _memset(&DAT_0000325a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1525;
        _memset(&DAT_00003262,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1542;
        _memset(&DAT_0000346f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x155f;
        _memset(&DAT_0000367c,0x20,0x16);
        DAT_00003692 = 0x20;
        DAT_00003693 = 0x30;
        DAT_00003694 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1591;
        _memset(&DAT_00003695,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x15ae;
        _memset(&DAT_00003698,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x15cb;
        _memset(&DAT_0000369d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x15e8;
        _memset(&DAT_0000389d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1605;
        _memset(&DAT_000038a2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1622;
        _memset(&DAT_000038e2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x163f;
        _memset(&DAT_000039c9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x165c;
        _memset(&DAT_000039cb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1679;
        _memset(&DAT_000039d2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1696;
        _memset(&DAT_000039de,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x16b3;
        _memset(&DAT_000039ea,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x16d0;
        _memset(&DAT_000039f6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x16ed;
        _memset(&DAT_00003a16,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x170a;
        _memset(&DAT_00003a56,0x20,5);
        DAT_00003a5b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x172e;
        _memset(&DAT_00003a5c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1744;
        _memset(&_pl180__b_89,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x175e;
        _memset(&DAT_00003a72,0x30,0xe);
        _pl180__b_94 = 0x31;
        DAT_00003a81 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1786;
        _memset(&DAT_00003a82,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x179c;
        _memset(&_pl180__b_412,0x30,4);
        _pl180__initialized = 1;
      }
      *(int *)(_pl180__module + 0x60) = *(int *)(_pl180__module + 0x60) + 1;
      __pl180__last_b_100 = local_1078;
      __pl180__last_b_108 = local_1080;
      __pl180__last_b_411 = local_1088;
      __pl180__last_b_366 = local_1090;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x94e;
      ___memmove_chk(local_1078 + 0x10,local_1078 + 8,8,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x971;
      ___memmove_chk(local_1078 + 8,local_1078,8,0xffffffffffffffff);
      local_1030 = (int *)(local_1080 + 0x250);
      local_1038 = 0;
      local_1048 = local_103c;
      if (*local_1030 < 0) {
        local_10ac = 0xffffffff;
      }
      else {
        local_10ac = (uint)(0 < *local_1030);
      }
      if (local_10ac == 0) {
        local_1018 = (code *)&DAT_00000a2a;
LAB_00000f12:
        local_1010 = 10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf3a;
        _cob_display_field(&_pl180__f_17,0x400,"pf",&_c_1,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf61;
        _cob_display_field(&_c_24,0,"pf",&_c_25,&_c_2);
        _DAT_000031a0 = local_1088;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xf96;
        _cob_display_field(&_pl180__f_411,0,"pf",&_c_5,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfbd;
        _cob_display_field(&_c_26,0,"pf",&_c_27,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xfe4;
        _cob_display_field(&_c_28,0,"pf",&_c_29,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1001;
        iVar2 = _cob_cmp_numdisp(local_1080 + 0x134,1,1,0);
        if (iVar2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x102d;
          _cob_display_field(&_c_30,0,"pf",&_c_31,&_c_2);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1054;
          _cob_display_field(&_c_32,0,"pf",&_c_33,&_c_2);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x107b;
        _cob_display_field(&_c_34,0,"pf",&_c_11,&_c_2);
        do {
          do {
            _DAT_00003170 = local_1080 + 0x250;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x10a2;
            _cob_move(&_pl180__f_237,&_pl180__f_92);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x10c9;
            _cob_display_field(&_pl180__f_92,0,"pf",&_c_35,&_c_36);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x10f1;
            _cob_accept_field(&_pl180__f_92,0x100000,"pf",&_c_35,&_c_36);
            _DAT_00003170 = local_1080 + 0x250;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1118;
            _cob_move(&_pl180__f_92,&_pl180__f_237);
            local_1050 = (int *)(local_1080 + 0x250);
            local_1058 = 0;
            local_1068 = local_105c;
            if (*local_1050 < 0) {
              local_10b0 = 0xffffffff;
            }
            else {
              local_10b0 = (uint)(0 < *local_1050);
            }
          } while (local_10b0 == 0);
          *(undefined8 *)((long)&local_10 + lVar1) = 0x11bd;
          iVar2 = _cob_cmp_numdisp(local_1080 + 0x134,1,1,0);
          if (iVar2 == 0) {
            _DAT_00003158 = local_1080 + 0x21c;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x11ee;
            _cob_move(&_pl180__f_234,&_pl180__f_93);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1215;
            _cob_display_field(&_pl180__f_93,0,"pf",&_c_37,&_c_36);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x123d;
            _cob_accept_field(&_pl180__f_93,0x100000,"pf",&_c_37,&_c_36);
            _DAT_00003158 = local_1080 + 0x21c;
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1264;
            _cob_move(&_pl180__f_93,&_pl180__f_234);
          }
          while( true ) {
            DAT_00003a71 = 'Y';
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1293;
            _cob_accept_field(&_pl180__f_91,0x100000,"pf",&_c_38,&_c_23);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x12a3;
            uVar4 = _cob_intr_upper_case(0,0,&_pl180__f_91);
            *(undefined8 *)((long)&local_10 + lVar1) = 0x12b2;
            _cob_move(uVar4,&_pl180__f_91);
            if (DAT_00003a71 == 'N') break;
            if (DAT_00003a71 == 'Y') {
              if (local_1010 == 10) {
                    /* WARNING: Could not recover jumptable at 0x0000185f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                uVar5 = (*local_1018)();
                return uVar5;
              }
              goto LAB_000012fc;
            }
          }
        } while( true );
      }
      while( true ) {
        _pl180__b_89 = '0';
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa6d;
        _cob_display_field(&_pl180__f_17,0x400,"pf",&_c_1,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa94;
        _cob_display_field(&_c_3,0,"pf",&_c_4,&_c_2);
        _DAT_000031a0 = local_1088;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac9;
        _cob_display_field(&_pl180__f_411,0,"pf",&_c_5,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf0;
        _cob_display_field(&_c_6,0,"pf",&_c_7,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb17;
        _cob_display_field(&_c_8,0,"pf",&_c_9,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3e;
        _cob_display_field(&_c_10,0,"pf",&_c_11,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb65;
        _cob_display_field(&_c_12,0,"pf",&_c_13,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb8c;
        _cob_display_field(&_c_14,0,"pf",&_c_15,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb3;
        _cob_display_field(&_c_16,0,"pf",&_c_17,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbda;
        _cob_display_field(&_c_18,0,"pf",&_c_19,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc01;
        _cob_display_field(&_c_20,0,"pf",&_c_21,&_c_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc29;
        _cob_accept_field(&_pl180__f_90,0x10000010,"pf",&_c_22,&_c_23);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc39;
        uVar4 = _cob_intr_upper_case(0,0,&_pl180__f_90);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc48;
        _cob_move(uVar4,&_pl180__f_90);
        if (_pl180__b_89 == 'X') break;
        if (_pl180__b_89 == '1') {
          local_1018 = (code *)&LAB_00000ca1;
          goto LAB_00000f12;
        }
        if (_pl180__b_89 == '2') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xce1;
          ___memcpy_chk(local_1078,"pl020   ",8,0xffffffffffffffff);
          goto LAB_00000dae;
        }
        if (_pl180__b_89 == '3') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xd14;
          ___memcpy_chk(local_1078,"pl030   ",8,0xffffffffffffffff);
          goto LAB_00000dae;
        }
        if (_pl180__b_89 == '4') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xd47;
          ___memcpy_chk(local_1078,"pl040   ",8,0xffffffffffffffff);
          goto LAB_00000dae;
        }
        if (_pl180__b_89 == '5') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xd77;
          ___memcpy_chk(local_1078,"pl050   ",8,0xffffffffffffffff);
          goto LAB_00000dae;
        }
        if (_pl180__b_89 == '9') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xda7;
          ___memcpy_chk(local_1078,"pl800   ",8,0xffffffffffffffff);
LAB_00000dae:
          _DAT_00003110 = local_1078;
          local_38 = &_pl180__f_100;
          _DAT_00003140 = local_1080;
          local_30 = &_pl180__f_108;
          _DAT_000031a0 = local_1088;
          local_28 = &_pl180__f_411;
          _DAT_00003188 = local_1090;
          local_20 = &_pl180__f_366;
          *(undefined4 *)(local_1098 + 0x7c) = 4;
          *(undefined4 *)(local_1098 + 0xac) = 0;
          if ((*(uint *)(local_1098 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1098 + 0x78) = 0;
          }
          _DAT_00003128 = local_1078;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xe8c;
          pcVar3 = (code *)_cob_call_field(&_pl180__f_101,0,1,0);
          *(undefined8 *)((long)&local_10 + lVar1) = 0xeb8;
          _pl180__b_2 = (*pcVar3)(local_1078,local_1080,local_1088,local_1090);
        }
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xee6;
      ___memmove_chk(local_1078,local_1078 + 8,8,0xffffffffffffffff);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xf0d;
      ___memmove_chk(local_1078 + 8,local_1078 + 0x10,8,0xffffffffffffffff);
LAB_000012fc:
      if (*(int *)(_pl180__module + 0x60) != 0) {
        *(int *)(_pl180__module + 0x60) = *(int *)(_pl180__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1325;
      _cob_module_leave(_pl180__module);
      local_106c = _pl180__b_2;
    }
    else {
      local_106c = 0xffffffff;
    }
  }
LAB_0000182a:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return (ulong)local_106c;
  }
LAB_00001861:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00001866;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl180_module_init
// Address:  00001870
// ========================================

void _pl180_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl180";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:46";
  *(char **)(param_1 + 0x20) = "pl180.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b806;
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
// Address:  000019df
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x000019df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  000019e5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000019e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  000019eb
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x000019eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00003010)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  000019f1
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x000019f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00003018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  000019f7
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000019f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003020)();
  return;
}


// ========================================
// Function: _cob_call_field
// Address:  000019fd
// ========================================

void _cob_call_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000019fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00003028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00001a03
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_call_field_5_00003030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00001a09
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003038)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00001a0f
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00003040)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00001a15
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00003048)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00001a1b
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003050)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  00001a21
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003058)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00001a27
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_00003060)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00001a2d
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003068)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00001a33
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003070)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00001a39
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00003078)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00001a3f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001a3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00003080)();
  return;
}


// ========================================
// Function: _memset
// Address:  00001a45
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00001a45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_set_cancel_5_00003088)();
  return pvVar1;
}



// Summary: 22 functions decompiled, 0 failed
