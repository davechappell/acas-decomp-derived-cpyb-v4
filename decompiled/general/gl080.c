// Ghidra decompiled output for: general_gl080.dylib
// Decompiled at: Mon Apr 06 14:47:55 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("gl080.cbl","3.2",0);
  return;
}


// ========================================
// Function: _gl080
// Address:  00000710
// ========================================

void _gl080(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  _gl080_(0,local_30,local_38,local_40,local_48);
  return;
}


// ========================================
// Function: _gl080_
// Address:  000007d0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _gl080_(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,long param_5)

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
  code *local_1170;
  code **local_1118;
  undefined8 local_1110;
  undefined *local_1108;
  undefined *local_1100;
  undefined8 local_10f8;
  undefined8 local_10f0;
  long local_10e8;
  long local_10e0;
  undefined8 *local_10d8;
  long local_10d0;
  undefined8 local_10c8;
  int local_10c0;
  uint local_10bc;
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
  local_10c0 = param_1;
  auVar9 = ____chkstk_darwin();
  local_10d0 = auVar9._8_8_;
  lVar1 = -auVar9._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_0000d008;
  local_10f0 = 0;
  local_10f8 = 0;
  local_10e0 = param_5;
  local_10d8 = param_4;
  local_10c8 = param_2;
  if (local_10c0 < 0) {
    if (local_10c0 == -10) {
      local_10bc = 0;
    }
    else {
      if (local_10c0 != -0x14) {
        if (_gl080__initialized == 0) {
          local_10bc = 0;
          goto LAB_0000bf9e;
        }
        if ((_gl080__module != 0) && (*(int *)(_gl080__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_0000d008 != local_10) goto LAB_0000bfd5;
          *(undefined8 *)((long)&local_10 + lVar1) = 0xbe08;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_gl080__h_ARCHIVE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xbe2f;
          _cob_close(_gl080__h_ARCHIVE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe3f;
        _cob_file_free(&_gl080__h_ARCHIVE,0);
        if (*(char *)((long)_gl080__h_WORK_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar1) = 0xbe66;
          _cob_close(_gl080__h_WORK_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbe76;
        _cob_file_free(&_gl080__h_WORK_FILE,0);
        _gl080__call_acas032 = (code *)0x0;
        _gl080__call_acas030 = (code *)0x0;
        _gl080__call_acas029 = (code *)0x0;
        _gl080__call_acas026 = (code *)0x0;
        _gl080__call_acas023 = (code *)0x0;
        _gl080__call_acas022 = (code *)0x0;
        _gl080__call_acas019 = (code *)0x0;
        _gl080__call_acas017 = (code *)0x0;
        _gl080__call_acas016 = (code *)0x0;
        _gl080__call_acas015 = (code *)0x0;
        _gl080__call_acas014 = (code *)0x0;
        _gl080__call_acas013 = (code *)0x0;
        _gl080__call_acas012 = (code *)0x0;
        _gl080__call_acas011 = (code *)0x0;
        _gl080__call_acas010 = (code *)0x0;
        _gl080__call_acas008 = (code *)0x0;
        _gl080__call_acas007 = (code *)0x0;
        _gl080__call_acas006 = (code *)0x0;
        _gl080__call_acas005 = (code *)0x0;
        _gl080__call_acas004 = (code *)0x0;
        _gl080__call_acas000 = (code *)0x0;
        _gl080__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbf73;
        _cob_module_free(&_gl080__module);
        _gl080__initialized = 0;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0xbf89;
      _cob_decimal_clear(_dc_1);
      _dc_1 = (undefined *)0x0;
      local_10bc = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar1) = 0x883;
    iVar6 = _cob_module_global_enter(&_gl080__module,&local_10e8,0,local_10c0,0);
    if (iVar6 == 0) {
      *(undefined ***)(_gl080__module + 8) = &local_38;
      local_1020 = 0;
      local_1028 = &LAB_0000b195;
      if (_gl080__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb1c2;
        _gl080_module_init(_gl080__module);
        *(undefined8 *)(_gl080__module + 0x38) = 0;
        *(undefined **)(_gl080__module + 0x40) = &_gl080__f_705;
        *(undefined8 *)(_gl080__module + 0x48) = 0;
        *(undefined8 *)(_gl080__module + 0x98) = 0;
        *(undefined8 *)(_gl080__module + 0xa0) = 0;
        *(undefined8 *)(_gl080__module + 0xa8) = 0;
        *(undefined8 *)(_gl080__module + 0xb0) = 0;
        *(undefined8 *)(_gl080__module + 0xc0) = 0;
        *(undefined8 *)(_gl080__module + 0xb8) = 0;
        *(undefined8 *)(_gl080__module + 200) = 0;
        *(undefined8 *)(_gl080__module + 0xd0) = 0;
        *(undefined8 *)(_gl080__module + 0xd8) = 0;
        *(undefined8 *)(_gl080__module + 0xe0) = 0;
        *(undefined8 *)(_gl080__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb2c4;
        _cob_set_cancel(_gl080__module);
        _gl080__b_2 = 0;
        _gl080__b_31 = s_gl080__3_02_04__0000c8d6[0];
        _gl080__b_31_1._0_1_ = s_gl080__3_02_04__0000c8d6[1];
        _gl080__b_31_1._1_1_ = s_gl080__3_02_04__0000c8d6[2];
        _gl080__b_31_1._2_1_ = s_gl080__3_02_04__0000c8d6[3];
        _gl080__b_31_1._3_1_ = s_gl080__3_02_04__0000c8d6[4];
        _gl080__b_31_1._4_1_ = s_gl080__3_02_04__0000c8d6[5];
        _gl080__b_31_1._5_1_ = s_gl080__3_02_04__0000c8d6[6];
        _gl080__b_31_1._6_1_ = s_gl080__3_02_04__0000c8d6[7];
        DAT_0000e8d8 = s_gl080__3_02_04__0000c8d6[8];
        DAT_0000e8d8_1._0_1_ = s_gl080__3_02_04__0000c8d6[9];
        DAT_0000e8d8_1._1_1_ = s_gl080__3_02_04__0000c8d6[10];
        DAT_0000e8d8_1._2_1_ = s_gl080__3_02_04__0000c8d6[0xb];
        DAT_0000e8dc = s_gl080__3_02_04__0000c8d6[0xc];
        DAT_0000e8dc_1 = s_gl080__3_02_04__0000c8d6[0xd];
        DAT_0000e8de = s_gl080__3_02_04__0000c8d6[0xe];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb318;
        _memset(&_gl080__b_32,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb32e;
        _memset(&_gl080__b_33,0x30,2);
        _gl080__b_34 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb34b;
        _memset(&_gl080__b_35,0x20,0x19);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb361;
        _memset(&_gl080__b_36,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb377;
        _memset(&_gl080__b_37,0x30,8);
        DAT_0000eb48 = 0x30;
        DAT_0000eb49 = 0x20;
        DAT_0000eb4a = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3a6;
        _memset(&DAT_0000eb4b,0x20,0x1d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3b2;
        _cob_set_packed_zero(&_gl080__f_50);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3be;
        _cob_set_packed_zero(&_gl080__f_51);
        local_1110 = 6;
        local_1108 = &DAT_0000eb74;
        local_1100 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb3f5;
        _cob_set_packed_zero(&local_1110);
        local_1110 = 6;
        local_1108 = &DAT_0000eb7a;
        local_1100 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb42c;
        _cob_set_packed_zero(&local_1110);
        local_1110 = 6;
        local_1108 = &DAT_0000eb80;
        local_1100 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb463;
        _cob_set_packed_zero(&local_1110);
        local_1110 = 6;
        local_1108 = &DAT_0000eb86;
        local_1100 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb49a;
        _cob_set_packed_zero(&local_1110);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb4b4;
        _memset(&DAT_0000eb8c,0x20,0x32);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb4ca;
        _memset(&_gl080__b_60,0x30,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb4e1;
        _memset(&DAT_0000ebcc,0,0x10);
        local_1110 = 6;
        local_1108 = &DAT_0000ebdc;
        local_1100 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb518;
        _cob_set_packed_zero(&local_1110);
        local_1110 = 6;
        local_1108 = &DAT_0000ebe2;
        local_1100 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb54f;
        _cob_set_packed_zero(&local_1110);
        local_1110 = 6;
        local_1108 = &DAT_0000ebe8;
        local_1100 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb586;
        _cob_set_packed_zero(&local_1110);
        local_1110 = 6;
        local_1108 = &DAT_0000ebee;
        local_1100 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb5bd;
        _cob_set_packed_zero(&local_1110);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb5d7;
        _memset(&DAT_0000ebf4,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb5f1;
        _memset(&DAT_0000ec0c,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb60b;
        _memset(&DAT_0000ec0e,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb625;
        _memset(&DAT_0000ec10,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb63f;
        _memset(&DAT_0000ec18,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb659;
        _memset(&DAT_0000ec1b,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb66f;
        _memset(&_gl080__b_96,0x30,0xf);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb689;
        _memset(&DAT_0000ec2f,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb6a3;
        _memset(&DAT_0000ec39,0x30,0x1a);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb6bd;
        _memset(&DAT_0000ec53,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb6d7;
        _memset(&DAT_0000ec73,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb6f1;
        _memset(&DAT_0000ec7b,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb70b;
        _memset(&DAT_0000ec7d,0x30,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb721;
        _memset(&_gl080__b_113,0x20,0x10);
        _gl080__b_130 = 0x31;
        DAT_0000eca1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb749;
        _memset(&DAT_0000eca2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb75f;
        _memset(&_gl080__b_136,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb775;
        _memset(&_gl080__b_289,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb78b;
        _memset(&_gl080__b_290,0x20,0x16);
        _gl080__b_312 = s_GL012_Note_and_hit_Return_0000c8e6[0];
        _gl080__b_312_1._0_1_ = s_GL012_Note_and_hit_Return_0000c8e6[1];
        _gl080__b_312_1._1_1_ = s_GL012_Note_and_hit_Return_0000c8e6[2];
        _gl080__b_312_1._2_1_ = s_GL012_Note_and_hit_Return_0000c8e6[3];
        _gl080__b_312_1._3_1_ = s_GL012_Note_and_hit_Return_0000c8e6[4];
        _gl080__b_312_1._4_1_ = s_GL012_Note_and_hit_Return_0000c8e6[5];
        _gl080__b_312_1._5_1_ = s_GL012_Note_and_hit_Return_0000c8e6[6];
        _gl080__b_312_1._6_1_ = s_GL012_Note_and_hit_Return_0000c8e6[7];
        DAT_0000ecf8 = s_GL012_Note_and_hit_Return_0000c8e6[8];
        DAT_0000ecf8_1._0_1_ = s_GL012_Note_and_hit_Return_0000c8e6[9];
        DAT_0000ecf8_1._1_1_ = s_GL012_Note_and_hit_Return_0000c8e6[10];
        DAT_0000ecf8_1._2_1_ = s_GL012_Note_and_hit_Return_0000c8e6[0xb];
        DAT_0000ecf8_1._3_1_ = s_GL012_Note_and_hit_Return_0000c8e6[0xc];
        DAT_0000ecf8_1._4_1_ = s_GL012_Note_and_hit_Return_0000c8e6[0xd];
        DAT_0000ecf8_1._5_1_ = s_GL012_Note_and_hit_Return_0000c8e6[0xe];
        DAT_0000ecf8_1._6_1_ = s_GL012_Note_and_hit_Return_0000c8e6[0xf];
        DAT_0000ed00 = s_GL012_Note_and_hit_Return_0000c8e6[0x10];
        DAT_0000ed00_1._0_1_ = s_GL012_Note_and_hit_Return_0000c8e6[0x11];
        DAT_0000ed00_1._1_1_ = s_GL012_Note_and_hit_Return_0000c8e6[0x12];
        DAT_0000ed00_1._2_1_ = s_GL012_Note_and_hit_Return_0000c8e6[0x13];
        DAT_0000ed00_1._3_1_ = s_GL012_Note_and_hit_Return_0000c8e6[0x14];
        DAT_0000ed00_1._4_1_ = s_GL012_Note_and_hit_Return_0000c8e6[0x15];
        DAT_0000ed00_1._5_1_ = s_GL012_Note_and_hit_Return_0000c8e6[0x16];
        DAT_0000ed00_1._6_1_ = s_GL012_Note_and_hit_Return_0000c8e6[0x17];
        DAT_0000ed08 = s_GL012_Note_and_hit_Return_0000c8e6[0x18];
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb7dd;
        _memcpy(&DAT_0000ed09,"GL081 File Error On Writing Work/Post. Aborting Phase.",0x36);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb7f9;
        _memcpy(&DAT_0000ed3f,"GL082 Post record size not same as Work file",0x2c);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb815;
        _memcpy(&DAT_0000ed6b,"GL083 You need to fix this before continuing",0x2c);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb834;
        _memcpy(&DAT_0000ed97,
                "GL084 Enter <0> to signify change made or <9> to abort this run :- [ ]",0x46);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb853;
        _memcpy(&DAT_0000eddd,"GL085 Ensure Archive USB Memory Stick is in path",0x30);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb872;
        _memcpy(&DAT_0000ee0d,"GL086 Ensure you have done a file backup prior to running!!!",0x3c);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb891;
        _memcpy(&DAT_0000ee49,"GL087 Hit Escape or press A to abort",0x24);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb8b0;
        _memcpy(&DAT_0000ee6d,"GL088 Batches present that have NOT been proofed or posted !",0x3c);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb8c6;
        _memset(&_gl080__b_322,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb8dd;
        _memset(&DAT_0000eeb3,0,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb8f7;
        _memset(&DAT_0000eeb7,0x30,2);
        DAT_0000eeb9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb918;
        _memset(&DAT_0000eeba,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb932;
        _memset(&DAT_0000eec2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb94f;
        _memset(&DAT_0000f0cf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb96c;
        _memset(&DAT_0000f2dc,0x20,0x16);
        DAT_0000f2f2 = 0x20;
        DAT_0000f2f3 = 0x30;
        DAT_0000f2f4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb99e;
        _memset(&DAT_0000f2f5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb9bb;
        _memset(&DAT_0000f2f8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb9d8;
        _memset(&DAT_0000f2fd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xb9f5;
        _memset(&DAT_0000f4fd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba12;
        _memset(&DAT_0000f502,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba2f;
        _memset(&DAT_0000f542,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba4c;
        _memset(&DAT_0000f629,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba69;
        _memset(&DAT_0000f62b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xba86;
        _memset(&DAT_0000f632,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbaa3;
        _memset(&DAT_0000f63e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbac0;
        _memset(&DAT_0000f64a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbadd;
        _memset(&DAT_0000f656,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbafa;
        _memset(&DAT_0000f676,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb17;
        _memset(&DAT_0000f6b6,0x20,5);
        DAT_0000f6bb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb3b;
        _memset(&DAT_0000f6bc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb51;
        _memset(&_gl080__b_705,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb65;
        _cob_file_malloc(&_gl080__h_ARCHIVE,0,0);
        *_gl080__h_ARCHIVE = "archive";
        _gl080__h_ARCHIVE[1] = &_gl080__h_ARCHIVE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbb9e;
        _memset(&_gl080__h_ARCHIVE_status,0x30,2);
        _DAT_0000e650 = local_10e0 + 0x63c;
        _gl080__h_ARCHIVE[2] = &_gl080__f_664;
        _gl080__h_ARCHIVE[3] = &_gl080__f_28;
        _gl080__h_ARCHIVE[4] = 0;
        _gl080__h_ARCHIVE[10] = 0;
        _gl080__h_ARCHIVE[0xb] = 0x4e;
        _gl080__h_ARCHIVE[6] = 0;
        *(undefined1 *)((long)_gl080__h_ARCHIVE + 0x6c) = 1;
        *(undefined1 *)((long)_gl080__h_ARCHIVE + 0x6d) = 1;
        *(undefined1 *)((long)_gl080__h_ARCHIVE + 0x6e) = 0;
        *(undefined1 *)((long)_gl080__h_ARCHIVE + 0x6f) = 0;
        *(undefined1 *)(_gl080__h_ARCHIVE + 0xe) = 0;
        *(undefined1 *)((long)_gl080__h_ARCHIVE + 0x7c) = 0;
        *(undefined1 *)(_gl080__h_ARCHIVE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbc73;
        _cob_file_malloc(&_gl080__h_WORK_FILE,0,0);
        *_gl080__h_WORK_FILE = "work-file";
        _gl080__h_WORK_FILE[1] = &_gl080__h_WORK_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbcac;
        _memset(&_gl080__h_WORK_FILE_status,0x30,2);
        _DAT_0000e668 = &UNK_00002db8 + local_10e0;
        _gl080__h_WORK_FILE[2] = &_gl080__f_683;
        _gl080__h_WORK_FILE[3] = &_gl080__f_30;
        _gl080__h_WORK_FILE[4] = 0;
        _gl080__h_WORK_FILE[10] = 0x65;
        _gl080__h_WORK_FILE[0xb] = 0x65;
        _gl080__h_WORK_FILE[6] = 0;
        *(undefined1 *)((long)_gl080__h_WORK_FILE + 0x6c) = 0;
        *(undefined1 *)((long)_gl080__h_WORK_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_gl080__h_WORK_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_gl080__h_WORK_FILE + 0x6f) = 0;
        *(undefined1 *)(_gl080__h_WORK_FILE + 0xe) = 0;
        *(undefined1 *)((long)_gl080__h_WORK_FILE + 0x7c) = 0;
        *(undefined1 *)(_gl080__h_WORK_FILE + 0xf) = 1;
        _dc_1 = &_kc_1;
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd87;
        _cob_decimal_init(&_kc_1);
        *(undefined8 *)((long)&local_10 + lVar1) = 0xbd9a;
        _cob_decimal_set_field(_dc_1,&_c_1);
        _gl080__initialized = 1;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x90f;
      _cob_decimal_alloc(2,&local_10f0,&local_10f8);
      *(int *)(_gl080__module + 0x60) = *(int *)(_gl080__module + 0x60) + 1;
      __gl080__last_b_393 = local_10c8;
      __gl080__last_b_401 = local_10d0;
      __gl080__last_b_704 = local_10d8;
      __gl080__last_b_659 = local_10e0;
      *(undefined8 *)((long)&local_10 + lVar1) = 0x971;
      _cob_set_environment(&_c_2);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x984;
      _cob_set_environment(&_c_4,&_c_3);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9c6;
      _cob_display_field(&_gl080__f_31,0x400,"pf",&_c_5);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x9f3;
      _cob_display_field(&_c_7,0,"pf",&_c_8,&_c_6);
      local_1118 = &local_1018;
      local_1010 = 0x39;
      local_1018 = (code *)&LAB_00000a29;
      _DAT_0000ecdc = *local_10d8;
      _DAT_0000ece4 = *(undefined2 *)(local_10d8 + 1);
      *(undefined8 *)((long)&local_10 + lVar1) = 0x3f19;
      iVar6 = _cob_cmp_numdisp(local_10d0 + 0x147,1,0,0);
      if (iVar6 == 0) {
        *(undefined1 *)(local_10d0 + 0x147) = 0x31;
      }
      *(undefined8 *)((long)&local_10 + lVar1) = 0x3f49;
      iVar6 = _cob_cmp_numdisp(local_10d0 + 0x147,1,1,0);
      if (iVar6 != 0) {
        *(undefined8 *)((long)&local_10 + lVar1) = 0x3f72;
        iVar6 = _cob_cmp_numdisp(local_10d0 + 0x147,1,2,0);
        uVar3 = _DAT_0000ecdc;
        if (iVar6 == 0) {
          uVar2 = DAT_0000ecdc;
          _gl080__b_290 = DAT_0000ecdc;
          uVar5 = DAT_0000ecdf;
          _DAT_0000ecdc = CONCAT62(DAT_0000ecdc_2,uVar5);
          uVar4 = _DAT_0000ecdc;
          _DAT_0000ece1 = SUB83(uVar3,5);
          _DAT_0000ecdc = CONCAT23(uVar2,(int3)uVar4);
        }
        else {
          _DAT_0000ecdc =
               CONCAT44(SUB84(s_ccyy_mm_dd_0000c802._0_8_,4),*(undefined4 *)((long)local_10d8 + 6));
          uVar3 = _DAT_0000ecdc;
          DAT_0000ecdc_2._5_1_ = SUB81(s_ccyy_mm_dd_0000c802._0_8_,7);
          _DAT_0000ecdc = (undefined5)uVar3;
          _DAT_0000ecdc = CONCAT25(*(undefined2 *)((long)local_10d8 + 3),_DAT_0000ecdc);
          _DAT_0000ece4 = *(undefined2 *)local_10d8;
        }
      }
      if (local_1010 == 0x39) {
        local_1170 = local_1018;
      }
      else {
        while( true ) {
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_28 = &_gl080__f_659;
          local_20 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 4;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas000 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x410f;
            _gl080__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x413b;
          _gl080__b_2 = (*_gl080__call_acas000)(local_10d0,&_gl080__b_322,local_10e0,&_gl080__b_130)
          ;
          if (*(int *)(local_1118 + 1) == 0x3e) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_126;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas004 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 17000;
            _gl080__call_acas004 = (code *)_cob_resolve_cobol("acas004",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x429f;
          _gl080__b_2 = (*_gl080__call_acas004)
                                  (local_10d0,0xec9c,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x3f) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_37;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas005 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x43cc;
            _gl080__call_acas005 = (code *)_cob_resolve_cobol("acas005",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x43ff;
          _gl080__b_2 = (*_gl080__call_acas005)
                                  (local_10d0,&_gl080__b_37,&_gl080__b_322,local_10e0,&_gl080__b_130
                                  );
          if (*(int *)(local_1118 + 1) == 0x40) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_96;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas006 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x452c;
            _gl080__call_acas006 = (code *)_cob_resolve_cobol("acas006",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x455f;
          _gl080__b_2 = (*_gl080__call_acas006)
                                  (local_10d0,&_gl080__b_96,&_gl080__b_322,local_10e0,&_gl080__b_130
                                  );
          if (*(int *)(local_1118 + 1) == 0x41) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_60;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas007 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x468c;
            _gl080__call_acas007 = (code *)_cob_resolve_cobol("acas007",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x46bf;
          _gl080__b_2 = (*_gl080__call_acas007)
                                  (local_10d0,&_gl080__b_60,&_gl080__b_322,local_10e0,&_gl080__b_130
                                  );
          if (*(int *)(local_1118 + 1) == 0x42) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_116;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas008 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x47ec;
            _gl080__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4823;
          _gl080__b_2 = (*_gl080__call_acas008)
                                  (local_10d0,0xec92,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x43) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_117;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas010 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4950;
            _gl080__call_acas010 = (code *)_cob_resolve_cobol("acas010",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4987;
          _gl080__b_2 = (*_gl080__call_acas010)
                                  (local_10d0,0xec93,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x44) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_118;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas011 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4aad;
            _gl080__call_acas011 = (code *)_cob_resolve_cobol("acas011",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4ae4;
          _gl080__b_2 = (*_gl080__call_acas011)
                                  (local_10d0,0xec94,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x45) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_119;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas012 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4c11;
            _gl080__call_acas012 = (code *)_cob_resolve_cobol("acas012",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4c48;
          _gl080__b_2 = (*_gl080__call_acas012)
                                  (local_10d0,0xec95,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x46) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_120;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas013 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4d75;
            _gl080__call_acas013 = (code *)_cob_resolve_cobol("acas013",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4dac;
          _gl080__b_2 = (*_gl080__call_acas013)
                                  (local_10d0,0xec96,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x47) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_121;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas014 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x4ed9;
            _gl080__call_acas014 = (code *)_cob_resolve_cobol("acas014",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x4f10;
          _gl080__b_2 = (*_gl080__call_acas014)
                                  (local_10d0,0xec97,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x48) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_122;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas015 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x503d;
            _gl080__call_acas015 = (code *)_cob_resolve_cobol("acas015",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5074;
          _gl080__b_2 = (*_gl080__call_acas015)
                                  (local_10d0,0xec98,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x49) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_126;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas016 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x51a1;
            _gl080__call_acas016 = (code *)_cob_resolve_cobol("acas016",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x51d8;
          _gl080__b_2 = (*_gl080__call_acas016)
                                  (local_10d0,0xec9c,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x4a) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_123;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas017 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5305;
            _gl080__call_acas017 = (code *)_cob_resolve_cobol("acas017",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x533c;
          _gl080__b_2 = (*_gl080__call_acas017)
                                  (local_10d0,0xec99,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x4b) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_127;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas019 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5469;
            _gl080__call_acas019 = (code *)_cob_resolve_cobol("acas019",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x54a0;
          _gl080__b_2 = (*_gl080__call_acas019)
                                  (local_10d0,0xec9d,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x4c) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_124;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas022 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x55cd;
            _gl080__call_acas022 = (code *)_cob_resolve_cobol("acas022",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5604;
          _gl080__b_2 = (*_gl080__call_acas022)
                                  (local_10d0,0xec9a,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x4d) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_123;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas023 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5731;
            _gl080__call_acas023 = (code *)_cob_resolve_cobol("acas023",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5768;
          _gl080__b_2 = (*_gl080__call_acas023)
                                  (local_10d0,0xec99,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x4e) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_128;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas026 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5895;
            _gl080__call_acas026 = (code *)_cob_resolve_cobol("acas026",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x58cc;
          _gl080__b_2 = (*_gl080__call_acas026)
                                  (local_10d0,0xec9e,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x4f) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_129;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas029 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x59f9;
            _gl080__call_acas029 = (code *)_cob_resolve_cobol("acas029",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5a30;
          _gl080__b_2 = (*_gl080__call_acas029)
                                  (local_10d0,0xec9f,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x50) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_128;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas030 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5b5d;
            _gl080__call_acas030 = (code *)_cob_resolve_cobol("acas030",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5b94;
          _gl080__b_2 = (*_gl080__call_acas030)
                                  (local_10d0,0xec9e,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x51) {
            local_1170 = *local_1118;
            goto LAB_0000bfcc;
          }
          DAT_0000f2f3 = 0x31;
          _DAT_0000e5d8 = local_10d0;
          local_38 = &_gl080__f_401;
          local_30 = &_gl080__f_125;
          local_28 = &_gl080__f_322;
          _DAT_0000e638 = local_10e0;
          local_20 = &_gl080__f_659;
          local_18 = &_gl080__f_130;
          *(undefined4 *)(local_10e8 + 0x7c) = 5;
          *(undefined4 *)(local_10e8 + 0xac) = 0;
          if ((*(uint *)(local_10e8 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_10e8 + 0x78) = 0;
          }
          bVar8 = true;
          if (_gl080__call_acas032 != (code *)0x0) {
            bVar8 = *(int *)(local_10e8 + 0x90) == 1;
          }
          if (bVar8) {
            *(undefined8 *)((long)&local_10 + lVar1) = 0x5cc1;
            _gl080__call_acas032 = (code *)_cob_resolve_cobol("acas032",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar1) = 0x5cf8;
          _gl080__b_2 = (*_gl080__call_acas032)
                                  (local_10d0,0xec9b,&_gl080__b_322,local_10e0,&_gl080__b_130);
          if (*(int *)(local_1118 + 1) == 0x52) break;
          _DAT_0000f6be = 0x3130;
          DAT_0000f6c0 = 0x32;
          *(undefined4 *)(local_1118 + 3) = 0x3e;
          local_1118[2] = (code *)&LAB_00005d67;
          local_1118 = local_1118 + 2;
        }
        local_1170 = *local_1118;
      }
LAB_0000bfcc:
                    /* WARNING: Could not recover jumptable at 0x0000bfd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*local_1170)();
      return uVar7;
    }
    local_10bc = 0xffffffff;
  }
LAB_0000bf9e:
  if (*(long *)PTR____stack_chk_guard_0000d008 == local_10) {
    return (ulong)local_10bc;
  }
LAB_0000bfd5:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar1) = &UNK_0000bfda;
  ___stack_chk_fail();
}


// ========================================
// Function: _gl080_module_init
// Address:  0000bfe0
// ========================================

void _gl080_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "gl080";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:08";
  *(char **)(param_1 + 0x20) = "gl080.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 2000;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db08;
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
// Address:  0000c14f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c14f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_0000e000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000c155
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c155. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_0000e008)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  0000c15b
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c15b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_0000e010)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000c161
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c161. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_0000e018)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000c167
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c167. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_0000e020)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  0000c16d
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c16d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_0000e028)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  0000c173
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c173. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_0000e030)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000c179
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c179. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_0000e038)();
  return;
}


// ========================================
// Function: _cob_decimal_add
// Address:  0000c17f
// ========================================

void _cob_decimal_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c17f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_0000e040)();
  return;
}


// ========================================
// Function: _cob_decimal_alloc
// Address:  0000c185
// ========================================

void _cob_decimal_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c185. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_add_5_0000e048)();
  return;
}


// ========================================
// Function: _cob_decimal_clear
// Address:  0000c18b
// ========================================

void _cob_decimal_clear(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c18b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_alloc_5_0000e050)();
  return;
}


// ========================================
// Function: _cob_decimal_div
// Address:  0000c191
// ========================================

void _cob_decimal_div(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c191. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_clear_5_0000e058)();
  return;
}


// ========================================
// Function: _cob_decimal_get_field
// Address:  0000c197
// ========================================

void _cob_decimal_get_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c197. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_div_5_0000e060)();
  return;
}


// ========================================
// Function: _cob_decimal_init
// Address:  0000c19d
// ========================================

void _cob_decimal_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c19d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_get_field_5_0000e068)();
  return;
}


// ========================================
// Function: _cob_decimal_mul
// Address:  0000c1a3
// ========================================

void _cob_decimal_mul(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_init_5_0000e070)();
  return;
}


// ========================================
// Function: _cob_decimal_set_field
// Address:  0000c1a9
// ========================================

void _cob_decimal_set_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_mul_5_0000e078)();
  return;
}


// ========================================
// Function: _cob_decimal_set_llint
// Address:  0000c1af
// ========================================

void _cob_decimal_set_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_field_5_0000e080)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000c1b5
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_decimal_set_llint_5_0000e088)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000c1bb
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_0000e090)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000c1c1
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_0000e098)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  0000c1c7
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_0000e0a0)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  0000c1cd
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_0000e0a8)();
  return;
}


// ========================================
// Function: _cob_get_llint
// Address:  0000c1d3
// ========================================

void _cob_get_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_0000e0b0)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  0000c1d9
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_llint_5_0000e0b8)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000c1df
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_0000e0c0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  0000c1e5
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_0000e0c8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  0000c1eb
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_0000e0d0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000c1f1
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_0000e0d8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  0000c1f7
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_0000e0e0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  0000c1fd
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c1fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_0000e0e8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000c203
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c203. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_0000e0f0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  0000c209
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c209. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_0000e0f8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  0000c20f
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c20f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_0000e100)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  0000c215
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c215. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_0000e108)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000c21b
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c21b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_0000e110)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  0000c221
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c221. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_0000e118)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000c227
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c227. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_0000e120)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000c22d
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c22d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_0000e128)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000c233
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000c233. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_0000e130)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000c239
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000c239. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_0000e138)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000c23f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000c23f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_0000e140)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000c245
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000c245. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_0000e148)();
  return pvVar1;
}



// Summary: 46 functions decompiled, 0 failed
