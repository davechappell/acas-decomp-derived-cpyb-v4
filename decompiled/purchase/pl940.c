// Ghidra decompiled output for: pl940.dylib
// Decompiled at: Mon Apr 06 12:08:28 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl940.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl940
// Address:  00000710
// ========================================

void _pl940(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl940_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl940_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl940_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,long param_5)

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
  code *local_13b8;
  code **local_1338;
  undefined8 local_1318;
  undefined *local_1310;
  undefined *local_1308;
  undefined8 local_1300;
  undefined8 local_12f8;
  undefined8 local_12f0;
  long local_12e8;
  long local_12e0;
  undefined8 *local_12d8;
  long local_12d0;
  undefined8 local_12c8;
  int local_12c0;
  uint local_12bc;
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
  local_12c0 = param_1;
  auVar9 = ____chkstk_darwin();
  local_12d0 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000e008;
  local_12f0 = 0;
  local_12f8 = 0;
  local_1300 = 0;
  local_12e0 = param_5;
  local_12d8 = param_4;
  local_12c8 = param_2;
  if (local_12c0 < 0) {
    if (local_12c0 == -10) {
      local_12bc = 0;
    }
    else {
      if (local_12c0 != -0x14) {
        if (_pl940__initialized == 0) {
          local_12bc = 0;
          goto LAB_0000cd5c;
        }
        if ((_pl940__module != 0) && (*(int *)(_pl940__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000e008 != local_10) goto LAB_0000cd93;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xcbad;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl940__h_CHEQUE_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xcbd4;
          _cob_close(_pl940__h_CHEQUE_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcbe4;
        _cob_file_free(&_pl940__h_CHEQUE_FILE,0);
        _pl940__call_acas032 = (code *)0x0;
        _pl940__call_acas030 = (code *)0x0;
        _pl940__call_acas029 = (code *)0x0;
        _pl940__call_acas026 = (code *)0x0;
        _pl940__call_acas023 = (code *)0x0;
        _pl940__call_acas022 = (code *)0x0;
        _pl940__call_acas019 = (code *)0x0;
        _pl940__call_acas017 = (code *)0x0;
        _pl940__call_acas016 = (code *)0x0;
        _pl940__call_acas015 = (code *)0x0;
        _pl940__call_acas014 = (code *)0x0;
        _pl940__call_acas013 = (code *)0x0;
        _pl940__call_acas012 = (code *)0x0;
        _pl940__call_acas011 = (code *)0x0;
        _pl940__call_acas010 = (code *)0x0;
        _pl940__call_acas008 = (code *)0x0;
        _pl940__call_acas007 = (code *)0x0;
        _pl940__call_acas006 = (code *)0x0;
        _pl940__call_acas005 = (code *)0x0;
        _pl940__call_acas004 = (code *)0x0;
        _pl940__call_acas000 = (code *)0x0;
        _pl940__call_maps04 = (code *)0x0;
        __pl940__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xccec;
        _cob_module_free(&_pl940__module);
        _pl940__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xcd02;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xcd19;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xcd30;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0xcd47;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_12bc = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x88e;
    iVar6 = _cob_module_global_enter(&_pl940__module,&local_12e8,0,local_12c0,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl940__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000a76f;
      if (_pl940__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa79c;
        _pl940_module_init(_pl940__module);
        *(undefined8 *)(_pl940__module + 0x38) = 0;
        *(undefined **)(_pl940__module + 0x40) = &_pl940__f_711;
        *(undefined8 *)(_pl940__module + 0x48) = 0;
        *(undefined8 *)(_pl940__module + 0x98) = 0;
        *(undefined8 *)(_pl940__module + 0xa0) = 0;
        *(undefined8 *)(_pl940__module + 0xa8) = 0;
        *(undefined8 *)(_pl940__module + 0xb0) = 0;
        *(undefined8 *)(_pl940__module + 0xc0) = 0;
        *(undefined8 *)(_pl940__module + 0xb8) = 0;
        *(undefined8 *)(_pl940__module + 200) = 0;
        *(undefined8 *)(_pl940__module + 0xd0) = 0;
        *(undefined8 *)(_pl940__module + 0xd8) = 0;
        *(undefined8 *)(_pl940__module + 0xe0) = 0;
        *(undefined8 *)(_pl940__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa89e;
        _cob_set_cancel(_pl940__module);
        __pl940__b_2 = 0;
        _pl940__b_19 = s_PL940__3_02_06__0000d332[0];
        _pl940__b_19_1._0_1_ = s_PL940__3_02_06__0000d332[1];
        _pl940__b_19_1._1_1_ = s_PL940__3_02_06__0000d332[2];
        _pl940__b_19_1._2_1_ = s_PL940__3_02_06__0000d332[3];
        _pl940__b_19_1._3_1_ = s_PL940__3_02_06__0000d332[4];
        _pl940__b_19_1._4_1_ = s_PL940__3_02_06__0000d332[5];
        _pl940__b_19_1._5_1_ = s_PL940__3_02_06__0000d332[6];
        _pl940__b_19_1._6_1_ = s_PL940__3_02_06__0000d332[7];
        DAT_0000f9f8 = s_PL940__3_02_06__0000d332[8];
        DAT_0000f9f8_1._0_1_ = s_PL940__3_02_06__0000d332[9];
        DAT_0000f9f8_1._1_1_ = s_PL940__3_02_06__0000d332[10];
        DAT_0000f9f8_1._2_1_ = s_PL940__3_02_06__0000d332[0xb];
        DAT_0000f9fc = s_PL940__3_02_06__0000d332[0xc];
        DAT_0000f9fc_1 = s_PL940__3_02_06__0000d332[0xd];
        DAT_0000f9fe = s_PL940__3_02_06__0000d332[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa8f2;
        _memset(&_pl940__b_20,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa908;
        _memset(&_pl940__b_21,0x2a,0x40);
        _pl940__b_22 = s_Pounds_0000d342[0];
        _pl940__b_22_1._0_1_ = s_Pounds_0000d342[1];
        _pl940__b_22_1._1_1_ = s_Pounds_0000d342[2];
        _pl940__b_22_1._2_1_ = s_Pounds_0000d342[3];
        _pl940__b_22_1._3_1_ = s_Pounds_0000d342[4];
        _pl940__b_22_1._4_1_ = s_Pounds_0000d342[5];
        _pl940__b_22_1._5_1_ = s_Pounds_0000d342[6];
        _pl940__b_22_1._6_1_ = s_Pounds_0000d342[7];
        _pl940__b_23 = s_Pence_0000d34b[0];
        _pl940__b_23_1._0_1_ = s_Pence_0000d34b[1];
        _pl940__b_23_1._1_1_ = s_Pence_0000d34b[2];
        _pl940__b_23_1._2_1_ = s_Pence_0000d34b[3];
        DAT_0000fa64 = s_Pence_0000d34b[4];
        DAT_0000fa64_1 = s_Pence_0000d34b[5];
        DAT_0000fa66 = s_Pence_0000d34b[6];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa952;
        _memset(&_pl940__b_24,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa969;
        _memset(&DAT_0000fa73,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa983;
        _memset(&DAT_0000fa77,0x30,2);
        DAT_0000fa79 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9a4;
        _memset(&DAT_0000fa7a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9be;
        _memset(&DAT_0000fa82,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9db;
        _memset(&DAT_0000fc8f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xa9f8;
        _memset(&DAT_0000fe9c,0x20,0x16);
        DAT_0000feb2 = 0x20;
        DAT_0000feb3 = 0x30;
        DAT_0000feb4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa2a;
        _memset(&DAT_0000feb5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa47;
        _memset(&DAT_0000feb8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa64;
        _memset(&DAT_0000febd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa81;
        _memset(&DAT_000100bd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaa9e;
        _memset(&DAT_000100c2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaabb;
        _memset(&DAT_00010102,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaad8;
        _memset(&DAT_000101e9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaaf5;
        _memset(&DAT_000101eb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab12;
        _memset(&DAT_000101f2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab2f;
        _memset(&DAT_000101fe,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab4c;
        _memset(&DAT_0001020a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab69;
        _memset(&DAT_00010216,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xab86;
        _memset(&DAT_00010236,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaba3;
        _memset(&DAT_00010276,0x20,5);
        DAT_0001027b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabc7;
        _memset(&DAT_0001027c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabdd;
        _memset(&_pl940__b_95,0x20,6);
        DAT_00010296 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xabfe;
        _memset(&DAT_00010297,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac15;
        _memset(&DAT_0001029f,0,10);
        DAT_000102a9 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac36;
        _memset(&DAT_000102aa,0x20,0x16);
        local_1318 = 5;
        local_1310 = &DAT_000102c0;
        local_1308 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xac6d;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 5;
        local_1310 = &DAT_000102c5;
        local_1308 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaca4;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 5;
        local_1310 = &DAT_000102ca;
        local_1308 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xacdb;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 5;
        local_1310 = &DAT_000102cf;
        local_1308 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad12;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 5;
        local_1310 = &DAT_000102d4;
        local_1308 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad49;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 5;
        local_1310 = &DAT_000102d9;
        local_1308 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad80;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 5;
        local_1310 = &DAT_000102de;
        local_1308 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xadb7;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 5;
        local_1310 = &DAT_000102e3;
        local_1308 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xadee;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 5;
        local_1310 = &DAT_000102e8;
        local_1308 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae25;
        _cob_set_packed_zero(&local_1318);
        DAT_000102ed = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae43;
        _memset(&DAT_000102ee,0,0xe);
        DAT_000102fc = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae61;
        _memset(&DAT_000102fd,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae77;
        _memset(&_pl940__b_133,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae91;
        _memset(&DAT_00010317,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaeab;
        _memset(&DAT_00010319,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaec5;
        _memset(&DAT_000103d3,0,0x2f);
        local_1318 = 6;
        local_1310 = &DAT_00010402;
        local_1308 = &_a_21;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaefe;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 6;
        local_1310 = &DAT_00010408;
        local_1308 = &_a_21;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf37;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 6;
        local_1310 = &DAT_0001040e;
        local_1308 = &_a_21;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf70;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 6;
        local_1310 = &DAT_00010414;
        local_1308 = &_a_21;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xafa9;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 6;
        local_1310 = &DAT_0001041a;
        local_1308 = &_a_21;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xafe2;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 6;
        local_1310 = &DAT_00010420;
        local_1308 = &_a_21;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb01b;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 6;
        local_1310 = &DAT_00010426;
        local_1308 = &_a_21;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb054;
        _cob_set_packed_zero(&local_1318);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb071;
        _memset(&DAT_0001042c,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb08e;
        _memset(&DAT_00010430,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0a4;
        _memset(&_pl940__b_172,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0be;
        _memset(&DAT_00010447,0x30,2);
        DAT_00010449 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0dc;
        _memset(&DAT_0001044a,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0e8;
        _cob_set_packed_zero(&_pl940__f_181);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0ff;
        _memset(&DAT_0001045f,0,5);
        local_1318 = 5;
        local_1310 = &DAT_00010464;
        local_1308 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb136;
        _cob_set_packed_zero(&local_1318);
        local_1318 = 3;
        local_1310 = &DAT_00010469;
        local_1308 = &_a_22;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb16d;
        _cob_set_packed_zero(&local_1318);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb187;
        _memset(&DAT_0001046c,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1bc;
        ___memcpy_chk(&DAT_00010476,&DAT_0001045f,0x17,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1df;
        ___memcpy_chk(&DAT_0001048d,&DAT_0001045f,0x2e,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb202;
        ___memcpy_chk(&DAT_000104bb,&DAT_0001045f,0x5c,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb228;
        ___memcpy_chk(&DAT_00010517,&DAT_0001045f,0x17,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb23e;
        _memset(&_pl940__b_190,0x20,0x12);
        _pl940__b_209 = 0x31;
        DAT_00010551 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb266;
        _memset(&DAT_00010552,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb27c;
        _memset(&_pl940__b_215,0x30,0xc);
        DAT_0001056c = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb299;
        _memset(&_pl940__b_220,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb2af;
        _memset(&_pl940__b_221,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb2c5;
        _memset(&_pl940__b_243,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb2dc;
        _memset(&DAT_000105aa,0,4);
        _pl940__b_268 = s_PL902_Missing_data_0000d353[0];
        _pl940__b_268_1._0_1_ = s_PL902_Missing_data_0000d353[1];
        _pl940__b_268_1._1_1_ = s_PL902_Missing_data_0000d353[2];
        _pl940__b_268_1._2_1_ = s_PL902_Missing_data_0000d353[3];
        _pl940__b_268_1._3_1_ = s_PL902_Missing_data_0000d353[4];
        _pl940__b_268_1._4_1_ = s_PL902_Missing_data_0000d353[5];
        _pl940__b_268_1._5_1_ = s_PL902_Missing_data_0000d353[6];
        _pl940__b_268_1._6_1_ = s_PL902_Missing_data_0000d353[7];
        DAT_000105b8 = s_PL902_Missing_data_0000d353[8];
        DAT_000105b8_1._0_1_ = s_PL902_Missing_data_0000d353[9];
        DAT_000105b8_1._1_1_ = s_PL902_Missing_data_0000d353[10];
        DAT_000105b8_1._2_1_ = s_PL902_Missing_data_0000d353[0xb];
        DAT_000105b8_1._3_1_ = s_PL902_Missing_data_0000d353[0xc];
        DAT_000105b8_1._4_1_ = s_PL902_Missing_data_0000d353[0xd];
        DAT_000105b8_1._5_1_ = s_PL902_Missing_data_0000d353[0xe];
        DAT_000105b8_1._6_1_ = s_PL902_Missing_data_0000d353[0xf];
        DAT_000105c0 = s_PL902_Missing_data_0000d353[0x10];
        DAT_000105c0_1 = s_PL902_Missing_data_0000d353[0x11];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb322;
        _memcpy(&DAT_000105c2,"PL903 No data to process. Hit return",0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb338;
        _memset(&_pl940__b_271,0x20,7);
        DAT_000105f7 = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb359;
        _memset(&DAT_000105f8,0x20,0x1e);
        DAT_00010616 = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb37a;
        _memset(&DAT_00010617,0x20,0xe5);
        DAT_000106fc = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb39e;
        _memset(&DAT_000106fd,0x20,0x40);
        DAT_0001073d = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3b8;
        _cob_move(&_cob_all_zero,&_pl940__f_283);
        DAT_00010748 = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3d2;
        _cob_move(&_cob_all_zero,&_pl940__f_286);
        DAT_00010752 = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3f6;
        _memset(&DAT_00010753,0x20,10);
        DAT_0001075d = 0x2c;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb41a;
        _memset(&DAT_0001075e,0x20,0xb);
        local_1318 = 8;
        local_1310 = &DAT_00010769;
        local_1308 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb45a;
        _cob_move(&_cob_all_zero,&local_1318);
        DAT_00010771 = 0x20;
        local_1318 = 10;
        local_1310 = &DAT_00010772;
        local_1308 = &_a_17;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb4a1;
        _cob_move(&_cob_all_zero,&local_1318);
        DAT_0001077c = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb4df;
        ___memcpy_chk(&DAT_0001077d,&DAT_0001075e,0x1f,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb502;
        ___memcpy_chk(&DAT_0001079c,&DAT_0001075e,0x3e,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb525;
        ___memcpy_chk(&DAT_000107da,&DAT_0001075e,0x7c,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb54b;
        ___memcpy_chk(&DAT_00010856,&DAT_0001075e,0x1f);
        _pl940__b_297 = s_One__0000d38b[0];
        _pl940__b_297_1._0_1_ = s_One__0000d38b[1];
        _pl940__b_297_1._1_1_ = s_One__0000d38b[2];
        _pl940__b_297_1._2_1_ = s_One__0000d38b[3];
        _pl940__b_297_1._3_1_ = s_One__0000d38b[4];
        _pl940__b_297_1._4_1_ = s_One__0000d38b[5];
        _pl940__b_297_1._5_1_ = s_One__0000d38b[6];
        _pl940__b_297_1._6_1_ = s_One__0000d38b[7];
        DAT_00010888 = s_One__0000d38b[8];
        DAT_00010888_1._0_1_ = s_One__0000d38b[9];
        DAT_00010888_1._1_1_ = s_One__0000d38b[10];
        DAT_00010888_1._2_1_ = s_One__0000d38b[0xb];
        DAT_0001088c = s_One__0000d38b[0xc];
        DAT_0001088c_1 = s_One__0000d38b[0xd];
        DAT_0001088e = s_One__0000d38b[0xe];
        DAT_0001088f = s_Two__0000d39b[0];
        DAT_0001088f_1._0_1_ = s_Two__0000d39b[1];
        DAT_0001088f_1._1_1_ = s_Two__0000d39b[2];
        DAT_0001088f_1._2_1_ = s_Two__0000d39b[3];
        DAT_0001088f_1._3_1_ = s_Two__0000d39b[4];
        DAT_0001088f_1._4_1_ = s_Two__0000d39b[5];
        DAT_0001088f_1._5_1_ = s_Two__0000d39b[6];
        DAT_0001088f_1._6_1_ = s_Two__0000d39b[7];
        DAT_00010897 = s_Two__0000d39b[8];
        DAT_00010897_1._0_1_ = s_Two__0000d39b[9];
        DAT_00010897_1._1_1_ = s_Two__0000d39b[10];
        DAT_00010897_1._2_1_ = s_Two__0000d39b[0xb];
        DAT_0001089b = s_Two__0000d39b[0xc];
        DAT_0001089b_1 = s_Two__0000d39b[0xd];
        DAT_0001089d = s_Two__0000d39b[0xe];
        DAT_0001089e = s_Three__0000d3ab[0];
        DAT_0001089e_1._0_1_ = s_Three__0000d3ab[1];
        DAT_0001089e_1._1_1_ = s_Three__0000d3ab[2];
        DAT_0001089e_1._2_1_ = s_Three__0000d3ab[3];
        DAT_0001089e_1._3_1_ = s_Three__0000d3ab[4];
        DAT_0001089e_1._4_1_ = s_Three__0000d3ab[5];
        DAT_0001089e_1._5_1_ = s_Three__0000d3ab[6];
        DAT_0001089e_1._6_1_ = s_Three__0000d3ab[7];
        DAT_000108a6 = s_Three__0000d3ab[8];
        DAT_000108a6_1._0_1_ = s_Three__0000d3ab[9];
        DAT_000108a6_1._1_1_ = s_Three__0000d3ab[10];
        DAT_000108a6_1._2_1_ = s_Three__0000d3ab[0xb];
        DAT_000108aa = s_Three__0000d3ab[0xc];
        DAT_000108aa_1 = s_Three__0000d3ab[0xd];
        DAT_000108ac = s_Three__0000d3ab[0xe];
        DAT_000108ad = s_Four__0000d3bb[0];
        DAT_000108ad_1._0_1_ = s_Four__0000d3bb[1];
        DAT_000108ad_1._1_1_ = s_Four__0000d3bb[2];
        DAT_000108ad_1._2_1_ = s_Four__0000d3bb[3];
        DAT_000108ad_1._3_1_ = s_Four__0000d3bb[4];
        DAT_000108ad_1._4_1_ = s_Four__0000d3bb[5];
        DAT_000108ad_1._5_1_ = s_Four__0000d3bb[6];
        DAT_000108ad_1._6_1_ = s_Four__0000d3bb[7];
        DAT_000108b5 = s_Four__0000d3bb[8];
        DAT_000108b5_1._0_1_ = s_Four__0000d3bb[9];
        DAT_000108b5_1._1_1_ = s_Four__0000d3bb[10];
        DAT_000108b5_1._2_1_ = s_Four__0000d3bb[0xb];
        DAT_000108b9 = s_Four__0000d3bb[0xc];
        DAT_000108b9_1 = s_Four__0000d3bb[0xd];
        DAT_000108bb = s_Four__0000d3bb[0xe];
        DAT_000108bc = s_Five__0000d3cb[0];
        DAT_000108bc_1._0_1_ = s_Five__0000d3cb[1];
        DAT_000108bc_1._1_1_ = s_Five__0000d3cb[2];
        DAT_000108bc_1._2_1_ = s_Five__0000d3cb[3];
        DAT_000108bc_1._3_1_ = s_Five__0000d3cb[4];
        DAT_000108bc_1._4_1_ = s_Five__0000d3cb[5];
        DAT_000108bc_1._5_1_ = s_Five__0000d3cb[6];
        DAT_000108bc_1._6_1_ = s_Five__0000d3cb[7];
        DAT_000108c4 = s_Five__0000d3cb[8];
        DAT_000108c4_1._0_1_ = s_Five__0000d3cb[9];
        DAT_000108c4_1._1_1_ = s_Five__0000d3cb[10];
        DAT_000108c4_1._2_1_ = s_Five__0000d3cb[0xb];
        DAT_000108c8 = s_Five__0000d3cb[0xc];
        DAT_000108c8_1 = s_Five__0000d3cb[0xd];
        DAT_000108ca = s_Five__0000d3cb[0xe];
        DAT_000108cb = s_Six__0000d3db[0];
        DAT_000108cb_1._0_1_ = s_Six__0000d3db[1];
        DAT_000108cb_1._1_1_ = s_Six__0000d3db[2];
        DAT_000108cb_1._2_1_ = s_Six__0000d3db[3];
        DAT_000108cb_1._3_1_ = s_Six__0000d3db[4];
        DAT_000108cb_1._4_1_ = s_Six__0000d3db[5];
        DAT_000108cb_1._5_1_ = s_Six__0000d3db[6];
        DAT_000108cb_1._6_1_ = s_Six__0000d3db[7];
        DAT_000108d3 = s_Six__0000d3db[8];
        DAT_000108d3_1._0_1_ = s_Six__0000d3db[9];
        DAT_000108d3_1._1_1_ = s_Six__0000d3db[10];
        DAT_000108d3_1._2_1_ = s_Six__0000d3db[0xb];
        DAT_000108d7 = s_Six__0000d3db[0xc];
        DAT_000108d7_1 = s_Six__0000d3db[0xd];
        DAT_000108d9 = s_Six__0000d3db[0xe];
        DAT_000108da = s_Seven__0000d3eb[0];
        DAT_000108da_1._0_1_ = s_Seven__0000d3eb[1];
        DAT_000108da_1._1_1_ = s_Seven__0000d3eb[2];
        DAT_000108da_1._2_1_ = s_Seven__0000d3eb[3];
        DAT_000108da_1._3_1_ = s_Seven__0000d3eb[4];
        DAT_000108da_1._4_1_ = s_Seven__0000d3eb[5];
        DAT_000108da_1._5_1_ = s_Seven__0000d3eb[6];
        DAT_000108da_1._6_1_ = s_Seven__0000d3eb[7];
        DAT_000108e2 = s_Seven__0000d3eb[8];
        DAT_000108e2_1._0_1_ = s_Seven__0000d3eb[9];
        DAT_000108e2_1._1_1_ = s_Seven__0000d3eb[10];
        DAT_000108e2_1._2_1_ = s_Seven__0000d3eb[0xb];
        DAT_000108e6 = s_Seven__0000d3eb[0xc];
        DAT_000108e6_1 = s_Seven__0000d3eb[0xd];
        DAT_000108e8 = s_Seven__0000d3eb[0xe];
        DAT_000108e9 = s_Eight__0000d3fb[0];
        DAT_000108e9_1._0_1_ = s_Eight__0000d3fb[1];
        DAT_000108e9_1._1_1_ = s_Eight__0000d3fb[2];
        DAT_000108e9_1._2_1_ = s_Eight__0000d3fb[3];
        DAT_000108e9_1._3_1_ = s_Eight__0000d3fb[4];
        DAT_000108e9_1._4_1_ = s_Eight__0000d3fb[5];
        DAT_000108e9_1._5_1_ = s_Eight__0000d3fb[6];
        DAT_000108e9_1._6_1_ = s_Eight__0000d3fb[7];
        DAT_000108f1 = s_Eight__0000d3fb[8];
        DAT_000108f1_1._0_1_ = s_Eight__0000d3fb[9];
        DAT_000108f1_1._1_1_ = s_Eight__0000d3fb[10];
        DAT_000108f1_1._2_1_ = s_Eight__0000d3fb[0xb];
        DAT_000108f5 = s_Eight__0000d3fb[0xc];
        DAT_000108f5_1 = s_Eight__0000d3fb[0xd];
        DAT_000108f7 = s_Eight__0000d3fb[0xe];
        DAT_000108f8 = s_Nine__0000d40b[0];
        DAT_000108f8_1._0_1_ = s_Nine__0000d40b[1];
        DAT_000108f8_1._1_1_ = s_Nine__0000d40b[2];
        DAT_000108f8_1._2_1_ = s_Nine__0000d40b[3];
        DAT_000108f8_1._3_1_ = s_Nine__0000d40b[4];
        DAT_000108f8_1._4_1_ = s_Nine__0000d40b[5];
        DAT_000108f8_1._5_1_ = s_Nine__0000d40b[6];
        DAT_000108f8_1._6_1_ = s_Nine__0000d40b[7];
        DAT_00010900 = s_Nine__0000d40b[8];
        DAT_00010900_1._0_1_ = s_Nine__0000d40b[9];
        DAT_00010900_1._1_1_ = s_Nine__0000d40b[10];
        DAT_00010900_1._2_1_ = s_Nine__0000d40b[0xb];
        DAT_00010904 = s_Nine__0000d40b[0xc];
        DAT_00010904_1 = s_Nine__0000d40b[0xd];
        DAT_00010906 = s_Nine__0000d40b[0xe];
        DAT_00010907 = s_Ten__0000d41b[0];
        DAT_00010907_1._0_1_ = s_Ten__0000d41b[1];
        DAT_00010907_1._1_1_ = s_Ten__0000d41b[2];
        DAT_00010907_1._2_1_ = s_Ten__0000d41b[3];
        DAT_00010907_1._3_1_ = s_Ten__0000d41b[4];
        DAT_00010907_1._4_1_ = s_Ten__0000d41b[5];
        DAT_00010907_1._5_1_ = s_Ten__0000d41b[6];
        DAT_00010907_1._6_1_ = s_Ten__0000d41b[7];
        DAT_0001090f = s_Ten__0000d41b[8];
        DAT_0001090f_1._0_1_ = s_Ten__0000d41b[9];
        DAT_0001090f_1._1_1_ = s_Ten__0000d41b[10];
        DAT_0001090f_1._2_1_ = s_Ten__0000d41b[0xb];
        DAT_00010913 = s_Ten__0000d41b[0xc];
        DAT_00010913_1 = s_Ten__0000d41b[0xd];
        DAT_00010915 = s_Ten__0000d41b[0xe];
        DAT_00010916 = s_Eleven__0000d42b[0];
        DAT_00010916_1._0_1_ = s_Eleven__0000d42b[1];
        DAT_00010916_1._1_1_ = s_Eleven__0000d42b[2];
        DAT_00010916_1._2_1_ = s_Eleven__0000d42b[3];
        DAT_00010916_1._3_1_ = s_Eleven__0000d42b[4];
        DAT_00010916_1._4_1_ = s_Eleven__0000d42b[5];
        DAT_00010916_1._5_1_ = s_Eleven__0000d42b[6];
        DAT_00010916_1._6_1_ = s_Eleven__0000d42b[7];
        DAT_0001091e = s_Eleven__0000d42b[8];
        DAT_0001091e_1._0_1_ = s_Eleven__0000d42b[9];
        DAT_0001091e_1._1_1_ = s_Eleven__0000d42b[10];
        DAT_0001091e_1._2_1_ = s_Eleven__0000d42b[0xb];
        DAT_00010922 = s_Eleven__0000d42b[0xc];
        DAT_00010922_1 = s_Eleven__0000d42b[0xd];
        DAT_00010924 = s_Eleven__0000d42b[0xe];
        DAT_00010925 = s_Twelve__0000d43b[0];
        DAT_00010925_1._0_1_ = s_Twelve__0000d43b[1];
        DAT_00010925_1._1_1_ = s_Twelve__0000d43b[2];
        DAT_00010925_1._2_1_ = s_Twelve__0000d43b[3];
        DAT_00010925_1._3_1_ = s_Twelve__0000d43b[4];
        DAT_00010925_1._4_1_ = s_Twelve__0000d43b[5];
        DAT_00010925_1._5_1_ = s_Twelve__0000d43b[6];
        DAT_00010925_1._6_1_ = s_Twelve__0000d43b[7];
        DAT_0001092d = s_Twelve__0000d43b[8];
        DAT_0001092d_1._0_1_ = s_Twelve__0000d43b[9];
        DAT_0001092d_1._1_1_ = s_Twelve__0000d43b[10];
        DAT_0001092d_1._2_1_ = s_Twelve__0000d43b[0xb];
        DAT_00010931 = s_Twelve__0000d43b[0xc];
        DAT_00010931_1 = s_Twelve__0000d43b[0xd];
        DAT_00010933 = s_Twelve__0000d43b[0xe];
        DAT_00010934 = s_Thirteen__0000d44b[0];
        DAT_00010934_1._0_1_ = s_Thirteen__0000d44b[1];
        DAT_00010934_1._1_1_ = s_Thirteen__0000d44b[2];
        DAT_00010934_1._2_1_ = s_Thirteen__0000d44b[3];
        DAT_00010934_1._3_1_ = s_Thirteen__0000d44b[4];
        DAT_00010934_1._4_1_ = s_Thirteen__0000d44b[5];
        DAT_00010934_1._5_1_ = s_Thirteen__0000d44b[6];
        DAT_00010934_1._6_1_ = s_Thirteen__0000d44b[7];
        DAT_0001093c = s_Thirteen__0000d44b[8];
        DAT_0001093c_1._0_1_ = s_Thirteen__0000d44b[9];
        DAT_0001093c_1._1_1_ = s_Thirteen__0000d44b[10];
        DAT_0001093c_1._2_1_ = s_Thirteen__0000d44b[0xb];
        DAT_00010940 = s_Thirteen__0000d44b[0xc];
        DAT_00010940_1 = s_Thirteen__0000d44b[0xd];
        DAT_00010942 = s_Thirteen__0000d44b[0xe];
        DAT_00010943 = s_Fourteen__0000d45b[0];
        DAT_00010943_1._0_1_ = s_Fourteen__0000d45b[1];
        DAT_00010943_1._1_1_ = s_Fourteen__0000d45b[2];
        DAT_00010943_1._2_1_ = s_Fourteen__0000d45b[3];
        DAT_00010943_1._3_1_ = s_Fourteen__0000d45b[4];
        DAT_00010943_1._4_1_ = s_Fourteen__0000d45b[5];
        DAT_00010943_1._5_1_ = s_Fourteen__0000d45b[6];
        DAT_00010943_1._6_1_ = s_Fourteen__0000d45b[7];
        DAT_0001094b = s_Fourteen__0000d45b[8];
        DAT_0001094b_1._0_1_ = s_Fourteen__0000d45b[9];
        DAT_0001094b_1._1_1_ = s_Fourteen__0000d45b[10];
        DAT_0001094b_1._2_1_ = s_Fourteen__0000d45b[0xb];
        DAT_0001094f = s_Fourteen__0000d45b[0xc];
        DAT_0001094f_1 = s_Fourteen__0000d45b[0xd];
        DAT_00010951 = s_Fourteen__0000d45b[0xe];
        DAT_00010952 = s_Fifteen__0000d46b[0];
        DAT_00010952_1._0_1_ = s_Fifteen__0000d46b[1];
        DAT_00010952_1._1_1_ = s_Fifteen__0000d46b[2];
        DAT_00010952_1._2_1_ = s_Fifteen__0000d46b[3];
        DAT_00010952_1._3_1_ = s_Fifteen__0000d46b[4];
        DAT_00010952_1._4_1_ = s_Fifteen__0000d46b[5];
        DAT_00010952_1._5_1_ = s_Fifteen__0000d46b[6];
        DAT_00010952_1._6_1_ = s_Fifteen__0000d46b[7];
        DAT_0001095a = s_Fifteen__0000d46b[8];
        DAT_0001095a_1._0_1_ = s_Fifteen__0000d46b[9];
        DAT_0001095a_1._1_1_ = s_Fifteen__0000d46b[10];
        DAT_0001095a_1._2_1_ = s_Fifteen__0000d46b[0xb];
        DAT_0001095e = s_Fifteen__0000d46b[0xc];
        DAT_0001095e_1 = s_Fifteen__0000d46b[0xd];
        DAT_00010960 = s_Fifteen__0000d46b[0xe];
        DAT_00010961 = s_Sixteen__0000d47b[0];
        DAT_00010961_1._0_1_ = s_Sixteen__0000d47b[1];
        DAT_00010961_1._1_1_ = s_Sixteen__0000d47b[2];
        DAT_00010961_1._2_1_ = s_Sixteen__0000d47b[3];
        DAT_00010961_1._3_1_ = s_Sixteen__0000d47b[4];
        DAT_00010961_1._4_1_ = s_Sixteen__0000d47b[5];
        DAT_00010961_1._5_1_ = s_Sixteen__0000d47b[6];
        DAT_00010961_1._6_1_ = s_Sixteen__0000d47b[7];
        DAT_00010969 = s_Sixteen__0000d47b[8];
        DAT_00010969_1._0_1_ = s_Sixteen__0000d47b[9];
        DAT_00010969_1._1_1_ = s_Sixteen__0000d47b[10];
        DAT_00010969_1._2_1_ = s_Sixteen__0000d47b[0xb];
        DAT_0001096d = s_Sixteen__0000d47b[0xc];
        DAT_0001096d_1 = s_Sixteen__0000d47b[0xd];
        DAT_0001096f = s_Sixteen__0000d47b[0xe];
        DAT_00010970 = s_Seventeen__0000d48b[0];
        DAT_00010970_1._0_1_ = s_Seventeen__0000d48b[1];
        DAT_00010970_1._1_1_ = s_Seventeen__0000d48b[2];
        DAT_00010970_1._2_1_ = s_Seventeen__0000d48b[3];
        DAT_00010970_1._3_1_ = s_Seventeen__0000d48b[4];
        DAT_00010970_1._4_1_ = s_Seventeen__0000d48b[5];
        DAT_00010970_1._5_1_ = s_Seventeen__0000d48b[6];
        DAT_00010970_1._6_1_ = s_Seventeen__0000d48b[7];
        DAT_00010978 = s_Seventeen__0000d48b[8];
        DAT_00010978_1._0_1_ = s_Seventeen__0000d48b[9];
        DAT_00010978_1._1_1_ = s_Seventeen__0000d48b[10];
        DAT_00010978_1._2_1_ = s_Seventeen__0000d48b[0xb];
        DAT_0001097c = s_Seventeen__0000d48b[0xc];
        DAT_0001097c_1 = s_Seventeen__0000d48b[0xd];
        DAT_0001097e = s_Seventeen__0000d48b[0xe];
        DAT_0001097f = s_Eighteen__0000d49b[0];
        DAT_0001097f_1._0_1_ = s_Eighteen__0000d49b[1];
        DAT_0001097f_1._1_1_ = s_Eighteen__0000d49b[2];
        DAT_0001097f_1._2_1_ = s_Eighteen__0000d49b[3];
        DAT_0001097f_1._3_1_ = s_Eighteen__0000d49b[4];
        DAT_0001097f_1._4_1_ = s_Eighteen__0000d49b[5];
        DAT_0001097f_1._5_1_ = s_Eighteen__0000d49b[6];
        DAT_0001097f_1._6_1_ = s_Eighteen__0000d49b[7];
        DAT_00010987 = s_Eighteen__0000d49b[8];
        DAT_00010987_1._0_1_ = s_Eighteen__0000d49b[9];
        DAT_00010987_1._1_1_ = s_Eighteen__0000d49b[10];
        DAT_00010987_1._2_1_ = s_Eighteen__0000d49b[0xb];
        DAT_0001098b = s_Eighteen__0000d49b[0xc];
        DAT_0001098b_1 = s_Eighteen__0000d49b[0xd];
        DAT_0001098d = s_Eighteen__0000d49b[0xe];
        DAT_0001098e = s_Nineteen__0000d4ab[0];
        DAT_0001098e_1._0_1_ = s_Nineteen__0000d4ab[1];
        DAT_0001098e_1._1_1_ = s_Nineteen__0000d4ab[2];
        DAT_0001098e_1._2_1_ = s_Nineteen__0000d4ab[3];
        DAT_0001098e_1._3_1_ = s_Nineteen__0000d4ab[4];
        DAT_0001098e_1._4_1_ = s_Nineteen__0000d4ab[5];
        DAT_0001098e_1._5_1_ = s_Nineteen__0000d4ab[6];
        DAT_0001098e_1._6_1_ = s_Nineteen__0000d4ab[7];
        DAT_00010996 = s_Nineteen__0000d4ab[8];
        DAT_00010996_1._0_1_ = s_Nineteen__0000d4ab[9];
        DAT_00010996_1._1_1_ = s_Nineteen__0000d4ab[10];
        DAT_00010996_1._2_1_ = s_Nineteen__0000d4ab[0xb];
        DAT_0001099a = s_Nineteen__0000d4ab[0xc];
        DAT_0001099a_1 = s_Nineteen__0000d4ab[0xd];
        DAT_0001099c = s_Nineteen__0000d4ab[0xe];
        DAT_0001099d = s_Twenty__0000d4bb[0];
        DAT_0001099d_1._0_1_ = s_Twenty__0000d4bb[1];
        DAT_0001099d_1._1_1_ = s_Twenty__0000d4bb[2];
        DAT_0001099d_1._2_1_ = s_Twenty__0000d4bb[3];
        DAT_0001099d_1._3_1_ = s_Twenty__0000d4bb[4];
        DAT_0001099d_1._4_1_ = s_Twenty__0000d4bb[5];
        DAT_0001099d_1._5_1_ = s_Twenty__0000d4bb[6];
        DAT_0001099d_1._6_1_ = s_Twenty__0000d4bb[7];
        DAT_000109a5 = s_Twenty__0000d4bb[8];
        DAT_000109a5_1._0_1_ = s_Twenty__0000d4bb[9];
        DAT_000109a5_1._1_1_ = s_Twenty__0000d4bb[10];
        DAT_000109a5_1._2_1_ = s_Twenty__0000d4bb[0xb];
        DAT_000109a9 = s_Twenty__0000d4bb[0xc];
        DAT_000109a9_1 = s_Twenty__0000d4bb[0xd];
        DAT_000109ab = s_Twenty__0000d4bb[0xe];
        DAT_000109ac = s_Twenty_One__0000d4cb[0];
        DAT_000109ac_1._0_1_ = s_Twenty_One__0000d4cb[1];
        DAT_000109ac_1._1_1_ = s_Twenty_One__0000d4cb[2];
        DAT_000109ac_1._2_1_ = s_Twenty_One__0000d4cb[3];
        DAT_000109ac_1._3_1_ = s_Twenty_One__0000d4cb[4];
        DAT_000109ac_1._4_1_ = s_Twenty_One__0000d4cb[5];
        DAT_000109ac_1._5_1_ = s_Twenty_One__0000d4cb[6];
        DAT_000109ac_1._6_1_ = s_Twenty_One__0000d4cb[7];
        DAT_000109b4 = s_Twenty_One__0000d4cb[8];
        DAT_000109b4_1._0_1_ = s_Twenty_One__0000d4cb[9];
        DAT_000109b4_1._1_1_ = s_Twenty_One__0000d4cb[10];
        DAT_000109b4_1._2_1_ = s_Twenty_One__0000d4cb[0xb];
        DAT_000109b8 = s_Twenty_One__0000d4cb[0xc];
        DAT_000109b8_1 = s_Twenty_One__0000d4cb[0xd];
        DAT_000109ba = s_Twenty_One__0000d4cb[0xe];
        DAT_000109bb = s_Twenty_Two__0000d4db[0];
        DAT_000109bb_1._0_1_ = s_Twenty_Two__0000d4db[1];
        DAT_000109bb_1._1_1_ = s_Twenty_Two__0000d4db[2];
        DAT_000109bb_1._2_1_ = s_Twenty_Two__0000d4db[3];
        DAT_000109bb_1._3_1_ = s_Twenty_Two__0000d4db[4];
        DAT_000109bb_1._4_1_ = s_Twenty_Two__0000d4db[5];
        DAT_000109bb_1._5_1_ = s_Twenty_Two__0000d4db[6];
        DAT_000109bb_1._6_1_ = s_Twenty_Two__0000d4db[7];
        DAT_000109c3 = s_Twenty_Two__0000d4db[8];
        DAT_000109c3_1._0_1_ = s_Twenty_Two__0000d4db[9];
        DAT_000109c3_1._1_1_ = s_Twenty_Two__0000d4db[10];
        DAT_000109c3_1._2_1_ = s_Twenty_Two__0000d4db[0xb];
        DAT_000109c7 = s_Twenty_Two__0000d4db[0xc];
        DAT_000109c7_1 = s_Twenty_Two__0000d4db[0xd];
        DAT_000109c9 = s_Twenty_Two__0000d4db[0xe];
        DAT_000109ca = s_Twenty_Three__0000d4eb[0];
        DAT_000109ca_1._0_1_ = s_Twenty_Three__0000d4eb[1];
        DAT_000109ca_1._1_1_ = s_Twenty_Three__0000d4eb[2];
        DAT_000109ca_1._2_1_ = s_Twenty_Three__0000d4eb[3];
        DAT_000109ca_1._3_1_ = s_Twenty_Three__0000d4eb[4];
        DAT_000109ca_1._4_1_ = s_Twenty_Three__0000d4eb[5];
        DAT_000109ca_1._5_1_ = s_Twenty_Three__0000d4eb[6];
        DAT_000109ca_1._6_1_ = s_Twenty_Three__0000d4eb[7];
        DAT_000109d2 = s_Twenty_Three__0000d4eb[8];
        DAT_000109d2_1._0_1_ = s_Twenty_Three__0000d4eb[9];
        DAT_000109d2_1._1_1_ = s_Twenty_Three__0000d4eb[10];
        DAT_000109d2_1._2_1_ = s_Twenty_Three__0000d4eb[0xb];
        DAT_000109d6 = s_Twenty_Three__0000d4eb[0xc];
        DAT_000109d6_1 = s_Twenty_Three__0000d4eb[0xd];
        DAT_000109d8 = s_Twenty_Three__0000d4eb[0xe];
        DAT_000109d9 = s_Twenty_Four__0000d4fb[0];
        DAT_000109d9_1._0_1_ = s_Twenty_Four__0000d4fb[1];
        DAT_000109d9_1._1_1_ = s_Twenty_Four__0000d4fb[2];
        DAT_000109d9_1._2_1_ = s_Twenty_Four__0000d4fb[3];
        DAT_000109d9_1._3_1_ = s_Twenty_Four__0000d4fb[4];
        DAT_000109d9_1._4_1_ = s_Twenty_Four__0000d4fb[5];
        DAT_000109d9_1._5_1_ = s_Twenty_Four__0000d4fb[6];
        DAT_000109d9_1._6_1_ = s_Twenty_Four__0000d4fb[7];
        DAT_000109e1 = s_Twenty_Four__0000d4fb[8];
        DAT_000109e1_1._0_1_ = s_Twenty_Four__0000d4fb[9];
        DAT_000109e1_1._1_1_ = s_Twenty_Four__0000d4fb[10];
        DAT_000109e1_1._2_1_ = s_Twenty_Four__0000d4fb[0xb];
        DAT_000109e5 = s_Twenty_Four__0000d4fb[0xc];
        DAT_000109e5_1 = s_Twenty_Four__0000d4fb[0xd];
        DAT_000109e7 = s_Twenty_Four__0000d4fb[0xe];
        DAT_000109e8 = s_Twenty_Five__0000d50b[0];
        DAT_000109e8_1._0_1_ = s_Twenty_Five__0000d50b[1];
        DAT_000109e8_1._1_1_ = s_Twenty_Five__0000d50b[2];
        DAT_000109e8_1._2_1_ = s_Twenty_Five__0000d50b[3];
        DAT_000109e8_1._3_1_ = s_Twenty_Five__0000d50b[4];
        DAT_000109e8_1._4_1_ = s_Twenty_Five__0000d50b[5];
        DAT_000109e8_1._5_1_ = s_Twenty_Five__0000d50b[6];
        DAT_000109e8_1._6_1_ = s_Twenty_Five__0000d50b[7];
        DAT_000109f0 = s_Twenty_Five__0000d50b[8];
        DAT_000109f0_1._0_1_ = s_Twenty_Five__0000d50b[9];
        DAT_000109f0_1._1_1_ = s_Twenty_Five__0000d50b[10];
        DAT_000109f0_1._2_1_ = s_Twenty_Five__0000d50b[0xb];
        DAT_000109f4 = s_Twenty_Five__0000d50b[0xc];
        DAT_000109f4_1 = s_Twenty_Five__0000d50b[0xd];
        DAT_000109f6 = s_Twenty_Five__0000d50b[0xe];
        DAT_000109f7 = s_Twenty_Six__0000d51b[0];
        DAT_000109f7_1._0_1_ = s_Twenty_Six__0000d51b[1];
        DAT_000109f7_1._1_1_ = s_Twenty_Six__0000d51b[2];
        DAT_000109f7_1._2_1_ = s_Twenty_Six__0000d51b[3];
        DAT_000109f7_1._3_1_ = s_Twenty_Six__0000d51b[4];
        DAT_000109f7_1._4_1_ = s_Twenty_Six__0000d51b[5];
        DAT_000109f7_1._5_1_ = s_Twenty_Six__0000d51b[6];
        DAT_000109f7_1._6_1_ = s_Twenty_Six__0000d51b[7];
        DAT_000109ff = s_Twenty_Six__0000d51b[8];
        DAT_000109ff_1._0_1_ = s_Twenty_Six__0000d51b[9];
        DAT_000109ff_1._1_1_ = s_Twenty_Six__0000d51b[10];
        DAT_000109ff_1._2_1_ = s_Twenty_Six__0000d51b[0xb];
        DAT_00010a03 = s_Twenty_Six__0000d51b[0xc];
        DAT_00010a03_1 = s_Twenty_Six__0000d51b[0xd];
        DAT_00010a05 = s_Twenty_Six__0000d51b[0xe];
        DAT_00010a06 = s_Twenty_Seven__0000d52b[0];
        DAT_00010a06_1._0_1_ = s_Twenty_Seven__0000d52b[1];
        DAT_00010a06_1._1_1_ = s_Twenty_Seven__0000d52b[2];
        DAT_00010a06_1._2_1_ = s_Twenty_Seven__0000d52b[3];
        DAT_00010a06_1._3_1_ = s_Twenty_Seven__0000d52b[4];
        DAT_00010a06_1._4_1_ = s_Twenty_Seven__0000d52b[5];
        DAT_00010a06_1._5_1_ = s_Twenty_Seven__0000d52b[6];
        DAT_00010a06_1._6_1_ = s_Twenty_Seven__0000d52b[7];
        DAT_00010a0e = s_Twenty_Seven__0000d52b[8];
        DAT_00010a0e_1._0_1_ = s_Twenty_Seven__0000d52b[9];
        DAT_00010a0e_1._1_1_ = s_Twenty_Seven__0000d52b[10];
        DAT_00010a0e_1._2_1_ = s_Twenty_Seven__0000d52b[0xb];
        DAT_00010a12 = s_Twenty_Seven__0000d52b[0xc];
        DAT_00010a12_1 = s_Twenty_Seven__0000d52b[0xd];
        DAT_00010a14 = s_Twenty_Seven__0000d52b[0xe];
        DAT_00010a15 = s_Twenty_Eight__0000d53b[0];
        DAT_00010a15_1._0_1_ = s_Twenty_Eight__0000d53b[1];
        DAT_00010a15_1._1_1_ = s_Twenty_Eight__0000d53b[2];
        DAT_00010a15_1._2_1_ = s_Twenty_Eight__0000d53b[3];
        DAT_00010a15_1._3_1_ = s_Twenty_Eight__0000d53b[4];
        DAT_00010a15_1._4_1_ = s_Twenty_Eight__0000d53b[5];
        DAT_00010a15_1._5_1_ = s_Twenty_Eight__0000d53b[6];
        DAT_00010a15_1._6_1_ = s_Twenty_Eight__0000d53b[7];
        DAT_00010a1d = s_Twenty_Eight__0000d53b[8];
        DAT_00010a1d_1._0_1_ = s_Twenty_Eight__0000d53b[9];
        DAT_00010a1d_1._1_1_ = s_Twenty_Eight__0000d53b[10];
        DAT_00010a1d_1._2_1_ = s_Twenty_Eight__0000d53b[0xb];
        DAT_00010a21 = s_Twenty_Eight__0000d53b[0xc];
        DAT_00010a21_1 = s_Twenty_Eight__0000d53b[0xd];
        DAT_00010a23 = s_Twenty_Eight__0000d53b[0xe];
        DAT_00010a24 = s_Twenty_Nine__0000d54b[0];
        DAT_00010a24_1._0_1_ = s_Twenty_Nine__0000d54b[1];
        DAT_00010a24_1._1_1_ = s_Twenty_Nine__0000d54b[2];
        DAT_00010a24_1._2_1_ = s_Twenty_Nine__0000d54b[3];
        DAT_00010a24_1._3_1_ = s_Twenty_Nine__0000d54b[4];
        DAT_00010a24_1._4_1_ = s_Twenty_Nine__0000d54b[5];
        DAT_00010a24_1._5_1_ = s_Twenty_Nine__0000d54b[6];
        DAT_00010a24_1._6_1_ = s_Twenty_Nine__0000d54b[7];
        DAT_00010a2c = s_Twenty_Nine__0000d54b[8];
        DAT_00010a2c_1._0_1_ = s_Twenty_Nine__0000d54b[9];
        DAT_00010a2c_1._1_1_ = s_Twenty_Nine__0000d54b[10];
        DAT_00010a2c_1._2_1_ = s_Twenty_Nine__0000d54b[0xb];
        DAT_00010a30 = s_Twenty_Nine__0000d54b[0xc];
        DAT_00010a30_1 = s_Twenty_Nine__0000d54b[0xd];
        DAT_00010a32 = s_Twenty_Nine__0000d54b[0xe];
        DAT_00010a33 = s_Thirty__0000d55b[0];
        DAT_00010a33_1._0_1_ = s_Thirty__0000d55b[1];
        DAT_00010a33_1._1_1_ = s_Thirty__0000d55b[2];
        DAT_00010a33_1._2_1_ = s_Thirty__0000d55b[3];
        DAT_00010a33_1._3_1_ = s_Thirty__0000d55b[4];
        DAT_00010a33_1._4_1_ = s_Thirty__0000d55b[5];
        DAT_00010a33_1._5_1_ = s_Thirty__0000d55b[6];
        DAT_00010a33_1._6_1_ = s_Thirty__0000d55b[7];
        DAT_00010a3b = s_Thirty__0000d55b[8];
        DAT_00010a3b_1._0_1_ = s_Thirty__0000d55b[9];
        DAT_00010a3b_1._1_1_ = s_Thirty__0000d55b[10];
        DAT_00010a3b_1._2_1_ = s_Thirty__0000d55b[0xb];
        DAT_00010a3f = s_Thirty__0000d55b[0xc];
        DAT_00010a3f_1 = s_Thirty__0000d55b[0xd];
        DAT_00010a41 = s_Thirty__0000d55b[0xe];
        DAT_00010a42 = s_Thirty_One__0000d56b[0];
        DAT_00010a42_1._0_1_ = s_Thirty_One__0000d56b[1];
        DAT_00010a42_1._1_1_ = s_Thirty_One__0000d56b[2];
        DAT_00010a42_1._2_1_ = s_Thirty_One__0000d56b[3];
        DAT_00010a42_1._3_1_ = s_Thirty_One__0000d56b[4];
        DAT_00010a42_1._4_1_ = s_Thirty_One__0000d56b[5];
        DAT_00010a42_1._5_1_ = s_Thirty_One__0000d56b[6];
        DAT_00010a42_1._6_1_ = s_Thirty_One__0000d56b[7];
        DAT_00010a4a = s_Thirty_One__0000d56b[8];
        DAT_00010a4a_1._0_1_ = s_Thirty_One__0000d56b[9];
        DAT_00010a4a_1._1_1_ = s_Thirty_One__0000d56b[10];
        DAT_00010a4a_1._2_1_ = s_Thirty_One__0000d56b[0xb];
        DAT_00010a4e = s_Thirty_One__0000d56b[0xc];
        DAT_00010a4e_1 = s_Thirty_One__0000d56b[0xd];
        DAT_00010a50 = s_Thirty_One__0000d56b[0xe];
        DAT_00010a51 = s_Thirty_Two__0000d57b[0];
        DAT_00010a51_1._0_1_ = s_Thirty_Two__0000d57b[1];
        DAT_00010a51_1._1_1_ = s_Thirty_Two__0000d57b[2];
        DAT_00010a51_1._2_1_ = s_Thirty_Two__0000d57b[3];
        DAT_00010a51_1._3_1_ = s_Thirty_Two__0000d57b[4];
        DAT_00010a51_1._4_1_ = s_Thirty_Two__0000d57b[5];
        DAT_00010a51_1._5_1_ = s_Thirty_Two__0000d57b[6];
        DAT_00010a51_1._6_1_ = s_Thirty_Two__0000d57b[7];
        DAT_00010a59 = s_Thirty_Two__0000d57b[8];
        DAT_00010a59_1._0_1_ = s_Thirty_Two__0000d57b[9];
        DAT_00010a59_1._1_1_ = s_Thirty_Two__0000d57b[10];
        DAT_00010a59_1._2_1_ = s_Thirty_Two__0000d57b[0xb];
        DAT_00010a5d = s_Thirty_Two__0000d57b[0xc];
        DAT_00010a5d_1 = s_Thirty_Two__0000d57b[0xd];
        DAT_00010a5f = s_Thirty_Two__0000d57b[0xe];
        DAT_00010a60 = s_Thirty_Three__0000d58b[0];
        DAT_00010a60_1._0_1_ = s_Thirty_Three__0000d58b[1];
        DAT_00010a60_1._1_1_ = s_Thirty_Three__0000d58b[2];
        DAT_00010a60_1._2_1_ = s_Thirty_Three__0000d58b[3];
        DAT_00010a60_1._3_1_ = s_Thirty_Three__0000d58b[4];
        DAT_00010a60_1._4_1_ = s_Thirty_Three__0000d58b[5];
        DAT_00010a60_1._5_1_ = s_Thirty_Three__0000d58b[6];
        DAT_00010a60_1._6_1_ = s_Thirty_Three__0000d58b[7];
        DAT_00010a68 = s_Thirty_Three__0000d58b[8];
        DAT_00010a68_1._0_1_ = s_Thirty_Three__0000d58b[9];
        DAT_00010a68_1._1_1_ = s_Thirty_Three__0000d58b[10];
        DAT_00010a68_1._2_1_ = s_Thirty_Three__0000d58b[0xb];
        DAT_00010a6c = s_Thirty_Three__0000d58b[0xc];
        DAT_00010a6c_1 = s_Thirty_Three__0000d58b[0xd];
        DAT_00010a6e = s_Thirty_Three__0000d58b[0xe];
        DAT_00010a6f = s_Thirty_Four__0000d59b[0];
        DAT_00010a6f_1._0_1_ = s_Thirty_Four__0000d59b[1];
        DAT_00010a6f_1._1_1_ = s_Thirty_Four__0000d59b[2];
        DAT_00010a6f_1._2_1_ = s_Thirty_Four__0000d59b[3];
        DAT_00010a6f_1._3_1_ = s_Thirty_Four__0000d59b[4];
        DAT_00010a6f_1._4_1_ = s_Thirty_Four__0000d59b[5];
        DAT_00010a6f_1._5_1_ = s_Thirty_Four__0000d59b[6];
        DAT_00010a6f_1._6_1_ = s_Thirty_Four__0000d59b[7];
        DAT_00010a77 = s_Thirty_Four__0000d59b[8];
        DAT_00010a77_1._0_1_ = s_Thirty_Four__0000d59b[9];
        DAT_00010a77_1._1_1_ = s_Thirty_Four__0000d59b[10];
        DAT_00010a77_1._2_1_ = s_Thirty_Four__0000d59b[0xb];
        DAT_00010a7b = s_Thirty_Four__0000d59b[0xc];
        DAT_00010a7b_1 = s_Thirty_Four__0000d59b[0xd];
        DAT_00010a7d = s_Thirty_Four__0000d59b[0xe];
        DAT_00010a7e = s_Thirty_Five__0000d5ab[0];
        DAT_00010a7e_1._0_1_ = s_Thirty_Five__0000d5ab[1];
        DAT_00010a7e_1._1_1_ = s_Thirty_Five__0000d5ab[2];
        DAT_00010a7e_1._2_1_ = s_Thirty_Five__0000d5ab[3];
        DAT_00010a7e_1._3_1_ = s_Thirty_Five__0000d5ab[4];
        DAT_00010a7e_1._4_1_ = s_Thirty_Five__0000d5ab[5];
        DAT_00010a7e_1._5_1_ = s_Thirty_Five__0000d5ab[6];
        DAT_00010a7e_1._6_1_ = s_Thirty_Five__0000d5ab[7];
        DAT_00010a86 = s_Thirty_Five__0000d5ab[8];
        DAT_00010a86_1._0_1_ = s_Thirty_Five__0000d5ab[9];
        DAT_00010a86_1._1_1_ = s_Thirty_Five__0000d5ab[10];
        DAT_00010a86_1._2_1_ = s_Thirty_Five__0000d5ab[0xb];
        DAT_00010a8a = s_Thirty_Five__0000d5ab[0xc];
        DAT_00010a8a_1 = s_Thirty_Five__0000d5ab[0xd];
        DAT_00010a8c = s_Thirty_Five__0000d5ab[0xe];
        DAT_00010a8d = s_Thirty_Six__0000d5bb[0];
        DAT_00010a8d_1._0_1_ = s_Thirty_Six__0000d5bb[1];
        DAT_00010a8d_1._1_1_ = s_Thirty_Six__0000d5bb[2];
        DAT_00010a8d_1._2_1_ = s_Thirty_Six__0000d5bb[3];
        DAT_00010a8d_1._3_1_ = s_Thirty_Six__0000d5bb[4];
        DAT_00010a8d_1._4_1_ = s_Thirty_Six__0000d5bb[5];
        DAT_00010a8d_1._5_1_ = s_Thirty_Six__0000d5bb[6];
        DAT_00010a8d_1._6_1_ = s_Thirty_Six__0000d5bb[7];
        DAT_00010a95 = s_Thirty_Six__0000d5bb[8];
        DAT_00010a95_1._0_1_ = s_Thirty_Six__0000d5bb[9];
        DAT_00010a95_1._1_1_ = s_Thirty_Six__0000d5bb[10];
        DAT_00010a95_1._2_1_ = s_Thirty_Six__0000d5bb[0xb];
        DAT_00010a99 = s_Thirty_Six__0000d5bb[0xc];
        DAT_00010a99_1 = s_Thirty_Six__0000d5bb[0xd];
        DAT_00010a9b = s_Thirty_Six__0000d5bb[0xe];
        DAT_00010a9c = s_Thirty_Seven__0000d5cb[0];
        DAT_00010a9c_1._0_1_ = s_Thirty_Seven__0000d5cb[1];
        DAT_00010a9c_1._1_1_ = s_Thirty_Seven__0000d5cb[2];
        DAT_00010a9c_1._2_1_ = s_Thirty_Seven__0000d5cb[3];
        DAT_00010a9c_1._3_1_ = s_Thirty_Seven__0000d5cb[4];
        DAT_00010a9c_1._4_1_ = s_Thirty_Seven__0000d5cb[5];
        DAT_00010a9c_1._5_1_ = s_Thirty_Seven__0000d5cb[6];
        DAT_00010a9c_1._6_1_ = s_Thirty_Seven__0000d5cb[7];
        DAT_00010aa4 = s_Thirty_Seven__0000d5cb[8];
        DAT_00010aa4_1._0_1_ = s_Thirty_Seven__0000d5cb[9];
        DAT_00010aa4_1._1_1_ = s_Thirty_Seven__0000d5cb[10];
        DAT_00010aa4_1._2_1_ = s_Thirty_Seven__0000d5cb[0xb];
        DAT_00010aa8 = s_Thirty_Seven__0000d5cb[0xc];
        DAT_00010aa8_1 = s_Thirty_Seven__0000d5cb[0xd];
        DAT_00010aaa = s_Thirty_Seven__0000d5cb[0xe];
        DAT_00010aab = s_Thirty_Eight__0000d5db[0];
        DAT_00010aab_1._0_1_ = s_Thirty_Eight__0000d5db[1];
        DAT_00010aab_1._1_1_ = s_Thirty_Eight__0000d5db[2];
        DAT_00010aab_1._2_1_ = s_Thirty_Eight__0000d5db[3];
        DAT_00010aab_1._3_1_ = s_Thirty_Eight__0000d5db[4];
        DAT_00010aab_1._4_1_ = s_Thirty_Eight__0000d5db[5];
        DAT_00010aab_1._5_1_ = s_Thirty_Eight__0000d5db[6];
        DAT_00010aab_1._6_1_ = s_Thirty_Eight__0000d5db[7];
        DAT_00010ab3 = s_Thirty_Eight__0000d5db[8];
        DAT_00010ab3_1._0_1_ = s_Thirty_Eight__0000d5db[9];
        DAT_00010ab3_1._1_1_ = s_Thirty_Eight__0000d5db[10];
        DAT_00010ab3_1._2_1_ = s_Thirty_Eight__0000d5db[0xb];
        DAT_00010ab7 = s_Thirty_Eight__0000d5db[0xc];
        DAT_00010ab7_1 = s_Thirty_Eight__0000d5db[0xd];
        DAT_00010ab9 = s_Thirty_Eight__0000d5db[0xe];
        DAT_00010aba = s_Thirty_Nine__0000d5eb[0];
        DAT_00010aba_1._0_1_ = s_Thirty_Nine__0000d5eb[1];
        DAT_00010aba_1._1_1_ = s_Thirty_Nine__0000d5eb[2];
        DAT_00010aba_1._2_1_ = s_Thirty_Nine__0000d5eb[3];
        DAT_00010aba_1._3_1_ = s_Thirty_Nine__0000d5eb[4];
        DAT_00010aba_1._4_1_ = s_Thirty_Nine__0000d5eb[5];
        DAT_00010aba_1._5_1_ = s_Thirty_Nine__0000d5eb[6];
        DAT_00010aba_1._6_1_ = s_Thirty_Nine__0000d5eb[7];
        DAT_00010ac2 = s_Thirty_Nine__0000d5eb[8];
        DAT_00010ac2_1._0_1_ = s_Thirty_Nine__0000d5eb[9];
        DAT_00010ac2_1._1_1_ = s_Thirty_Nine__0000d5eb[10];
        DAT_00010ac2_1._2_1_ = s_Thirty_Nine__0000d5eb[0xb];
        DAT_00010ac6 = s_Thirty_Nine__0000d5eb[0xc];
        DAT_00010ac6_1 = s_Thirty_Nine__0000d5eb[0xd];
        DAT_00010ac8 = s_Thirty_Nine__0000d5eb[0xe];
        DAT_00010ac9 = s_Forty__0000d5fb[0];
        DAT_00010ac9_1._0_1_ = s_Forty__0000d5fb[1];
        DAT_00010ac9_1._1_1_ = s_Forty__0000d5fb[2];
        DAT_00010ac9_1._2_1_ = s_Forty__0000d5fb[3];
        DAT_00010ac9_1._3_1_ = s_Forty__0000d5fb[4];
        DAT_00010ac9_1._4_1_ = s_Forty__0000d5fb[5];
        DAT_00010ac9_1._5_1_ = s_Forty__0000d5fb[6];
        DAT_00010ac9_1._6_1_ = s_Forty__0000d5fb[7];
        DAT_00010ad1 = s_Forty__0000d5fb[8];
        DAT_00010ad1_1._0_1_ = s_Forty__0000d5fb[9];
        DAT_00010ad1_1._1_1_ = s_Forty__0000d5fb[10];
        DAT_00010ad1_1._2_1_ = s_Forty__0000d5fb[0xb];
        DAT_00010ad5 = s_Forty__0000d5fb[0xc];
        DAT_00010ad5_1 = s_Forty__0000d5fb[0xd];
        DAT_00010ad7 = s_Forty__0000d5fb[0xe];
        DAT_00010ad8 = s_Forty_One__0000d60b[0];
        DAT_00010ad8_1._0_1_ = s_Forty_One__0000d60b[1];
        DAT_00010ad8_1._1_1_ = s_Forty_One__0000d60b[2];
        DAT_00010ad8_1._2_1_ = s_Forty_One__0000d60b[3];
        DAT_00010ad8_1._3_1_ = s_Forty_One__0000d60b[4];
        DAT_00010ad8_1._4_1_ = s_Forty_One__0000d60b[5];
        DAT_00010ad8_1._5_1_ = s_Forty_One__0000d60b[6];
        DAT_00010ad8_1._6_1_ = s_Forty_One__0000d60b[7];
        DAT_00010ae0 = s_Forty_One__0000d60b[8];
        DAT_00010ae0_1._0_1_ = s_Forty_One__0000d60b[9];
        DAT_00010ae0_1._1_1_ = s_Forty_One__0000d60b[10];
        DAT_00010ae0_1._2_1_ = s_Forty_One__0000d60b[0xb];
        DAT_00010ae4 = s_Forty_One__0000d60b[0xc];
        DAT_00010ae4_1 = s_Forty_One__0000d60b[0xd];
        DAT_00010ae6 = s_Forty_One__0000d60b[0xe];
        DAT_00010ae7 = s_Forty_Two__0000d61b[0];
        DAT_00010ae7_1._0_1_ = s_Forty_Two__0000d61b[1];
        DAT_00010ae7_1._1_1_ = s_Forty_Two__0000d61b[2];
        DAT_00010ae7_1._2_1_ = s_Forty_Two__0000d61b[3];
        DAT_00010ae7_1._3_1_ = s_Forty_Two__0000d61b[4];
        DAT_00010ae7_1._4_1_ = s_Forty_Two__0000d61b[5];
        DAT_00010ae7_1._5_1_ = s_Forty_Two__0000d61b[6];
        DAT_00010ae7_1._6_1_ = s_Forty_Two__0000d61b[7];
        DAT_00010aef = s_Forty_Two__0000d61b[8];
        DAT_00010aef_1._0_1_ = s_Forty_Two__0000d61b[9];
        DAT_00010aef_1._1_1_ = s_Forty_Two__0000d61b[10];
        DAT_00010aef_1._2_1_ = s_Forty_Two__0000d61b[0xb];
        DAT_00010af3 = s_Forty_Two__0000d61b[0xc];
        DAT_00010af3_1 = s_Forty_Two__0000d61b[0xd];
        DAT_00010af5 = s_Forty_Two__0000d61b[0xe];
        DAT_00010af6 = s_Forty_Three__0000d62b[0];
        DAT_00010af6_1._0_1_ = s_Forty_Three__0000d62b[1];
        DAT_00010af6_1._1_1_ = s_Forty_Three__0000d62b[2];
        DAT_00010af6_1._2_1_ = s_Forty_Three__0000d62b[3];
        DAT_00010af6_1._3_1_ = s_Forty_Three__0000d62b[4];
        DAT_00010af6_1._4_1_ = s_Forty_Three__0000d62b[5];
        DAT_00010af6_1._5_1_ = s_Forty_Three__0000d62b[6];
        DAT_00010af6_1._6_1_ = s_Forty_Three__0000d62b[7];
        DAT_00010afe = s_Forty_Three__0000d62b[8];
        DAT_00010afe_1._0_1_ = s_Forty_Three__0000d62b[9];
        DAT_00010afe_1._1_1_ = s_Forty_Three__0000d62b[10];
        DAT_00010afe_1._2_1_ = s_Forty_Three__0000d62b[0xb];
        DAT_00010b02 = s_Forty_Three__0000d62b[0xc];
        DAT_00010b02_1 = s_Forty_Three__0000d62b[0xd];
        DAT_00010b04 = s_Forty_Three__0000d62b[0xe];
        DAT_00010b05 = s_Forty_Four__0000d63b[0];
        DAT_00010b05_1._0_1_ = s_Forty_Four__0000d63b[1];
        DAT_00010b05_1._1_1_ = s_Forty_Four__0000d63b[2];
        DAT_00010b05_1._2_1_ = s_Forty_Four__0000d63b[3];
        DAT_00010b05_1._3_1_ = s_Forty_Four__0000d63b[4];
        DAT_00010b05_1._4_1_ = s_Forty_Four__0000d63b[5];
        DAT_00010b05_1._5_1_ = s_Forty_Four__0000d63b[6];
        DAT_00010b05_1._6_1_ = s_Forty_Four__0000d63b[7];
        DAT_00010b0d = s_Forty_Four__0000d63b[8];
        DAT_00010b0d_1._0_1_ = s_Forty_Four__0000d63b[9];
        DAT_00010b0d_1._1_1_ = s_Forty_Four__0000d63b[10];
        DAT_00010b0d_1._2_1_ = s_Forty_Four__0000d63b[0xb];
        DAT_00010b11 = s_Forty_Four__0000d63b[0xc];
        DAT_00010b11_1 = s_Forty_Four__0000d63b[0xd];
        DAT_00010b13 = s_Forty_Four__0000d63b[0xe];
        DAT_00010b14 = s_Forty_Five__0000d64b[0];
        DAT_00010b14_1._0_1_ = s_Forty_Five__0000d64b[1];
        DAT_00010b14_1._1_1_ = s_Forty_Five__0000d64b[2];
        DAT_00010b14_1._2_1_ = s_Forty_Five__0000d64b[3];
        DAT_00010b14_1._3_1_ = s_Forty_Five__0000d64b[4];
        DAT_00010b14_1._4_1_ = s_Forty_Five__0000d64b[5];
        DAT_00010b14_1._5_1_ = s_Forty_Five__0000d64b[6];
        DAT_00010b14_1._6_1_ = s_Forty_Five__0000d64b[7];
        DAT_00010b1c = s_Forty_Five__0000d64b[8];
        DAT_00010b1c_1._0_1_ = s_Forty_Five__0000d64b[9];
        DAT_00010b1c_1._1_1_ = s_Forty_Five__0000d64b[10];
        DAT_00010b1c_1._2_1_ = s_Forty_Five__0000d64b[0xb];
        DAT_00010b20 = s_Forty_Five__0000d64b[0xc];
        DAT_00010b20_1 = s_Forty_Five__0000d64b[0xd];
        DAT_00010b22 = s_Forty_Five__0000d64b[0xe];
        DAT_00010b23 = s_Forty_Six__0000d65b[0];
        DAT_00010b23_1._0_1_ = s_Forty_Six__0000d65b[1];
        DAT_00010b23_1._1_1_ = s_Forty_Six__0000d65b[2];
        DAT_00010b23_1._2_1_ = s_Forty_Six__0000d65b[3];
        DAT_00010b23_1._3_1_ = s_Forty_Six__0000d65b[4];
        DAT_00010b23_1._4_1_ = s_Forty_Six__0000d65b[5];
        DAT_00010b23_1._5_1_ = s_Forty_Six__0000d65b[6];
        DAT_00010b23_1._6_1_ = s_Forty_Six__0000d65b[7];
        DAT_00010b2b = s_Forty_Six__0000d65b[8];
        DAT_00010b2b_1._0_1_ = s_Forty_Six__0000d65b[9];
        DAT_00010b2b_1._1_1_ = s_Forty_Six__0000d65b[10];
        DAT_00010b2b_1._2_1_ = s_Forty_Six__0000d65b[0xb];
        DAT_00010b2f = s_Forty_Six__0000d65b[0xc];
        DAT_00010b2f_1 = s_Forty_Six__0000d65b[0xd];
        DAT_00010b31 = s_Forty_Six__0000d65b[0xe];
        DAT_00010b32 = s_Forty_Seven__0000d66b[0];
        DAT_00010b32_1._0_1_ = s_Forty_Seven__0000d66b[1];
        DAT_00010b32_1._1_1_ = s_Forty_Seven__0000d66b[2];
        DAT_00010b32_1._2_1_ = s_Forty_Seven__0000d66b[3];
        DAT_00010b32_1._3_1_ = s_Forty_Seven__0000d66b[4];
        DAT_00010b32_1._4_1_ = s_Forty_Seven__0000d66b[5];
        DAT_00010b32_1._5_1_ = s_Forty_Seven__0000d66b[6];
        DAT_00010b32_1._6_1_ = s_Forty_Seven__0000d66b[7];
        DAT_00010b3a = s_Forty_Seven__0000d66b[8];
        DAT_00010b3a_1._0_1_ = s_Forty_Seven__0000d66b[9];
        DAT_00010b3a_1._1_1_ = s_Forty_Seven__0000d66b[10];
        DAT_00010b3a_1._2_1_ = s_Forty_Seven__0000d66b[0xb];
        DAT_00010b3e = s_Forty_Seven__0000d66b[0xc];
        DAT_00010b3e_1 = s_Forty_Seven__0000d66b[0xd];
        DAT_00010b40 = s_Forty_Seven__0000d66b[0xe];
        DAT_00010b41 = s_Forty_Eight__0000d67b[0];
        DAT_00010b41_1._0_1_ = s_Forty_Eight__0000d67b[1];
        DAT_00010b41_1._1_1_ = s_Forty_Eight__0000d67b[2];
        DAT_00010b41_1._2_1_ = s_Forty_Eight__0000d67b[3];
        DAT_00010b41_1._3_1_ = s_Forty_Eight__0000d67b[4];
        DAT_00010b41_1._4_1_ = s_Forty_Eight__0000d67b[5];
        DAT_00010b41_1._5_1_ = s_Forty_Eight__0000d67b[6];
        DAT_00010b41_1._6_1_ = s_Forty_Eight__0000d67b[7];
        DAT_00010b49 = s_Forty_Eight__0000d67b[8];
        DAT_00010b49_1._0_1_ = s_Forty_Eight__0000d67b[9];
        DAT_00010b49_1._1_1_ = s_Forty_Eight__0000d67b[10];
        DAT_00010b49_1._2_1_ = s_Forty_Eight__0000d67b[0xb];
        DAT_00010b4d = s_Forty_Eight__0000d67b[0xc];
        DAT_00010b4d_1 = s_Forty_Eight__0000d67b[0xd];
        DAT_00010b4f = s_Forty_Eight__0000d67b[0xe];
        DAT_00010b50 = s_Forty_Nine__0000d68b[0];
        DAT_00010b50_1._0_1_ = s_Forty_Nine__0000d68b[1];
        DAT_00010b50_1._1_1_ = s_Forty_Nine__0000d68b[2];
        DAT_00010b50_1._2_1_ = s_Forty_Nine__0000d68b[3];
        DAT_00010b50_1._3_1_ = s_Forty_Nine__0000d68b[4];
        DAT_00010b50_1._4_1_ = s_Forty_Nine__0000d68b[5];
        DAT_00010b50_1._5_1_ = s_Forty_Nine__0000d68b[6];
        DAT_00010b50_1._6_1_ = s_Forty_Nine__0000d68b[7];
        DAT_00010b58 = s_Forty_Nine__0000d68b[8];
        DAT_00010b58_1._0_1_ = s_Forty_Nine__0000d68b[9];
        DAT_00010b58_1._1_1_ = s_Forty_Nine__0000d68b[10];
        DAT_00010b58_1._2_1_ = s_Forty_Nine__0000d68b[0xb];
        DAT_00010b5c = s_Forty_Nine__0000d68b[0xc];
        DAT_00010b5c_1 = s_Forty_Nine__0000d68b[0xd];
        DAT_00010b5e = s_Forty_Nine__0000d68b[0xe];
        DAT_00010b5f = s_Fifty__0000d69b[0];
        DAT_00010b5f_1._0_1_ = s_Fifty__0000d69b[1];
        DAT_00010b5f_1._1_1_ = s_Fifty__0000d69b[2];
        DAT_00010b5f_1._2_1_ = s_Fifty__0000d69b[3];
        DAT_00010b5f_1._3_1_ = s_Fifty__0000d69b[4];
        DAT_00010b5f_1._4_1_ = s_Fifty__0000d69b[5];
        DAT_00010b5f_1._5_1_ = s_Fifty__0000d69b[6];
        DAT_00010b5f_1._6_1_ = s_Fifty__0000d69b[7];
        DAT_00010b67 = s_Fifty__0000d69b[8];
        DAT_00010b67_1._0_1_ = s_Fifty__0000d69b[9];
        DAT_00010b67_1._1_1_ = s_Fifty__0000d69b[10];
        DAT_00010b67_1._2_1_ = s_Fifty__0000d69b[0xb];
        DAT_00010b6b = s_Fifty__0000d69b[0xc];
        DAT_00010b6b_1 = s_Fifty__0000d69b[0xd];
        DAT_00010b6d = s_Fifty__0000d69b[0xe];
        DAT_00010b6e = s_Fifty_One__0000d6ab[0];
        DAT_00010b6e_1._0_1_ = s_Fifty_One__0000d6ab[1];
        DAT_00010b6e_1._1_1_ = s_Fifty_One__0000d6ab[2];
        DAT_00010b6e_1._2_1_ = s_Fifty_One__0000d6ab[3];
        DAT_00010b6e_1._3_1_ = s_Fifty_One__0000d6ab[4];
        DAT_00010b6e_1._4_1_ = s_Fifty_One__0000d6ab[5];
        DAT_00010b6e_1._5_1_ = s_Fifty_One__0000d6ab[6];
        DAT_00010b6e_1._6_1_ = s_Fifty_One__0000d6ab[7];
        DAT_00010b76 = s_Fifty_One__0000d6ab[8];
        DAT_00010b76_1._0_1_ = s_Fifty_One__0000d6ab[9];
        DAT_00010b76_1._1_1_ = s_Fifty_One__0000d6ab[10];
        DAT_00010b76_1._2_1_ = s_Fifty_One__0000d6ab[0xb];
        DAT_00010b7a = s_Fifty_One__0000d6ab[0xc];
        DAT_00010b7a_1 = s_Fifty_One__0000d6ab[0xd];
        DAT_00010b7c = s_Fifty_One__0000d6ab[0xe];
        DAT_00010b7d = s_Fifty_Two__0000d6bb[0];
        DAT_00010b7d_1._0_1_ = s_Fifty_Two__0000d6bb[1];
        DAT_00010b7d_1._1_1_ = s_Fifty_Two__0000d6bb[2];
        DAT_00010b7d_1._2_1_ = s_Fifty_Two__0000d6bb[3];
        DAT_00010b7d_1._3_1_ = s_Fifty_Two__0000d6bb[4];
        DAT_00010b7d_1._4_1_ = s_Fifty_Two__0000d6bb[5];
        DAT_00010b7d_1._5_1_ = s_Fifty_Two__0000d6bb[6];
        DAT_00010b7d_1._6_1_ = s_Fifty_Two__0000d6bb[7];
        DAT_00010b85 = s_Fifty_Two__0000d6bb[8];
        DAT_00010b85_1._0_1_ = s_Fifty_Two__0000d6bb[9];
        DAT_00010b85_1._1_1_ = s_Fifty_Two__0000d6bb[10];
        DAT_00010b85_1._2_1_ = s_Fifty_Two__0000d6bb[0xb];
        DAT_00010b89 = s_Fifty_Two__0000d6bb[0xc];
        DAT_00010b89_1 = s_Fifty_Two__0000d6bb[0xd];
        DAT_00010b8b = s_Fifty_Two__0000d6bb[0xe];
        DAT_00010b8c = s_Fifty_Three__0000d6cb[0];
        DAT_00010b8c_1._0_1_ = s_Fifty_Three__0000d6cb[1];
        DAT_00010b8c_1._1_1_ = s_Fifty_Three__0000d6cb[2];
        DAT_00010b8c_1._2_1_ = s_Fifty_Three__0000d6cb[3];
        DAT_00010b8c_1._3_1_ = s_Fifty_Three__0000d6cb[4];
        DAT_00010b8c_1._4_1_ = s_Fifty_Three__0000d6cb[5];
        DAT_00010b8c_1._5_1_ = s_Fifty_Three__0000d6cb[6];
        DAT_00010b8c_1._6_1_ = s_Fifty_Three__0000d6cb[7];
        DAT_00010b94 = s_Fifty_Three__0000d6cb[8];
        DAT_00010b94_1._0_1_ = s_Fifty_Three__0000d6cb[9];
        DAT_00010b94_1._1_1_ = s_Fifty_Three__0000d6cb[10];
        DAT_00010b94_1._2_1_ = s_Fifty_Three__0000d6cb[0xb];
        DAT_00010b98 = s_Fifty_Three__0000d6cb[0xc];
        DAT_00010b98_1 = s_Fifty_Three__0000d6cb[0xd];
        DAT_00010b9a = s_Fifty_Three__0000d6cb[0xe];
        DAT_00010b9b = s_Fifty_Four__0000d6db[0];
        DAT_00010b9b_1._0_1_ = s_Fifty_Four__0000d6db[1];
        DAT_00010b9b_1._1_1_ = s_Fifty_Four__0000d6db[2];
        DAT_00010b9b_1._2_1_ = s_Fifty_Four__0000d6db[3];
        DAT_00010b9b_1._3_1_ = s_Fifty_Four__0000d6db[4];
        DAT_00010b9b_1._4_1_ = s_Fifty_Four__0000d6db[5];
        DAT_00010b9b_1._5_1_ = s_Fifty_Four__0000d6db[6];
        DAT_00010b9b_1._6_1_ = s_Fifty_Four__0000d6db[7];
        DAT_00010ba3 = s_Fifty_Four__0000d6db[8];
        DAT_00010ba3_1._0_1_ = s_Fifty_Four__0000d6db[9];
        DAT_00010ba3_1._1_1_ = s_Fifty_Four__0000d6db[10];
        DAT_00010ba3_1._2_1_ = s_Fifty_Four__0000d6db[0xb];
        DAT_00010ba7 = s_Fifty_Four__0000d6db[0xc];
        DAT_00010ba7_1 = s_Fifty_Four__0000d6db[0xd];
        DAT_00010ba9 = s_Fifty_Four__0000d6db[0xe];
        DAT_00010baa = s_Fifty_Five__0000d6eb[0];
        DAT_00010baa_1._0_1_ = s_Fifty_Five__0000d6eb[1];
        DAT_00010baa_1._1_1_ = s_Fifty_Five__0000d6eb[2];
        DAT_00010baa_1._2_1_ = s_Fifty_Five__0000d6eb[3];
        DAT_00010baa_1._3_1_ = s_Fifty_Five__0000d6eb[4];
        DAT_00010baa_1._4_1_ = s_Fifty_Five__0000d6eb[5];
        DAT_00010baa_1._5_1_ = s_Fifty_Five__0000d6eb[6];
        DAT_00010baa_1._6_1_ = s_Fifty_Five__0000d6eb[7];
        DAT_00010bb2 = s_Fifty_Five__0000d6eb[8];
        DAT_00010bb2_1._0_1_ = s_Fifty_Five__0000d6eb[9];
        DAT_00010bb2_1._1_1_ = s_Fifty_Five__0000d6eb[10];
        DAT_00010bb2_1._2_1_ = s_Fifty_Five__0000d6eb[0xb];
        DAT_00010bb6 = s_Fifty_Five__0000d6eb[0xc];
        DAT_00010bb6_1 = s_Fifty_Five__0000d6eb[0xd];
        DAT_00010bb8 = s_Fifty_Five__0000d6eb[0xe];
        DAT_00010bb9 = s_Fifty_Six__0000d6fb[0];
        DAT_00010bb9_1._0_1_ = s_Fifty_Six__0000d6fb[1];
        DAT_00010bb9_1._1_1_ = s_Fifty_Six__0000d6fb[2];
        DAT_00010bb9_1._2_1_ = s_Fifty_Six__0000d6fb[3];
        DAT_00010bb9_1._3_1_ = s_Fifty_Six__0000d6fb[4];
        DAT_00010bb9_1._4_1_ = s_Fifty_Six__0000d6fb[5];
        DAT_00010bb9_1._5_1_ = s_Fifty_Six__0000d6fb[6];
        DAT_00010bb9_1._6_1_ = s_Fifty_Six__0000d6fb[7];
        DAT_00010bc1 = s_Fifty_Six__0000d6fb[8];
        DAT_00010bc1_1._0_1_ = s_Fifty_Six__0000d6fb[9];
        DAT_00010bc1_1._1_1_ = s_Fifty_Six__0000d6fb[10];
        DAT_00010bc1_1._2_1_ = s_Fifty_Six__0000d6fb[0xb];
        DAT_00010bc5 = s_Fifty_Six__0000d6fb[0xc];
        DAT_00010bc5_1 = s_Fifty_Six__0000d6fb[0xd];
        DAT_00010bc7 = s_Fifty_Six__0000d6fb[0xe];
        DAT_00010bc8 = s_Fifty_Seven__0000d70b[0];
        DAT_00010bc8_1._0_1_ = s_Fifty_Seven__0000d70b[1];
        DAT_00010bc8_1._1_1_ = s_Fifty_Seven__0000d70b[2];
        DAT_00010bc8_1._2_1_ = s_Fifty_Seven__0000d70b[3];
        DAT_00010bc8_1._3_1_ = s_Fifty_Seven__0000d70b[4];
        DAT_00010bc8_1._4_1_ = s_Fifty_Seven__0000d70b[5];
        DAT_00010bc8_1._5_1_ = s_Fifty_Seven__0000d70b[6];
        DAT_00010bc8_1._6_1_ = s_Fifty_Seven__0000d70b[7];
        DAT_00010bd0 = s_Fifty_Seven__0000d70b[8];
        DAT_00010bd0_1._0_1_ = s_Fifty_Seven__0000d70b[9];
        DAT_00010bd0_1._1_1_ = s_Fifty_Seven__0000d70b[10];
        DAT_00010bd0_1._2_1_ = s_Fifty_Seven__0000d70b[0xb];
        DAT_00010bd4 = s_Fifty_Seven__0000d70b[0xc];
        DAT_00010bd4_1 = s_Fifty_Seven__0000d70b[0xd];
        DAT_00010bd6 = s_Fifty_Seven__0000d70b[0xe];
        DAT_00010bd7 = s_Fifty_Eight__0000d71b[0];
        DAT_00010bd7_1._0_1_ = s_Fifty_Eight__0000d71b[1];
        DAT_00010bd7_1._1_1_ = s_Fifty_Eight__0000d71b[2];
        DAT_00010bd7_1._2_1_ = s_Fifty_Eight__0000d71b[3];
        DAT_00010bd7_1._3_1_ = s_Fifty_Eight__0000d71b[4];
        DAT_00010bd7_1._4_1_ = s_Fifty_Eight__0000d71b[5];
        DAT_00010bd7_1._5_1_ = s_Fifty_Eight__0000d71b[6];
        DAT_00010bd7_1._6_1_ = s_Fifty_Eight__0000d71b[7];
        DAT_00010bdf = s_Fifty_Eight__0000d71b[8];
        DAT_00010bdf_1._0_1_ = s_Fifty_Eight__0000d71b[9];
        DAT_00010bdf_1._1_1_ = s_Fifty_Eight__0000d71b[10];
        DAT_00010bdf_1._2_1_ = s_Fifty_Eight__0000d71b[0xb];
        DAT_00010be3 = s_Fifty_Eight__0000d71b[0xc];
        DAT_00010be3_1 = s_Fifty_Eight__0000d71b[0xd];
        DAT_00010be5 = s_Fifty_Eight__0000d71b[0xe];
        DAT_00010be6 = s_Fifty_Nine__0000d72b[0];
        DAT_00010be6_1._0_1_ = s_Fifty_Nine__0000d72b[1];
        DAT_00010be6_1._1_1_ = s_Fifty_Nine__0000d72b[2];
        DAT_00010be6_1._2_1_ = s_Fifty_Nine__0000d72b[3];
        DAT_00010be6_1._3_1_ = s_Fifty_Nine__0000d72b[4];
        DAT_00010be6_1._4_1_ = s_Fifty_Nine__0000d72b[5];
        DAT_00010be6_1._5_1_ = s_Fifty_Nine__0000d72b[6];
        DAT_00010be6_1._6_1_ = s_Fifty_Nine__0000d72b[7];
        DAT_00010bee = s_Fifty_Nine__0000d72b[8];
        DAT_00010bee_1._0_1_ = s_Fifty_Nine__0000d72b[9];
        DAT_00010bee_1._1_1_ = s_Fifty_Nine__0000d72b[10];
        DAT_00010bee_1._2_1_ = s_Fifty_Nine__0000d72b[0xb];
        DAT_00010bf2 = s_Fifty_Nine__0000d72b[0xc];
        DAT_00010bf2_1 = s_Fifty_Nine__0000d72b[0xd];
        DAT_00010bf4 = s_Fifty_Nine__0000d72b[0xe];
        DAT_00010bf5 = s_Sixty__0000d73b[0];
        DAT_00010bf5_1._0_1_ = s_Sixty__0000d73b[1];
        DAT_00010bf5_1._1_1_ = s_Sixty__0000d73b[2];
        DAT_00010bf5_1._2_1_ = s_Sixty__0000d73b[3];
        DAT_00010bf5_1._3_1_ = s_Sixty__0000d73b[4];
        DAT_00010bf5_1._4_1_ = s_Sixty__0000d73b[5];
        DAT_00010bf5_1._5_1_ = s_Sixty__0000d73b[6];
        DAT_00010bf5_1._6_1_ = s_Sixty__0000d73b[7];
        DAT_00010bfd = s_Sixty__0000d73b[8];
        DAT_00010bfd_1._0_1_ = s_Sixty__0000d73b[9];
        DAT_00010bfd_1._1_1_ = s_Sixty__0000d73b[10];
        DAT_00010bfd_1._2_1_ = s_Sixty__0000d73b[0xb];
        DAT_00010c01 = s_Sixty__0000d73b[0xc];
        DAT_00010c01_1 = s_Sixty__0000d73b[0xd];
        DAT_00010c03 = s_Sixty__0000d73b[0xe];
        DAT_00010c04 = s_Sixty_One__0000d74b[0];
        DAT_00010c04_1._0_1_ = s_Sixty_One__0000d74b[1];
        DAT_00010c04_1._1_1_ = s_Sixty_One__0000d74b[2];
        DAT_00010c04_1._2_1_ = s_Sixty_One__0000d74b[3];
        DAT_00010c04_1._3_1_ = s_Sixty_One__0000d74b[4];
        DAT_00010c04_1._4_1_ = s_Sixty_One__0000d74b[5];
        DAT_00010c04_1._5_1_ = s_Sixty_One__0000d74b[6];
        DAT_00010c04_1._6_1_ = s_Sixty_One__0000d74b[7];
        DAT_00010c0c = s_Sixty_One__0000d74b[8];
        DAT_00010c0c_1._0_1_ = s_Sixty_One__0000d74b[9];
        DAT_00010c0c_1._1_1_ = s_Sixty_One__0000d74b[10];
        DAT_00010c0c_1._2_1_ = s_Sixty_One__0000d74b[0xb];
        DAT_00010c10 = s_Sixty_One__0000d74b[0xc];
        DAT_00010c10_1 = s_Sixty_One__0000d74b[0xd];
        DAT_00010c12 = s_Sixty_One__0000d74b[0xe];
        DAT_00010c13 = s_Sixty_Two__0000d75b[0];
        DAT_00010c13_1._0_1_ = s_Sixty_Two__0000d75b[1];
        DAT_00010c13_1._1_1_ = s_Sixty_Two__0000d75b[2];
        DAT_00010c13_1._2_1_ = s_Sixty_Two__0000d75b[3];
        DAT_00010c13_1._3_1_ = s_Sixty_Two__0000d75b[4];
        DAT_00010c13_1._4_1_ = s_Sixty_Two__0000d75b[5];
        DAT_00010c13_1._5_1_ = s_Sixty_Two__0000d75b[6];
        DAT_00010c13_1._6_1_ = s_Sixty_Two__0000d75b[7];
        DAT_00010c1b = s_Sixty_Two__0000d75b[8];
        DAT_00010c1b_1._0_1_ = s_Sixty_Two__0000d75b[9];
        DAT_00010c1b_1._1_1_ = s_Sixty_Two__0000d75b[10];
        DAT_00010c1b_1._2_1_ = s_Sixty_Two__0000d75b[0xb];
        DAT_00010c1f = s_Sixty_Two__0000d75b[0xc];
        DAT_00010c1f_1 = s_Sixty_Two__0000d75b[0xd];
        DAT_00010c21 = s_Sixty_Two__0000d75b[0xe];
        DAT_00010c22 = s_Sixty_Three__0000d76b[0];
        DAT_00010c22_1._0_1_ = s_Sixty_Three__0000d76b[1];
        DAT_00010c22_1._1_1_ = s_Sixty_Three__0000d76b[2];
        DAT_00010c22_1._2_1_ = s_Sixty_Three__0000d76b[3];
        DAT_00010c22_1._3_1_ = s_Sixty_Three__0000d76b[4];
        DAT_00010c22_1._4_1_ = s_Sixty_Three__0000d76b[5];
        DAT_00010c22_1._5_1_ = s_Sixty_Three__0000d76b[6];
        DAT_00010c22_1._6_1_ = s_Sixty_Three__0000d76b[7];
        DAT_00010c2a = s_Sixty_Three__0000d76b[8];
        DAT_00010c2a_1._0_1_ = s_Sixty_Three__0000d76b[9];
        DAT_00010c2a_1._1_1_ = s_Sixty_Three__0000d76b[10];
        DAT_00010c2a_1._2_1_ = s_Sixty_Three__0000d76b[0xb];
        DAT_00010c2e = s_Sixty_Three__0000d76b[0xc];
        DAT_00010c2e_1 = s_Sixty_Three__0000d76b[0xd];
        DAT_00010c30 = s_Sixty_Three__0000d76b[0xe];
        DAT_00010c31 = s_Sixty_Four__0000d77b[0];
        DAT_00010c31_1._0_1_ = s_Sixty_Four__0000d77b[1];
        DAT_00010c31_1._1_1_ = s_Sixty_Four__0000d77b[2];
        DAT_00010c31_1._2_1_ = s_Sixty_Four__0000d77b[3];
        DAT_00010c31_1._3_1_ = s_Sixty_Four__0000d77b[4];
        DAT_00010c31_1._4_1_ = s_Sixty_Four__0000d77b[5];
        DAT_00010c31_1._5_1_ = s_Sixty_Four__0000d77b[6];
        DAT_00010c31_1._6_1_ = s_Sixty_Four__0000d77b[7];
        DAT_00010c39 = s_Sixty_Four__0000d77b[8];
        DAT_00010c39_1._0_1_ = s_Sixty_Four__0000d77b[9];
        DAT_00010c39_1._1_1_ = s_Sixty_Four__0000d77b[10];
        DAT_00010c39_1._2_1_ = s_Sixty_Four__0000d77b[0xb];
        DAT_00010c3d = s_Sixty_Four__0000d77b[0xc];
        DAT_00010c3d_1 = s_Sixty_Four__0000d77b[0xd];
        DAT_00010c3f = s_Sixty_Four__0000d77b[0xe];
        DAT_00010c40 = s_Sixty_Five__0000d78b[0];
        DAT_00010c40_1._0_1_ = s_Sixty_Five__0000d78b[1];
        DAT_00010c40_1._1_1_ = s_Sixty_Five__0000d78b[2];
        DAT_00010c40_1._2_1_ = s_Sixty_Five__0000d78b[3];
        DAT_00010c40_1._3_1_ = s_Sixty_Five__0000d78b[4];
        DAT_00010c40_1._4_1_ = s_Sixty_Five__0000d78b[5];
        DAT_00010c40_1._5_1_ = s_Sixty_Five__0000d78b[6];
        DAT_00010c40_1._6_1_ = s_Sixty_Five__0000d78b[7];
        DAT_00010c48 = s_Sixty_Five__0000d78b[8];
        DAT_00010c48_1._0_1_ = s_Sixty_Five__0000d78b[9];
        DAT_00010c48_1._1_1_ = s_Sixty_Five__0000d78b[10];
        DAT_00010c48_1._2_1_ = s_Sixty_Five__0000d78b[0xb];
        DAT_00010c4c = s_Sixty_Five__0000d78b[0xc];
        DAT_00010c4c_1 = s_Sixty_Five__0000d78b[0xd];
        DAT_00010c4e = s_Sixty_Five__0000d78b[0xe];
        DAT_00010c4f = s_Sixty_Six__0000d79b[0];
        DAT_00010c4f_1._0_1_ = s_Sixty_Six__0000d79b[1];
        DAT_00010c4f_1._1_1_ = s_Sixty_Six__0000d79b[2];
        DAT_00010c4f_1._2_1_ = s_Sixty_Six__0000d79b[3];
        DAT_00010c4f_1._3_1_ = s_Sixty_Six__0000d79b[4];
        DAT_00010c4f_1._4_1_ = s_Sixty_Six__0000d79b[5];
        DAT_00010c4f_1._5_1_ = s_Sixty_Six__0000d79b[6];
        DAT_00010c4f_1._6_1_ = s_Sixty_Six__0000d79b[7];
        DAT_00010c57 = s_Sixty_Six__0000d79b[8];
        DAT_00010c57_1._0_1_ = s_Sixty_Six__0000d79b[9];
        DAT_00010c57_1._1_1_ = s_Sixty_Six__0000d79b[10];
        DAT_00010c57_1._2_1_ = s_Sixty_Six__0000d79b[0xb];
        DAT_00010c5b = s_Sixty_Six__0000d79b[0xc];
        DAT_00010c5b_1 = s_Sixty_Six__0000d79b[0xd];
        DAT_00010c5d = s_Sixty_Six__0000d79b[0xe];
        DAT_00010c5e = s_Sixty_Seven__0000d7ab[0];
        DAT_00010c5e_1._0_1_ = s_Sixty_Seven__0000d7ab[1];
        DAT_00010c5e_1._1_1_ = s_Sixty_Seven__0000d7ab[2];
        DAT_00010c5e_1._2_1_ = s_Sixty_Seven__0000d7ab[3];
        DAT_00010c5e_1._3_1_ = s_Sixty_Seven__0000d7ab[4];
        DAT_00010c5e_1._4_1_ = s_Sixty_Seven__0000d7ab[5];
        DAT_00010c5e_1._5_1_ = s_Sixty_Seven__0000d7ab[6];
        DAT_00010c5e_1._6_1_ = s_Sixty_Seven__0000d7ab[7];
        DAT_00010c66 = s_Sixty_Seven__0000d7ab[8];
        DAT_00010c66_1._0_1_ = s_Sixty_Seven__0000d7ab[9];
        DAT_00010c66_1._1_1_ = s_Sixty_Seven__0000d7ab[10];
        DAT_00010c66_1._2_1_ = s_Sixty_Seven__0000d7ab[0xb];
        DAT_00010c6a = s_Sixty_Seven__0000d7ab[0xc];
        DAT_00010c6a_1 = s_Sixty_Seven__0000d7ab[0xd];
        DAT_00010c6c = s_Sixty_Seven__0000d7ab[0xe];
        DAT_00010c6d = s_Sixty_Eight__0000d7bb[0];
        DAT_00010c6d_1._0_1_ = s_Sixty_Eight__0000d7bb[1];
        DAT_00010c6d_1._1_1_ = s_Sixty_Eight__0000d7bb[2];
        DAT_00010c6d_1._2_1_ = s_Sixty_Eight__0000d7bb[3];
        DAT_00010c6d_1._3_1_ = s_Sixty_Eight__0000d7bb[4];
        DAT_00010c6d_1._4_1_ = s_Sixty_Eight__0000d7bb[5];
        DAT_00010c6d_1._5_1_ = s_Sixty_Eight__0000d7bb[6];
        DAT_00010c6d_1._6_1_ = s_Sixty_Eight__0000d7bb[7];
        DAT_00010c75 = s_Sixty_Eight__0000d7bb[8];
        DAT_00010c75_1._0_1_ = s_Sixty_Eight__0000d7bb[9];
        DAT_00010c75_1._1_1_ = s_Sixty_Eight__0000d7bb[10];
        DAT_00010c75_1._2_1_ = s_Sixty_Eight__0000d7bb[0xb];
        DAT_00010c79 = s_Sixty_Eight__0000d7bb[0xc];
        DAT_00010c79_1 = s_Sixty_Eight__0000d7bb[0xd];
        DAT_00010c7b = s_Sixty_Eight__0000d7bb[0xe];
        DAT_00010c7c = s_Sixty_Nine__0000d7cb[0];
        DAT_00010c7c_1._0_1_ = s_Sixty_Nine__0000d7cb[1];
        DAT_00010c7c_1._1_1_ = s_Sixty_Nine__0000d7cb[2];
        DAT_00010c7c_1._2_1_ = s_Sixty_Nine__0000d7cb[3];
        DAT_00010c7c_1._3_1_ = s_Sixty_Nine__0000d7cb[4];
        DAT_00010c7c_1._4_1_ = s_Sixty_Nine__0000d7cb[5];
        DAT_00010c7c_1._5_1_ = s_Sixty_Nine__0000d7cb[6];
        DAT_00010c7c_1._6_1_ = s_Sixty_Nine__0000d7cb[7];
        DAT_00010c84 = s_Sixty_Nine__0000d7cb[8];
        DAT_00010c84_1._0_1_ = s_Sixty_Nine__0000d7cb[9];
        DAT_00010c84_1._1_1_ = s_Sixty_Nine__0000d7cb[10];
        DAT_00010c84_1._2_1_ = s_Sixty_Nine__0000d7cb[0xb];
        DAT_00010c88 = s_Sixty_Nine__0000d7cb[0xc];
        DAT_00010c88_1 = s_Sixty_Nine__0000d7cb[0xd];
        DAT_00010c8a = s_Sixty_Nine__0000d7cb[0xe];
        DAT_00010c8b = s_Seventy__0000d7db[0];
        DAT_00010c8b_1._0_1_ = s_Seventy__0000d7db[1];
        DAT_00010c8b_1._1_1_ = s_Seventy__0000d7db[2];
        DAT_00010c8b_1._2_1_ = s_Seventy__0000d7db[3];
        DAT_00010c8b_1._3_1_ = s_Seventy__0000d7db[4];
        DAT_00010c8b_1._4_1_ = s_Seventy__0000d7db[5];
        DAT_00010c8b_1._5_1_ = s_Seventy__0000d7db[6];
        DAT_00010c8b_1._6_1_ = s_Seventy__0000d7db[7];
        DAT_00010c93 = s_Seventy__0000d7db[8];
        DAT_00010c93_1._0_1_ = s_Seventy__0000d7db[9];
        DAT_00010c93_1._1_1_ = s_Seventy__0000d7db[10];
        DAT_00010c93_1._2_1_ = s_Seventy__0000d7db[0xb];
        DAT_00010c97 = s_Seventy__0000d7db[0xc];
        DAT_00010c97_1 = s_Seventy__0000d7db[0xd];
        DAT_00010c99 = s_Seventy__0000d7db[0xe];
        DAT_00010c9a = s_Seventy_One__0000d7eb[0];
        DAT_00010c9a_1._0_1_ = s_Seventy_One__0000d7eb[1];
        DAT_00010c9a_1._1_1_ = s_Seventy_One__0000d7eb[2];
        DAT_00010c9a_1._2_1_ = s_Seventy_One__0000d7eb[3];
        DAT_00010c9a_1._3_1_ = s_Seventy_One__0000d7eb[4];
        DAT_00010c9a_1._4_1_ = s_Seventy_One__0000d7eb[5];
        DAT_00010c9a_1._5_1_ = s_Seventy_One__0000d7eb[6];
        DAT_00010c9a_1._6_1_ = s_Seventy_One__0000d7eb[7];
        DAT_00010ca2 = s_Seventy_One__0000d7eb[8];
        DAT_00010ca2_1._0_1_ = s_Seventy_One__0000d7eb[9];
        DAT_00010ca2_1._1_1_ = s_Seventy_One__0000d7eb[10];
        DAT_00010ca2_1._2_1_ = s_Seventy_One__0000d7eb[0xb];
        DAT_00010ca6 = s_Seventy_One__0000d7eb[0xc];
        DAT_00010ca6_1 = s_Seventy_One__0000d7eb[0xd];
        DAT_00010ca8 = s_Seventy_One__0000d7eb[0xe];
        DAT_00010ca9 = s_Seventy_Two__0000d7fb[0];
        DAT_00010ca9_1._0_1_ = s_Seventy_Two__0000d7fb[1];
        DAT_00010ca9_1._1_1_ = s_Seventy_Two__0000d7fb[2];
        DAT_00010ca9_1._2_1_ = s_Seventy_Two__0000d7fb[3];
        DAT_00010ca9_1._3_1_ = s_Seventy_Two__0000d7fb[4];
        DAT_00010ca9_1._4_1_ = s_Seventy_Two__0000d7fb[5];
        DAT_00010ca9_1._5_1_ = s_Seventy_Two__0000d7fb[6];
        DAT_00010ca9_1._6_1_ = s_Seventy_Two__0000d7fb[7];
        DAT_00010cb1 = s_Seventy_Two__0000d7fb[8];
        DAT_00010cb1_1._0_1_ = s_Seventy_Two__0000d7fb[9];
        DAT_00010cb1_1._1_1_ = s_Seventy_Two__0000d7fb[10];
        DAT_00010cb1_1._2_1_ = s_Seventy_Two__0000d7fb[0xb];
        DAT_00010cb5 = s_Seventy_Two__0000d7fb[0xc];
        DAT_00010cb5_1 = s_Seventy_Two__0000d7fb[0xd];
        DAT_00010cb7 = s_Seventy_Two__0000d7fb[0xe];
        DAT_00010cb8 = s_Seventy_Three__0000d80b[0];
        DAT_00010cb8_1._0_1_ = s_Seventy_Three__0000d80b[1];
        DAT_00010cb8_1._1_1_ = s_Seventy_Three__0000d80b[2];
        DAT_00010cb8_1._2_1_ = s_Seventy_Three__0000d80b[3];
        DAT_00010cb8_1._3_1_ = s_Seventy_Three__0000d80b[4];
        DAT_00010cb8_1._4_1_ = s_Seventy_Three__0000d80b[5];
        DAT_00010cb8_1._5_1_ = s_Seventy_Three__0000d80b[6];
        DAT_00010cb8_1._6_1_ = s_Seventy_Three__0000d80b[7];
        DAT_00010cc0 = s_Seventy_Three__0000d80b[8];
        DAT_00010cc0_1._0_1_ = s_Seventy_Three__0000d80b[9];
        DAT_00010cc0_1._1_1_ = s_Seventy_Three__0000d80b[10];
        DAT_00010cc0_1._2_1_ = s_Seventy_Three__0000d80b[0xb];
        DAT_00010cc4 = s_Seventy_Three__0000d80b[0xc];
        DAT_00010cc4_1 = s_Seventy_Three__0000d80b[0xd];
        DAT_00010cc6 = s_Seventy_Three__0000d80b[0xe];
        DAT_00010cc7 = s_Seventy_Four__0000d81b[0];
        DAT_00010cc7_1._0_1_ = s_Seventy_Four__0000d81b[1];
        DAT_00010cc7_1._1_1_ = s_Seventy_Four__0000d81b[2];
        DAT_00010cc7_1._2_1_ = s_Seventy_Four__0000d81b[3];
        DAT_00010cc7_1._3_1_ = s_Seventy_Four__0000d81b[4];
        DAT_00010cc7_1._4_1_ = s_Seventy_Four__0000d81b[5];
        DAT_00010cc7_1._5_1_ = s_Seventy_Four__0000d81b[6];
        DAT_00010cc7_1._6_1_ = s_Seventy_Four__0000d81b[7];
        DAT_00010ccf = s_Seventy_Four__0000d81b[8];
        DAT_00010ccf_1._0_1_ = s_Seventy_Four__0000d81b[9];
        DAT_00010ccf_1._1_1_ = s_Seventy_Four__0000d81b[10];
        DAT_00010ccf_1._2_1_ = s_Seventy_Four__0000d81b[0xb];
        DAT_00010cd3 = s_Seventy_Four__0000d81b[0xc];
        DAT_00010cd3_1 = s_Seventy_Four__0000d81b[0xd];
        DAT_00010cd5 = s_Seventy_Four__0000d81b[0xe];
        DAT_00010cd6 = s_Seventy_Five__0000d82b[0];
        DAT_00010cd6_1._0_1_ = s_Seventy_Five__0000d82b[1];
        DAT_00010cd6_1._1_1_ = s_Seventy_Five__0000d82b[2];
        DAT_00010cd6_1._2_1_ = s_Seventy_Five__0000d82b[3];
        DAT_00010cd6_1._3_1_ = s_Seventy_Five__0000d82b[4];
        DAT_00010cd6_1._4_1_ = s_Seventy_Five__0000d82b[5];
        DAT_00010cd6_1._5_1_ = s_Seventy_Five__0000d82b[6];
        DAT_00010cd6_1._6_1_ = s_Seventy_Five__0000d82b[7];
        DAT_00010cde = s_Seventy_Five__0000d82b[8];
        DAT_00010cde_1._0_1_ = s_Seventy_Five__0000d82b[9];
        DAT_00010cde_1._1_1_ = s_Seventy_Five__0000d82b[10];
        DAT_00010cde_1._2_1_ = s_Seventy_Five__0000d82b[0xb];
        DAT_00010ce2 = s_Seventy_Five__0000d82b[0xc];
        DAT_00010ce2_1 = s_Seventy_Five__0000d82b[0xd];
        DAT_00010ce4 = s_Seventy_Five__0000d82b[0xe];
        DAT_00010ce5 = s_Seventy_Six__0000d83b[0];
        DAT_00010ce5_1._0_1_ = s_Seventy_Six__0000d83b[1];
        DAT_00010ce5_1._1_1_ = s_Seventy_Six__0000d83b[2];
        DAT_00010ce5_1._2_1_ = s_Seventy_Six__0000d83b[3];
        DAT_00010ce5_1._3_1_ = s_Seventy_Six__0000d83b[4];
        DAT_00010ce5_1._4_1_ = s_Seventy_Six__0000d83b[5];
        DAT_00010ce5_1._5_1_ = s_Seventy_Six__0000d83b[6];
        DAT_00010ce5_1._6_1_ = s_Seventy_Six__0000d83b[7];
        DAT_00010ced = s_Seventy_Six__0000d83b[8];
        DAT_00010ced_1._0_1_ = s_Seventy_Six__0000d83b[9];
        DAT_00010ced_1._1_1_ = s_Seventy_Six__0000d83b[10];
        DAT_00010ced_1._2_1_ = s_Seventy_Six__0000d83b[0xb];
        DAT_00010cf1 = s_Seventy_Six__0000d83b[0xc];
        DAT_00010cf1_1 = s_Seventy_Six__0000d83b[0xd];
        DAT_00010cf3 = s_Seventy_Six__0000d83b[0xe];
        DAT_00010cf4 = s_Seventy_Seven__0000d84b[0];
        DAT_00010cf4_1._0_1_ = s_Seventy_Seven__0000d84b[1];
        DAT_00010cf4_1._1_1_ = s_Seventy_Seven__0000d84b[2];
        DAT_00010cf4_1._2_1_ = s_Seventy_Seven__0000d84b[3];
        DAT_00010cf4_1._3_1_ = s_Seventy_Seven__0000d84b[4];
        DAT_00010cf4_1._4_1_ = s_Seventy_Seven__0000d84b[5];
        DAT_00010cf4_1._5_1_ = s_Seventy_Seven__0000d84b[6];
        DAT_00010cf4_1._6_1_ = s_Seventy_Seven__0000d84b[7];
        DAT_00010cfc = s_Seventy_Seven__0000d84b[8];
        DAT_00010cfc_1._0_1_ = s_Seventy_Seven__0000d84b[9];
        DAT_00010cfc_1._1_1_ = s_Seventy_Seven__0000d84b[10];
        DAT_00010cfc_1._2_1_ = s_Seventy_Seven__0000d84b[0xb];
        DAT_00010d00 = s_Seventy_Seven__0000d84b[0xc];
        DAT_00010d00_1 = s_Seventy_Seven__0000d84b[0xd];
        DAT_00010d02 = s_Seventy_Seven__0000d84b[0xe];
        DAT_00010d03 = s_Seventy_Eight__0000d85b[0];
        DAT_00010d03_1._0_1_ = s_Seventy_Eight__0000d85b[1];
        DAT_00010d03_1._1_1_ = s_Seventy_Eight__0000d85b[2];
        DAT_00010d03_1._2_1_ = s_Seventy_Eight__0000d85b[3];
        DAT_00010d03_1._3_1_ = s_Seventy_Eight__0000d85b[4];
        DAT_00010d03_1._4_1_ = s_Seventy_Eight__0000d85b[5];
        DAT_00010d03_1._5_1_ = s_Seventy_Eight__0000d85b[6];
        DAT_00010d03_1._6_1_ = s_Seventy_Eight__0000d85b[7];
        DAT_00010d0b = s_Seventy_Eight__0000d85b[8];
        DAT_00010d0b_1._0_1_ = s_Seventy_Eight__0000d85b[9];
        DAT_00010d0b_1._1_1_ = s_Seventy_Eight__0000d85b[10];
        DAT_00010d0b_1._2_1_ = s_Seventy_Eight__0000d85b[0xb];
        DAT_00010d0f = s_Seventy_Eight__0000d85b[0xc];
        DAT_00010d0f_1 = s_Seventy_Eight__0000d85b[0xd];
        DAT_00010d11 = s_Seventy_Eight__0000d85b[0xe];
        DAT_00010d12 = s_Seventy_Nine__0000d86b[0];
        DAT_00010d12_1._0_1_ = s_Seventy_Nine__0000d86b[1];
        DAT_00010d12_1._1_1_ = s_Seventy_Nine__0000d86b[2];
        DAT_00010d12_1._2_1_ = s_Seventy_Nine__0000d86b[3];
        DAT_00010d12_1._3_1_ = s_Seventy_Nine__0000d86b[4];
        DAT_00010d12_1._4_1_ = s_Seventy_Nine__0000d86b[5];
        DAT_00010d12_1._5_1_ = s_Seventy_Nine__0000d86b[6];
        DAT_00010d12_1._6_1_ = s_Seventy_Nine__0000d86b[7];
        DAT_00010d1a = s_Seventy_Nine__0000d86b[8];
        DAT_00010d1a_1._0_1_ = s_Seventy_Nine__0000d86b[9];
        DAT_00010d1a_1._1_1_ = s_Seventy_Nine__0000d86b[10];
        DAT_00010d1a_1._2_1_ = s_Seventy_Nine__0000d86b[0xb];
        DAT_00010d1e = s_Seventy_Nine__0000d86b[0xc];
        DAT_00010d1e_1 = s_Seventy_Nine__0000d86b[0xd];
        DAT_00010d20 = s_Seventy_Nine__0000d86b[0xe];
        DAT_00010d21 = s_Eighty__0000d87b[0];
        DAT_00010d21_1._0_1_ = s_Eighty__0000d87b[1];
        DAT_00010d21_1._1_1_ = s_Eighty__0000d87b[2];
        DAT_00010d21_1._2_1_ = s_Eighty__0000d87b[3];
        DAT_00010d21_1._3_1_ = s_Eighty__0000d87b[4];
        DAT_00010d21_1._4_1_ = s_Eighty__0000d87b[5];
        DAT_00010d21_1._5_1_ = s_Eighty__0000d87b[6];
        DAT_00010d21_1._6_1_ = s_Eighty__0000d87b[7];
        DAT_00010d29 = s_Eighty__0000d87b[8];
        DAT_00010d29_1._0_1_ = s_Eighty__0000d87b[9];
        DAT_00010d29_1._1_1_ = s_Eighty__0000d87b[10];
        DAT_00010d29_1._2_1_ = s_Eighty__0000d87b[0xb];
        DAT_00010d2d = s_Eighty__0000d87b[0xc];
        DAT_00010d2d_1 = s_Eighty__0000d87b[0xd];
        DAT_00010d2f = s_Eighty__0000d87b[0xe];
        DAT_00010d30 = s_Eighty_One__0000d88b[0];
        DAT_00010d30_1._0_1_ = s_Eighty_One__0000d88b[1];
        DAT_00010d30_1._1_1_ = s_Eighty_One__0000d88b[2];
        DAT_00010d30_1._2_1_ = s_Eighty_One__0000d88b[3];
        DAT_00010d30_1._3_1_ = s_Eighty_One__0000d88b[4];
        DAT_00010d30_1._4_1_ = s_Eighty_One__0000d88b[5];
        DAT_00010d30_1._5_1_ = s_Eighty_One__0000d88b[6];
        DAT_00010d30_1._6_1_ = s_Eighty_One__0000d88b[7];
        DAT_00010d38 = s_Eighty_One__0000d88b[8];
        DAT_00010d38_1._0_1_ = s_Eighty_One__0000d88b[9];
        DAT_00010d38_1._1_1_ = s_Eighty_One__0000d88b[10];
        DAT_00010d38_1._2_1_ = s_Eighty_One__0000d88b[0xb];
        DAT_00010d3c = s_Eighty_One__0000d88b[0xc];
        DAT_00010d3c_1 = s_Eighty_One__0000d88b[0xd];
        DAT_00010d3e = s_Eighty_One__0000d88b[0xe];
        DAT_00010d3f = s_Eighty_Two__0000d89b[0];
        DAT_00010d3f_1._0_1_ = s_Eighty_Two__0000d89b[1];
        DAT_00010d3f_1._1_1_ = s_Eighty_Two__0000d89b[2];
        DAT_00010d3f_1._2_1_ = s_Eighty_Two__0000d89b[3];
        DAT_00010d3f_1._3_1_ = s_Eighty_Two__0000d89b[4];
        DAT_00010d3f_1._4_1_ = s_Eighty_Two__0000d89b[5];
        DAT_00010d3f_1._5_1_ = s_Eighty_Two__0000d89b[6];
        DAT_00010d3f_1._6_1_ = s_Eighty_Two__0000d89b[7];
        DAT_00010d47 = s_Eighty_Two__0000d89b[8];
        DAT_00010d47_1._0_1_ = s_Eighty_Two__0000d89b[9];
        DAT_00010d47_1._1_1_ = s_Eighty_Two__0000d89b[10];
        DAT_00010d47_1._2_1_ = s_Eighty_Two__0000d89b[0xb];
        DAT_00010d4b = s_Eighty_Two__0000d89b[0xc];
        DAT_00010d4b_1 = s_Eighty_Two__0000d89b[0xd];
        DAT_00010d4d = s_Eighty_Two__0000d89b[0xe];
        DAT_00010d4e = s_Eighty_Three__0000d8ab[0];
        DAT_00010d4e_1._0_1_ = s_Eighty_Three__0000d8ab[1];
        DAT_00010d4e_1._1_1_ = s_Eighty_Three__0000d8ab[2];
        DAT_00010d4e_1._2_1_ = s_Eighty_Three__0000d8ab[3];
        DAT_00010d4e_1._3_1_ = s_Eighty_Three__0000d8ab[4];
        DAT_00010d4e_1._4_1_ = s_Eighty_Three__0000d8ab[5];
        DAT_00010d4e_1._5_1_ = s_Eighty_Three__0000d8ab[6];
        DAT_00010d4e_1._6_1_ = s_Eighty_Three__0000d8ab[7];
        DAT_00010d56 = s_Eighty_Three__0000d8ab[8];
        DAT_00010d56_1._0_1_ = s_Eighty_Three__0000d8ab[9];
        DAT_00010d56_1._1_1_ = s_Eighty_Three__0000d8ab[10];
        DAT_00010d56_1._2_1_ = s_Eighty_Three__0000d8ab[0xb];
        DAT_00010d5a = s_Eighty_Three__0000d8ab[0xc];
        DAT_00010d5a_1 = s_Eighty_Three__0000d8ab[0xd];
        DAT_00010d5c = s_Eighty_Three__0000d8ab[0xe];
        DAT_00010d5d = s_Eighty_Four__0000d8bb[0];
        DAT_00010d5d_1._0_1_ = s_Eighty_Four__0000d8bb[1];
        DAT_00010d5d_1._1_1_ = s_Eighty_Four__0000d8bb[2];
        DAT_00010d5d_1._2_1_ = s_Eighty_Four__0000d8bb[3];
        DAT_00010d5d_1._3_1_ = s_Eighty_Four__0000d8bb[4];
        DAT_00010d5d_1._4_1_ = s_Eighty_Four__0000d8bb[5];
        DAT_00010d5d_1._5_1_ = s_Eighty_Four__0000d8bb[6];
        DAT_00010d5d_1._6_1_ = s_Eighty_Four__0000d8bb[7];
        DAT_00010d65 = s_Eighty_Four__0000d8bb[8];
        DAT_00010d65_1._0_1_ = s_Eighty_Four__0000d8bb[9];
        DAT_00010d65_1._1_1_ = s_Eighty_Four__0000d8bb[10];
        DAT_00010d65_1._2_1_ = s_Eighty_Four__0000d8bb[0xb];
        DAT_00010d69 = s_Eighty_Four__0000d8bb[0xc];
        DAT_00010d69_1 = s_Eighty_Four__0000d8bb[0xd];
        DAT_00010d6b = s_Eighty_Four__0000d8bb[0xe];
        DAT_00010d6c = s_Eighty_Five__0000d8cb[0];
        DAT_00010d6c_1._0_1_ = s_Eighty_Five__0000d8cb[1];
        DAT_00010d6c_1._1_1_ = s_Eighty_Five__0000d8cb[2];
        DAT_00010d6c_1._2_1_ = s_Eighty_Five__0000d8cb[3];
        DAT_00010d6c_1._3_1_ = s_Eighty_Five__0000d8cb[4];
        DAT_00010d6c_1._4_1_ = s_Eighty_Five__0000d8cb[5];
        DAT_00010d6c_1._5_1_ = s_Eighty_Five__0000d8cb[6];
        DAT_00010d6c_1._6_1_ = s_Eighty_Five__0000d8cb[7];
        DAT_00010d74 = s_Eighty_Five__0000d8cb[8];
        DAT_00010d74_1._0_1_ = s_Eighty_Five__0000d8cb[9];
        DAT_00010d74_1._1_1_ = s_Eighty_Five__0000d8cb[10];
        DAT_00010d74_1._2_1_ = s_Eighty_Five__0000d8cb[0xb];
        DAT_00010d78 = s_Eighty_Five__0000d8cb[0xc];
        DAT_00010d78_1 = s_Eighty_Five__0000d8cb[0xd];
        DAT_00010d7a = s_Eighty_Five__0000d8cb[0xe];
        DAT_00010d7b = s_Eighty_Six__0000d8db[0];
        DAT_00010d7b_1._0_1_ = s_Eighty_Six__0000d8db[1];
        DAT_00010d7b_1._1_1_ = s_Eighty_Six__0000d8db[2];
        DAT_00010d7b_1._2_1_ = s_Eighty_Six__0000d8db[3];
        DAT_00010d7b_1._3_1_ = s_Eighty_Six__0000d8db[4];
        DAT_00010d7b_1._4_1_ = s_Eighty_Six__0000d8db[5];
        DAT_00010d7b_1._5_1_ = s_Eighty_Six__0000d8db[6];
        DAT_00010d7b_1._6_1_ = s_Eighty_Six__0000d8db[7];
        DAT_00010d83 = s_Eighty_Six__0000d8db[8];
        DAT_00010d83_1._0_1_ = s_Eighty_Six__0000d8db[9];
        DAT_00010d83_1._1_1_ = s_Eighty_Six__0000d8db[10];
        DAT_00010d83_1._2_1_ = s_Eighty_Six__0000d8db[0xb];
        DAT_00010d87 = s_Eighty_Six__0000d8db[0xc];
        DAT_00010d87_1 = s_Eighty_Six__0000d8db[0xd];
        DAT_00010d89 = s_Eighty_Six__0000d8db[0xe];
        DAT_00010d8a = s_Eighty_Seven__0000d8eb[0];
        DAT_00010d8a_1._0_1_ = s_Eighty_Seven__0000d8eb[1];
        DAT_00010d8a_1._1_1_ = s_Eighty_Seven__0000d8eb[2];
        DAT_00010d8a_1._2_1_ = s_Eighty_Seven__0000d8eb[3];
        DAT_00010d8a_1._3_1_ = s_Eighty_Seven__0000d8eb[4];
        DAT_00010d8a_1._4_1_ = s_Eighty_Seven__0000d8eb[5];
        DAT_00010d8a_1._5_1_ = s_Eighty_Seven__0000d8eb[6];
        DAT_00010d8a_1._6_1_ = s_Eighty_Seven__0000d8eb[7];
        DAT_00010d92 = s_Eighty_Seven__0000d8eb[8];
        DAT_00010d92_1._0_1_ = s_Eighty_Seven__0000d8eb[9];
        DAT_00010d92_1._1_1_ = s_Eighty_Seven__0000d8eb[10];
        DAT_00010d92_1._2_1_ = s_Eighty_Seven__0000d8eb[0xb];
        DAT_00010d96 = s_Eighty_Seven__0000d8eb[0xc];
        DAT_00010d96_1 = s_Eighty_Seven__0000d8eb[0xd];
        DAT_00010d98 = s_Eighty_Seven__0000d8eb[0xe];
        DAT_00010d99 = s_Eighty_Eight__0000d8fb[0];
        DAT_00010d99_1._0_1_ = s_Eighty_Eight__0000d8fb[1];
        DAT_00010d99_1._1_1_ = s_Eighty_Eight__0000d8fb[2];
        DAT_00010d99_1._2_1_ = s_Eighty_Eight__0000d8fb[3];
        DAT_00010d99_1._3_1_ = s_Eighty_Eight__0000d8fb[4];
        DAT_00010d99_1._4_1_ = s_Eighty_Eight__0000d8fb[5];
        DAT_00010d99_1._5_1_ = s_Eighty_Eight__0000d8fb[6];
        DAT_00010d99_1._6_1_ = s_Eighty_Eight__0000d8fb[7];
        DAT_00010da1 = s_Eighty_Eight__0000d8fb[8];
        DAT_00010da1_1._0_1_ = s_Eighty_Eight__0000d8fb[9];
        DAT_00010da1_1._1_1_ = s_Eighty_Eight__0000d8fb[10];
        DAT_00010da1_1._2_1_ = s_Eighty_Eight__0000d8fb[0xb];
        DAT_00010da5 = s_Eighty_Eight__0000d8fb[0xc];
        DAT_00010da5_1 = s_Eighty_Eight__0000d8fb[0xd];
        DAT_00010da7 = s_Eighty_Eight__0000d8fb[0xe];
        DAT_00010da8 = s_Eighty_Nine__0000d90b[0];
        DAT_00010da8_1._0_1_ = s_Eighty_Nine__0000d90b[1];
        DAT_00010da8_1._1_1_ = s_Eighty_Nine__0000d90b[2];
        DAT_00010da8_1._2_1_ = s_Eighty_Nine__0000d90b[3];
        DAT_00010da8_1._3_1_ = s_Eighty_Nine__0000d90b[4];
        DAT_00010da8_1._4_1_ = s_Eighty_Nine__0000d90b[5];
        DAT_00010da8_1._5_1_ = s_Eighty_Nine__0000d90b[6];
        DAT_00010da8_1._6_1_ = s_Eighty_Nine__0000d90b[7];
        DAT_00010db0 = s_Eighty_Nine__0000d90b[8];
        DAT_00010db0_1._0_1_ = s_Eighty_Nine__0000d90b[9];
        DAT_00010db0_1._1_1_ = s_Eighty_Nine__0000d90b[10];
        DAT_00010db0_1._2_1_ = s_Eighty_Nine__0000d90b[0xb];
        DAT_00010db4 = s_Eighty_Nine__0000d90b[0xc];
        DAT_00010db4_1 = s_Eighty_Nine__0000d90b[0xd];
        DAT_00010db6 = s_Eighty_Nine__0000d90b[0xe];
        DAT_00010db7 = s_Ninety__0000d91b[0];
        DAT_00010db7_1._0_1_ = s_Ninety__0000d91b[1];
        DAT_00010db7_1._1_1_ = s_Ninety__0000d91b[2];
        DAT_00010db7_1._2_1_ = s_Ninety__0000d91b[3];
        DAT_00010db7_1._3_1_ = s_Ninety__0000d91b[4];
        DAT_00010db7_1._4_1_ = s_Ninety__0000d91b[5];
        DAT_00010db7_1._5_1_ = s_Ninety__0000d91b[6];
        DAT_00010db7_1._6_1_ = s_Ninety__0000d91b[7];
        DAT_00010dbf = s_Ninety__0000d91b[8];
        DAT_00010dbf_1._0_1_ = s_Ninety__0000d91b[9];
        DAT_00010dbf_1._1_1_ = s_Ninety__0000d91b[10];
        DAT_00010dbf_1._2_1_ = s_Ninety__0000d91b[0xb];
        DAT_00010dc3 = s_Ninety__0000d91b[0xc];
        DAT_00010dc3_1 = s_Ninety__0000d91b[0xd];
        DAT_00010dc5 = s_Ninety__0000d91b[0xe];
        DAT_00010dc6 = s_Ninety_One__0000d92b[0];
        DAT_00010dc6_1._0_1_ = s_Ninety_One__0000d92b[1];
        DAT_00010dc6_1._1_1_ = s_Ninety_One__0000d92b[2];
        DAT_00010dc6_1._2_1_ = s_Ninety_One__0000d92b[3];
        DAT_00010dc6_1._3_1_ = s_Ninety_One__0000d92b[4];
        DAT_00010dc6_1._4_1_ = s_Ninety_One__0000d92b[5];
        DAT_00010dc6_1._5_1_ = s_Ninety_One__0000d92b[6];
        DAT_00010dc6_1._6_1_ = s_Ninety_One__0000d92b[7];
        DAT_00010dce = s_Ninety_One__0000d92b[8];
        DAT_00010dce_1._0_1_ = s_Ninety_One__0000d92b[9];
        DAT_00010dce_1._1_1_ = s_Ninety_One__0000d92b[10];
        DAT_00010dce_1._2_1_ = s_Ninety_One__0000d92b[0xb];
        DAT_00010dd2 = s_Ninety_One__0000d92b[0xc];
        DAT_00010dd2_1 = s_Ninety_One__0000d92b[0xd];
        DAT_00010dd4 = s_Ninety_One__0000d92b[0xe];
        DAT_00010dd5 = s_Ninety_Two__0000d93b[0];
        DAT_00010dd5_1._0_1_ = s_Ninety_Two__0000d93b[1];
        DAT_00010dd5_1._1_1_ = s_Ninety_Two__0000d93b[2];
        DAT_00010dd5_1._2_1_ = s_Ninety_Two__0000d93b[3];
        DAT_00010dd5_1._3_1_ = s_Ninety_Two__0000d93b[4];
        DAT_00010dd5_1._4_1_ = s_Ninety_Two__0000d93b[5];
        DAT_00010dd5_1._5_1_ = s_Ninety_Two__0000d93b[6];
        DAT_00010dd5_1._6_1_ = s_Ninety_Two__0000d93b[7];
        DAT_00010ddd = s_Ninety_Two__0000d93b[8];
        DAT_00010ddd_1._0_1_ = s_Ninety_Two__0000d93b[9];
        DAT_00010ddd_1._1_1_ = s_Ninety_Two__0000d93b[10];
        DAT_00010ddd_1._2_1_ = s_Ninety_Two__0000d93b[0xb];
        DAT_00010de1 = s_Ninety_Two__0000d93b[0xc];
        DAT_00010de1_1 = s_Ninety_Two__0000d93b[0xd];
        DAT_00010de3 = s_Ninety_Two__0000d93b[0xe];
        DAT_00010de4 = s_Ninety_Three__0000d94b[0];
        DAT_00010de4_1._0_1_ = s_Ninety_Three__0000d94b[1];
        DAT_00010de4_1._1_1_ = s_Ninety_Three__0000d94b[2];
        DAT_00010de4_1._2_1_ = s_Ninety_Three__0000d94b[3];
        DAT_00010de4_1._3_1_ = s_Ninety_Three__0000d94b[4];
        DAT_00010de4_1._4_1_ = s_Ninety_Three__0000d94b[5];
        DAT_00010de4_1._5_1_ = s_Ninety_Three__0000d94b[6];
        DAT_00010de4_1._6_1_ = s_Ninety_Three__0000d94b[7];
        DAT_00010dec = s_Ninety_Three__0000d94b[8];
        DAT_00010dec_1._0_1_ = s_Ninety_Three__0000d94b[9];
        DAT_00010dec_1._1_1_ = s_Ninety_Three__0000d94b[10];
        DAT_00010dec_1._2_1_ = s_Ninety_Three__0000d94b[0xb];
        DAT_00010df0 = s_Ninety_Three__0000d94b[0xc];
        DAT_00010df0_1 = s_Ninety_Three__0000d94b[0xd];
        DAT_00010df2 = s_Ninety_Three__0000d94b[0xe];
        DAT_00010df3 = s_Ninety_Four__0000d95b[0];
        DAT_00010df3_1._0_1_ = s_Ninety_Four__0000d95b[1];
        DAT_00010df3_1._1_1_ = s_Ninety_Four__0000d95b[2];
        DAT_00010df3_1._2_1_ = s_Ninety_Four__0000d95b[3];
        DAT_00010df3_1._3_1_ = s_Ninety_Four__0000d95b[4];
        DAT_00010df3_1._4_1_ = s_Ninety_Four__0000d95b[5];
        DAT_00010df3_1._5_1_ = s_Ninety_Four__0000d95b[6];
        DAT_00010df3_1._6_1_ = s_Ninety_Four__0000d95b[7];
        DAT_00010dfb = s_Ninety_Four__0000d95b[8];
        DAT_00010dfb_1._0_1_ = s_Ninety_Four__0000d95b[9];
        DAT_00010dfb_1._1_1_ = s_Ninety_Four__0000d95b[10];
        DAT_00010dfb_1._2_1_ = s_Ninety_Four__0000d95b[0xb];
        DAT_00010dff = s_Ninety_Four__0000d95b[0xc];
        DAT_00010dff_1 = s_Ninety_Four__0000d95b[0xd];
        DAT_00010e01 = s_Ninety_Four__0000d95b[0xe];
        DAT_00010e02 = s_Ninety_Five__0000d96b[0];
        DAT_00010e02_1._0_1_ = s_Ninety_Five__0000d96b[1];
        DAT_00010e02_1._1_1_ = s_Ninety_Five__0000d96b[2];
        DAT_00010e02_1._2_1_ = s_Ninety_Five__0000d96b[3];
        DAT_00010e02_1._3_1_ = s_Ninety_Five__0000d96b[4];
        DAT_00010e02_1._4_1_ = s_Ninety_Five__0000d96b[5];
        DAT_00010e02_1._5_1_ = s_Ninety_Five__0000d96b[6];
        DAT_00010e02_1._6_1_ = s_Ninety_Five__0000d96b[7];
        DAT_00010e0a = s_Ninety_Five__0000d96b[8];
        DAT_00010e0a_1._0_1_ = s_Ninety_Five__0000d96b[9];
        DAT_00010e0a_1._1_1_ = s_Ninety_Five__0000d96b[10];
        DAT_00010e0a_1._2_1_ = s_Ninety_Five__0000d96b[0xb];
        DAT_00010e0e = s_Ninety_Five__0000d96b[0xc];
        DAT_00010e0e_1 = s_Ninety_Five__0000d96b[0xd];
        DAT_00010e10 = s_Ninety_Five__0000d96b[0xe];
        DAT_00010e11 = s_Ninety_Six__0000d97b[0];
        DAT_00010e11_1._0_1_ = s_Ninety_Six__0000d97b[1];
        DAT_00010e11_1._1_1_ = s_Ninety_Six__0000d97b[2];
        DAT_00010e11_1._2_1_ = s_Ninety_Six__0000d97b[3];
        DAT_00010e11_1._3_1_ = s_Ninety_Six__0000d97b[4];
        DAT_00010e11_1._4_1_ = s_Ninety_Six__0000d97b[5];
        DAT_00010e11_1._5_1_ = s_Ninety_Six__0000d97b[6];
        DAT_00010e11_1._6_1_ = s_Ninety_Six__0000d97b[7];
        DAT_00010e19 = s_Ninety_Six__0000d97b[8];
        DAT_00010e19_1._0_1_ = s_Ninety_Six__0000d97b[9];
        DAT_00010e19_1._1_1_ = s_Ninety_Six__0000d97b[10];
        DAT_00010e19_1._2_1_ = s_Ninety_Six__0000d97b[0xb];
        DAT_00010e1d = s_Ninety_Six__0000d97b[0xc];
        DAT_00010e1d_1 = s_Ninety_Six__0000d97b[0xd];
        DAT_00010e1f = s_Ninety_Six__0000d97b[0xe];
        DAT_00010e20 = s_Ninety_Seven__0000d98b[0];
        DAT_00010e20_1._0_1_ = s_Ninety_Seven__0000d98b[1];
        DAT_00010e20_1._1_1_ = s_Ninety_Seven__0000d98b[2];
        DAT_00010e20_1._2_1_ = s_Ninety_Seven__0000d98b[3];
        DAT_00010e20_1._3_1_ = s_Ninety_Seven__0000d98b[4];
        DAT_00010e20_1._4_1_ = s_Ninety_Seven__0000d98b[5];
        DAT_00010e20_1._5_1_ = s_Ninety_Seven__0000d98b[6];
        DAT_00010e20_1._6_1_ = s_Ninety_Seven__0000d98b[7];
        DAT_00010e28 = s_Ninety_Seven__0000d98b[8];
        DAT_00010e28_1._0_1_ = s_Ninety_Seven__0000d98b[9];
        DAT_00010e28_1._1_1_ = s_Ninety_Seven__0000d98b[10];
        DAT_00010e28_1._2_1_ = s_Ninety_Seven__0000d98b[0xb];
        DAT_00010e2c = s_Ninety_Seven__0000d98b[0xc];
        DAT_00010e2c_1 = s_Ninety_Seven__0000d98b[0xd];
        DAT_00010e2e = s_Ninety_Seven__0000d98b[0xe];
        DAT_00010e2f = s_Ninety_Eight__0000d99b[0];
        DAT_00010e2f_1._0_1_ = s_Ninety_Eight__0000d99b[1];
        DAT_00010e2f_1._1_1_ = s_Ninety_Eight__0000d99b[2];
        DAT_00010e2f_1._2_1_ = s_Ninety_Eight__0000d99b[3];
        DAT_00010e2f_1._3_1_ = s_Ninety_Eight__0000d99b[4];
        DAT_00010e2f_1._4_1_ = s_Ninety_Eight__0000d99b[5];
        DAT_00010e2f_1._5_1_ = s_Ninety_Eight__0000d99b[6];
        DAT_00010e2f_1._6_1_ = s_Ninety_Eight__0000d99b[7];
        DAT_00010e37 = s_Ninety_Eight__0000d99b[8];
        DAT_00010e37_1._0_1_ = s_Ninety_Eight__0000d99b[9];
        DAT_00010e37_1._1_1_ = s_Ninety_Eight__0000d99b[10];
        DAT_00010e37_1._2_1_ = s_Ninety_Eight__0000d99b[0xb];
        DAT_00010e3b = s_Ninety_Eight__0000d99b[0xc];
        DAT_00010e3b_1 = s_Ninety_Eight__0000d99b[0xd];
        DAT_00010e3d = s_Ninety_Eight__0000d99b[0xe];
        DAT_00010e3e = s_Ninety_Nine__0000d9ab[0];
        DAT_00010e3e_1._0_1_ = s_Ninety_Nine__0000d9ab[1];
        DAT_00010e3e_1._1_1_ = s_Ninety_Nine__0000d9ab[2];
        DAT_00010e3e_1._2_1_ = s_Ninety_Nine__0000d9ab[3];
        DAT_00010e3e_1._3_1_ = s_Ninety_Nine__0000d9ab[4];
        DAT_00010e3e_1._4_1_ = s_Ninety_Nine__0000d9ab[5];
        DAT_00010e3e_1._5_1_ = s_Ninety_Nine__0000d9ab[6];
        DAT_00010e3e_1._6_1_ = s_Ninety_Nine__0000d9ab[7];
        DAT_00010e46 = s_Ninety_Nine__0000d9ab[8];
        DAT_00010e46_1._0_1_ = s_Ninety_Nine__0000d9ab[9];
        DAT_00010e46_1._1_1_ = s_Ninety_Nine__0000d9ab[10];
        DAT_00010e46_1._2_1_ = s_Ninety_Nine__0000d9ab[0xb];
        DAT_00010e4a = s_Ninety_Nine__0000d9ab[0xc];
        DAT_00010e4a_1 = s_Ninety_Nine__0000d9ab[0xd];
        DAT_00010e4c = s_Ninety_Nine__0000d9ab[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc97d;
        _memset(&_pl940__b_711,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc991;
        _cob_file_malloc(&_pl940__h_CHEQUE_FILE,0,0);
        *_pl940__h_CHEQUE_FILE = "cheque-file";
        _pl940__h_CHEQUE_FILE[1] = &_pl940__h_CHEQUE_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xc9ca;
        _memset(&_pl940__h_CHEQUE_FILE_status,0x30,2);
        _DAT_0000f5e0 = local_12e0 + 0x4494;
        _pl940__h_CHEQUE_FILE[2] = &_pl940__f_700;
        _pl940__h_CHEQUE_FILE[3] = &_pl940__f_18;
        _pl940__h_CHEQUE_FILE[4] = 0;
        _pl940__h_CHEQUE_FILE[10] = 0;
        _pl940__h_CHEQUE_FILE[0xb] = 0x285;
        _pl940__h_CHEQUE_FILE[6] = 0;
        *(undefined1 *)((long)_pl940__h_CHEQUE_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl940__h_CHEQUE_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl940__h_CHEQUE_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl940__h_CHEQUE_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl940__h_CHEQUE_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl940__h_CHEQUE_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl940__h_CHEQUE_FILE + 0xf) = 0;
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcaa5;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcab8;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcad2;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcae5;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcaff;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb12;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb2c;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xcb3f;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _pl940__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x921;
      _cob_decimal_alloc(3,&local_12f0,&local_12f8,&local_1300);
      *(int *)(_pl940__module + 0x60) = *(int *)(_pl940__module + 0x60) + 1;
      __pl940__last_b_399 = local_12c8;
      __pl940__last_b_407 = local_12d0;
      __pl940__last_b_710 = local_12d8;
      __pl940__last_b_665 = local_12e0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9ab;
      _cob_display_field(&_pl940__f_19,0x400,"pf",&_c_5);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9d8;
      _cob_display_field(&_c_7,0,"pf",&_c_8,&_c_6);
      local_1338 = &local_1018;
      local_1010 = 0x11;
      local_1018 = (code *)&LAB_00000a0e;
      _DAT_0001058c = *local_12d8;
      _DAT_00010594 = *(undefined2 *)(local_12d8 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x3534;
      iVar6 = _cob_cmp_numdisp(local_12d0 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_12d0 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x3564;
      iVar6 = _cob_cmp_numdisp(local_12d0 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x358d;
        iVar6 = _cob_cmp_numdisp(local_12d0 + 0x147,1,2,0);
        uVar3 = _DAT_0001058c;
        if (iVar6 == 0) {
          uVar2 = DAT_0001058c;
          _pl940__b_221 = DAT_0001058c;
          uVar5 = DAT_0001058f;
          _DAT_0001058c = CONCAT62(DAT_0001058c_2,uVar5);
          uVar4 = _DAT_0001058c;
          _DAT_00010591 = SUB83(uVar3,5);
          _DAT_0001058c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0001058c =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000d257._0_8_,4),*(undefined4 *)((long)local_12d8 + 6));
          uVar3 = _DAT_0001058c;
          DAT_0001058c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000d257._0_8_,7);
          _DAT_0001058c = (undefined5)uVar3;
          _DAT_0001058c = CONCAT25(*(undefined2 *)((long)local_12d8 + 3),_DAT_0001058c);
          _DAT_00010594 = *(undefined2 *)local_12d8;
        }
      }
      if (local_1010 == 0x11) {
        local_13b8 = local_1018;
      }
      else {
        local_38 = &_pl940__f_243;
        *(undefined4 *)(local_12e8 + 0x7c) = 1;
        *(undefined4 *)(local_12e8 + 0xac) = 0;
        if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_12e8 + 0x78) = 0;
        }
        bVar8 = true;
        if (_pl940__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_12e8 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x36ed;
          _pl940__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3701;
        __pl940__b_2 = (*_pl940__call_maps04)(&_pl940__b_243);
        if (local_1010 == 0x15) {
          local_13b8 = local_1018;
        }
        else {
          while( true ) {
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_28 = &_pl940__f_665;
            local_20 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 4;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x381c;
              _pl940__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3848;
            __pl940__b_2 = (*_pl940__call_acas000)
                                     (local_12d0,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x1a) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_205;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3975;
              _pl940__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x39ac;
            __pl940__b_2 = (*_pl940__call_acas004)
                                     (local_12d0,0x1053e,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x1b) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_194;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3ad9;
              _pl940__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3b10;
            __pl940__b_2 = (*_pl940__call_acas005)
                                     (local_12d0,0x10533,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x1c) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_195;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3c3d;
              _pl940__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3c74;
            __pl940__b_2 = (*_pl940__call_acas006)
                                     (local_12d0,0x10534,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x1d) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_196;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3da1;
              _pl940__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3dd8;
            __pl940__b_2 = (*_pl940__call_acas007)
                                     (local_12d0,0x10535,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x1e) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_197;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3f05;
              _pl940__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3f3c;
            __pl940__b_2 = (*_pl940__call_acas008)
                                     (local_12d0,0x10536,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x1f) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_198;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4069;
              _pl940__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x40a0;
            __pl940__b_2 = (*_pl940__call_acas010)
                                     (local_12d0,0x10537,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x20) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_199;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x41c6;
              _pl940__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x41fd;
            __pl940__b_2 = (*_pl940__call_acas011)
                                     (local_12d0,0x10538,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x21) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_200;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x432a;
              _pl940__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4361;
            __pl940__b_2 = (*_pl940__call_acas012)
                                     (local_12d0,0x10539,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x22) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_201;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x448e;
              _pl940__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x44c5;
            __pl940__b_2 = (*_pl940__call_acas013)
                                     (local_12d0,0x1053a,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x23) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_202;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x45f2;
              _pl940__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4629;
            __pl940__b_2 = (*_pl940__call_acas014)
                                     (local_12d0,0x1053b,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x24) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_203;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4756;
              _pl940__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x478d;
            __pl940__b_2 = (*_pl940__call_acas015)
                                     (local_12d0,0x1053c,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x25) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_205;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x48ba;
              _pl940__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x48f1;
            __pl940__b_2 = (*_pl940__call_acas016)
                                     (local_12d0,0x1053e,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x26) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_204;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4a1e;
              _pl940__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4a55;
            __pl940__b_2 = (*_pl940__call_acas017)
                                     (local_12d0,0x1053d,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x27) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_206;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4b82;
              _pl940__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4bb9;
            __pl940__b_2 = (*_pl940__call_acas019)
                                     (local_12d0,0x1053f,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x28) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_133;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4ce6;
              _pl940__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4d19;
            __pl940__b_2 = (*_pl940__call_acas022)
                                     (local_12d0,&_pl940__b_133,&_pl940__b_24,local_12e0,
                                      &_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x29) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_204;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4e46;
              _pl940__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4e7d;
            __pl940__b_2 = (*_pl940__call_acas023)
                                     (local_12d0,0x1053d,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x2a) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_207;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4faa;
              _pl940__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4fe1;
            __pl940__b_2 = (*_pl940__call_acas026)
                                     (local_12d0,0x10540,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x2b) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_208;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x510e;
              _pl940__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5145;
            __pl940__b_2 = (*_pl940__call_acas029)
                                     (local_12d0,0x10541,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x2c) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_207;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5272;
              _pl940__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x52a9;
            __pl940__b_2 = (*_pl940__call_acas030)
                                     (local_12d0,0x10540,&_pl940__b_24,local_12e0,&_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x2d) {
              local_13b8 = *local_1338;
              goto LAB_0000cd8a;
            }
            DAT_0000feb3 = 0x31;
            _DAT_0000f598 = local_12d0;
            local_38 = &_pl940__f_407;
            local_30 = &_pl940__f_188;
            local_28 = &_pl940__f_24;
            _DAT_0000f5c8 = local_12e0;
            local_20 = &_pl940__f_665;
            local_18 = &_pl940__f_209;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl940__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x53d6;
              _pl940__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5409;
            __pl940__b_2 = (*_pl940__call_acas032)
                                     (local_12d0,&_pl940__b_172,&_pl940__b_24,local_12e0,
                                      &_pl940__b_209);
            if (*(int *)(local_1338 + 1) == 0x2e) break;
            _DAT_0001027e = 0x3130;
            DAT_00010280 = 0x32;
            *(undefined4 *)(local_1338 + 3) = 0x1a;
            local_1338[2] = (code *)&LAB_00005478;
            local_1338 = local_1338 + 2;
          }
          local_13b8 = *local_1338;
        }
      }
LAB_0000cd8a:
                    /* WARNING: Could not recover jumptable at 0x0000cd91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_13b8)();
      return uVar7;
    }
    local_12bc = 0xffffffff;
  }
LAB_0000cd5c:
  if (*(long *)PTR____stack_chk_guard_0000e008 == local_10) {
    return (ulong)local_12bc;
  }
LAB_0000cd93:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000cd98;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl940_module_init
// Address:  0000cda0
// ========================================

void _pl940_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl940";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:50";
  *(char **)(param_1 + 0x20) = "pl940.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b80a;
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
// Address:  0000cf0f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000f000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000cf15
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000f008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000cf1b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000f010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000cf21
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000f018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000cf27
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000f020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000cf2d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000f028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000cf33
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000f030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000cf39
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000f038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000cf3f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_0000f040)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000cf45
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000f048)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000cf4b
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000f050)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000cf51
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000f058)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000cf57
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_0000f060)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000cf5d
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000f068)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000cf63
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000f070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000cf69
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000f078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000cf6f
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000f080)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0000cf75
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000f088)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000cf7b
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_0000f090)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000cf81
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000f098)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000cf87
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000f0a0)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000cf8d
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000f0a8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000cf93
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000f0b0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000cf99
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000f0b8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000cf9f
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cf9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000f0c0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000cfa5
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000f0c8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000cfab
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000f0d0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000cfb1
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000f0d8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000cfb7
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfb7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000f0e0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000cfbd
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000f0e8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000cfc3
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000f0f0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000cfc9
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000f0f8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000cfcf
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000f100)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000cfd5
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000f108)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000cfdb
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000f110)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0000cfe1
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfe1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000f118)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000cfe7
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfe7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_0000f120)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000cfed
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cfed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_0000f128)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000cff3
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cff3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_0000f130)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000cff9
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000cff9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_0000f138)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000cfff
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000cfff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000f140)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000d005
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d005. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000f148)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000d00b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000d00b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000f150)();
  return pvVar1;
}



// Summary: 47 functions decompiled, 0 failed
