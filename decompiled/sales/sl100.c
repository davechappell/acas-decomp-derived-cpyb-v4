// Ghidra decompiled output for: sales_sl100.dylib
// Decompiled at: Mon Apr 06 14:20:55 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl100.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl100
// Address:  00000710
// ========================================

void _sl100(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  _sl100_(0,local_38,local_40,local_48,local_50,local_58);
  return;
}


// ========================================
// Function: _sl100_
// Address:  000007f0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl100_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  code *local_1268;
  code **local_1228;
  undefined8 local_1220;
  undefined *local_1218;
  undefined *local_1210;
  undefined8 local_1208;
  undefined8 local_1200;
  long local_11f8;
  undefined8 local_11f0;
  undefined8 *local_11e8;
  undefined8 local_11e0;
  long local_11d8;
  undefined8 local_11d0;
  int local_11c8;
  uint local_11c4;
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
  local_11c8 = param_1;
  auVar9 = ____chkstk_darwin();
  local_11d8 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000e008;
  local_1200 = 0;
  local_1208 = 0;
  local_11f0 = param_6;
  local_11e8 = param_5;
  local_11e0 = param_4;
  local_11d0 = param_2;
  if (local_11c8 < 0) {
    if (local_11c8 == -10) {
      local_11c4 = 0;
    }
    else {
      if (local_11c8 != -0x14) {
        if (_sl100__initialized == 0) {
          local_11c4 = 0;
          goto LAB_0000cc7c;
        }
        if ((_sl100__module != 0) && (*(int *)(_sl100__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000ccb3;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xcb12;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl100__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xcb39;
          _cob_close(_sl100__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb49;
        _cob_file_free(&_sl100__h_PRINT_FILE,0);
        _sl100__call_acas032 = (code *)0x0;
        _sl100__call_acas030 = (code *)0x0;
        _sl100__call_acas029 = (code *)0x0;
        _sl100__call_acas026 = (code *)0x0;
        _sl100__call_acas023 = (code *)0x0;
        _sl100__call_acas022 = (code *)0x0;
        _sl100__call_acas019 = (code *)0x0;
        _sl100__call_acas017 = (code *)0x0;
        _sl100__call_acas016 = (code *)0x0;
        _sl100__call_acas015 = (code *)0x0;
        _sl100__call_acas014 = (code *)0x0;
        _sl100__call_acas013 = (code *)0x0;
        _sl100__call_acas012 = (code *)0x0;
        _sl100__call_acas011 = (code *)0x0;
        _sl100__call_acas010 = (code *)0x0;
        _sl100__call_acas008 = (code *)0x0;
        _sl100__call_acas007 = (code *)0x0;
        _sl100__call_acas006 = (code *)0x0;
        _sl100__call_acas005 = (code *)0x0;
        _sl100__call_acas004 = (code *)0x0;
        _sl100__call_acas000 = (code *)0x0;
        _sl100__call_maps04 = (code *)0x0;
        _sl100__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcc51;
        _cob_module_free(&_sl100__module);
        _sl100__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xcc67;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_11c4 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x8aa;
    iVar6 = _cob_module_global_enter(&_sl100__module,&local_11f8,0,local_11c8,0);
    if (iVar6 == 0) {
      *(undefined ***)(_sl100__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000bb76;
      if (_sl100__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbba3;
        _sl100_module_init(_sl100__module);
        *(undefined8 *)(_sl100__module + 0x38) = 0;
        *(undefined **)(_sl100__module + 0x40) = &_sl100__f_732;
        *(undefined8 *)(_sl100__module + 0x48) = 0;
        *(undefined8 *)(_sl100__module + 0x98) = 0;
        *(undefined8 *)(_sl100__module + 0xa0) = 0;
        *(undefined8 *)(_sl100__module + 0xa8) = 0;
        *(undefined8 *)(_sl100__module + 0xb0) = 0;
        *(undefined8 *)(_sl100__module + 0xc0) = 0;
        *(undefined8 *)(_sl100__module + 0xb8) = 0;
        *(undefined8 *)(_sl100__module + 200) = 0;
        *(undefined8 *)(_sl100__module + 0xd0) = 0;
        *(undefined8 *)(_sl100__module + 0xd8) = 0;
        *(undefined8 *)(_sl100__module + 0xe0) = 0;
        *(undefined8 *)(_sl100__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbca5;
        _cob_set_cancel(_sl100__module);
        _sl100__b_2 = 0;
        _sl100__b_19 = s_SL100__3_02_18__0000d697[0];
        _sl100__b_19_1._0_1_ = s_SL100__3_02_18__0000d697[1];
        _sl100__b_19_1._1_1_ = s_SL100__3_02_18__0000d697[2];
        _sl100__b_19_1._2_1_ = s_SL100__3_02_18__0000d697[3];
        _sl100__b_19_1._3_1_ = s_SL100__3_02_18__0000d697[4];
        _sl100__b_19_1._4_1_ = s_SL100__3_02_18__0000d697[5];
        _sl100__b_19_1._5_1_ = s_SL100__3_02_18__0000d697[6];
        _sl100__b_19_1._6_1_ = s_SL100__3_02_18__0000d697[7];
        DAT_0000fd18 = s_SL100__3_02_18__0000d697[8];
        DAT_0000fd18_1._0_1_ = s_SL100__3_02_18__0000d697[9];
        DAT_0000fd18_1._1_1_ = s_SL100__3_02_18__0000d697[10];
        DAT_0000fd18_1._2_1_ = s_SL100__3_02_18__0000d697[0xb];
        DAT_0000fd1c = s_SL100__3_02_18__0000d697[0xc];
        DAT_0000fd1c_1 = s_SL100__3_02_18__0000d697[0xd];
        DAT_0000fd1e = s_SL100__3_02_18__0000d697[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbcf9;
        _memset(&_sl100__b_20,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd11;
        _memcpy(&_sl100__b_21,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd2d;
        _memcpy(&DAT_0000fdb5,"Smart_Tank_7300                                 ",0x30);
        DAT_0000fde5 = s_prt_1_0000d74e[0];
        DAT_0000fde5_1._0_1_ = s_prt_1_0000d74e[1];
        DAT_0000fde5_1._1_1_ = s_prt_1_0000d74e[2];
        DAT_0000fde5_1._2_1_ = s_prt_1_0000d74e[3];
        DAT_0000fde5_1._3_1_ = s_prt_1_0000d74e[4];
        DAT_0000fde5_1._4_1_ = s_prt_1_0000d74e[5];
        DAT_0000fde5_1._5_1_ = s_prt_1_0000d74e[6];
        DAT_0000fde5_1._6_1_ = s_prt_1_0000d74e[7];
        DAT_0000fded = s_prt_1_0000d74e[8];
        DAT_0000fded_1._0_1_ = s_prt_1_0000d74e[9];
        DAT_0000fded_1._1_1_ = s_prt_1_0000d74e[10];
        DAT_0000fded_1._2_1_ = s_prt_1_0000d74e[0xb];
        DAT_0000fded_1._3_1_ = s_prt_1_0000d74e[0xc];
        DAT_0000fded_1._4_1_ = s_prt_1_0000d74e[0xd];
        DAT_0000fded_1._5_1_ = s_prt_1_0000d74e[0xe];
        DAT_0000fded_1._6_1_ = s_prt_1_0000d74e[0xf];
        DAT_0000fdf5 = s_prt_1_0000d74e[0x10];
        DAT_0000fdf5_1._0_1_ = s_prt_1_0000d74e[0x11];
        DAT_0000fdf5_1._1_1_ = s_prt_1_0000d74e[0x12];
        DAT_0000fdf5_1._2_1_ = s_prt_1_0000d74e[0x13];
        DAT_0000fdf5_1._3_1_ = s_prt_1_0000d74e[0x14];
        DAT_0000fdf5_1._4_1_ = s_prt_1_0000d74e[0x15];
        DAT_0000fdf5_1._5_1_ = s_prt_1_0000d74e[0x16];
        DAT_0000fdf5_1._6_1_ = s_prt_1_0000d74e[0x17];
        _sl100__b_25 = s_prt_1_0000d74e[0];
        _sl100__b_25_1._0_1_ = s_prt_1_0000d74e[1];
        _sl100__b_25_1._1_1_ = s_prt_1_0000d74e[2];
        _sl100__b_25_1._2_1_ = s_prt_1_0000d74e[3];
        _sl100__b_25_1._3_1_ = s_prt_1_0000d74e[4];
        _sl100__b_25_1._4_1_ = s_prt_1_0000d74e[5];
        _sl100__b_25_1._5_1_ = s_prt_1_0000d74e[6];
        _sl100__b_25_1._6_1_ = s_prt_1_0000d74e[7];
        DAT_0000fe08 = s_prt_1_0000d74e[8];
        DAT_0000fe08_1._0_1_ = s_prt_1_0000d74e[9];
        DAT_0000fe08_1._1_1_ = s_prt_1_0000d74e[10];
        DAT_0000fe08_1._2_1_ = s_prt_1_0000d74e[0xb];
        DAT_0000fe08_1._3_1_ = s_prt_1_0000d74e[0xc];
        DAT_0000fe08_1._4_1_ = s_prt_1_0000d74e[0xd];
        DAT_0000fe08_1._5_1_ = s_prt_1_0000d74e[0xe];
        DAT_0000fe08_1._6_1_ = s_prt_1_0000d74e[0xf];
        DAT_0000fe10 = s_prt_1_0000d74e[0x10];
        DAT_0000fe10_1._0_1_ = s_prt_1_0000d74e[0x11];
        DAT_0000fe10_1._1_1_ = s_prt_1_0000d74e[0x12];
        DAT_0000fe10_1._2_1_ = s_prt_1_0000d74e[0x13];
        DAT_0000fe10_1._3_1_ = s_prt_1_0000d74e[0x14];
        DAT_0000fe10_1._4_1_ = s_prt_1_0000d74e[0x15];
        DAT_0000fe10_1._5_1_ = s_prt_1_0000d74e[0x16];
        DAT_0000fe10_1._6_1_ = s_prt_1_0000d74e[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd97;
        _memset(&_sl100__b_26,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdae;
        _memset(&DAT_0000fe2a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdc4;
        _memset(&_sl100__b_51,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbddb;
        _memset(&DAT_0000fe33,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbdf5;
        _memset(&DAT_0000fe37,0x30,2);
        DAT_0000fe39 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe16;
        _memset(&DAT_0000fe3a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe30;
        _memset(&DAT_0000fe42,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe4d;
        _memset(&DAT_0001004f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe6a;
        _memset(&DAT_0001025c,0x20,0x16);
        DAT_00010272 = 0x20;
        DAT_00010273 = 0x30;
        DAT_00010274 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe9c;
        _memset(&DAT_00010275,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbeb9;
        _memset(&DAT_00010278,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbed6;
        _memset(&DAT_0001027d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbef3;
        _memset(&DAT_0001047d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf10;
        _memset(&DAT_00010482,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf2d;
        _memset(&DAT_000104c2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf4a;
        _memset(&DAT_000105a9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 48999;
        _memset(&DAT_000105ab,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf84;
        _memset(&DAT_000105b2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfa1;
        _memset(&DAT_000105be,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfbe;
        _memset(&DAT_000105ca,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbfdb;
        _memset(&DAT_000105d6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbff8;
        _memset(&DAT_000105f6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc015;
        _memset(&DAT_00010636,0x20,5);
        DAT_0001063b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc039;
        _memset(&DAT_0001063c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc04f;
        _memset(&_sl100__b_122,0x20,0xd);
        _sl100__b_136 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc070;
        _memset(&DAT_00010661,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc08a;
        _memset(&DAT_00010664,0x30,10);
        DAT_0001066e = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc09d;
        _cob_set_packed_zero(&_sl100__f_145);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0a9;
        _cob_set_packed_zero(&_sl100__f_146);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0b5;
        _cob_set_packed_zero(&_sl100__f_147);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0c1;
        _cob_set_packed_zero(&_sl100__f_148);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0cd;
        _cob_set_packed_zero(&_sl100__f_149);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0d9;
        _cob_set_packed_zero(&_sl100__f_150);
        _DAT_0001068d = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc0ef;
        _cob_set_packed_zero(&_sl100__f_152);
        DAT_00010696 = 0;
        DAT_0001069a = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc119;
        _memset(&_sl100__b_155,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc12f;
        _memset(&_sl100__b_156,0x20,0x16);
        _sl100__b_178 = s_SL002_Note_error_and_hit_return_0000d767[0];
        _sl100__b_178_1._0_1_ = s_SL002_Note_error_and_hit_return_0000d767[1];
        _sl100__b_178_1._1_1_ = s_SL002_Note_error_and_hit_return_0000d767[2];
        _sl100__b_178_1._2_1_ = s_SL002_Note_error_and_hit_return_0000d767[3];
        _sl100__b_178_1._3_1_ = s_SL002_Note_error_and_hit_return_0000d767[4];
        _sl100__b_178_1._4_1_ = s_SL002_Note_error_and_hit_return_0000d767[5];
        _sl100__b_178_1._5_1_ = s_SL002_Note_error_and_hit_return_0000d767[6];
        _sl100__b_178_1._6_1_ = s_SL002_Note_error_and_hit_return_0000d767[7];
        DAT_000106d8 = s_SL002_Note_error_and_hit_return_0000d767[8];
        DAT_000106d8_1._0_1_ = s_SL002_Note_error_and_hit_return_0000d767[9];
        DAT_000106d8_1._1_1_ = s_SL002_Note_error_and_hit_return_0000d767[10];
        DAT_000106d8_1._2_1_ = s_SL002_Note_error_and_hit_return_0000d767[0xb];
        DAT_000106d8_1._3_1_ = s_SL002_Note_error_and_hit_return_0000d767[0xc];
        DAT_000106d8_1._4_1_ = s_SL002_Note_error_and_hit_return_0000d767[0xd];
        DAT_000106d8_1._5_1_ = s_SL002_Note_error_and_hit_return_0000d767[0xe];
        DAT_000106d8_1._6_1_ = s_SL002_Note_error_and_hit_return_0000d767[0xf];
        DAT_000106e0 = s_SL002_Note_error_and_hit_return_0000d767[0x10];
        DAT_000106e0_1._0_1_ = s_SL002_Note_error_and_hit_return_0000d767[0x11];
        DAT_000106e0_1._1_1_ = s_SL002_Note_error_and_hit_return_0000d767[0x12];
        DAT_000106e0_1._2_1_ = s_SL002_Note_error_and_hit_return_0000d767[0x13];
        DAT_000106e0_1._3_1_ = s_SL002_Note_error_and_hit_return_0000d767[0x14];
        DAT_000106e0_1._4_1_ = s_SL002_Note_error_and_hit_return_0000d767[0x15];
        DAT_000106e0_1._5_1_ = s_SL002_Note_error_and_hit_return_0000d767[0x16];
        DAT_000106e0_1._6_1_ = s_SL002_Note_error_and_hit_return_0000d767[0x17];
        DAT_000106e8 = s_SL002_Note_error_and_hit_return_0000d767[0x18];
        DAT_000106e8_1._0_1_ = s_SL002_Note_error_and_hit_return_0000d767[0x19];
        DAT_000106e8_1._1_1_ = s_SL002_Note_error_and_hit_return_0000d767[0x1a];
        DAT_000106e8_1._2_1_ = s_SL002_Note_error_and_hit_return_0000d767[0x1b];
        DAT_000106ec = s_SL002_Note_error_and_hit_return_0000d767[0x1c];
        DAT_000106ec_1 = s_SL002_Note_error_and_hit_return_0000d767[0x1d];
        DAT_000106ee = s_SL002_Note_error_and_hit_return_0000d767[0x1e];
        DAT_000106ef = s_SL132_Err_on_Batch_file_write___0000d787[0];
        DAT_000106ef_1._0_1_ = s_SL132_Err_on_Batch_file_write___0000d787[1];
        DAT_000106ef_1._1_1_ = s_SL132_Err_on_Batch_file_write___0000d787[2];
        DAT_000106ef_1._2_1_ = s_SL132_Err_on_Batch_file_write___0000d787[3];
        DAT_000106ef_1._3_1_ = s_SL132_Err_on_Batch_file_write___0000d787[4];
        DAT_000106ef_1._4_1_ = s_SL132_Err_on_Batch_file_write___0000d787[5];
        DAT_000106ef_1._5_1_ = s_SL132_Err_on_Batch_file_write___0000d787[6];
        DAT_000106ef_1._6_1_ = s_SL132_Err_on_Batch_file_write___0000d787[7];
        DAT_000106f7 = s_SL132_Err_on_Batch_file_write___0000d787[8];
        DAT_000106f7_1._0_1_ = s_SL132_Err_on_Batch_file_write___0000d787[9];
        DAT_000106f7_1._1_1_ = s_SL132_Err_on_Batch_file_write___0000d787[10];
        DAT_000106f7_1._2_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0xb];
        DAT_000106f7_1._3_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0xc];
        DAT_000106f7_1._4_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0xd];
        DAT_000106f7_1._5_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0xe];
        DAT_000106f7_1._6_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0xf];
        DAT_000106ff = s_SL132_Err_on_Batch_file_write___0000d787[0x10];
        DAT_000106ff_1._0_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0x11];
        DAT_000106ff_1._1_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0x12];
        DAT_000106ff_1._2_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0x13];
        DAT_000106ff_1._3_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0x14];
        DAT_000106ff_1._4_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0x15];
        DAT_000106ff_1._5_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0x16];
        DAT_000106ff_1._6_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0x17];
        DAT_00010707 = s_SL132_Err_on_Batch_file_write___0000d787[0x18];
        DAT_00010707_1._0_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0x19];
        DAT_00010707_1._1_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0x1a];
        DAT_00010707_1._2_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0x1b];
        DAT_00010707_1._3_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0x1c];
        DAT_00010707_1._4_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0x1d];
        DAT_00010707_1._5_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0x1e];
        DAT_00010707_1._6_1_ = s_SL132_Err_on_Batch_file_write___0000d787[0x1f];
        DAT_0001070f = s_SL137_Payments_Not_Proofed_0000d7a8[0];
        DAT_0001070f_1._0_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[1];
        DAT_0001070f_1._1_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[2];
        DAT_0001070f_1._2_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[3];
        DAT_0001070f_1._3_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[4];
        DAT_0001070f_1._4_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[5];
        DAT_0001070f_1._5_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[6];
        DAT_0001070f_1._6_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[7];
        DAT_00010717 = s_SL137_Payments_Not_Proofed_0000d7a8[8];
        DAT_00010717_1._0_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[9];
        DAT_00010717_1._1_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[10];
        DAT_00010717_1._2_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[0xb];
        DAT_00010717_1._3_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[0xc];
        DAT_00010717_1._4_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[0xd];
        DAT_00010717_1._5_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[0xe];
        DAT_00010717_1._6_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[0xf];
        DAT_0001071f = s_SL137_Payments_Not_Proofed_0000d7a8[0x10];
        DAT_0001071f_1._0_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[0x11];
        DAT_0001071f_1._1_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[0x12];
        DAT_0001071f_1._2_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[0x13];
        DAT_0001071f_1._3_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[0x14];
        DAT_0001071f_1._4_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[0x15];
        DAT_0001071f_1._5_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[0x16];
        DAT_0001071f_1._6_1_ = s_SL137_Payments_Not_Proofed_0000d7a8[0x17];
        DAT_00010727 = s_SL137_Payments_Not_Proofed_0000d7a8[0x18];
        DAT_00010727_1 = s_SL137_Payments_Not_Proofed_0000d7a8[0x19];
        _sl100__b_182 = 0x31;
        DAT_00010731 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc217;
        _memset(&DAT_00010732,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc22d;
        _memset(&_sl100__b_188,0x20,0x76);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc243;
        _memset(&_sl100__b_231,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc260;
        _memset(&DAT_00010881,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc27d;
        _memset(&DAT_00010889,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc29a;
        _memset(&DAT_0001088c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2b4;
        _memset(&DAT_0001088e,0,0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2c0;
        _cob_set_packed_zero(&_sl100__f_270);
        local_1220 = 6;
        local_1218 = &DAT_000108be;
        local_1210 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc2f9;
        _cob_set_packed_zero(&local_1220);
        local_1220 = 6;
        local_1218 = &DAT_000108c4;
        local_1210 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc332;
        _cob_set_packed_zero(&local_1220);
        local_1220 = 6;
        local_1218 = &DAT_000108ca;
        local_1210 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc36b;
        _cob_set_packed_zero(&local_1220);
        local_1220 = 6;
        local_1218 = &DAT_000108d0;
        local_1210 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3a4;
        _cob_set_packed_zero(&local_1220);
        local_1220 = 6;
        local_1218 = &DAT_000108d6;
        local_1210 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3dd;
        _cob_set_packed_zero(&local_1220);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc3e9;
        _cob_set_packed_zero(&_sl100__f_279);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc406;
        _memset(&DAT_000108e2,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc423;
        _memset(&DAT_000108e6,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc439;
        _memset(&_sl100__b_284,0x30,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc450;
        _memset(&DAT_000108fc,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc45c;
        _cob_set_packed_zero(&_sl100__f_307);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc468;
        _cob_set_packed_zero(&_sl100__f_308);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc474;
        _cob_set_packed_zero(&_sl100__f_309);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc480;
        _cob_set_packed_zero(&_sl100__f_310);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc49a;
        _memset(&DAT_00010924,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4b4;
        _memset(&DAT_0001093c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4ce;
        _memset(&DAT_0001093e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc4e8;
        _memset(&DAT_00010940,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc502;
        _memset(&DAT_00010948,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc51c;
        _memset(&DAT_0001094b,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc532;
        _memset(&_sl100__b_320,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc54c;
        _memset(&DAT_00010953,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc566;
        _memset(&DAT_00010959,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc57d;
        _memset(&DAT_00010974,0,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc589;
        _cob_set_packed_zero(&_sl100__f_332);
        local_1220 = 6;
        local_1218 = &DAT_00010986;
        local_1210 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5c0;
        _cob_set_packed_zero(&local_1220);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5cc;
        _cob_set_packed_zero(&_sl100__f_334);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5e2;
        _memset(&_sl100__b_335,0x30,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc5fc;
        _memset(&DAT_000109af,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc616;
        _memset(&DAT_000109b9,0x30,0x1a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc630;
        _memset(&DAT_000109d3,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc64a;
        _memset(&DAT_000109f3,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc664;
        _memset(&DAT_000109fb,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc67e;
        _memset(&DAT_000109fd,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc694;
        _memset(&_sl100__b_352,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6ae;
        _memset(&DAT_00010a1a,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6c8;
        _memset(&DAT_00010a24,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6e2;
        _memset(&DAT_00010a37,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc6fc;
        _memset(&DAT_00010a57,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc716;
        _memset(&DAT_00010a59,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc730;
        _memset(&DAT_00010a5b,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc746;
        _memset(&_sl100__b_365,0x20,0x38);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc762;
        _memcpy(&DAT_00010aa8,"Cash Posting Report                                                 "
                ,0x44);
        DAT_00010aec = s_Page_0000d808[0];
        DAT_00010aec_1._0_1_ = s_Page_0000d808[1];
        DAT_00010aec_1._1_1_ = s_Page_0000d808[2];
        DAT_00010aec_1._2_1_ = s_Page_0000d808[3];
        DAT_00010af0 = s_Page_0000d808[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc78d;
        _cob_move(&_cob_all_zero,&_sl100__f_369);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7a3;
        _memset(&_sl100__b_370,0x20,0x38);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7bd;
        _memset(&DAT_00010b38,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7d7;
        _memset(&DAT_00010b4b,0x20,0x2f);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc7f1;
        _memset(&DAT_00010b7a,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc809;
        _memcpy(&_sl100__b_375," Number   ---Date--  <------------Customer------------>  --Type--  "
                ,0x43);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc825;
        _memcpy(&DAT_00010bd3," Old Balance    New Balance    Payment   Deduction   Apportioned ",
                0x41);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc838;
        _cob_move(&_cob_all_zero,&_sl100__f_379);
        DAT_00010c25 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc852;
        _cob_move(&_cob_all_zero,&_sl100__f_381);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc86c;
        _memset(&DAT_00010c2a,0x20,0x2c);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc886;
        _memset(&DAT_00010c56,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8a0;
        _memset(&DAT_00010c5a,0x20,0xb);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8b3;
        _cob_move(&_cob_all_zero,&_sl100__f_387);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8cd;
        _memset(&DAT_00010c70,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8e0;
        _cob_move(&_cob_all_zero,&_sl100__f_389);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc8fa;
        _memset(&DAT_00010c7e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc90d;
        _cob_move(&_cob_all_zero,&_sl100__f_391);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc927;
        _memset(&DAT_00010c8a,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc93a;
        _cob_move(&_cob_all_zero,&_sl100__f_393);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc954;
        _memset(&DAT_00010c96,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc967;
        _cob_move(&_cob_all_zero,&_sl100__f_395);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc97d;
        _memset(&_sl100__b_732,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc991;
        _cob_file_malloc(&_sl100__h_PRINT_FILE,0,0);
        *_sl100__h_PRINT_FILE = "print-file";
        _sl100__h_PRINT_FILE[1] = &_sl100__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9ca;
        _memset(&_sl100__h_PRINT_FILE_status,0x30,2);
        _sl100__h_PRINT_FILE[2] = &_c_24;
        _sl100__h_PRINT_FILE[3] = &_sl100__f_18;
        _sl100__h_PRINT_FILE[4] = 0;
        _sl100__h_PRINT_FILE[10] = 0;
        _sl100__h_PRINT_FILE[0xb] = 0x84;
        _sl100__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_sl100__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_sl100__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl100__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl100__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl100__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl100__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl100__h_PRINT_FILE + 0xf) = 0;
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xca91;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcaa4;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl100__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x936;
      _cob_decimal_alloc(2,&local_1200,&local_1208);
      *(int *)(_sl100__module + 0x60) = *(int *)(_sl100__module + 0x60) + 1;
      __sl100__last_b_396 = local_11d0;
      __sl100__last_b_404 = local_11d8;
      __sl100__last_b_662 = local_11e0;
      __sl100__last_b_731 = local_11e8;
      __sl100__last_b_686 = local_11f0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x99f;
      _cob_move(&_sl100__f_19,&_sl100__f_366);
      _DAT_0000fdb5 = *(undefined4 *)(local_11d8 + 0xe3);
      uRam000000000000fdb9 = *(undefined4 *)(local_11d8 + 0xe7);
      uRam000000000000fdbd = *(undefined4 *)(local_11d8 + 0xeb);
      uRam000000000000fdc1 = *(undefined4 *)(local_11d8 + 0xef);
      _DAT_0000fdc5 = *(undefined4 *)(local_11d8 + 0xf3);
      uRam000000000000fdc9 = *(undefined4 *)(local_11d8 + 0xf7);
      uRam000000000000fdcd = *(undefined4 *)(local_11d8 + 0xfb);
      uRam000000000000fdd1 = *(undefined4 *)(local_11d8 + 0xff);
      _DAT_0000fdd5 = *(undefined4 *)(local_11d8 + 0x103);
      uRam000000000000fdd9 = *(undefined4 *)(local_11d8 + 0x107);
      uRam000000000000fddd = *(undefined4 *)(local_11d8 + 0x10b);
      uRam000000000000fde1 = *(undefined4 *)(local_11d8 + 0x10f);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9ea;
      _cob_set_environment(&_c_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9fd;
      _cob_set_environment(&_c_4,&_c_3);
      local_1228 = &local_1018;
      local_1010 = 0x2c;
      local_1018 = (code *)&LAB_00000a33;
      _DAT_000106bc = *local_11e8;
      DAT_000106c4 = *(undefined2 *)(local_11e8 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x4747;
      iVar6 = _cob_cmp_numdisp(local_11d8 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_11d8 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x4777;
      iVar6 = _cob_cmp_numdisp(local_11d8 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x47a0;
        iVar6 = _cob_cmp_numdisp(local_11d8 + 0x147,1,2,0);
        uVar3 = _DAT_000106bc;
        if (iVar6 == 0) {
          uVar2 = DAT_000106bc;
          _sl100__b_156 = DAT_000106bc;
          uVar5 = DAT_000106bf;
          _DAT_000106bc = CONCAT62(DAT_000106bc_2,uVar5);
          uVar4 = _DAT_000106bc;
          _DAT_000106c1 = SUB83(uVar3,5);
          _DAT_000106bc = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_000106bc =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000d5bf._0_8_,4),*(undefined4 *)((long)local_11e8 + 6));
          uVar3 = _DAT_000106bc;
          DAT_000106bc_2._5_1_ = SUB81(s_ccyy_mm_dd_0000d5bf._0_8_,7);
          _DAT_000106bc = (undefined5)uVar3;
          _DAT_000106bc = CONCAT25(*(undefined2 *)((long)local_11e8 + 3),_DAT_000106bc);
          DAT_000106c4 = *(undefined2 *)local_11e8;
        }
      }
      if (local_1010 == 0x2c) {
        local_1268 = local_1018;
      }
      else {
        local_38 = &_sl100__f_26;
        *(undefined4 *)(local_11f8 + 0x7c) = 1;
        *(undefined4 *)(local_11f8 + 0xac) = 0;
        if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_11f8 + 0x78) = 0;
        }
        bVar8 = true;
        if (_sl100__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_11f8 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4900;
          _sl100__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x4914;
        _sl100__b_2 = (*_sl100__call_maps04)(&_sl100__b_26);
        if (local_1010 == 0x30) {
          local_1268 = local_1018;
        }
        else {
          while( true ) {
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_28 = &_sl100__f_686;
            local_20 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 4;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4a2f;
              _sl100__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4a5b;
            _sl100__b_2 = (*_sl100__call_acas000)
                                    (local_11d8,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x35) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_133;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4b88;
              _sl100__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4bbf;
            _sl100__b_2 = (*_sl100__call_acas004)
                                    (local_11d8,0x1065a,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x36) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_125;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4cec;
              _sl100__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4d23;
            _sl100__b_2 = (*_sl100__call_acas005)
                                    (local_11d8,0x10652,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x37) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_335;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4e50;
              _sl100__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4e83;
            _sl100__b_2 = (*_sl100__call_acas006)
                                    (local_11d8,&_sl100__b_335,&_sl100__b_51,local_11f0,
                                     &_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x38) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_284;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4fb0;
              _sl100__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4fe3;
            _sl100__b_2 = (*_sl100__call_acas007)
                                    (local_11d8,&_sl100__b_284,&_sl100__b_51,local_11f0,
                                     &_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x39) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_352;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5110;
              _sl100__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5143;
            _sl100__b_2 = (*_sl100__call_acas008)
                                    (local_11d8,&_sl100__b_352,&_sl100__b_51,local_11f0,
                                     &_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x3a) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_126;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5270;
              _sl100__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x52a7;
            _sl100__b_2 = (*_sl100__call_acas010)
                                    (local_11d8,0x10653,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x3b) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_127;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x53cd;
              _sl100__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5404;
            _sl100__b_2 = (*_sl100__call_acas011)
                                    (local_11d8,0x10654,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x3c) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_231;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5531;
              _sl100__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5564;
            _sl100__b_2 = (*_sl100__call_acas012)
                                    (local_11d8,&_sl100__b_231,&_sl100__b_51,local_11f0,
                                     &_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x3d) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_320;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5691;
              _sl100__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x56c4;
            _sl100__b_2 = (*_sl100__call_acas013)
                                    (local_11d8,&_sl100__b_320,&_sl100__b_51,local_11f0,
                                     &_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x3e) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_128;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x57f1;
              _sl100__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5828;
            _sl100__b_2 = (*_sl100__call_acas014)
                                    (local_11d8,0x10655,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x3f) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_129;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5955;
              _sl100__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x598c;
            _sl100__b_2 = (*_sl100__call_acas015)
                                    (local_11d8,0x10656,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x40) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_133;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5ab9;
              _sl100__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5af0;
            _sl100__b_2 = (*_sl100__call_acas016)
                                    (local_11d8,0x1065a,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x41) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_130;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5c1d;
              _sl100__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5c54;
            _sl100__b_2 = (*_sl100__call_acas017)
                                    (local_11d8,0x10657,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x42) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_188;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5d81;
              _sl100__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5db4;
            _sl100__b_2 = (*_sl100__call_acas019)
                                    (local_11d8,&_sl100__b_188,&_sl100__b_51,local_11f0,
                                     &_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x43) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_131;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5ee1;
              _sl100__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5f18;
            _sl100__b_2 = (*_sl100__call_acas022)
                                    (local_11d8,0x10658,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x44) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_130;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6045;
              _sl100__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x607c;
            _sl100__b_2 = (*_sl100__call_acas023)
                                    (local_11d8,0x10657,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x45) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_134;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x61a9;
              _sl100__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x61e0;
            _sl100__b_2 = (*_sl100__call_acas026)
                                    (local_11d8,0x1065b,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x46) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_135;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x630d;
              _sl100__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x6344;
            _sl100__b_2 = (*_sl100__call_acas029)
                                    (local_11d8,0x1065c,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x47) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_134;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x6471;
              _sl100__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x64a8;
            _sl100__b_2 = (*_sl100__call_acas030)
                                    (local_11d8,0x1065b,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x48) {
              local_1268 = *local_1228;
              goto LAB_0000ccaa;
            }
            DAT_00010273 = 0x31;
            _DAT_0000fa48 = local_11d8;
            local_38 = &_sl100__f_404;
            local_30 = &_sl100__f_132;
            local_28 = &_sl100__f_51;
            _DAT_0000fb08 = local_11f0;
            local_20 = &_sl100__f_686;
            local_18 = &_sl100__f_182;
            *(undefined4 *)(local_11f8 + 0x7c) = 5;
            *(undefined4 *)(local_11f8 + 0xac) = 0;
            if ((*(uint *)(local_11f8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11f8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl100__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_11f8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x65d5;
              _sl100__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x660c;
            _sl100__b_2 = (*_sl100__call_acas032)
                                    (local_11d8,0x10659,&_sl100__b_51,local_11f0,&_sl100__b_182);
            if (*(int *)(local_1228 + 1) == 0x49) break;
            _DAT_0001063e = 0x3130;
            DAT_00010640 = 0x32;
            *(undefined4 *)(local_1228 + 3) = 0x35;
            local_1228[2] = (code *)&LAB_0000667b;
            local_1228 = local_1228 + 2;
          }
          local_1268 = *local_1228;
        }
      }
LAB_0000ccaa:
                    /* WARNING: Could not recover jumptable at 0x0000ccb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1268)();
      return uVar7;
    }
    local_11c4 = 0xffffffff;
  }
LAB_0000cc7c:
  if (*(long *)PTR____stack_chk_guard_0000e008 == local_10) {
    return (ulong)local_11c4;
  }
LAB_0000ccb3:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000ccb8;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl100_module_init
// Address:  0000ccc0
// ========================================

void _sl100_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl100";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:50";
  *(char **)(param_1 + 0x20) = "sl100.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7f0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dace;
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
// Address:  0000ce2f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000f000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000ce35
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000f008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000ce3b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000f010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000ce41
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000f018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000ce47
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000f020)();
  return;
}


// ========================================
// Function: _cob_bcd_cmp
// Address:  0000ce4d
// ========================================

void _cob_bcd_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000f028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000ce53
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_bcd_cmp_5_0000f030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000ce59
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000f038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000ce5f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000f040)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000ce65
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000f048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000ce6b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000f050)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000ce71
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000f058)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000ce77
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000f060)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000ce7d
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000f068)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000ce83
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000f070)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000ce89
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_0000f078)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000ce8f
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000f080)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000ce95
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000f088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000ce9b
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ce9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000f090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000cea1
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cea1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000f098)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000cea7
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cea7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000f0a0)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000cead
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cead. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000f0a8)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000ceb3
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ceb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000f0b0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000ceb9
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ceb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000f0b8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000cebf
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cebf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000f0c0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000cec5
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cec5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000f0c8)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000cecb
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cecb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000f0d0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000ced1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ced1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000f0d8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000ced7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ced7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000f0e0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000cedd
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cedd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000f0e8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000cee3
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cee3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000f0f0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000cee9
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cee9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000f0f8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000ceef
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000ceef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000f100)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000cef5
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cef5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000f108)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000cefb
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cefb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000f110)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000cf01
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000f118)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000cf07
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000f120)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000cf0d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000f128)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000cf13
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000f130)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000cf19
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000f138)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0000cf1f
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000f140)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000cf25
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000f148)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000cf2b
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000f150)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000cf31
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cf31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000f158)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000cf37
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cf37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000f160)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000cf3d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cf3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000f168)();
  return pvVar1;
}



// Summary: 50 functions decompiled, 0 failed
