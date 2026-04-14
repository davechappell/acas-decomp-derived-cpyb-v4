// Ghidra decompiled output for: stock_stock.dylib
// Decompiled at: Mon Apr 06 15:02:27 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("stock.cbl","3.2",0);
  return;
}


// ========================================
// Function: _stock
// Address:  00000710
// ========================================

void _stock(void)

{
  _stock_(0);
  return;
}


// ========================================
// Function: _stock_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _stock_(int param_1)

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
  local_10 = *(long *)PTR____stack_chk_guard_0000d008;
  local_1068 = 0;
  if (local_1050 < 0) {
    if (local_1050 == -10) {
      local_104c = 0;
    }
    else {
      if (local_1050 != -0x14) {
        if (_stock__initialized == 0) {
          local_104c = 0;
          goto LAB_0000ba53;
        }
        if ((_stock__module != 0) && (*(int *)(_stock__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000d008 != local_10) goto LAB_0000ba8a;
          *(undefined8 *)((long)&local_10 + lVar3) = 0xb92c;
          _cob_fatal_error(1);
        }
        _stock__call_acas032 = 0;
        _stock__call_acas030 = 0;
        _stock__call_acas029 = 0;
        _stock__call_acas026 = 0;
        _stock__call_acas023 = 0;
        _stock__call_acas022 = 0;
        _stock__call_acas019 = 0;
        _stock__call_acas017 = 0;
        _stock__call_acas016 = 0;
        _stock__call_acas015 = 0;
        _stock__call_acas014 = 0;
        _stock__call_acas013 = 0;
        _stock__call_acas012 = 0;
        _stock__call_acas011 = 0;
        _stock__call_acas010 = 0;
        _stock__call_acas008 = 0;
        _stock__call_acas007 = 0;
        _stock__call_acas006 = 0;
        _stock__call_acas005 = 0;
        _stock__call_acas004 = 0;
        _stock__call_acas000 = 0;
        _stock__call_maps04 = 0;
        __stock__call_sl070 = 0;
        _stock__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xba3f;
        _cob_module_free(&_stock__module);
        _stock__initialized = 0;
      }
      local_104c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_stock__module,local_1058,0,local_1050,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_stock__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_00009fa0;
      if (_stock__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x9fcd;
        _stock_module_init(_stock__module);
        *(undefined8 *)(_stock__module + 0x38) = 0;
        *(undefined **)(_stock__module + 0x40) = &_stock__f_560;
        *(undefined8 *)(_stock__module + 0x48) = 0;
        *(undefined8 *)(_stock__module + 0x98) = 0;
        *(undefined8 *)(_stock__module + 0xa0) = 0;
        *(undefined8 *)(_stock__module + 0xa8) = 0;
        *(undefined8 *)(_stock__module + 0xb0) = 0;
        *(undefined8 *)(_stock__module + 0xc0) = 0;
        *(undefined8 *)(_stock__module + 0xb8) = 0;
        *(undefined8 *)(_stock__module + 200) = 0;
        *(undefined8 *)(_stock__module + 0xd0) = 0;
        *(undefined8 *)(_stock__module + 0xd8) = 0;
        *(undefined8 *)(_stock__module + 0xe0) = 0;
        *(undefined8 *)(_stock__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa0cf;
        _cob_set_cancel(_stock__module);
        _stock__b_2 = 0;
        __stock__b_53 = 1;
        _stock__b_17 = s_Stock__3_02_32__0000c158[0];
        _stock__b_17_1._0_1_ = s_Stock__3_02_32__0000c158[1];
        _stock__b_17_1._1_1_ = s_Stock__3_02_32__0000c158[2];
        _stock__b_17_1._2_1_ = s_Stock__3_02_32__0000c158[3];
        _stock__b_17_1._3_1_ = s_Stock__3_02_32__0000c158[4];
        _stock__b_17_1._4_1_ = s_Stock__3_02_32__0000c158[5];
        _stock__b_17_1._5_1_ = s_Stock__3_02_32__0000c158[6];
        _stock__b_17_1._6_1_ = s_Stock__3_02_32__0000c158[7];
        DAT_0000e8b8 = s_Stock__3_02_32__0000c158[8];
        DAT_0000e8b8_1._0_1_ = s_Stock__3_02_32__0000c158[9];
        DAT_0000e8b8_1._1_1_ = s_Stock__3_02_32__0000c158[10];
        DAT_0000e8b8_1._2_1_ = s_Stock__3_02_32__0000c158[0xb];
        DAT_0000e8b8_1._3_1_ = s_Stock__3_02_32__0000c158[0xc];
        DAT_0000e8b8_1._4_1_ = s_Stock__3_02_32__0000c158[0xd];
        DAT_0000e8b8_1._5_1_ = s_Stock__3_02_32__0000c158[0xe];
        DAT_0000e8b8_1._6_1_ = s_Stock__3_02_32__0000c158[0xf];
        DAT_0000e8c0 = s_Stock__3_02_32__0000c158[0x10];
        _stock__b_18 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa128;
        _memset(&_stock__b_19,0x20,0x1c);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa13e;
        _memset(&_stock__b_20,0x20,0x14);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa154;
        _memset(&_stock__b_21,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa16a;
        _memset(&_stock__b_22,0x20,0x200);
        _stock__b_23 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa187;
        _memset(&_stock__b_24,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa19d;
        _memset(&_stock__b_25,0x20,500);
        _stock__b_26 = 0x30;
        local_1080 = 1;
        local_1078 = &_stock__b_27;
        local_1070 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa1de;
        _cob_move(&_c_61,&local_1080);
        local_1080 = 1;
        local_1078 = &_stock__b_28;
        local_1070 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa218;
        _cob_move(&_c_68,&local_1080);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa22e;
        _memset(&_stock__b_29,0x20,0xc4e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa244;
        _memset(&_stock__b_31,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa25a;
        _memset(&_stock__b_32,0x20,0xd);
        _stock__b_33 = 0x30;
        _stock__b_35 = s_acasbkup_sh_0000c16a[0];
        _stock__b_35_1._0_1_ = s_acasbkup_sh_0000c16a[1];
        _stock__b_35_1._1_1_ = s_acasbkup_sh_0000c16a[2];
        _stock__b_35_1._2_1_ = s_acasbkup_sh_0000c16a[3];
        _stock__b_35_1._3_1_ = s_acasbkup_sh_0000c16a[4];
        _stock__b_35_1._4_1_ = s_acasbkup_sh_0000c16a[5];
        _stock__b_35_1._5_1_ = s_acasbkup_sh_0000c16a[6];
        _stock__b_35_1._6_1_ = s_acasbkup_sh_0000c16a[7];
        DAT_0000ffe8 = s_acasbkup_sh_0000c16a[8];
        DAT_0000ffe8_1._0_1_ = s_acasbkup_sh_0000c16a[9];
        DAT_0000ffe8_1._1_1_ = s_acasbkup_sh_0000c16a[10];
        DAT_0000ffe8_1._2_1_ = s_acasbkup_sh_0000c16a[0xb];
        DAT_0000ffe8_1._3_1_ = s_acasbkup_sh_0000c16a[0xc];
        DAT_0000ffe8_1._4_1_ = s_acasbkup_sh_0000c16a[0xd];
        DAT_0000ffe8_1._5_1_ = s_acasbkup_sh_0000c16a[0xe];
        DAT_0000ffe8_1._6_1_ = s_acasbkup_sh_0000c16a[0xf];
        DAT_0000fff0 = s_acasbkup_sh_0000c16a[0x10];
        DAT_0000fff0_1._0_1_ = s_acasbkup_sh_0000c16a[0x11];
        DAT_0000fff0_1._1_1_ = s_acasbkup_sh_0000c16a[0x12];
        DAT_0000fff0_1._2_1_ = s_acasbkup_sh_0000c16a[0x13];
        _stock__b_36 = s_acasbkup_bat_0000c17f[0];
        _stock__b_36_1._0_1_ = s_acasbkup_bat_0000c17f[1];
        _stock__b_36_1._1_1_ = s_acasbkup_bat_0000c17f[2];
        _stock__b_36_1._2_1_ = s_acasbkup_bat_0000c17f[3];
        _stock__b_36_1._3_1_ = s_acasbkup_bat_0000c17f[4];
        _stock__b_36_1._4_1_ = s_acasbkup_bat_0000c17f[5];
        _stock__b_36_1._5_1_ = s_acasbkup_bat_0000c17f[6];
        _stock__b_36_1._6_1_ = s_acasbkup_bat_0000c17f[7];
        DAT_00010008 = s_acasbkup_bat_0000c17f[8];
        DAT_00010008_1._0_1_ = s_acasbkup_bat_0000c17f[9];
        DAT_00010008_1._1_1_ = s_acasbkup_bat_0000c17f[10];
        DAT_00010008_1._2_1_ = s_acasbkup_bat_0000c17f[0xb];
        DAT_00010008_1._3_1_ = s_acasbkup_bat_0000c17f[0xc];
        DAT_00010008_1._4_1_ = s_acasbkup_bat_0000c17f[0xd];
        DAT_00010008_1._5_1_ = s_acasbkup_bat_0000c17f[0xe];
        DAT_00010008_1._6_1_ = s_acasbkup_bat_0000c17f[0xf];
        DAT_00010010 = s_acasbkup_bat_0000c17f[0x10];
        DAT_00010010_1._0_1_ = s_acasbkup_bat_0000c17f[0x11];
        DAT_00010010_1._1_1_ = s_acasbkup_bat_0000c17f[0x12];
        DAT_00010010_1._2_1_ = s_acasbkup_bat_0000c17f[0x13];
        _stock__b_37 = s_acasbkup_cmd_0000c194[0];
        _stock__b_37_1._0_1_ = s_acasbkup_cmd_0000c194[1];
        _stock__b_37_1._1_1_ = s_acasbkup_cmd_0000c194[2];
        _stock__b_37_1._2_1_ = s_acasbkup_cmd_0000c194[3];
        _stock__b_37_1._3_1_ = s_acasbkup_cmd_0000c194[4];
        _stock__b_37_1._4_1_ = s_acasbkup_cmd_0000c194[5];
        _stock__b_37_1._5_1_ = s_acasbkup_cmd_0000c194[6];
        _stock__b_37_1._6_1_ = s_acasbkup_cmd_0000c194[7];
        DAT_00010028 = s_acasbkup_cmd_0000c194[8];
        DAT_00010028_1._0_1_ = s_acasbkup_cmd_0000c194[9];
        DAT_00010028_1._1_1_ = s_acasbkup_cmd_0000c194[10];
        DAT_00010028_1._2_1_ = s_acasbkup_cmd_0000c194[0xb];
        DAT_00010028_1._3_1_ = s_acasbkup_cmd_0000c194[0xc];
        DAT_00010028_1._4_1_ = s_acasbkup_cmd_0000c194[0xd];
        DAT_00010028_1._5_1_ = s_acasbkup_cmd_0000c194[0xe];
        DAT_00010028_1._6_1_ = s_acasbkup_cmd_0000c194[0xf];
        DAT_00010030 = s_acasbkup_cmd_0000c194[0x10];
        DAT_00010030_1._0_1_ = s_acasbkup_cmd_0000c194[0x11];
        DAT_00010030_1._1_1_ = s_acasbkup_cmd_0000c194[0x12];
        DAT_00010030_1._2_1_ = s_acasbkup_cmd_0000c194[0x13];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa2ef;
        _memset(&_stock__b_38,0x30,0x10);
        _stock__b_47 = 0x41;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa310;
        _memset(&DAT_00010051,0x20,7);
        DAT_00010058 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0];
        DAT_00010058_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[1];
        DAT_00010058_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[2];
        DAT_00010058_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[3];
        DAT_00010058_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[4];
        DAT_00010058_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[5];
        DAT_00010058_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[6];
        DAT_00010058_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[7];
        DAT_00010060 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[8];
        DAT_00010060_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[9];
        DAT_00010060_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[10];
        DAT_00010060_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0xb];
        DAT_00010060_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0xc];
        DAT_00010060_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0xd];
        DAT_00010060_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0xe];
        DAT_00010060_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0xf];
        DAT_00010068 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0x10];
        DAT_00010068_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0x11];
        DAT_00010068_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0x12];
        DAT_00010068_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0x13];
        DAT_00010068_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0x14];
        DAT_00010068_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0x15];
        DAT_00010068_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0x16];
        DAT_00010068_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0x17];
        DAT_00010070 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0x18];
        DAT_00010070_1 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_0000c1a9[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa362;
        _memset(&DAT_00010072,0x20,0x1b);
        DAT_0001008d = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa383;
        _memset(&DAT_0001008e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa39d;
        _memset(&DAT_00010090,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa3b7;
        _memset(&DAT_00010094,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa3d1;
        _memset(&DAT_00010097,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa3e7;
        _memset(&_stock__b_61,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa3fd;
        _memset(&_stock__b_82,0x20,0x25);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa413;
        _memset(&_stock__b_88,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa42a;
        _memset(&DAT_000100ea,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa440;
        _memset(&_stock__b_113,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa45a;
        _memset(&DAT_00010108,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa474;
        _memset(&DAT_0001010b,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa48a;
        _memset(&_stock__b_121,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa4a4;
        _memset(&DAT_00010126,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa4be;
        _memset(&DAT_0001012c,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa4d8;
        _memset(&DAT_0001012e,0x30,2);
        DAT_00010130 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa4f9;
        _memset(&DAT_00010131,0x30,2);
        DAT_00010133 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa51a;
        _memset(&DAT_00010134,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa530;
        _memset(&_stock__b_137,0x30,0xe);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa54a;
        _memset(&DAT_0001014e,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa560;
        _memset(&_stock__b_147,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa577;
        _memset(&DAT_00010163,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa591;
        _memset(&DAT_00010167,0x30,2);
        DAT_00010169 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa5b2;
        _memset(&DAT_0001016a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa5cc;
        _memset(&DAT_00010172,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa5e9;
        _memset(&DAT_0001037f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa606;
        _memset(&DAT_0001058c,0x20,0x16);
        DAT_000105a2 = 0x20;
        DAT_000105a3 = 0x30;
        DAT_000105a4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa638;
        _memset(&DAT_000105a5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa655;
        _memset(&DAT_000105a8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa672;
        _memset(&DAT_000105ad,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa68f;
        _memset(&DAT_000107ad,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa6ac;
        _memset(&DAT_000107b2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa6c9;
        _memset(&DAT_000107f2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa6e6;
        _memset(&DAT_000108d9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa703;
        _memset(&DAT_000108db,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa720;
        _memset(&DAT_000108e2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa73d;
        _memset(&DAT_000108ee,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa75a;
        _memset(&DAT_000108fa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa777;
        _memset(&DAT_00010906,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa794;
        _memset(&DAT_00010926,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa7b1;
        _memset(&DAT_00010966,0x20,5);
        DAT_0001096b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa7d5;
        _memset(&DAT_0001096c,0x30,5);
        _stock__b_218 = s_pretrans_tmp_0000c1c4[0];
        _stock__b_218_1._0_1_ = s_pretrans_tmp_0000c1c4[1];
        _stock__b_218_1._1_1_ = s_pretrans_tmp_0000c1c4[2];
        _stock__b_218_1._2_1_ = s_pretrans_tmp_0000c1c4[3];
        _stock__b_218_1._3_1_ = s_pretrans_tmp_0000c1c4[4];
        _stock__b_218_1._4_1_ = s_pretrans_tmp_0000c1c4[5];
        _stock__b_218_1._5_1_ = s_pretrans_tmp_0000c1c4[6];
        _stock__b_218_1._6_1_ = s_pretrans_tmp_0000c1c4[7];
        DAT_00010988 = s_pretrans_tmp_0000c1c4[8];
        DAT_00010988_1._0_1_ = s_pretrans_tmp_0000c1c4[9];
        DAT_00010988_1._1_1_ = s_pretrans_tmp_0000c1c4[10];
        DAT_00010988_1._2_1_ = s_pretrans_tmp_0000c1c4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa809;
        _memset(&DAT_0001098c,0x20,0x208);
        DAT_00010b94 = s_postrans_tmp_0000c1d1[0];
        DAT_00010b94_1._0_1_ = s_postrans_tmp_0000c1d1[1];
        DAT_00010b94_1._1_1_ = s_postrans_tmp_0000c1d1[2];
        DAT_00010b94_1._2_1_ = s_postrans_tmp_0000c1d1[3];
        DAT_00010b94_1._3_1_ = s_postrans_tmp_0000c1d1[4];
        DAT_00010b94_1._4_1_ = s_postrans_tmp_0000c1d1[5];
        DAT_00010b94_1._5_1_ = s_postrans_tmp_0000c1d1[6];
        DAT_00010b94_1._6_1_ = s_postrans_tmp_0000c1d1[7];
        DAT_00010b9c = s_postrans_tmp_0000c1d1[8];
        DAT_00010b9c_1._0_1_ = s_postrans_tmp_0000c1d1[9];
        DAT_00010b9c_1._1_1_ = s_postrans_tmp_0000c1d1[10];
        DAT_00010b9c_1._2_1_ = s_postrans_tmp_0000c1d1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa844;
        _memset(&DAT_00010ba0,0x20,0x208);
        DAT_00010da8 = s_system_dat_0000c1de[0];
        DAT_00010da8_1._0_1_ = s_system_dat_0000c1de[1];
        DAT_00010da8_1._1_1_ = s_system_dat_0000c1de[2];
        DAT_00010da8_1._2_1_ = s_system_dat_0000c1de[3];
        DAT_00010da8_1._3_1_ = s_system_dat_0000c1de[4];
        DAT_00010da8_1._4_1_ = s_system_dat_0000c1de[5];
        DAT_00010da8_1._5_1_ = s_system_dat_0000c1de[6];
        DAT_00010da8_1._6_1_ = s_system_dat_0000c1de[7];
        DAT_00010db0 = s_system_dat_0000c1de[8];
        DAT_00010db0_1 = s_system_dat_0000c1de[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa881;
        _memset(&DAT_00010db2,0x20,0x20a);
        DAT_00010fbc = s_archive_dat_0000c1e9[0];
        DAT_00010fbc_1._0_1_ = s_archive_dat_0000c1e9[1];
        DAT_00010fbc_1._1_1_ = s_archive_dat_0000c1e9[2];
        DAT_00010fbc_1._2_1_ = s_archive_dat_0000c1e9[3];
        DAT_00010fbc_1._3_1_ = s_archive_dat_0000c1e9[4];
        DAT_00010fbc_1._4_1_ = s_archive_dat_0000c1e9[5];
        DAT_00010fbc_1._5_1_ = s_archive_dat_0000c1e9[6];
        DAT_00010fbc_1._6_1_ = s_archive_dat_0000c1e9[7];
        DAT_00010fc4 = s_archive_dat_0000c1e9[8];
        DAT_00010fc4_1 = s_archive_dat_0000c1e9[9];
        DAT_00010fc6 = s_archive_dat_0000c1e9[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa8ca;
        _memset(&DAT_00010fc7,0x20,0x209);
        DAT_000111d0 = s_final_dat_0000c1f5[0];
        DAT_000111d0_1._0_1_ = s_final_dat_0000c1f5[1];
        DAT_000111d0_1._1_1_ = s_final_dat_0000c1f5[2];
        DAT_000111d0_1._2_1_ = s_final_dat_0000c1f5[3];
        DAT_000111d0_1._3_1_ = s_final_dat_0000c1f5[4];
        DAT_000111d0_1._4_1_ = s_final_dat_0000c1f5[5];
        DAT_000111d0_1._5_1_ = s_final_dat_0000c1f5[6];
        DAT_000111d0_1._6_1_ = s_final_dat_0000c1f5[7];
        DAT_000111d8 = s_final_dat_0000c1f5[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa905;
        _memset(&DAT_000111d9,0x20,0x20b);
        DAT_000113e4 = s_slautogen_dat_0000c1ff[0];
        DAT_000113e4_1._0_1_ = s_slautogen_dat_0000c1ff[1];
        DAT_000113e4_1._1_1_ = s_slautogen_dat_0000c1ff[2];
        DAT_000113e4_1._2_1_ = s_slautogen_dat_0000c1ff[3];
        DAT_000113e4_1._3_1_ = s_slautogen_dat_0000c1ff[4];
        DAT_000113e4_1._4_1_ = s_slautogen_dat_0000c1ff[5];
        DAT_000113e4_1._5_1_ = s_slautogen_dat_0000c1ff[6];
        DAT_000113e4_1._6_1_ = s_slautogen_dat_0000c1ff[7];
        DAT_000113ec = s_slautogen_dat_0000c1ff[8];
        DAT_000113ec_1._0_1_ = s_slautogen_dat_0000c1ff[9];
        DAT_000113ec_1._1_1_ = s_slautogen_dat_0000c1ff[10];
        DAT_000113ec_1._2_1_ = s_slautogen_dat_0000c1ff[0xb];
        DAT_000113f0 = s_slautogen_dat_0000c1ff[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa94c;
        _memset(&DAT_000113f1,0x20,0x207);
        DAT_000115f8 = s_ledger_dat_0000c20d[0];
        DAT_000115f8_1._0_1_ = s_ledger_dat_0000c20d[1];
        DAT_000115f8_1._1_1_ = s_ledger_dat_0000c20d[2];
        DAT_000115f8_1._2_1_ = s_ledger_dat_0000c20d[3];
        DAT_000115f8_1._3_1_ = s_ledger_dat_0000c20d[4];
        DAT_000115f8_1._4_1_ = s_ledger_dat_0000c20d[5];
        DAT_000115f8_1._5_1_ = s_ledger_dat_0000c20d[6];
        DAT_000115f8_1._6_1_ = s_ledger_dat_0000c20d[7];
        DAT_00011600 = s_ledger_dat_0000c20d[8];
        DAT_00011600_1 = s_ledger_dat_0000c20d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa989;
        _memset(&DAT_00011602,0x20,0x20a);
        DAT_0001180c = s_posting_dat_0000c218[0];
        DAT_0001180c_1._0_1_ = s_posting_dat_0000c218[1];
        DAT_0001180c_1._1_1_ = s_posting_dat_0000c218[2];
        DAT_0001180c_1._2_1_ = s_posting_dat_0000c218[3];
        DAT_0001180c_1._3_1_ = s_posting_dat_0000c218[4];
        DAT_0001180c_1._4_1_ = s_posting_dat_0000c218[5];
        DAT_0001180c_1._5_1_ = s_posting_dat_0000c218[6];
        DAT_0001180c_1._6_1_ = s_posting_dat_0000c218[7];
        DAT_00011814 = s_posting_dat_0000c218[8];
        DAT_00011814_1 = s_posting_dat_0000c218[9];
        DAT_00011816 = s_posting_dat_0000c218[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xa9d2;
        _memset(&DAT_00011817,0x20,0x209);
        DAT_00011a20 = s_batch_dat_0000c224[0];
        DAT_00011a20_1._0_1_ = s_batch_dat_0000c224[1];
        DAT_00011a20_1._1_1_ = s_batch_dat_0000c224[2];
        DAT_00011a20_1._2_1_ = s_batch_dat_0000c224[3];
        DAT_00011a20_1._3_1_ = s_batch_dat_0000c224[4];
        DAT_00011a20_1._4_1_ = s_batch_dat_0000c224[5];
        DAT_00011a20_1._5_1_ = s_batch_dat_0000c224[6];
        DAT_00011a20_1._6_1_ = s_batch_dat_0000c224[7];
        DAT_00011a28 = s_batch_dat_0000c224[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa0d;
        _memset(&DAT_00011a29,0x20,0x20b);
        DAT_00011c34 = s_postings2irs_dat_0000c22e[0];
        DAT_00011c34_1._0_1_ = s_postings2irs_dat_0000c22e[1];
        DAT_00011c34_1._1_1_ = s_postings2irs_dat_0000c22e[2];
        DAT_00011c34_1._2_1_ = s_postings2irs_dat_0000c22e[3];
        DAT_00011c34_1._3_1_ = s_postings2irs_dat_0000c22e[4];
        DAT_00011c34_1._4_1_ = s_postings2irs_dat_0000c22e[5];
        DAT_00011c34_1._5_1_ = s_postings2irs_dat_0000c22e[6];
        DAT_00011c34_1._6_1_ = s_postings2irs_dat_0000c22e[7];
        DAT_00011c3c = s_postings2irs_dat_0000c22e[8];
        DAT_00011c3c_1._0_1_ = s_postings2irs_dat_0000c22e[9];
        DAT_00011c3c_1._1_1_ = s_postings2irs_dat_0000c22e[10];
        DAT_00011c3c_1._2_1_ = s_postings2irs_dat_0000c22e[0xb];
        DAT_00011c3c_1._3_1_ = s_postings2irs_dat_0000c22e[0xc];
        DAT_00011c3c_1._4_1_ = s_postings2irs_dat_0000c22e[0xd];
        DAT_00011c3c_1._5_1_ = s_postings2irs_dat_0000c22e[0xe];
        DAT_00011c3c_1._6_1_ = s_postings2irs_dat_0000c22e[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa4a;
        _memset(&DAT_00011c44,0x20,0x204);
        DAT_00011e48 = s_tmp_stock_dat_0000c23f[0];
        DAT_00011e48_1._0_1_ = s_tmp_stock_dat_0000c23f[1];
        DAT_00011e48_1._1_1_ = s_tmp_stock_dat_0000c23f[2];
        DAT_00011e48_1._2_1_ = s_tmp_stock_dat_0000c23f[3];
        DAT_00011e48_1._3_1_ = s_tmp_stock_dat_0000c23f[4];
        DAT_00011e48_1._4_1_ = s_tmp_stock_dat_0000c23f[5];
        DAT_00011e48_1._5_1_ = s_tmp_stock_dat_0000c23f[6];
        DAT_00011e48_1._6_1_ = s_tmp_stock_dat_0000c23f[7];
        DAT_00011e50 = s_tmp_stock_dat_0000c23f[8];
        DAT_00011e50_1._0_1_ = s_tmp_stock_dat_0000c23f[9];
        DAT_00011e50_1._1_1_ = s_tmp_stock_dat_0000c23f[10];
        DAT_00011e50_1._2_1_ = s_tmp_stock_dat_0000c23f[0xb];
        DAT_00011e54 = s_tmp_stock_dat_0000c23f[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaa91;
        _memset(&DAT_00011e55,0x20,0x207);
        DAT_0001205c = s_staudit_dat_0000c24d[0];
        DAT_0001205c_1._0_1_ = s_staudit_dat_0000c24d[1];
        DAT_0001205c_1._1_1_ = s_staudit_dat_0000c24d[2];
        DAT_0001205c_1._2_1_ = s_staudit_dat_0000c24d[3];
        DAT_0001205c_1._3_1_ = s_staudit_dat_0000c24d[4];
        DAT_0001205c_1._4_1_ = s_staudit_dat_0000c24d[5];
        DAT_0001205c_1._5_1_ = s_staudit_dat_0000c24d[6];
        DAT_0001205c_1._6_1_ = s_staudit_dat_0000c24d[7];
        DAT_00012064 = s_staudit_dat_0000c24d[8];
        DAT_00012064_1 = s_staudit_dat_0000c24d[9];
        DAT_00012066 = s_staudit_dat_0000c24d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaada;
        _memset(&DAT_00012067,0x20,0x209);
        DAT_00012270 = s_stockctl_dat_0000c259[0];
        DAT_00012270_1._0_1_ = s_stockctl_dat_0000c259[1];
        DAT_00012270_1._1_1_ = s_stockctl_dat_0000c259[2];
        DAT_00012270_1._2_1_ = s_stockctl_dat_0000c259[3];
        DAT_00012270_1._3_1_ = s_stockctl_dat_0000c259[4];
        DAT_00012270_1._4_1_ = s_stockctl_dat_0000c259[5];
        DAT_00012270_1._5_1_ = s_stockctl_dat_0000c259[6];
        DAT_00012270_1._6_1_ = s_stockctl_dat_0000c259[7];
        DAT_00012278 = s_stockctl_dat_0000c259[8];
        DAT_00012278_1._0_1_ = s_stockctl_dat_0000c259[9];
        DAT_00012278_1._1_1_ = s_stockctl_dat_0000c259[10];
        DAT_00012278_1._2_1_ = s_stockctl_dat_0000c259[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab15;
        _memset(&DAT_0001227c,0x20,0x208);
        DAT_00012484 = s_salesled_dat_0000c266[0];
        DAT_00012484_1._0_1_ = s_salesled_dat_0000c266[1];
        DAT_00012484_1._1_1_ = s_salesled_dat_0000c266[2];
        DAT_00012484_1._2_1_ = s_salesled_dat_0000c266[3];
        DAT_00012484_1._3_1_ = s_salesled_dat_0000c266[4];
        DAT_00012484_1._4_1_ = s_salesled_dat_0000c266[5];
        DAT_00012484_1._5_1_ = s_salesled_dat_0000c266[6];
        DAT_00012484_1._6_1_ = s_salesled_dat_0000c266[7];
        DAT_0001248c = s_salesled_dat_0000c266[8];
        DAT_0001248c_1._0_1_ = s_salesled_dat_0000c266[9];
        DAT_0001248c_1._1_1_ = s_salesled_dat_0000c266[10];
        DAT_0001248c_1._2_1_ = s_salesled_dat_0000c266[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab50;
        _memset(&DAT_00012490,0x20,0x208);
        DAT_00012698 = s_value_dat_0000c273[0];
        DAT_00012698_1._0_1_ = s_value_dat_0000c273[1];
        DAT_00012698_1._1_1_ = s_value_dat_0000c273[2];
        DAT_00012698_1._2_1_ = s_value_dat_0000c273[3];
        DAT_00012698_1._3_1_ = s_value_dat_0000c273[4];
        DAT_00012698_1._4_1_ = s_value_dat_0000c273[5];
        DAT_00012698_1._5_1_ = s_value_dat_0000c273[6];
        DAT_00012698_1._6_1_ = s_value_dat_0000c273[7];
        DAT_000126a0 = s_value_dat_0000c273[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xab8b;
        _memset(&DAT_000126a1,0x20,0x20b);
        DAT_000128ac = s_delivery_dat_0000c27d[0];
        DAT_000128ac_1._0_1_ = s_delivery_dat_0000c27d[1];
        DAT_000128ac_1._1_1_ = s_delivery_dat_0000c27d[2];
        DAT_000128ac_1._2_1_ = s_delivery_dat_0000c27d[3];
        DAT_000128ac_1._3_1_ = s_delivery_dat_0000c27d[4];
        DAT_000128ac_1._4_1_ = s_delivery_dat_0000c27d[5];
        DAT_000128ac_1._5_1_ = s_delivery_dat_0000c27d[6];
        DAT_000128ac_1._6_1_ = s_delivery_dat_0000c27d[7];
        DAT_000128b4 = s_delivery_dat_0000c27d[8];
        DAT_000128b4_1._0_1_ = s_delivery_dat_0000c27d[9];
        DAT_000128b4_1._1_1_ = s_delivery_dat_0000c27d[10];
        DAT_000128b4_1._2_1_ = s_delivery_dat_0000c27d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xabc6;
        _memset(&DAT_000128b8,0x20,0x208);
        DAT_00012ac0 = s_analysis_dat_0000c28a[0];
        DAT_00012ac0_1._0_1_ = s_analysis_dat_0000c28a[1];
        DAT_00012ac0_1._1_1_ = s_analysis_dat_0000c28a[2];
        DAT_00012ac0_1._2_1_ = s_analysis_dat_0000c28a[3];
        DAT_00012ac0_1._3_1_ = s_analysis_dat_0000c28a[4];
        DAT_00012ac0_1._4_1_ = s_analysis_dat_0000c28a[5];
        DAT_00012ac0_1._5_1_ = s_analysis_dat_0000c28a[6];
        DAT_00012ac0_1._6_1_ = s_analysis_dat_0000c28a[7];
        DAT_00012ac8 = s_analysis_dat_0000c28a[8];
        DAT_00012ac8_1._0_1_ = s_analysis_dat_0000c28a[9];
        DAT_00012ac8_1._1_1_ = s_analysis_dat_0000c28a[10];
        DAT_00012ac8_1._2_1_ = s_analysis_dat_0000c28a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac01;
        _memset(&DAT_00012acc,0x20,0x208);
        DAT_00012cd4 = s_invoice_dat_0000c297[0];
        DAT_00012cd4_1._0_1_ = s_invoice_dat_0000c297[1];
        DAT_00012cd4_1._1_1_ = s_invoice_dat_0000c297[2];
        DAT_00012cd4_1._2_1_ = s_invoice_dat_0000c297[3];
        DAT_00012cd4_1._3_1_ = s_invoice_dat_0000c297[4];
        DAT_00012cd4_1._4_1_ = s_invoice_dat_0000c297[5];
        DAT_00012cd4_1._5_1_ = s_invoice_dat_0000c297[6];
        DAT_00012cd4_1._6_1_ = s_invoice_dat_0000c297[7];
        DAT_00012cdc = s_invoice_dat_0000c297[8];
        DAT_00012cdc_1 = s_invoice_dat_0000c297[9];
        DAT_00012cde = s_invoice_dat_0000c297[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac4a;
        _memset(&DAT_00012cdf,0x20,0x209);
        DAT_00012ee8 = s_delinvno_dat_0000c2a3[0];
        DAT_00012ee8_1._0_1_ = s_delinvno_dat_0000c2a3[1];
        DAT_00012ee8_1._1_1_ = s_delinvno_dat_0000c2a3[2];
        DAT_00012ee8_1._2_1_ = s_delinvno_dat_0000c2a3[3];
        DAT_00012ee8_1._3_1_ = s_delinvno_dat_0000c2a3[4];
        DAT_00012ee8_1._4_1_ = s_delinvno_dat_0000c2a3[5];
        DAT_00012ee8_1._5_1_ = s_delinvno_dat_0000c2a3[6];
        DAT_00012ee8_1._6_1_ = s_delinvno_dat_0000c2a3[7];
        DAT_00012ef0 = s_delinvno_dat_0000c2a3[8];
        DAT_00012ef0_1._0_1_ = s_delinvno_dat_0000c2a3[9];
        DAT_00012ef0_1._1_1_ = s_delinvno_dat_0000c2a3[10];
        DAT_00012ef0_1._2_1_ = s_delinvno_dat_0000c2a3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xac85;
        _memset(&DAT_00012ef4,0x20,0x208);
        DAT_000130fc = s_openitm2_dat_0000c2b0[0];
        DAT_000130fc_1._0_1_ = s_openitm2_dat_0000c2b0[1];
        DAT_000130fc_1._1_1_ = s_openitm2_dat_0000c2b0[2];
        DAT_000130fc_1._2_1_ = s_openitm2_dat_0000c2b0[3];
        DAT_000130fc_1._3_1_ = s_openitm2_dat_0000c2b0[4];
        DAT_000130fc_1._4_1_ = s_openitm2_dat_0000c2b0[5];
        DAT_000130fc_1._5_1_ = s_openitm2_dat_0000c2b0[6];
        DAT_000130fc_1._6_1_ = s_openitm2_dat_0000c2b0[7];
        DAT_00013104 = s_openitm2_dat_0000c2b0[8];
        DAT_00013104_1._0_1_ = s_openitm2_dat_0000c2b0[9];
        DAT_00013104_1._1_1_ = s_openitm2_dat_0000c2b0[10];
        DAT_00013104_1._2_1_ = s_openitm2_dat_0000c2b0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xacc0;
        _memset(&DAT_00013108,0x20,0x208);
        DAT_00013310 = s_openitm3_dat_0000c2bd[0];
        DAT_00013310_1._0_1_ = s_openitm3_dat_0000c2bd[1];
        DAT_00013310_1._1_1_ = s_openitm3_dat_0000c2bd[2];
        DAT_00013310_1._2_1_ = s_openitm3_dat_0000c2bd[3];
        DAT_00013310_1._3_1_ = s_openitm3_dat_0000c2bd[4];
        DAT_00013310_1._4_1_ = s_openitm3_dat_0000c2bd[5];
        DAT_00013310_1._5_1_ = s_openitm3_dat_0000c2bd[6];
        DAT_00013310_1._6_1_ = s_openitm3_dat_0000c2bd[7];
        DAT_00013318 = s_openitm3_dat_0000c2bd[8];
        DAT_00013318_1._0_1_ = s_openitm3_dat_0000c2bd[9];
        DAT_00013318_1._1_1_ = s_openitm3_dat_0000c2bd[10];
        DAT_00013318_1._2_1_ = s_openitm3_dat_0000c2bd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xacfb;
        _memset(&DAT_0001331c,0x20,0x208);
        DAT_00013524 = s_oisort_wrk_0000c2ca[0];
        DAT_00013524_1._0_1_ = s_oisort_wrk_0000c2ca[1];
        DAT_00013524_1._1_1_ = s_oisort_wrk_0000c2ca[2];
        DAT_00013524_1._2_1_ = s_oisort_wrk_0000c2ca[3];
        DAT_00013524_1._3_1_ = s_oisort_wrk_0000c2ca[4];
        DAT_00013524_1._4_1_ = s_oisort_wrk_0000c2ca[5];
        DAT_00013524_1._5_1_ = s_oisort_wrk_0000c2ca[6];
        DAT_00013524_1._6_1_ = s_oisort_wrk_0000c2ca[7];
        DAT_0001352c = s_oisort_wrk_0000c2ca[8];
        DAT_0001352c_1 = s_oisort_wrk_0000c2ca[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad38;
        _memset(&DAT_0001352e,0x20,0x20a);
        DAT_00013738 = s_work_tmp_0000c2d5[0];
        DAT_00013738_1._0_1_ = s_work_tmp_0000c2d5[1];
        DAT_00013738_1._1_1_ = s_work_tmp_0000c2d5[2];
        DAT_00013738_1._2_1_ = s_work_tmp_0000c2d5[3];
        DAT_00013738_1._3_1_ = s_work_tmp_0000c2d5[4];
        DAT_00013738_1._4_1_ = s_work_tmp_0000c2d5[5];
        DAT_00013738_1._5_1_ = s_work_tmp_0000c2d5[6];
        DAT_00013738_1._6_1_ = s_work_tmp_0000c2d5[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xad67;
        _memset(&DAT_00013740,0x20,0x20c);
        DAT_0001394c = s_purchled_dat_0000c2de[0];
        DAT_0001394c_1._0_1_ = s_purchled_dat_0000c2de[1];
        DAT_0001394c_1._1_1_ = s_purchled_dat_0000c2de[2];
        DAT_0001394c_1._2_1_ = s_purchled_dat_0000c2de[3];
        DAT_0001394c_1._3_1_ = s_purchled_dat_0000c2de[4];
        DAT_0001394c_1._4_1_ = s_purchled_dat_0000c2de[5];
        DAT_0001394c_1._5_1_ = s_purchled_dat_0000c2de[6];
        DAT_0001394c_1._6_1_ = s_purchled_dat_0000c2de[7];
        DAT_00013954 = s_purchled_dat_0000c2de[8];
        DAT_00013954_1._0_1_ = s_purchled_dat_0000c2de[9];
        DAT_00013954_1._1_1_ = s_purchled_dat_0000c2de[10];
        DAT_00013954_1._2_1_ = s_purchled_dat_0000c2de[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xada2;
        _memset(&DAT_00013958,0x20,0x208);
        DAT_00013b60 = s_delfolio_dat_0000c2eb[0];
        DAT_00013b60_1._0_1_ = s_delfolio_dat_0000c2eb[1];
        DAT_00013b60_1._1_1_ = s_delfolio_dat_0000c2eb[2];
        DAT_00013b60_1._2_1_ = s_delfolio_dat_0000c2eb[3];
        DAT_00013b60_1._3_1_ = s_delfolio_dat_0000c2eb[4];
        DAT_00013b60_1._4_1_ = s_delfolio_dat_0000c2eb[5];
        DAT_00013b60_1._5_1_ = s_delfolio_dat_0000c2eb[6];
        DAT_00013b60_1._6_1_ = s_delfolio_dat_0000c2eb[7];
        DAT_00013b68 = s_delfolio_dat_0000c2eb[8];
        DAT_00013b68_1._0_1_ = s_delfolio_dat_0000c2eb[9];
        DAT_00013b68_1._1_1_ = s_delfolio_dat_0000c2eb[10];
        DAT_00013b68_1._2_1_ = s_delfolio_dat_0000c2eb[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaddd;
        _memset(&DAT_00013b6c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xadfa;
        _memset(&DAT_00013d74,0x20,0x214);
        DAT_00013f88 = s_pinvoice_dat_0000c2f8[0];
        DAT_00013f88_1._0_1_ = s_pinvoice_dat_0000c2f8[1];
        DAT_00013f88_1._1_1_ = s_pinvoice_dat_0000c2f8[2];
        DAT_00013f88_1._2_1_ = s_pinvoice_dat_0000c2f8[3];
        DAT_00013f88_1._3_1_ = s_pinvoice_dat_0000c2f8[4];
        DAT_00013f88_1._4_1_ = s_pinvoice_dat_0000c2f8[5];
        DAT_00013f88_1._5_1_ = s_pinvoice_dat_0000c2f8[6];
        DAT_00013f88_1._6_1_ = s_pinvoice_dat_0000c2f8[7];
        DAT_00013f90 = s_pinvoice_dat_0000c2f8[8];
        DAT_00013f90_1._0_1_ = s_pinvoice_dat_0000c2f8[9];
        DAT_00013f90_1._1_1_ = s_pinvoice_dat_0000c2f8[10];
        DAT_00013f90_1._2_1_ = s_pinvoice_dat_0000c2f8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae35;
        _memset(&DAT_00013f94,0x20,0x208);
        DAT_0001419c = s_poisort_wrk_0000c305[0];
        DAT_0001419c_1._0_1_ = s_poisort_wrk_0000c305[1];
        DAT_0001419c_1._1_1_ = s_poisort_wrk_0000c305[2];
        DAT_0001419c_1._2_1_ = s_poisort_wrk_0000c305[3];
        DAT_0001419c_1._3_1_ = s_poisort_wrk_0000c305[4];
        DAT_0001419c_1._4_1_ = s_poisort_wrk_0000c305[5];
        DAT_0001419c_1._5_1_ = s_poisort_wrk_0000c305[6];
        DAT_0001419c_1._6_1_ = s_poisort_wrk_0000c305[7];
        DAT_000141a4 = s_poisort_wrk_0000c305[8];
        DAT_000141a4_1 = s_poisort_wrk_0000c305[9];
        DAT_000141a6 = s_poisort_wrk_0000c305[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xae7e;
        _memset(&DAT_000141a7,0x20,0x209);
        DAT_000143b0 = s_openitm4_dat_0000c311[0];
        DAT_000143b0_1._0_1_ = s_openitm4_dat_0000c311[1];
        DAT_000143b0_1._1_1_ = s_openitm4_dat_0000c311[2];
        DAT_000143b0_1._2_1_ = s_openitm4_dat_0000c311[3];
        DAT_000143b0_1._3_1_ = s_openitm4_dat_0000c311[4];
        DAT_000143b0_1._4_1_ = s_openitm4_dat_0000c311[5];
        DAT_000143b0_1._5_1_ = s_openitm4_dat_0000c311[6];
        DAT_000143b0_1._6_1_ = s_openitm4_dat_0000c311[7];
        DAT_000143b8 = s_openitm4_dat_0000c311[8];
        DAT_000143b8_1._0_1_ = s_openitm4_dat_0000c311[9];
        DAT_000143b8_1._1_1_ = s_openitm4_dat_0000c311[10];
        DAT_000143b8_1._2_1_ = s_openitm4_dat_0000c311[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaeb9;
        _memset(&DAT_000143bc,0x20,0x208);
        DAT_000145c4 = s_openitm5_dat_0000c31e[0];
        DAT_000145c4_1._0_1_ = s_openitm5_dat_0000c31e[1];
        DAT_000145c4_1._1_1_ = s_openitm5_dat_0000c31e[2];
        DAT_000145c4_1._2_1_ = s_openitm5_dat_0000c31e[3];
        DAT_000145c4_1._3_1_ = s_openitm5_dat_0000c31e[4];
        DAT_000145c4_1._4_1_ = s_openitm5_dat_0000c31e[5];
        DAT_000145c4_1._5_1_ = s_openitm5_dat_0000c31e[6];
        DAT_000145c4_1._6_1_ = s_openitm5_dat_0000c31e[7];
        DAT_000145cc = s_openitm5_dat_0000c31e[8];
        DAT_000145cc_1._0_1_ = s_openitm5_dat_0000c31e[9];
        DAT_000145cc_1._1_1_ = s_openitm5_dat_0000c31e[10];
        DAT_000145cc_1._2_1_ = s_openitm5_dat_0000c31e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaef4;
        _memset(&DAT_000145d0,0x20,0x208);
        DAT_000147d8 = s_plautogen_dat_0000c32b[0];
        DAT_000147d8_1._0_1_ = s_plautogen_dat_0000c32b[1];
        DAT_000147d8_1._1_1_ = s_plautogen_dat_0000c32b[2];
        DAT_000147d8_1._2_1_ = s_plautogen_dat_0000c32b[3];
        DAT_000147d8_1._3_1_ = s_plautogen_dat_0000c32b[4];
        DAT_000147d8_1._4_1_ = s_plautogen_dat_0000c32b[5];
        DAT_000147d8_1._5_1_ = s_plautogen_dat_0000c32b[6];
        DAT_000147d8_1._6_1_ = s_plautogen_dat_0000c32b[7];
        DAT_000147e0 = s_plautogen_dat_0000c32b[8];
        DAT_000147e0_1._0_1_ = s_plautogen_dat_0000c32b[9];
        DAT_000147e0_1._1_1_ = s_plautogen_dat_0000c32b[10];
        DAT_000147e0_1._2_1_ = s_plautogen_dat_0000c32b[0xb];
        DAT_000147e4 = s_plautogen_dat_0000c32b[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf3b;
        _memset(&DAT_000147e5,0x20,0x207);
        DAT_000149ec = s_bostkitm_dat_0000c339[0];
        DAT_000149ec_1._0_1_ = s_bostkitm_dat_0000c339[1];
        DAT_000149ec_1._1_1_ = s_bostkitm_dat_0000c339[2];
        DAT_000149ec_1._2_1_ = s_bostkitm_dat_0000c339[3];
        DAT_000149ec_1._3_1_ = s_bostkitm_dat_0000c339[4];
        DAT_000149ec_1._4_1_ = s_bostkitm_dat_0000c339[5];
        DAT_000149ec_1._5_1_ = s_bostkitm_dat_0000c339[6];
        DAT_000149ec_1._6_1_ = s_bostkitm_dat_0000c339[7];
        DAT_000149f4 = s_bostkitm_dat_0000c339[8];
        DAT_000149f4_1._0_1_ = s_bostkitm_dat_0000c339[9];
        DAT_000149f4_1._1_1_ = s_bostkitm_dat_0000c339[10];
        DAT_000149f4_1._2_1_ = s_bostkitm_dat_0000c339[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaf76;
        _memset(&DAT_000149f8,0x20,0x208);
        DAT_00014c00 = s_pay_dat_0000c346[0];
        DAT_00014c00_1._0_1_ = s_pay_dat_0000c346[1];
        DAT_00014c00_1._1_1_ = s_pay_dat_0000c346[2];
        DAT_00014c00_1._2_1_ = s_pay_dat_0000c346[3];
        DAT_00014c04 = s_pay_dat_0000c346[4];
        DAT_00014c04_1 = s_pay_dat_0000c346[5];
        DAT_00014c06 = s_pay_dat_0000c346[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xafbd;
        _memset(&DAT_00014c07,0x20,0x20d);
        DAT_00014e14 = s_cheque_dat_0000c34e[0];
        DAT_00014e14_1._0_1_ = s_cheque_dat_0000c34e[1];
        DAT_00014e14_1._1_1_ = s_cheque_dat_0000c34e[2];
        DAT_00014e14_1._2_1_ = s_cheque_dat_0000c34e[3];
        DAT_00014e14_1._3_1_ = s_cheque_dat_0000c34e[4];
        DAT_00014e14_1._4_1_ = s_cheque_dat_0000c34e[5];
        DAT_00014e14_1._5_1_ = s_cheque_dat_0000c34e[6];
        DAT_00014e14_1._6_1_ = s_cheque_dat_0000c34e[7];
        DAT_00014e1c = s_cheque_dat_0000c34e[8];
        DAT_00014e1c_1 = s_cheque_dat_0000c34e[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xaffa;
        _memset(&DAT_00014e1e,0x20,0x20a);
        DAT_00015028 = s_irsacnts_dat_0000c359[0];
        DAT_00015028_1._0_1_ = s_irsacnts_dat_0000c359[1];
        DAT_00015028_1._1_1_ = s_irsacnts_dat_0000c359[2];
        DAT_00015028_1._2_1_ = s_irsacnts_dat_0000c359[3];
        DAT_00015028_1._3_1_ = s_irsacnts_dat_0000c359[4];
        DAT_00015028_1._4_1_ = s_irsacnts_dat_0000c359[5];
        DAT_00015028_1._5_1_ = s_irsacnts_dat_0000c359[6];
        DAT_00015028_1._6_1_ = s_irsacnts_dat_0000c359[7];
        DAT_00015030 = s_irsacnts_dat_0000c359[8];
        DAT_00015030_1._0_1_ = s_irsacnts_dat_0000c359[9];
        DAT_00015030_1._1_1_ = s_irsacnts_dat_0000c359[10];
        DAT_00015030_1._2_1_ = s_irsacnts_dat_0000c359[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb035;
        _memset(&DAT_00015034,0x20,0x208);
        DAT_0001523c = s_irsdflt_dat_0000c366[0];
        DAT_0001523c_1._0_1_ = s_irsdflt_dat_0000c366[1];
        DAT_0001523c_1._1_1_ = s_irsdflt_dat_0000c366[2];
        DAT_0001523c_1._2_1_ = s_irsdflt_dat_0000c366[3];
        DAT_0001523c_1._3_1_ = s_irsdflt_dat_0000c366[4];
        DAT_0001523c_1._4_1_ = s_irsdflt_dat_0000c366[5];
        DAT_0001523c_1._5_1_ = s_irsdflt_dat_0000c366[6];
        DAT_0001523c_1._6_1_ = s_irsdflt_dat_0000c366[7];
        DAT_00015244 = s_irsdflt_dat_0000c366[8];
        DAT_00015244_1 = s_irsdflt_dat_0000c366[9];
        DAT_00015246 = s_irsdflt_dat_0000c366[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb07e;
        _memset(&DAT_00015247,0x20,0x209);
        DAT_00015450 = s_irspost_dat_0000c372[0];
        DAT_00015450_1._0_1_ = s_irspost_dat_0000c372[1];
        DAT_00015450_1._1_1_ = s_irspost_dat_0000c372[2];
        DAT_00015450_1._2_1_ = s_irspost_dat_0000c372[3];
        DAT_00015450_1._3_1_ = s_irspost_dat_0000c372[4];
        DAT_00015450_1._4_1_ = s_irspost_dat_0000c372[5];
        DAT_00015450_1._5_1_ = s_irspost_dat_0000c372[6];
        DAT_00015450_1._6_1_ = s_irspost_dat_0000c372[7];
        DAT_00015458 = s_irspost_dat_0000c372[8];
        DAT_00015458_1 = s_irspost_dat_0000c372[9];
        DAT_0001545a = s_irspost_dat_0000c372[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb0c7;
        _memset(&DAT_0001545b,0x20,0x209);
        DAT_00015664 = s_irsfinal_dat_0000c37e[0];
        DAT_00015664_1._0_1_ = s_irsfinal_dat_0000c37e[1];
        DAT_00015664_1._1_1_ = s_irsfinal_dat_0000c37e[2];
        DAT_00015664_1._2_1_ = s_irsfinal_dat_0000c37e[3];
        DAT_00015664_1._3_1_ = s_irsfinal_dat_0000c37e[4];
        DAT_00015664_1._4_1_ = s_irsfinal_dat_0000c37e[5];
        DAT_00015664_1._5_1_ = s_irsfinal_dat_0000c37e[6];
        DAT_00015664_1._6_1_ = s_irsfinal_dat_0000c37e[7];
        DAT_0001566c = s_irsfinal_dat_0000c37e[8];
        DAT_0001566c_1._0_1_ = s_irsfinal_dat_0000c37e[9];
        DAT_0001566c_1._1_1_ = s_irsfinal_dat_0000c37e[10];
        DAT_0001566c_1._2_1_ = s_irsfinal_dat_0000c37e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb102;
        _memset(&DAT_00015670,0x20,0x208);
        DAT_00015878 = s_postsort_dat_0000c38b[0];
        DAT_00015878_1._0_1_ = s_postsort_dat_0000c38b[1];
        DAT_00015878_1._1_1_ = s_postsort_dat_0000c38b[2];
        DAT_00015878_1._2_1_ = s_postsort_dat_0000c38b[3];
        DAT_00015878_1._3_1_ = s_postsort_dat_0000c38b[4];
        DAT_00015878_1._4_1_ = s_postsort_dat_0000c38b[5];
        DAT_00015878_1._5_1_ = s_postsort_dat_0000c38b[6];
        DAT_00015878_1._6_1_ = s_postsort_dat_0000c38b[7];
        DAT_00015880 = s_postsort_dat_0000c38b[8];
        DAT_00015880_1._0_1_ = s_postsort_dat_0000c38b[9];
        DAT_00015880_1._1_1_ = s_postsort_dat_0000c38b[10];
        DAT_00015880_1._2_1_ = s_postsort_dat_0000c38b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb13d;
        _memset(&DAT_00015884,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb150;
        _cob_move(&_c_69);
        DAT_00015a8e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb16a;
        _memset(&_stock__b_263,0,0x1f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb184;
        _memset(&DAT_00015aaf,0x20,0x114);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb1a1;
        _memset(&DAT_00015bc3,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb1be;
        _memset(&DAT_00015bca,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb1db;
        _memset(&DAT_00015bce,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb1f8;
        _memset(&DAT_00015bd3,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb212;
        _memset(&DAT_00015bd5,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb22f;
        _memset(&DAT_00015bd7,0x30,2);
        DAT_00015bd9 = s_ACASDB_0000c398[0];
        DAT_00015bd9_1._0_1_ = s_ACASDB_0000c398[1];
        DAT_00015bd9_1._1_1_ = s_ACASDB_0000c398[2];
        DAT_00015bd9_1._2_1_ = s_ACASDB_0000c398[3];
        DAT_00015bd9_1._3_1_ = s_ACASDB_0000c398[4];
        DAT_00015bd9_1._4_1_ = s_ACASDB_0000c398[5];
        DAT_00015bd9_1._5_1_ = s_ACASDB_0000c398[6];
        DAT_00015bd9_1._6_1_ = s_ACASDB_0000c398[7];
        DAT_00015be1 = s_ACASDB_0000c398[8];
        DAT_00015be1_1._0_1_ = s_ACASDB_0000c398[9];
        DAT_00015be1_1._1_1_ = s_ACASDB_0000c398[10];
        DAT_00015be1_1._2_1_ = s_ACASDB_0000c398[0xb];
        DAT_00015be5 = s_ACAS_User_0000c3a5[0];
        DAT_00015be5_1._0_1_ = s_ACAS_User_0000c3a5[1];
        DAT_00015be5_1._1_1_ = s_ACAS_User_0000c3a5[2];
        DAT_00015be5_1._2_1_ = s_ACAS_User_0000c3a5[3];
        DAT_00015be5_1._3_1_ = s_ACAS_User_0000c3a5[4];
        DAT_00015be5_1._4_1_ = s_ACAS_User_0000c3a5[5];
        DAT_00015be5_1._5_1_ = s_ACAS_User_0000c3a5[6];
        DAT_00015be5_1._6_1_ = s_ACAS_User_0000c3a5[7];
        DAT_00015bed = s_ACAS_User_0000c3a5[8];
        DAT_00015bed_1._0_1_ = s_ACAS_User_0000c3a5[9];
        DAT_00015bed_1._1_1_ = s_ACAS_User_0000c3a5[10];
        DAT_00015bed_1._2_1_ = s_ACAS_User_0000c3a5[0xb];
        DAT_00015bf1 = s_PaSsWoRd_0000c3b2[0];
        DAT_00015bf1_1._0_1_ = s_PaSsWoRd_0000c3b2[1];
        DAT_00015bf1_1._1_1_ = s_PaSsWoRd_0000c3b2[2];
        DAT_00015bf1_1._2_1_ = s_PaSsWoRd_0000c3b2[3];
        DAT_00015bf1_1._3_1_ = s_PaSsWoRd_0000c3b2[4];
        DAT_00015bf1_1._4_1_ = s_PaSsWoRd_0000c3b2[5];
        DAT_00015bf1_1._5_1_ = s_PaSsWoRd_0000c3b2[6];
        DAT_00015bf1_1._6_1_ = s_PaSsWoRd_0000c3b2[7];
        DAT_00015bf9 = s_PaSsWoRd_0000c3b2[8];
        DAT_00015bf9_1._0_1_ = s_PaSsWoRd_0000c3b2[9];
        DAT_00015bf9_1._1_1_ = s_PaSsWoRd_0000c3b2[10];
        DAT_00015bf9_1._2_1_ = s_PaSsWoRd_0000c3b2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb29a;
        _memset(&DAT_00015bfd,0x20,0xb);
        DAT_00015c08 = 0x20;
        DAT_00015c09 = s_3306_0000c3bf[0];
        DAT_00015c09_1._0_1_ = s_3306_0000c3bf[1];
        DAT_00015c09_1._1_1_ = s_3306_0000c3bf[2];
        DAT_00015c09_1._2_1_ = s_3306_0000c3bf[3];
        DAT_00015c0d = s_3306_0000c3bf[4];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb2d6;
        _memset(&DAT_00015c0e,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb2f3;
        _memset(&DAT_00015c2e,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb310;
        _memset(&DAT_00015c6e,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb32d;
        _memset(&DAT_00015c72,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb34a;
        _memset(&DAT_00015c90,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb367;
        _memset(&DAT_00015c99,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb384;
        _memset(&DAT_00015c9c,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb39e;
        _memset(&DAT_00015ca0,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb3bb;
        _memset(&DAT_00015cb0,0x20,0x30);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb3d5;
        _memset(&DAT_00015ce0,0,0x17);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb3f2;
        _memset(&DAT_00015cf7,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb40f;
        _memset(&DAT_00015cf9,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb42c;
        _memset(&DAT_00015cfd,0x20,0x31);
        DAT_00015d2e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb44d;
        _memset(&DAT_00015d2f,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb46a;
        _memset(&DAT_00015d31,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb487;
        _memset(&DAT_00015d38,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb4a4;
        _memset(&DAT_00015d3e,0x30,6);
        DAT_00015d44 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb4c8;
        _memset(&DAT_00015d45,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb4e5;
        _memset(&DAT_00015d48,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb4ff;
        _memset(&DAT_00015d5a,0,0x2c);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb51c;
        _memset(&DAT_00015d86,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb539;
        _memset(&DAT_00015d8b,0x30,2);
        DAT_00015d8d = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb55a;
        _memset(&DAT_00015d8e,0,2);
        DAT_00015d90 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb57e;
        _memset(&DAT_00015d91,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb598;
        _memset(&DAT_00015da0,0,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb5b5;
        _memset(&DAT_00015db8,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb5d2;
        _memset(&DAT_00015dbe,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb5ef;
        _memset(&DAT_00015dc3,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb60c;
        _memset(&DAT_00015dc7,0x30,2);
        DAT_00015dc9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb62d;
        _memset(&DAT_00015dca,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb64a;
        _memset(&DAT_00015dcc,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb667;
        _memset(&DAT_00015e10,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb684;
        _memset(&DAT_00015e28,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb6a1;
        _memset(&DAT_00015e3b,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb6be;
        _memset(&DAT_00015e4e,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb6db;
        _memset(&DAT_00015e55,0x20,0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb6f1;
        _memset(&_stock__b_521,0x20,0x14);
        _stock__b_542 = 0x31;
        DAT_00015eb1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb719;
        _memset(&DAT_00015eb2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb731;
        _memcpy(&_stock__b_548,"SY006 Program Arguments limited to two and you have specified ",0x3e
               );
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb74d;
        _memcpy(&DAT_00015efe,"SY007 Program arguments incorrect: ",0x23);
        DAT_00015f21 = s_SY008_Note_message___Hit_return_0000c428[0];
        DAT_00015f21_1._0_1_ = s_SY008_Note_message___Hit_return_0000c428[1];
        DAT_00015f21_1._1_1_ = s_SY008_Note_message___Hit_return_0000c428[2];
        DAT_00015f21_1._2_1_ = s_SY008_Note_message___Hit_return_0000c428[3];
        DAT_00015f21_1._3_1_ = s_SY008_Note_message___Hit_return_0000c428[4];
        DAT_00015f21_1._4_1_ = s_SY008_Note_message___Hit_return_0000c428[5];
        DAT_00015f21_1._5_1_ = s_SY008_Note_message___Hit_return_0000c428[6];
        DAT_00015f21_1._6_1_ = s_SY008_Note_message___Hit_return_0000c428[7];
        DAT_00015f29 = s_SY008_Note_message___Hit_return_0000c428[8];
        DAT_00015f29_1._0_1_ = s_SY008_Note_message___Hit_return_0000c428[9];
        DAT_00015f29_1._1_1_ = s_SY008_Note_message___Hit_return_0000c428[10];
        DAT_00015f29_1._2_1_ = s_SY008_Note_message___Hit_return_0000c428[0xb];
        DAT_00015f29_1._3_1_ = s_SY008_Note_message___Hit_return_0000c428[0xc];
        DAT_00015f29_1._4_1_ = s_SY008_Note_message___Hit_return_0000c428[0xd];
        DAT_00015f29_1._5_1_ = s_SY008_Note_message___Hit_return_0000c428[0xe];
        DAT_00015f29_1._6_1_ = s_SY008_Note_message___Hit_return_0000c428[0xf];
        DAT_00015f31 = s_SY008_Note_message___Hit_return_0000c428[0x10];
        DAT_00015f31_1._0_1_ = s_SY008_Note_message___Hit_return_0000c428[0x11];
        DAT_00015f31_1._1_1_ = s_SY008_Note_message___Hit_return_0000c428[0x12];
        DAT_00015f31_1._2_1_ = s_SY008_Note_message___Hit_return_0000c428[0x13];
        DAT_00015f31_1._3_1_ = s_SY008_Note_message___Hit_return_0000c428[0x14];
        DAT_00015f31_1._4_1_ = s_SY008_Note_message___Hit_return_0000c428[0x15];
        DAT_00015f31_1._5_1_ = s_SY008_Note_message___Hit_return_0000c428[0x16];
        DAT_00015f31_1._6_1_ = s_SY008_Note_message___Hit_return_0000c428[0x17];
        DAT_00015f39 = s_SY008_Note_message___Hit_return_0000c428[0x18];
        DAT_00015f39_1._0_1_ = s_SY008_Note_message___Hit_return_0000c428[0x19];
        DAT_00015f39_1._1_1_ = s_SY008_Note_message___Hit_return_0000c428[0x1a];
        DAT_00015f39_1._2_1_ = s_SY008_Note_message___Hit_return_0000c428[0x1b];
        DAT_00015f3d = s_SY008_Note_message___Hit_return_0000c428[0x1c];
        DAT_00015f3d_1 = s_SY008_Note_message___Hit_return_0000c428[0x1d];
        DAT_00015f3f = s_SY008_Note_message___Hit_return_0000c428[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb7bc;
        _memcpy(&DAT_00015f40,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb7db;
        _memcpy(&DAT_00015f75,"SY010 Terminal program not set to length => 24",0x2e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb7fa;
        _memcpy(&DAT_00015fa3,"SY011 Error on systemMT processing, Fs-reply = ",0x2f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb819;
        _memcpy(&DAT_00015fd2,"SY012 Do not know that extra param",0x22);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb838;
        _memcpy(&DAT_00015ff4,"SY013 Terminal program not set to Columns => 80",0x2f);
        DAT_00016023 = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0];
        DAT_00016023_1._0_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[1];
        DAT_00016023_1._1_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[2];
        DAT_00016023_1._2_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[3];
        DAT_00016023_1._3_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[4];
        DAT_00016023_1._4_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[5];
        DAT_00016023_1._5_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[6];
        DAT_00016023_1._6_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[7];
        DAT_0001602b = s_ST403_Sub_arg_not_1__2_or_3_0000c530[8];
        DAT_0001602b_1._0_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[9];
        DAT_0001602b_1._1_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[10];
        DAT_0001602b_1._2_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0xb];
        DAT_0001602b_1._3_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0xc];
        DAT_0001602b_1._4_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0xd];
        DAT_0001602b_1._5_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0xe];
        DAT_0001602b_1._6_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0xf];
        DAT_00016033 = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0x10];
        DAT_00016033_1._0_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0x11];
        DAT_00016033_1._1_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0x12];
        DAT_00016033_1._2_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0x13];
        DAT_00016033_1._3_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0x14];
        DAT_00016033_1._4_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0x15];
        DAT_00016033_1._5_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0x16];
        DAT_00016033_1._6_1_ = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0x17];
        DAT_0001603b = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0x18];
        DAT_0001603b_1 = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0x19];
        DAT_0001603d = s_ST403_Sub_arg_not_1__2_or_3_0000c530[0x1a];
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb892;
        _memset(&_stock__b_558,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb8a8;
        _memset(&_stock__b_559,0x20,0x800);
        *(undefined8 *)((long)&local_10 + lVar3) = 0xb8be;
        _memset(&_stock__b_560,0x30,4);
        _stock__initialized = 1;
      }
      *(int *)(_stock__module + 0x60) = *(int *)(_stock__module + 0x60) + 1;
      *(undefined8 *)((long)&local_10 + lVar3) = 0x841;
      _cob_set_environment(&_c_1,&_c_2);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x854;
      _cob_set_environment(&_c_3,&_c_2);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x85d;
      uVar4 = _cob_intr_current_date(0);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x86c;
      _cob_move(uVar4,&_stock__f_137);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x87a;
      _cob_screen_line_col(&_stock__f_60,0);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x896;
      iVar2 = _cob_cmp_numdisp(&DAT_00010097,3,0x18,0);
      if (iVar2 < 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x8bc;
        _cob_display_field(&_stock__f_553,0x400,"p",&_c_4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x8dc;
        _cob_accept_field(&_stock__f_54,0,"p",&_c_5);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x8f2;
        _cob_screen_line_col(&_stock__f_59,1);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x90e;
        iVar2 = _cob_cmp_numdisp(&DAT_00010094,3,0x50,0);
        if (-1 < iVar2) {
          local_1010 = 0x20;
          local_1018 = 0x98f;
          local_1088 = &local_1018;
          do {
            puVar5 = local_1088 + 2;
            *(undefined4 *)(local_1088 + 3) = 0x1c;
            *puVar5 = &LAB_00002953;
            *(undefined8 *)((long)&local_10 + lVar3) = 0x2800;
            _cob_get_environment(&_c_56,&_stock__f_25);
            *(undefined8 *)((long)&local_10 + lVar3) = 0x2813;
            _cob_get_environment(&_c_57,&_stock__f_24);
            if ((_stock__b_25 == ' ') || (_stock__b_24 == ' ')) {
              *(undefined8 *)((long)&local_10 + lVar3) = 0x2856;
              _cob_display_field(&_stock__f_552,&DAT_00001400,"p",&_c_58);
              *(undefined8 *)((long)&local_10 + lVar3) = 0x287e;
              _cob_display_field(&_stock__f_551,0x1000,"pf",&_c_59,&_c_7);
              *(undefined8 *)((long)&local_10 + lVar3) = 0x289e;
              _cob_accept_field(&_stock__f_54,0,"p",&_c_60);
              if (*(long *)PTR____stack_chk_guard_0000d008 != local_10) goto LAB_0000ba8a;
              *(undefined8 *)((long)&local_10 + lVar3) = 0x28cc;
              _cob_stop_run(_stock__b_2);
            }
            if ((_stock__b_25 == '\\') || (_stock__b_25 == '/')) {
              _stock__b_23 = _stock__b_25;
            }
            piVar1 = (int *)(local_1088 + 3);
            local_1088 = puVar5;
            if (*piVar1 == 0x1c) {
                    /* WARNING: Could not recover jumptable at 0x0000ba88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar6 = (*(code *)*puVar5)();
              return uVar6;
            }
          } while( true );
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x934;
        _cob_display_field(&_stock__f_556,0x400,"p",&_c_4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x954;
        _cob_accept_field(&_stock__f_54,0,"p",&_c_5);
      }
      if (*(int *)(_stock__module + 0x60) != 0) {
        *(int *)(_stock__module + 0x60) = *(int *)(_stock__module + 0x60) + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar3) = 0x9f8f;
      _cob_module_leave(_stock__module);
      local_104c = _stock__b_2;
    }
    else {
      local_104c = 0xffffffff;
    }
  }
LAB_0000ba53:
  if (*(long *)PTR____stack_chk_guard_0000d008 == local_10) {
    return (ulong)local_104c;
  }
LAB_0000ba8a:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_0000ba8f;
  ___stack_chk_fail();
}


// ========================================
// Function: _stock_module_init
// Address:  0000bb00
// ========================================

void _stock_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "stock";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:22";
  *(char **)(param_1 + 0x20) = "stock.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db16;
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
// Address:  0000bc6f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bc6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000e000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000bc75
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bc75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000e008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  0000bc7b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bc7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000e010)();
  return;
}


// ========================================
// Function: _cob_accept_date
// Address:  0000bc81
// ========================================

void _cob_accept_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bc81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_0000e018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000bc87
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bc87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_date_5_0000e020)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  0000bc8d
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bc8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000e028)();
  return;
}


// ========================================
// Function: _cob_call_field
// Address:  0000bc93
// ========================================

void _cob_call_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bc93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_0000e030)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000bc99
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bc99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_call_field_5_0000e038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000bc9f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bc9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000e040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000bca5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bca5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000e048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000bcab
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bcab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000e050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000bcb1
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bcb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000e058)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  0000bcb7
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bcb7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000e060)();
  return;
}


// ========================================
// Function: _cob_intr_current_date
// Address:  0000bcbd
// ========================================

void _cob_intr_current_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bcbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_0000e068)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  0000bcc3
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bcc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_current_date_5_0000e070)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  0000bcc9
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bcc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_0000e078)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0000bccf
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bccf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_0000e080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000bcd5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bcd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_0000e088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000bcdb
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bcdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000e090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000bce1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bce1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000e098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000bce7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bce7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000e0a0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000bced
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bced. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000e0a8)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0000bcf3
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bcf3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000e0b0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000bcf9
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bcf9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_0000e0b8)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000bcff
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bcff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000e0c0)();
  return;
}


// ========================================
// Function: _cob_set_int
// Address:  0000bd05
// ========================================

void _cob_set_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bd05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000e0c8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  0000bd0b
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bd0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_int_5_0000e0d0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000bd11
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bd11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_0000e0d8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000bd17
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bd17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000e0e0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000bd1d
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bd1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000e0e8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000bd23
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bd23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000e0f0)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0000bd29
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bd29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000e0f8)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000bd2f
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bd2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_0000e100)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000bd35
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bd35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000e108)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000bd3b
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bd3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_0000e110)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000bd41
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bd41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_0000e118)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000bd47
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bd47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_0000e120)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000bd4d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000bd4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_0000e128)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000bd53
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000bd53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000e130)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000bd59
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000bd59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000e138)();
  return pvVar1;
}



// Summary: 44 functions decompiled, 0 failed
