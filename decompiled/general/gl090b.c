// Ghidra decompiled output for: general_gl090b.dylib
// Decompiled at: Mon Apr 06 14:48:44 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl090b.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl090b
// Address:  00000710
// ========================================

void _gl090b(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _gl090b_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _gl090b_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _gl090b_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5)

{
  undefined1 **ppuVar1;
  long lVar2;
  int iVar3;
  undefined1 **ppuVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_1100;
  undefined1 **local_10f0;
  undefined8 local_10e8;
  undefined *local_10e0;
  undefined *local_10d8;
  undefined8 local_10d0;
  long local_10c8;
  undefined8 local_10c0;
  undefined8 local_10b8;
  undefined8 local_10b0;
  undefined8 local_10a8;
  int local_109c;
  uint local_1098;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined1 *local_1008;
  undefined4 local_1000;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7de;
  local_109c = param_1;
  auVar7 = ____chkstk_darwin();
  local_10b0 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000b000;
  local_10d0 = 0;
  local_10c0 = param_5;
  local_10b8 = param_4;
  local_10a8 = param_2;
  if (local_109c < 0) {
    if (local_109c == -10) {
      local_1098 = 0;
    }
    else {
      if (local_109c != -0x14) {
        if (_gl090b__initialized == 0) {
          local_1098 = 0;
          goto LAB_00009c5a;
        }
        if ((_gl090b__module != 0) && (*(int *)(_gl090b__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000b000 != local_10) goto LAB_00009c91;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x9afb;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_gl090b__h_PRINT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x9b22;
          _cob_close(_gl090b__h_PRINT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9b32;
        _cob_file_free(&_gl090b__h_PRINT_FILE,0);
        _gl090b__call_acas032 = (code *)0x0;
        _gl090b__call_acas030 = (code *)0x0;
        _gl090b__call_acas029 = (code *)0x0;
        _gl090b__call_acas026 = (code *)0x0;
        _gl090b__call_acas023 = (code *)0x0;
        _gl090b__call_acas022 = (code *)0x0;
        _gl090b__call_acas019 = (code *)0x0;
        _gl090b__call_acas017 = (code *)0x0;
        _gl090b__call_acas016 = (code *)0x0;
        _gl090b__call_acas015 = (code *)0x0;
        _gl090b__call_acas014 = (code *)0x0;
        _gl090b__call_acas013 = (code *)0x0;
        _gl090b__call_acas012 = (code *)0x0;
        _gl090b__call_acas011 = (code *)0x0;
        _gl090b__call_acas010 = (code *)0x0;
        _gl090b__call_acas008 = (code *)0x0;
        _gl090b__call_acas007 = (code *)0x0;
        _gl090b__call_acas006 = (code *)0x0;
        _gl090b__call_acas005 = (code *)0x0;
        _gl090b__call_acas004 = (code *)0x0;
        _gl090b__call_acas000 = (code *)0x0;
        __gl090b__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9c2f;
        _cob_module_free(&_gl090b__module);
        _gl090b__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9c45;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_1098 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x878;
    iVar3 = _cob_module_global_enter(&_gl090b__module,&local_10c8,0,local_109c,0);
    if (iVar3 == 0) {
      *(undefined ***)(_gl090b__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &DAT_00008eee;
      if (_gl090b__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8f1b;
        _gl090b_module_init(_gl090b__module);
        *(undefined8 *)(_gl090b__module + 0x38) = 0;
        *(undefined **)(_gl090b__module + 0x40) = &_gl090b__f_534;
        *(undefined8 *)(_gl090b__module + 0x48) = 0;
        *(undefined8 *)(_gl090b__module + 0x98) = 0;
        *(undefined8 *)(_gl090b__module + 0xa0) = 0;
        *(undefined8 *)(_gl090b__module + 0xa8) = 0;
        *(undefined8 *)(_gl090b__module + 0xb0) = 0;
        *(undefined8 *)(_gl090b__module + 0xc0) = 0;
        *(undefined8 *)(_gl090b__module + 0xb8) = 0;
        *(undefined8 *)(_gl090b__module + 200) = 0;
        *(undefined8 *)(_gl090b__module + 0xd0) = 0;
        *(undefined8 *)(_gl090b__module + 0xd8) = 0;
        *(undefined8 *)(_gl090b__module + 0xe0) = 0;
        *(undefined8 *)(_gl090b__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x901d;
        _cob_set_cancel(_gl090b__module);
        __gl090b__b_2 = 0;
        _gl090b__b_19 = s_gl090b__3_02_06__0000a17d[0];
        _gl090b__b_19_1._0_1_ = s_gl090b__3_02_06__0000a17d[1];
        _gl090b__b_19_1._1_1_ = s_gl090b__3_02_06__0000a17d[2];
        _gl090b__b_19_1._2_1_ = s_gl090b__3_02_06__0000a17d[3];
        _gl090b__b_19_1._3_1_ = s_gl090b__3_02_06__0000a17d[4];
        _gl090b__b_19_1._4_1_ = s_gl090b__3_02_06__0000a17d[5];
        _gl090b__b_19_1._5_1_ = s_gl090b__3_02_06__0000a17d[6];
        _gl090b__b_19_1._6_1_ = s_gl090b__3_02_06__0000a17d[7];
        DAT_0000c808 = s_gl090b__3_02_06__0000a17d[8];
        DAT_0000c808_1._0_1_ = s_gl090b__3_02_06__0000a17d[9];
        DAT_0000c808_1._1_1_ = s_gl090b__3_02_06__0000a17d[10];
        DAT_0000c808_1._2_1_ = s_gl090b__3_02_06__0000a17d[0xb];
        DAT_0000c808_1._3_1_ = s_gl090b__3_02_06__0000a17d[0xc];
        DAT_0000c808_1._4_1_ = s_gl090b__3_02_06__0000a17d[0xd];
        DAT_0000c808_1._5_1_ = s_gl090b__3_02_06__0000a17d[0xe];
        DAT_0000c808_1._6_1_ = s_gl090b__3_02_06__0000a17d[0xf];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x905b;
        _memcpy(&_gl090b__b_20,
                "lpr -r -o \'orientation-requested=4 page-left=21 page-top=24 page-right=10 sides=two-sided-long-edge cpi=12 lpi=8\' -P "
                ,0x75);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9077;
        _memcpy(&DAT_0000c885,"Smart_Tank_7300                                 ",0x30);
        DAT_0000c8b5 = s_prt_1_0000a235[0];
        DAT_0000c8b5_1._0_1_ = s_prt_1_0000a235[1];
        DAT_0000c8b5_1._1_1_ = s_prt_1_0000a235[2];
        DAT_0000c8b5_1._2_1_ = s_prt_1_0000a235[3];
        DAT_0000c8b5_1._3_1_ = s_prt_1_0000a235[4];
        DAT_0000c8b5_1._4_1_ = s_prt_1_0000a235[5];
        DAT_0000c8b5_1._5_1_ = s_prt_1_0000a235[6];
        DAT_0000c8b5_1._6_1_ = s_prt_1_0000a235[7];
        DAT_0000c8bd = s_prt_1_0000a235[8];
        DAT_0000c8bd_1._0_1_ = s_prt_1_0000a235[9];
        DAT_0000c8bd_1._1_1_ = s_prt_1_0000a235[10];
        DAT_0000c8bd_1._2_1_ = s_prt_1_0000a235[0xb];
        DAT_0000c8bd_1._3_1_ = s_prt_1_0000a235[0xc];
        DAT_0000c8bd_1._4_1_ = s_prt_1_0000a235[0xd];
        DAT_0000c8bd_1._5_1_ = s_prt_1_0000a235[0xe];
        DAT_0000c8bd_1._6_1_ = s_prt_1_0000a235[0xf];
        DAT_0000c8c5 = s_prt_1_0000a235[0x10];
        DAT_0000c8c5_1._0_1_ = s_prt_1_0000a235[0x11];
        DAT_0000c8c5_1._1_1_ = s_prt_1_0000a235[0x12];
        DAT_0000c8c5_1._2_1_ = s_prt_1_0000a235[0x13];
        DAT_0000c8c5_1._3_1_ = s_prt_1_0000a235[0x14];
        DAT_0000c8c5_1._4_1_ = s_prt_1_0000a235[0x15];
        DAT_0000c8c5_1._5_1_ = s_prt_1_0000a235[0x16];
        DAT_0000c8c5_1._6_1_ = s_prt_1_0000a235[0x17];
        _gl090b__b_24 = s_prt_1_0000a235[0];
        _gl090b__b_24_1._0_1_ = s_prt_1_0000a235[1];
        _gl090b__b_24_1._1_1_ = s_prt_1_0000a235[2];
        _gl090b__b_24_1._2_1_ = s_prt_1_0000a235[3];
        _gl090b__b_24_1._3_1_ = s_prt_1_0000a235[4];
        _gl090b__b_24_1._4_1_ = s_prt_1_0000a235[5];
        _gl090b__b_24_1._5_1_ = s_prt_1_0000a235[6];
        _gl090b__b_24_1._6_1_ = s_prt_1_0000a235[7];
        DAT_0000c8d8 = s_prt_1_0000a235[8];
        DAT_0000c8d8_1._0_1_ = s_prt_1_0000a235[9];
        DAT_0000c8d8_1._1_1_ = s_prt_1_0000a235[10];
        DAT_0000c8d8_1._2_1_ = s_prt_1_0000a235[0xb];
        DAT_0000c8d8_1._3_1_ = s_prt_1_0000a235[0xc];
        DAT_0000c8d8_1._4_1_ = s_prt_1_0000a235[0xd];
        DAT_0000c8d8_1._5_1_ = s_prt_1_0000a235[0xe];
        DAT_0000c8d8_1._6_1_ = s_prt_1_0000a235[0xf];
        DAT_0000c8e0 = s_prt_1_0000a235[0x10];
        DAT_0000c8e0_1._0_1_ = s_prt_1_0000a235[0x11];
        DAT_0000c8e0_1._1_1_ = s_prt_1_0000a235[0x12];
        DAT_0000c8e0_1._2_1_ = s_prt_1_0000a235[0x13];
        DAT_0000c8e0_1._3_1_ = s_prt_1_0000a235[0x14];
        DAT_0000c8e0_1._4_1_ = s_prt_1_0000a235[0x15];
        DAT_0000c8e0_1._5_1_ = s_prt_1_0000a235[0x16];
        DAT_0000c8e0_1._6_1_ = s_prt_1_0000a235[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x90e1;
        _memset(&_gl090b__b_25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x90f8;
        _memset(&DAT_0000c8f3,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9112;
        _memset(&DAT_0000c8f7,0x30,2);
        DAT_0000c8f9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9133;
        _memset(&DAT_0000c8fa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x914d;
        _memset(&DAT_0000c902,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x916a;
        _memset(&DAT_0000cb0f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9187;
        _memset(&DAT_0000cd1c,0x20,0x16);
        DAT_0000cd32 = 0x20;
        DAT_0000cd33 = 0x30;
        DAT_0000cd34 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x91b9;
        _memset(&DAT_0000cd35,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x91d6;
        _memset(&DAT_0000cd38,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x91f3;
        _memset(&DAT_0000cd3d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9210;
        _memset(&DAT_0000cf3d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x922d;
        _memset(&DAT_0000cf42,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x924a;
        _memset(&DAT_0000cf82,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9267;
        _memset(&DAT_0000d069,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9284;
        _memset(&DAT_0000d06b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x92a1;
        _memset(&DAT_0000d072,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x92be;
        _memset(&DAT_0000d07e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x92db;
        _memset(&DAT_0000d08a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x92f8;
        _memset(&DAT_0000d096,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9315;
        _memset(&DAT_0000d0b6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9332;
        _memset(&DAT_0000d0f6,0x20,5);
        DAT_0000d0fb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9356;
        _memset(&DAT_0000d0fc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x936c;
        _memset(&_gl090b__b_96,0x30,8);
        DAT_0000d118 = 0x30;
        DAT_0000d119 = 0x20;
        DAT_0000d11a = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x939b;
        _memset(&DAT_0000d11b,0x20,0x1d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x93a7;
        _cob_set_packed_zero(&_gl090b__f_109);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x93b3;
        _cob_set_packed_zero(&_gl090b__f_110);
        local_10e8 = 6;
        local_10e0 = &DAT_0000d144;
        local_10d8 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x93ea;
        _cob_set_packed_zero(&local_10e8);
        local_10e8 = 6;
        local_10e0 = &DAT_0000d14a;
        local_10d8 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9421;
        _cob_set_packed_zero(&local_10e8);
        local_10e8 = 6;
        local_10e0 = &DAT_0000d150;
        local_10d8 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9458;
        _cob_set_packed_zero(&local_10e8);
        local_10e8 = 6;
        local_10e0 = &DAT_0000d156;
        local_10d8 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x948f;
        _cob_set_packed_zero(&local_10e8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x94a9;
        _memset(&DAT_0000d15c,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x94bf;
        _memset(&_gl090b__b_119,0x20,0x13);
        _gl090b__b_139 = 0x31;
        DAT_0000d1b1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x94e7;
        _memset(&DAT_0000d1b2,0x30,6);
        _gl090b__b_145 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9508;
        _memset(&DAT_0000d1c1,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9522;
        _memset(&DAT_0000d1c6,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x953c;
        _memset(&DAT_0000d1d0,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9556;
        _memset(&DAT_0000d1da,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9570;
        _memset(&DAT_0000d1e4,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x958a;
        _memset(&DAT_0000d1ee,0x30,3);
        DAT_0000d1f1 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x95ab;
        _memset(&DAT_0000d1f2,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x95c1;
        _memset(&_gl090b__b_157,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x95d7;
        _memset(&_gl090b__b_158,0x20,0x16);
        _gl090b__b_180 = s_GL013_Hit_Return_to_Quit_0000a24e[0];
        _gl090b__b_180_1._0_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[1];
        _gl090b__b_180_1._1_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[2];
        _gl090b__b_180_1._2_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[3];
        _gl090b__b_180_1._3_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[4];
        _gl090b__b_180_1._4_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[5];
        _gl090b__b_180_1._5_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[6];
        _gl090b__b_180_1._6_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[7];
        DAT_0000d238 = s_GL013_Hit_Return_to_Quit_0000a24e[8];
        DAT_0000d238_1._0_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[9];
        DAT_0000d238_1._1_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[10];
        DAT_0000d238_1._2_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[0xb];
        DAT_0000d238_1._3_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[0xc];
        DAT_0000d238_1._4_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[0xd];
        DAT_0000d238_1._5_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[0xe];
        DAT_0000d238_1._6_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[0xf];
        DAT_0000d240 = s_GL013_Hit_Return_to_Quit_0000a24e[0x10];
        DAT_0000d240_1._0_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[0x11];
        DAT_0000d240_1._1_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[0x12];
        DAT_0000d240_1._2_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[0x13];
        DAT_0000d240_1._3_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[0x14];
        DAT_0000d240_1._4_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[0x15];
        DAT_0000d240_1._5_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[0x16];
        DAT_0000d240_1._6_1_ = s_GL013_Hit_Return_to_Quit_0000a24e[0x17];
        DAT_0000d248 = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0];
        DAT_0000d248_1._0_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[1];
        DAT_0000d248_1._1_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[2];
        DAT_0000d248_1._2_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[3];
        DAT_0000d248_1._3_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[4];
        DAT_0000d248_1._4_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[5];
        DAT_0000d248_1._5_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[6];
        DAT_0000d248_1._6_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[7];
        DAT_0000d250 = s_GL091_Ledger_File_Does_Not_Exist_0000a267[8];
        DAT_0000d250_1._0_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[9];
        DAT_0000d250_1._1_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[10];
        DAT_0000d250_1._2_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0xb];
        DAT_0000d250_1._3_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0xc];
        DAT_0000d250_1._4_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0xd];
        DAT_0000d250_1._5_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0xe];
        DAT_0000d250_1._6_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0xf];
        DAT_0000d258 = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x10];
        DAT_0000d258_1._0_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x11];
        DAT_0000d258_1._1_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x12];
        DAT_0000d258_1._2_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x13];
        DAT_0000d258_1._3_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x14];
        DAT_0000d258_1._4_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x15];
        DAT_0000d258_1._5_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x16];
        DAT_0000d258_1._6_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x17];
        DAT_0000d260 = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x18];
        DAT_0000d260_1._0_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x19];
        DAT_0000d260_1._1_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x1a];
        DAT_0000d260_1._2_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x1b];
        DAT_0000d260_1._3_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x1c];
        DAT_0000d260_1._4_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x1d];
        DAT_0000d260_1._5_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x1e];
        DAT_0000d260_1._6_1_ = s_GL091_Ledger_File_Does_Not_Exist_0000a267[0x1f];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x964f;
        _memset(&_gl090b__b_183,0x20,0x38);
        DAT_0000d2a8 = s_Detail_Trial_Balance_0000a288[0];
        DAT_0000d2a8_1._0_1_ = s_Detail_Trial_Balance_0000a288[1];
        DAT_0000d2a8_1._1_1_ = s_Detail_Trial_Balance_0000a288[2];
        DAT_0000d2a8_1._2_1_ = s_Detail_Trial_Balance_0000a288[3];
        DAT_0000d2a8_1._3_1_ = s_Detail_Trial_Balance_0000a288[4];
        DAT_0000d2a8_1._4_1_ = s_Detail_Trial_Balance_0000a288[5];
        DAT_0000d2a8_1._5_1_ = s_Detail_Trial_Balance_0000a288[6];
        DAT_0000d2a8_1._6_1_ = s_Detail_Trial_Balance_0000a288[7];
        DAT_0000d2b0 = s_Detail_Trial_Balance_0000a288[8];
        DAT_0000d2b0_1._0_1_ = s_Detail_Trial_Balance_0000a288[9];
        DAT_0000d2b0_1._1_1_ = s_Detail_Trial_Balance_0000a288[10];
        DAT_0000d2b0_1._2_1_ = s_Detail_Trial_Balance_0000a288[0xb];
        DAT_0000d2b0_1._3_1_ = s_Detail_Trial_Balance_0000a288[0xc];
        DAT_0000d2b0_1._4_1_ = s_Detail_Trial_Balance_0000a288[0xd];
        DAT_0000d2b0_1._5_1_ = s_Detail_Trial_Balance_0000a288[0xe];
        DAT_0000d2b0_1._6_1_ = s_Detail_Trial_Balance_0000a288[0xf];
        DAT_0000d2b8 = s_Detail_Trial_Balance_0000a288[0x10];
        DAT_0000d2b8_1._0_1_ = s_Detail_Trial_Balance_0000a288[0x11];
        DAT_0000d2b8_1._1_1_ = s_Detail_Trial_Balance_0000a288[0x12];
        DAT_0000d2b8_1._2_1_ = s_Detail_Trial_Balance_0000a288[0x13];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9691;
        _memset(&DAT_0000d2bc,0x20,0x30);
        DAT_0000d2ec = s_Page_0000a29d[0];
        DAT_0000d2ec_1._0_1_ = s_Page_0000a29d[1];
        DAT_0000d2ec_1._1_1_ = s_Page_0000a29d[2];
        DAT_0000d2ec_1._2_1_ = s_Page_0000a29d[3];
        DAT_0000d2f0 = s_Page_0000a29d[4];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x96bc;
        _cob_move(&_cob_all_zero,&_gl090b__f_189);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x96d9;
        _memset(&DAT_0000d2f4,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x96f6;
        _memset(&DAT_0000d314,0x20,0x5a);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9713;
        _memset(&DAT_0000d36e,0x20,10);
        DAT_0000d378 = s_Account_0000a2a3[0];
        DAT_0000d378_1._0_1_ = s_Account_0000a2a3[1];
        DAT_0000d378_1._1_1_ = s_Account_0000a2a3[2];
        DAT_0000d378_1._2_1_ = s_Account_0000a2a3[3];
        DAT_0000d378_1._3_1_ = s_Account_0000a2a3[4];
        DAT_0000d378_1._4_1_ = s_Account_0000a2a3[5];
        DAT_0000d378_1._5_1_ = s_Account_0000a2a3[6];
        DAT_0000d378_1._6_1_ = s_Account_0000a2a3[7];
        DAT_0000d380 = s_Account_0000a2a3[8];
        DAT_0000d380_1 = s_Account_0000a2a3[9];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x974c;
        _memset(&DAT_0000d382,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x976b;
        _memcpy(&DAT_0000d38c,
                "<---------Name--------->      <---Current Balance--->    <--Last Year Balance->     <-Quarter "
                ,0x5e);
        DAT_0000d3ea = 0x30;
        DAT_0000d3eb = s__>_<_Quarter_0000a30d[0];
        DAT_0000d3eb_1._0_1_ = s__>_<_Quarter_0000a30d[1];
        DAT_0000d3eb_1._1_1_ = s__>_<_Quarter_0000a30d[2];
        DAT_0000d3eb_1._2_1_ = s__>_<_Quarter_0000a30d[3];
        DAT_0000d3eb_1._3_1_ = s__>_<_Quarter_0000a30d[4];
        DAT_0000d3eb_1._4_1_ = s__>_<_Quarter_0000a30d[5];
        DAT_0000d3eb_1._5_1_ = s__>_<_Quarter_0000a30d[6];
        DAT_0000d3eb_1._6_1_ = s__>_<_Quarter_0000a30d[7];
        DAT_0000d3f3 = s__>_<_Quarter_0000a30d[8];
        DAT_0000d3f3_1._0_1_ = s__>_<_Quarter_0000a30d[9];
        DAT_0000d3f3_1._1_1_ = s__>_<_Quarter_0000a30d[10];
        DAT_0000d3f3_1._2_1_ = s__>_<_Quarter_0000a30d[0xb];
        DAT_0000d3f7 = s__>_<_Quarter_0000a30d[0xc];
        DAT_0000d3f7_1 = s__>_<_Quarter_0000a30d[0xd];
        DAT_0000d3f9 = 0x30;
        DAT_0000d3fa = s__>_0000a31c[0];
        DAT_0000d3fa_1 = s__>_0000a31c[1];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x97cc;
        _memset(&DAT_0000d3fc,0x20,0x35);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x97eb;
        _memcpy(&DAT_0000d431,"Debit      Credit          Debit     Credit",0x2b);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x97fe;
        _cob_move(&_cob_all_zero,&_gl090b__f_206);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x981b;
        _memset(&DAT_0000d463,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x982e;
        _cob_move(&_cob_all_zero,&_gl090b__f_208);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x984b;
        _memset(&DAT_0000d470,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x985e;
        _cob_move(&_cob_all_zero,&_gl090b__f_210);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9871;
        _cob_move(&_cob_all_zero,&_gl090b__f_211);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x988e;
        _memset(&DAT_0000d4a5,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98a1;
        _cob_move(&_cob_all_zero,&_gl090b__f_213);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98b4;
        _cob_move(&_cob_all_zero,&_gl090b__f_214);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98d1;
        _memset(&DAT_0000d4c0,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x98e4;
        _cob_move(&_cob_all_zero,&_gl090b__f_216);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9901;
        _memset(&DAT_0000d4d1,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9914;
        _cob_move(&_cob_all_zero,&_gl090b__f_218);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9931;
        _memset(&DAT_0000d4e0,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9950;
        _memcpy(&DAT_0000d512,"=========== ===========    =========== ===========",0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9966;
        _memset(&_gl090b__b_534,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x997a;
        _cob_file_malloc(&_gl090b__h_PRINT_FILE,0,0);
        *_gl090b__h_PRINT_FILE = "print-file";
        _gl090b__h_PRINT_FILE[1] = &_gl090b__h_PRINT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x99b3;
        _memset(&_gl090b__h_PRINT_FILE_status,0x30,2);
        _gl090b__h_PRINT_FILE[2] = &_c_13;
        _gl090b__h_PRINT_FILE[3] = &_gl090b__f_18;
        _gl090b__h_PRINT_FILE[4] = 0;
        _gl090b__h_PRINT_FILE[10] = 0;
        _gl090b__h_PRINT_FILE[0xb] = 0x84;
        _gl090b__h_PRINT_FILE[6] = 0;
        *(undefined1 *)((long)_gl090b__h_PRINT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_gl090b__h_PRINT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_gl090b__h_PRINT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_gl090b__h_PRINT_FILE + 0x6f) = 0;
        *(undefined1 *)(_gl090b__h_PRINT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_gl090b__h_PRINT_FILE + 0x7c) = 0;
        *(undefined1 *)(_gl090b__h_PRINT_FILE + 0xf) = 0;
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9a7a;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x9a8d;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _gl090b__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x8fd;
      _cob_decimal_alloc(1,&local_10d0);
      *(int *)(_gl090b__module + 0x60) = *(int *)(_gl090b__module + 0x60) + 1;
      __gl090b__last_b_222 = local_10a8;
      __gl090b__last_b_230 = local_10b0;
      __gl090b__last_b_533 = local_10b8;
      __gl090b__last_b_488 = local_10c0;
      local_1010 = 0x38;
      local_1018 = 0x97b;
      _DAT_0000d0fe = 0x3130;
      DAT_0000d100 = 0x31;
      local_1000 = 0x11;
      local_1008 = &LAB_0000438f;
      local_10f0 = &local_1008;
      do {
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_96;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas005 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x22f7;
          _gl090b__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x232a;
        __gl090b__b_2 =
             (*_gl090b__call_acas005)
                       (local_10b0,&_gl090b__b_96,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x11) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_123;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas006 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2457;
          _gl090b__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x248e;
        __gl090b__b_2 =
             (*_gl090b__call_acas006)(local_10b0,0xd193,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x12) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_124;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas007 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x25bb;
          _gl090b__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x25f2;
        __gl090b__b_2 =
             (*_gl090b__call_acas007)(local_10b0,0xd194,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x13) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_125;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas008 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x271f;
          _gl090b__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2756;
        __gl090b__b_2 =
             (*_gl090b__call_acas008)(local_10b0,0xd195,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x14) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_126;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas010 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2883;
          _gl090b__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x28ba;
        __gl090b__b_2 =
             (*_gl090b__call_acas010)(local_10b0,0xd196,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x15) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_127;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas011 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x29e0;
          _gl090b__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2a17;
        __gl090b__b_2 =
             (*_gl090b__call_acas011)(local_10b0,0xd197,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x16) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_128;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas012 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2b44;
          _gl090b__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2b7b;
        __gl090b__b_2 =
             (*_gl090b__call_acas012)(local_10b0,0xd198,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x17) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_129;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas013 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2ca8;
          _gl090b__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2cdf;
        __gl090b__b_2 =
             (*_gl090b__call_acas013)(local_10b0,0xd199,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x18) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_130;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas014 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2e0c;
          _gl090b__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2e43;
        __gl090b__b_2 =
             (*_gl090b__call_acas014)(local_10b0,0xd19a,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x19) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_131;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas015 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2f70;
          _gl090b__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2fa7;
        __gl090b__b_2 =
             (*_gl090b__call_acas015)(local_10b0,0xd19b,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x1a) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_135;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas016 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x30d4;
          _gl090b__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x310b;
        __gl090b__b_2 =
             (*_gl090b__call_acas016)(local_10b0,0xd19f,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x1b) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_132;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas017 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3238;
          _gl090b__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x326f;
        __gl090b__b_2 =
             (*_gl090b__call_acas017)(local_10b0,0xd19c,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x1c) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_136;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas019 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x339c;
          _gl090b__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x33d3;
        __gl090b__b_2 =
             (*_gl090b__call_acas019)(local_10b0,0xd1a0,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x1d) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_133;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas022 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3500;
          _gl090b__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3537;
        __gl090b__b_2 =
             (*_gl090b__call_acas022)(local_10b0,0xd19d,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x1e) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_132;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas023 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3664;
          _gl090b__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x369b;
        __gl090b__b_2 =
             (*_gl090b__call_acas023)(local_10b0,0xd19c,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x1f) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_137;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas026 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x37c8;
          _gl090b__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x37ff;
        __gl090b__b_2 =
             (*_gl090b__call_acas026)(local_10b0,0xd1a1,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x20) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_138;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas029 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x392c;
          _gl090b__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3963;
        __gl090b__b_2 =
             (*_gl090b__call_acas029)(local_10b0,0xd1a2,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x21) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_137;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas030 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3a90;
          _gl090b__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3ac7;
        __gl090b__b_2 =
             (*_gl090b__call_acas030)(local_10b0,0xd1a1,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x22) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_134;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas032 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x3bf4;
          _gl090b__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3c2b;
        __gl090b__b_2 =
             (*_gl090b__call_acas032)(local_10b0,0xd19e,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 1) == 0x23) {
          local_1100 = (code *)*local_10f0;
          goto LAB_00009c88;
        }
        _DAT_0000d0fe = 0x3130;
        DAT_0000d100 = 0x32;
        ppuVar4 = local_10f0 + 2;
        *(undefined4 *)(local_10f0 + 3) = 0xf;
        *ppuVar4 = &LAB_00003c9a;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_28 = &_gl090b__f_488;
        local_20 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 4;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas000 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x203a;
          _gl090b__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2066;
        __gl090b__b_2 =
             (*_gl090b__call_acas000)(local_10b0,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        if (*(int *)(local_10f0 + 3) == 0xf) {
          local_1100 = (code *)*ppuVar4;
          goto LAB_00009c88;
        }
        DAT_0000cd33 = 0x31;
        _DAT_0000c5d8 = local_10b0;
        local_38 = &_gl090b__f_230;
        local_30 = &_gl090b__f_135;
        local_28 = &_gl090b__f_25;
        _DAT_0000c5f0 = local_10c0;
        local_20 = &_gl090b__f_488;
        local_18 = &_gl090b__f_139;
        *(undefined4 *)(local_10c8 + 0x7c) = 5;
        *(undefined4 *)(local_10c8 + 0xac) = 0;
        if ((*(uint *)(local_10c8 + 0x78) & 0xb00) == 0xb00) {
          *(undefined4 *)(local_10c8 + 0x78) = 0;
        }
        bVar6 = true;
        if (_gl090b__call_acas004 != (code *)0x0) {
          bVar6 = *(int *)(local_10c8 + 0x90) == 1;
        }
        if (bVar6) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2193;
          _gl090b__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21ca;
        __gl090b__b_2 =
             (*_gl090b__call_acas004)(local_10b0,0xd19f,&_gl090b__b_25,local_10c0,&_gl090b__b_139);
        ppuVar1 = local_10f0 + 3;
        local_10f0 = ppuVar4;
      } while (*(int *)ppuVar1 != 0x10);
      local_1100 = (code *)*ppuVar4;
LAB_00009c88:
                    /* WARNING: Could not recover jumptable at 0x00009c8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*local_1100)();
      return uVar5;
    }
    local_1098 = 0xffffffff;
  }
LAB_00009c5a:
  if (*(long *)PTR____stack_chk_guard_0000b000 == local_10) {
    return (ulong)local_1098;
  }
LAB_00009c91:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00009c96;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl090b_module_init
// Address:  00009ca0
// ========================================

void _gl090b_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl090b";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:09";
  *(char **)(param_1 + 0x20) = "gl090b.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db09;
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
// Address:  00009e0f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000c000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00009e15
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000c008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00009e1b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000c010)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00009e21
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000c018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00009e27
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_0000c020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00009e2d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000c028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00009e33
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000c030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00009e39
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000c038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00009e3f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000c040)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  00009e45
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000c048)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  00009e4b
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000c050)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  00009e51
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000c058)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  00009e57
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_0000c060)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  00009e5d
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000c068)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  00009e63
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000c070)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00009e69
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000c078)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00009e6f
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000c080)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00009e75
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000c088)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00009e7b
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000c090)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  00009e81
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000c098)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00009e87
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000c0a0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00009e8d
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000c0a8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00009e93
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000c0b0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00009e99
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000c0b8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00009e9f
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009e9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000c0c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00009ea5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ea5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000c0c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00009eab
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009eab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000c0d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00009eb1
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009eb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000c0d8)();
  return;
}


// ========================================
// Function: _cob_sub
// Address:  00009eb7
// ========================================

void _cob_sub(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009eb7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000c0e0)();
  return;
}


// ========================================
// Function: _cob_sys_system
// Address:  00009ebd
// ========================================

void _cob_sys_system(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ebd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sub_5_0000c0e8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00009ec3
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00009ec3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_system_5_0000c0f0)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  00009ec9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009ec9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_0000c0f8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00009ecf
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00009ecf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000c100)();
  return pvVar1;
}



// Summary: 37 functions decompiled, 0 failed
