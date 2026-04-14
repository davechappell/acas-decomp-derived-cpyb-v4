// Ghidra decompiled output for: pl140.dylib
// Decompiled at: Mon Apr 06 12:02:00 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("pl140.cbl","3.2",0);
  return;
}


// ========================================
// Function: _pl140
// Address:  00000710
// ========================================

void _pl140(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _pl140_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _pl140_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _pl140_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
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
  code *local_1360;
  code **local_1328;
  undefined8 local_1320;
  undefined *local_1318;
  undefined *local_1310;
  undefined8 local_1308;
  undefined8 local_1300;
  undefined8 local_12f8;
  undefined8 local_12f0;
  long local_12e8;
  undefined8 local_12e0;
  undefined8 *local_12d8;
  long local_12d0;
  undefined8 local_12c8;
  int local_12c0;
  uint local_12bc;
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
  
  local_10 = 0x7de;
  local_12c0 = param_1;
  auVar9 = ____chkstk_darwin();
  local_12d0 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000d008;
  local_12f0 = 0;
  local_12f8 = 0;
  local_1300 = 0;
  local_1308 = 0;
  local_12e0 = param_5;
  local_12d8 = param_4;
  local_12c8 = param_2;
  if (local_12c0 < 0) {
    if (local_12c0 == -10) {
      local_12bc = 0;
    }
    else {
      if (local_12c0 != -0x14) {
        if (_pl140__initialized == 0) {
          local_12bc = 0;
          goto LAB_0000bd69;
        }
        if ((_pl140__module != 0) && (*(int *)(_pl140__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000d008 != local_10) goto LAB_0000bda0;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xbc16;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_pl140__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xbc3d;
          _cob_close(_pl140__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc4d;
        _cob_file_free(&_pl140__h_PRINT_FILE,0);
        _pl140__call_acas032 = (code *)0x0;
        _pl140__call_acas030 = (code *)0x0;
        _pl140__call_acas029 = (code *)0x0;
        _pl140__call_acas026 = (code *)0x0;
        _pl140__call_acas023 = (code *)0x0;
        _pl140__call_acas022 = (code *)0x0;
        _pl140__call_acas019 = (code *)0x0;
        _pl140__call_acas017 = (code *)0x0;
        _pl140__call_acas016 = (code *)0x0;
        _pl140__call_acas015 = (code *)0x0;
        _pl140__call_acas014 = (code *)0x0;
        _pl140__call_acas013 = (code *)0x0;
        _pl140__call_acas012 = (code *)0x0;
        _pl140__call_acas011 = (code *)0x0;
        _pl140__call_acas010 = (code *)0x0;
        _pl140__call_acas008 = (code *)0x0;
        _pl140__call_acas007 = (code *)0x0;
        _pl140__call_acas006 = (code *)0x0;
        _pl140__call_acas005 = (code *)0x0;
        _pl140__call_acas004 = (code *)0x0;
        _pl140__call_acas000 = (code *)0x0;
        _pl140__call_maps04 = (code *)0x0;
        __pl140__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd55;
        _cob_module_free(&_pl140__module);
        _pl140__initialized = 0;
      }
      local_12bc = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x899;
    iVar6 = _cob_module_global_enter(&_pl140__module,&local_12e8,0,local_12c0,0);
    if (iVar6 == 0) {
      *(undefined ***)(_pl140__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000ad5a;
      if (_pl140__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xad87;
        _pl140_module_init(_pl140__module);
        *(undefined8 *)(_pl140__module + 0x38) = 0;
        *(undefined8 *)(_pl140__module + 0x40) = 0;
        *(undefined8 *)(_pl140__module + 0x48) = 0;
        *(undefined8 *)(_pl140__module + 0x98) = 0;
        *(undefined8 *)(_pl140__module + 0xa0) = 0;
        *(undefined8 *)(_pl140__module + 0xa8) = 0;
        *(undefined8 *)(_pl140__module + 0xb0) = 0;
        *(undefined8 *)(_pl140__module + 0xc0) = 0;
        *(undefined8 *)(_pl140__module + 0xb8) = 0;
        *(undefined8 *)(_pl140__module + 200) = 0;
        *(undefined8 *)(_pl140__module + 0xd0) = 0;
        *(undefined8 *)(_pl140__module + 0xd8) = 0;
        *(undefined8 *)(_pl140__module + 0xe0) = 0;
        *(undefined8 *)(_pl140__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xae86;
        _cob_set_cancel(_pl140__module);
        __pl140__b_2 = 0;
        _pl140__b_19 = s_PL140__3_02_09__0000c293[0];
        _pl140__b_19_1._0_1_ = s_PL140__3_02_09__0000c293[1];
        _pl140__b_19_1._1_1_ = s_PL140__3_02_09__0000c293[2];
        _pl140__b_19_1._2_1_ = s_PL140__3_02_09__0000c293[3];
        _pl140__b_19_1._3_1_ = s_PL140__3_02_09__0000c293[4];
        _pl140__b_19_1._4_1_ = s_PL140__3_02_09__0000c293[5];
        _pl140__b_19_1._5_1_ = s_PL140__3_02_09__0000c293[6];
        _pl140__b_19_1._6_1_ = s_PL140__3_02_09__0000c293[7];
        DAT_0000e898 = s_PL140__3_02_09__0000c293[8];
        DAT_0000e898_1._0_1_ = s_PL140__3_02_09__0000c293[9];
        DAT_0000e898_1._1_1_ = s_PL140__3_02_09__0000c293[10];
        DAT_0000e898_1._2_1_ = s_PL140__3_02_09__0000c293[0xb];
        DAT_0000e89c = s_PL140__3_02_09__0000c293[0xc];
        DAT_0000e89c_1 = s_PL140__3_02_09__0000c293[0xd];
        DAT_0000e89e = s_PL140__3_02_09__0000c293[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaedc;
        _memcpy(&_pl140__b_20,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaef8;
        _memcpy(&DAT_0000e915,"Smart_Tank_7300                                 ",0x30);
        DAT_0000e945 = s_prt_1_0000c34a[0];
        DAT_0000e945_1._0_1_ = s_prt_1_0000c34a[1];
        DAT_0000e945_1._1_1_ = s_prt_1_0000c34a[2];
        DAT_0000e945_1._2_1_ = s_prt_1_0000c34a[3];
        DAT_0000e945_1._3_1_ = s_prt_1_0000c34a[4];
        DAT_0000e945_1._4_1_ = s_prt_1_0000c34a[5];
        DAT_0000e945_1._5_1_ = s_prt_1_0000c34a[6];
        DAT_0000e945_1._6_1_ = s_prt_1_0000c34a[7];
        DAT_0000e94d = s_prt_1_0000c34a[8];
        DAT_0000e94d_1._0_1_ = s_prt_1_0000c34a[9];
        DAT_0000e94d_1._1_1_ = s_prt_1_0000c34a[10];
        DAT_0000e94d_1._2_1_ = s_prt_1_0000c34a[0xb];
        DAT_0000e94d_1._3_1_ = s_prt_1_0000c34a[0xc];
        DAT_0000e94d_1._4_1_ = s_prt_1_0000c34a[0xd];
        DAT_0000e94d_1._5_1_ = s_prt_1_0000c34a[0xe];
        DAT_0000e94d_1._6_1_ = s_prt_1_0000c34a[0xf];
        DAT_0000e955 = s_prt_1_0000c34a[0x10];
        DAT_0000e955_1._0_1_ = s_prt_1_0000c34a[0x11];
        DAT_0000e955_1._1_1_ = s_prt_1_0000c34a[0x12];
        DAT_0000e955_1._2_1_ = s_prt_1_0000c34a[0x13];
        DAT_0000e955_1._3_1_ = s_prt_1_0000c34a[0x14];
        DAT_0000e955_1._4_1_ = s_prt_1_0000c34a[0x15];
        DAT_0000e955_1._5_1_ = s_prt_1_0000c34a[0x16];
        DAT_0000e955_1._6_1_ = s_prt_1_0000c34a[0x17];
        _pl140__b_24 = s_prt_1_0000c34a[0];
        _pl140__b_24_1._0_1_ = s_prt_1_0000c34a[1];
        _pl140__b_24_1._1_1_ = s_prt_1_0000c34a[2];
        _pl140__b_24_1._2_1_ = s_prt_1_0000c34a[3];
        _pl140__b_24_1._3_1_ = s_prt_1_0000c34a[4];
        _pl140__b_24_1._4_1_ = s_prt_1_0000c34a[5];
        _pl140__b_24_1._5_1_ = s_prt_1_0000c34a[6];
        _pl140__b_24_1._6_1_ = s_prt_1_0000c34a[7];
        DAT_0000e968 = s_prt_1_0000c34a[8];
        DAT_0000e968_1._0_1_ = s_prt_1_0000c34a[9];
        DAT_0000e968_1._1_1_ = s_prt_1_0000c34a[10];
        DAT_0000e968_1._2_1_ = s_prt_1_0000c34a[0xb];
        DAT_0000e968_1._3_1_ = s_prt_1_0000c34a[0xc];
        DAT_0000e968_1._4_1_ = s_prt_1_0000c34a[0xd];
        DAT_0000e968_1._5_1_ = s_prt_1_0000c34a[0xe];
        DAT_0000e968_1._6_1_ = s_prt_1_0000c34a[0xf];
        DAT_0000e970 = s_prt_1_0000c34a[0x10];
        DAT_0000e970_1._0_1_ = s_prt_1_0000c34a[0x11];
        DAT_0000e970_1._1_1_ = s_prt_1_0000c34a[0x12];
        DAT_0000e970_1._2_1_ = s_prt_1_0000c34a[0x13];
        DAT_0000e970_1._3_1_ = s_prt_1_0000c34a[0x14];
        DAT_0000e970_1._4_1_ = s_prt_1_0000c34a[0x15];
        DAT_0000e970_1._5_1_ = s_prt_1_0000c34a[0x16];
        DAT_0000e970_1._6_1_ = s_prt_1_0000c34a[0x17];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf62;
        _memset(&_pl140__b_25,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf79;
        _memset(&DAT_0000e98a,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaf8f;
        _memset(&_pl140__b_50,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xafa6;
        _memset(&DAT_0000e993,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xafc0;
        _memset(&DAT_0000e997,0x30,2);
        DAT_0000e999 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xafe1;
        _memset(&DAT_0000e99a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xaffb;
        _memset(&DAT_0000e9a2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb018;
        _memset(&DAT_0000ebaf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb035;
        _memset(&DAT_0000edbc,0x20,0x16);
        DAT_0000edd2 = 0x20;
        DAT_0000edd3 = 0x30;
        DAT_0000edd4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb067;
        _memset(&DAT_0000edd5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb084;
        _memset(&DAT_0000edd8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0a1;
        _memset(&DAT_0000eddd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0be;
        _memset(&DAT_0000efdd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0db;
        _memset(&DAT_0000efe2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb0f8;
        _memset(&DAT_0000f022,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb115;
        _memset(&DAT_0000f109,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb132;
        _memset(&DAT_0000f10b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb14f;
        _memset(&DAT_0000f112,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb16c;
        _memset(&DAT_0000f11e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb189;
        _memset(&DAT_0000f12a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1a6;
        _memset(&DAT_0000f136,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1c3;
        _memset(&DAT_0000f156,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1e0;
        _memset(&DAT_0000f196,0x20,5);
        DAT_0000f19b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb204;
        _memset(&DAT_0000f19c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb21a;
        _memset(&_pl140__b_121,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb234;
        _memset(&DAT_0000f1b7,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb24e;
        _memset(&DAT_0000f1b9,0x20,0xba);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb268;
        _memset(&DAT_0000f273,0,0x2f);
        local_1320 = 6;
        local_1318 = &DAT_0000f2a2;
        local_1310 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb2a1;
        _cob_set_packed_zero(&local_1320);
        local_1320 = 6;
        local_1318 = &DAT_0000f2a8;
        local_1310 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb2da;
        _cob_set_packed_zero(&local_1320);
        local_1320 = 6;
        local_1318 = &DAT_0000f2ae;
        local_1310 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb313;
        _cob_set_packed_zero(&local_1320);
        local_1320 = 6;
        local_1318 = &DAT_0000f2b4;
        local_1310 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb34c;
        _cob_set_packed_zero(&local_1320);
        local_1320 = 6;
        local_1318 = &DAT_0000f2ba;
        local_1310 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb385;
        _cob_set_packed_zero(&local_1320);
        local_1320 = 6;
        local_1318 = &DAT_0000f2c0;
        local_1310 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3be;
        _cob_set_packed_zero(&local_1320);
        local_1320 = 6;
        local_1318 = &DAT_0000f2c6;
        local_1310 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3f7;
        _cob_set_packed_zero(&local_1320);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb414;
        _memset(&DAT_0000f2cc,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb431;
        _memset(&DAT_0000f2d0,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb447;
        _memset(&_pl140__b_160,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb461;
        _memset(&DAT_0000f2ea,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb478;
        _memset(&DAT_0000f2f1,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb492;
        _memset(&DAT_0000f2f5,0x20,10);
        DAT_0000f2ff = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb4b3;
        _memset(&DAT_0000f300,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb4c9;
        _memset(&_pl140__b_220,0x20,0x12);
        _pl140__b_239 = 0x31;
        DAT_0000f371 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb4f1;
        _memset(&DAT_0000f372,0x30,6);
        _pl140__b_245 = 0x20;
        DAT_0000f381 = 0x30;
        DAT_0000f382 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb520;
        _memset(&DAT_0000f383,0x30,2);
        DAT_0000f385 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb533;
        _cob_set_packed_zero(&_pl140__f_252);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb54d;
        _memset(&DAT_0000f38c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb567;
        _memset(&DAT_0000f391,0x30,2);
        local_1320 = 6;
        local_1318 = &DAT_0000f393;
        local_1310 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb59e;
        _cob_set_packed_zero(&local_1320);
        local_1320 = 6;
        local_1318 = &DAT_0000f399;
        local_1310 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb5d5;
        _cob_set_packed_zero(&local_1320);
        local_1320 = 6;
        local_1318 = &DAT_0000f39f;
        local_1310 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb60c;
        _cob_set_packed_zero(&local_1320);
        local_1320 = 6;
        local_1318 = &DAT_0000f3a5;
        local_1310 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb643;
        _cob_set_packed_zero(&local_1320);
        local_1320 = 6;
        local_1318 = &DAT_0000f3ab;
        local_1310 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb67a;
        _cob_set_packed_zero(&local_1320);
        local_1320 = 6;
        local_1318 = &DAT_0000f3b1;
        local_1310 = &_a_16;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb6b1;
        _cob_set_packed_zero(&local_1320);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb6e6;
        ___memcpy_chk(&DAT_0000f3b7,&DAT_0000f393,0x24,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb709;
        ___memcpy_chk(&DAT_0000f3db,&DAT_0000f393,0x48);
        DAT_0000f423 = s_Receipts_0000c363[0];
        DAT_0000f423_1._0_1_ = s_Receipts_0000c363[1];
        DAT_0000f423_1._1_1_ = s_Receipts_0000c363[2];
        DAT_0000f423_1._2_1_ = s_Receipts_0000c363[3];
        DAT_0000f423_1._3_1_ = s_Receipts_0000c363[4];
        DAT_0000f423_1._4_1_ = s_Receipts_0000c363[5];
        DAT_0000f423_1._5_1_ = s_Receipts_0000c363[6];
        DAT_0000f423_1._6_1_ = s_Receipts_0000c363[7];
        DAT_0000f42b = s_Receipts_0000c363[8];
        DAT_0000f42b_1._0_1_ = s_Receipts_0000c363[9];
        DAT_0000f42b_1._1_1_ = s_Receipts_0000c363[10];
        DAT_0000f42b_1._2_1_ = s_Receipts_0000c363[0xb];
        DAT_0000f42b_1._3_1_ = s_Receipts_0000c363[0xc];
        DAT_0000f42b_1._4_1_ = s_Receipts_0000c363[0xd];
        DAT_0000f42b_1._5_1_ = s_Receipts_0000c363[0xe];
        DAT_0000f42b_1._6_1_ = s_Receipts_0000c363[0xf];
        DAT_0000f433 = s_Receipts_0000c363[0x10];
        DAT_0000f434 = s_Invoices_0000c375[0];
        DAT_0000f434_1._0_1_ = s_Invoices_0000c375[1];
        DAT_0000f434_1._1_1_ = s_Invoices_0000c375[2];
        DAT_0000f434_1._2_1_ = s_Invoices_0000c375[3];
        DAT_0000f434_1._3_1_ = s_Invoices_0000c375[4];
        DAT_0000f434_1._4_1_ = s_Invoices_0000c375[5];
        DAT_0000f434_1._5_1_ = s_Invoices_0000c375[6];
        DAT_0000f434_1._6_1_ = s_Invoices_0000c375[7];
        DAT_0000f43c = s_Invoices_0000c375[8];
        DAT_0000f43c_1._0_1_ = s_Invoices_0000c375[9];
        DAT_0000f43c_1._1_1_ = s_Invoices_0000c375[10];
        DAT_0000f43c_1._2_1_ = s_Invoices_0000c375[0xb];
        DAT_0000f43c_1._3_1_ = s_Invoices_0000c375[0xc];
        DAT_0000f43c_1._4_1_ = s_Invoices_0000c375[0xd];
        DAT_0000f43c_1._5_1_ = s_Invoices_0000c375[0xe];
        DAT_0000f43c_1._6_1_ = s_Invoices_0000c375[0xf];
        DAT_0000f444 = s_Invoices_0000c375[0x10];
        DAT_0000f445 = s_Credit_Notes_0000c387[0];
        DAT_0000f445_1._0_1_ = s_Credit_Notes_0000c387[1];
        DAT_0000f445_1._1_1_ = s_Credit_Notes_0000c387[2];
        DAT_0000f445_1._2_1_ = s_Credit_Notes_0000c387[3];
        DAT_0000f445_1._3_1_ = s_Credit_Notes_0000c387[4];
        DAT_0000f445_1._4_1_ = s_Credit_Notes_0000c387[5];
        DAT_0000f445_1._5_1_ = s_Credit_Notes_0000c387[6];
        DAT_0000f445_1._6_1_ = s_Credit_Notes_0000c387[7];
        DAT_0000f44d = s_Credit_Notes_0000c387[8];
        DAT_0000f44d_1._0_1_ = s_Credit_Notes_0000c387[9];
        DAT_0000f44d_1._1_1_ = s_Credit_Notes_0000c387[10];
        DAT_0000f44d_1._2_1_ = s_Credit_Notes_0000c387[0xb];
        DAT_0000f44d_1._3_1_ = s_Credit_Notes_0000c387[0xc];
        DAT_0000f44d_1._4_1_ = s_Credit_Notes_0000c387[0xd];
        DAT_0000f44d_1._5_1_ = s_Credit_Notes_0000c387[0xe];
        DAT_0000f44d_1._6_1_ = s_Credit_Notes_0000c387[0xf];
        DAT_0000f455 = s_Credit_Notes_0000c387[0x10];
        DAT_0000f456 = s_Total_0000c399[0];
        DAT_0000f456_1._0_1_ = s_Total_0000c399[1];
        DAT_0000f456_1._1_1_ = s_Total_0000c399[2];
        DAT_0000f456_1._2_1_ = s_Total_0000c399[3];
        DAT_0000f456_1._3_1_ = s_Total_0000c399[4];
        DAT_0000f456_1._4_1_ = s_Total_0000c399[5];
        DAT_0000f456_1._5_1_ = s_Total_0000c399[6];
        DAT_0000f456_1._6_1_ = s_Total_0000c399[7];
        DAT_0000f45e = s_Total_0000c399[8];
        DAT_0000f45e_1._0_1_ = s_Total_0000c399[9];
        DAT_0000f45e_1._1_1_ = s_Total_0000c399[10];
        DAT_0000f45e_1._2_1_ = s_Total_0000c399[0xb];
        DAT_0000f45e_1._3_1_ = s_Total_0000c399[0xc];
        DAT_0000f45e_1._4_1_ = s_Total_0000c399[0xd];
        DAT_0000f45e_1._5_1_ = s_Total_0000c399[0xe];
        DAT_0000f45e_1._6_1_ = s_Total_0000c399[0xf];
        DAT_0000f466 = s_Total_0000c399[0x10];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb7bf;
        _memset(&_pl140__b_270,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb7d5;
        _memset(&_pl140__b_271,0x20,0x16);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb7f1;
        _memcpy(&DAT_0000f496,"PL161 No data, nothing to do - exiting",0x26);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb807;
        _memset(&_pl140__b_294,0x20,0x36);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb823;
        _memcpy(&DAT_0000f4f6,
                "Purchase Ledger Day Book                                              ",0x46);
        DAT_0000f53c = s_Page_0000c419[0];
        DAT_0000f53c_1._0_1_ = s_Page_0000c419[1];
        DAT_0000f53c_1._1_1_ = s_Page_0000c419[2];
        DAT_0000f53c_1._2_1_ = s_Page_0000c419[3];
        DAT_0000f540 = s_Page_0000c419[4];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb84e;
        _cob_move(&_cob_all_zero,&_pl140__f_298);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb864;
        _memset(&_pl140__b_299,0x20,0x3e);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb87e;
        _memset(&DAT_0000f58e,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb898;
        _memset(&DAT_0000f596,0x20,0x34);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb8b2;
        _memset(&DAT_0000f5ca,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb8ca;
        _memcpy(&_pl140__b_304," Number  ---Date--- <------------Supplier------------>            ",
                0x42);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb8e4;
        _memset(&DAT_0000f622,0x20,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb900;
        _memcpy(&DAT_0000f62a,"<---Net-->  <---Vat-->  <--Gross->       Prompt Pay       ",0x3a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb913;
        _cob_move(&_cob_all_zero,&_pl140__f_309);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb926;
        _cob_move(&_cob_all_space,&_pl140__f_310);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb940;
        _memset(&DAT_0000f684,0x20,0x21);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb95a;
        _memset(&DAT_0000f6a5,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb974;
        _memset(&DAT_0000f6a8,0x20,0xb);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb98e;
        _memset(&DAT_0000f6b3,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb9a1;
        _cob_move(&_cob_all_zero,&_pl140__f_316);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb9b4;
        _cob_move(&_cob_all_zero,&_pl140__f_317);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb9c7;
        _cob_move(&_cob_all_zero,&_pl140__f_318);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb9e1;
        _memset(&DAT_0000f6dd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb9f4;
        _cob_move(&_cob_all_zero,&_pl140__f_320);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba0a;
        _memset(&_pl140__b_321,0x20,0x11);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba1d;
        _cob_move(&_cob_all_zero,&_pl140__f_323);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba30;
        _cob_move(&_cob_all_zero,&_pl140__f_324);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba43;
        _cob_move(&_cob_all_zero,&_pl140__f_325);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba56;
        _cob_move(&_cob_all_zero,&_pl140__f_326);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba69;
        _cob_move(&_cob_all_zero,&_pl140__f_327);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba7c;
        _cob_move(&_cob_all_zero,&_pl140__f_328);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba92;
        _memset(&_pl140__b_329,0x20,0x17);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbaae;
        _memcpy(&DAT_0000f767,
                "Goods     Carriage          Net          Vat        Gross   Prompt Pay             "
                ,0x53);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbac2;
        _cob_file_malloc(&_pl140__h_PRINT_FILE,0,0);
        *_pl140__h_PRINT_FILE = "print-file";
        _pl140__h_PRINT_FILE[1] = &_pl140__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbafb;
        _memset(&_pl140__h_PRINT_FILE_status,0x30,2);
        _pl140__h_PRINT_FILE[2] = &_c_11;
        _pl140__h_PRINT_FILE[3] = &_pl140__f_18;
        _pl140__h_PRINT_FILE[4] = 0;
        _pl140__h_PRINT_FILE[10] = 0;
        _pl140__h_PRINT_FILE[0xb] = 0x84;
        _pl140__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_pl140__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_pl140__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_pl140__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_pl140__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_pl140__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_pl140__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_pl140__h_PRINT_FILE + 0xf) = 0;
        _pl140__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x925;
      _cob_decimal_alloc(2,&local_12f0,&local_12f8);
      *(int *)(_pl140__module + 0x60) = *(int *)(_pl140__module + 0x60) + 1;
      __pl140__last_b_332 = local_12c8;
      __pl140__last_b_340 = local_12d0;
      __pl140__last_b_643 = local_12d8;
      __pl140__last_b_598 = local_12e0;
      _DAT_0000e915 = *(undefined4 *)(local_12d0 + 0xe3);
      uRam000000000000e919 = *(undefined4 *)(local_12d0 + 0xe7);
      uRam000000000000e91d = *(undefined4 *)(local_12d0 + 0xeb);
      uRam000000000000e921 = *(undefined4 *)(local_12d0 + 0xef);
      _DAT_0000e925 = *(undefined4 *)(local_12d0 + 0xf3);
      uRam000000000000e929 = *(undefined4 *)(local_12d0 + 0xf7);
      uRam000000000000e92d = *(undefined4 *)(local_12d0 + 0xfb);
      uRam000000000000e931 = *(undefined4 *)(local_12d0 + 0xff);
      _DAT_0000e935 = *(undefined4 *)(local_12d0 + 0x103);
      uRam000000000000e939 = *(undefined4 *)(local_12d0 + 0x107);
      uRam000000000000e93d = *(undefined4 *)(local_12d0 + 0x10b);
      uRam000000000000e941 = *(undefined4 *)(local_12d0 + 0x10f);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9b1;
      _cob_move(&_pl140__f_19,&_pl140__f_295);
      _DAT_0000e670 = local_12d0 + 0x1f;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9d6;
      _cob_move(&_pl140__f_360,&_pl140__f_300);
      __pl140__b_25 = *local_12d8;
      _DAT_0000e988 = *(undefined2 *)(local_12d8 + 1);
      local_1328 = &local_1018;
      local_1010 = 0x14;
      local_1018 = (code *)&LAB_00000a28;
      _DAT_0000f48c = *local_12d8;
      DAT_0000f494 = *(undefined2 *)(local_12d8 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x3b4b;
      iVar6 = _cob_cmp_numdisp(local_12d0 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_12d0 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x3b7b;
      iVar6 = _cob_cmp_numdisp(local_12d0 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3ba4;
        iVar6 = _cob_cmp_numdisp(local_12d0 + 0x147,1,2,0);
        uVar3 = _DAT_0000f48c;
        if (iVar6 == 0) {
          uVar2 = DAT_0000f48c;
          _pl140__b_271 = DAT_0000f48c;
          uVar5 = DAT_0000f48f;
          _DAT_0000f48c = CONCAT62(DAT_0000f48c_2,uVar5);
          uVar4 = _DAT_0000f48c;
          _DAT_0000f491 = SUB83(uVar3,5);
          _DAT_0000f48c = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0000f48c =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000c1b5._0_8_,4),*(undefined4 *)((long)local_12d8 + 6));
          uVar3 = _DAT_0000f48c;
          DAT_0000f48c_2._5_1_ = SUB81(s_ccyy_mm_dd_0000c1b5._0_8_,7);
          _DAT_0000f48c = (undefined5)uVar3;
          _DAT_0000f48c = CONCAT25(*(undefined2 *)((long)local_12d8 + 3),_DAT_0000f48c);
          DAT_0000f494 = *(undefined2 *)local_12d8;
        }
      }
      if (local_1010 == 0x14) {
        local_1360 = local_1018;
      }
      else {
        local_38 = &_pl140__f_25;
        *(undefined4 *)(local_12e8 + 0x7c) = 1;
        *(undefined4 *)(local_12e8 + 0xac) = 0;
        if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_12e8 + 0x78) = 0;
        }
        bVar8 = true;
        if (_pl140__call_maps04 != (code *)0x0) {
          bVar8 = *(int *)(local_12e8 + 0x90) == 1;
        }
        if (bVar8) {
          *(undefined8 *)((long)&local_10 + lVar1) = 0x3d04;
          _pl140__call_maps04 = (code *)_cob_resolve_cobol("maps04",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3d18;
        __pl140__b_2 = (*_pl140__call_maps04)(&_pl140__b_25);
        if (local_1010 == 0x18) {
          local_1360 = local_1018;
        }
        else {
          while( true ) {
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_28 = &_pl140__f_598;
            local_20 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 4;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas000 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3e33;
              _pl140__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3e5f;
            __pl140__b_2 = (*_pl140__call_acas000)
                                     (local_12d0,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x1d) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_236;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas004 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x3f8c;
              _pl140__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x3fc3;
            __pl140__b_2 = (*_pl140__call_acas004)
                                     (local_12d0,0xf35f,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x1e) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_224;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas005 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x40f0;
              _pl140__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4127;
            __pl140__b_2 = (*_pl140__call_acas005)
                                     (local_12d0,0xf353,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x1f) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_225;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas006 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4254;
              _pl140__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x428b;
            __pl140__b_2 = (*_pl140__call_acas006)
                                     (local_12d0,0xf354,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x20) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_226;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas007 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x43b8;
              _pl140__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x43ef;
            __pl140__b_2 = (*_pl140__call_acas007)
                                     (local_12d0,0xf355,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x21) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_227;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas008 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x451c;
              _pl140__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4553;
            __pl140__b_2 = (*_pl140__call_acas008)
                                     (local_12d0,0xf356,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x22) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_228;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas010 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4680;
              _pl140__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x46b7;
            __pl140__b_2 = (*_pl140__call_acas010)
                                     (local_12d0,0xf357,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x23) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_229;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas011 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x47dd;
              _pl140__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4814;
            __pl140__b_2 = (*_pl140__call_acas011)
                                     (local_12d0,0xf358,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x24) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_230;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas012 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4941;
              _pl140__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4978;
            __pl140__b_2 = (*_pl140__call_acas012)
                                     (local_12d0,0xf359,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x25) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_231;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas013 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4aa5;
              _pl140__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4adc;
            __pl140__b_2 = (*_pl140__call_acas013)
                                     (local_12d0,0xf35a,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x26) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_232;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas014 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4c09;
              _pl140__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4c40;
            __pl140__b_2 = (*_pl140__call_acas014)
                                     (local_12d0,0xf35b,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x27) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_233;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas015 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4d6d;
              _pl140__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4da4;
            __pl140__b_2 = (*_pl140__call_acas015)
                                     (local_12d0,0xf35c,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x28) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_236;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas016 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x4ed1;
              _pl140__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4f08;
            __pl140__b_2 = (*_pl140__call_acas016)
                                     (local_12d0,0xf35f,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x29) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_234;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas017 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5035;
              _pl140__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x506c;
            __pl140__b_2 = (*_pl140__call_acas017)
                                     (local_12d0,0xf35d,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x2a) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_237;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas019 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5199;
              _pl140__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x51d0;
            __pl140__b_2 = (*_pl140__call_acas019)
                                     (local_12d0,0xf360,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x2b) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_121;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas022 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x52fd;
              _pl140__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5330;
            __pl140__b_2 = (*_pl140__call_acas022)
                                     (local_12d0,&_pl140__b_121,&_pl140__b_50,local_12e0,
                                      &_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x2c) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_234;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas023 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x545d;
              _pl140__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5494;
            __pl140__b_2 = (*_pl140__call_acas023)
                                     (local_12d0,0xf35d,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x2d) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_160;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas026 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x55c1;
              _pl140__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x55f4;
            __pl140__b_2 = (*_pl140__call_acas026)
                                     (local_12d0,&_pl140__b_160,&_pl140__b_50,local_12e0,
                                      &_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x2e) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_238;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas029 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5721;
              _pl140__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5758;
            __pl140__b_2 = (*_pl140__call_acas029)
                                     (local_12d0,0xf361,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x2f) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_160;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas030 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x5885;
              _pl140__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x58b8;
            __pl140__b_2 = (*_pl140__call_acas030)
                                     (local_12d0,&_pl140__b_160,&_pl140__b_50,local_12e0,
                                      &_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x30) {
              local_1360 = *local_1328;
              goto LAB_0000bd97;
            }
            DAT_0000edd3 = 0x31;
            _DAT_0000e658 = local_12d0;
            local_38 = &_pl140__f_340;
            local_30 = &_pl140__f_235;
            local_28 = &_pl140__f_50;
            _DAT_0000e688 = local_12e0;
            local_20 = &_pl140__f_598;
            local_18 = &_pl140__f_239;
            *(undefined4 *)(local_12e8 + 0x7c) = 5;
            *(undefined4 *)(local_12e8 + 0xac) = 0;
            if ((*(uint *)(local_12e8 + 0x78) & 0xb00) == 0xb00) {
              *(undefined4 *)(local_12e8 + 0x78) = 0;
            }
            bVar8 = true;
            if (_pl140__call_acas032 != (code *)0x0) {
              bVar8 = *(int *)(local_12e8 + 0x90) == 1;
            }
            if (bVar8) {
              *(undefined8 *)((long)&local_10 + lVar1) = 0x59e5;
              _pl140__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
            }
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5a1c;
            __pl140__b_2 = (*_pl140__call_acas032)
                                     (local_12d0,0xf35e,&_pl140__b_50,local_12e0,&_pl140__b_239);
            if (*(int *)(local_1328 + 1) == 0x31) break;
            _DAT_0000f19e = 0x3130;
            DAT_0000f1a0 = 0x32;
            *(undefined4 *)(local_1328 + 3) = 0x1d;
            local_1328[2] = (code *)&LAB_00005a8b;
            local_1328 = local_1328 + 2;
          }
          local_1360 = *local_1328;
        }
      }
LAB_0000bd97:
                    /* WARNING: Could not recover jumptable at 0x0000bd9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1360)();
      return uVar7;
    }
    local_12bc = 0xffffffff;
  }
LAB_0000bd69:
  if (*(long *)PTR____stack_chk_guard_0000d008 == local_10) {
    return (ulong)local_12bc;
  }
LAB_0000bda0:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000bda5;
  ___stack_chk_fail();
}


// ========================================
// Function: _pl140_module_init
// Address:  0000bdb0
// ========================================

void _pl140_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "pl140";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 11:26:44";
  *(char **)(param_1 + 0x20) = "pl140.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1b804;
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
// Address:  0000bf1f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000e000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  0000bf25
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000e008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000bf2b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_0000e010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  0000bf31
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000e018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000bf37
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000e020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000bf3d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000e028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000bf43
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000e030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000bf49
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000e038)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000bf4f
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000e040)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000bf55
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000e048)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000bf5b
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000e050)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000bf61
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000e058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000bf67
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000e060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000bf6d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000e068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000bf73
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000e070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000bf79
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000e078)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000bf7f
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000e080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000bf85
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000e088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000bf8b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000e090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000bf91
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000e098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000bf97
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000e0a0)();
  return;
}


// ========================================
// Function: _cob_mul
// Address:  0000bf9d
// ========================================

void _cob_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bf9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000e0a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000bfa3
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bfa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_mul_5_0000e0b0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000bfa9
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bfa9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000e0b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000bfaf
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bfaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000e0c0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000bfb5
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bfb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000e0c8)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  0000bfbb
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bfbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000e0d0)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000bfc1
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000bfc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000e0d8)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000bfc7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000bfc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000e0e0)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000bfcd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000bfcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000e0e8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000bfd3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000bfd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000e0f0)();
  return pvVar1;
}



// Summary: 35 functions decompiled, 0 failed
