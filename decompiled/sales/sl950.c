// Ghidra decompiled output for: sales_sl950.dylib
// Decompiled at: Mon Apr 06 14:39:14 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl950.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl950
// Address:  00000710
// ========================================

void _sl950(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl950_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl950_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl950_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5)

{
  void *pvVar1;
  long lVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined2 uVar6;
  int iVar7;
  ulong uVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  code *local_1228;
  code **local_11e0;
  undefined8 local_11d8;
  undefined *local_11d0;
  undefined *local_11c8;
  undefined8 local_11c0;
  undefined8 local_11b8;
  undefined8 local_11b0;
  long local_11a8;
  undefined8 local_11a0;
  undefined8 *local_1198;
  long local_1190;
  undefined8 local_1188;
  int local_1180;
  uint local_117c;
  undefined *local_1028;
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
  local_1180 = param_1;
  auVar10 = ____chkstk_darwin();
  local_1190 = auVar10._8_8_;
  lVar2 = -auVar10._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000f008;
  local_11b0 = 0;
  local_11b8 = 0;
  local_11c0 = 0;
  local_11a0 = param_5;
  local_1198 = param_4;
  local_1188 = param_2;
  if (local_1180 < 0) {
    if (local_1180 == -10) {
      local_117c = 0;
    }
    else {
      if (local_1180 != -0x14) {
        if (_sl950__initialized == 0) {
          local_117c = 0;
          goto LAB_0000d6ba;
        }
        if ((_sl950__module != (long *)0x0) && ((int)_sl950__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000f008 != local_10) goto LAB_0000d6f1;
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd539;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sl950__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0xd560;
          _cob_close(_sl950__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd570;
        _cob_file_free(&_sl950__h_PRINT_FILE,0);
        _sl950__call_acas032 = (code *)0x0;
        _sl950__call_acas030 = (code *)0x0;
        _sl950__call_acas029 = (code *)0x0;
        _sl950__call_acas026 = (code *)0x0;
        _sl950__call_acas023 = (code *)0x0;
        _sl950__call_acas022 = (code *)0x0;
        _sl950__call_acas019 = (code *)0x0;
        _sl950__call_acas017 = (code *)0x0;
        _sl950__call_acas016 = (code *)0x0;
        _sl950__call_acas015 = (code *)0x0;
        _sl950__call_acas014 = (code *)0x0;
        _sl950__call_acas013 = (code *)0x0;
        _sl950__call_acas012 = (code *)0x0;
        _sl950__call_acas011 = (code *)0x0;
        _sl950__call_acas010 = (code *)0x0;
        _sl950__call_acas008 = (code *)0x0;
        _sl950__call_acas007 = (code *)0x0;
        _sl950__call_acas006 = (code *)0x0;
        _sl950__call_acas005 = (code *)0x0;
        _sl950__call_acas004 = (code *)0x0;
        _sl950__call_acas000 = (code *)0x0;
        _sl950__call_maps04 = (code *)0x0;
        _sl950__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd678;
        _cob_module_free(&_sl950__module);
        _sl950__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xd68e;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0xd6a5;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_117c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x88e;
    iVar7 = _cob_module_global_enter(&_sl950__module,&local_11a8,0,local_1180,0);
    if (iVar7 == 0) {
      _sl950__module[1] = (long)&local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000beba;
      if (_sl950__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbee7;
        _sl950_module_init(_sl950__module);
        _sl950__module[7] = 0;
        _sl950__module[8] = (long)&_sl950__f_868;
        _sl950__module[9] = 0;
        _sl950__module[0x13] = 0;
        _sl950__module[0x14] = 0;
        _sl950__module[0x15] = 0;
        _sl950__module[0x16] = 0;
        _sl950__module[0x18] = 0;
        _sl950__module[0x17] = 0;
        _sl950__module[0x19] = 0;
        _sl950__module[0x1a] = 0;
        _sl950__module[0x1b] = 0;
        _sl950__module[0x1c] = 0;
        _sl950__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xbfe9;
        _cob_set_cancel(_sl950__module);
        _sl950__b_2 = 0;
        _sl950__b_19 = s_SL950__3_02_18__0000dd29[0];
        _sl950__b_19_1._0_1_ = s_SL950__3_02_18__0000dd29[1];
        _sl950__b_19_1._1_1_ = s_SL950__3_02_18__0000dd29[2];
        _sl950__b_19_1._2_1_ = s_SL950__3_02_18__0000dd29[3];
        _sl950__b_19_1._3_1_ = s_SL950__3_02_18__0000dd29[4];
        _sl950__b_19_1._4_1_ = s_SL950__3_02_18__0000dd29[5];
        _sl950__b_19_1._5_1_ = s_SL950__3_02_18__0000dd29[6];
        _sl950__b_19_1._6_1_ = s_SL950__3_02_18__0000dd29[7];
        DAT_00010c88 = s_SL950__3_02_18__0000dd29[8];
        DAT_00010c88_1._0_1_ = s_SL950__3_02_18__0000dd29[9];
        DAT_00010c88_1._1_1_ = s_SL950__3_02_18__0000dd29[10];
        DAT_00010c88_1._2_1_ = s_SL950__3_02_18__0000dd29[0xb];
        DAT_00010c8c = s_SL950__3_02_18__0000dd29[0xc];
        DAT_00010c8c_1 = s_SL950__3_02_18__0000dd29[0xd];
        DAT_00010c8e = s_SL950__3_02_18__0000dd29[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc03f;
        _memcpy(&_sl950__b_20,
                "lpr -r -o \'orientation-requested=3 page-left=21 page-top=24 page-right=10 sides=one-sided fit-to-page cpi=12 lpi=6\' -P   "
                ,0x79);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc05b;
        _memcpy(&DAT_00010d09,"Smart_Tank_7300                                 ",0x30);
        DAT_00010d39 = s_prt_3_0000dde4[0];
        DAT_00010d39_1._0_1_ = s_prt_3_0000dde4[1];
        DAT_00010d39_1._1_1_ = s_prt_3_0000dde4[2];
        DAT_00010d39_1._2_1_ = s_prt_3_0000dde4[3];
        DAT_00010d39_1._3_1_ = s_prt_3_0000dde4[4];
        DAT_00010d39_1._4_1_ = s_prt_3_0000dde4[5];
        DAT_00010d39_1._5_1_ = s_prt_3_0000dde4[6];
        DAT_00010d39_1._6_1_ = s_prt_3_0000dde4[7];
        DAT_00010d41 = s_prt_3_0000dde4[8];
        DAT_00010d41_1._0_1_ = s_prt_3_0000dde4[9];
        DAT_00010d41_1._1_1_ = s_prt_3_0000dde4[10];
        DAT_00010d41_1._2_1_ = s_prt_3_0000dde4[0xb];
        DAT_00010d41_1._3_1_ = s_prt_3_0000dde4[0xc];
        DAT_00010d41_1._4_1_ = s_prt_3_0000dde4[0xd];
        DAT_00010d41_1._5_1_ = s_prt_3_0000dde4[0xe];
        DAT_00010d41_1._6_1_ = s_prt_3_0000dde4[0xf];
        DAT_00010d49 = s_prt_3_0000dde4[0x10];
        DAT_00010d49_1._0_1_ = s_prt_3_0000dde4[0x11];
        DAT_00010d49_1._1_1_ = s_prt_3_0000dde4[0x12];
        DAT_00010d49_1._2_1_ = s_prt_3_0000dde4[0x13];
        DAT_00010d49_1._3_1_ = s_prt_3_0000dde4[0x14];
        DAT_00010d49_1._4_1_ = s_prt_3_0000dde4[0x15];
        DAT_00010d49_1._5_1_ = s_prt_3_0000dde4[0x16];
        DAT_00010d49_1._6_1_ = s_prt_3_0000dde4[0x17];
        _sl950__b_25 = s_prt_3_0000dde4[0];
        _sl950__b_25_1._0_1_ = s_prt_3_0000dde4[1];
        _sl950__b_25_1._1_1_ = s_prt_3_0000dde4[2];
        _sl950__b_25_1._2_1_ = s_prt_3_0000dde4[3];
        _sl950__b_25_1._3_1_ = s_prt_3_0000dde4[4];
        _sl950__b_25_1._4_1_ = s_prt_3_0000dde4[5];
        _sl950__b_25_1._5_1_ = s_prt_3_0000dde4[6];
        _sl950__b_25_1._6_1_ = s_prt_3_0000dde4[7];
        DAT_00010d68 = s_prt_3_0000dde4[8];
        DAT_00010d68_1._0_1_ = s_prt_3_0000dde4[9];
        DAT_00010d68_1._1_1_ = s_prt_3_0000dde4[10];
        DAT_00010d68_1._2_1_ = s_prt_3_0000dde4[0xb];
        DAT_00010d68_1._3_1_ = s_prt_3_0000dde4[0xc];
        DAT_00010d68_1._4_1_ = s_prt_3_0000dde4[0xd];
        DAT_00010d68_1._5_1_ = s_prt_3_0000dde4[0xe];
        DAT_00010d68_1._6_1_ = s_prt_3_0000dde4[0xf];
        DAT_00010d70 = s_prt_3_0000dde4[0x10];
        DAT_00010d70_1._0_1_ = s_prt_3_0000dde4[0x11];
        DAT_00010d70_1._1_1_ = s_prt_3_0000dde4[0x12];
        DAT_00010d70_1._2_1_ = s_prt_3_0000dde4[0x13];
        DAT_00010d70_1._3_1_ = s_prt_3_0000dde4[0x14];
        DAT_00010d70_1._4_1_ = s_prt_3_0000dde4[0x15];
        DAT_00010d70_1._5_1_ = s_prt_3_0000dde4[0x16];
        DAT_00010d70_1._6_1_ = s_prt_3_0000dde4[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc0c5;
        _memset(&_sl950__b_26,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc0dc;
        _memset(&DAT_00010d8a,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc0f2;
        _memset(&_sl950__b_51,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc109;
        _memset(&DAT_00010d93,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc123;
        _memset(&DAT_00010d97,0x30,2);
        DAT_00010d99 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc144;
        _memset(&DAT_00010d9a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc15e;
        _memset(&DAT_00010da2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc17b;
        _memset(&DAT_00010faf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc198;
        _memset(&DAT_000111bc,0x20,0x16);
        DAT_000111d2 = 0x20;
        DAT_000111d3 = 0x30;
        DAT_000111d4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc1ca;
        _memset(&DAT_000111d5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc1e7;
        _memset(&DAT_000111d8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc204;
        _memset(&DAT_000111dd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc221;
        _memset(&DAT_000113dd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc23e;
        _memset(&DAT_000113e2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc25b;
        _memset(&DAT_00011422,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc278;
        _memset(&DAT_00011509,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc295;
        _memset(&DAT_0001150b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc2b2;
        _memset(&DAT_00011512,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc2cf;
        _memset(&DAT_0001151e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc2ec;
        _memset(&DAT_0001152a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc309;
        _memset(&DAT_00011536,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc326;
        _memset(&DAT_00011556,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc343;
        _memset(&DAT_00011596,0x20,5);
        DAT_0001159b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc367;
        _memset(&DAT_0001159c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc37d;
        _memset(&_sl950__b_122,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc397;
        _memset(&DAT_000115b8,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc3b1;
        _memset(&DAT_000115ba,0x20,6);
        DAT_000115c0 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc3cf;
        _memset(&DAT_000115c1,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc3e9;
        _memset(&DAT_000115c5,0x20,10);
        DAT_000115cf = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc40a;
        _memset(&DAT_000115d0,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc424;
        _memset(&DAT_000115da,0x20,0x20);
        local_11d8 = 5;
        local_11d0 = &DAT_000115fa;
        local_11c8 = &_a_18;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc45b;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 5;
        local_11d0 = &DAT_000115ff;
        local_11c8 = &_a_18;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc492;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 5;
        local_11d0 = &DAT_00011604;
        local_11c8 = &_a_18;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc4c9;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 5;
        local_11d0 = &DAT_00011609;
        local_11c8 = &_a_18;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc500;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 5;
        local_11d0 = &DAT_0001160e;
        local_11c8 = &_a_18;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc537;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 5;
        local_11d0 = &DAT_00011613;
        local_11c8 = &_a_18;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc56e;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 5;
        local_11d0 = &DAT_00011618;
        local_11c8 = &_a_18;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc5a5;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 5;
        local_11d0 = &DAT_0001161d;
        local_11c8 = &_a_18;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc5dc;
        _cob_set_packed_zero(&local_11d8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc5f6;
        _memset(&DAT_00011622,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc60d;
        _memset(&DAT_00011628,0,0xf);
        DAT_00011637 = 0x20;
        DAT_00011638 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc631;
        _memset(&_sl950__b_175,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc64b;
        _memset(&DAT_0001164a,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc662;
        _memset(&DAT_00011659,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc67c;
        _memset(&DAT_0001165b,0x20,0x21);
        local_11d8 = 5;
        local_11d0 = &DAT_0001167c;
        local_11c8 = &_a_18;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc6b3;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 5;
        local_11d0 = &DAT_00011681;
        local_11c8 = &_a_18;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc6ea;
        _cob_set_packed_zero(&local_11d8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc701;
        _memset(&DAT_00011686,0,2);
        local_11d8 = 5;
        local_11d0 = &DAT_00011688;
        local_11c8 = &_a_18;
        *(undefined8 *)((long)&local_10 + lVar2) = 51000;
        _cob_set_packed_zero(&local_11d8);
        DAT_0001168d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc759;
        _memset(&DAT_0001168e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc78a;
        ___memcpy_chk(&DAT_00011690,&_sl950__b_175,0x50,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc7b0;
        ___memcpy_chk(&DAT_000116e0,&_sl950__b_175,0xa0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc7d6;
        ___memcpy_chk(&DAT_00011780,&_sl950__b_175,0x140,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc7fc;
        ___memcpy_chk(&DAT_000118c0,&_sl950__b_175,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc822;
        ___memcpy_chk(&DAT_00011b40,&_sl950__b_175,0x500,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc848;
        ___memcpy_chk(&DAT_00012040,&_sl950__b_175,0x280);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc85e;
        _memset(&_sl950__b_193,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc878;
        _memset(&DAT_000122ca,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc88f;
        _memset(&DAT_000122d1,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc8a9;
        _memset(&DAT_000122d5,0x20,10);
        DAT_000122df = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc8ca;
        _memset(&DAT_000122e0,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc8e0;
        _memset(&_sl950__b_272,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc8fd;
        _memset(&DAT_00012411,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc91a;
        _memset(&DAT_00012419,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc937;
        _memset(&DAT_0001241c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc951;
        _memset(&DAT_0001241e,0,0x2a);
        local_11d8 = 6;
        local_11d0 = &DAT_00012448;
        local_11c8 = &_a_19;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc98a;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 6;
        local_11d0 = &DAT_0001244e;
        local_11c8 = &_a_19;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc9c3;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 6;
        local_11d0 = &DAT_00012454;
        local_11c8 = &_a_19;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xc9fc;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 6;
        local_11d0 = &DAT_0001245a;
        local_11c8 = &_a_19;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xca35;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 6;
        local_11d0 = &DAT_00012460;
        local_11c8 = &_a_19;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xca6e;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 6;
        local_11d0 = &DAT_00012466;
        local_11c8 = &_a_19;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcaa7;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 6;
        local_11d0 = &DAT_0001246c;
        local_11c8 = &_a_19;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcae0;
        _cob_set_packed_zero(&local_11d8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcafd;
        _memset(&DAT_00012472,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcb1a;
        _memset(&DAT_00012476,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcb30;
        _memset(&_sl950__b_325,0x20,0x86);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcb46;
        _memset(&_sl950__b_336,0x20,0x67);
        local_11d8 = 5;
        local_11d0 = &DAT_00012577;
        local_11c8 = &_a_20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcb7d;
        _cob_set_packed_zero(&local_11d8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcb94;
        _memset(&DAT_0001257c,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcbae;
        _memset(&DAT_00012580,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcbc5;
        _memset(&DAT_00012584,0,0x24);
        local_11d8 = 5;
        local_11d0 = &DAT_000125a8;
        local_11c8 = &_a_20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcbfe;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 6;
        local_11d0 = &DAT_000125ad;
        local_11c8 = &_a_21;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcc37;
        _cob_set_packed_zero(&local_11d8);
        local_11d8 = 6;
        local_11d0 = &DAT_000125b3;
        local_11c8 = &_a_22;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcc70;
        _cob_set_packed_zero(&local_11d8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcc8a;
        _memset(&DAT_000125b9,0,0xd8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcca7;
        _memset(&DAT_00012691,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xccbd;
        _memset(&_sl950__b_389,0x20,0x10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xccd3;
        _memset(&_sl950__b_406,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcced;
        _memset(&DAT_000126b9,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcd07;
        _memset(&DAT_000126bc,0x20,0x24);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcd21;
        _memset(&DAT_000126e0,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcd3b;
        _memset(&DAT_000126e4,0x30,10);
        DAT_000126ee = 0x59;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcd5c;
        _memset(&DAT_000126ef,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcd76;
        _memset(&DAT_000126f7,0x30,0xe);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcd8d;
        _memset(&DAT_00012705,0,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcda3;
        _memset(&_sl950__b_435,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcdb9;
        _memset(&_sl950__b_436,0x20,0x16);
        _sl950__b_458 = 0x31;
        DAT_00012741 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcde1;
        _memset(&DAT_00012742,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcdf7;
        _memset(&_sl950__b_464,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xce0d;
        _memset(&_sl950__b_473,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xce23;
        _memset(&_sl950__b_474,0x20,0x2d8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xce39;
        _memset(&_sl950__b_483,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xce4f;
        _memset(&_sl950__b_485,0x20,0x25);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xce69;
        _memset(&DAT_00012a85,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xce7f;
        _memset(&_sl950__b_488,0x20,0x11);
        DAT_00012ab1 = s_Picking_Delivery_Note_0000ddfd[0];
        DAT_00012ab1_1._0_1_ = s_Picking_Delivery_Note_0000ddfd[1];
        DAT_00012ab1_1._1_1_ = s_Picking_Delivery_Note_0000ddfd[2];
        DAT_00012ab1_1._2_1_ = s_Picking_Delivery_Note_0000ddfd[3];
        DAT_00012ab1_1._3_1_ = s_Picking_Delivery_Note_0000ddfd[4];
        DAT_00012ab1_1._4_1_ = s_Picking_Delivery_Note_0000ddfd[5];
        DAT_00012ab1_1._5_1_ = s_Picking_Delivery_Note_0000ddfd[6];
        DAT_00012ab1_1._6_1_ = s_Picking_Delivery_Note_0000ddfd[7];
        DAT_00012ab9 = s_Picking_Delivery_Note_0000ddfd[8];
        DAT_00012ab9_1._0_1_ = s_Picking_Delivery_Note_0000ddfd[9];
        DAT_00012ab9_1._1_1_ = s_Picking_Delivery_Note_0000ddfd[10];
        DAT_00012ab9_1._2_1_ = s_Picking_Delivery_Note_0000ddfd[0xb];
        DAT_00012ab9_1._3_1_ = s_Picking_Delivery_Note_0000ddfd[0xc];
        DAT_00012ab9_1._4_1_ = s_Picking_Delivery_Note_0000ddfd[0xd];
        DAT_00012ab9_1._5_1_ = s_Picking_Delivery_Note_0000ddfd[0xe];
        DAT_00012ab9_1._6_1_ = s_Picking_Delivery_Note_0000ddfd[0xf];
        DAT_00012ac1 = s_Picking_Delivery_Note_0000ddfd[0x10];
        DAT_00012ac1_1._0_1_ = s_Picking_Delivery_Note_0000ddfd[0x11];
        DAT_00012ac1_1._1_1_ = s_Picking_Delivery_Note_0000ddfd[0x12];
        DAT_00012ac1_1._2_1_ = s_Picking_Delivery_Note_0000ddfd[0x13];
        DAT_00012ac5 = s_Picking_Delivery_Note_0000ddfd[0x14];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcecd;
        _memset(&DAT_00012ac6,0x20,0x12);
        DAT_00012ad8 = s_Page_0000de13[0];
        DAT_00012ad8_1._0_1_ = s_Page_0000de13[1];
        DAT_00012ad8_1._1_1_ = s_Page_0000de13[2];
        DAT_00012ad8_1._2_1_ = s_Page_0000de13[3];
        DAT_00012adc = s_Page_0000de13[4];
        DAT_00012add = 0x30;
        DAT_00012ade = s_of_0000de19[0];
        DAT_00012ade_1._0_1_ = s_of_0000de19[1];
        DAT_00012ade_1._1_1_ = s_of_0000de19[2];
        DAT_00012ade_1._2_1_ = s_of_0000de19[3];
        DAT_00012ae2 = 0x30;
        DAT_00012ae3 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcf20;
        _memset(&DAT_00012ae4,0x20,10);
        DAT_00012aee = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcf41;
        _memset(&DAT_00012aef,0x30,2);
        DAT_00012af1 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcf62;
        _memset(&DAT_00012af2,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcf78;
        _memset(&_sl950__b_502,0x20,0x47);
        DAT_00012b47 = s_Inv__0000de1e[0];
        DAT_00012b47_1._0_1_ = s_Inv__0000de1e[1];
        DAT_00012b47_1._1_1_ = s_Inv__0000de1e[2];
        DAT_00012b47_1._2_1_ = s_Inv__0000de1e[3];
        DAT_00012b4b = s_Inv__0000de1e[4];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcfa3;
        _cob_move(&_cob_all_zero,&_sl950__f_505);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcfb9;
        _memset(&_sl950__b_506,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcfd3;
        _memset(&DAT_00012b7f,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xcfed;
        _memset(&DAT_00012b83,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd003;
        _memset(&_sl950__b_510,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd01d;
        _memset(&DAT_00012bcf,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd037;
        _memset(&DAT_00012bd3,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd051;
        _memset(&DAT_00012bf1,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd067;
        _memset(&_sl950__b_515,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd081;
        _memset(&DAT_00012c1f,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd09b;
        _memset(&DAT_00012c23,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd0b5;
        _memset(&DAT_00012c41,0x20,5);
        DAT_00012c46 = s_Order__0000de24[0];
        DAT_00012c46_1._0_1_ = s_Order__0000de24[1];
        DAT_00012c46_1._1_1_ = s_Order__0000de24[2];
        DAT_00012c46_1._2_1_ = s_Order__0000de24[3];
        DAT_00012c4a = s_Order__0000de24[4];
        DAT_00012c4a_1 = s_Order__0000de24[5];
        DAT_00012c4c = s_Order__0000de24[6];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd0f5;
        _memset(&DAT_00012c4d,0x20,0xb);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd10b;
        _memset(&_sl950__b_522,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd125;
        _memset(&DAT_00012c7f,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd13f;
        _memset(&DAT_00012c83,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd159;
        _memset(&DAT_00012ca1,0x20,5);
        DAT_00012ca6 = s_Ref___0000de2c[0];
        DAT_00012ca6_1._0_1_ = s_Ref___0000de2c[1];
        DAT_00012ca6_1._1_1_ = s_Ref___0000de2c[2];
        DAT_00012ca6_1._2_1_ = s_Ref___0000de2c[3];
        DAT_00012caa = s_Ref___0000de2c[4];
        DAT_00012caa_1 = s_Ref___0000de2c[5];
        DAT_00012cac = s_Ref___0000de2c[6];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd199;
        _memset(&DAT_00012cad,0x20,0xb);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd1af;
        _memset(&_sl950__b_529,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd1c9;
        _memset(&DAT_00012cdf,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd1e3;
        _memset(&DAT_00012ce3,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd1fd;
        _memset(&DAT_00012d01,0x20,5);
        DAT_00012d06 = s_A_C___0000de34[0];
        DAT_00012d06_1._0_1_ = s_A_C___0000de34[1];
        DAT_00012d06_1._1_1_ = s_A_C___0000de34[2];
        DAT_00012d06_1._2_1_ = s_A_C___0000de34[3];
        DAT_00012d0a = s_A_C___0000de34[4];
        DAT_00012d0a_1 = s_A_C___0000de34[5];
        DAT_00012d0c = s_A_C___0000de34[6];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd23d;
        _memset(&DAT_00012d0d,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd253;
        _memset(&_sl950__b_536,0x20,0x1f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd26d;
        _memset(&DAT_00012d3f,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd287;
        _memset(&DAT_00012d43,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd29d;
        _memset(&_sl950__b_540,0x20,0x48);
        _sl950__b_542 = s_Abrev___0000de3c[0];
        _sl950__b_542_1._0_1_ = s_Abrev___0000de3c[1];
        _sl950__b_542_1._1_1_ = s_Abrev___0000de3c[2];
        _sl950__b_542_1._2_1_ = s_Abrev___0000de3c[3];
        _sl950__b_542_1._3_1_ = s_Abrev___0000de3c[4];
        _sl950__b_542_1._4_1_ = s_Abrev___0000de3c[5];
        _sl950__b_542_1._5_1_ = s_Abrev___0000de3c[6];
        _sl950__b_542_1._6_1_ = s_Abrev___0000de3c[7];
        DAT_00012dc8 = s_Abrev___0000de3c[8];
        DAT_00012dc8_1 = s_Abrev___0000de3c[9];
        DAT_00012dca = s_Abrev___0000de3c[10];
        DAT_00012dcb = s_Product_Code_0000de48[0];
        DAT_00012dcb_1._0_1_ = s_Product_Code_0000de48[1];
        DAT_00012dcb_1._1_1_ = s_Product_Code_0000de48[2];
        DAT_00012dcb_1._2_1_ = s_Product_Code_0000de48[3];
        DAT_00012dcb_1._3_1_ = s_Product_Code_0000de48[4];
        DAT_00012dcb_1._4_1_ = s_Product_Code_0000de48[5];
        DAT_00012dcb_1._5_1_ = s_Product_Code_0000de48[6];
        DAT_00012dcb_1._6_1_ = s_Product_Code_0000de48[7];
        DAT_00012dd3 = s_Product_Code_0000de48[8];
        DAT_00012dd3_1._0_1_ = s_Product_Code_0000de48[9];
        DAT_00012dd3_1._1_1_ = s_Product_Code_0000de48[10];
        DAT_00012dd3_1._2_1_ = s_Product_Code_0000de48[0xb];
        DAT_00012dd7 = s_Product_Code_0000de48[0xc];
        DAT_00012dd7_1 = s_Product_Code_0000de48[0xd];
        DAT_00012dd9 = s_Product_Code_0000de48[0xe];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd315;
        _memcpy(&DAT_00012dda,"Item Description                  ",0x22);
        DAT_00012dfc = s_Qty_0000de7b[0];
        DAT_00012dfc_1._0_1_ = s_Qty_0000de7b[1];
        DAT_00012dfc_1._1_1_ = s_Qty_0000de7b[2];
        DAT_00012dfc_1._2_1_ = s_Qty_0000de7b[3];
        DAT_00012dfc_1._3_1_ = s_Qty_0000de7b[4];
        DAT_00012dfc_1._4_1_ = s_Qty_0000de7b[5];
        DAT_00012dfc_1._5_1_ = s_Qty_0000de7b[6];
        DAT_00012dfc_1._6_1_ = s_Qty_0000de7b[7];
        DAT_00012e04 = s_Qty_0000de7b[8];
        DAT_00012e04_1._0_1_ = s_Qty_0000de7b[9];
        DAT_00012e04_1._1_1_ = s_Qty_0000de7b[10];
        DAT_00012e04_1._2_1_ = s_Qty_0000de7b[0xb];
        DAT_00012e08 = s_Location_0000de88[0];
        DAT_00012e08_1._0_1_ = s_Location_0000de88[1];
        DAT_00012e08_1._1_1_ = s_Location_0000de88[2];
        DAT_00012e08_1._2_1_ = s_Location_0000de88[3];
        DAT_00012e08_1._3_1_ = s_Location_0000de88[4];
        DAT_00012e08_1._4_1_ = s_Location_0000de88[5];
        DAT_00012e08_1._5_1_ = s_Location_0000de88[6];
        DAT_00012e08_1._6_1_ = s_Location_0000de88[7];
        DAT_00012e10 = s_Location_0000de88[8];
        DAT_00012e10_1 = s_Location_0000de88[9];
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd361;
        _memset(&_sl950__b_548,0x20,0x54);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd377;
        _memset(&_sl950__b_868,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd38b;
        _cob_file_malloc(&_sl950__h_PRINT_FILE,0,0);
        *_sl950__h_PRINT_FILE = "print-file";
        _sl950__h_PRINT_FILE[1] = &_sl950__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd3c4;
        _memset(&_sl950__h_PRINT_FILE_status,0x30,2);
        _sl950__h_PRINT_FILE[2] = &_sl950__f_25;
        _sl950__h_PRINT_FILE[3] = &_sl950__f_18;
        _sl950__h_PRINT_FILE[4] = 0;
        _sl950__h_PRINT_FILE[10] = 0;
        _sl950__h_PRINT_FILE[0xb] = 0x54;
        _sl950__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_sl950__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_sl950__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_sl950__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sl950__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_sl950__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sl950__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_sl950__h_PRINT_FILE + 0xf) = 0;
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd48b;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd49e;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd4b8;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0xd4cb;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl950__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x91a;
      _cob_decimal_alloc(2,&local_11b0,&local_11b8);
      *(int *)(_sl950__module + 0xc) = (int)_sl950__module[0xc] + 1;
      __sl950__last_b_556 = local_1188;
      __sl950__last_b_564 = local_1190;
      __sl950__last_b_867 = local_1198;
      __sl950__last_b_822 = local_11a0;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x980;
      iVar7 = _cob_cmp_numdisp(local_1190 + 0x2ae,1,0,0);
      if ((iVar7 != 0) || (*_sl950__module == 0)) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9b3;
        _cob_set_environment(&_c_3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c6;
        _cob_set_environment(&_c_5,&_c_4);
        _DAT_00010d09 = *(undefined4 *)(local_1190 + 0x26e);
        uRam0000000000010d0d = *(undefined4 *)(local_1190 + 0x272);
        uRam0000000000010d11 = *(undefined4 *)(local_1190 + 0x276);
        uRam0000000000010d15 = *(undefined4 *)(local_1190 + 0x27a);
        _DAT_00010d19 = *(undefined4 *)(local_1190 + 0x27e);
        uRam0000000000010d1d = *(undefined4 *)(local_1190 + 0x282);
        uRam0000000000010d21 = *(undefined4 *)(local_1190 + 0x286);
        uRam0000000000010d25 = *(undefined4 *)(local_1190 + 0x28a);
        _DAT_00010d29 = *(undefined4 *)(local_1190 + 0x28e);
        uRam0000000000010d2d = *(undefined4 *)(local_1190 + 0x292);
        uRam0000000000010d31 = *(undefined4 *)(local_1190 + 0x296);
        uRam0000000000010d35 = *(undefined4 *)(local_1190 + 0x29a);
        DAT_000111d3 = 0x31;
        local_11e0 = &local_1018;
        local_1010 = 0x1f;
        local_1018 = (code *)&LAB_00000a34;
        _DAT_0001272c = *local_1198;
        _DAT_00012734 = *(undefined2 *)(local_1198 + 1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x44da;
        iVar7 = _cob_cmp_numdisp(local_1190 + 0x147,1,0,0);
        if (iVar7 == 0) {
          *(undefined1 *)(local_1190 + 0x147) = 0x31;
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x450a;
        iVar7 = _cob_cmp_numdisp(local_1190 + 0x147,1,1,0);
        if (iVar7 != 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x4533;
          iVar7 = _cob_cmp_numdisp(local_1190 + 0x147,1,2,0);
          uVar4 = _DAT_0001272c;
          if (iVar7 == 0) {
            uVar3 = DAT_0001272c;
            _sl950__b_436 = DAT_0001272c;
            uVar6 = DAT_0001272f;
            _DAT_0001272c = CONCAT62(DAT_0001272c_2,uVar6);
            uVar5 = _DAT_0001272c;
            _DAT_00012731 = SUB83(uVar4,5);
            _DAT_0001272c = CONCAT23(uVar3,(int3)uVar5);
          }
          else {
            _DAT_0001272c =
                 CONCAT44(SUB84(s_ccyy_mm_dd_0000dc4f._0_8_,4),*(undefined4 *)((long)local_1198 + 6)
                         );
            uVar4 = _DAT_0001272c;
            DAT_0001272c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000dc4f._0_8_,7);
            _DAT_0001272c = (undefined5)uVar4;
            _DAT_0001272c = CONCAT25(*(undefined2 *)((long)local_1198 + 3),_DAT_0001272c);
            _DAT_00012734 = *(undefined2 *)local_1198;
          }
        }
        if (local_1010 == 0x1f) {
          local_1228 = local_1018;
        }
        else {
          if (*(char *)(local_1190 + 0x2f6) == 'Y') {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x4611;
            _memset(&_sl950__b_474,0x20,0x2d8);
            _DAT_00010998 = local_1190 + 0x1f;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x4636;
            _cob_move(&_sl950__f_584,&_sl950__f_475);
            _DAT_000109b0 = local_1190 + 0x5f;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x465b;
            _cob_move(&_sl950__f_586,&_sl950__f_476);
            _DAT_000109c8 = local_1190 + 0x77;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x4680;
            _cob_move(&_sl950__f_587,&_sl950__f_477);
            _DAT_000109e0 = local_1190 + 0x8f;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x46a7;
            _cob_move(&_sl950__f_588,&_sl950__f_478);
            _DAT_000109f8 = local_1190 + 0xa7;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x46ce;
            _cob_move(&_sl950__f_589,&_sl950__f_479);
            _DAT_00010a10 = local_1190 + 0xbf;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x46f5;
            _cob_move(&_sl950__f_590,&_sl950__f_480);
            _DAT_00010a28 = local_1190 + 0xcb;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x471c;
            _cob_move(&_sl950__f_591,&_sl950__f_481);
            pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_0000f000;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x4737;
            iVar7 = _memcmp(&DAT_00012881,pvVar1,0x14);
            if (iVar7 == 0) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4762;
              _memcpy(&DAT_00012881,&DAT_000128dc,0x5b);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4784;
              _memcpy(&DAT_000128dc,&DAT_00012937,0x5b);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x47a6;
              _memcpy(&DAT_00012937,&DAT_00012992,0x5b);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x47c3;
              _memset(&DAT_00012992,0x20,0x5b);
            }
            pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_0000f000;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x47de;
            iVar7 = _memcmp(&DAT_000128dc,pvVar1,0x14);
            if (iVar7 == 0) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4805;
              _memcpy(&DAT_000128dc,&DAT_00012937,0x5b);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4827;
              _memcpy(&DAT_00012937,&DAT_00012992,0x5b);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4844;
              _memset(&DAT_00012992,0x20,0x5b);
            }
            pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_0000f000;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x485f;
            iVar7 = _memcmp(&DAT_00012937,pvVar1,0x14);
            if (iVar7 == 0) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4886;
              _memcpy(&DAT_00012937,&DAT_00012992,0x5b);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x48a3;
              _memset(&DAT_00012992,0x20,0x5b);
            }
            local_38 = &_sl950__f_475;
            local_30 = &_c_36;
            *(undefined4 *)(local_11a8 + 0x7c) = 2;
            *(undefined4 *)(local_11a8 + 0xac) = 0;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x48ed;
            _sl950__b_2 = _cob_sys_justify(&_sl950__b_474,"C");
            local_38 = &_sl950__f_476;
            local_30 = &_c_36;
            *(undefined4 *)(local_11a8 + 0x7c) = 2;
            *(undefined4 *)(local_11a8 + 0xac) = 0;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x4941;
            _sl950__b_2 = _cob_sys_justify(&DAT_000127cb,"C");
            local_38 = &_sl950__f_477;
            local_30 = &_c_36;
            *(undefined4 *)(local_11a8 + 0x7c) = 2;
            *(undefined4 *)(local_11a8 + 0xac) = 0;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x4998;
            _sl950__b_2 = _cob_sys_justify(&DAT_00012826,"C");
            local_38 = &_sl950__f_478;
            local_30 = &_c_36;
            *(undefined4 *)(local_11a8 + 0x7c) = 2;
            *(undefined4 *)(local_11a8 + 0xac) = 0;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x49ef;
            _sl950__b_2 = _cob_sys_justify(&DAT_00012881,"C");
            local_38 = &_sl950__f_479;
            local_30 = &_c_36;
            *(undefined4 *)(local_11a8 + 0x7c) = 2;
            *(undefined4 *)(local_11a8 + 0xac) = 0;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x4a46;
            _sl950__b_2 = _cob_sys_justify(&DAT_000128dc,"C");
            pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_0000f000;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x4a67;
            iVar7 = _memcmp(&DAT_00012937,pvVar1,10);
            if (iVar7 != 0) {
              local_38 = &_sl950__f_480;
              local_30 = &_c_36;
              *(undefined4 *)(local_11a8 + 0x7c) = 2;
              *(undefined4 *)(local_11a8 + 0xac) = 0;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4abd;
              _sl950__b_2 = _cob_sys_justify(&DAT_00012937,"C");
            }
            pvVar1 = *(void **)PTR__COB_SPACES_ALPHABETIC_0000f000;
            *(undefined8 *)((long)&local_10 + lVar2) = 0x4ade;
            iVar7 = _memcmp(&DAT_00012992,pvVar1,10);
            if (iVar7 != 0) {
              local_38 = &_sl950__f_481;
              local_30 = &_c_36;
              *(undefined4 *)(local_11a8 + 0x7c) = 2;
              *(undefined4 *)(local_11a8 + 0xac) = 0;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4b34;
              _sl950__b_2 = _cob_sys_justify(&DAT_00012992,"C");
            }
            if (*(int *)(local_1190 + 0x16d) != **(int **)PTR__COB_SPACES_ALPHABETIC_0000f000) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4b76;
              _cob_string_init(&_sl950__f_482,0);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4b7f;
              _cob_string_delimited(0);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4b8b;
              _cob_string_append(&_c_37);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4b94;
              _cob_string_delimited(0);
              _DAT_00010a40 = local_1190 + 0x16d;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4bb4;
              _cob_string_append(&_sl950__f_646);
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4bb9;
              _cob_string_finish();
              local_38 = &_sl950__f_482;
              local_30 = &_c_36;
              *(undefined4 *)(local_11a8 + 0x7c) = 2;
              *(undefined4 *)(local_11a8 + 0xac) = 0;
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4c0a;
              _sl950__b_2 = _cob_sys_justify(&DAT_000129ed,"C");
            }
          }
          if (local_1010 == 0x23) {
            local_1228 = local_1018;
          }
          else {
            local_38 = &_sl950__f_26;
            *(undefined4 *)(local_11a8 + 0x7c) = 1;
            *(undefined4 *)(local_11a8 + 0xac) = 0;
            if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_11a8 + 0x78) = 0;
            }
            bVar9 = true;
            if (_sl950__call_maps04 != (code *)0x0) {
              bVar9 = *(int *)(local_11a8 + 0x90) == 1;
            }
            if (bVar9) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0x4cea;
              _sl950__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar2) = 0x4cfe;
            _sl950__b_2 = (*_sl950__call_maps04)(&_sl950__b_26);
            if (local_1010 == 0x27) {
              local_1228 = local_1018;
            }
            else {
              while( true ) {
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_28 = &_sl950__f_822;
                local_20 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 4;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas000 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x4e19;
                  _sl950__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x4e45;
                _sl950__b_2 = (*_sl950__call_acas000)
                                        (local_1190,&_sl950__b_51,local_11a0,&_sl950__b_458);
                if (*(int *)(local_11e0 + 1) == 0x2c) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_271;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas004 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x4f72;
                  _sl950__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x4fa5;
                _sl950__b_2 = (*_sl950__call_acas004)
                                        (local_1190,&_sl950__b_193,&_sl950__b_51,local_11a0,
                                         &_sl950__b_458);
                if (*(int *)(local_11e0 + 1) == 0x2d) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_393;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas005 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x50d2;
                  _sl950__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x5109;
                _sl950__b_2 = (*_sl950__call_acas005)
                                        (local_1190,0x126a3,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x2e) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_394;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas006 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x5236;
                  _sl950__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x526d;
                _sl950__b_2 = (*_sl950__call_acas006)
                                        (local_1190,0x126a4,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x2f) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_395;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas007 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x539a;
                  _sl950__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x53d1;
                _sl950__b_2 = (*_sl950__call_acas007)
                                        (local_1190,0x126a5,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x30) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_396;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas008 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x54fe;
                  _sl950__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x5535;
                _sl950__b_2 = (*_sl950__call_acas008)
                                        (local_1190,0x126a6,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x31) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_397;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas010 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x5662;
                  _sl950__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x5699;
                _sl950__b_2 = (*_sl950__call_acas010)
                                        (local_1190,0x126a7,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x32) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_336;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas011 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x57bf;
                  _sl950__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x57f2;
                _sl950__b_2 = (*_sl950__call_acas011)
                                        (local_1190,&_sl950__b_336,&_sl950__b_51,local_11a0,
                                         &_sl950__b_458);
                if (*(int *)(local_11e0 + 1) == 0x33) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_272;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas012 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x591f;
                  _sl950__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x5952;
                _sl950__b_2 = (*_sl950__call_acas012)
                                        (local_1190,&_sl950__b_272,&_sl950__b_51,local_11a0,
                                         &_sl950__b_458);
                if (*(int *)(local_11e0 + 1) == 0x34) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_398;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas013 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x5a7f;
                  _sl950__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x5ab6;
                _sl950__b_2 = (*_sl950__call_acas013)
                                        (local_1190,0x126a8,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x35) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_325;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas014 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x5be3;
                  _sl950__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x5c16;
                _sl950__b_2 = (*_sl950__call_acas014)
                                        (local_1190,&_sl950__b_325,&_sl950__b_51,local_11a0,
                                         &_sl950__b_458);
                if (*(int *)(local_11e0 + 1) == 0x36) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_399;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas015 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x5d43;
                  _sl950__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x5d7a;
                _sl950__b_2 = (*_sl950__call_acas015)
                                        (local_1190,0x126a9,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x37) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_271;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas016 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x5ea7;
                  _sl950__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x5eda;
                _sl950__b_2 = (*_sl950__call_acas016)
                                        (local_1190,&_sl950__b_193,&_sl950__b_51,local_11a0,
                                         &_sl950__b_458);
                if (*(int *)(local_11e0 + 1) == 0x38) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_400;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas017 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x6007;
                  _sl950__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x603e;
                _sl950__b_2 = (*_sl950__call_acas017)
                                        (local_1190,0x126aa,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x39) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_403;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas019 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x616b;
                  _sl950__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x61a2;
                _sl950__b_2 = (*_sl950__call_acas019)
                                        (local_1190,0x126ad,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x3a) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_401;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas022 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x62cf;
                  _sl950__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x6306;
                _sl950__b_2 = (*_sl950__call_acas022)
                                        (local_1190,0x126ab,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x3b) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_400;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas023 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x6433;
                  _sl950__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x646a;
                _sl950__b_2 = (*_sl950__call_acas023)
                                        (local_1190,0x126aa,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x3c) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_404;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas026 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x6597;
                  _sl950__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x65ce;
                _sl950__b_2 = (*_sl950__call_acas026)
                                        (local_1190,0x126ae,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x3d) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_405;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas029 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x66fb;
                  _sl950__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x6732;
                _sl950__b_2 = (*_sl950__call_acas029)
                                        (local_1190,0x126af,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x3e) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_404;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas030 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x685f;
                  _sl950__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x6896;
                _sl950__b_2 = (*_sl950__call_acas030)
                                        (local_1190,0x126ae,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x3f) {
                  local_1228 = *local_11e0;
                  goto LAB_0000d6e8;
                }
                DAT_000111d3 = 0x31;
                _DAT_00010980 = local_1190;
                local_38 = &_sl950__f_564;
                local_30 = &_sl950__f_402;
                local_28 = &_sl950__f_51;
                _DAT_00010aa0 = local_11a0;
                local_20 = &_sl950__f_822;
                local_18 = &_sl950__f_458;
                *(undefined4 *)(local_11a8 + 0x7c) = 5;
                *(undefined4 *)(local_11a8 + 0xac) = 0;
                if ((*(uint *)(local_11a8 + 0x78) & 0xb00) == 0xb00) {
                  *(undefined4 *)(local_11a8 + 0x78) = 0;
                }
                bVar9 = true;
                if (_sl950__call_acas032 != (code *)0x0) {
                  bVar9 = *(int *)(local_11a8 + 0x90) == 1;
                }
                if (bVar9) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x69c3;
                  _sl950__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x69fa;
                _sl950__b_2 = (*_sl950__call_acas032)
                                        (local_1190,0x126ac,&_sl950__b_51,local_11a0,&_sl950__b_458)
                ;
                if (*(int *)(local_11e0 + 1) == 0x40) break;
                _DAT_0001159e = 0x3130;
                DAT_000115a0 = 0x32;
                *(undefined4 *)(local_11e0 + 3) = 0x2c;
                local_11e0[2] = (code *)&DAT_00006a69;
                local_11e0 = local_11e0 + 2;
              }
              local_1228 = *local_11e0;
            }
          }
        }
LAB_0000d6e8:
                    /* WARNING: Could not recover jumptable at 0x0000d6ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar8 = (*local_1228)();
        return uVar8;
      }
      if ((int)_sl950__module[0xc] != 0) {
        *(int *)(_sl950__module + 0xc) = (int)_sl950__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0xbe2e;
      _cob_module_leave(_sl950__module);
      local_117c = _sl950__b_2;
    }
    else {
      local_117c = 0xffffffff;
    }
  }
LAB_0000d6ba:
  if (*(long *)PTR____stack_chk_guard_0000f008 == local_10) {
    return (ulong)local_117c;
  }
LAB_0000d6f1:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_0000d6f6;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl950_module_init
// Address:  0000d700
// ========================================

void _sl950_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl950";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:01";
  *(char **)(param_1 + 0x20) = "sl950.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db01;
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
// Address:  0000d86f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d86f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00010000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000d875
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d875. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00010008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000d87b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d87b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00010010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000d881
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d881. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00010018)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  0000d887
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d887. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00010020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000d88d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d88d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_00010028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000d893
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d893. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00010030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000d899
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d899. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00010038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000d89f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d89f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00010040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000d8a5
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00010048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000d8ab
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00010050)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000d8b1
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00010058)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000d8b7
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00010060)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000d8bd
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00010068)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000d8c3
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00010070)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000d8c9
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00010078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000d8cf
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00010080)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000d8d5
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00010088)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000d8db
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_00010090)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000d8e1
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_00010098)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000d8e7
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000100a0)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000d8ed
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000100a8)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000d8f3
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_000100b0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000d8f9
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_000100b8)();
  return;
}


// ========================================
// Function: _cob_get_indirect_field
// Address:  0000d8ff
// ========================================

void _cob_get_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d8ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000100c0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0000d905
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d905. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_indirect_field_5_000100c8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000d90b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d90b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000100d0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000d911
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d911. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000100d8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000d917
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d917. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000100e0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000d91d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d91d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000100e8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000d923
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d923. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000100f0)();
  return;
}


// ========================================
// Function: _cob_put_indirect_field
// Address:  0000d929
// ========================================

void _cob_put_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d929. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000100f8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000d92f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d92f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_put_indirect_field_5_00010100)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000d935
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d935. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00010108)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000d93b
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d93b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00010110)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000d941
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d941. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00010118)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000d947
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d947. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00010120)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000d94d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d94d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00010128)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000d953
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d953. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00010130)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000d959
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d959. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00010138)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  0000d95f
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d95f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00010140)();
  return;
}


// ========================================
// Function: _cob_sys_justify
// Address:  0000d965
// ========================================

void _cob_sys_justify(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d965. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_00010148)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000d96b
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d96b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_justify_5_00010150)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000d971
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d971. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_00010158)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000d977
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d977. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00010160)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000d97d
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d97d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00010168)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000d983
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d983. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00010170)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000d989
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000d989. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_00010178)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000d98f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d98f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00010180)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000d995
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d995. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00010188)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000d99b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d99b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00010190)();
  return pvVar1;
}



// Summary: 55 functions decompiled, 0 failed
