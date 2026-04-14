// Ghidra decompiled output for: sales_sales.dylib
// Decompiled at: Mon Apr 06 14:10:12 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sales.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sales
// Address:  00000710
// ========================================

void _sales(void)

{
  _sales_(0);
  return;
}


// ========================================
// Function: _sales_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sales_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *local_1088;
  undefined8 local_1080;
  undefined *local_1078;
  undefined *local_1070;
  undefined8 local_1068;
  undefined1 local_1058 [8];
  int local_1050;
  uint local_104c;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined1 local_38 [40];
  long local_10;
  
  local_10 = 0x72e;
  local_1050 = param_1;
  lVar3 = ____chkstk_darwin();
  lVar3 = -lVar3;
  local_10 = *(long *)PTR____stack_chk_guard_0000e008;
  local_1068 = 0;
  if (local_1050 < 0) {
    if (local_1050 == -10) {
      local_104c = 0;
    }
    else {
      if (local_1050 != -0x14) {
        if (_sales__initialized == 0) {
          local_104c = 0;
          goto LAB_0000cadd;
        }
        if ((_sales__module != 0) && (*(int *)(_sales__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000cb14;
          *(undefined8 *)((long)&local_10 + lVar3) = 0xc9c1;
          _cob_fatal_error(1);
        }
        _sales__call_acas032 = 0;
        _sales__call_acas030 = 0;
        _sales__call_acas029 = 0;
        _sales__call_acas026 = 0;
        _sales__call_acas023 = 0;
        _sales__call_acas022 = 0;
        _sales__call_acas019 = 0;
        _sales__call_acas017 = 0;
        _sales__call_acas016 = 0;
        _sales__call_acas015 = 0;
        _sales__call_acas014 = 0;
        _sales__call_acas013 = 0;
        _sales__call_acas012 = 0;
        _sales__call_acas011 = 0;
        _sales__call_acas010 = 0;
        _sales__call_acas008 = 0;
        _sales__call_acas007 = 0;
        _sales__call_acas006 = 0;
        _sales__call_acas005 = 0;
        _sales__call_acas004 = 0;
        _sales__call_acas000 = 0;
        _sales__call_maps04 = 0;
        _sales__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xcac9;
        _cob_module_free(&_sales__module);
        _sales__initialized = 0;
      }
      local_104c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_sales__module,local_1058,0,local_1050,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_sales__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000aaea;
      if (_sales__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab17;
        _sales_module_init(_sales__module);
        *(undefined8 *)(_sales__module + 0x38) = 0;
        *(undefined **)(_sales__module + 0x40) = &_sales__f_584;
        *(undefined8 *)(_sales__module + 0x48) = 0;
        *(undefined8 *)(_sales__module + 0x98) = 0;
        *(undefined8 *)(_sales__module + 0xa0) = 0;
        *(undefined8 *)(_sales__module + 0xa8) = 0;
        *(undefined8 *)(_sales__module + 0xb0) = 0;
        *(undefined8 *)(_sales__module + 0xc0) = 0;
        *(undefined8 *)(_sales__module + 0xb8) = 0;
        *(undefined8 *)(_sales__module + 200) = 0;
        *(undefined8 *)(_sales__module + 0xd0) = 0;
        *(undefined8 *)(_sales__module + 0xd8) = 0;
        *(undefined8 *)(_sales__module + 0xe0) = 0;
        *(undefined8 *)(_sales__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac19;
        _cob_set_cancel(_sales__module);
        _sales__b_2 = 0;
        __sales__b_53 = 1;
        _sales__b_17 = s_Sales__3_02_32__0000d2ac[0];
        _sales__b_17_1._0_1_ = s_Sales__3_02_32__0000d2ac[1];
        _sales__b_17_1._1_1_ = s_Sales__3_02_32__0000d2ac[2];
        _sales__b_17_1._2_1_ = s_Sales__3_02_32__0000d2ac[3];
        _sales__b_17_1._3_1_ = s_Sales__3_02_32__0000d2ac[4];
        _sales__b_17_1._4_1_ = s_Sales__3_02_32__0000d2ac[5];
        _sales__b_17_1._5_1_ = s_Sales__3_02_32__0000d2ac[6];
        _sales__b_17_1._6_1_ = s_Sales__3_02_32__0000d2ac[7];
        DAT_0000f8a8 = s_Sales__3_02_32__0000d2ac[8];
        DAT_0000f8a8_1._0_1_ = s_Sales__3_02_32__0000d2ac[9];
        DAT_0000f8a8_1._1_1_ = s_Sales__3_02_32__0000d2ac[10];
        DAT_0000f8a8_1._2_1_ = s_Sales__3_02_32__0000d2ac[0xb];
        DAT_0000f8ac = s_Sales__3_02_32__0000d2ac[0xc];
        DAT_0000f8ac_1 = s_Sales__3_02_32__0000d2ac[0xd];
        DAT_0000f8ae = s_Sales__3_02_32__0000d2ac[0xe];
        _sales__b_18 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac7e;
        _memset(&_sales__b_19,0x20,0x1c);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac94;
        _memset(&_sales__b_20,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xacaa;
        _memset(&_sales__b_21,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xacc0;
        _memset(&_sales__b_22,0x20,0x200);
        _sales__b_23 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0xacdd;
        _memset(&_sales__b_24,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xacf3;
        _memset(&_sales__b_25,0x20,500);
        _sales__b_26 = 0x30;
        local_1080 = 1;
        local_1078 = &_sales__b_27;
        local_1070 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad34;
        _cob_move(&_c_101,&local_1080);
        local_1080 = 1;
        local_1078 = &_sales__b_28;
        local_1070 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad6e;
        _cob_move(&_c_108,&local_1080);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad84;
        _memset(&_sales__b_29,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad9a;
        _memset(&_sales__b_31,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xadb0;
        _memset(&_sales__b_32,0x20,0xd);
        _sales__b_33 = 0x30;
        _sales__b_35 = s_acasbkup_sh_0000d2bc[0];
        _sales__b_35_1._0_1_ = s_acasbkup_sh_0000d2bc[1];
        _sales__b_35_1._1_1_ = s_acasbkup_sh_0000d2bc[2];
        _sales__b_35_1._2_1_ = s_acasbkup_sh_0000d2bc[3];
        _sales__b_35_1._3_1_ = s_acasbkup_sh_0000d2bc[4];
        _sales__b_35_1._4_1_ = s_acasbkup_sh_0000d2bc[5];
        _sales__b_35_1._5_1_ = s_acasbkup_sh_0000d2bc[6];
        _sales__b_35_1._6_1_ = s_acasbkup_sh_0000d2bc[7];
        DAT_00010798 = s_acasbkup_sh_0000d2bc[8];
        DAT_00010798_1._0_1_ = s_acasbkup_sh_0000d2bc[9];
        DAT_00010798_1._1_1_ = s_acasbkup_sh_0000d2bc[10];
        DAT_00010798_1._2_1_ = s_acasbkup_sh_0000d2bc[0xb];
        DAT_00010798_1._3_1_ = s_acasbkup_sh_0000d2bc[0xc];
        DAT_00010798_1._4_1_ = s_acasbkup_sh_0000d2bc[0xd];
        DAT_00010798_1._5_1_ = s_acasbkup_sh_0000d2bc[0xe];
        DAT_00010798_1._6_1_ = s_acasbkup_sh_0000d2bc[0xf];
        DAT_000107a0 = s_acasbkup_sh_0000d2bc[0x10];
        DAT_000107a0_1._0_1_ = s_acasbkup_sh_0000d2bc[0x11];
        DAT_000107a0_1._1_1_ = s_acasbkup_sh_0000d2bc[0x12];
        DAT_000107a0_1._2_1_ = s_acasbkup_sh_0000d2bc[0x13];
        _sales__b_36 = s_acasbkup_bat_0000d2d1[0];
        _sales__b_36_1._0_1_ = s_acasbkup_bat_0000d2d1[1];
        _sales__b_36_1._1_1_ = s_acasbkup_bat_0000d2d1[2];
        _sales__b_36_1._2_1_ = s_acasbkup_bat_0000d2d1[3];
        _sales__b_36_1._3_1_ = s_acasbkup_bat_0000d2d1[4];
        _sales__b_36_1._4_1_ = s_acasbkup_bat_0000d2d1[5];
        _sales__b_36_1._5_1_ = s_acasbkup_bat_0000d2d1[6];
        _sales__b_36_1._6_1_ = s_acasbkup_bat_0000d2d1[7];
        DAT_000107b8 = s_acasbkup_bat_0000d2d1[8];
        DAT_000107b8_1._0_1_ = s_acasbkup_bat_0000d2d1[9];
        DAT_000107b8_1._1_1_ = s_acasbkup_bat_0000d2d1[10];
        DAT_000107b8_1._2_1_ = s_acasbkup_bat_0000d2d1[0xb];
        DAT_000107b8_1._3_1_ = s_acasbkup_bat_0000d2d1[0xc];
        DAT_000107b8_1._4_1_ = s_acasbkup_bat_0000d2d1[0xd];
        DAT_000107b8_1._5_1_ = s_acasbkup_bat_0000d2d1[0xe];
        DAT_000107b8_1._6_1_ = s_acasbkup_bat_0000d2d1[0xf];
        DAT_000107c0 = s_acasbkup_bat_0000d2d1[0x10];
        DAT_000107c0_1._0_1_ = s_acasbkup_bat_0000d2d1[0x11];
        DAT_000107c0_1._1_1_ = s_acasbkup_bat_0000d2d1[0x12];
        DAT_000107c0_1._2_1_ = s_acasbkup_bat_0000d2d1[0x13];
        _sales__b_37 = s_acasbkup_cmd_0000d2e6[0];
        _sales__b_37_1._0_1_ = s_acasbkup_cmd_0000d2e6[1];
        _sales__b_37_1._1_1_ = s_acasbkup_cmd_0000d2e6[2];
        _sales__b_37_1._2_1_ = s_acasbkup_cmd_0000d2e6[3];
        _sales__b_37_1._3_1_ = s_acasbkup_cmd_0000d2e6[4];
        _sales__b_37_1._4_1_ = s_acasbkup_cmd_0000d2e6[5];
        _sales__b_37_1._5_1_ = s_acasbkup_cmd_0000d2e6[6];
        _sales__b_37_1._6_1_ = s_acasbkup_cmd_0000d2e6[7];
        DAT_000107d8 = s_acasbkup_cmd_0000d2e6[8];
        DAT_000107d8_1._0_1_ = s_acasbkup_cmd_0000d2e6[9];
        DAT_000107d8_1._1_1_ = s_acasbkup_cmd_0000d2e6[10];
        DAT_000107d8_1._2_1_ = s_acasbkup_cmd_0000d2e6[0xb];
        DAT_000107d8_1._3_1_ = s_acasbkup_cmd_0000d2e6[0xc];
        DAT_000107d8_1._4_1_ = s_acasbkup_cmd_0000d2e6[0xd];
        DAT_000107d8_1._5_1_ = s_acasbkup_cmd_0000d2e6[0xe];
        DAT_000107d8_1._6_1_ = s_acasbkup_cmd_0000d2e6[0xf];
        DAT_000107e0 = s_acasbkup_cmd_0000d2e6[0x10];
        DAT_000107e0_1._0_1_ = s_acasbkup_cmd_0000d2e6[0x11];
        DAT_000107e0_1._1_1_ = s_acasbkup_cmd_0000d2e6[0x12];
        DAT_000107e0_1._2_1_ = s_acasbkup_cmd_0000d2e6[0x13];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae45;
        _memset(&_sales__b_38,0x30,0x10);
        _sales__b_47 = 0x41;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae66;
        _memset(&DAT_00010801,0x20,7);
        DAT_00010808 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0];
        DAT_00010808_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[1];
        DAT_00010808_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[2];
        DAT_00010808_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[3];
        DAT_00010808_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[4];
        DAT_00010808_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[5];
        DAT_00010808_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[6];
        DAT_00010808_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[7];
        DAT_00010810 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[8];
        DAT_00010810_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[9];
        DAT_00010810_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[10];
        DAT_00010810_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0xb];
        DAT_00010810_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0xc];
        DAT_00010810_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0xd];
        DAT_00010810_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0xe];
        DAT_00010810_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0xf];
        DAT_00010818 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0x10];
        DAT_00010818_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0x11];
        DAT_00010818_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0x12];
        DAT_00010818_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0x13];
        DAT_00010818_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0x14];
        DAT_00010818_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0x15];
        DAT_00010818_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0x16];
        DAT_00010818_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0x17];
        DAT_00010820 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0x18];
        DAT_00010820_1 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000d2fb[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaeb8;
        _memset(&DAT_00010822,0x20,0x1b);
        DAT_0001083d = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaed9;
        _memset(&DAT_0001083e,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaef3;
        _memset(&DAT_00010842,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf0d;
        _memset(&DAT_00010844,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf27;
        _memset(&DAT_00010848,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf41;
        _memset(&DAT_0001084b,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf57;
        _memset(&_sales__b_63,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf6e;
        _memset(&DAT_0001086a,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf84;
        _memset(&_sales__b_88,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf9e;
        _memset(&DAT_00010888,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xafb8;
        _memset(&DAT_0001088b,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xafce;
        _memset(&_sales__b_96,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xafe8;
        _memset(&DAT_000108a6,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb002;
        _memset(&DAT_000108ac,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb01c;
        _memset(&DAT_000108ae,0x30,2);
        DAT_000108b0 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb03d;
        _memset(&DAT_000108b1,0x30,2);
        DAT_000108b3 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb05e;
        _memset(&DAT_000108b4,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb074;
        _memset(&_sales__b_112,0x30,0xe);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb08e;
        _memset(&DAT_000108ce,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb0a4;
        _memset(&_sales__b_122,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb0bb;
        _memset(&DAT_000108e3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb0d5;
        _memset(&DAT_000108e7,0x30,2);
        DAT_000108e9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb0f6;
        _memset(&DAT_000108ea,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb110;
        _memset(&DAT_000108f2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb12d;
        _memset(&DAT_00010aff,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb14a;
        _memset(&DAT_00010d0c,0x20,0x16);
        DAT_00010d22 = 0x20;
        DAT_00010d23 = 0x30;
        DAT_00010d24 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb17c;
        _memset(&DAT_00010d25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb199;
        _memset(&DAT_00010d28,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb1b6;
        _memset(&DAT_00010d2d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb1d3;
        _memset(&DAT_00010f2d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb1f0;
        _memset(&DAT_00010f32,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb20d;
        _memset(&DAT_00010f72,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb22a;
        _memset(&DAT_00011059,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb247;
        _memset(&DAT_0001105b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb264;
        _memset(&DAT_00011062,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb281;
        _memset(&DAT_0001106e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb29e;
        _memset(&DAT_0001107a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb2bb;
        _memset(&DAT_00011086,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb2d8;
        _memset(&DAT_000110a6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb2f5;
        _memset(&DAT_000110e6,0x20,5);
        DAT_000110eb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb319;
        _memset(&DAT_000110ec,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb32c;
        _memset(&_sales__b_193,0,0x1f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb346;
        _memset(&DAT_0001111f,0x20,0x114);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb363;
        _memset(&DAT_00011233,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb380;
        _memset(&DAT_0001123a,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb39d;
        _memset(&DAT_0001123e,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb3ba;
        _memset(&DAT_00011243,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb3d4;
        _memset(&DAT_00011245,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb3f1;
        _memset(&DAT_00011247,0x30,2);
        DAT_00011249 = s_ACASDB_0000d316[0];
        DAT_00011249_1._0_1_ = s_ACASDB_0000d316[1];
        DAT_00011249_1._1_1_ = s_ACASDB_0000d316[2];
        DAT_00011249_1._2_1_ = s_ACASDB_0000d316[3];
        DAT_00011249_1._3_1_ = s_ACASDB_0000d316[4];
        DAT_00011249_1._4_1_ = s_ACASDB_0000d316[5];
        DAT_00011249_1._5_1_ = s_ACASDB_0000d316[6];
        DAT_00011249_1._6_1_ = s_ACASDB_0000d316[7];
        DAT_00011251 = s_ACASDB_0000d316[8];
        DAT_00011251_1._0_1_ = s_ACASDB_0000d316[9];
        DAT_00011251_1._1_1_ = s_ACASDB_0000d316[10];
        DAT_00011251_1._2_1_ = s_ACASDB_0000d316[0xb];
        DAT_00011255 = s_ACAS_User_0000d323[0];
        DAT_00011255_1._0_1_ = s_ACAS_User_0000d323[1];
        DAT_00011255_1._1_1_ = s_ACAS_User_0000d323[2];
        DAT_00011255_1._2_1_ = s_ACAS_User_0000d323[3];
        DAT_00011255_1._3_1_ = s_ACAS_User_0000d323[4];
        DAT_00011255_1._4_1_ = s_ACAS_User_0000d323[5];
        DAT_00011255_1._5_1_ = s_ACAS_User_0000d323[6];
        DAT_00011255_1._6_1_ = s_ACAS_User_0000d323[7];
        DAT_0001125d = s_ACAS_User_0000d323[8];
        DAT_0001125d_1._0_1_ = s_ACAS_User_0000d323[9];
        DAT_0001125d_1._1_1_ = s_ACAS_User_0000d323[10];
        DAT_0001125d_1._2_1_ = s_ACAS_User_0000d323[0xb];
        DAT_00011261 = s_PaSsWoRd_0000d330[0];
        DAT_00011261_1._0_1_ = s_PaSsWoRd_0000d330[1];
        DAT_00011261_1._1_1_ = s_PaSsWoRd_0000d330[2];
        DAT_00011261_1._2_1_ = s_PaSsWoRd_0000d330[3];
        DAT_00011261_1._3_1_ = s_PaSsWoRd_0000d330[4];
        DAT_00011261_1._4_1_ = s_PaSsWoRd_0000d330[5];
        DAT_00011261_1._5_1_ = s_PaSsWoRd_0000d330[6];
        DAT_00011261_1._6_1_ = s_PaSsWoRd_0000d330[7];
        DAT_00011269 = s_PaSsWoRd_0000d330[8];
        DAT_00011269_1._0_1_ = s_PaSsWoRd_0000d330[9];
        DAT_00011269_1._1_1_ = s_PaSsWoRd_0000d330[10];
        DAT_00011269_1._2_1_ = s_PaSsWoRd_0000d330[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb45c;
        _memset(&DAT_0001126d,0x20,0xb);
        DAT_00011278 = 0x20;
        DAT_00011279 = s_3306_0000d33d[0];
        DAT_00011279_1._0_1_ = s_3306_0000d33d[1];
        DAT_00011279_1._1_1_ = s_3306_0000d33d[2];
        DAT_00011279_1._2_1_ = s_3306_0000d33d[3];
        DAT_0001127d = s_3306_0000d33d[4];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb498;
        _memset(&DAT_0001127e,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb4b5;
        _memset(&DAT_0001129e,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb4d2;
        _memset(&DAT_000112de,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb4ef;
        _memset(&DAT_000112e2,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb50c;
        _memset(&DAT_00011300,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb529;
        _memset(&DAT_00011309,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb546;
        _memset(&DAT_0001130c,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb560;
        _memset(&DAT_00011310,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb57d;
        _memset(&DAT_00011320,0x20,0x30);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb597;
        _memset(&DAT_00011350,0,0x17);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb5b4;
        _memset(&DAT_00011367,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb5d1;
        _memset(&DAT_00011369,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb5ee;
        _memset(&DAT_0001136d,0x20,0x31);
        DAT_0001139e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb60f;
        _memset(&DAT_0001139f,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb62c;
        _memset(&DAT_000113a1,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb649;
        _memset(&DAT_000113a8,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb666;
        _memset(&DAT_000113ae,0x30,6);
        DAT_000113b4 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb68a;
        _memset(&DAT_000113b5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb6a7;
        _memset(&DAT_000113b8,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb6c1;
        _memset(&DAT_000113ca,0,0x2c);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb6de;
        _memset(&DAT_000113f6,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb6fb;
        _memset(&DAT_000113fb,0x30,2);
        DAT_000113fd = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb71c;
        _memset(&DAT_000113fe,0,2);
        DAT_00011400 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb740;
        _memset(&DAT_00011401,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb75a;
        _memset(&DAT_00011410,0,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb777;
        _memset(&DAT_00011428,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb794;
        _memset(&DAT_0001142e,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb7b1;
        _memset(&DAT_00011433,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb7ce;
        _memset(&DAT_00011437,0x30,2);
        DAT_00011439 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb7ef;
        _memset(&DAT_0001143a,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb80c;
        _memset(&DAT_0001143c,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb829;
        _memset(&DAT_00011480,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb846;
        _memset(&DAT_00011498,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb863;
        _memset(&DAT_000114ab,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb880;
        _memset(&DAT_000114be,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb89d;
        _memset(&DAT_000114c5,0x20,0x3b);
        local_1080 = 6;
        local_1078 = &_sales__b_451;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb8d0;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_00011506;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb907;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_0001150c;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb93e;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_00011512;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb975;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_00011518;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb9ac;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_0001151e;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb9e3;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_00011524;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xba1a;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_0001152a;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xba51;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_00011530;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xba88;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_00011536;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbabf;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_0001153c;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbaf6;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_00011542;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbb2d;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_00011548;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbb64;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_0001154e;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbb9b;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_00011554;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbbd2;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_0001155a;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbc09;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_00011560;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbc40;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_00011566;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbc77;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_0001156c;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbcae;
        _cob_set_packed_zero(&local_1080);
        local_1080 = 6;
        local_1078 = &DAT_00011572;
        local_1070 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbce5;
        _cob_set_packed_zero(&local_1080);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbcff;
        _memset(&DAT_00011578,0x20,0x388);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbd12;
        _memset(&_sales__b_475,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbd2c;
        _memset(&DAT_00011904,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbd5d;
        ___memcpy_chk(&DAT_00011907,&_sales__b_475,7,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbd80;
        ___memcpy_chk(&DAT_0001190e,&_sales__b_475,0xe,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbda3;
        ___memcpy_chk(&DAT_0001191c,&_sales__b_475,0x1c,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbdc6;
        ___memcpy_chk(&DAT_00011938,&_sales__b_475,0x38,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbde9;
        ___memcpy_chk(&DAT_00011970,&_sales__b_475,0x70,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbe0f;
        ___memcpy_chk(&DAT_000119e0,&_sales__b_475,7,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbe25;
        _memset(&_sales__b_480,0x20,0x1a0);
        _sales__b_482 = s_pretrans_tmp_0000d343[0];
        _sales__b_482_1._0_1_ = s_pretrans_tmp_0000d343[1];
        _sales__b_482_1._1_1_ = s_pretrans_tmp_0000d343[2];
        _sales__b_482_1._2_1_ = s_pretrans_tmp_0000d343[3];
        _sales__b_482_1._3_1_ = s_pretrans_tmp_0000d343[4];
        _sales__b_482_1._4_1_ = s_pretrans_tmp_0000d343[5];
        _sales__b_482_1._5_1_ = s_pretrans_tmp_0000d343[6];
        _sales__b_482_1._6_1_ = s_pretrans_tmp_0000d343[7];
        DAT_00011b98 = s_pretrans_tmp_0000d343[8];
        DAT_00011b98_1._0_1_ = s_pretrans_tmp_0000d343[9];
        DAT_00011b98_1._1_1_ = s_pretrans_tmp_0000d343[10];
        DAT_00011b98_1._2_1_ = s_pretrans_tmp_0000d343[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbe59;
        _memset(&DAT_00011b9c,0x20,0x208);
        DAT_00011da4 = s_postrans_tmp_0000d350[0];
        DAT_00011da4_1._0_1_ = s_postrans_tmp_0000d350[1];
        DAT_00011da4_1._1_1_ = s_postrans_tmp_0000d350[2];
        DAT_00011da4_1._2_1_ = s_postrans_tmp_0000d350[3];
        DAT_00011da4_1._3_1_ = s_postrans_tmp_0000d350[4];
        DAT_00011da4_1._4_1_ = s_postrans_tmp_0000d350[5];
        DAT_00011da4_1._5_1_ = s_postrans_tmp_0000d350[6];
        DAT_00011da4_1._6_1_ = s_postrans_tmp_0000d350[7];
        DAT_00011dac = s_postrans_tmp_0000d350[8];
        DAT_00011dac_1._0_1_ = s_postrans_tmp_0000d350[9];
        DAT_00011dac_1._1_1_ = s_postrans_tmp_0000d350[10];
        DAT_00011dac_1._2_1_ = s_postrans_tmp_0000d350[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbe94;
        _memset(&DAT_00011db0,0x20,0x208);
        DAT_00011fb8 = s_system_dat_0000d35d[0];
        DAT_00011fb8_1._0_1_ = s_system_dat_0000d35d[1];
        DAT_00011fb8_1._1_1_ = s_system_dat_0000d35d[2];
        DAT_00011fb8_1._2_1_ = s_system_dat_0000d35d[3];
        DAT_00011fb8_1._3_1_ = s_system_dat_0000d35d[4];
        DAT_00011fb8_1._4_1_ = s_system_dat_0000d35d[5];
        DAT_00011fb8_1._5_1_ = s_system_dat_0000d35d[6];
        DAT_00011fb8_1._6_1_ = s_system_dat_0000d35d[7];
        DAT_00011fc0 = s_system_dat_0000d35d[8];
        DAT_00011fc0_1 = s_system_dat_0000d35d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbed1;
        _memset(&DAT_00011fc2,0x20,0x20a);
        DAT_000121cc = s_archive_dat_0000d368[0];
        DAT_000121cc_1._0_1_ = s_archive_dat_0000d368[1];
        DAT_000121cc_1._1_1_ = s_archive_dat_0000d368[2];
        DAT_000121cc_1._2_1_ = s_archive_dat_0000d368[3];
        DAT_000121cc_1._3_1_ = s_archive_dat_0000d368[4];
        DAT_000121cc_1._4_1_ = s_archive_dat_0000d368[5];
        DAT_000121cc_1._5_1_ = s_archive_dat_0000d368[6];
        DAT_000121cc_1._6_1_ = s_archive_dat_0000d368[7];
        DAT_000121d4 = s_archive_dat_0000d368[8];
        DAT_000121d4_1 = s_archive_dat_0000d368[9];
        DAT_000121d6 = s_archive_dat_0000d368[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbf1a;
        _memset(&DAT_000121d7,0x20,0x209);
        DAT_000123e0 = s_final_dat_0000d374[0];
        DAT_000123e0_1._0_1_ = s_final_dat_0000d374[1];
        DAT_000123e0_1._1_1_ = s_final_dat_0000d374[2];
        DAT_000123e0_1._2_1_ = s_final_dat_0000d374[3];
        DAT_000123e0_1._3_1_ = s_final_dat_0000d374[4];
        DAT_000123e0_1._4_1_ = s_final_dat_0000d374[5];
        DAT_000123e0_1._5_1_ = s_final_dat_0000d374[6];
        DAT_000123e0_1._6_1_ = s_final_dat_0000d374[7];
        DAT_000123e8 = s_final_dat_0000d374[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbf55;
        _memset(&DAT_000123e9,0x20,0x20b);
        DAT_000125f4 = s_slautogen_dat_0000d37e[0];
        DAT_000125f4_1._0_1_ = s_slautogen_dat_0000d37e[1];
        DAT_000125f4_1._1_1_ = s_slautogen_dat_0000d37e[2];
        DAT_000125f4_1._2_1_ = s_slautogen_dat_0000d37e[3];
        DAT_000125f4_1._3_1_ = s_slautogen_dat_0000d37e[4];
        DAT_000125f4_1._4_1_ = s_slautogen_dat_0000d37e[5];
        DAT_000125f4_1._5_1_ = s_slautogen_dat_0000d37e[6];
        DAT_000125f4_1._6_1_ = s_slautogen_dat_0000d37e[7];
        DAT_000125fc = s_slautogen_dat_0000d37e[8];
        DAT_000125fc_1._0_1_ = s_slautogen_dat_0000d37e[9];
        DAT_000125fc_1._1_1_ = s_slautogen_dat_0000d37e[10];
        DAT_000125fc_1._2_1_ = s_slautogen_dat_0000d37e[0xb];
        DAT_00012600 = s_slautogen_dat_0000d37e[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbf9c;
        _memset(&DAT_00012601,0x20,0x207);
        DAT_00012808 = s_ledger_dat_0000d38c[0];
        DAT_00012808_1._0_1_ = s_ledger_dat_0000d38c[1];
        DAT_00012808_1._1_1_ = s_ledger_dat_0000d38c[2];
        DAT_00012808_1._2_1_ = s_ledger_dat_0000d38c[3];
        DAT_00012808_1._3_1_ = s_ledger_dat_0000d38c[4];
        DAT_00012808_1._4_1_ = s_ledger_dat_0000d38c[5];
        DAT_00012808_1._5_1_ = s_ledger_dat_0000d38c[6];
        DAT_00012808_1._6_1_ = s_ledger_dat_0000d38c[7];
        DAT_00012810 = s_ledger_dat_0000d38c[8];
        DAT_00012810_1 = s_ledger_dat_0000d38c[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xbfd9;
        _memset(&DAT_00012812,0x20,0x20a);
        DAT_00012a1c = s_posting_dat_0000d397[0];
        DAT_00012a1c_1._0_1_ = s_posting_dat_0000d397[1];
        DAT_00012a1c_1._1_1_ = s_posting_dat_0000d397[2];
        DAT_00012a1c_1._2_1_ = s_posting_dat_0000d397[3];
        DAT_00012a1c_1._3_1_ = s_posting_dat_0000d397[4];
        DAT_00012a1c_1._4_1_ = s_posting_dat_0000d397[5];
        DAT_00012a1c_1._5_1_ = s_posting_dat_0000d397[6];
        DAT_00012a1c_1._6_1_ = s_posting_dat_0000d397[7];
        DAT_00012a24 = s_posting_dat_0000d397[8];
        DAT_00012a24_1 = s_posting_dat_0000d397[9];
        DAT_00012a26 = s_posting_dat_0000d397[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc022;
        _memset(&DAT_00012a27,0x20,0x209);
        DAT_00012c30 = s_batch_dat_0000d3a3[0];
        DAT_00012c30_1._0_1_ = s_batch_dat_0000d3a3[1];
        DAT_00012c30_1._1_1_ = s_batch_dat_0000d3a3[2];
        DAT_00012c30_1._2_1_ = s_batch_dat_0000d3a3[3];
        DAT_00012c30_1._3_1_ = s_batch_dat_0000d3a3[4];
        DAT_00012c30_1._4_1_ = s_batch_dat_0000d3a3[5];
        DAT_00012c30_1._5_1_ = s_batch_dat_0000d3a3[6];
        DAT_00012c30_1._6_1_ = s_batch_dat_0000d3a3[7];
        DAT_00012c38 = s_batch_dat_0000d3a3[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc05d;
        _memset(&DAT_00012c39,0x20,0x20b);
        DAT_00012e44 = s_postings2irs_dat_0000d3ad[0];
        DAT_00012e44_1._0_1_ = s_postings2irs_dat_0000d3ad[1];
        DAT_00012e44_1._1_1_ = s_postings2irs_dat_0000d3ad[2];
        DAT_00012e44_1._2_1_ = s_postings2irs_dat_0000d3ad[3];
        DAT_00012e44_1._3_1_ = s_postings2irs_dat_0000d3ad[4];
        DAT_00012e44_1._4_1_ = s_postings2irs_dat_0000d3ad[5];
        DAT_00012e44_1._5_1_ = s_postings2irs_dat_0000d3ad[6];
        DAT_00012e44_1._6_1_ = s_postings2irs_dat_0000d3ad[7];
        DAT_00012e4c = s_postings2irs_dat_0000d3ad[8];
        DAT_00012e4c_1._0_1_ = s_postings2irs_dat_0000d3ad[9];
        DAT_00012e4c_1._1_1_ = s_postings2irs_dat_0000d3ad[10];
        DAT_00012e4c_1._2_1_ = s_postings2irs_dat_0000d3ad[0xb];
        DAT_00012e4c_1._3_1_ = s_postings2irs_dat_0000d3ad[0xc];
        DAT_00012e4c_1._4_1_ = s_postings2irs_dat_0000d3ad[0xd];
        DAT_00012e4c_1._5_1_ = s_postings2irs_dat_0000d3ad[0xe];
        DAT_00012e4c_1._6_1_ = s_postings2irs_dat_0000d3ad[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc09a;
        _memset(&DAT_00012e54,0x20,0x204);
        DAT_00013058 = s_tmp_stock_dat_0000d3be[0];
        DAT_00013058_1._0_1_ = s_tmp_stock_dat_0000d3be[1];
        DAT_00013058_1._1_1_ = s_tmp_stock_dat_0000d3be[2];
        DAT_00013058_1._2_1_ = s_tmp_stock_dat_0000d3be[3];
        DAT_00013058_1._3_1_ = s_tmp_stock_dat_0000d3be[4];
        DAT_00013058_1._4_1_ = s_tmp_stock_dat_0000d3be[5];
        DAT_00013058_1._5_1_ = s_tmp_stock_dat_0000d3be[6];
        DAT_00013058_1._6_1_ = s_tmp_stock_dat_0000d3be[7];
        DAT_00013060 = s_tmp_stock_dat_0000d3be[8];
        DAT_00013060_1._0_1_ = s_tmp_stock_dat_0000d3be[9];
        DAT_00013060_1._1_1_ = s_tmp_stock_dat_0000d3be[10];
        DAT_00013060_1._2_1_ = s_tmp_stock_dat_0000d3be[0xb];
        DAT_00013064 = s_tmp_stock_dat_0000d3be[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc0e1;
        _memset(&DAT_00013065,0x20,0x207);
        DAT_0001326c = s_staudit_dat_0000d3cc[0];
        DAT_0001326c_1._0_1_ = s_staudit_dat_0000d3cc[1];
        DAT_0001326c_1._1_1_ = s_staudit_dat_0000d3cc[2];
        DAT_0001326c_1._2_1_ = s_staudit_dat_0000d3cc[3];
        DAT_0001326c_1._3_1_ = s_staudit_dat_0000d3cc[4];
        DAT_0001326c_1._4_1_ = s_staudit_dat_0000d3cc[5];
        DAT_0001326c_1._5_1_ = s_staudit_dat_0000d3cc[6];
        DAT_0001326c_1._6_1_ = s_staudit_dat_0000d3cc[7];
        DAT_00013274 = s_staudit_dat_0000d3cc[8];
        DAT_00013274_1 = s_staudit_dat_0000d3cc[9];
        DAT_00013276 = s_staudit_dat_0000d3cc[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc12a;
        _memset(&DAT_00013277,0x20,0x209);
        DAT_00013480 = s_stockctl_dat_0000d3d8[0];
        DAT_00013480_1._0_1_ = s_stockctl_dat_0000d3d8[1];
        DAT_00013480_1._1_1_ = s_stockctl_dat_0000d3d8[2];
        DAT_00013480_1._2_1_ = s_stockctl_dat_0000d3d8[3];
        DAT_00013480_1._3_1_ = s_stockctl_dat_0000d3d8[4];
        DAT_00013480_1._4_1_ = s_stockctl_dat_0000d3d8[5];
        DAT_00013480_1._5_1_ = s_stockctl_dat_0000d3d8[6];
        DAT_00013480_1._6_1_ = s_stockctl_dat_0000d3d8[7];
        DAT_00013488 = s_stockctl_dat_0000d3d8[8];
        DAT_00013488_1._0_1_ = s_stockctl_dat_0000d3d8[9];
        DAT_00013488_1._1_1_ = s_stockctl_dat_0000d3d8[10];
        DAT_00013488_1._2_1_ = s_stockctl_dat_0000d3d8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc165;
        _memset(&DAT_0001348c,0x20,0x208);
        DAT_00013694 = s_salesled_dat_0000d3e5[0];
        DAT_00013694_1._0_1_ = s_salesled_dat_0000d3e5[1];
        DAT_00013694_1._1_1_ = s_salesled_dat_0000d3e5[2];
        DAT_00013694_1._2_1_ = s_salesled_dat_0000d3e5[3];
        DAT_00013694_1._3_1_ = s_salesled_dat_0000d3e5[4];
        DAT_00013694_1._4_1_ = s_salesled_dat_0000d3e5[5];
        DAT_00013694_1._5_1_ = s_salesled_dat_0000d3e5[6];
        DAT_00013694_1._6_1_ = s_salesled_dat_0000d3e5[7];
        DAT_0001369c = s_salesled_dat_0000d3e5[8];
        DAT_0001369c_1._0_1_ = s_salesled_dat_0000d3e5[9];
        DAT_0001369c_1._1_1_ = s_salesled_dat_0000d3e5[10];
        DAT_0001369c_1._2_1_ = s_salesled_dat_0000d3e5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc1a0;
        _memset(&DAT_000136a0,0x20,0x208);
        DAT_000138a8 = s_value_dat_0000d3f2[0];
        DAT_000138a8_1._0_1_ = s_value_dat_0000d3f2[1];
        DAT_000138a8_1._1_1_ = s_value_dat_0000d3f2[2];
        DAT_000138a8_1._2_1_ = s_value_dat_0000d3f2[3];
        DAT_000138a8_1._3_1_ = s_value_dat_0000d3f2[4];
        DAT_000138a8_1._4_1_ = s_value_dat_0000d3f2[5];
        DAT_000138a8_1._5_1_ = s_value_dat_0000d3f2[6];
        DAT_000138a8_1._6_1_ = s_value_dat_0000d3f2[7];
        DAT_000138b0 = s_value_dat_0000d3f2[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc1db;
        _memset(&DAT_000138b1,0x20,0x20b);
        DAT_00013abc = s_delivery_dat_0000d3fc[0];
        DAT_00013abc_1._0_1_ = s_delivery_dat_0000d3fc[1];
        DAT_00013abc_1._1_1_ = s_delivery_dat_0000d3fc[2];
        DAT_00013abc_1._2_1_ = s_delivery_dat_0000d3fc[3];
        DAT_00013abc_1._3_1_ = s_delivery_dat_0000d3fc[4];
        DAT_00013abc_1._4_1_ = s_delivery_dat_0000d3fc[5];
        DAT_00013abc_1._5_1_ = s_delivery_dat_0000d3fc[6];
        DAT_00013abc_1._6_1_ = s_delivery_dat_0000d3fc[7];
        DAT_00013ac4 = s_delivery_dat_0000d3fc[8];
        DAT_00013ac4_1._0_1_ = s_delivery_dat_0000d3fc[9];
        DAT_00013ac4_1._1_1_ = s_delivery_dat_0000d3fc[10];
        DAT_00013ac4_1._2_1_ = s_delivery_dat_0000d3fc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc216;
        _memset(&DAT_00013ac8,0x20,0x208);
        DAT_00013cd0 = s_analysis_dat_0000d409[0];
        DAT_00013cd0_1._0_1_ = s_analysis_dat_0000d409[1];
        DAT_00013cd0_1._1_1_ = s_analysis_dat_0000d409[2];
        DAT_00013cd0_1._2_1_ = s_analysis_dat_0000d409[3];
        DAT_00013cd0_1._3_1_ = s_analysis_dat_0000d409[4];
        DAT_00013cd0_1._4_1_ = s_analysis_dat_0000d409[5];
        DAT_00013cd0_1._5_1_ = s_analysis_dat_0000d409[6];
        DAT_00013cd0_1._6_1_ = s_analysis_dat_0000d409[7];
        DAT_00013cd8 = s_analysis_dat_0000d409[8];
        DAT_00013cd8_1._0_1_ = s_analysis_dat_0000d409[9];
        DAT_00013cd8_1._1_1_ = s_analysis_dat_0000d409[10];
        DAT_00013cd8_1._2_1_ = s_analysis_dat_0000d409[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc251;
        _memset(&DAT_00013cdc,0x20,0x208);
        DAT_00013ee4 = s_invoice_dat_0000d416[0];
        DAT_00013ee4_1._0_1_ = s_invoice_dat_0000d416[1];
        DAT_00013ee4_1._1_1_ = s_invoice_dat_0000d416[2];
        DAT_00013ee4_1._2_1_ = s_invoice_dat_0000d416[3];
        DAT_00013ee4_1._3_1_ = s_invoice_dat_0000d416[4];
        DAT_00013ee4_1._4_1_ = s_invoice_dat_0000d416[5];
        DAT_00013ee4_1._5_1_ = s_invoice_dat_0000d416[6];
        DAT_00013ee4_1._6_1_ = s_invoice_dat_0000d416[7];
        DAT_00013eec = s_invoice_dat_0000d416[8];
        DAT_00013eec_1 = s_invoice_dat_0000d416[9];
        DAT_00013eee = s_invoice_dat_0000d416[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc29a;
        _memset(&DAT_00013eef,0x20,0x209);
        DAT_000140f8 = s_delinvno_dat_0000d422[0];
        DAT_000140f8_1._0_1_ = s_delinvno_dat_0000d422[1];
        DAT_000140f8_1._1_1_ = s_delinvno_dat_0000d422[2];
        DAT_000140f8_1._2_1_ = s_delinvno_dat_0000d422[3];
        DAT_000140f8_1._3_1_ = s_delinvno_dat_0000d422[4];
        DAT_000140f8_1._4_1_ = s_delinvno_dat_0000d422[5];
        DAT_000140f8_1._5_1_ = s_delinvno_dat_0000d422[6];
        DAT_000140f8_1._6_1_ = s_delinvno_dat_0000d422[7];
        DAT_00014100 = s_delinvno_dat_0000d422[8];
        DAT_00014100_1._0_1_ = s_delinvno_dat_0000d422[9];
        DAT_00014100_1._1_1_ = s_delinvno_dat_0000d422[10];
        DAT_00014100_1._2_1_ = s_delinvno_dat_0000d422[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc2d5;
        _memset(&DAT_00014104,0x20,0x208);
        DAT_0001430c = s_openitm2_dat_0000d42f[0];
        DAT_0001430c_1._0_1_ = s_openitm2_dat_0000d42f[1];
        DAT_0001430c_1._1_1_ = s_openitm2_dat_0000d42f[2];
        DAT_0001430c_1._2_1_ = s_openitm2_dat_0000d42f[3];
        DAT_0001430c_1._3_1_ = s_openitm2_dat_0000d42f[4];
        DAT_0001430c_1._4_1_ = s_openitm2_dat_0000d42f[5];
        DAT_0001430c_1._5_1_ = s_openitm2_dat_0000d42f[6];
        DAT_0001430c_1._6_1_ = s_openitm2_dat_0000d42f[7];
        DAT_00014314 = s_openitm2_dat_0000d42f[8];
        DAT_00014314_1._0_1_ = s_openitm2_dat_0000d42f[9];
        DAT_00014314_1._1_1_ = s_openitm2_dat_0000d42f[10];
        DAT_00014314_1._2_1_ = s_openitm2_dat_0000d42f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc310;
        _memset(&DAT_00014318,0x20,0x208);
        DAT_00014520 = s_openitm3_dat_0000d43c[0];
        DAT_00014520_1._0_1_ = s_openitm3_dat_0000d43c[1];
        DAT_00014520_1._1_1_ = s_openitm3_dat_0000d43c[2];
        DAT_00014520_1._2_1_ = s_openitm3_dat_0000d43c[3];
        DAT_00014520_1._3_1_ = s_openitm3_dat_0000d43c[4];
        DAT_00014520_1._4_1_ = s_openitm3_dat_0000d43c[5];
        DAT_00014520_1._5_1_ = s_openitm3_dat_0000d43c[6];
        DAT_00014520_1._6_1_ = s_openitm3_dat_0000d43c[7];
        DAT_00014528 = s_openitm3_dat_0000d43c[8];
        DAT_00014528_1._0_1_ = s_openitm3_dat_0000d43c[9];
        DAT_00014528_1._1_1_ = s_openitm3_dat_0000d43c[10];
        DAT_00014528_1._2_1_ = s_openitm3_dat_0000d43c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc34b;
        _memset(&DAT_0001452c,0x20,0x208);
        DAT_00014734 = s_oisort_wrk_0000d449[0];
        DAT_00014734_1._0_1_ = s_oisort_wrk_0000d449[1];
        DAT_00014734_1._1_1_ = s_oisort_wrk_0000d449[2];
        DAT_00014734_1._2_1_ = s_oisort_wrk_0000d449[3];
        DAT_00014734_1._3_1_ = s_oisort_wrk_0000d449[4];
        DAT_00014734_1._4_1_ = s_oisort_wrk_0000d449[5];
        DAT_00014734_1._5_1_ = s_oisort_wrk_0000d449[6];
        DAT_00014734_1._6_1_ = s_oisort_wrk_0000d449[7];
        DAT_0001473c = s_oisort_wrk_0000d449[8];
        DAT_0001473c_1 = s_oisort_wrk_0000d449[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc388;
        _memset(&DAT_0001473e,0x20,0x20a);
        DAT_00014948 = s_work_tmp_0000d454[0];
        DAT_00014948_1._0_1_ = s_work_tmp_0000d454[1];
        DAT_00014948_1._1_1_ = s_work_tmp_0000d454[2];
        DAT_00014948_1._2_1_ = s_work_tmp_0000d454[3];
        DAT_00014948_1._3_1_ = s_work_tmp_0000d454[4];
        DAT_00014948_1._4_1_ = s_work_tmp_0000d454[5];
        DAT_00014948_1._5_1_ = s_work_tmp_0000d454[6];
        DAT_00014948_1._6_1_ = s_work_tmp_0000d454[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc3b7;
        _memset(&DAT_00014950,0x20,0x20c);
        DAT_00014b5c = s_purchled_dat_0000d45d[0];
        DAT_00014b5c_1._0_1_ = s_purchled_dat_0000d45d[1];
        DAT_00014b5c_1._1_1_ = s_purchled_dat_0000d45d[2];
        DAT_00014b5c_1._2_1_ = s_purchled_dat_0000d45d[3];
        DAT_00014b5c_1._3_1_ = s_purchled_dat_0000d45d[4];
        DAT_00014b5c_1._4_1_ = s_purchled_dat_0000d45d[5];
        DAT_00014b5c_1._5_1_ = s_purchled_dat_0000d45d[6];
        DAT_00014b5c_1._6_1_ = s_purchled_dat_0000d45d[7];
        DAT_00014b64 = s_purchled_dat_0000d45d[8];
        DAT_00014b64_1._0_1_ = s_purchled_dat_0000d45d[9];
        DAT_00014b64_1._1_1_ = s_purchled_dat_0000d45d[10];
        DAT_00014b64_1._2_1_ = s_purchled_dat_0000d45d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc3f2;
        _memset(&DAT_00014b68,0x20,0x208);
        DAT_00014d70 = s_delfolio_dat_0000d46a[0];
        DAT_00014d70_1._0_1_ = s_delfolio_dat_0000d46a[1];
        DAT_00014d70_1._1_1_ = s_delfolio_dat_0000d46a[2];
        DAT_00014d70_1._2_1_ = s_delfolio_dat_0000d46a[3];
        DAT_00014d70_1._3_1_ = s_delfolio_dat_0000d46a[4];
        DAT_00014d70_1._4_1_ = s_delfolio_dat_0000d46a[5];
        DAT_00014d70_1._5_1_ = s_delfolio_dat_0000d46a[6];
        DAT_00014d70_1._6_1_ = s_delfolio_dat_0000d46a[7];
        DAT_00014d78 = s_delfolio_dat_0000d46a[8];
        DAT_00014d78_1._0_1_ = s_delfolio_dat_0000d46a[9];
        DAT_00014d78_1._1_1_ = s_delfolio_dat_0000d46a[10];
        DAT_00014d78_1._2_1_ = s_delfolio_dat_0000d46a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc42d;
        _memset(&DAT_00014d7c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc44a;
        _memset(&DAT_00014f84,0x20,0x214);
        DAT_00015198 = s_pinvoice_dat_0000d477[0];
        DAT_00015198_1._0_1_ = s_pinvoice_dat_0000d477[1];
        DAT_00015198_1._1_1_ = s_pinvoice_dat_0000d477[2];
        DAT_00015198_1._2_1_ = s_pinvoice_dat_0000d477[3];
        DAT_00015198_1._3_1_ = s_pinvoice_dat_0000d477[4];
        DAT_00015198_1._4_1_ = s_pinvoice_dat_0000d477[5];
        DAT_00015198_1._5_1_ = s_pinvoice_dat_0000d477[6];
        DAT_00015198_1._6_1_ = s_pinvoice_dat_0000d477[7];
        DAT_000151a0 = s_pinvoice_dat_0000d477[8];
        DAT_000151a0_1._0_1_ = s_pinvoice_dat_0000d477[9];
        DAT_000151a0_1._1_1_ = s_pinvoice_dat_0000d477[10];
        DAT_000151a0_1._2_1_ = s_pinvoice_dat_0000d477[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc485;
        _memset(&DAT_000151a4,0x20,0x208);
        DAT_000153ac = s_poisort_wrk_0000d484[0];
        DAT_000153ac_1._0_1_ = s_poisort_wrk_0000d484[1];
        DAT_000153ac_1._1_1_ = s_poisort_wrk_0000d484[2];
        DAT_000153ac_1._2_1_ = s_poisort_wrk_0000d484[3];
        DAT_000153ac_1._3_1_ = s_poisort_wrk_0000d484[4];
        DAT_000153ac_1._4_1_ = s_poisort_wrk_0000d484[5];
        DAT_000153ac_1._5_1_ = s_poisort_wrk_0000d484[6];
        DAT_000153ac_1._6_1_ = s_poisort_wrk_0000d484[7];
        DAT_000153b4 = s_poisort_wrk_0000d484[8];
        DAT_000153b4_1 = s_poisort_wrk_0000d484[9];
        DAT_000153b6 = s_poisort_wrk_0000d484[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc4ce;
        _memset(&DAT_000153b7,0x20,0x209);
        DAT_000155c0 = s_openitm4_dat_0000d490[0];
        DAT_000155c0_1._0_1_ = s_openitm4_dat_0000d490[1];
        DAT_000155c0_1._1_1_ = s_openitm4_dat_0000d490[2];
        DAT_000155c0_1._2_1_ = s_openitm4_dat_0000d490[3];
        DAT_000155c0_1._3_1_ = s_openitm4_dat_0000d490[4];
        DAT_000155c0_1._4_1_ = s_openitm4_dat_0000d490[5];
        DAT_000155c0_1._5_1_ = s_openitm4_dat_0000d490[6];
        DAT_000155c0_1._6_1_ = s_openitm4_dat_0000d490[7];
        DAT_000155c8 = s_openitm4_dat_0000d490[8];
        DAT_000155c8_1._0_1_ = s_openitm4_dat_0000d490[9];
        DAT_000155c8_1._1_1_ = s_openitm4_dat_0000d490[10];
        DAT_000155c8_1._2_1_ = s_openitm4_dat_0000d490[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc509;
        _memset(&DAT_000155cc,0x20,0x208);
        DAT_000157d4 = s_openitm5_dat_0000d49d[0];
        DAT_000157d4_1._0_1_ = s_openitm5_dat_0000d49d[1];
        DAT_000157d4_1._1_1_ = s_openitm5_dat_0000d49d[2];
        DAT_000157d4_1._2_1_ = s_openitm5_dat_0000d49d[3];
        DAT_000157d4_1._3_1_ = s_openitm5_dat_0000d49d[4];
        DAT_000157d4_1._4_1_ = s_openitm5_dat_0000d49d[5];
        DAT_000157d4_1._5_1_ = s_openitm5_dat_0000d49d[6];
        DAT_000157d4_1._6_1_ = s_openitm5_dat_0000d49d[7];
        DAT_000157dc = s_openitm5_dat_0000d49d[8];
        DAT_000157dc_1._0_1_ = s_openitm5_dat_0000d49d[9];
        DAT_000157dc_1._1_1_ = s_openitm5_dat_0000d49d[10];
        DAT_000157dc_1._2_1_ = s_openitm5_dat_0000d49d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc544;
        _memset(&DAT_000157e0,0x20,0x208);
        DAT_000159e8 = s_plautogen_dat_0000d4aa[0];
        DAT_000159e8_1._0_1_ = s_plautogen_dat_0000d4aa[1];
        DAT_000159e8_1._1_1_ = s_plautogen_dat_0000d4aa[2];
        DAT_000159e8_1._2_1_ = s_plautogen_dat_0000d4aa[3];
        DAT_000159e8_1._3_1_ = s_plautogen_dat_0000d4aa[4];
        DAT_000159e8_1._4_1_ = s_plautogen_dat_0000d4aa[5];
        DAT_000159e8_1._5_1_ = s_plautogen_dat_0000d4aa[6];
        DAT_000159e8_1._6_1_ = s_plautogen_dat_0000d4aa[7];
        DAT_000159f0 = s_plautogen_dat_0000d4aa[8];
        DAT_000159f0_1._0_1_ = s_plautogen_dat_0000d4aa[9];
        DAT_000159f0_1._1_1_ = s_plautogen_dat_0000d4aa[10];
        DAT_000159f0_1._2_1_ = s_plautogen_dat_0000d4aa[0xb];
        DAT_000159f4 = s_plautogen_dat_0000d4aa[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc58b;
        _memset(&DAT_000159f5,0x20,0x207);
        DAT_00015bfc = s_bostkitm_dat_0000d4b8[0];
        DAT_00015bfc_1._0_1_ = s_bostkitm_dat_0000d4b8[1];
        DAT_00015bfc_1._1_1_ = s_bostkitm_dat_0000d4b8[2];
        DAT_00015bfc_1._2_1_ = s_bostkitm_dat_0000d4b8[3];
        DAT_00015bfc_1._3_1_ = s_bostkitm_dat_0000d4b8[4];
        DAT_00015bfc_1._4_1_ = s_bostkitm_dat_0000d4b8[5];
        DAT_00015bfc_1._5_1_ = s_bostkitm_dat_0000d4b8[6];
        DAT_00015bfc_1._6_1_ = s_bostkitm_dat_0000d4b8[7];
        DAT_00015c04 = s_bostkitm_dat_0000d4b8[8];
        DAT_00015c04_1._0_1_ = s_bostkitm_dat_0000d4b8[9];
        DAT_00015c04_1._1_1_ = s_bostkitm_dat_0000d4b8[10];
        DAT_00015c04_1._2_1_ = s_bostkitm_dat_0000d4b8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc5c6;
        _memset(&DAT_00015c08,0x20,0x208);
        DAT_00015e10 = s_pay_dat_0000d4c5[0];
        DAT_00015e10_1._0_1_ = s_pay_dat_0000d4c5[1];
        DAT_00015e10_1._1_1_ = s_pay_dat_0000d4c5[2];
        DAT_00015e10_1._2_1_ = s_pay_dat_0000d4c5[3];
        DAT_00015e14 = s_pay_dat_0000d4c5[4];
        DAT_00015e14_1 = s_pay_dat_0000d4c5[5];
        DAT_00015e16 = s_pay_dat_0000d4c5[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc60d;
        _memset(&DAT_00015e17,0x20,0x20d);
        DAT_00016024 = s_cheque_dat_0000d4cd[0];
        DAT_00016024_1._0_1_ = s_cheque_dat_0000d4cd[1];
        DAT_00016024_1._1_1_ = s_cheque_dat_0000d4cd[2];
        DAT_00016024_1._2_1_ = s_cheque_dat_0000d4cd[3];
        DAT_00016024_1._3_1_ = s_cheque_dat_0000d4cd[4];
        DAT_00016024_1._4_1_ = s_cheque_dat_0000d4cd[5];
        DAT_00016024_1._5_1_ = s_cheque_dat_0000d4cd[6];
        DAT_00016024_1._6_1_ = s_cheque_dat_0000d4cd[7];
        DAT_0001602c = s_cheque_dat_0000d4cd[8];
        DAT_0001602c_1 = s_cheque_dat_0000d4cd[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc64a;
        _memset(&DAT_0001602e,0x20,0x20a);
        DAT_00016238 = s_irsacnts_dat_0000d4d8[0];
        DAT_00016238_1._0_1_ = s_irsacnts_dat_0000d4d8[1];
        DAT_00016238_1._1_1_ = s_irsacnts_dat_0000d4d8[2];
        DAT_00016238_1._2_1_ = s_irsacnts_dat_0000d4d8[3];
        DAT_00016238_1._3_1_ = s_irsacnts_dat_0000d4d8[4];
        DAT_00016238_1._4_1_ = s_irsacnts_dat_0000d4d8[5];
        DAT_00016238_1._5_1_ = s_irsacnts_dat_0000d4d8[6];
        DAT_00016238_1._6_1_ = s_irsacnts_dat_0000d4d8[7];
        DAT_00016240 = s_irsacnts_dat_0000d4d8[8];
        DAT_00016240_1._0_1_ = s_irsacnts_dat_0000d4d8[9];
        DAT_00016240_1._1_1_ = s_irsacnts_dat_0000d4d8[10];
        DAT_00016240_1._2_1_ = s_irsacnts_dat_0000d4d8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc685;
        _memset(&DAT_00016244,0x20,0x208);
        DAT_0001644c = s_irsdflt_dat_0000d4e5[0];
        DAT_0001644c_1._0_1_ = s_irsdflt_dat_0000d4e5[1];
        DAT_0001644c_1._1_1_ = s_irsdflt_dat_0000d4e5[2];
        DAT_0001644c_1._2_1_ = s_irsdflt_dat_0000d4e5[3];
        DAT_0001644c_1._3_1_ = s_irsdflt_dat_0000d4e5[4];
        DAT_0001644c_1._4_1_ = s_irsdflt_dat_0000d4e5[5];
        DAT_0001644c_1._5_1_ = s_irsdflt_dat_0000d4e5[6];
        DAT_0001644c_1._6_1_ = s_irsdflt_dat_0000d4e5[7];
        DAT_00016454 = s_irsdflt_dat_0000d4e5[8];
        DAT_00016454_1 = s_irsdflt_dat_0000d4e5[9];
        DAT_00016456 = s_irsdflt_dat_0000d4e5[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc6ce;
        _memset(&DAT_00016457,0x20,0x209);
        DAT_00016660 = s_irspost_dat_0000d4f1[0];
        DAT_00016660_1._0_1_ = s_irspost_dat_0000d4f1[1];
        DAT_00016660_1._1_1_ = s_irspost_dat_0000d4f1[2];
        DAT_00016660_1._2_1_ = s_irspost_dat_0000d4f1[3];
        DAT_00016660_1._3_1_ = s_irspost_dat_0000d4f1[4];
        DAT_00016660_1._4_1_ = s_irspost_dat_0000d4f1[5];
        DAT_00016660_1._5_1_ = s_irspost_dat_0000d4f1[6];
        DAT_00016660_1._6_1_ = s_irspost_dat_0000d4f1[7];
        DAT_00016668 = s_irspost_dat_0000d4f1[8];
        DAT_00016668_1 = s_irspost_dat_0000d4f1[9];
        DAT_0001666a = s_irspost_dat_0000d4f1[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc717;
        _memset(&DAT_0001666b,0x20,0x209);
        DAT_00016874 = s_irsfinal_dat_0000d4fd[0];
        DAT_00016874_1._0_1_ = s_irsfinal_dat_0000d4fd[1];
        DAT_00016874_1._1_1_ = s_irsfinal_dat_0000d4fd[2];
        DAT_00016874_1._2_1_ = s_irsfinal_dat_0000d4fd[3];
        DAT_00016874_1._3_1_ = s_irsfinal_dat_0000d4fd[4];
        DAT_00016874_1._4_1_ = s_irsfinal_dat_0000d4fd[5];
        DAT_00016874_1._5_1_ = s_irsfinal_dat_0000d4fd[6];
        DAT_00016874_1._6_1_ = s_irsfinal_dat_0000d4fd[7];
        DAT_0001687c = s_irsfinal_dat_0000d4fd[8];
        DAT_0001687c_1._0_1_ = s_irsfinal_dat_0000d4fd[9];
        DAT_0001687c_1._1_1_ = s_irsfinal_dat_0000d4fd[10];
        DAT_0001687c_1._2_1_ = s_irsfinal_dat_0000d4fd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc752;
        _memset(&DAT_00016880,0x20,0x208);
        DAT_00016a88 = s_postsort_dat_0000d50a[0];
        DAT_00016a88_1._0_1_ = s_postsort_dat_0000d50a[1];
        DAT_00016a88_1._1_1_ = s_postsort_dat_0000d50a[2];
        DAT_00016a88_1._2_1_ = s_postsort_dat_0000d50a[3];
        DAT_00016a88_1._3_1_ = s_postsort_dat_0000d50a[4];
        DAT_00016a88_1._4_1_ = s_postsort_dat_0000d50a[5];
        DAT_00016a88_1._5_1_ = s_postsort_dat_0000d50a[6];
        DAT_00016a88_1._6_1_ = s_postsort_dat_0000d50a[7];
        DAT_00016a90 = s_postsort_dat_0000d50a[8];
        DAT_00016a90_1._0_1_ = s_postsort_dat_0000d50a[9];
        DAT_00016a90_1._1_1_ = s_postsort_dat_0000d50a[10];
        DAT_00016a90_1._2_1_ = s_postsort_dat_0000d50a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc78d;
        _memset(&DAT_00016a94,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc7a0;
        _cob_move(&_c_109,&_sales__f_525);
        DAT_00016c9e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc7bd;
        _memset(&_sales__b_527,0x20,0x11);
        _sales__b_545 = 0x31;
        DAT_00016cc1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc7e5;
        _memset(&DAT_00016cc2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc7fb;
        _memset(&_sales__b_551,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc811;
        _memset(&_sales__b_552,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc829;
        _memcpy(&_sales__b_574,"SY006 Program Arguments limited to two and you have specified ",0x3e
               );
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc845;
        _memcpy(&DAT_00016d3e,"SY007 Program arguments incorrect: ",0x23);
        DAT_00016d61 = s_SY008_Note_message___Hit_return_0000d57a[0];
        DAT_00016d61_1._0_1_ = s_SY008_Note_message___Hit_return_0000d57a[1];
        DAT_00016d61_1._1_1_ = s_SY008_Note_message___Hit_return_0000d57a[2];
        DAT_00016d61_1._2_1_ = s_SY008_Note_message___Hit_return_0000d57a[3];
        DAT_00016d61_1._3_1_ = s_SY008_Note_message___Hit_return_0000d57a[4];
        DAT_00016d61_1._4_1_ = s_SY008_Note_message___Hit_return_0000d57a[5];
        DAT_00016d61_1._5_1_ = s_SY008_Note_message___Hit_return_0000d57a[6];
        DAT_00016d61_1._6_1_ = s_SY008_Note_message___Hit_return_0000d57a[7];
        DAT_00016d69 = s_SY008_Note_message___Hit_return_0000d57a[8];
        DAT_00016d69_1._0_1_ = s_SY008_Note_message___Hit_return_0000d57a[9];
        DAT_00016d69_1._1_1_ = s_SY008_Note_message___Hit_return_0000d57a[10];
        DAT_00016d69_1._2_1_ = s_SY008_Note_message___Hit_return_0000d57a[0xb];
        DAT_00016d69_1._3_1_ = s_SY008_Note_message___Hit_return_0000d57a[0xc];
        DAT_00016d69_1._4_1_ = s_SY008_Note_message___Hit_return_0000d57a[0xd];
        DAT_00016d69_1._5_1_ = s_SY008_Note_message___Hit_return_0000d57a[0xe];
        DAT_00016d69_1._6_1_ = s_SY008_Note_message___Hit_return_0000d57a[0xf];
        DAT_00016d71 = s_SY008_Note_message___Hit_return_0000d57a[0x10];
        DAT_00016d71_1._0_1_ = s_SY008_Note_message___Hit_return_0000d57a[0x11];
        DAT_00016d71_1._1_1_ = s_SY008_Note_message___Hit_return_0000d57a[0x12];
        DAT_00016d71_1._2_1_ = s_SY008_Note_message___Hit_return_0000d57a[0x13];
        DAT_00016d71_1._3_1_ = s_SY008_Note_message___Hit_return_0000d57a[0x14];
        DAT_00016d71_1._4_1_ = s_SY008_Note_message___Hit_return_0000d57a[0x15];
        DAT_00016d71_1._5_1_ = s_SY008_Note_message___Hit_return_0000d57a[0x16];
        DAT_00016d71_1._6_1_ = s_SY008_Note_message___Hit_return_0000d57a[0x17];
        DAT_00016d79 = s_SY008_Note_message___Hit_return_0000d57a[0x18];
        DAT_00016d79_1._0_1_ = s_SY008_Note_message___Hit_return_0000d57a[0x19];
        DAT_00016d79_1._1_1_ = s_SY008_Note_message___Hit_return_0000d57a[0x1a];
        DAT_00016d79_1._2_1_ = s_SY008_Note_message___Hit_return_0000d57a[0x1b];
        DAT_00016d7d = s_SY008_Note_message___Hit_return_0000d57a[0x1c];
        DAT_00016d7d_1 = s_SY008_Note_message___Hit_return_0000d57a[0x1d];
        DAT_00016d7f = s_SY008_Note_message___Hit_return_0000d57a[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc8b4;
        _memcpy(&DAT_00016d80,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc8d3;
        _memcpy(&DAT_00016db5,"SY010 Terminal program not set to length => 24",0x2e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc8f2;
        _memcpy(&DAT_00016de3,"SY011 Error on systemMT processing, Fs-reply = ",0x2f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc911;
        _memcpy(&DAT_00016e12,"SY013 Terminal program not set to Columns => 80",0x2f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc927;
        _memset(&_sales__b_582,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc93d;
        _memset(&_sales__b_583,0x20,0x800);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xc953;
        _memset(&_sales__b_584,0x30,4);
        _sales__initialized = 1;
      }
      *(int *)(_sales__module + 0x60) = *(int *)(_sales__module + 0x60) + 1;
      *(undefined8 *)((long)&local_10 + lVar3) = 0x841;
      _cob_set_environment(&_c_1,&_c_2);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x854;
      _cob_set_environment(&_c_3,&_c_2);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x85d;
      uVar4 = _cob_intr_current_date(0);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x86c;
      _cob_move(uVar4,&_sales__f_112);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x87a;
      _cob_screen_line_col(&_sales__f_62,0);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x896;
      iVar2 = _cob_cmp_numdisp(&DAT_0001084b,3,0x18,0);
      if (iVar2 < 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x8bc;
        _cob_display_field(&_sales__f_579,0x400,"p",&_c_4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x8dc;
        _cob_accept_field(&_sales__f_54,0,"p",&_c_5);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x8f2;
        _cob_screen_line_col(&_sales__f_61,1);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x90e;
        iVar2 = _cob_cmp_numdisp(&DAT_00010848,3,0x50,0);
        if (-1 < iVar2) {
          local_1010 = 0x33;
          local_1018 = 0x98f;
          local_1088 = &local_1018;
          do {
            puVar5 = local_1088 + 2;
            *(undefined4 *)(local_1088 + 3) = 0x2f;
            *puVar5 = &LAB_000034a1;
            *(undefined8 *)((long)&local_10 + lVar3) = 0x334e;
            _cob_get_environment(&_c_96,&_sales__f_25);
            *(undefined8 *)((long)&local_10 + lVar3) = 0x3361;
            _cob_get_environment(&_c_97,&_sales__f_24);
            if ((_sales__b_25 == ' ') || (_sales__b_24 == ' ')) {
              *(undefined8 *)((long)&local_10 + lVar3) = 0x33a4;
              _cob_display_field(&_sales__f_578,&DAT_00001400,"p",&_c_98);
              *(undefined8 *)((long)&local_10 + lVar3) = 0x33cc;
              _cob_display_field(&_sales__f_577,0x1000,"pf",&_c_99,&_c_7);
              *(undefined8 *)((long)&local_10 + lVar3) = 0x33ec;
              _cob_accept_field(&_sales__f_54,0,"p",&_c_100);
              if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000cb14;
              *(undefined8 *)((long)&local_10 + lVar3) = 0x341a;
              _cob_stop_run(_sales__b_2);
            }
            if ((_sales__b_25 == '\\') || (_sales__b_25 == '/')) {
              _sales__b_23 = _sales__b_25;
            }
            piVar1 = (int *)(local_1088 + 3);
            local_1088 = puVar5;
            if (*piVar1 == 0x2f) {
                    /* WARNING: Could not recover jumptable at 0x0000cb12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar6 = (*(code *)*puVar5)();
              return uVar6;
            }
          } while( true );
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x934;
        _cob_display_field(&_sales__f_581,0x400,"p",&_c_4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x954;
        _cob_accept_field(&_sales__f_54,0,"p",&_c_5);
      }
      if (*(int *)(_sales__module + 0x60) != 0) {
        *(int *)(_sales__module + 0x60) = *(int *)(_sales__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar3) = 0xaad9;
      _cob_module_leave(_sales__module);
      local_104c = _sales__b_2;
    }
    else {
      local_104c = 0xffffffff;
    }
  }
LAB_0000cadd:
  if (*(long *)PTR____stack_chk_guard_0000e008 == local_10) {
    return (ulong)local_104c;
  }
LAB_0000cb14:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_0000cb19;
  ___stack_chk_fail();
}


// ========================================
// Function: _sales_module_init
// Address:  0000cb90
// ========================================

void _sales_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sales";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:43";
  *(char **)(param_1 + 0x20) = "sales.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dac7;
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
// Address:  0000ccff
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ccff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000f000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000cd05
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000f008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000cd0b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000f010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  0000cd11
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000f018)();
  return;
}


// ========================================
// Function: _cob_accept_date
// Address:  0000cd17
// ========================================

void _cob_accept_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_0000f020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000cd1d
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_date_5_0000f028)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  0000cd23
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000f030)();
  return;
}


// ========================================
// Function: _cob_call_field
// Address:  0000cd29
// ========================================

void _cob_call_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_0000f038)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000cd2f
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_call_field_5_0000f040)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000cd35
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000f048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000cd3b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000f050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000cd41
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000f058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000cd47
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000f060)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  0000cd4d
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000f068)();
  return;
}


// ========================================
// Function: _cob_intr_current_date
// Address:  0000cd53
// ========================================

void _cob_intr_current_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_0000f070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  0000cd59
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_current_date_5_0000f078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  0000cd5f
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_0000f080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0000cd65
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_0000f088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000cd6b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_0000f090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000cd71
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000f098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000cd77
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000f0a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000cd7d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000f0a8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000cd83
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000f0b0)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000cd89
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000f0b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000cd8f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000f0c0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000cd95
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000f0c8)();
  return;
}


// ========================================
// Function: _cob_set_int
// Address:  0000cd9b
// ========================================

void _cob_set_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cd9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000f0d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000cda1
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cda1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_int_5_0000f0d8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  0000cda7
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cda7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000f0e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000cdad
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cdad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_0000f0e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000cdb3
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cdb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000f0f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000cdb9
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cdb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000f0f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000cdbf
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cdbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000f100)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000cdc5
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cdc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000f108)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000cdcb
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cdcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0000f110)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000cdd1
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cdd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000f118)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000cdd7
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cdd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_0000f120)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000cddd
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cddd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_0000f128)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000cde3
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cde3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_0000f130)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000cde9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cde9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_0000f138)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000cdef
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cdef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000f140)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000cdf5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cdf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000f148)();
  return pvVar1;
}



// Summary: 46 functions decompiled, 0 failed
