// Ghidra decompiled output for: general_general.dylib
// Decompiled at: Mon Apr 06 14:42:09 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("general.cbl","3.2",0);
  return;
}


// ========================================
// Function: _general
// Address:  00000710
// ========================================

void _general(void)

{
  _general_(0);
  return;
}


// ========================================
// Function: _general_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _general_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *local_1098;
  undefined8 local_1090;
  undefined *local_1088;
  undefined *local_1080;
  undefined8 local_1078;
  undefined1 local_1068 [8];
  int local_1060;
  uint local_105c;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined1 local_38 [40];
  long local_10;
  
  local_10 = 0x72e;
  local_1060 = param_1;
  lVar3 = ____chkstk_darwin();
  lVar3 = -lVar3;
  local_10 = *(long *)PTR____stack_chk_guard_0000e008;
  local_1078 = 0;
  if (local_1060 < 0) {
    if (local_1060 == -10) {
      local_105c = 0;
    }
    else {
      if (local_1060 != -0x14) {
        if (_general__initialized == 0) {
          local_105c = 0;
          goto LAB_0000c7ab;
        }
        if ((_general__module != 0) && (*(int *)(_general__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000c7e2;
          *(undefined8 *)((long)&local_10 + lVar3) = 0xc68f;
          _cob_fatal_error(1);
        }
        _general__call_acas032 = 0;
        _general__call_acas030 = 0;
        _general__call_acas029 = 0;
        _general__call_acas026 = 0;
        _general__call_acas023 = 0;
        _general__call_acas022 = 0;
        _general__call_acas019 = 0;
        _general__call_acas017 = 0;
        _general__call_acas016 = 0;
        _general__call_acas015 = 0;
        _general__call_acas014 = 0;
        _general__call_acas013 = 0;
        _general__call_acas012 = 0;
        _general__call_acas011 = 0;
        _general__call_acas010 = 0;
        _general__call_acas008 = 0;
        _general__call_acas007 = 0;
        _general__call_acas006 = 0;
        _general__call_acas005 = 0;
        _general__call_acas004 = 0;
        _general__call_acas000 = 0;
        _general__call_maps04 = 0;
        _general__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc797;
        _cob_module_free(&_general__module);
        _general__initialized = 0;
      }
      local_105c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_general__module,local_1068,0,local_1060,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_general__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000a7ce;
      if (_general__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa7fb;
        _general_module_init(_general__module);
        *(undefined8 *)(_general__module + 0x38) = 0;
        *(undefined **)(_general__module + 0x40) = &_general__f_583;
        *(undefined8 *)(_general__module + 0x48) = 0;
        *(undefined8 *)(_general__module + 0x98) = 0;
        *(undefined8 *)(_general__module + 0xa0) = 0;
        *(undefined8 *)(_general__module + 0xa8) = 0;
        *(undefined8 *)(_general__module + 0xb0) = 0;
        *(undefined8 *)(_general__module + 0xc0) = 0;
        *(undefined8 *)(_general__module + 0xb8) = 0;
        *(undefined8 *)(_general__module + 200) = 0;
        *(undefined8 *)(_general__module + 0xd0) = 0;
        *(undefined8 *)(_general__module + 0xd8) = 0;
        *(undefined8 *)(_general__module + 0xe0) = 0;
        *(undefined8 *)(_general__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa8fd;
        _cob_set_cancel(_general__module);
        _general__b_2 = 0;
        __general__b_53 = 1;
        _general__b_17 = s_General__3_02_20__0000cef9[0];
        _general__b_17_1._0_1_ = s_General__3_02_20__0000cef9[1];
        _general__b_17_1._1_1_ = s_General__3_02_20__0000cef9[2];
        _general__b_17_1._2_1_ = s_General__3_02_20__0000cef9[3];
        _general__b_17_1._3_1_ = s_General__3_02_20__0000cef9[4];
        _general__b_17_1._4_1_ = s_General__3_02_20__0000cef9[5];
        _general__b_17_1._5_1_ = s_General__3_02_20__0000cef9[6];
        _general__b_17_1._6_1_ = s_General__3_02_20__0000cef9[7];
        DAT_0000f8c8 = s_General__3_02_20__0000cef9[8];
        DAT_0000f8c8_1._0_1_ = s_General__3_02_20__0000cef9[9];
        DAT_0000f8c8_1._1_1_ = s_General__3_02_20__0000cef9[10];
        DAT_0000f8c8_1._2_1_ = s_General__3_02_20__0000cef9[0xb];
        DAT_0000f8c8_1._3_1_ = s_General__3_02_20__0000cef9[0xc];
        DAT_0000f8c8_1._4_1_ = s_General__3_02_20__0000cef9[0xd];
        DAT_0000f8c8_1._5_1_ = s_General__3_02_20__0000cef9[0xe];
        DAT_0000f8c8_1._6_1_ = s_General__3_02_20__0000cef9[0xf];
        DAT_0000f8d0 = s_General__3_02_20__0000cef9[0x10];
        _general__b_18 = 0;
        _general__b_19 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa95d;
        _memset(&_general__b_20,0x20,0x1c);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa973;
        _memset(&_general__b_21,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa989;
        _memset(&_general__b_22,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa99f;
        _memset(&_general__b_23,0x20,0x200);
        _general__b_24 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa9bc;
        _memset(&_general__b_25,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa9d2;
        _memset(&_general__b_26,0x20,500);
        _general__b_27 = 0x30;
        local_1090 = 1;
        local_1088 = &_general__b_28;
        local_1080 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa13;
        _cob_move(&_c_76,&local_1090);
        local_1090 = 1;
        local_1088 = &_general__b_29;
        local_1080 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa4d;
        _cob_move(&_c_83,&local_1090);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa63;
        _memset(&_general__b_30,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa79;
        _memset(&_general__b_32,0x20,0x20d);
        _general__b_33 = 0x30;
        _general__b_35 = s_acasbkup_sh_0000cf0b[0];
        _general__b_35_1._0_1_ = s_acasbkup_sh_0000cf0b[1];
        _general__b_35_1._1_1_ = s_acasbkup_sh_0000cf0b[2];
        _general__b_35_1._2_1_ = s_acasbkup_sh_0000cf0b[3];
        _general__b_35_1._3_1_ = s_acasbkup_sh_0000cf0b[4];
        _general__b_35_1._4_1_ = s_acasbkup_sh_0000cf0b[5];
        _general__b_35_1._5_1_ = s_acasbkup_sh_0000cf0b[6];
        _general__b_35_1._6_1_ = s_acasbkup_sh_0000cf0b[7];
        DAT_000107c8 = s_acasbkup_sh_0000cf0b[8];
        DAT_000107c8_1._0_1_ = s_acasbkup_sh_0000cf0b[9];
        DAT_000107c8_1._1_1_ = s_acasbkup_sh_0000cf0b[10];
        DAT_000107c8_1._2_1_ = s_acasbkup_sh_0000cf0b[0xb];
        DAT_000107c8_1._3_1_ = s_acasbkup_sh_0000cf0b[0xc];
        DAT_000107c8_1._4_1_ = s_acasbkup_sh_0000cf0b[0xd];
        DAT_000107c8_1._5_1_ = s_acasbkup_sh_0000cf0b[0xe];
        DAT_000107c8_1._6_1_ = s_acasbkup_sh_0000cf0b[0xf];
        DAT_000107d0 = s_acasbkup_sh_0000cf0b[0x10];
        DAT_000107d0_1._0_1_ = s_acasbkup_sh_0000cf0b[0x11];
        DAT_000107d0_1._1_1_ = s_acasbkup_sh_0000cf0b[0x12];
        DAT_000107d0_1._2_1_ = s_acasbkup_sh_0000cf0b[0x13];
        _general__b_36 = s_acasbkup_bat_0000cf20[0];
        _general__b_36_1._0_1_ = s_acasbkup_bat_0000cf20[1];
        _general__b_36_1._1_1_ = s_acasbkup_bat_0000cf20[2];
        _general__b_36_1._2_1_ = s_acasbkup_bat_0000cf20[3];
        _general__b_36_1._3_1_ = s_acasbkup_bat_0000cf20[4];
        _general__b_36_1._4_1_ = s_acasbkup_bat_0000cf20[5];
        _general__b_36_1._5_1_ = s_acasbkup_bat_0000cf20[6];
        _general__b_36_1._6_1_ = s_acasbkup_bat_0000cf20[7];
        DAT_000107e8 = s_acasbkup_bat_0000cf20[8];
        DAT_000107e8_1._0_1_ = s_acasbkup_bat_0000cf20[9];
        DAT_000107e8_1._1_1_ = s_acasbkup_bat_0000cf20[10];
        DAT_000107e8_1._2_1_ = s_acasbkup_bat_0000cf20[0xb];
        DAT_000107e8_1._3_1_ = s_acasbkup_bat_0000cf20[0xc];
        DAT_000107e8_1._4_1_ = s_acasbkup_bat_0000cf20[0xd];
        DAT_000107e8_1._5_1_ = s_acasbkup_bat_0000cf20[0xe];
        DAT_000107e8_1._6_1_ = s_acasbkup_bat_0000cf20[0xf];
        DAT_000107f0 = s_acasbkup_bat_0000cf20[0x10];
        DAT_000107f0_1._0_1_ = s_acasbkup_bat_0000cf20[0x11];
        DAT_000107f0_1._1_1_ = s_acasbkup_bat_0000cf20[0x12];
        DAT_000107f0_1._2_1_ = s_acasbkup_bat_0000cf20[0x13];
        _general__b_37 = s_acasbkup_cmd_0000cf35[0];
        _general__b_37_1._0_1_ = s_acasbkup_cmd_0000cf35[1];
        _general__b_37_1._1_1_ = s_acasbkup_cmd_0000cf35[2];
        _general__b_37_1._2_1_ = s_acasbkup_cmd_0000cf35[3];
        _general__b_37_1._3_1_ = s_acasbkup_cmd_0000cf35[4];
        _general__b_37_1._4_1_ = s_acasbkup_cmd_0000cf35[5];
        _general__b_37_1._5_1_ = s_acasbkup_cmd_0000cf35[6];
        _general__b_37_1._6_1_ = s_acasbkup_cmd_0000cf35[7];
        DAT_00010808 = s_acasbkup_cmd_0000cf35[8];
        DAT_00010808_1._0_1_ = s_acasbkup_cmd_0000cf35[9];
        DAT_00010808_1._1_1_ = s_acasbkup_cmd_0000cf35[10];
        DAT_00010808_1._2_1_ = s_acasbkup_cmd_0000cf35[0xb];
        DAT_00010808_1._3_1_ = s_acasbkup_cmd_0000cf35[0xc];
        DAT_00010808_1._4_1_ = s_acasbkup_cmd_0000cf35[0xd];
        DAT_00010808_1._5_1_ = s_acasbkup_cmd_0000cf35[0xe];
        DAT_00010808_1._6_1_ = s_acasbkup_cmd_0000cf35[0xf];
        DAT_00010810 = s_acasbkup_cmd_0000cf35[0x10];
        DAT_00010810_1._0_1_ = s_acasbkup_cmd_0000cf35[0x11];
        DAT_00010810_1._1_1_ = s_acasbkup_cmd_0000cf35[0x12];
        DAT_00010810_1._2_1_ = s_acasbkup_cmd_0000cf35[0x13];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab0e;
        _memset(&_general__b_38,0x30,0x10);
        _general__b_47 = 0x41;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab2f;
        _memset(&DAT_00010831,0x20,7);
        DAT_00010838 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0];
        DAT_00010838_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[1];
        DAT_00010838_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[2];
        DAT_00010838_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[3];
        DAT_00010838_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[4];
        DAT_00010838_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[5];
        DAT_00010838_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[6];
        DAT_00010838_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[7];
        DAT_00010840 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[8];
        DAT_00010840_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[9];
        DAT_00010840_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[10];
        DAT_00010840_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0xb];
        DAT_00010840_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0xc];
        DAT_00010840_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0xd];
        DAT_00010840_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0xe];
        DAT_00010840_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0xf];
        DAT_00010848 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0x10];
        DAT_00010848_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0x11];
        DAT_00010848_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0x12];
        DAT_00010848_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0x13];
        DAT_00010848_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0x14];
        DAT_00010848_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0x15];
        DAT_00010848_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0x16];
        DAT_00010848_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0x17];
        DAT_00010850 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0x18];
        DAT_00010850_1 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000cf4a[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab81;
        _memset(&DAT_00010852,0x20,0x1b);
        DAT_0001086d = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaba2;
        _memset(&DAT_0001086e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xabbc;
        _memset(&DAT_00010870,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xabd6;
        _memset(&DAT_00010874,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xabf0;
        _memset(&DAT_00010877,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac06;
        _memset(&_general__b_61,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac1d;
        _memset(&DAT_0001088a,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac33;
        _memset(&_general__b_86,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac4d;
        _memset(&DAT_000108a8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac67;
        _memset(&DAT_000108ab,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac7d;
        _memset(&_general__b_94,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac97;
        _memset(&DAT_000108c6,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xacb1;
        _memset(&DAT_000108cc,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaccb;
        _memset(&DAT_000108ce,0x30,2);
        DAT_000108d0 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xacec;
        _memset(&DAT_000108d1,0x30,2);
        DAT_000108d3 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad0d;
        _memset(&DAT_000108d4,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad23;
        _memset(&_general__b_110,0x30,0xe);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad3d;
        _memset(&DAT_000108ee,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad53;
        _memset(&_general__b_120,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad6a;
        _memset(&DAT_00010903,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad84;
        _memset(&DAT_00010907,0x30,2);
        DAT_00010909 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xada5;
        _memset(&DAT_0001090a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xadbf;
        _memset(&DAT_00010912,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaddc;
        _memset(&DAT_00010b1f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xadf9;
        _memset(&DAT_00010d2c,0x20,0x16);
        DAT_00010d42 = 0x20;
        DAT_00010d43 = 0x30;
        DAT_00010d44 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae2b;
        _memset(&DAT_00010d45,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae48;
        _memset(&DAT_00010d48,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae65;
        _memset(&DAT_00010d4d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae82;
        _memset(&DAT_00010f4d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae9f;
        _memset(&DAT_00010f52,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaebc;
        _memset(&DAT_00010f92,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaed9;
        _memset(&DAT_00011079,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaef6;
        _memset(&DAT_0001107b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf13;
        _memset(&DAT_00011082,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf30;
        _memset(&DAT_0001108e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf4d;
        _memset(&DAT_0001109a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf6a;
        _memset(&DAT_000110a6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf87;
        _memset(&DAT_000110c6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xafa4;
        _memset(&DAT_00011106,0x20,5);
        DAT_0001110b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 45000;
        _memset(&DAT_0001110c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xafdb;
        _memset(&_general__b_191,0,0x1f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaff5;
        _memset(&DAT_0001113f,0x20,0x114);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb012;
        _memset(&DAT_00011253,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb02f;
        _memset(&DAT_0001125a,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb04c;
        _memset(&DAT_0001125e,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb069;
        _memset(&DAT_00011263,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb083;
        _memset(&DAT_00011265,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb0a0;
        _memset(&DAT_00011267,0x30,2);
        DAT_00011269 = s_ACASDB_0000cf65[0];
        DAT_00011269_1._0_1_ = s_ACASDB_0000cf65[1];
        DAT_00011269_1._1_1_ = s_ACASDB_0000cf65[2];
        DAT_00011269_1._2_1_ = s_ACASDB_0000cf65[3];
        DAT_00011269_1._3_1_ = s_ACASDB_0000cf65[4];
        DAT_00011269_1._4_1_ = s_ACASDB_0000cf65[5];
        DAT_00011269_1._5_1_ = s_ACASDB_0000cf65[6];
        DAT_00011269_1._6_1_ = s_ACASDB_0000cf65[7];
        DAT_00011271 = s_ACASDB_0000cf65[8];
        DAT_00011271_1._0_1_ = s_ACASDB_0000cf65[9];
        DAT_00011271_1._1_1_ = s_ACASDB_0000cf65[10];
        DAT_00011271_1._2_1_ = s_ACASDB_0000cf65[0xb];
        DAT_00011275 = s_ACAS_User_0000cf72[0];
        DAT_00011275_1._0_1_ = s_ACAS_User_0000cf72[1];
        DAT_00011275_1._1_1_ = s_ACAS_User_0000cf72[2];
        DAT_00011275_1._2_1_ = s_ACAS_User_0000cf72[3];
        DAT_00011275_1._3_1_ = s_ACAS_User_0000cf72[4];
        DAT_00011275_1._4_1_ = s_ACAS_User_0000cf72[5];
        DAT_00011275_1._5_1_ = s_ACAS_User_0000cf72[6];
        DAT_00011275_1._6_1_ = s_ACAS_User_0000cf72[7];
        DAT_0001127d = s_ACAS_User_0000cf72[8];
        DAT_0001127d_1._0_1_ = s_ACAS_User_0000cf72[9];
        DAT_0001127d_1._1_1_ = s_ACAS_User_0000cf72[10];
        DAT_0001127d_1._2_1_ = s_ACAS_User_0000cf72[0xb];
        DAT_00011281 = s_PaSsWoRd_0000cf7f[0];
        DAT_00011281_1._0_1_ = s_PaSsWoRd_0000cf7f[1];
        DAT_00011281_1._1_1_ = s_PaSsWoRd_0000cf7f[2];
        DAT_00011281_1._2_1_ = s_PaSsWoRd_0000cf7f[3];
        DAT_00011281_1._3_1_ = s_PaSsWoRd_0000cf7f[4];
        DAT_00011281_1._4_1_ = s_PaSsWoRd_0000cf7f[5];
        DAT_00011281_1._5_1_ = s_PaSsWoRd_0000cf7f[6];
        DAT_00011281_1._6_1_ = s_PaSsWoRd_0000cf7f[7];
        DAT_00011289 = s_PaSsWoRd_0000cf7f[8];
        DAT_00011289_1._0_1_ = s_PaSsWoRd_0000cf7f[9];
        DAT_00011289_1._1_1_ = s_PaSsWoRd_0000cf7f[10];
        DAT_00011289_1._2_1_ = s_PaSsWoRd_0000cf7f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb10b;
        _memset(&DAT_0001128d,0x20,0xb);
        DAT_00011298 = 0x20;
        DAT_00011299 = s_3306_0000cf8c[0];
        DAT_00011299_1._0_1_ = s_3306_0000cf8c[1];
        DAT_00011299_1._1_1_ = s_3306_0000cf8c[2];
        DAT_00011299_1._2_1_ = s_3306_0000cf8c[3];
        DAT_0001129d = s_3306_0000cf8c[4];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb147;
        _memset(&DAT_0001129e,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb164;
        _memset(&DAT_000112be,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb181;
        _memset(&DAT_000112fe,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb19e;
        _memset(&DAT_00011302,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb1bb;
        _memset(&DAT_00011320,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb1d8;
        _memset(&DAT_00011329,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb1f5;
        _memset(&DAT_0001132c,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb20f;
        _memset(&DAT_00011330,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb22c;
        _memset(&DAT_00011340,0x20,0x30);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb246;
        _memset(&DAT_00011370,0,0x17);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb263;
        _memset(&DAT_00011387,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb280;
        _memset(&DAT_00011389,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb29d;
        _memset(&DAT_0001138d,0x20,0x31);
        DAT_000113be = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb2be;
        _memset(&DAT_000113bf,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb2db;
        _memset(&DAT_000113c1,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb2f8;
        _memset(&DAT_000113c8,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb315;
        _memset(&DAT_000113ce,0x30,6);
        DAT_000113d4 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb339;
        _memset(&DAT_000113d5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb356;
        _memset(&DAT_000113d8,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb370;
        _memset(&DAT_000113ea,0,0x2c);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb38d;
        _memset(&DAT_00011416,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb3aa;
        _memset(&DAT_0001141b,0x30,2);
        DAT_0001141d = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb3cb;
        _memset(&DAT_0001141e,0,2);
        DAT_00011420 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb3ef;
        _memset(&DAT_00011421,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb409;
        _memset(&DAT_00011430,0,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb426;
        _memset(&DAT_00011448,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb443;
        _memset(&DAT_0001144e,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb460;
        _memset(&DAT_00011453,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb47d;
        _memset(&DAT_00011457,0x30,2);
        DAT_00011459 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb49e;
        _memset(&DAT_0001145a,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb4bb;
        _memset(&DAT_0001145c,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb4d8;
        _memset(&DAT_000114a0,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb4f5;
        _memset(&DAT_000114b8,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb512;
        _memset(&DAT_000114cb,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb52f;
        _memset(&DAT_000114de,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb54c;
        _memset(&DAT_000114e5,0x20,0x3b);
        local_1090 = 6;
        local_1088 = &_general__b_449;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb57f;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00011526;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb5b6;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_0001152c;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb5ed;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00011532;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb624;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00011538;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb65b;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_0001153e;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb692;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00011544;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb6c9;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_0001154a;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb700;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00011550;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb737;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00011556;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb76e;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_0001155c;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb7a5;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00011562;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb7dc;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00011568;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb813;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_0001156e;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb84a;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00011574;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb881;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_0001157a;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb8b8;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00011580;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb8ef;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00011586;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb926;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_0001158c;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb95d;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00011592;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb994;
        _cob_set_packed_zero(&local_1090);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb9ae;
        _memset(&DAT_00011598,0x20,0x388);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb9c1;
        _memset(&_general__b_473,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb9db;
        _memset(&DAT_00011924,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xba0c;
        ___memcpy_chk(&DAT_00011927,&_general__b_473,7,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xba2f;
        ___memcpy_chk(&DAT_0001192e,&_general__b_473,0xe,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xba52;
        ___memcpy_chk(&DAT_0001193c,&_general__b_473,0x1c,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xba75;
        ___memcpy_chk(&DAT_00011958,&_general__b_473,0x38,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xba98;
        ___memcpy_chk(&DAT_00011990,&_general__b_473,0x70,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbabe;
        ___memcpy_chk(&DAT_00011a00,&_general__b_473,7,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbad4;
        _memset(&_general__b_478,0x20,0x1a0);
        _general__b_480 = s_pretrans_tmp_0000cf92[0];
        _general__b_480_1._0_1_ = s_pretrans_tmp_0000cf92[1];
        _general__b_480_1._1_1_ = s_pretrans_tmp_0000cf92[2];
        _general__b_480_1._2_1_ = s_pretrans_tmp_0000cf92[3];
        _general__b_480_1._3_1_ = s_pretrans_tmp_0000cf92[4];
        _general__b_480_1._4_1_ = s_pretrans_tmp_0000cf92[5];
        _general__b_480_1._5_1_ = s_pretrans_tmp_0000cf92[6];
        _general__b_480_1._6_1_ = s_pretrans_tmp_0000cf92[7];
        DAT_00011bb8 = s_pretrans_tmp_0000cf92[8];
        DAT_00011bb8_1._0_1_ = s_pretrans_tmp_0000cf92[9];
        DAT_00011bb8_1._1_1_ = s_pretrans_tmp_0000cf92[10];
        DAT_00011bb8_1._2_1_ = s_pretrans_tmp_0000cf92[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbb08;
        _memset(&DAT_00011bbc,0x20,0x208);
        DAT_00011dc4 = s_postrans_tmp_0000cf9f[0];
        DAT_00011dc4_1._0_1_ = s_postrans_tmp_0000cf9f[1];
        DAT_00011dc4_1._1_1_ = s_postrans_tmp_0000cf9f[2];
        DAT_00011dc4_1._2_1_ = s_postrans_tmp_0000cf9f[3];
        DAT_00011dc4_1._3_1_ = s_postrans_tmp_0000cf9f[4];
        DAT_00011dc4_1._4_1_ = s_postrans_tmp_0000cf9f[5];
        DAT_00011dc4_1._5_1_ = s_postrans_tmp_0000cf9f[6];
        DAT_00011dc4_1._6_1_ = s_postrans_tmp_0000cf9f[7];
        DAT_00011dcc = s_postrans_tmp_0000cf9f[8];
        DAT_00011dcc_1._0_1_ = s_postrans_tmp_0000cf9f[9];
        DAT_00011dcc_1._1_1_ = s_postrans_tmp_0000cf9f[10];
        DAT_00011dcc_1._2_1_ = s_postrans_tmp_0000cf9f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbb43;
        _memset(&DAT_00011dd0,0x20,0x208);
        DAT_00011fd8 = s_system_dat_0000cfac[0];
        DAT_00011fd8_1._0_1_ = s_system_dat_0000cfac[1];
        DAT_00011fd8_1._1_1_ = s_system_dat_0000cfac[2];
        DAT_00011fd8_1._2_1_ = s_system_dat_0000cfac[3];
        DAT_00011fd8_1._3_1_ = s_system_dat_0000cfac[4];
        DAT_00011fd8_1._4_1_ = s_system_dat_0000cfac[5];
        DAT_00011fd8_1._5_1_ = s_system_dat_0000cfac[6];
        DAT_00011fd8_1._6_1_ = s_system_dat_0000cfac[7];
        DAT_00011fe0 = s_system_dat_0000cfac[8];
        DAT_00011fe0_1 = s_system_dat_0000cfac[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 48000;
        _memset(&DAT_00011fe2,0x20,0x20a);
        DAT_000121ec = s_archive_dat_0000cfb7[0];
        DAT_000121ec_1._0_1_ = s_archive_dat_0000cfb7[1];
        DAT_000121ec_1._1_1_ = s_archive_dat_0000cfb7[2];
        DAT_000121ec_1._2_1_ = s_archive_dat_0000cfb7[3];
        DAT_000121ec_1._3_1_ = s_archive_dat_0000cfb7[4];
        DAT_000121ec_1._4_1_ = s_archive_dat_0000cfb7[5];
        DAT_000121ec_1._5_1_ = s_archive_dat_0000cfb7[6];
        DAT_000121ec_1._6_1_ = s_archive_dat_0000cfb7[7];
        DAT_000121f4 = s_archive_dat_0000cfb7[8];
        DAT_000121f4_1 = s_archive_dat_0000cfb7[9];
        DAT_000121f6 = s_archive_dat_0000cfb7[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbbc9;
        _memset(&DAT_000121f7,0x20,0x209);
        DAT_00012400 = s_final_dat_0000cfc3[0];
        DAT_00012400_1._0_1_ = s_final_dat_0000cfc3[1];
        DAT_00012400_1._1_1_ = s_final_dat_0000cfc3[2];
        DAT_00012400_1._2_1_ = s_final_dat_0000cfc3[3];
        DAT_00012400_1._3_1_ = s_final_dat_0000cfc3[4];
        DAT_00012400_1._4_1_ = s_final_dat_0000cfc3[5];
        DAT_00012400_1._5_1_ = s_final_dat_0000cfc3[6];
        DAT_00012400_1._6_1_ = s_final_dat_0000cfc3[7];
        DAT_00012408 = s_final_dat_0000cfc3[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbc04;
        _memset(&DAT_00012409,0x20,0x20b);
        DAT_00012614 = s_slautogen_dat_0000cfcd[0];
        DAT_00012614_1._0_1_ = s_slautogen_dat_0000cfcd[1];
        DAT_00012614_1._1_1_ = s_slautogen_dat_0000cfcd[2];
        DAT_00012614_1._2_1_ = s_slautogen_dat_0000cfcd[3];
        DAT_00012614_1._3_1_ = s_slautogen_dat_0000cfcd[4];
        DAT_00012614_1._4_1_ = s_slautogen_dat_0000cfcd[5];
        DAT_00012614_1._5_1_ = s_slautogen_dat_0000cfcd[6];
        DAT_00012614_1._6_1_ = s_slautogen_dat_0000cfcd[7];
        DAT_0001261c = s_slautogen_dat_0000cfcd[8];
        DAT_0001261c_1._0_1_ = s_slautogen_dat_0000cfcd[9];
        DAT_0001261c_1._1_1_ = s_slautogen_dat_0000cfcd[10];
        DAT_0001261c_1._2_1_ = s_slautogen_dat_0000cfcd[0xb];
        DAT_00012620 = s_slautogen_dat_0000cfcd[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbc4b;
        _memset(&DAT_00012621,0x20,0x207);
        DAT_00012828 = s_ledger_dat_0000cfdb[0];
        DAT_00012828_1._0_1_ = s_ledger_dat_0000cfdb[1];
        DAT_00012828_1._1_1_ = s_ledger_dat_0000cfdb[2];
        DAT_00012828_1._2_1_ = s_ledger_dat_0000cfdb[3];
        DAT_00012828_1._3_1_ = s_ledger_dat_0000cfdb[4];
        DAT_00012828_1._4_1_ = s_ledger_dat_0000cfdb[5];
        DAT_00012828_1._5_1_ = s_ledger_dat_0000cfdb[6];
        DAT_00012828_1._6_1_ = s_ledger_dat_0000cfdb[7];
        DAT_00012830 = s_ledger_dat_0000cfdb[8];
        DAT_00012830_1 = s_ledger_dat_0000cfdb[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbc88;
        _memset(&DAT_00012832,0x20,0x20a);
        DAT_00012a3c = s_posting_dat_0000cfe6[0];
        DAT_00012a3c_1._0_1_ = s_posting_dat_0000cfe6[1];
        DAT_00012a3c_1._1_1_ = s_posting_dat_0000cfe6[2];
        DAT_00012a3c_1._2_1_ = s_posting_dat_0000cfe6[3];
        DAT_00012a3c_1._3_1_ = s_posting_dat_0000cfe6[4];
        DAT_00012a3c_1._4_1_ = s_posting_dat_0000cfe6[5];
        DAT_00012a3c_1._5_1_ = s_posting_dat_0000cfe6[6];
        DAT_00012a3c_1._6_1_ = s_posting_dat_0000cfe6[7];
        DAT_00012a44 = s_posting_dat_0000cfe6[8];
        DAT_00012a44_1 = s_posting_dat_0000cfe6[9];
        DAT_00012a46 = s_posting_dat_0000cfe6[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbcd1;
        _memset(&DAT_00012a47,0x20,0x209);
        DAT_00012c50 = s_batch_dat_0000cff2[0];
        DAT_00012c50_1._0_1_ = s_batch_dat_0000cff2[1];
        DAT_00012c50_1._1_1_ = s_batch_dat_0000cff2[2];
        DAT_00012c50_1._2_1_ = s_batch_dat_0000cff2[3];
        DAT_00012c50_1._3_1_ = s_batch_dat_0000cff2[4];
        DAT_00012c50_1._4_1_ = s_batch_dat_0000cff2[5];
        DAT_00012c50_1._5_1_ = s_batch_dat_0000cff2[6];
        DAT_00012c50_1._6_1_ = s_batch_dat_0000cff2[7];
        DAT_00012c58 = s_batch_dat_0000cff2[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbd0c;
        _memset(&DAT_00012c59,0x20,0x20b);
        DAT_00012e64 = s_postings2irs_dat_0000cffc[0];
        DAT_00012e64_1._0_1_ = s_postings2irs_dat_0000cffc[1];
        DAT_00012e64_1._1_1_ = s_postings2irs_dat_0000cffc[2];
        DAT_00012e64_1._2_1_ = s_postings2irs_dat_0000cffc[3];
        DAT_00012e64_1._3_1_ = s_postings2irs_dat_0000cffc[4];
        DAT_00012e64_1._4_1_ = s_postings2irs_dat_0000cffc[5];
        DAT_00012e64_1._5_1_ = s_postings2irs_dat_0000cffc[6];
        DAT_00012e64_1._6_1_ = s_postings2irs_dat_0000cffc[7];
        DAT_00012e6c = s_postings2irs_dat_0000cffc[8];
        DAT_00012e6c_1._0_1_ = s_postings2irs_dat_0000cffc[9];
        DAT_00012e6c_1._1_1_ = s_postings2irs_dat_0000cffc[10];
        DAT_00012e6c_1._2_1_ = s_postings2irs_dat_0000cffc[0xb];
        DAT_00012e6c_1._3_1_ = s_postings2irs_dat_0000cffc[0xc];
        DAT_00012e6c_1._4_1_ = s_postings2irs_dat_0000cffc[0xd];
        DAT_00012e6c_1._5_1_ = s_postings2irs_dat_0000cffc[0xe];
        DAT_00012e6c_1._6_1_ = s_postings2irs_dat_0000cffc[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbd49;
        _memset(&DAT_00012e74,0x20,0x204);
        DAT_00013078 = s_tmp_stock_dat_0000d00d[0];
        DAT_00013078_1._0_1_ = s_tmp_stock_dat_0000d00d[1];
        DAT_00013078_1._1_1_ = s_tmp_stock_dat_0000d00d[2];
        DAT_00013078_1._2_1_ = s_tmp_stock_dat_0000d00d[3];
        DAT_00013078_1._3_1_ = s_tmp_stock_dat_0000d00d[4];
        DAT_00013078_1._4_1_ = s_tmp_stock_dat_0000d00d[5];
        DAT_00013078_1._5_1_ = s_tmp_stock_dat_0000d00d[6];
        DAT_00013078_1._6_1_ = s_tmp_stock_dat_0000d00d[7];
        DAT_00013080 = s_tmp_stock_dat_0000d00d[8];
        DAT_00013080_1._0_1_ = s_tmp_stock_dat_0000d00d[9];
        DAT_00013080_1._1_1_ = s_tmp_stock_dat_0000d00d[10];
        DAT_00013080_1._2_1_ = s_tmp_stock_dat_0000d00d[0xb];
        DAT_00013084 = s_tmp_stock_dat_0000d00d[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbd90;
        _memset(&DAT_00013085,0x20,0x207);
        DAT_0001328c = s_staudit_dat_0000d01b[0];
        DAT_0001328c_1._0_1_ = s_staudit_dat_0000d01b[1];
        DAT_0001328c_1._1_1_ = s_staudit_dat_0000d01b[2];
        DAT_0001328c_1._2_1_ = s_staudit_dat_0000d01b[3];
        DAT_0001328c_1._3_1_ = s_staudit_dat_0000d01b[4];
        DAT_0001328c_1._4_1_ = s_staudit_dat_0000d01b[5];
        DAT_0001328c_1._5_1_ = s_staudit_dat_0000d01b[6];
        DAT_0001328c_1._6_1_ = s_staudit_dat_0000d01b[7];
        DAT_00013294 = s_staudit_dat_0000d01b[8];
        DAT_00013294_1 = s_staudit_dat_0000d01b[9];
        DAT_00013296 = s_staudit_dat_0000d01b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbdd9;
        _memset(&DAT_00013297,0x20,0x209);
        DAT_000134a0 = s_stockctl_dat_0000d027[0];
        DAT_000134a0_1._0_1_ = s_stockctl_dat_0000d027[1];
        DAT_000134a0_1._1_1_ = s_stockctl_dat_0000d027[2];
        DAT_000134a0_1._2_1_ = s_stockctl_dat_0000d027[3];
        DAT_000134a0_1._3_1_ = s_stockctl_dat_0000d027[4];
        DAT_000134a0_1._4_1_ = s_stockctl_dat_0000d027[5];
        DAT_000134a0_1._5_1_ = s_stockctl_dat_0000d027[6];
        DAT_000134a0_1._6_1_ = s_stockctl_dat_0000d027[7];
        DAT_000134a8 = s_stockctl_dat_0000d027[8];
        DAT_000134a8_1._0_1_ = s_stockctl_dat_0000d027[9];
        DAT_000134a8_1._1_1_ = s_stockctl_dat_0000d027[10];
        DAT_000134a8_1._2_1_ = s_stockctl_dat_0000d027[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbe14;
        _memset(&DAT_000134ac,0x20,0x208);
        DAT_000136b4 = s_salesled_dat_0000d034[0];
        DAT_000136b4_1._0_1_ = s_salesled_dat_0000d034[1];
        DAT_000136b4_1._1_1_ = s_salesled_dat_0000d034[2];
        DAT_000136b4_1._2_1_ = s_salesled_dat_0000d034[3];
        DAT_000136b4_1._3_1_ = s_salesled_dat_0000d034[4];
        DAT_000136b4_1._4_1_ = s_salesled_dat_0000d034[5];
        DAT_000136b4_1._5_1_ = s_salesled_dat_0000d034[6];
        DAT_000136b4_1._6_1_ = s_salesled_dat_0000d034[7];
        DAT_000136bc = s_salesled_dat_0000d034[8];
        DAT_000136bc_1._0_1_ = s_salesled_dat_0000d034[9];
        DAT_000136bc_1._1_1_ = s_salesled_dat_0000d034[10];
        DAT_000136bc_1._2_1_ = s_salesled_dat_0000d034[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbe4f;
        _memset(&DAT_000136c0,0x20,0x208);
        DAT_000138c8 = s_value_dat_0000d041[0];
        DAT_000138c8_1._0_1_ = s_value_dat_0000d041[1];
        DAT_000138c8_1._1_1_ = s_value_dat_0000d041[2];
        DAT_000138c8_1._2_1_ = s_value_dat_0000d041[3];
        DAT_000138c8_1._3_1_ = s_value_dat_0000d041[4];
        DAT_000138c8_1._4_1_ = s_value_dat_0000d041[5];
        DAT_000138c8_1._5_1_ = s_value_dat_0000d041[6];
        DAT_000138c8_1._6_1_ = s_value_dat_0000d041[7];
        DAT_000138d0 = s_value_dat_0000d041[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbe8a;
        _memset(&DAT_000138d1,0x20,0x20b);
        DAT_00013adc = s_delivery_dat_0000d04b[0];
        DAT_00013adc_1._0_1_ = s_delivery_dat_0000d04b[1];
        DAT_00013adc_1._1_1_ = s_delivery_dat_0000d04b[2];
        DAT_00013adc_1._2_1_ = s_delivery_dat_0000d04b[3];
        DAT_00013adc_1._3_1_ = s_delivery_dat_0000d04b[4];
        DAT_00013adc_1._4_1_ = s_delivery_dat_0000d04b[5];
        DAT_00013adc_1._5_1_ = s_delivery_dat_0000d04b[6];
        DAT_00013adc_1._6_1_ = s_delivery_dat_0000d04b[7];
        DAT_00013ae4 = s_delivery_dat_0000d04b[8];
        DAT_00013ae4_1._0_1_ = s_delivery_dat_0000d04b[9];
        DAT_00013ae4_1._1_1_ = s_delivery_dat_0000d04b[10];
        DAT_00013ae4_1._2_1_ = s_delivery_dat_0000d04b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbec5;
        _memset(&DAT_00013ae8,0x20,0x208);
        DAT_00013cf0 = s_analysis_dat_0000d058[0];
        DAT_00013cf0_1._0_1_ = s_analysis_dat_0000d058[1];
        DAT_00013cf0_1._1_1_ = s_analysis_dat_0000d058[2];
        DAT_00013cf0_1._2_1_ = s_analysis_dat_0000d058[3];
        DAT_00013cf0_1._3_1_ = s_analysis_dat_0000d058[4];
        DAT_00013cf0_1._4_1_ = s_analysis_dat_0000d058[5];
        DAT_00013cf0_1._5_1_ = s_analysis_dat_0000d058[6];
        DAT_00013cf0_1._6_1_ = s_analysis_dat_0000d058[7];
        DAT_00013cf8 = s_analysis_dat_0000d058[8];
        DAT_00013cf8_1._0_1_ = s_analysis_dat_0000d058[9];
        DAT_00013cf8_1._1_1_ = s_analysis_dat_0000d058[10];
        DAT_00013cf8_1._2_1_ = s_analysis_dat_0000d058[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbf00;
        _memset(&DAT_00013cfc,0x20,0x208);
        DAT_00013f04 = s_invoice_dat_0000d065[0];
        DAT_00013f04_1._0_1_ = s_invoice_dat_0000d065[1];
        DAT_00013f04_1._1_1_ = s_invoice_dat_0000d065[2];
        DAT_00013f04_1._2_1_ = s_invoice_dat_0000d065[3];
        DAT_00013f04_1._3_1_ = s_invoice_dat_0000d065[4];
        DAT_00013f04_1._4_1_ = s_invoice_dat_0000d065[5];
        DAT_00013f04_1._5_1_ = s_invoice_dat_0000d065[6];
        DAT_00013f04_1._6_1_ = s_invoice_dat_0000d065[7];
        DAT_00013f0c = s_invoice_dat_0000d065[8];
        DAT_00013f0c_1 = s_invoice_dat_0000d065[9];
        DAT_00013f0e = s_invoice_dat_0000d065[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbf49;
        _memset(&DAT_00013f0f,0x20,0x209);
        DAT_00014118 = s_delinvno_dat_0000d071[0];
        DAT_00014118_1._0_1_ = s_delinvno_dat_0000d071[1];
        DAT_00014118_1._1_1_ = s_delinvno_dat_0000d071[2];
        DAT_00014118_1._2_1_ = s_delinvno_dat_0000d071[3];
        DAT_00014118_1._3_1_ = s_delinvno_dat_0000d071[4];
        DAT_00014118_1._4_1_ = s_delinvno_dat_0000d071[5];
        DAT_00014118_1._5_1_ = s_delinvno_dat_0000d071[6];
        DAT_00014118_1._6_1_ = s_delinvno_dat_0000d071[7];
        DAT_00014120 = s_delinvno_dat_0000d071[8];
        DAT_00014120_1._0_1_ = s_delinvno_dat_0000d071[9];
        DAT_00014120_1._1_1_ = s_delinvno_dat_0000d071[10];
        DAT_00014120_1._2_1_ = s_delinvno_dat_0000d071[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbf84;
        _memset(&DAT_00014124,0x20,0x208);
        DAT_0001432c = s_openitm2_dat_0000d07e[0];
        DAT_0001432c_1._0_1_ = s_openitm2_dat_0000d07e[1];
        DAT_0001432c_1._1_1_ = s_openitm2_dat_0000d07e[2];
        DAT_0001432c_1._2_1_ = s_openitm2_dat_0000d07e[3];
        DAT_0001432c_1._3_1_ = s_openitm2_dat_0000d07e[4];
        DAT_0001432c_1._4_1_ = s_openitm2_dat_0000d07e[5];
        DAT_0001432c_1._5_1_ = s_openitm2_dat_0000d07e[6];
        DAT_0001432c_1._6_1_ = s_openitm2_dat_0000d07e[7];
        DAT_00014334 = s_openitm2_dat_0000d07e[8];
        DAT_00014334_1._0_1_ = s_openitm2_dat_0000d07e[9];
        DAT_00014334_1._1_1_ = s_openitm2_dat_0000d07e[10];
        DAT_00014334_1._2_1_ = s_openitm2_dat_0000d07e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbfbf;
        _memset(&DAT_00014338,0x20,0x208);
        DAT_00014540 = s_openitm3_dat_0000d08b[0];
        DAT_00014540_1._0_1_ = s_openitm3_dat_0000d08b[1];
        DAT_00014540_1._1_1_ = s_openitm3_dat_0000d08b[2];
        DAT_00014540_1._2_1_ = s_openitm3_dat_0000d08b[3];
        DAT_00014540_1._3_1_ = s_openitm3_dat_0000d08b[4];
        DAT_00014540_1._4_1_ = s_openitm3_dat_0000d08b[5];
        DAT_00014540_1._5_1_ = s_openitm3_dat_0000d08b[6];
        DAT_00014540_1._6_1_ = s_openitm3_dat_0000d08b[7];
        DAT_00014548 = s_openitm3_dat_0000d08b[8];
        DAT_00014548_1._0_1_ = s_openitm3_dat_0000d08b[9];
        DAT_00014548_1._1_1_ = s_openitm3_dat_0000d08b[10];
        DAT_00014548_1._2_1_ = s_openitm3_dat_0000d08b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbffa;
        _memset(&DAT_0001454c,0x20,0x208);
        DAT_00014754 = s_oisort_wrk_0000d098[0];
        DAT_00014754_1._0_1_ = s_oisort_wrk_0000d098[1];
        DAT_00014754_1._1_1_ = s_oisort_wrk_0000d098[2];
        DAT_00014754_1._2_1_ = s_oisort_wrk_0000d098[3];
        DAT_00014754_1._3_1_ = s_oisort_wrk_0000d098[4];
        DAT_00014754_1._4_1_ = s_oisort_wrk_0000d098[5];
        DAT_00014754_1._5_1_ = s_oisort_wrk_0000d098[6];
        DAT_00014754_1._6_1_ = s_oisort_wrk_0000d098[7];
        DAT_0001475c = s_oisort_wrk_0000d098[8];
        DAT_0001475c_1 = s_oisort_wrk_0000d098[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc037;
        _memset(&DAT_0001475e,0x20,0x20a);
        DAT_00014968 = s_work_tmp_0000d0a3[0];
        DAT_00014968_1._0_1_ = s_work_tmp_0000d0a3[1];
        DAT_00014968_1._1_1_ = s_work_tmp_0000d0a3[2];
        DAT_00014968_1._2_1_ = s_work_tmp_0000d0a3[3];
        DAT_00014968_1._3_1_ = s_work_tmp_0000d0a3[4];
        DAT_00014968_1._4_1_ = s_work_tmp_0000d0a3[5];
        DAT_00014968_1._5_1_ = s_work_tmp_0000d0a3[6];
        DAT_00014968_1._6_1_ = s_work_tmp_0000d0a3[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc066;
        _memset(&DAT_00014970,0x20,0x20c);
        DAT_00014b7c = s_purchled_dat_0000d0ac[0];
        DAT_00014b7c_1._0_1_ = s_purchled_dat_0000d0ac[1];
        DAT_00014b7c_1._1_1_ = s_purchled_dat_0000d0ac[2];
        DAT_00014b7c_1._2_1_ = s_purchled_dat_0000d0ac[3];
        DAT_00014b7c_1._3_1_ = s_purchled_dat_0000d0ac[4];
        DAT_00014b7c_1._4_1_ = s_purchled_dat_0000d0ac[5];
        DAT_00014b7c_1._5_1_ = s_purchled_dat_0000d0ac[6];
        DAT_00014b7c_1._6_1_ = s_purchled_dat_0000d0ac[7];
        DAT_00014b84 = s_purchled_dat_0000d0ac[8];
        DAT_00014b84_1._0_1_ = s_purchled_dat_0000d0ac[9];
        DAT_00014b84_1._1_1_ = s_purchled_dat_0000d0ac[10];
        DAT_00014b84_1._2_1_ = s_purchled_dat_0000d0ac[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc0a1;
        _memset(&DAT_00014b88,0x20,0x208);
        DAT_00014d90 = s_delfolio_dat_0000d0b9[0];
        DAT_00014d90_1._0_1_ = s_delfolio_dat_0000d0b9[1];
        DAT_00014d90_1._1_1_ = s_delfolio_dat_0000d0b9[2];
        DAT_00014d90_1._2_1_ = s_delfolio_dat_0000d0b9[3];
        DAT_00014d90_1._3_1_ = s_delfolio_dat_0000d0b9[4];
        DAT_00014d90_1._4_1_ = s_delfolio_dat_0000d0b9[5];
        DAT_00014d90_1._5_1_ = s_delfolio_dat_0000d0b9[6];
        DAT_00014d90_1._6_1_ = s_delfolio_dat_0000d0b9[7];
        DAT_00014d98 = s_delfolio_dat_0000d0b9[8];
        DAT_00014d98_1._0_1_ = s_delfolio_dat_0000d0b9[9];
        DAT_00014d98_1._1_1_ = s_delfolio_dat_0000d0b9[10];
        DAT_00014d98_1._2_1_ = s_delfolio_dat_0000d0b9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc0dc;
        _memset(&DAT_00014d9c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc0f9;
        _memset(&DAT_00014fa4,0x20,0x214);
        DAT_000151b8 = s_pinvoice_dat_0000d0c6[0];
        DAT_000151b8_1._0_1_ = s_pinvoice_dat_0000d0c6[1];
        DAT_000151b8_1._1_1_ = s_pinvoice_dat_0000d0c6[2];
        DAT_000151b8_1._2_1_ = s_pinvoice_dat_0000d0c6[3];
        DAT_000151b8_1._3_1_ = s_pinvoice_dat_0000d0c6[4];
        DAT_000151b8_1._4_1_ = s_pinvoice_dat_0000d0c6[5];
        DAT_000151b8_1._5_1_ = s_pinvoice_dat_0000d0c6[6];
        DAT_000151b8_1._6_1_ = s_pinvoice_dat_0000d0c6[7];
        DAT_000151c0 = s_pinvoice_dat_0000d0c6[8];
        DAT_000151c0_1._0_1_ = s_pinvoice_dat_0000d0c6[9];
        DAT_000151c0_1._1_1_ = s_pinvoice_dat_0000d0c6[10];
        DAT_000151c0_1._2_1_ = s_pinvoice_dat_0000d0c6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc134;
        _memset(&DAT_000151c4,0x20,0x208);
        DAT_000153cc = s_poisort_wrk_0000d0d3[0];
        DAT_000153cc_1._0_1_ = s_poisort_wrk_0000d0d3[1];
        DAT_000153cc_1._1_1_ = s_poisort_wrk_0000d0d3[2];
        DAT_000153cc_1._2_1_ = s_poisort_wrk_0000d0d3[3];
        DAT_000153cc_1._3_1_ = s_poisort_wrk_0000d0d3[4];
        DAT_000153cc_1._4_1_ = s_poisort_wrk_0000d0d3[5];
        DAT_000153cc_1._5_1_ = s_poisort_wrk_0000d0d3[6];
        DAT_000153cc_1._6_1_ = s_poisort_wrk_0000d0d3[7];
        DAT_000153d4 = s_poisort_wrk_0000d0d3[8];
        DAT_000153d4_1 = s_poisort_wrk_0000d0d3[9];
        DAT_000153d6 = s_poisort_wrk_0000d0d3[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc17d;
        _memset(&DAT_000153d7,0x20,0x209);
        DAT_000155e0 = s_openitm4_dat_0000d0df[0];
        DAT_000155e0_1._0_1_ = s_openitm4_dat_0000d0df[1];
        DAT_000155e0_1._1_1_ = s_openitm4_dat_0000d0df[2];
        DAT_000155e0_1._2_1_ = s_openitm4_dat_0000d0df[3];
        DAT_000155e0_1._3_1_ = s_openitm4_dat_0000d0df[4];
        DAT_000155e0_1._4_1_ = s_openitm4_dat_0000d0df[5];
        DAT_000155e0_1._5_1_ = s_openitm4_dat_0000d0df[6];
        DAT_000155e0_1._6_1_ = s_openitm4_dat_0000d0df[7];
        DAT_000155e8 = s_openitm4_dat_0000d0df[8];
        DAT_000155e8_1._0_1_ = s_openitm4_dat_0000d0df[9];
        DAT_000155e8_1._1_1_ = s_openitm4_dat_0000d0df[10];
        DAT_000155e8_1._2_1_ = s_openitm4_dat_0000d0df[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc1b8;
        _memset(&DAT_000155ec,0x20,0x208);
        DAT_000157f4 = s_openitm5_dat_0000d0ec[0];
        DAT_000157f4_1._0_1_ = s_openitm5_dat_0000d0ec[1];
        DAT_000157f4_1._1_1_ = s_openitm5_dat_0000d0ec[2];
        DAT_000157f4_1._2_1_ = s_openitm5_dat_0000d0ec[3];
        DAT_000157f4_1._3_1_ = s_openitm5_dat_0000d0ec[4];
        DAT_000157f4_1._4_1_ = s_openitm5_dat_0000d0ec[5];
        DAT_000157f4_1._5_1_ = s_openitm5_dat_0000d0ec[6];
        DAT_000157f4_1._6_1_ = s_openitm5_dat_0000d0ec[7];
        DAT_000157fc = s_openitm5_dat_0000d0ec[8];
        DAT_000157fc_1._0_1_ = s_openitm5_dat_0000d0ec[9];
        DAT_000157fc_1._1_1_ = s_openitm5_dat_0000d0ec[10];
        DAT_000157fc_1._2_1_ = s_openitm5_dat_0000d0ec[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc1f3;
        _memset(&DAT_00015800,0x20,0x208);
        DAT_00015a08 = s_plautogen_dat_0000d0f9[0];
        DAT_00015a08_1._0_1_ = s_plautogen_dat_0000d0f9[1];
        DAT_00015a08_1._1_1_ = s_plautogen_dat_0000d0f9[2];
        DAT_00015a08_1._2_1_ = s_plautogen_dat_0000d0f9[3];
        DAT_00015a08_1._3_1_ = s_plautogen_dat_0000d0f9[4];
        DAT_00015a08_1._4_1_ = s_plautogen_dat_0000d0f9[5];
        DAT_00015a08_1._5_1_ = s_plautogen_dat_0000d0f9[6];
        DAT_00015a08_1._6_1_ = s_plautogen_dat_0000d0f9[7];
        DAT_00015a10 = s_plautogen_dat_0000d0f9[8];
        DAT_00015a10_1._0_1_ = s_plautogen_dat_0000d0f9[9];
        DAT_00015a10_1._1_1_ = s_plautogen_dat_0000d0f9[10];
        DAT_00015a10_1._2_1_ = s_plautogen_dat_0000d0f9[0xb];
        DAT_00015a14 = s_plautogen_dat_0000d0f9[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc23a;
        _memset(&DAT_00015a15,0x20,0x207);
        DAT_00015c1c = s_bostkitm_dat_0000d107[0];
        DAT_00015c1c_1._0_1_ = s_bostkitm_dat_0000d107[1];
        DAT_00015c1c_1._1_1_ = s_bostkitm_dat_0000d107[2];
        DAT_00015c1c_1._2_1_ = s_bostkitm_dat_0000d107[3];
        DAT_00015c1c_1._3_1_ = s_bostkitm_dat_0000d107[4];
        DAT_00015c1c_1._4_1_ = s_bostkitm_dat_0000d107[5];
        DAT_00015c1c_1._5_1_ = s_bostkitm_dat_0000d107[6];
        DAT_00015c1c_1._6_1_ = s_bostkitm_dat_0000d107[7];
        DAT_00015c24 = s_bostkitm_dat_0000d107[8];
        DAT_00015c24_1._0_1_ = s_bostkitm_dat_0000d107[9];
        DAT_00015c24_1._1_1_ = s_bostkitm_dat_0000d107[10];
        DAT_00015c24_1._2_1_ = s_bostkitm_dat_0000d107[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc275;
        _memset(&DAT_00015c28,0x20,0x208);
        DAT_00015e30 = s_pay_dat_0000d114[0];
        DAT_00015e30_1._0_1_ = s_pay_dat_0000d114[1];
        DAT_00015e30_1._1_1_ = s_pay_dat_0000d114[2];
        DAT_00015e30_1._2_1_ = s_pay_dat_0000d114[3];
        DAT_00015e34 = s_pay_dat_0000d114[4];
        DAT_00015e34_1 = s_pay_dat_0000d114[5];
        DAT_00015e36 = s_pay_dat_0000d114[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc2bc;
        _memset(&DAT_00015e37,0x20,0x20d);
        DAT_00016044 = s_cheque_dat_0000d11c[0];
        DAT_00016044_1._0_1_ = s_cheque_dat_0000d11c[1];
        DAT_00016044_1._1_1_ = s_cheque_dat_0000d11c[2];
        DAT_00016044_1._2_1_ = s_cheque_dat_0000d11c[3];
        DAT_00016044_1._3_1_ = s_cheque_dat_0000d11c[4];
        DAT_00016044_1._4_1_ = s_cheque_dat_0000d11c[5];
        DAT_00016044_1._5_1_ = s_cheque_dat_0000d11c[6];
        DAT_00016044_1._6_1_ = s_cheque_dat_0000d11c[7];
        DAT_0001604c = s_cheque_dat_0000d11c[8];
        DAT_0001604c_1 = s_cheque_dat_0000d11c[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc2f9;
        _memset(&DAT_0001604e,0x20,0x20a);
        DAT_00016258 = s_irsacnts_dat_0000d127[0];
        DAT_00016258_1._0_1_ = s_irsacnts_dat_0000d127[1];
        DAT_00016258_1._1_1_ = s_irsacnts_dat_0000d127[2];
        DAT_00016258_1._2_1_ = s_irsacnts_dat_0000d127[3];
        DAT_00016258_1._3_1_ = s_irsacnts_dat_0000d127[4];
        DAT_00016258_1._4_1_ = s_irsacnts_dat_0000d127[5];
        DAT_00016258_1._5_1_ = s_irsacnts_dat_0000d127[6];
        DAT_00016258_1._6_1_ = s_irsacnts_dat_0000d127[7];
        DAT_00016260 = s_irsacnts_dat_0000d127[8];
        DAT_00016260_1._0_1_ = s_irsacnts_dat_0000d127[9];
        DAT_00016260_1._1_1_ = s_irsacnts_dat_0000d127[10];
        DAT_00016260_1._2_1_ = s_irsacnts_dat_0000d127[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc334;
        _memset(&DAT_00016264,0x20,0x208);
        DAT_0001646c = s_irsdflt_dat_0000d134[0];
        DAT_0001646c_1._0_1_ = s_irsdflt_dat_0000d134[1];
        DAT_0001646c_1._1_1_ = s_irsdflt_dat_0000d134[2];
        DAT_0001646c_1._2_1_ = s_irsdflt_dat_0000d134[3];
        DAT_0001646c_1._3_1_ = s_irsdflt_dat_0000d134[4];
        DAT_0001646c_1._4_1_ = s_irsdflt_dat_0000d134[5];
        DAT_0001646c_1._5_1_ = s_irsdflt_dat_0000d134[6];
        DAT_0001646c_1._6_1_ = s_irsdflt_dat_0000d134[7];
        DAT_00016474 = s_irsdflt_dat_0000d134[8];
        DAT_00016474_1 = s_irsdflt_dat_0000d134[9];
        DAT_00016476 = s_irsdflt_dat_0000d134[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc37d;
        _memset(&DAT_00016477,0x20,0x209);
        DAT_00016680 = s_irspost_dat_0000d140[0];
        DAT_00016680_1._0_1_ = s_irspost_dat_0000d140[1];
        DAT_00016680_1._1_1_ = s_irspost_dat_0000d140[2];
        DAT_00016680_1._2_1_ = s_irspost_dat_0000d140[3];
        DAT_00016680_1._3_1_ = s_irspost_dat_0000d140[4];
        DAT_00016680_1._4_1_ = s_irspost_dat_0000d140[5];
        DAT_00016680_1._5_1_ = s_irspost_dat_0000d140[6];
        DAT_00016680_1._6_1_ = s_irspost_dat_0000d140[7];
        DAT_00016688 = s_irspost_dat_0000d140[8];
        DAT_00016688_1 = s_irspost_dat_0000d140[9];
        DAT_0001668a = s_irspost_dat_0000d140[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc3c6;
        _memset(&DAT_0001668b,0x20,0x209);
        DAT_00016894 = s_irsfinal_dat_0000d14c[0];
        DAT_00016894_1._0_1_ = s_irsfinal_dat_0000d14c[1];
        DAT_00016894_1._1_1_ = s_irsfinal_dat_0000d14c[2];
        DAT_00016894_1._2_1_ = s_irsfinal_dat_0000d14c[3];
        DAT_00016894_1._3_1_ = s_irsfinal_dat_0000d14c[4];
        DAT_00016894_1._4_1_ = s_irsfinal_dat_0000d14c[5];
        DAT_00016894_1._5_1_ = s_irsfinal_dat_0000d14c[6];
        DAT_00016894_1._6_1_ = s_irsfinal_dat_0000d14c[7];
        DAT_0001689c = s_irsfinal_dat_0000d14c[8];
        DAT_0001689c_1._0_1_ = s_irsfinal_dat_0000d14c[9];
        DAT_0001689c_1._1_1_ = s_irsfinal_dat_0000d14c[10];
        DAT_0001689c_1._2_1_ = s_irsfinal_dat_0000d14c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc401;
        _memset(&DAT_000168a0,0x20,0x208);
        DAT_00016aa8 = s_postsort_dat_0000d159[0];
        DAT_00016aa8_1._0_1_ = s_postsort_dat_0000d159[1];
        DAT_00016aa8_1._1_1_ = s_postsort_dat_0000d159[2];
        DAT_00016aa8_1._2_1_ = s_postsort_dat_0000d159[3];
        DAT_00016aa8_1._3_1_ = s_postsort_dat_0000d159[4];
        DAT_00016aa8_1._4_1_ = s_postsort_dat_0000d159[5];
        DAT_00016aa8_1._5_1_ = s_postsort_dat_0000d159[6];
        DAT_00016aa8_1._6_1_ = s_postsort_dat_0000d159[7];
        DAT_00016ab0 = s_postsort_dat_0000d159[8];
        DAT_00016ab0_1._0_1_ = s_postsort_dat_0000d159[9];
        DAT_00016ab0_1._1_1_ = s_postsort_dat_0000d159[10];
        DAT_00016ab0_1._2_1_ = s_postsort_dat_0000d159[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc43c;
        _memset(&DAT_00016ab4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc44f;
        _cob_move(&_c_84,&_general__f_523);
        DAT_00016cbe = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc46c;
        _memset(&_general__b_525,0x20,0x11);
        _general__b_543 = 0x31;
        DAT_00016ce1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc494;
        _memset(&DAT_00016ce2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc4aa;
        _memset(&_general__b_549,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc4c0;
        _memset(&_general__b_550,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc4d8;
        _memcpy(&_general__b_572,"SY006 Program Arguments limited to two and you have specified ",
                0x3e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc4f4;
        _memcpy(&DAT_00016d5e,"SY007 Program arguments incorrect: ",0x23);
        DAT_00016d81 = s_SY008_Note_message___Hit_return_0000d1c9[0];
        DAT_00016d81_1._0_1_ = s_SY008_Note_message___Hit_return_0000d1c9[1];
        DAT_00016d81_1._1_1_ = s_SY008_Note_message___Hit_return_0000d1c9[2];
        DAT_00016d81_1._2_1_ = s_SY008_Note_message___Hit_return_0000d1c9[3];
        DAT_00016d81_1._3_1_ = s_SY008_Note_message___Hit_return_0000d1c9[4];
        DAT_00016d81_1._4_1_ = s_SY008_Note_message___Hit_return_0000d1c9[5];
        DAT_00016d81_1._5_1_ = s_SY008_Note_message___Hit_return_0000d1c9[6];
        DAT_00016d81_1._6_1_ = s_SY008_Note_message___Hit_return_0000d1c9[7];
        DAT_00016d89 = s_SY008_Note_message___Hit_return_0000d1c9[8];
        DAT_00016d89_1._0_1_ = s_SY008_Note_message___Hit_return_0000d1c9[9];
        DAT_00016d89_1._1_1_ = s_SY008_Note_message___Hit_return_0000d1c9[10];
        DAT_00016d89_1._2_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0xb];
        DAT_00016d89_1._3_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0xc];
        DAT_00016d89_1._4_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0xd];
        DAT_00016d89_1._5_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0xe];
        DAT_00016d89_1._6_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0xf];
        DAT_00016d91 = s_SY008_Note_message___Hit_return_0000d1c9[0x10];
        DAT_00016d91_1._0_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0x11];
        DAT_00016d91_1._1_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0x12];
        DAT_00016d91_1._2_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0x13];
        DAT_00016d91_1._3_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0x14];
        DAT_00016d91_1._4_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0x15];
        DAT_00016d91_1._5_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0x16];
        DAT_00016d91_1._6_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0x17];
        DAT_00016d99 = s_SY008_Note_message___Hit_return_0000d1c9[0x18];
        DAT_00016d99_1._0_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0x19];
        DAT_00016d99_1._1_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0x1a];
        DAT_00016d99_1._2_1_ = s_SY008_Note_message___Hit_return_0000d1c9[0x1b];
        DAT_00016d9d = s_SY008_Note_message___Hit_return_0000d1c9[0x1c];
        DAT_00016d9d_1 = s_SY008_Note_message___Hit_return_0000d1c9[0x1d];
        DAT_00016d9f = s_SY008_Note_message___Hit_return_0000d1c9[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc563;
        _memcpy(&DAT_00016da0,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc582;
        _memcpy(&DAT_00016dd5,"SY010 Terminal program not set to length => 24",0x2e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc5a1;
        _memcpy(&DAT_00016e03,"SY011 Error on systemMT processing, Fs-reply = ",0x2f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc5c0;
        _memcpy(&DAT_00016e32,"SY013 Terminal program not set to Columns => 80",0x2f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc5df;
        _memcpy(&DAT_00016e61,"GL005 No Archive File found, Aborted",0x24);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc5f5;
        _memset(&_general__b_581,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc60b;
        _memset(&_general__b_582,0x20,0x800);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc621;
        _memset(&_general__b_583,0x30,4);
        _general__initialized = 1;
      }
      *(int *)(_general__module + 0x60) = *(int *)(_general__module + 0x60) + 1;
      *(undefined8 *)((long)&local_10 + lVar3) = 0x848;
      _cob_set_environment(&_c_1);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x85b;
      _cob_set_environment(&_c_3,&_c_2);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x864;
      uVar4 = _cob_intr_current_date(0);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x873;
      _cob_move(uVar4,&_general__f_110);
      local_1010 = 0x2a;
      local_1018 = 0x8a9;
      local_1098 = &local_1018;
      do {
        puVar5 = local_1098 + 2;
        *(undefined4 *)(local_1098 + 3) = 0x26;
        *puVar5 = &LAB_00003185;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3032;
        _cob_get_environment(&_c_71,&_general__f_26);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3045;
        _cob_get_environment(&_c_72,&_general__f_25);
        if ((_general__b_26 == ' ') || (_general__b_25 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x3088;
          _cob_display_field(&_general__f_576,&DAT_00001400,"p",&_c_73);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x30b0;
          _cob_display_field(&_general__f_575,0x1000,"pf",&_c_74,&_c_7);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x30d0;
          _cob_accept_field(&_general__f_54,0,"p",&_c_75);
          if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000c7e2;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x30fe;
          _cob_stop_run(_general__b_2);
        }
        if ((_general__b_26 == '\\') || (_general__b_26 == '/')) {
          _general__b_24 = _general__b_26;
        }
        piVar1 = (int *)(local_1098 + 3);
        local_1098 = puVar5;
        if (*piVar1 == 0x26) {
                    /* WARNING: Could not recover jumptable at 0x0000c7e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar6 = (*(code *)*puVar5)();
          return uVar6;
        }
      } while( true );
    }
    local_105c = 0xffffffff;
  }
LAB_0000c7ab:
  if (*(long *)PTR____stack_chk_guard_0000e008 == local_10) {
    return (ulong)local_105c;
  }
LAB_0000c7e2:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_0000c7e7;
  ___stack_chk_fail();
}


// ========================================
// Function: _general_module_init
// Address:  0000c850
// ========================================

void _general_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "general";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:02";
  *(char **)(param_1 + 0x20) = "general.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db02;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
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
// Address:  0000c9bf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c9bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000f000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000c9c5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c9c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000f008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000c9cb
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c9cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000f010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  0000c9d1
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c9d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000f018)();
  return;
}


// ========================================
// Function: _cob_accept_date
// Address:  0000c9d7
// ========================================

void _cob_accept_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c9d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_0000f020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000c9dd
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c9dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_date_5_0000f028)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  0000c9e3
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c9e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000f030)();
  return;
}


// ========================================
// Function: _cob_call_field
// Address:  0000c9e9
// ========================================

void _cob_call_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c9e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_0000f038)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000c9ef
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c9ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_call_field_5_0000f040)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000c9f5
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c9f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000f048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000c9fb
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c9fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000f050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000ca01
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000f058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000ca07
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000f060)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  0000ca0d
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000f068)();
  return;
}


// ========================================
// Function: _cob_intr_current_date
// Address:  0000ca13
// ========================================

void _cob_intr_current_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_0000f070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  0000ca19
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_current_date_5_0000f078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  0000ca1f
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_0000f080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0000ca25
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_0000f088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000ca2b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_0000f090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000ca31
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000f098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000ca37
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000f0a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000ca3d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000f0a8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000ca43
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000f0b0)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000ca49
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000f0b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000ca4f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000f0c0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000ca55
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000f0c8)();
  return;
}


// ========================================
// Function: _cob_set_int
// Address:  0000ca5b
// ========================================

void _cob_set_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000f0d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000ca61
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_int_5_0000f0d8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  0000ca67
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000f0e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000ca6d
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_0000f0e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000ca73
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000f0f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000ca79
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000f0f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000ca7f
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000f100)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000ca85
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000f108)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000ca8b
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0000f110)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000ca91
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000f118)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000ca97
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_0000f120)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000ca9d
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ca9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_0000f128)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000caa3
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000caa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_0000f130)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000caa9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000caa9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_0000f138)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000caaf
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000caaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000f140)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000cab5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cab5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000f148)();
  return pvVar1;
}



// Summary: 46 functions decompiled, 0 failed
