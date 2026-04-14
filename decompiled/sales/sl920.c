// Ghidra decompiled output for: sales_sl920.dylib
// Decompiled at: Mon Apr 06 14:36:48 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sl920.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sl920
// Address:  00000710
// ========================================

void _sl920(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _sl920_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _sl920_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sl920_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5)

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
  code *local_2290;
  code **local_21b8;
  undefined8 local_2198;
  undefined *local_2190;
  undefined *local_2188;
  undefined8 local_2180;
  undefined8 local_2178;
  undefined8 local_2170;
  undefined8 local_2168;
  long local_2160;
  undefined8 local_2158;
  undefined8 *local_2150;
  long local_2148;
  undefined8 local_2140;
  int local_2138;
  uint local_2134;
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
  local_2138 = param_1;
  auVar9 = ____chkstk_darwin();
  local_2148 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0001e008;
  local_2168 = 0;
  local_2170 = 0;
  local_2178 = 0;
  local_2180 = 0;
  local_2158 = param_5;
  local_2150 = param_4;
  local_2140 = param_2;
  if (local_2138 < 0) {
    if (local_2138 == -10) {
      local_2134 = 0;
    }
    else {
      if (local_2138 != -0x14) {
        if (_sl920__initialized == 0) {
          local_2134 = 0;
          goto LAB_0001c6d0;
        }
        if ((_sl920__module != 0) && (*(int *)(_sl920__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0001e008 != local_10) goto LAB_0001c707;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1c536;
          _cob_fatal_error(1);
        }
        _sl920__call_acas032 = (code *)0x0;
        _sl920__call_acas030 = (code *)0x0;
        _sl920__call_acas029 = (code *)0x0;
        _sl920__call_acas026 = (code *)0x0;
        _sl920__call_acas023 = (code *)0x0;
        _sl920__call_acas022 = (code *)0x0;
        _sl920__call_acas019 = (code *)0x0;
        _sl920__call_acas017 = (code *)0x0;
        _sl920__call_acas016 = (code *)0x0;
        _sl920__call_acas015 = (code *)0x0;
        _sl920__call_acas014 = (code *)0x0;
        _sl920__call_acas013 = (code *)0x0;
        _sl920__call_acas012 = (code *)0x0;
        _sl920__call_acas011 = (code *)0x0;
        _sl920__call_acas010 = (code *)0x0;
        _sl920__call_acas008 = (code *)0x0;
        _sl920__call_acas007 = (code *)0x0;
        _sl920__call_acas006 = (code *)0x0;
        _sl920__call_acas005 = (code *)0x0;
        _sl920__call_acas004 = (code *)0x0;
        _sl920__call_acas000 = (code *)0x0;
        _sl920__call_maps04 = (code *)0x0;
        _sl920__call_sl070 = 0;
        _sl920__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c649;
        _cob_module_free(&_sl920__module);
        _sl920__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1c65f;
      _cob_decimal_clear(_dc_5);
      _dc_5 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1c676;
      _cob_decimal_clear(_dc_4);
      _dc_4 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1c68d;
      _cob_decimal_clear(_dc_3);
      _dc_3 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1c6a4;
      _cob_decimal_clear(_dc_2);
      _dc_2 = (undefined *)0x0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1c6bb;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_2134 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x899;
    iVar6 = _cob_module_global_enter(&_sl920__module,&local_2160,0,local_2138,0);
    if (iVar6 == 0) {
      *(undefined ***)(_sl920__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_0001ae11;
      if (_sl920__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1ae3e;
        _sl920_module_init(_sl920__module);
        *(undefined8 *)(_sl920__module + 0x38) = 0;
        *(undefined **)(_sl920__module + 0x40) = &_sl920__f_1101;
        *(undefined8 *)(_sl920__module + 0x48) = 0;
        *(undefined8 *)(_sl920__module + 0x98) = 0;
        *(undefined8 *)(_sl920__module + 0xa0) = 0;
        *(undefined8 *)(_sl920__module + 0xa8) = 0;
        *(undefined8 *)(_sl920__module + 0xb0) = 0;
        *(undefined8 *)(_sl920__module + 0xc0) = 0;
        *(undefined8 *)(_sl920__module + 0xb8) = 0;
        *(undefined8 *)(_sl920__module + 200) = 0;
        *(undefined8 *)(_sl920__module + 0xd0) = 0;
        *(undefined8 *)(_sl920__module + 0xd8) = 0;
        *(undefined8 *)(_sl920__module + 0xe0) = 0;
        *(undefined8 *)(_sl920__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1af40;
        _cob_set_cancel(_sl920__module);
        _sl920__b_2 = 0;
        _sl920__b_17 = s_SL920__3_02_24__0001d39b[0];
        _sl920__b_17_1._0_1_ = s_SL920__3_02_24__0001d39b[1];
        _sl920__b_17_1._1_1_ = s_SL920__3_02_24__0001d39b[2];
        _sl920__b_17_1._2_1_ = s_SL920__3_02_24__0001d39b[3];
        _sl920__b_17_1._3_1_ = s_SL920__3_02_24__0001d39b[4];
        _sl920__b_17_1._4_1_ = s_SL920__3_02_24__0001d39b[5];
        _sl920__b_17_1._5_1_ = s_SL920__3_02_24__0001d39b[6];
        _sl920__b_17_1._6_1_ = s_SL920__3_02_24__0001d39b[7];
        DAT_000211d8 = s_SL920__3_02_24__0001d39b[8];
        DAT_000211d8_1._0_1_ = s_SL920__3_02_24__0001d39b[9];
        DAT_000211d8_1._1_1_ = s_SL920__3_02_24__0001d39b[10];
        DAT_000211d8_1._2_1_ = s_SL920__3_02_24__0001d39b[0xb];
        DAT_000211dc = s_SL920__3_02_24__0001d39b[0xc];
        DAT_000211dc_1 = s_SL920__3_02_24__0001d39b[0xd];
        DAT_000211de = s_SL920__3_02_24__0001d39b[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1af94;
        _memset(&_sl920__b_18,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1afaa;
        _memset(&_sl920__b_19,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1afc1;
        _memset(&DAT_0002120a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1afd7;
        _memset(&_sl920__b_44,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1afee;
        _memset(&DAT_00021213,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b008;
        _memset(&DAT_00021217,0x30,2);
        DAT_00021219 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b029;
        _memset(&DAT_0002121a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b043;
        _memset(&DAT_00021222,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b060;
        _memset(&DAT_0002142f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b07d;
        _memset(&DAT_0002163c,0x20,0x16);
        DAT_00021652 = 0x20;
        DAT_00021653 = 0x30;
        DAT_00021654 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b0af;
        _memset(&DAT_00021655,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b0cc;
        _memset(&DAT_00021658,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b0e9;
        _memset(&DAT_0002165d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b106;
        _memset(&DAT_0002185d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b123;
        _memset(&DAT_00021862,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b140;
        _memset(&DAT_000218a2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b15d;
        _memset(&DAT_00021989,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b17a;
        _memset(&DAT_0002198b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b197;
        _memset(&DAT_00021992,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b1b4;
        _memset(&DAT_0002199e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b1d1;
        _memset(&DAT_000219aa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b1ee;
        _memset(&DAT_000219b6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b20b;
        _memset(&DAT_000219d6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b228;
        _memset(&DAT_00021a16,0x20,5);
        DAT_00021a1b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b24c;
        _memset(&DAT_00021a1c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b262;
        _memset(&_sl920__b_115,0x30,6);
        DAT_00021a36 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b283;
        _memset(&DAT_00021a37,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b299;
        _memset(&_sl920__b_123,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b2af;
        _memset(&_sl920__b_128,0x30,7);
        DAT_00021a57 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b2d0;
        _memset(&DAT_00021a58,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b2e6;
        _memset(&_sl920__b_136,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b2fc;
        _memset(&_sl920__b_141,0x30,2);
        DAT_00021a72 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b31d;
        _memset(&DAT_00021a73,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b333;
        _memset(&_sl920__b_149,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b349;
        _memset(&_sl920__b_153,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b363;
        _memset(&DAT_00021a98,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b37d;
        _memset(&DAT_00021a9a,0x20,6);
        DAT_00021aa0 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b39b;
        _memset(&DAT_00021aa1,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b3b5;
        _memset(&DAT_00021aa5,0x20,10);
        DAT_00021aaf = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b3d6;
        _memset(&DAT_00021ab0,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b3f0;
        _memset(&DAT_00021aba,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b3fc;
        _cob_set_packed_zero(&_sl920__f_179);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b408;
        _cob_set_packed_zero(&_sl920__f_180);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b414;
        _cob_set_packed_zero(&_sl920__f_181);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b420;
        _cob_set_packed_zero(&_sl920__f_182);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b42c;
        _cob_set_packed_zero(&_sl920__f_183);
        local_2198 = 5;
        local_2190 = &DAT_00021af3;
        local_2188 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b463;
        _cob_set_packed_zero(&local_2198);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b46f;
        _cob_set_packed_zero(&_sl920__f_185);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b47b;
        _cob_set_packed_zero(&_sl920__f_186);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b495;
        _memset(&DAT_00021b02,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b4ac;
        _memset(&DAT_00021b08,0,0xf);
        DAT_00021b17 = 0x20;
        DAT_00021b18 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b4d0;
        _memset(&_sl920__b_206,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b4ea;
        _memset(&DAT_00021b2a,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b501;
        _memset(&DAT_00021b39,0,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b51b;
        _memset(&DAT_00021b3b,0x20,0x21);
        local_2198 = 5;
        local_2190 = &DAT_00021b5c;
        local_2188 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b552;
        _cob_set_packed_zero(&local_2198);
        local_2198 = 5;
        local_2190 = &DAT_00021b61;
        local_2188 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b589;
        _cob_set_packed_zero(&local_2198);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b5a0;
        _memset(&DAT_00021b66,0,2);
        local_2198 = 5;
        local_2190 = &DAT_00021b68;
        local_2188 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b5d7;
        _cob_set_packed_zero(&local_2198);
        DAT_00021b6d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b5f8;
        _memset(&DAT_00021b6e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b629;
        ___memcpy_chk(&DAT_00021b70,&_sl920__b_206,0x50,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b64f;
        ___memcpy_chk(&DAT_00021bc0,&_sl920__b_206,0xa0,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b675;
        ___memcpy_chk(&DAT_00021c60,&_sl920__b_206,0x140,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b69b;
        ___memcpy_chk(&DAT_00021da0,&_sl920__b_206,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b6c1;
        ___memcpy_chk(&DAT_00022020,&_sl920__b_206,0x500,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b6e7;
        ___memcpy_chk(&DAT_00022520,&_sl920__b_206,0x280,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b6fd;
        _memset(&_sl920__b_224,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b717;
        _memset(&DAT_000227aa,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b72e;
        _memset(&DAT_000227b1,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b748;
        _memset(&DAT_000227b5,0x20,10);
        DAT_000227bf = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b769;
        _memset(&DAT_000227c0,0x20,0x69);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b77f;
        _memset(&_sl920__b_302,0x20,0x76);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b795;
        _memset(&_sl920__b_345,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b7af;
        _memset(&DAT_000228b3,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b7c9;
        _memset(&DAT_000228b9,0x20,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b7df;
        _memset(&_sl920__b_354,0x20,0xd);
        DAT_000228ed = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b800;
        _memset(&DAT_000228ee,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b81a;
        _memset(&DAT_000228fe,0x20,0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b834;
        _memset(&DAT_00022928,0x30,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b84a;
        _memset(&_sl920__b_373,0x20,0x86);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b860;
        _memset(&_sl920__b_384,0x20,0xc1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b87d;
        _memset(&DAT_00022aa1,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b89a;
        _memset(&DAT_00022aa9,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b8b7;
        _memset(&DAT_00022aac,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b8d1;
        _memset(&DAT_00022aae,0,0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b8dd;
        _cob_set_packed_zero(&_sl920__f_423);
        local_2198 = 6;
        local_2190 = &DAT_00022ade;
        local_2188 = &_a_34;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b916;
        _cob_set_packed_zero(&local_2198);
        local_2198 = 6;
        local_2190 = &DAT_00022ae4;
        local_2188 = &_a_34;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b94f;
        _cob_set_packed_zero(&local_2198);
        local_2198 = 6;
        local_2190 = &DAT_00022aea;
        local_2188 = &_a_34;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b988;
        _cob_set_packed_zero(&local_2198);
        local_2198 = 6;
        local_2190 = &DAT_00022af0;
        local_2188 = &_a_34;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b9c1;
        _cob_set_packed_zero(&local_2198);
        local_2198 = 6;
        local_2190 = &DAT_00022af6;
        local_2188 = &_a_34;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1b9fa;
        _cob_set_packed_zero(&local_2198);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1ba06;
        _cob_set_packed_zero(&_sl920__f_432);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1ba23;
        _memset(&DAT_00022b02,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1ba40;
        _memset(&DAT_00022b06,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1ba56;
        _memset(&_sl920__b_437,0x20,0x67);
        local_2198 = 5;
        local_2190 = &DAT_00022b77;
        local_2188 = &_a_30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1ba8d;
        _cob_set_packed_zero(&local_2198);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1baa4;
        _memset(&DAT_00022b7c,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1babe;
        _memset(&DAT_00022b80,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bad5;
        _memset(&DAT_00022b84,0,0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bae1;
        _cob_set_packed_zero(&_sl920__f_473);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1baed;
        _cob_set_packed_zero(&_sl920__f_474);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1baf9;
        _cob_set_packed_zero(&_sl920__f_475);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bb13;
        _memset(&DAT_00022bb9,0,0xd8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bb30;
        _memset(&DAT_00022c91,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bb46;
        _memset(&_sl920__b_490,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bb5c;
        _memset(&_sl920__b_504,0x30,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bb72;
        _memset(&_sl920__b_513,0x20,0xd);
        DAT_00022ccd = 0x30;
        DAT_00022cce = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bb9a;
        _memset(&DAT_00022ccf,0x30,3);
        DAT_00022cd2 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bbbb;
        _memset(&DAT_00022cd3,0x20,0x84);
        DAT_00022d57 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bbdf;
        _memset(&DAT_00022d58,0x2d,0x50);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bbfc;
        _memset(&DAT_00022da8,0x30,0x1b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bc0f;
        _cob_move(&_cob_all_zero,&_sl920__f_534);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bc22;
        _cob_move(&_cob_all_zero,&_sl920__f_535);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bc3f;
        _memset(&DAT_00022dd6,0x30,9);
        DAT_00022ddf = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bc63;
        _memset(&DAT_00022de0,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bc82;
        _memcpy(&DAT_00022de8,"Receipt <<<    Account <<<    Credit Note <<<Pro-Forma <<<  ",0x3c);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bc9f;
        _memset(&DAT_00022e24,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bcbc;
        _memset(&DAT_00022e28,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bcd9;
        _memset(&DAT_00022e37,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bcf6;
        _memset(&DAT_00022e44,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bd13;
        _memset(&DAT_00022e4c,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bd30;
        _memset(&DAT_00022e6c,0x30,0x2b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bd4d;
        _memset(&DAT_00022e97,0x20,0xe);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bd6a;
        _memset(&DAT_00022ea5,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bd87;
        _memset(&DAT_00022eaa,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bda4;
        _memset(&DAT_00022eca,0x30,3);
        DAT_00022ecd = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bdbe;
        _cob_move(&_c_199,&_sl920__f_569);
        DAT_00022ecf = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bddb;
        _memset(&_sl920__b_571,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bdf1;
        _memset(&_sl920__b_724,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1be07;
        _memset(&_sl920__b_725,0x20,0x16);
        _sl920__b_747 = 0x31;
        DAT_00022f11 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1be2f;
        _memset(&DAT_00022f12,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1be45;
        _memset(&_sl920__b_753,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1be5f;
        _memset(&DAT_00022f25,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1be79;
        _memset(&DAT_00022f52,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1beae;
        ___memcpy_chk(&DAT_00022f58,&DAT_00022f25,0x33,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bed1;
        ___memcpy_chk(&DAT_00022f8b,&DAT_00022f25,0x66,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bef7;
        ___memcpy_chk(&DAT_00022ff1,&DAT_00022f25,0xcc,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bf1d;
        ___memcpy_chk(&DAT_000230bd,&DAT_00022f25,0x198,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bf43;
        ___memcpy_chk(&DAT_00023255,&DAT_00022f25,0x330,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bf69;
        ___memcpy_chk(&DAT_00023585,&DAT_00022f25,0x198,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bf86;
        _memset(&DAT_0002371d,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bfa3;
        _memset(&DAT_0002371f,0x20,0x2d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bfc0;
        _memset(&DAT_0002374c,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1bff7;
        ___memcpy_chk(&DAT_00023752,&DAT_0002371f,0x33,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c01a;
        ___memcpy_chk(&DAT_00023785,&DAT_0002371f,0x66,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c040;
        ___memcpy_chk(&DAT_000237eb,&DAT_0002371f,0xcc,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c066;
        ___memcpy_chk(&DAT_000238b7,&DAT_0002371f,0x198,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c08c;
        ___memcpy_chk(&DAT_00023a4f,&DAT_0002371f,0x330,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c0b2;
        ___memcpy_chk(&DAT_00023d7f,&DAT_0002371f,0x198,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c0cf;
        _memset(&DAT_00023f17,0x30,2);
        _sl920__b_767 = s_SL003_Hit_Return_To_Continue_0001d3e8[0];
        _sl920__b_767_1._0_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[1];
        _sl920__b_767_1._1_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[2];
        _sl920__b_767_1._2_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[3];
        _sl920__b_767_1._3_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[4];
        _sl920__b_767_1._4_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[5];
        _sl920__b_767_1._5_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[6];
        _sl920__b_767_1._6_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[7];
        DAT_00023f28 = s_SL003_Hit_Return_To_Continue_0001d3e8[8];
        DAT_00023f28_1._0_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[9];
        DAT_00023f28_1._1_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[10];
        DAT_00023f28_1._2_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0xb];
        DAT_00023f28_1._3_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0xc];
        DAT_00023f28_1._4_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0xd];
        DAT_00023f28_1._5_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0xe];
        DAT_00023f28_1._6_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0xf];
        DAT_00023f30 = s_SL003_Hit_Return_To_Continue_0001d3e8[0x10];
        DAT_00023f30_1._0_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0x11];
        DAT_00023f30_1._1_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0x12];
        DAT_00023f30_1._2_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0x13];
        DAT_00023f30_1._3_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0x14];
        DAT_00023f30_1._4_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0x15];
        DAT_00023f30_1._5_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0x16];
        DAT_00023f30_1._6_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0x17];
        DAT_00023f38 = s_SL003_Hit_Return_To_Continue_0001d3e8[0x18];
        DAT_00023f38_1._0_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0x19];
        DAT_00023f38_1._1_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0x1a];
        DAT_00023f38_1._2_1_ = s_SL003_Hit_Return_To_Continue_0001d3e8[0x1b];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c121;
        _memcpy(&DAT_00023f3c,"SL006 Note Details & Hit Return to continue",0x2b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c13d;
        _memcpy(&DAT_00023f67,"SL180 Err on Invoice Rec. Write : ",0x22);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c159;
        _memcpy(&DAT_00023f89,"SL181 Invoice To Credit Does Not Exist On OTM5",0x2e);
        DAT_00023fb7 = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0];
        DAT_00023fb7_1._0_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[1];
        DAT_00023fb7_1._1_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[2];
        DAT_00023fb7_1._2_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[3];
        DAT_00023fb7_1._3_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[4];
        DAT_00023fb7_1._4_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[5];
        DAT_00023fb7_1._5_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[6];
        DAT_00023fb7_1._6_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[7];
        DAT_00023fbf = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[8];
        DAT_00023fbf_1._0_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[9];
        DAT_00023fbf_1._1_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[10];
        DAT_00023fbf_1._2_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0xb];
        DAT_00023fbf_1._3_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0xc];
        DAT_00023fbf_1._4_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0xd];
        DAT_00023fbf_1._5_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0xe];
        DAT_00023fbf_1._6_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0xf];
        DAT_00023fc7 = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x10];
        DAT_00023fc7_1._0_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x11];
        DAT_00023fc7_1._1_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x12];
        DAT_00023fc7_1._2_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x13];
        DAT_00023fc7_1._3_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x14];
        DAT_00023fc7_1._4_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x15];
        DAT_00023fc7_1._5_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x16];
        DAT_00023fc7_1._6_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x17];
        DAT_00023fcf = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x18];
        DAT_00023fcf_1._0_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x19];
        DAT_00023fcf_1._1_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x1a];
        DAT_00023fcf_1._2_1_ = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x1b];
        DAT_00023fd3 = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x1c];
        DAT_00023fd3_1 = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x1d];
        DAT_00023fd5 = s_SL182_Invoice_To_Credit_Is_Paid_0001d483[0x1e];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c1c8;
        _memcpy(&DAT_00023fd6,"SL183 Invoice To Credit Has Query Flag Set",0x2a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c1e7;
        _memcpy(&DAT_00024000,
                "SL184 You Can Only Credit Invoices. Not Receipts, Credit Notes Or Proformas",0x4b);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c206;
        _memcpy(&DAT_0002404b,"SL185 Credit of Prompt Pay/Late Charge will be Automatic",0x38);
        DAT_00024083 = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0];
        DAT_00024083_1._0_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[1];
        DAT_00024083_1._1_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[2];
        DAT_00024083_1._2_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[3];
        DAT_00024083_1._3_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[4];
        DAT_00024083_1._4_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[5];
        DAT_00024083_1._5_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[6];
        DAT_00024083_1._6_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[7];
        DAT_0002408b = s_SL186_P_A__Code_Does_Not_Exist_0001d553[8];
        DAT_0002408b_1._0_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[9];
        DAT_0002408b_1._1_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[10];
        DAT_0002408b_1._2_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0xb];
        DAT_0002408b_1._3_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0xc];
        DAT_0002408b_1._4_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0xd];
        DAT_0002408b_1._5_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0xe];
        DAT_0002408b_1._6_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0xf];
        DAT_00024093 = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0x10];
        DAT_00024093_1._0_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0x11];
        DAT_00024093_1._1_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0x12];
        DAT_00024093_1._2_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0x13];
        DAT_00024093_1._3_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0x14];
        DAT_00024093_1._4_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0x15];
        DAT_00024093_1._5_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0x16];
        DAT_00024093_1._6_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0x17];
        DAT_0002409b = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0x18];
        DAT_0002409b_1._0_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0x19];
        DAT_0002409b_1._1_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0x1a];
        DAT_0002409b_1._2_1_ = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0x1b];
        DAT_0002409f = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0x1c];
        DAT_0002409f_1 = s_SL186_P_A__Code_Does_Not_Exist_0001d553[0x1d];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c269;
        _memcpy(&DAT_000240a1,"SL190 Error on Writing Audit record",0x23);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c288;
        _memcpy(&DAT_000240c4,"SL191 Error on Stock rec. Rewrite",0x21);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c2a7;
        _memcpy(&DAT_000240e5,"SL192 Err on Invoice rec. Rewrite : ",0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c2c6;
        _memcpy(&DAT_00024109,"SL193 You Can Only Credit An Invoice With The Same Account Number",
                0x41);
        DAT_0002414a = s_SL194_Invoice_Not_Found_0001d61f[0];
        DAT_0002414a_1._0_1_ = s_SL194_Invoice_Not_Found_0001d61f[1];
        DAT_0002414a_1._1_1_ = s_SL194_Invoice_Not_Found_0001d61f[2];
        DAT_0002414a_1._2_1_ = s_SL194_Invoice_Not_Found_0001d61f[3];
        DAT_0002414a_1._3_1_ = s_SL194_Invoice_Not_Found_0001d61f[4];
        DAT_0002414a_1._4_1_ = s_SL194_Invoice_Not_Found_0001d61f[5];
        DAT_0002414a_1._5_1_ = s_SL194_Invoice_Not_Found_0001d61f[6];
        DAT_0002414a_1._6_1_ = s_SL194_Invoice_Not_Found_0001d61f[7];
        DAT_00024152 = s_SL194_Invoice_Not_Found_0001d61f[8];
        DAT_00024152_1._0_1_ = s_SL194_Invoice_Not_Found_0001d61f[9];
        DAT_00024152_1._1_1_ = s_SL194_Invoice_Not_Found_0001d61f[10];
        DAT_00024152_1._2_1_ = s_SL194_Invoice_Not_Found_0001d61f[0xb];
        DAT_00024152_1._3_1_ = s_SL194_Invoice_Not_Found_0001d61f[0xc];
        DAT_00024152_1._4_1_ = s_SL194_Invoice_Not_Found_0001d61f[0xd];
        DAT_00024152_1._5_1_ = s_SL194_Invoice_Not_Found_0001d61f[0xe];
        DAT_00024152_1._6_1_ = s_SL194_Invoice_Not_Found_0001d61f[0xf];
        DAT_0002415a = s_SL194_Invoice_Not_Found_0001d61f[0x10];
        DAT_0002415a_1._0_1_ = s_SL194_Invoice_Not_Found_0001d61f[0x11];
        DAT_0002415a_1._1_1_ = s_SL194_Invoice_Not_Found_0001d61f[0x12];
        DAT_0002415a_1._2_1_ = s_SL194_Invoice_Not_Found_0001d61f[0x13];
        DAT_0002415e = s_SL194_Invoice_Not_Found_0001d61f[0x14];
        DAT_0002415e_1 = s_SL194_Invoice_Not_Found_0001d61f[0x15];
        DAT_00024160 = s_SL194_Invoice_Not_Found_0001d61f[0x16];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c327;
        _memcpy(&DAT_00024161,"SL195 Invoice Details Already Passed To Sales Ledger",0x34);
        DAT_00024195 = s_SL196_Not_on_File_0001d66c[0];
        DAT_00024195_1._0_1_ = s_SL196_Not_on_File_0001d66c[1];
        DAT_00024195_1._1_1_ = s_SL196_Not_on_File_0001d66c[2];
        DAT_00024195_1._2_1_ = s_SL196_Not_on_File_0001d66c[3];
        DAT_00024195_1._3_1_ = s_SL196_Not_on_File_0001d66c[4];
        DAT_00024195_1._4_1_ = s_SL196_Not_on_File_0001d66c[5];
        DAT_00024195_1._5_1_ = s_SL196_Not_on_File_0001d66c[6];
        DAT_00024195_1._6_1_ = s_SL196_Not_on_File_0001d66c[7];
        DAT_0002419d = s_SL196_Not_on_File_0001d66c[8];
        DAT_0002419d_1._0_1_ = s_SL196_Not_on_File_0001d66c[9];
        DAT_0002419d_1._1_1_ = s_SL196_Not_on_File_0001d66c[10];
        DAT_0002419d_1._2_1_ = s_SL196_Not_on_File_0001d66c[0xb];
        DAT_0002419d_1._3_1_ = s_SL196_Not_on_File_0001d66c[0xc];
        DAT_0002419d_1._4_1_ = s_SL196_Not_on_File_0001d66c[0xd];
        DAT_0002419d_1._5_1_ = s_SL196_Not_on_File_0001d66c[0xe];
        DAT_0002419d_1._6_1_ = s_SL196_Not_on_File_0001d66c[0xf];
        DAT_000241a5 = s_SL196_Not_on_File_0001d66c[0x10];
        DAT_000241a6 = s_SL198_Stock_Read___0001d67e[0];
        DAT_000241a6_1._0_1_ = s_SL198_Stock_Read___0001d67e[1];
        DAT_000241a6_1._1_1_ = s_SL198_Stock_Read___0001d67e[2];
        DAT_000241a6_1._2_1_ = s_SL198_Stock_Read___0001d67e[3];
        DAT_000241a6_1._3_1_ = s_SL198_Stock_Read___0001d67e[4];
        DAT_000241a6_1._4_1_ = s_SL198_Stock_Read___0001d67e[5];
        DAT_000241a6_1._5_1_ = s_SL198_Stock_Read___0001d67e[6];
        DAT_000241a6_1._6_1_ = s_SL198_Stock_Read___0001d67e[7];
        DAT_000241ae = s_SL198_Stock_Read___0001d67e[8];
        DAT_000241ae_1._0_1_ = s_SL198_Stock_Read___0001d67e[9];
        DAT_000241ae_1._1_1_ = s_SL198_Stock_Read___0001d67e[10];
        DAT_000241ae_1._2_1_ = s_SL198_Stock_Read___0001d67e[0xb];
        DAT_000241ae_1._3_1_ = s_SL198_Stock_Read___0001d67e[0xc];
        DAT_000241ae_1._4_1_ = s_SL198_Stock_Read___0001d67e[0xd];
        DAT_000241ae_1._5_1_ = s_SL198_Stock_Read___0001d67e[0xe];
        DAT_000241ae_1._6_1_ = s_SL198_Stock_Read___0001d67e[0xf];
        DAT_000241b6 = s_SL198_Stock_Read___0001d67e[0x10];
        DAT_000241b6_1 = s_SL198_Stock_Read___0001d67e[0x11];
        DAT_000241b8 = s_SL198_Stock_Read___0001d67e[0x12];
        DAT_000241b9 = s_SL199_Stock_Rewrite___0001d692[0];
        DAT_000241b9_1._0_1_ = s_SL199_Stock_Rewrite___0001d692[1];
        DAT_000241b9_1._1_1_ = s_SL199_Stock_Rewrite___0001d692[2];
        DAT_000241b9_1._2_1_ = s_SL199_Stock_Rewrite___0001d692[3];
        DAT_000241b9_1._3_1_ = s_SL199_Stock_Rewrite___0001d692[4];
        DAT_000241b9_1._4_1_ = s_SL199_Stock_Rewrite___0001d692[5];
        DAT_000241b9_1._5_1_ = s_SL199_Stock_Rewrite___0001d692[6];
        DAT_000241b9_1._6_1_ = s_SL199_Stock_Rewrite___0001d692[7];
        DAT_000241c1 = s_SL199_Stock_Rewrite___0001d692[8];
        DAT_000241c1_1._0_1_ = s_SL199_Stock_Rewrite___0001d692[9];
        DAT_000241c1_1._1_1_ = s_SL199_Stock_Rewrite___0001d692[10];
        DAT_000241c1_1._2_1_ = s_SL199_Stock_Rewrite___0001d692[0xb];
        DAT_000241c1_1._3_1_ = s_SL199_Stock_Rewrite___0001d692[0xc];
        DAT_000241c1_1._4_1_ = s_SL199_Stock_Rewrite___0001d692[0xd];
        DAT_000241c1_1._5_1_ = s_SL199_Stock_Rewrite___0001d692[0xe];
        DAT_000241c1_1._6_1_ = s_SL199_Stock_Rewrite___0001d692[0xf];
        DAT_000241c9 = s_SL199_Stock_Rewrite___0001d692[0x10];
        DAT_000241c9_1._0_1_ = s_SL199_Stock_Rewrite___0001d692[0x11];
        DAT_000241c9_1._1_1_ = s_SL199_Stock_Rewrite___0001d692[0x12];
        DAT_000241c9_1._2_1_ = s_SL199_Stock_Rewrite___0001d692[0x13];
        DAT_000241cd = s_SL199_Stock_Rewrite___0001d692[0x14];
        DAT_000241cd_1 = s_SL199_Stock_Rewrite___0001d692[0x15];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c3d1;
        _memset(&_sl920__b_786,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c3e7;
        _memset(&_sl920__b_1101,0x30,4);
        _dc_5 = &_kc_5;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c401;
        _cob_decimal_init(&_kc_5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c414;
        _cob_decimal_set_field(_dc_5,&_c_5);
        _dc_4 = &_kc_4;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c42e;
        _cob_decimal_init(&_kc_4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c441;
        _cob_decimal_set_field(_dc_4,&_c_4);
        _dc_3 = &_kc_3;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c45b;
        _cob_decimal_init(&_kc_3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c46e;
        _cob_decimal_set_field(_dc_3,&_c_3);
        _dc_2 = &_kc_2;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c488;
        _cob_decimal_init(&_kc_2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c49b;
        _cob_decimal_set_field(_dc_2,&_c_2);
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c4b5;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1c4c8;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _sl920__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x925;
      _cob_decimal_alloc(2,&local_2168,&local_2170);
      *(int *)(_sl920__module + 0x60) = *(int *)(_sl920__module + 0x60) + 1;
      __sl920__last_b_789 = local_2140;
      __sl920__last_b_797 = local_2148;
      __sl920__last_b_1100 = local_2150;
      __sl920__last_b_1055 = local_2158;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x97b;
      _cob_screen_line_col(&_sl920__f_567,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x99a;
      iVar6 = _cob_cmp_numdisp(&DAT_00022eca,3,0x18,0);
      if (iVar6 < 0) {
        DAT_00022eca = s_024_0001cea6[0];
        DAT_00022eca_1 = s_024_0001cea6[1];
        DAT_00022ecc = s_024_0001cea6[2];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9cc;
        _cob_move(&_c_6,&_sl920__f_568);
      }
      else {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9e1;
        _cob_move(&_sl920__f_567,&_sl920__f_568);
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9f6;
      _cob_decimal_set_ullint(local_2168,DAT_00022ecd);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa09;
      _cob_decimal_sub(local_2168,_dc_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa24;
      _cob_decimal_get_field(local_2168,&_sl920__f_570);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa39;
      _cob_decimal_set_ullint(local_2168,DAT_00022ecf);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa4c;
      _cob_decimal_sub(local_2168,_dc_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa65;
      _cob_decimal_get_field(local_2168,&_sl920__f_569,0);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa7f;
      _cob_set_environment(&_c_7);
      *(undefined8 *)((long)&local_10 + lVar1) = 0xa92;
      _cob_set_environment(&_c_9,&_c_8);
      local_21b8 = &local_1018;
      local_1010 = 0x8c;
      local_1018 = (code *)&LAB_00000ac8;
      _DAT_00022efc = *local_2150;
      DAT_00022f04 = *(undefined2 *)(local_2150 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1385a;
      iVar6 = _cob_cmp_numdisp(local_2148 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_2148 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1388a;
      iVar6 = _cob_cmp_numdisp(local_2148 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x138b3;
        iVar6 = _cob_cmp_numdisp(local_2148 + 0x147,1,2,0);
        uVar3 = _DAT_00022efc;
        if (iVar6 == 0) {
          uVar2 = DAT_00022efc;
          _sl920__b_725 = DAT_00022efc;
          uVar5 = DAT_00022eff;
          _DAT_00022efc = CONCAT62(DAT_00022efc_2,uVar5);
          uVar4 = _DAT_00022efc;
          _DAT_00022f01 = SUB83(uVar3,5);
          _DAT_00022efc = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_00022efc =
               CONCAT44(SUB84(s_ccyy_mm_dd_0001d2c9._0_8_,4),*(undefined4 *)((long)local_2150 + 6));
          uVar3 = _DAT_00022efc;
          DAT_00022efc_2._5_1_ = SUB81(s_ccyy_mm_dd_0001d2c9._0_8_,7);
          _DAT_00022efc = (undefined5)uVar3;
          _DAT_00022efc = CONCAT25(*(undefined2 *)((long)local_2150 + 3),_DAT_00022efc);
          DAT_00022f04 = *(undefined2 *)local_2150;
        }
      }
      if (local_1010 == 0x8c) {
        local_2290 = local_1018;
      }
      else {
        local_38 = &_sl920__f_19;
        *(undefined4 *)(local_2160 + 0x7c) = 1;
        *(undefined4 *)(local_2160 + 0xac) = 0;
        if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_2160 + 0x78) = 0;
        }
        bVar8 = true;
        if (_sl920__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_2160 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x13a16;
          _sl920__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x13a2a;
        _sl920__b_2 = (*_sl920__call_maps04)(&_sl920__b_19);
        if (local_1010 == 0x90) {
          local_2290 = local_1018;
        }
        else {
          while( true ) {
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_28 = &_sl920__f_1055;
            local_20 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 4;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x13b48;
              _sl920__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x13b74;
            _sl920__b_2 = (*_sl920__call_acas000)
                                    (local_2148,&_sl920__b_44,local_2158,&_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0x95) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_224;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x13ca4;
              _sl920__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x13cd7;
            _sl920__b_2 = (*_sl920__call_acas004)
                                    (local_2148,&_sl920__b_224,&_sl920__b_44,local_2158,
                                     &_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0x96) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_494;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x13e07;
              _sl920__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x13e3e;
            _sl920__b_2 = (*_sl920__call_acas005)
                                    (local_2148,0x22ca3,&_sl920__b_44,local_2158,&_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0x97) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_495;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x13f6e;
              _sl920__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x13fa5;
            _sl920__b_2 = (*_sl920__call_acas006)
                                    (local_2148,0x22ca4,&_sl920__b_44,local_2158,&_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0x98) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_496;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x140d5;
              _sl920__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1410c;
            _sl920__b_2 = (*_sl920__call_acas007)
                                    (local_2148,0x22ca5,&_sl920__b_44,local_2158,&_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0x99) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_497;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x1423c;
              _sl920__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x14273;
            _sl920__b_2 = (*_sl920__call_acas008)
                                    (local_2148,0x22ca6,&_sl920__b_44,local_2158,&_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0x9a) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_354;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x143a3;
              _sl920__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x143d6;
            _sl920__b_2 = (*_sl920__call_acas010)
                                    (local_2148,&_sl920__b_354,&_sl920__b_44,local_2158,
                                     &_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0x9b) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_437;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x144ff;
              _sl920__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x14532;
            _sl920__b_2 = (*_sl920__call_acas011)
                                    (local_2148,&_sl920__b_437,&_sl920__b_44,local_2158,
                                     &_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0x9c) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_384;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x14662;
              _sl920__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x14695;
            _sl920__b_2 = (*_sl920__call_acas012)
                                    (local_2148,&_sl920__b_384,&_sl920__b_44,local_2158,
                                     &_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0x9d) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_498;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x147c5;
              _sl920__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x147fc;
            _sl920__b_2 = (*_sl920__call_acas013)
                                    (local_2148,0x22ca7,&_sl920__b_44,local_2158,&_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0x9e) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_373;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x1492c;
              _sl920__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1495f;
            _sl920__b_2 = (*_sl920__call_acas014)
                                    (local_2148,&_sl920__b_373,&_sl920__b_44,local_2158,
                                     &_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0x9f) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_345;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x14a8f;
              _sl920__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x14ac2;
            _sl920__b_2 = (*_sl920__call_acas015)
                                    (local_2148,&_sl920__b_345,&_sl920__b_44,local_2158,
                                     &_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0xa0) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_224;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x14bf2;
              _sl920__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x14c25;
            _sl920__b_2 = (*_sl920__call_acas016)
                                    (local_2148,&_sl920__b_224,&_sl920__b_44,local_2158,
                                     &_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0xa1) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_499;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x14d55;
              _sl920__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x14d8c;
            _sl920__b_2 = (*_sl920__call_acas017)
                                    (local_2148,0x22ca8,&_sl920__b_44,local_2158,&_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0xa2) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_302;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x14ebc;
              _sl920__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x14eef;
            _sl920__b_2 = (*_sl920__call_acas019)
                                    (local_2148,&_sl920__b_302,&_sl920__b_44,local_2158,
                                     &_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0xa3) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_500;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x1501f;
              _sl920__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x15056;
            _sl920__b_2 = (*_sl920__call_acas022)
                                    (local_2148,0x22ca9,&_sl920__b_44,local_2158,&_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0xa4) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_499;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x15186;
              _sl920__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x151bd;
            _sl920__b_2 = (*_sl920__call_acas023)
                                    (local_2148,0x22ca8,&_sl920__b_44,local_2158,&_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0xa5) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_502;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x152ed;
              _sl920__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x15324;
            _sl920__b_2 = (*_sl920__call_acas026)
                                    (local_2148,0x22cab,&_sl920__b_44,local_2158,&_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0xa6) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_503;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x15454;
              _sl920__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1548b;
            _sl920__b_2 = (*_sl920__call_acas029)
                                    (local_2148,0x22cac,&_sl920__b_44,local_2158,&_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0xa7) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_502;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x155bb;
              _sl920__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x155f2;
            _sl920__b_2 = (*_sl920__call_acas030)
                                    (local_2148,0x22cab,&_sl920__b_44,local_2158,&_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0xa8) {
              local_2290 = *local_21b8;
              goto LAB_0001c6fe;
            }
            DAT_00021653 = 0x31;
            _DAT_00020f28 = local_2148;
            local_38 = &_sl920__f_797;
            local_30 = &_sl920__f_501;
            local_28 = &_sl920__f_44;
            _DAT_00020fb8 = local_2158;
            local_20 = &_sl920__f_1055;
            local_18 = &_sl920__f_747;
            *(undefined4 *)(local_2160 + 0x7c) = 5;
            *(undefined4 *)(local_2160 + 0xac) = 0;
            if ((*(uint *)(local_2160 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_2160 + 0x78) = 0;
            }
            bVar8 = true;
            if (_sl920__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_2160 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x15722;
              _sl920__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x15759;
            _sl920__b_2 = (*_sl920__call_acas032)
                                    (local_2148,0x22caa,&_sl920__b_44,local_2158,&_sl920__b_747);
            if (*(int *)(local_21b8 + 1) == 0xa9) break;
            _DAT_00021a1e = 0x3130;
            DAT_00021a20 = 0x32;
            *(undefined4 *)(local_21b8 + 3) = 0x95;
            local_21b8[2] = (code *)&LAB_000157cb;
            local_21b8 = local_21b8 + 2;
          }
          local_2290 = *local_21b8;
        }
      }
LAB_0001c6fe:
                    /* WARNING: Could not recover jumptable at 0x0001c705. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_2290)();
      return uVar7;
    }
    local_2134 = 0xffffffff;
  }
LAB_0001c6d0:
  if (*(long *)PTR____stack_chk_guard_0001e008 == local_10) {
    return (ulong)local_2134;
  }
LAB_0001c707:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0001c70c;
  ___stack_chk_fail();
}


// ========================================
// Function: _sl920_module_init
// Address:  0001c710
// ========================================

void _sl920_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sl920";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:59";
  *(char **)(param_1 + 0x20) = "sl920.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dad7;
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
// Address:  0001c87f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c87f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00020000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0001c885
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c885. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00020008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0001c88b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c88b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00020010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0001c891
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c891. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00020018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0001c897
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c897. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00020020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0001c89d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c89d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00020028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0001c8a3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00020030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0001c8a9
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00020038)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0001c8af
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00020040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0001c8b5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00020048)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0001c8bb
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00020050)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0001c8c1
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_00020058)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0001c8c7
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_00020060)();
  return;
}


// ========================================
// Function: _cob_decimal_cmp
// Address:  0001c8cd
// ========================================

void _cob_decimal_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_00020068)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0001c8d3
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_cmp_5_00020070)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0001c8d9
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_00020078)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0001c8df
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_00020080)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0001c8e5
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_00020088)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0001c8eb
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_00020090)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0001c8f1
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_00020098)();
  return;
}


// ========================================
// Function: _cob_decimal_set_ullint
// Address:  0001c8f7
// ========================================

void _cob_decimal_set_ullint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_000200a0)();
  return;
}


// ========================================
// Function: _cob_decimal_sub
// Address:  0001c8fd
// ========================================

void _cob_decimal_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c8fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_ullint_5_000200a8)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0001c903
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c903. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_sub_5_000200b0)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0001c909
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c909. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_000200b8)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0001c90f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c90f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_000200c0)();
  return;
}


// ========================================
// Function: _cob_get_indirect_field
// Address:  0001c915
// ========================================

void _cob_get_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c915. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_000200c8)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  0001c91b
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c91b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_indirect_field_5_000200d0)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  0001c921
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c921. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_000200d8)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0001c927
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c927. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_000200e0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0001c92d
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c92d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000200e8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0001c933
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c933. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000200f0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0001c939
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c939. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000200f8)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0001c93f
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c93f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00020100)();
  return;
}


// ========================================
// Function: _cob_put_indirect_field
// Address:  0001c945
// ========================================

void _cob_put_indirect_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c945. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_00020108)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0001c94b
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c94b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_put_indirect_field_5_00020110)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  0001c951
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c951. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00020118)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0001c957
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c957. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_00020120)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0001c95d
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c95d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00020128)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0001c963
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c963. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_00020130)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  0001c969
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c969. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00020138)();
  return;
}


// ========================================
// Function: _cob_sub_int
// Address:  0001c96f
// ========================================

void _cob_sub_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c96f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_00020140)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  0001c975
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c975. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_int_5_00020148)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  0001c97b
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c97b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_00020150)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0001c981
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c981. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00020158)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0001c987
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c987. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00020160)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0001c98d
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001c98d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00020168)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0001c993
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001c993. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00020170)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0001c999
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001c999. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00020178)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0001c99f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001c99f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00020180)();
  return pvVar1;
}



// Summary: 53 functions decompiled, 0 failed
