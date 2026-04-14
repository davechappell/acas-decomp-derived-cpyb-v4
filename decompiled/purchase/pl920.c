// Ghidra decompiled output for: pl920.dylib
// Decompiled at: Mon Apr 06 12:07:33 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl920.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl920
// Address:  00000710
// ========================================

void _pl920(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl920_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl920_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl920_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_11b8;
  code **local_1188;
  undefined8 local_1180;
  undefined *local_1178;
  undefined *local_1170;
  undefined8 local_1168;
  undefined8 local_1160;
  long local_1158;
  undefined8 local_1150;
  undefined8 *local_1148;
  long local_1140;
  undefined8 local_1138;
  int local_1130;
  uint local_112c;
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
  local_1130 = param_1;
  auVar9 = ____chkstk_darwin();
  local_1140 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000b008;
  local_1160 = 0;
  local_1168 = 0;
  local_1150 = param_5;
  local_1148 = param_4;
  local_1138 = param_2;
  if (local_1130 < 0) {
    if (local_1130 == -10) {
      local_112c = 0;
    }
    else {
      if (local_1130 != -0x14) {
        if (_pl920__initialized == 0) {
          local_112c = 0;
          goto LAB_00009a8c;
        }
        if ((_pl920__module != 0) && (*(int *)(_pl920__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000b008 != local_10) goto LAB_00009ac3;
          *(undefined8 *)((long)&local_10 + lVar1) = 0x997b;
          _cob_fatal_error(1);
        }
        _pl920__call_acas032 = (code *)0x0;
        _pl920__call_acas030 = (code *)0x0;
        _pl920__call_acas029 = (code *)0x0;
        _pl920__call_acas026 = (code *)0x0;
        _pl920__call_acas023 = (code *)0x0;
        _pl920__call_acas022 = (code *)0x0;
        _pl920__call_acas019 = (code *)0x0;
        _pl920__call_acas017 = (code *)0x0;
        _pl920__call_acas016 = (code *)0x0;
        _pl920__call_acas015 = (code *)0x0;
        _pl920__call_acas014 = (code *)0x0;
        _pl920__call_acas013 = (code *)0x0;
        _pl920__call_acas012 = (code *)0x0;
        _pl920__call_acas011 = (code *)0x0;
        _pl920__call_acas010 = (code *)0x0;
        _pl920__call_acas008 = (code *)0x0;
        _pl920__call_acas007 = (code *)0x0;
        _pl920__call_acas006 = (code *)0x0;
        _pl920__call_acas005 = (code *)0x0;
        _pl920__call_acas004 = (code *)0x0;
        _pl920__call_acas000 = (code *)0x0;
        __pl920__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9a78;
        _cob_module_free(&_pl920__module);
        _pl920__initialized = 0;
      }
      local_112c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_pl920__module,&local_1158,0,local_1130,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl920__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00008d4a;
      if (_pl920__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8d77;
        _pl920_module_init(_pl920__module);
        *(undefined8 *)(_pl920__module + 0x38) = 0;
        *(undefined **)(_pl920__module + 0x40) = &_pl920__f_589;
        *(undefined8 *)(_pl920__module + 0x48) = 0;
        *(undefined8 *)(_pl920__module + 0x98) = 0;
        *(undefined8 *)(_pl920__module + 0xa0) = 0;
        *(undefined8 *)(_pl920__module + 0xa8) = 0;
        *(undefined8 *)(_pl920__module + 0xb0) = 0;
        *(undefined8 *)(_pl920__module + 0xc0) = 0;
        *(undefined8 *)(_pl920__module + 0xb8) = 0;
        *(undefined8 *)(_pl920__module + 200) = 0;
        *(undefined8 *)(_pl920__module + 0xd0) = 0;
        *(undefined8 *)(_pl920__module + 0xd8) = 0;
        *(undefined8 *)(_pl920__module + 0xe0) = 0;
        *(undefined8 *)(_pl920__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8e79;
        _cob_set_cancel(_pl920__module);
        __pl920__b_2 = 0;
        _pl920__b_17 = s_PL920__3_02_05__00009f37[0];
        _pl920__b_17_1._0_1_ = s_PL920__3_02_05__00009f37[1];
        _pl920__b_17_1._1_1_ = s_PL920__3_02_05__00009f37[2];
        _pl920__b_17_1._2_1_ = s_PL920__3_02_05__00009f37[3];
        _pl920__b_17_1._3_1_ = s_PL920__3_02_05__00009f37[4];
        _pl920__b_17_1._4_1_ = s_PL920__3_02_05__00009f37[5];
        _pl920__b_17_1._5_1_ = s_PL920__3_02_05__00009f37[6];
        _pl920__b_17_1._6_1_ = s_PL920__3_02_05__00009f37[7];
        DAT_0000c5a8 = s_PL920__3_02_05__00009f37[8];
        DAT_0000c5a8_1._0_1_ = s_PL920__3_02_05__00009f37[9];
        DAT_0000c5a8_1._1_1_ = s_PL920__3_02_05__00009f37[10];
        DAT_0000c5a8_1._2_1_ = s_PL920__3_02_05__00009f37[0xb];
        DAT_0000c5ac = s_PL920__3_02_05__00009f37[0xc];
        DAT_0000c5ac_1 = s_PL920__3_02_05__00009f37[0xd];
        DAT_0000c5ae = s_PL920__3_02_05__00009f37[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8ecd;
        _memset(&_pl920__b_18,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8ee4;
        _memset(&DAT_0000c5b3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8efe;
        _memset(&DAT_0000c5b7,0x30,2);
        DAT_0000c5b9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8f1f;
        _memset(&DAT_0000c5ba,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8f39;
        _memset(&DAT_0000c5c2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8f56;
        _memset(&DAT_0000c7cf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8f73;
        _memset(&DAT_0000c9dc,0x20,0x16);
        DAT_0000c9f2 = 0x20;
        DAT_0000c9f3 = 0x30;
        DAT_0000c9f4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8fa5;
        _memset(&DAT_0000c9f5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8fc2;
        _memset(&DAT_0000c9f8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8fdf;
        _memset(&DAT_0000c9fd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x8ffc;
        _memset(&DAT_0000cbfd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9019;
        _memset(&DAT_0000cc02,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9036;
        _memset(&DAT_0000cc42,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9053;
        _memset(&DAT_0000cd29,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9070;
        _memset(&DAT_0000cd2b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x908d;
        _memset(&DAT_0000cd32,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x90aa;
        _memset(&DAT_0000cd3e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x90c7;
        _memset(&DAT_0000cd4a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x90e4;
        _memset(&DAT_0000cd56,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9101;
        _memset(&DAT_0000cd76,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x911e;
        _memset(&DAT_0000cdb6,0x20,5);
        DAT_0000cdbb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9142;
        _memset(&DAT_0000cdbc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9158;
        _memset(&_pl920__b_89,0x20,6);
        DAT_0000cdd6 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9179;
        _memset(&DAT_0000cdd7,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9190;
        _memset(&DAT_0000cddf,0,10);
        DAT_0000cde9 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91b1;
        _memset(&DAT_0000cdea,0x20,0x16);
        local_1180 = 5;
        local_1178 = &DAT_0000ce00;
        local_1170 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x91e8;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 5;
        local_1178 = &DAT_0000ce05;
        local_1170 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x921f;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 5;
        local_1178 = &DAT_0000ce0a;
        local_1170 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9256;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 5;
        local_1178 = &DAT_0000ce0f;
        local_1170 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x928d;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 5;
        local_1178 = &DAT_0000ce14;
        local_1170 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92c4;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 5;
        local_1178 = &DAT_0000ce19;
        local_1170 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x92fb;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 5;
        local_1178 = &DAT_0000ce1e;
        local_1170 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9332;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 5;
        local_1178 = &DAT_0000ce23;
        local_1170 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9369;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 5;
        local_1178 = &DAT_0000ce28;
        local_1170 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93a0;
        _cob_set_packed_zero(&local_1180);
        DAT_0000ce2d = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93be;
        _memset(&DAT_0000ce2e,0,0xe);
        DAT_0000ce3c = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93dc;
        _memset(&DAT_0000ce3d,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x93f2;
        _memset(&_pl920__b_127,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x940c;
        _memset(&DAT_0000ce57,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9426;
        _memset(&DAT_0000ce59,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9440;
        _memset(&DAT_0000cf13,0,0x2f);
        local_1180 = 6;
        local_1178 = &DAT_0000cf42;
        local_1170 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9479;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 6;
        local_1178 = &DAT_0000cf48;
        local_1170 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x94b2;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 6;
        local_1178 = &DAT_0000cf4e;
        local_1170 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x94eb;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 6;
        local_1178 = &DAT_0000cf54;
        local_1170 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9524;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 6;
        local_1178 = &DAT_0000cf5a;
        local_1170 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x955d;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 6;
        local_1178 = &DAT_0000cf60;
        local_1170 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9596;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 6;
        local_1178 = &DAT_0000cf66;
        local_1170 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x95cf;
        _cob_set_packed_zero(&local_1180);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x95ec;
        _memset(&DAT_0000cf6c,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9609;
        _memset(&DAT_0000cf70,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x961f;
        _memset(&_pl920__b_166,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9639;
        _memset(&DAT_0000cf87,0x30,2);
        DAT_0000cf89 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9657;
        _memset(&DAT_0000cf8a,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9663;
        _cob_set_packed_zero(&_pl920__f_175);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x967a;
        _memset(&DAT_0000cf9f,0,5);
        local_1180 = 5;
        local_1178 = &DAT_0000cfa4;
        local_1170 = &_a_9;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x96b1;
        _cob_set_packed_zero(&local_1180);
        local_1180 = 3;
        local_1178 = &DAT_0000cfa9;
        local_1170 = &_a_15;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x96e8;
        _cob_set_packed_zero(&local_1180);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9702;
        _memset(&DAT_0000cfac,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9737;
        ___memcpy_chk(&DAT_0000cfb6,&DAT_0000cf9f,0x17,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x975a;
        ___memcpy_chk(&DAT_0000cfcd,&DAT_0000cf9f,0x2e,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x977d;
        ___memcpy_chk(&DAT_0000cffb,&DAT_0000cf9f,0x5c,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x97a3;
        ___memcpy_chk(&DAT_0000d057,&DAT_0000cf9f,0x17,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x97b9;
        _memset(&_pl920__b_184,0x20,0x12);
        _pl920__b_203 = 0x31;
        DAT_0000d091 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x97e1;
        _memset(&DAT_0000d092,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x97f7;
        _memset(&_pl920__b_209,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x980a;
        _cob_move(&_cob_all_zero,&_pl920__f_212);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x981d;
        _cob_move(&_cob_all_zero,&_pl920__f_213);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9837;
        _memset(&DAT_0000d0b5,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9851;
        _memset(&DAT_0000d0b7,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9867;
        _memset(&_pl920__b_216,0x30,7);
        DAT_0000d0d7 = 0x2e;
        *(undefined8 *)((long)&local_10 + lVar1) = 0x9888;
        _memset(&DAT_0000d0d8,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x989e;
        _memset(&_pl920__b_224,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98b4;
        _memset(&_pl920__b_229,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98ca;
        _memset(&_pl920__b_230,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98e0;
        _memset(&_pl920__b_252,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x98f7;
        _memset(&DAT_0000d12a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0x990d;
        _memset(&_pl920__b_589,0x30,4);
        _pl920__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_1160,&local_1168);
      *(int *)(_pl920__module + 0x60) = *(int *)(_pl920__module + 0x60) + 1;
      __pl920__last_b_277 = local_1138;
      __pl920__last_b_285 = local_1140;
      __pl920__last_b_588 = local_1148;
      __pl920__last_b_543 = local_1150;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x999;
      _cob_display_field(&_pl920__f_17,0x400,"pf",&_c_1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9c6;
      _cob_display_field(&_c_3,0,"pf",&_c_4,&_c_2);
      local_1188 = &local_1018;
      local_1010 = 0x10;
      local_1018 = (code *)&LAB_000009fc;
      _DAT_0000d10c = *local_1148;
      _DAT_0000d114 = *(undefined2 *)(local_1148 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1c7c;
      iVar6 = _cob_cmp_numdisp(local_1140 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_1140 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x1cac;
      iVar6 = _cob_cmp_numdisp(local_1140 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x1cd5;
        iVar6 = _cob_cmp_numdisp(local_1140 + 0x147,1,2,0);
        uVar3 = _DAT_0000d10c;
        if (iVar6 == 0) {
          uVar2 = DAT_0000d10c;
          _pl920__b_230 = DAT_0000d10c;
          uVar5 = DAT_0000d10f;
          _DAT_0000d10c = CONCAT62(DAT_0000d10c_2,uVar5);
          uVar4 = _DAT_0000d10c;
          _DAT_0000d111 = SUB83(uVar3,5);
          _DAT_0000d10c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0000d10c =
               CONCAT44(SUB84(s_ccyy_mm_dd_00009e6c._0_8_,4),*(undefined4 *)((long)local_1148 + 6));
          uVar3 = _DAT_0000d10c;
          DAT_0000d10c_2._5_1_ = SUB81(s_ccyy_mm_dd_00009e6c._0_8_,7);
          _DAT_0000d10c = (undefined5)uVar3;
          _DAT_0000d10c = CONCAT25(*(undefined2 *)((long)local_1148 + 3),_DAT_0000d10c);
          _DAT_0000d114 = *(undefined2 *)local_1148;
        }
      }
      if (local_1010 == 0x10) {
        local_11b8 = local_1018;
      }
      else {
        while( true ) {
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_28 = &_pl920__f_543;
          local_20 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 4;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas000 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1e72;
            _pl920__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x1e9e;
          __pl920__b_2 = (*_pl920__call_acas000)(local_1140,&_pl920__b_18,local_1150,&_pl920__b_203)
          ;
          if (*(int *)(local_1188 + 1) == 0x15) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_199;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas004 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x1fcb;
            _pl920__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2002;
          __pl920__b_2 = (*_pl920__call_acas004)
                                   (local_1140,0xd07e,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x16) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_188;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas005 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x212f;
            _pl920__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2166;
          __pl920__b_2 = (*_pl920__call_acas005)
                                   (local_1140,0xd073,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x17) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_189;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas006 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2293;
            _pl920__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x22ca;
          __pl920__b_2 = (*_pl920__call_acas006)
                                   (local_1140,0xd074,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x18) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_190;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas007 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x23f7;
            _pl920__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x242e;
          __pl920__b_2 = (*_pl920__call_acas007)
                                   (local_1140,0xd075,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x19) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_191;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas008 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x255b;
            _pl920__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2592;
          __pl920__b_2 = (*_pl920__call_acas008)
                                   (local_1140,0xd076,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x1a) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_192;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas010 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x26bf;
            _pl920__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x26f6;
          __pl920__b_2 = (*_pl920__call_acas010)
                                   (local_1140,0xd077,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x1b) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_193;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas011 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x281c;
            _pl920__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2853;
          __pl920__b_2 = (*_pl920__call_acas011)
                                   (local_1140,0xd078,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x1c) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_194;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas012 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2980;
            _pl920__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x29b7;
          __pl920__b_2 = (*_pl920__call_acas012)
                                   (local_1140,0xd079,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x1d) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_195;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas013 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2ae4;
            _pl920__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2b1b;
          __pl920__b_2 = (*_pl920__call_acas013)
                                   (local_1140,0xd07a,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x1e) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_196;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas014 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2c48;
            _pl920__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2c7f;
          __pl920__b_2 = (*_pl920__call_acas014)
                                   (local_1140,0xd07b,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x1f) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_197;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas015 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2dac;
            _pl920__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2de3;
          __pl920__b_2 = (*_pl920__call_acas015)
                                   (local_1140,0xd07c,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x20) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_199;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas016 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x2f10;
            _pl920__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x2f47;
          __pl920__b_2 = (*_pl920__call_acas016)
                                   (local_1140,0xd07e,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x21) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_198;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas017 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3074;
            _pl920__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x30ab;
          __pl920__b_2 = (*_pl920__call_acas017)
                                   (local_1140,0xd07d,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x22) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_200;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas019 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x31d8;
            _pl920__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x320f;
          __pl920__b_2 = (*_pl920__call_acas019)
                                   (local_1140,0xd07f,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x23) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_127;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas022 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x333c;
            _pl920__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x336f;
          __pl920__b_2 = (*_pl920__call_acas022)
                                   (local_1140,&_pl920__b_127,&_pl920__b_18,local_1150,
                                    &_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x24) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_198;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas023 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x349c;
            _pl920__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x34d3;
          __pl920__b_2 = (*_pl920__call_acas023)
                                   (local_1140,0xd07d,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x25) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_201;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas026 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3600;
            _pl920__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3637;
          __pl920__b_2 = (*_pl920__call_acas026)
                                   (local_1140,0xd080,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x26) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_202;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas029 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3764;
            _pl920__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x379b;
          __pl920__b_2 = (*_pl920__call_acas029)
                                   (local_1140,0xd081,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x27) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_201;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas030 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x38c8;
            _pl920__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x38ff;
          __pl920__b_2 = (*_pl920__call_acas030)
                                   (local_1140,0xd080,&_pl920__b_18,local_1150,&_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x28) {
            local_11b8 = *local_1188;
            goto LAB_00009aba;
          }
          DAT_0000c9f3 = 0x31;
          _DAT_0000c430 = local_1140;
          local_38 = &_pl920__f_285;
          local_30 = &_pl920__f_182;
          local_28 = &_pl920__f_18;
          _DAT_0000c448 = local_1150;
          local_20 = &_pl920__f_543;
          local_18 = &_pl920__f_203;
          *(undefined4 *)(local_1158 + 0x7c) = 5;
          *(undefined4 *)(local_1158 + 0xac) = 0;
          if ((*(uint *)(local_1158 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1158 + 0x78) = 0;
          }
          bVar8 = true;
          if (_pl920__call_acas032 != (code *)0x0) {
            bVar8 = *(int *)(local_1158 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3a2c;
            _pl920__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3a5f;
          __pl920__b_2 = (*_pl920__call_acas032)
                                   (local_1140,&_pl920__b_166,&_pl920__b_18,local_1150,
                                    &_pl920__b_203);
          if (*(int *)(local_1188 + 1) == 0x29) break;
          _DAT_0000cdbe = 0x3130;
          DAT_0000cdc0 = 0x32;
          *(undefined4 *)(local_1188 + 3) = 0x15;
          local_1188[2] = (code *)&LAB_00003ace;
          local_1188 = local_1188 + 2;
        }
        local_11b8 = *local_1188;
      }
LAB_00009aba:
                    /* WARNING: Could not recover jumptable at 0x00009ac1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_11b8)();
      return uVar7;
    }
    local_112c = 0xffffffff;
  }
LAB_00009a8c:
  if (*(long *)PTR____stack_chk_guard_0000b008 == local_10) {
    return (ulong)local_112c;
  }
LAB_00009ac3:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_00009ac8;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl920_module_init
// Address:  00009ad0
// ========================================

void _pl920_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl920";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:49";
  *(char **)(param_1 + 0x20) = "pl920.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b809;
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
// Address:  00009c3f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000c000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00009c45
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000c008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00009c4b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000c010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00009c51
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000c018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00009c57
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000c020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00009c5d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000c028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00009c63
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000c030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00009c69
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000c038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00009c6f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000c040)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  00009c75
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000c048)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00009c7b
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000c050)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00009c81
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000c058)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00009c87
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000c060)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  00009c8d
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000c068)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00009c93
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000c070)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00009c99
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000c078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00009c9f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009c9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000c080)();
  return;
}


// ========================================
// Function: _cob_intr_upper_case
// Address:  00009ca5
// ========================================

void _cob_intr_upper_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ca5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000c088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00009cab
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_upper_case_5_0000c090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00009cb1
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000c098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00009cb7
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cb7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000c0a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00009cbd
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000c0a8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00009cc3
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000c0b0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00009cc9
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000c0b8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00009ccf
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ccf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000c0c0)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  00009cd5
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009cd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000c0c8)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00009cdb
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009cdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_sub_5_0000c0d0)();
  return iVar1;
}


// ========================================
// Function: _memset
// Address:  00009ce1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009ce1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000c0d8)();
  return pvVar1;
}



// Summary: 32 functions decompiled, 0 failed
