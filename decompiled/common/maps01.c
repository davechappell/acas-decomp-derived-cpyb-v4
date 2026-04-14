// Ghidra decompiled output for: common_maps01.dylib
// Decompiled at: Mon Apr 06 13:14:48 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("maps01.cbl","3.2",0);
  return;
}


// ========================================
// Function: _maps01
// Address:  00000710
// ========================================

void _maps01(undefined8 param_1)

{
  long lVar1;
  undefined8 local_18;
  
  local_18 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 1;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_18 = param_1;
  }
  _maps01_(0,local_18);
  return;
}


// ========================================
// Function: _maps01_
// Address:  00000770
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 _maps01_(int param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  uint local_1320;
  uint local_1318;
  uint local_1314;
  uint local_1308;
  uint local_1304;
  uint local_12dc;
  uint local_12d4;
  uint local_12bc;
  undefined8 local_11b0;
  undefined8 local_11a8;
  undefined1 local_11a0 [8];
  char *local_1198;
  int local_118c;
  undefined4 local_1188;
  uint local_1184;
  uint local_1180;
  uint local_117c;
  uint *local_1178;
  uint local_116c [3];
  uint *local_1160;
  uint local_1154;
  uint local_1150;
  uint local_114c;
  uint *local_1148;
  uint local_113c [3];
  uint *local_1130;
  uint local_1124;
  uint local_1120;
  uint local_111c;
  uint *local_1118;
  uint local_110c [3];
  uint *local_1100;
  uint local_10f4;
  uint local_10f0;
  uint local_10ec;
  uint *local_10e8;
  uint local_10dc [3];
  uint *local_10d0;
  uint local_10c4;
  uint local_10c0;
  uint local_10bc;
  uint *local_10b8;
  uint local_10ac [3];
  uint *local_10a0;
  uint local_1094;
  uint local_1090;
  uint local_108c;
  uint *local_1088;
  uint local_107c [3];
  uint *local_1070;
  uint local_1064;
  uint local_1060;
  uint local_105c;
  uint *local_1058;
  uint local_104c [3];
  uint *local_1040;
  uint local_1034;
  uint local_1030;
  uint local_102c;
  uint *local_1028;
  uint local_101c [3];
  uint *local_1010;
  undefined8 local_1008;
  undefined4 local_1000;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x77e;
  local_118c = param_1;
  lVar2 = ____chkstk_darwin();
  lVar2 = -lVar2;
  local_10 = *(long *)PTR____stack_chk_guard_00002000;
  local_11a8 = 0;
  local_11b0 = 0;
  local_1198 = param_2;
  if (local_118c < 0) {
    if (local_118c == -10) {
      local_1188 = 0;
    }
    else {
      if (local_118c != -0x14) {
        if (_maps01__initialized == 0) {
          local_1188 = 0;
          goto LAB_00001ad3;
        }
        if ((_maps01__module != 0) && (*(int *)(_maps01__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00002000 != local_10) goto LAB_00001b01;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1a7b;
          _cob_fatal_error(1);
        }
        _maps01__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1a91;
        _cob_module_free(&_maps01__module);
        _maps01__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x1aa7;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x1abe;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_1188 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x80e;
    iVar1 = _cob_module_global_enter(&_maps01__module,local_11a0,0,local_118c,0);
    if (iVar1 == 0) {
      *(undefined1 **)(_maps01__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = 1;
      if (_maps01__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17c0;
        _maps01_module_init(_maps01__module);
        *(undefined8 *)(_maps01__module + 0x38) = 0;
        *(undefined8 *)(_maps01__module + 0x40) = 0;
        *(undefined8 *)(_maps01__module + 0x48) = 0;
        *(undefined8 *)(_maps01__module + 0x98) = 0;
        *(undefined8 *)(_maps01__module + 0xa0) = 0;
        *(undefined8 *)(_maps01__module + 0xa8) = 0;
        *(undefined8 *)(_maps01__module + 0xb0) = 0;
        *(undefined8 *)(_maps01__module + 0xc0) = 0;
        *(undefined8 *)(_maps01__module + 0xb8) = 0;
        *(undefined8 *)(_maps01__module + 200) = 0;
        *(undefined8 *)(_maps01__module + 0xd0) = 0;
        *(undefined8 *)(_maps01__module + 0xd8) = 0;
        *(undefined8 *)(_maps01__module + 0xe0) = 0;
        *(undefined8 *)(_maps01__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x18bf;
        _cob_set_cancel(_maps01__module);
        _maps01__b_2 = 0;
        _maps01__b_21 = 1;
        _maps01__b_25 = 1;
        _maps01__b_17 = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0];
        _maps01__b_17_1._0_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[1];
        _maps01__b_17_1._1_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[2];
        _maps01__b_17_1._2_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[3];
        _maps01__b_17_1._3_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[4];
        _maps01__b_17_1._4_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[5];
        _maps01__b_17_1._5_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[6];
        _maps01__b_17_1._6_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[7];
        DAT_00003188 = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[8];
        DAT_00003188_1._0_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[9];
        DAT_00003188_1._1_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[10];
        DAT_00003188_1._2_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0xb];
        DAT_00003188_1._3_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0xc];
        DAT_00003188_1._4_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0xd];
        DAT_00003188_1._5_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0xe];
        DAT_00003188_1._6_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0xf];
        DAT_00003190 = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0x10];
        DAT_00003190_1._0_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0x11];
        DAT_00003190_1._1_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0x12];
        DAT_00003190_1._2_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0x13];
        DAT_00003190_1._3_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0x14];
        DAT_00003190_1._4_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0x15];
        DAT_00003190_1._5_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0x16];
        DAT_00003190_1._6_1_ = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0x17];
        DAT_00003198 = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0x18];
        DAT_00003198_1 = s_CKQUAELSMWYIZJRPBXFVGNODTH_00001e67[0x19];
        DAT_0000319a = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0];
        DAT_0000319a_1._0_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[1];
        DAT_0000319a_1._1_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[2];
        DAT_0000319a_1._2_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[3];
        DAT_0000319a_1._3_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[4];
        DAT_0000319a_1._4_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[5];
        DAT_0000319a_1._5_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[6];
        DAT_0000319a_1._6_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[7];
        DAT_000031a2 = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[8];
        DAT_000031a2_1._0_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[9];
        DAT_000031a2_1._1_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[10];
        DAT_000031a2_1._2_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0xb];
        DAT_000031a2_1._3_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0xc];
        DAT_000031a2_1._4_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0xd];
        DAT_000031a2_1._5_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0xe];
        DAT_000031a2_1._6_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0xf];
        DAT_000031aa = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0x10];
        DAT_000031aa_1._0_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0x11];
        DAT_000031aa_1._1_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0x12];
        DAT_000031aa_1._2_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0x13];
        DAT_000031aa_1._3_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0x14];
        DAT_000031aa_1._4_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0x15];
        DAT_000031aa_1._5_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0x16];
        DAT_000031aa_1._6_1_ = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0x17];
        DAT_000031b2 = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0x18];
        DAT_000031b2_1 = s_ckquaelsmwyizjrpbxfvgnodth_00001e82[0x19];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1967;
        _memset(&DAT_000031b4,0x20,0x48);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x197a;
        _memset(&_maps01__b_34,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x198d;
        _memset(&_maps01__b_35,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x19a0;
        _memset(&_maps01__b_36,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x19b3;
        _memset(&_maps01__b_37,0,4);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x19cd;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x19e0;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x19fa;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1a0d;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _maps01__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x897;
      _cob_decimal_alloc(2,&local_11a8,&local_11b0);
      *(int *)(_maps01__module + 0x60) = *(int *)(_maps01__module + 0x60) + 1;
      __maps01__last_b_38 = local_1198;
      if (*local_1198 == 'P') {
        _DAT_000031b4 = *(undefined4 *)(local_1198 + 1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8f2;
        _cob_move(&_c_3,&_maps01__f_35);
LAB_000008f2:
        for (_maps01__b_21 = 1; _maps01__b_21 < 0x1b; _maps01__b_21 = _maps01__b_21 + 1) {
          if (*(char *)((long)_maps01__b_21 + 0x317f) ==
              (&DAT_000031b2_1)
              [(int)(_maps01__b_35 >> 0x18 | (_maps01__b_35 & 0xff0000) >> 8 |
                     (_maps01__b_35 & 0xff00) << 8 | _maps01__b_35 << 0x18)]) {
            _maps01__b_25 = _maps01__b_21;
            goto LAB_00000a3e;
          }
        }
        for (_maps01__b_25 = 1; _maps01__b_25 < 0x1b; _maps01__b_25 = _maps01__b_25 + 1) {
          if ((&DAT_00003198_1)[_maps01__b_25] ==
              (&DAT_000031b2_1)
              [(int)(_maps01__b_35 >> 0x18 | (_maps01__b_35 & 0xff0000) >> 8 |
                     (_maps01__b_35 & 0xff00) << 8 | _maps01__b_35 << 0x18)]) goto LAB_00000a3e;
        }
        goto LAB_00000e6c;
      }
      _DAT_000031bc = *(undefined4 *)(local_1198 + 5);
      uRam00000000000031c0 = *(undefined4 *)(local_1198 + 9);
      uRam00000000000031c4 = *(undefined4 *)(local_1198 + 0xd);
      uRam00000000000031c8 = *(undefined4 *)(local_1198 + 0x11);
      _DAT_000031cc = *(undefined4 *)(local_1198 + 0x15);
      uRam00000000000031d0 = *(undefined4 *)(local_1198 + 0x19);
      uRam00000000000031d4 = *(undefined4 *)(local_1198 + 0x1d);
      uRam00000000000031d8 = *(undefined4 *)(local_1198 + 0x21);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xf97;
      _cob_move(&_c_3,&_maps01__f_35);
LAB_00000f97:
      for (_maps01__b_21 = 1; _maps01__b_21 < 0x1b; _maps01__b_21 = _maps01__b_21 + 1) {
        if (*(char *)((long)_maps01__b_21 + 0x317f) ==
            *(char *)((long)(int)(_maps01__b_35 >> 0x18 | (_maps01__b_35 & 0xff0000) >> 8 |
                                  (_maps01__b_35 & 0xff00) << 8 | _maps01__b_35 << 0x18) + 0x31bb))
        {
          _maps01__b_25 = _maps01__b_21;
          goto LAB_000010e3;
        }
      }
      for (_maps01__b_25 = 1; _maps01__b_25 < 0x1b; _maps01__b_25 = _maps01__b_25 + 1) {
        if ((&DAT_00003198_1)[_maps01__b_25] ==
            *(char *)((long)(int)(_maps01__b_35 >> 0x18 | (_maps01__b_35 & 0xff0000) >> 8 |
                                  (_maps01__b_35 & 0xff00) << 8 | _maps01__b_35 << 0x18) + 0x31bb))
        goto LAB_000010e3;
      }
      goto LAB_00001676;
    }
    local_1188 = 0xffffffff;
  }
  goto LAB_00001ad3;
LAB_00000a3e:
  *(undefined8 *)((long)&local_10 + lVar2) = 0xa85;
  _cob_decimal_set_llint
            (local_11a8,
             (long)(int)(_maps01__b_35 >> 0x18 | (_maps01__b_35 & 0xff0000) >> 8 |
                         (_maps01__b_35 & 0xff00) << 8 | _maps01__b_35 << 0x18));
  *(undefined8 *)((long)&local_10 + lVar2) = 0xacc;
  _cob_decimal_set_llint
            (local_11b0,
             (long)(int)(_maps01__b_35 >> 0x18 | (_maps01__b_35 & 0xff0000) >> 8 |
                         (_maps01__b_35 & 0xff00) << 8 | _maps01__b_35 << 0x18));
  *(undefined8 *)((long)&local_10 + lVar2) = 0xadf;
  _cob_decimal_mul(local_11a8,local_11b0);
  *(undefined8 *)((long)&local_10 + lVar2) = 0xaf7;
  _cob_decimal_get_field(local_11a8,&_maps01__f_37,4);
  *(undefined8 *)((long)&local_10 + lVar2) = 0xb0f;
  _cob_add(&_maps01__f_37,&_c_4,4);
  *(undefined8 *)((long)&local_10 + lVar2) = 0xb21;
  _cob_set_int(&_maps01__f_36,_maps01__b_25);
  *(undefined8 *)((long)&local_10 + lVar2) = 0xb39;
  _cob_add(&_maps01__f_36,&_maps01__f_37,4);
  *(undefined8 *)((long)&local_10 + lVar2) = 0xb51;
  _cob_sub(&_maps01__f_36,&_c_5,4);
  local_1010 = &_maps01__b_36;
  local_101c[1] = 1;
  local_101c[2] = 0;
  local_1028 = local_101c;
  local_1030 = _maps01__b_36;
  local_1034 = _maps01__b_36 >> 0x18 | (_maps01__b_36 & 0xff0000) >> 8 |
               (_maps01__b_36 & 0xff00) << 8 | _maps01__b_36 << 0x18;
  if ((int)local_1034 < 1) {
    local_12bc = 0xffffffff;
  }
  else {
    local_12bc = (uint)(1 < (int)local_1034);
  }
  local_102c = local_1034;
  local_101c[0] = local_1034;
  if ((int)local_12bc < 0) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0xc47;
    _cob_decimal_set_llint
              (local_11a8,
               (long)(int)(_maps01__b_36 >> 0x18 | (_maps01__b_36 & 0xff0000) >> 8 |
                           (_maps01__b_36 & 0xff00) << 8 | _maps01__b_36 << 0x18));
    *(undefined8 *)((long)&local_10 + lVar2) = 0xc5a;
    _cob_decimal_mul(local_11a8,_dc_1);
    *(undefined8 *)((long)&local_10 + lVar2) = 0xc72;
    _cob_decimal_get_field(local_11a8,&_maps01__f_36,4);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0xc83;
  _cob_decimal_set_llint(local_11a8,5);
  *(undefined8 *)((long)&local_10 + lVar2) = 0xcca;
  _cob_decimal_set_llint
            (local_11b0,
             (long)(int)(_maps01__b_35 >> 0x18 | (_maps01__b_35 & 0xff0000) >> 8 |
                         (_maps01__b_35 & 0xff00) << 8 | _maps01__b_35 << 0x18));
  *(undefined8 *)((long)&local_10 + lVar2) = 0xcdd;
  _cob_decimal_sub(local_11a8,local_11b0);
  *(undefined8 *)((long)&local_10 + lVar2) = 0xcf5;
  _cob_decimal_get_field(local_11a8,&_maps01__f_34,4);
  local_1040 = &_maps01__b_36;
  local_104c[1] = 0;
  local_104c[2] = 0;
  local_1058 = local_104c;
  local_1060 = _maps01__b_36;
  local_1064 = _maps01__b_36 >> 0x18 | (_maps01__b_36 & 0xff0000) >> 8 |
               (_maps01__b_36 & 0xff00) << 8 | _maps01__b_36 << 0x18;
  if ((int)local_1064 < 0) {
    local_12d4 = 0xffffffff;
  }
  else {
    local_12d4 = (uint)(0 < (int)local_1064);
  }
  local_105c = local_1064;
  local_104c[0] = local_1064;
  if (local_12d4 == 0) {
    *(undefined1 *)
     ((long)(int)(_maps01__b_34 >> 0x18 | (_maps01__b_34 & 0xff0000) >> 8 |
                  (_maps01__b_34 & 0xff00) << 8 | _maps01__b_34 << 0x18) + 0x31b7) = 0x20;
  }
  else {
    *(undefined1 *)
     ((long)(int)(_maps01__b_34 >> 0x18 | (_maps01__b_34 & 0xff0000) >> 8 |
                  (_maps01__b_34 & 0xff00) << 8 | _maps01__b_34 << 0x18) + 0x31b7) =
         *(undefined1 *)
          ((long)(int)(_maps01__b_36 >> 0x18 | (_maps01__b_36 & 0xff0000) >> 8 |
                       (_maps01__b_36 & 0xff00) << 8 | _maps01__b_36 << 0x18) + 0x317f);
  }
LAB_00000e6c:
  *(undefined8 *)((long)&local_10 + lVar2) = 0xe84;
  _cob_add(&_maps01__f_35,&_c_3,4);
  local_1070 = &_maps01__b_35;
  local_107c[1] = 5;
  local_107c[2] = 0;
  local_1088 = local_107c;
  local_1090 = _maps01__b_35;
  local_1094 = _maps01__b_35 >> 0x18 | (_maps01__b_35 & 0xff0000) >> 8 |
               (_maps01__b_35 & 0xff00) << 8 | _maps01__b_35 << 0x18;
  if ((int)local_1094 < 5) {
    local_12dc = 0xffffffff;
  }
  else {
    local_12dc = (uint)(5 < (int)local_1094);
  }
  local_108c = local_1094;
  local_107c[0] = local_1094;
  if (-1 < (int)local_12dc) goto LAB_00000f38;
  goto LAB_000008f2;
LAB_00000f38:
  *(undefined8 *)((long)&local_10 + lVar2) = 0xf5f;
  ___memmove_chk(local_1198 + 1,&DAT_000031b8,4,0xffffffffffffffff);
  goto LAB_00001769;
LAB_000010e3:
  *(undefined8 *)((long)&local_10 + lVar2) = 0x112a;
  _cob_decimal_set_llint
            (local_11a8,
             (long)(int)(_maps01__b_35 >> 0x18 | (_maps01__b_35 & 0xff0000) >> 8 |
                         (_maps01__b_35 & 0xff00) << 8 | _maps01__b_35 << 0x18));
  *(undefined8 *)((long)&local_10 + lVar2) = 0x113d;
  _cob_decimal_add(local_11a8,_dc_2);
  *(undefined8 *)((long)&local_10 + lVar2) = 0x1155;
  _cob_decimal_get_field(local_11a8,&_maps01__f_37,4);
  *(undefined8 *)((long)&local_10 + lVar2) = 0x119c;
  _cob_decimal_set_llint
            (local_11a8,
             (long)(int)(_maps01__b_37 >> 0x18 | (_maps01__b_37 & 0xff0000) >> 8 |
                         (_maps01__b_37 & 0xff00) << 8 | _maps01__b_37 << 0x18));
  *(undefined8 *)((long)&local_10 + lVar2) = 0x11e3;
  _cob_decimal_set_llint
            (local_11b0,
             (long)(int)(_maps01__b_35 >> 0x18 | (_maps01__b_35 & 0xff0000) >> 8 |
                         (_maps01__b_35 & 0xff00) << 8 | _maps01__b_35 << 0x18));
  *(undefined8 *)((long)&local_10 + lVar2) = 0x11f6;
  _cob_decimal_div(local_11a8,local_11b0);
  *(undefined8 *)((long)&local_10 + lVar2) = 0x120e;
  _cob_decimal_get_field(local_11a8,&_maps01__f_37,5);
  local_10a0 = &_maps01__b_37;
  local_10ac[1] = 0x19;
  local_10ac[2] = 0;
  local_10b8 = local_10ac;
  local_10c0 = _maps01__b_37;
  local_10c4 = _maps01__b_37 >> 0x18 | (_maps01__b_37 & 0xff0000) >> 8 |
               (_maps01__b_37 & 0xff00) << 8 | _maps01__b_37 << 0x18;
  if ((int)local_10c4 < 0x19) {
    local_1304 = 0xffffffff;
  }
  else {
    local_1304 = (uint)(0x19 < (int)local_10c4);
  }
  local_10bc = local_10c4;
  local_10ac[0] = local_10c4;
  if (0 < (int)local_1304) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x12d5;
    _cob_sub(&_maps01__f_37,&_c_5,4);
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x12e7;
  _cob_set_int(&_maps01__f_36,_maps01__b_25);
  *(undefined8 *)((long)&local_10 + lVar2) = 0x12ff;
  _cob_add(&_maps01__f_36,&_maps01__f_37,4);
  *(undefined8 *)((long)&local_10 + lVar2) = 0x1317;
  _cob_sub(&_maps01__f_36,&_c_6,4);
  local_10d0 = &_maps01__b_36;
  local_10dc[1] = 1;
  local_10dc[2] = 0;
  local_10e8 = local_10dc;
  local_10f0 = _maps01__b_36;
  local_10f4 = _maps01__b_36 >> 0x18 | (_maps01__b_36 & 0xff0000) >> 8 |
               (_maps01__b_36 & 0xff00) << 8 | _maps01__b_36 << 0x18;
  if ((int)local_10f4 < 1) {
    local_1308 = 0xffffffff;
  }
  else {
    local_1308 = (uint)(1 < (int)local_10f4);
  }
  local_10ec = local_10f4;
  local_10dc[0] = local_10f4;
  if ((int)local_1308 < 0) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x140d;
    _cob_decimal_set_llint
              (local_11a8,
               (long)(int)(_maps01__b_36 >> 0x18 | (_maps01__b_36 & 0xff0000) >> 8 |
                           (_maps01__b_36 & 0xff00) << 8 | _maps01__b_36 << 0x18));
    *(undefined8 *)((long)&local_10 + lVar2) = 0x1420;
    _cob_decimal_mul(local_11a8,_dc_1);
    *(undefined8 *)((long)&local_10 + lVar2) = 0x1438;
    _cob_decimal_get_field(local_11a8,&_maps01__f_36,4);
  }
  local_1100 = &_maps01__b_36;
  local_110c[1] = 0x1a;
  local_110c[2] = 0;
  local_1118 = local_110c;
  local_1120 = _maps01__b_36;
  local_1124 = _maps01__b_36 >> 0x18 | (_maps01__b_36 & 0xff0000) >> 8 |
               (_maps01__b_36 & 0xff00) << 8 | _maps01__b_36 << 0x18;
  if ((int)local_1124 < 0x1a) {
    local_1314 = 0xffffffff;
  }
  else {
    local_1314 = (uint)(0x1a < (int)local_1124);
  }
  local_111c = local_1124;
  local_110c[0] = local_1124;
  if (0 < (int)local_1314) {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x14ff;
    _cob_sub(&_maps01__f_36,&_c_5,4);
  }
  local_1130 = &_maps01__b_36;
  local_113c[1] = 0;
  local_113c[2] = 0;
  local_1148 = local_113c;
  local_1150 = _maps01__b_36;
  local_1154 = _maps01__b_36 >> 0x18 | (_maps01__b_36 & 0xff0000) >> 8 |
               (_maps01__b_36 & 0xff00) << 8 | _maps01__b_36 << 0x18;
  if ((int)local_1154 < 0) {
    local_1318 = 0xffffffff;
  }
  else {
    local_1318 = (uint)(0 < (int)local_1154);
  }
  local_114c = local_1154;
  local_113c[0] = local_1154;
  if (local_1318 == 0) {
    *(undefined1 *)
     ((long)&uRam00000000000031d8 +
     (long)(int)(_maps01__b_35 >> 0x18 | (_maps01__b_35 & 0xff0000) >> 8 |
                 (_maps01__b_35 & 0xff00) << 8 | _maps01__b_35 << 0x18) + 3) = 0x20;
  }
  else {
    *(undefined1 *)
     ((long)&uRam00000000000031d8 +
     (long)(int)(_maps01__b_35 >> 0x18 | (_maps01__b_35 & 0xff0000) >> 8 |
                 (_maps01__b_35 & 0xff00) << 8 | _maps01__b_35 << 0x18) + 3) =
         *(undefined1 *)
          ((long)(int)(_maps01__b_36 >> 0x18 | (_maps01__b_36 & 0xff0000) >> 8 |
                       (_maps01__b_36 & 0xff00) << 8 | _maps01__b_36 << 0x18) + 0x317f);
  }
LAB_00001676:
  *(undefined8 *)((long)&local_10 + lVar2) = 0x168e;
  _cob_add(&_maps01__f_35,&_c_3,4);
  local_1160 = &_maps01__b_35;
  local_116c[1] = 0x20;
  local_116c[2] = 0;
  local_1178 = local_116c;
  local_1180 = _maps01__b_35;
  local_1184 = _maps01__b_35 >> 0x18 | (_maps01__b_35 & 0xff0000) >> 8 |
               (_maps01__b_35 & 0xff00) << 8 | _maps01__b_35 << 0x18;
  if ((int)local_1184 < 0x20) {
    local_1320 = 0xffffffff;
  }
  else {
    local_1320 = (uint)(0x20 < (int)local_1184);
  }
  local_117c = local_1184;
  local_116c[0] = local_1184;
  if (-1 < (int)local_1320) goto LAB_00001742;
  goto LAB_00000f97;
LAB_00001742:
  *(undefined8 *)((long)&local_10 + lVar2) = 0x1769;
  ___memmove_chk(local_1198 + 5,&DAT_000031dc,0x20,0xffffffffffffffff);
LAB_00001769:
  if (*(int *)(_maps01__module + 0x60) != 0) {
    *(int *)(_maps01__module + 0x60) = *(int *)(_maps01__module + 0x60) + -1;
  }
  *(undefined8 *)((long)&local_10 + lVar2) = 0x17a3;
  _cob_module_leave(_maps01__module);
  local_1188 = _maps01__b_2;
LAB_00001ad3:
  if (*(long *)PTR____stack_chk_guard_00002000 == local_10) {
    return local_1188;
  }
LAB_00001b01:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00001b06;
  ___stack_chk_fail();
}


// ========================================
// Function: _maps01_module_init
// Address:  00001b10
// ========================================

void _maps01_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "maps01";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:13";
  *(char **)(param_1 + 0x20) = "maps01.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x770;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa9;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 1;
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
// Address:  00001c7f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001c7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00003000)();
  return;
}


// ========================================
// Function: ___memmove_chk
// Address:  00001c85
// ========================================

void ___memmove_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001c85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00003008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00001c8b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001c8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memmove_chk_5_00003010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00001c91
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001c91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00003018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00001c97
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001c97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00003020)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  00001c9d
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001c9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00003028)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00001ca3
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001ca3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00003030)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00001ca9
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001ca9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00003038)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  00001caf
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001caf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00003040)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00001cb5
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001cb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00003048)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  00001cbb
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001cbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00003050)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  00001cc1
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001cc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00003058)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00001cc7
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001cc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00003060)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  00001ccd
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001ccd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00003068)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  00001cd3
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001cd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00003070)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00001cd9
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001cd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_00003078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00001cdf
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001cdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00003080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00001ce5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001ce5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00003088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00001ceb
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001ceb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00003090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00001cf1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001cf1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00003098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00001cf7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001cf7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000030a0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00001cfd
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001cfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000030a8)();
  return;
}


// ========================================
// Function: _cob_set_int
// Address:  00001d03
// ========================================

void _cob_set_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001d03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000030b0)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  00001d09
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001d09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_int_5_000030b8)();
  return;
}


// ========================================
// Function: _memset
// Address:  00001d0f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00001d0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_sub_5_000030c0)();
  return pvVar1;
}



// Summary: 29 functions decompiled, 0 failed
