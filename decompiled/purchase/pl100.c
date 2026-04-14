// Ghidra decompiled output for: pl100.dylib
// Decompiled at: Mon Apr 06 12:00:04 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl100.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl100
// Address:  00000710
// ========================================

void _pl100(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _pl100_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _pl100_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl100_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5,undefined8 param_6)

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
  code *local_1278;
  code **local_1238;
  undefined8 local_1230;
  undefined *local_1228;
  undefined *local_1220;
  undefined8 local_1218;
  undefined8 local_1210;
  long local_1208;
  undefined8 local_1200;
  undefined8 *local_11f8;
  undefined8 local_11f0;
  long local_11e8;
  undefined8 local_11e0;
  int local_11d8;
  uint local_11d4;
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
  local_11d8 = param_1;
  auVar9 = ____chkstk_darwin();
  local_11e8 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000e008;
  local_1210 = 0;
  local_1218 = 0;
  local_1200 = param_6;
  local_11f8 = param_5;
  local_11f0 = param_4;
  local_11e0 = param_2;
  if (local_11d8 < 0) {
    if (local_11d8 == -10) {
      local_11d4 = 0;
    }
    else {
      if (local_11d8 != -0x14) {
        if (_pl100__initialized == 0) {
          local_11d4 = 0;
          goto LAB_0000ccdf;
        }
        if ((_pl100__module != 0) && (*(int *)(_pl100__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000cd16;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xcb75;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl100__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xcb9c;
          _cob_close(_pl100__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbac;
        _cob_file_free(&_pl100__h_PRINT_FILE,0);
        _pl100__call_acas032 = (code *)0x0;
        _pl100__call_acas030 = (code *)0x0;
        _pl100__call_acas029 = (code *)0x0;
        _pl100__call_acas026 = (code *)0x0;
        _pl100__call_acas023 = (code *)0x0;
        _pl100__call_acas022 = (code *)0x0;
        _pl100__call_acas019 = (code *)0x0;
        _pl100__call_acas017 = (code *)0x0;
        _pl100__call_acas016 = (code *)0x0;
        _pl100__call_acas015 = (code *)0x0;
        _pl100__call_acas014 = (code *)0x0;
        _pl100__call_acas013 = (code *)0x0;
        _pl100__call_acas012 = (code *)0x0;
        _pl100__call_acas011 = (code *)0x0;
        _pl100__call_acas010 = (code *)0x0;
        _pl100__call_acas008 = (code *)0x0;
        _pl100__call_acas007 = (code *)0x0;
        _pl100__call_acas006 = (code *)0x0;
        _pl100__call_acas005 = (code *)0x0;
        _pl100__call_acas004 = (code *)0x0;
        _pl100__call_acas000 = (code *)0x0;
        _pl100__call_maps04 = (code *)0x0;
        _pl100__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xccb4;
        _cob_module_free(&_pl100__module);
        _pl100__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xccca;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_11d4 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x8aa;
    iVar6 = _cob_module_global_enter(&_pl100__module,&local_1208,0,local_11d8,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl100__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000bbac;
      if (_pl100__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbbd9;
        _pl100_module_init(_pl100__module);
        *(undefined8 *)(_pl100__module + 0x38) = 0;
        *(undefined **)(_pl100__module + 0x40) = &_pl100__f_723;
        *(undefined8 *)(_pl100__module + 0x48) = 0;
        *(undefined8 *)(_pl100__module + 0x98) = 0;
        *(undefined8 *)(_pl100__module + 0xa0) = 0;
        *(undefined8 *)(_pl100__module + 0xa8) = 0;
        *(undefined8 *)(_pl100__module + 0xb0) = 0;
        *(undefined8 *)(_pl100__module + 0xc0) = 0;
        *(undefined8 *)(_pl100__module + 0xb8) = 0;
        *(undefined8 *)(_pl100__module + 200) = 0;
        *(undefined8 *)(_pl100__module + 0xd0) = 0;
        *(undefined8 *)(_pl100__module + 0xd8) = 0;
        *(undefined8 *)(_pl100__module + 0xe0) = 0;
        *(undefined8 *)(_pl100__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbcdb;
        _cob_set_cancel(_pl100__module);
        _pl100__b_2 = 0;
        _pl100__b_19 = s_PL100__3_02_16__0000d73d[0];
        _pl100__b_19_1._0_1_ = s_PL100__3_02_16__0000d73d[1];
        _pl100__b_19_1._1_1_ = s_PL100__3_02_16__0000d73d[2];
        _pl100__b_19_1._2_1_ = s_PL100__3_02_16__0000d73d[3];
        _pl100__b_19_1._3_1_ = s_PL100__3_02_16__0000d73d[4];
        _pl100__b_19_1._4_1_ = s_PL100__3_02_16__0000d73d[5];
        _pl100__b_19_1._5_1_ = s_PL100__3_02_16__0000d73d[6];
        _pl100__b_19_1._6_1_ = s_PL100__3_02_16__0000d73d[7];
        DAT_0000fd88 = s_PL100__3_02_16__0000d73d[8];
        DAT_0000fd88_1._0_1_ = s_PL100__3_02_16__0000d73d[9];
        DAT_0000fd88_1._1_1_ = s_PL100__3_02_16__0000d73d[10];
        DAT_0000fd88_1._2_1_ = s_PL100__3_02_16__0000d73d[0xb];
        DAT_0000fd8c = s_PL100__3_02_16__0000d73d[0xc];
        DAT_0000fd8c_1 = s_PL100__3_02_16__0000d73d[0xd];
        DAT_0000fd8e = s_PL100__3_02_16__0000d73d[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd2f;
        _memset(&_pl100__b_20,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd47;
        _memcpy(&_pl100__b_21,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd63;
        _memcpy(&DAT_0000fe25,"Smart_Tank_7300                                 ",0x30);
        DAT_0000fe55 = s_prt_1_0000d7f4[0];
        DAT_0000fe55_1._0_1_ = s_prt_1_0000d7f4[1];
        DAT_0000fe55_1._1_1_ = s_prt_1_0000d7f4[2];
        DAT_0000fe55_1._2_1_ = s_prt_1_0000d7f4[3];
        DAT_0000fe55_1._3_1_ = s_prt_1_0000d7f4[4];
        DAT_0000fe55_1._4_1_ = s_prt_1_0000d7f4[5];
        DAT_0000fe55_1._5_1_ = s_prt_1_0000d7f4[6];
        DAT_0000fe55_1._6_1_ = s_prt_1_0000d7f4[7];
        DAT_0000fe5d = s_prt_1_0000d7f4[8];
        DAT_0000fe5d_1._0_1_ = s_prt_1_0000d7f4[9];
        DAT_0000fe5d_1._1_1_ = s_prt_1_0000d7f4[10];
        DAT_0000fe5d_1._2_1_ = s_prt_1_0000d7f4[0xb];
        DAT_0000fe5d_1._3_1_ = s_prt_1_0000d7f4[0xc];
        DAT_0000fe5d_1._4_1_ = s_prt_1_0000d7f4[0xd];
        DAT_0000fe5d_1._5_1_ = s_prt_1_0000d7f4[0xe];
        DAT_0000fe5d_1._6_1_ = s_prt_1_0000d7f4[0xf];
        DAT_0000fe65 = s_prt_1_0000d7f4[0x10];
        DAT_0000fe65_1._0_1_ = s_prt_1_0000d7f4[0x11];
        DAT_0000fe65_1._1_1_ = s_prt_1_0000d7f4[0x12];
        DAT_0000fe65_1._2_1_ = s_prt_1_0000d7f4[0x13];
        DAT_0000fe65_1._3_1_ = s_prt_1_0000d7f4[0x14];
        DAT_0000fe65_1._4_1_ = s_prt_1_0000d7f4[0x15];
        DAT_0000fe65_1._5_1_ = s_prt_1_0000d7f4[0x16];
        DAT_0000fe65_1._6_1_ = s_prt_1_0000d7f4[0x17];
        _pl100__b_25 = s_prt_1_0000d7f4[0];
        _pl100__b_25_1._0_1_ = s_prt_1_0000d7f4[1];
        _pl100__b_25_1._1_1_ = s_prt_1_0000d7f4[2];
        _pl100__b_25_1._2_1_ = s_prt_1_0000d7f4[3];
        _pl100__b_25_1._3_1_ = s_prt_1_0000d7f4[4];
        _pl100__b_25_1._4_1_ = s_prt_1_0000d7f4[5];
        _pl100__b_25_1._5_1_ = s_prt_1_0000d7f4[6];
        _pl100__b_25_1._6_1_ = s_prt_1_0000d7f4[7];
        DAT_0000fe78 = s_prt_1_0000d7f4[8];
        DAT_0000fe78_1._0_1_ = s_prt_1_0000d7f4[9];
        DAT_0000fe78_1._1_1_ = s_prt_1_0000d7f4[10];
        DAT_0000fe78_1._2_1_ = s_prt_1_0000d7f4[0xb];
        DAT_0000fe78_1._3_1_ = s_prt_1_0000d7f4[0xc];
        DAT_0000fe78_1._4_1_ = s_prt_1_0000d7f4[0xd];
        DAT_0000fe78_1._5_1_ = s_prt_1_0000d7f4[0xe];
        DAT_0000fe78_1._6_1_ = s_prt_1_0000d7f4[0xf];
        DAT_0000fe80 = s_prt_1_0000d7f4[0x10];
        DAT_0000fe80_1._0_1_ = s_prt_1_0000d7f4[0x11];
        DAT_0000fe80_1._1_1_ = s_prt_1_0000d7f4[0x12];
        DAT_0000fe80_1._2_1_ = s_prt_1_0000d7f4[0x13];
        DAT_0000fe80_1._3_1_ = s_prt_1_0000d7f4[0x14];
        DAT_0000fe80_1._4_1_ = s_prt_1_0000d7f4[0x15];
        DAT_0000fe80_1._5_1_ = s_prt_1_0000d7f4[0x16];
        DAT_0000fe80_1._6_1_ = s_prt_1_0000d7f4[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdcd;
        _memset(&_pl100__b_26,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbde4;
        _memset(&DAT_0000fe9a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdfa;
        _memset(&_pl100__b_51,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe11;
        _memset(&DAT_0000fea3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe2b;
        _memset(&DAT_0000fea7,0x30,2);
        DAT_0000fea9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe4c;
        _memset(&DAT_0000feaa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe66;
        _memset(&DAT_0000feb2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe83;
        _memset(&DAT_000100bf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbea0;
        _memset(&DAT_000102cc,0x20,0x16);
        DAT_000102e2 = 0x20;
        DAT_000102e3 = 0x30;
        DAT_000102e4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbed2;
        _memset(&DAT_000102e5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbeef;
        _memset(&DAT_000102e8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf0c;
        _memset(&DAT_000102ed,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf29;
        _memset(&DAT_000104ed,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf46;
        _memset(&DAT_000104f2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf63;
        _memset(&DAT_00010532,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf80;
        _memset(&DAT_00010619,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf9d;
        _memset(&DAT_0001061b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfba;
        _memset(&DAT_00010622,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfd7;
        _memset(&DAT_0001062e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbff4;
        _memset(&DAT_0001063a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc011;
        _memset(&DAT_00010646,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc02e;
        _memset(&DAT_00010666,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc04b;
        _memset(&DAT_000106a6,0x20,5);
        DAT_000106ab = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc06f;
        _memset(&DAT_000106ac,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc085;
        _memset(&_pl100__b_122,0x20,0xd);
        _pl100__b_136 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0a6;
        _memset(&DAT_000106d1,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0c0;
        _memset(&DAT_000106d4,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0da;
        _memset(&DAT_000106d6,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0f4;
        _memset(&DAT_000106d8,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc10e;
        _memset(&DAT_000106da,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc121;
        _cob_move(&_cob_all_zero,&_pl100__f_143);
        DAT_000106e5 = 0;
        DAT_000106e6 = 0;
        DAT_000106e7 = 0x30;
        DAT_000106e8 = 0;
        _DAT_000106e9 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc153;
        _cob_set_packed_zero(&_pl100__f_149);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc15f;
        _cob_set_packed_zero(&_pl100__f_150);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc16b;
        _cob_set_packed_zero(&_pl100__f_151);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc177;
        _cob_set_packed_zero(&_pl100__f_152);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc183;
        _cob_set_packed_zero(&_pl100__f_153);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc18f;
        _cob_set_packed_zero(&_pl100__f_154);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc19b;
        _cob_set_packed_zero(&_pl100__f_155);
        DAT_00010710 = 0;
        DAT_00010714 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1c5;
        _memset(&_pl100__b_158,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc1db;
        _memset(&_pl100__b_159,0x20,0x16);
        _pl100__b_181 = s_PL002_Note_error_and_hit_return_0000d80d[0];
        _pl100__b_181_1._0_1_ = s_PL002_Note_error_and_hit_return_0000d80d[1];
        _pl100__b_181_1._1_1_ = s_PL002_Note_error_and_hit_return_0000d80d[2];
        _pl100__b_181_1._2_1_ = s_PL002_Note_error_and_hit_return_0000d80d[3];
        _pl100__b_181_1._3_1_ = s_PL002_Note_error_and_hit_return_0000d80d[4];
        _pl100__b_181_1._4_1_ = s_PL002_Note_error_and_hit_return_0000d80d[5];
        _pl100__b_181_1._5_1_ = s_PL002_Note_error_and_hit_return_0000d80d[6];
        _pl100__b_181_1._6_1_ = s_PL002_Note_error_and_hit_return_0000d80d[7];
        DAT_00010758 = s_PL002_Note_error_and_hit_return_0000d80d[8];
        DAT_00010758_1._0_1_ = s_PL002_Note_error_and_hit_return_0000d80d[9];
        DAT_00010758_1._1_1_ = s_PL002_Note_error_and_hit_return_0000d80d[10];
        DAT_00010758_1._2_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0xb];
        DAT_00010758_1._3_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0xc];
        DAT_00010758_1._4_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0xd];
        DAT_00010758_1._5_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0xe];
        DAT_00010758_1._6_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0xf];
        DAT_00010760 = s_PL002_Note_error_and_hit_return_0000d80d[0x10];
        DAT_00010760_1._0_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0x11];
        DAT_00010760_1._1_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0x12];
        DAT_00010760_1._2_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0x13];
        DAT_00010760_1._3_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0x14];
        DAT_00010760_1._4_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0x15];
        DAT_00010760_1._5_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0x16];
        DAT_00010760_1._6_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0x17];
        DAT_00010768 = s_PL002_Note_error_and_hit_return_0000d80d[0x18];
        DAT_00010768_1._0_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0x19];
        DAT_00010768_1._1_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0x1a];
        DAT_00010768_1._2_1_ = s_PL002_Note_error_and_hit_return_0000d80d[0x1b];
        DAT_0001076c = s_PL002_Note_error_and_hit_return_0000d80d[0x1c];
        DAT_0001076c_1 = s_PL002_Note_error_and_hit_return_0000d80d[0x1d];
        DAT_0001076e = s_PL002_Note_error_and_hit_return_0000d80d[0x1e];
        DAT_0001076f = s_PL132_Err_on_Batch_file_write___0000d82d[0];
        DAT_0001076f_1._0_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[1];
        DAT_0001076f_1._1_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[2];
        DAT_0001076f_1._2_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[3];
        DAT_0001076f_1._3_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[4];
        DAT_0001076f_1._4_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[5];
        DAT_0001076f_1._5_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[6];
        DAT_0001076f_1._6_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[7];
        DAT_00010777 = s_PL132_Err_on_Batch_file_write___0000d82d[8];
        DAT_00010777_1._0_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[9];
        DAT_00010777_1._1_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[10];
        DAT_00010777_1._2_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0xb];
        DAT_00010777_1._3_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0xc];
        DAT_00010777_1._4_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0xd];
        DAT_00010777_1._5_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0xe];
        DAT_00010777_1._6_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0xf];
        DAT_0001077f = s_PL132_Err_on_Batch_file_write___0000d82d[0x10];
        DAT_0001077f_1._0_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0x11];
        DAT_0001077f_1._1_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0x12];
        DAT_0001077f_1._2_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0x13];
        DAT_0001077f_1._3_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0x14];
        DAT_0001077f_1._4_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0x15];
        DAT_0001077f_1._5_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0x16];
        DAT_0001077f_1._6_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0x17];
        DAT_00010787 = s_PL132_Err_on_Batch_file_write___0000d82d[0x18];
        DAT_00010787_1._0_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0x19];
        DAT_00010787_1._1_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0x1a];
        DAT_00010787_1._2_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0x1b];
        DAT_00010787_1._3_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0x1c];
        DAT_00010787_1._4_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0x1d];
        DAT_00010787_1._5_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0x1e];
        DAT_00010787_1._6_1_ = s_PL132_Err_on_Batch_file_write___0000d82d[0x1f];
        DAT_0001078f = s_PL137_Payments_Not_Proofed_0000d84e[0];
        DAT_0001078f_1._0_1_ = s_PL137_Payments_Not_Proofed_0000d84e[1];
        DAT_0001078f_1._1_1_ = s_PL137_Payments_Not_Proofed_0000d84e[2];
        DAT_0001078f_1._2_1_ = s_PL137_Payments_Not_Proofed_0000d84e[3];
        DAT_0001078f_1._3_1_ = s_PL137_Payments_Not_Proofed_0000d84e[4];
        DAT_0001078f_1._4_1_ = s_PL137_Payments_Not_Proofed_0000d84e[5];
        DAT_0001078f_1._5_1_ = s_PL137_Payments_Not_Proofed_0000d84e[6];
        DAT_0001078f_1._6_1_ = s_PL137_Payments_Not_Proofed_0000d84e[7];
        DAT_00010797 = s_PL137_Payments_Not_Proofed_0000d84e[8];
        DAT_00010797_1._0_1_ = s_PL137_Payments_Not_Proofed_0000d84e[9];
        DAT_00010797_1._1_1_ = s_PL137_Payments_Not_Proofed_0000d84e[10];
        DAT_00010797_1._2_1_ = s_PL137_Payments_Not_Proofed_0000d84e[0xb];
        DAT_00010797_1._3_1_ = s_PL137_Payments_Not_Proofed_0000d84e[0xc];
        DAT_00010797_1._4_1_ = s_PL137_Payments_Not_Proofed_0000d84e[0xd];
        DAT_00010797_1._5_1_ = s_PL137_Payments_Not_Proofed_0000d84e[0xe];
        DAT_00010797_1._6_1_ = s_PL137_Payments_Not_Proofed_0000d84e[0xf];
        DAT_0001079f = s_PL137_Payments_Not_Proofed_0000d84e[0x10];
        DAT_0001079f_1._0_1_ = s_PL137_Payments_Not_Proofed_0000d84e[0x11];
        DAT_0001079f_1._1_1_ = s_PL137_Payments_Not_Proofed_0000d84e[0x12];
        DAT_0001079f_1._2_1_ = s_PL137_Payments_Not_Proofed_0000d84e[0x13];
        DAT_0001079f_1._3_1_ = s_PL137_Payments_Not_Proofed_0000d84e[0x14];
        DAT_0001079f_1._4_1_ = s_PL137_Payments_Not_Proofed_0000d84e[0x15];
        DAT_0001079f_1._5_1_ = s_PL137_Payments_Not_Proofed_0000d84e[0x16];
        DAT_0001079f_1._6_1_ = s_PL137_Payments_Not_Proofed_0000d84e[0x17];
        DAT_000107a7 = s_PL137_Payments_Not_Proofed_0000d84e[0x18];
        DAT_000107a7_1 = s_PL137_Payments_Not_Proofed_0000d84e[0x19];
        _pl100__b_185 = 0x31;
        DAT_000107b1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2c3;
        _memset(&DAT_000107b2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2d9;
        _memset(&_pl100__b_191,0x20,0x71);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2ef;
        _memset(&_pl100__b_236,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc309;
        _memset(&DAT_00010847,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc323;
        _memset(&DAT_00010849,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc33d;
        _memset(&DAT_00010903,0,0x2f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc349;
        _cob_set_packed_zero(&_pl100__f_263);
        local_1230 = 6;
        local_1228 = &DAT_00010938;
        local_1220 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc382;
        _cob_set_packed_zero(&local_1230);
        local_1230 = 6;
        local_1228 = &DAT_0001093e;
        local_1220 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3bb;
        _cob_set_packed_zero(&local_1230);
        local_1230 = 6;
        local_1228 = &DAT_00010944;
        local_1220 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3f4;
        _cob_set_packed_zero(&local_1230);
        local_1230 = 6;
        local_1228 = &DAT_0001094a;
        local_1220 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc42d;
        _cob_set_packed_zero(&local_1230);
        local_1230 = 6;
        local_1228 = &DAT_00010950;
        local_1220 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc466;
        _cob_set_packed_zero(&local_1230);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc472;
        _cob_set_packed_zero(&_pl100__f_272);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc48f;
        _memset(&DAT_0001095c,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4ac;
        _memset(&DAT_00010960,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4c2;
        _memset(&_pl100__b_275,0x30,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4d9;
        _memset(&DAT_0001097c,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4e5;
        _cob_set_packed_zero(&_pl100__f_298);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4f1;
        _cob_set_packed_zero(&_pl100__f_299);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4fd;
        _cob_set_packed_zero(&_pl100__f_300);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc509;
        _cob_set_packed_zero(&_pl100__f_301);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc523;
        _memset(&DAT_000109a4,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc53d;
        _memset(&DAT_000109bc,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc557;
        _memset(&DAT_000109be,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc571;
        _memset(&DAT_000109c0,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc58b;
        _memset(&DAT_000109c8,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5a5;
        _memset(&DAT_000109cb,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5bb;
        _memset(&_pl100__b_311,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5d5;
        _memset(&DAT_000109d3,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5ef;
        _memset(&DAT_000109d9,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc606;
        _memset(&DAT_000109f4,0,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc612;
        _cob_set_packed_zero(&_pl100__f_323);
        local_1230 = 6;
        local_1228 = &DAT_00010a06;
        local_1220 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc649;
        _cob_set_packed_zero(&local_1230);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc655;
        _cob_set_packed_zero(&_pl100__f_325);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc66b;
        _memset(&_pl100__b_326,0x30,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc685;
        _memset(&DAT_00010a2f,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc69f;
        _memset(&DAT_00010a39,0x30,0x1a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6b9;
        _memset(&DAT_00010a53,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6d3;
        _memset(&DAT_00010a73,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6ed;
        _memset(&DAT_00010a7b,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc707;
        _memset(&DAT_00010a7d,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc71d;
        _memset(&_pl100__b_343,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 50999;
        _memset(&DAT_00010a9a,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc751;
        _memset(&DAT_00010aa4,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc76b;
        _memset(&DAT_00010ab7,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc785;
        _memset(&DAT_00010ad7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc79f;
        _memset(&DAT_00010ad9,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7b9;
        _memset(&DAT_00010adb,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7cf;
        _memset(&_pl100__b_356,0x20,0x38);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7eb;
        _memcpy(&DAT_00010b28,"Cash Posting Report                                                 "
                ,0x44);
        DAT_00010b6c = s_Page_0000d8ae[0];
        DAT_00010b6c_1._0_1_ = s_Page_0000d8ae[1];
        DAT_00010b6c_1._1_1_ = s_Page_0000d8ae[2];
        DAT_00010b6c_1._2_1_ = s_Page_0000d8ae[3];
        DAT_00010b70 = s_Page_0000d8ae[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc816;
        _cob_move(&_cob_all_zero,&_pl100__f_360);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc82c;
        _memset(&_pl100__b_361,0x20,0x38);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc846;
        _memset(&DAT_00010bb8,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc860;
        _memset(&DAT_00010bcb,0x20,0x2f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc87a;
        _memset(&DAT_00010bfa,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc892;
        _memcpy(&_pl100__b_366," Number   ---Date--- <-----------Supplier------------>  --Type--   "
                ,0x43);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8ae;
        _memcpy(&DAT_00010c53," Old Balance    New Balance    Payment   Deduction   Apportioned ",
                0x41);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8c1;
        _cob_move(&_cob_all_zero,&_pl100__f_370);
        DAT_00010ca5 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8db;
        _cob_move(&_cob_all_zero,&_pl100__f_372);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8f5;
        _memset(&DAT_00010caa,0x20,0x2c);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc90f;
        _memset(&DAT_00010cd6,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc929;
        _memset(&DAT_00010cda,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc93c;
        _cob_move(&_cob_all_zero,&_pl100__f_378);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc956;
        _memset(&DAT_00010cf0,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc969;
        _cob_move(&_cob_all_zero,&_pl100__f_380);
        DAT_00010cfe = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc983;
        _cob_move(&_cob_all_zero,&_pl100__f_382);
        DAT_00010d0a = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc99d;
        _cob_move(&_cob_all_zero,&_pl100__f_384);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9b7;
        _memset(&DAT_00010d16,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9ca;
        _cob_move(&_cob_all_zero,&_pl100__f_386);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9e0;
        _memset(&_pl100__b_723,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9f4;
        _cob_file_malloc(&_pl100__h_PRINT_FILE,0,0);
        *_pl100__h_PRINT_FILE = "print-file";
        _pl100__h_PRINT_FILE[1] = &_pl100__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca2d;
        _memset(&_pl100__h_PRINT_FILE_status,0x30,2);
        _pl100__h_PRINT_FILE[2] = &_c_23;
        _pl100__h_PRINT_FILE[3] = &_pl100__f_18;
        _pl100__h_PRINT_FILE[4] = 0;
        _pl100__h_PRINT_FILE[10] = 0;
        _pl100__h_PRINT_FILE[0xb] = 0x84;
        _pl100__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl100__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl100__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl100__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl100__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl100__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl100__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl100__h_PRINT_FILE + 0xf) = 0;
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcaf4;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb07;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _pl100__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x936;
      _cob_decimal_alloc(2,&local_1210,&local_1218);
      *(int *)(_pl100__module + 0x60) = *(int *)(_pl100__module + 0x60) + 1;
      __pl100__last_b_387 = local_11e0;
      __pl100__last_b_395 = local_11e8;
      __pl100__last_b_653 = local_11f0;
      __pl100__last_b_722 = local_11f8;
      __pl100__last_b_677 = local_1200;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x99f;
      _cob_move(&_pl100__f_19,&_pl100__f_357);
      _DAT_0000fe25 = *(undefined4 *)(local_11e8 + 0xe3);
      uRam000000000000fe29 = *(undefined4 *)(local_11e8 + 0xe7);
      uRam000000000000fe2d = *(undefined4 *)(local_11e8 + 0xeb);
      uRam000000000000fe31 = *(undefined4 *)(local_11e8 + 0xef);
      _DAT_0000fe35 = *(undefined4 *)(local_11e8 + 0xf3);
      uRam000000000000fe39 = *(undefined4 *)(local_11e8 + 0xf7);
      uRam000000000000fe3d = *(undefined4 *)(local_11e8 + 0xfb);
      uRam000000000000fe41 = *(undefined4 *)(local_11e8 + 0xff);
      _DAT_0000fe45 = *(undefined4 *)(local_11e8 + 0x103);
      uRam000000000000fe49 = *(undefined4 *)(local_11e8 + 0x107);
      uRam000000000000fe4d = *(undefined4 *)(local_11e8 + 0x10b);
      uRam000000000000fe51 = *(undefined4 *)(local_11e8 + 0x10f);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9ea;
      _cob_set_environment(&_c_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9fd;
      _cob_set_environment(&_c_4,&_c_3);
      local_1238 = &local_1018;
      local_1010 = 0x2c;
      local_1018 = (code *)&LAB_00000a33;
      _DAT_0001073c = *local_11f8;
      DAT_00010744 = *(undefined2 *)(local_11f8 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x477f;
      iVar6 = _cob_cmp_numdisp(local_11e8 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_11e8 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x47af;
      iVar6 = _cob_cmp_numdisp(local_11e8 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x47d8;
        iVar6 = _cob_cmp_numdisp(local_11e8 + 0x147,1,2,0);
        uVar3 = _DAT_0001073c;
        if (iVar6 == 0) {
          uVar2 = DAT_0001073c;
          _pl100__b_159 = DAT_0001073c;
          uVar5 = DAT_0001073f;
          _DAT_0001073c = CONCAT62(DAT_0001073c_2,uVar5);
          uVar4 = _DAT_0001073c;
          _DAT_00010741 = SUB83(uVar3,5);
          _DAT_0001073c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0001073c =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000d665._0_8_,4),*(undefined4 *)((long)local_11f8 + 6));
          uVar3 = _DAT_0001073c;
          DAT_0001073c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000d665._0_8_,7);
          _DAT_0001073c = (undefined5)uVar3;
          _DAT_0001073c = CONCAT25(*(undefined2 *)((long)local_11f8 + 3),_DAT_0001073c);
          DAT_00010744 = *(undefined2 *)local_11f8;
        }
      }
      if (local_1010 == 0x2c) {
        local_1278 = local_1018;
      }
      else {
        local_38 = &_pl100__f_26;
        *(undefined4 *)(local_1208 + 0x7c) = 1;
        *(undefined4 *)(local_1208 + 0xac) = 0;
        if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_1208 + 0x78) = 0;
        }
        bVar8 = true;
        if (_pl100__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_1208 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4938;
          _pl100__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x494c;
        _pl100__b_2 = (*_pl100__call_maps04)(&_pl100__b_26);
        if (local_1010 == 0x30) {
          local_1278 = local_1018;
        }
        else {
          while( true ) {
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_28 = &_pl100__f_677;
            local_20 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 4;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4a67;
              _pl100__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4a93;
            _pl100__b_2 = (*_pl100__call_acas000)
                                    (local_11e8,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x35) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_133;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4bc0;
              _pl100__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4bf7;
            _pl100__b_2 = (*_pl100__call_acas004)
                                    (local_11e8,0x106ca,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x36) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_125;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4d24;
              _pl100__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4d5b;
            _pl100__b_2 = (*_pl100__call_acas005)
                                    (local_11e8,0x106c2,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x37) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_326;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4e88;
              _pl100__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4ebb;
            _pl100__b_2 = (*_pl100__call_acas006)
                                    (local_11e8,&_pl100__b_326,&_pl100__b_51,local_1200,
                                     &_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x38) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_275;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4fe8;
              _pl100__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x501b;
            _pl100__b_2 = (*_pl100__call_acas007)
                                    (local_11e8,&_pl100__b_275,&_pl100__b_51,local_1200,
                                     &_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x39) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_343;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5148;
              _pl100__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x517b;
            _pl100__b_2 = (*_pl100__call_acas008)
                                    (local_11e8,&_pl100__b_343,&_pl100__b_51,local_1200,
                                     &_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x3a) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_126;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x52a8;
              _pl100__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x52df;
            _pl100__b_2 = (*_pl100__call_acas010)
                                    (local_11e8,0x106c3,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x3b) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_127;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5405;
              _pl100__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x543c;
            _pl100__b_2 = (*_pl100__call_acas011)
                                    (local_11e8,0x106c4,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x3c) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_128;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5569;
              _pl100__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x55a0;
            _pl100__b_2 = (*_pl100__call_acas012)
                                    (local_11e8,0x106c5,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x3d) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_311;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x56cd;
              _pl100__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5700;
            _pl100__b_2 = (*_pl100__call_acas013)
                                    (local_11e8,&_pl100__b_311,&_pl100__b_51,local_1200,
                                     &_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x3e) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_129;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x582d;
              _pl100__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5864;
            _pl100__b_2 = (*_pl100__call_acas014)
                                    (local_11e8,0x106c6,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x3f) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_130;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5991;
              _pl100__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x59c8;
            _pl100__b_2 = (*_pl100__call_acas015)
                                    (local_11e8,0x106c7,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x40) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_133;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5af5;
              _pl100__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5b2c;
            _pl100__b_2 = (*_pl100__call_acas016)
                                    (local_11e8,0x106ca,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x41) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_131;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5c59;
              _pl100__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5c90;
            _pl100__b_2 = (*_pl100__call_acas017)
                                    (local_11e8,0x106c8,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x42) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_134;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5dbd;
              _pl100__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5df4;
            _pl100__b_2 = (*_pl100__call_acas019)
                                    (local_11e8,0x106cb,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x43) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_236;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5f21;
              _pl100__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5f54;
            _pl100__b_2 = (*_pl100__call_acas022)
                                    (local_11e8,&_pl100__b_236,&_pl100__b_51,local_1200,
                                     &_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x44) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_131;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6081;
              _pl100__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x60b8;
            _pl100__b_2 = (*_pl100__call_acas023)
                                    (local_11e8,0x106c8,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x45) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_135;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x61e5;
              _pl100__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x621c;
            _pl100__b_2 = (*_pl100__call_acas026)
                                    (local_11e8,0x106cc,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x46) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_191;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6349;
              _pl100__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x637c;
            _pl100__b_2 = (*_pl100__call_acas029)
                                    (local_11e8,&_pl100__b_191,&_pl100__b_51,local_1200,
                                     &_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x47) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_135;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x64a9;
              _pl100__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x64e0;
            _pl100__b_2 = (*_pl100__call_acas030)
                                    (local_11e8,0x106cc,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x48) {
              local_1278 = *local_1238;
              goto LAB_0000cd0d;
            }
            DAT_000102e3 = 0x31;
            _DAT_0000fa98 = local_11e8;
            local_38 = &_pl100__f_395;
            local_30 = &_pl100__f_132;
            local_28 = &_pl100__f_51;
            _DAT_0000fb58 = local_1200;
            local_20 = &_pl100__f_677;
            local_18 = &_pl100__f_185;
            *(undefined4 *)(local_1208 + 0x7c) = 5;
            *(undefined4 *)(local_1208 + 0xac) = 0;
            if ((*(uint *)(local_1208 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_1208 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl100__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_1208 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x660d;
              _pl100__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6644;
            _pl100__b_2 = (*_pl100__call_acas032)
                                    (local_11e8,0x106c9,&_pl100__b_51,local_1200,&_pl100__b_185);
            if (*(int *)(local_1238 + 1) == 0x49) break;
            _DAT_000106ae = 0x3130;
            DAT_000106b0 = 0x32;
            *(undefined4 *)(local_1238 + 3) = 0x35;
            local_1238[2] = (code *)&LAB_000066b3;
            local_1238 = local_1238 + 2;
          }
          local_1278 = *local_1238;
        }
      }
LAB_0000cd0d:
                    /* WARNING: Could not recover jumptable at 0x0000cd14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1278)();
      return uVar7;
    }
    local_11d4 = 0xffffffff;
  }
LAB_0000ccdf:
  if (*(long *)PTR____stack_chk_guard_0000e008 == local_10) {
    return (ulong)local_11d4;
  }
LAB_0000cd16:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000cd1b;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl100_module_init
// Address:  0000cd20
// ========================================

void _pl100_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl100";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:43";
  *(char **)(param_1 + 0x20) = "pl100.cbl";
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
// Address:  0000ce8f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000f000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000ce95
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000f008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000ce9b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000f010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000cea1
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cea1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000f018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000cea7
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cea7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000f020)();
  return;
}


// ========================================
// Function: _cob_bcd_cmp
// Address:  0000cead
// ========================================

void _cob_bcd_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cead. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000f028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000ceb3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ceb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_bcd_cmp_5_0000f030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000ceb9
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ceb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000f038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000cebf
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cebf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000f040)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000cec5
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cec5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000f048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000cecb
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cecb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000f050)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000ced1
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ced1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000f058)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000ced7
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ced7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000f060)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000cedd
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cedd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000f068)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000cee3
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cee3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000f070)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000cee9
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cee9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_0000f078)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000ceef
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ceef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000f080)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000cef5
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cef5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000f088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000cefb
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cefb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000f090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000cf01
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000f098)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000cf07
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000f0a0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000cf0d
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000f0a8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000cf13
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000f0b0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000cf19
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000f0b8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000cf1f
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000f0c0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000cf25
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000f0c8)();
  return;
}


// ========================================
// Function: _cob_inspect_finish
// Address:  0000cf2b
// ========================================

void _cob_inspect_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000f0d0)();
  return;
}


// ========================================
// Function: _cob_inspect_init
// Address:  0000cf31
// ========================================

void _cob_inspect_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_finish_5_0000f0d8)();
  return;
}


// ========================================
// Function: _cob_inspect_leading
// Address:  0000cf37
// ========================================

void _cob_inspect_leading(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_init_5_0000f0e0)();
  return;
}


// ========================================
// Function: _cob_inspect_start
// Address:  0000cf3d
// ========================================

void _cob_inspect_start(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_leading_5_0000f0e8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000cf43
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_inspect_start_5_0000f0f0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000cf49
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000f0f8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000cf4f
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000f100)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000cf55
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000f108)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000cf5b
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000f110)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000cf61
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000f118)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000cf67
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000f120)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000cf6d
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000f128)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000cf73
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000f130)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000cf79
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000f138)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000cf7f
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000f140)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000cf85
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000f148)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000cf8b
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000f150)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000cf91
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000f158)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000cf97
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000f160)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000cf9d
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000f168)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000cfa3
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000f170)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000cfa9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cfa9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000f178)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000cfaf
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cfaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000f180)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000cfb5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cfb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000f188)();
  return pvVar1;
}



// Summary: 54 functions decompiled, 0 failed
