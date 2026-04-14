// Ghidra decompiled output for: irs_irs080.dylib
// Decompiled at: Mon Apr 06 14:56:55 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irs080.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irs080
// Address:  00000710
// ========================================

void _irs080(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_28 = 0;
  local_30 = 0;
  local_38 = 0;
  lVar1 = _cob_get_global_ptr();
  if (*(long *)(lVar1 + 8) == 0) {
    _cob_call_params = 3;
  }
  else {
    lVar1 = _cob_get_global_ptr();
    _cob_call_params = *(int *)(lVar1 + 0x7c);
  }
  if (0 < _cob_call_params) {
    local_28 = param_1;
  }
  if (1 < _cob_call_params) {
    local_30 = param_2;
  }
  if (2 < _cob_call_params) {
    local_38 = param_3;
  }
  _irs080_(0,local_28,local_30,local_38);
  return;
}


// ========================================
// Function: _irs080_
// Address:  000007b0
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irs080_(int param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  code *local_10a0;
  undefined8 *local_1058;
  long local_1050;
  undefined8 local_1048;
  undefined8 local_1040;
  long local_1038;
  int local_1030;
  uint local_102c;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  long local_10;
  
  local_10 = 0x7be;
  local_1030 = param_1;
  auVar7 = ____chkstk_darwin();
  local_1040 = auVar7._8_8_;
  lVar2 = -auVar7._0_8_;
  local_10 = *(long *)PTR____stack_chk_guard_00005000;
  local_1048 = param_4;
  local_1038 = param_2;
  if (local_1030 < 0) {
    if (local_1030 == -10) {
      local_102c = 0;
    }
    else {
      if (local_1030 != -0x14) {
        if (_irs080__initialized == 0) {
          local_102c = 0;
          goto LAB_000044b9;
        }
        if ((_irs080__module != (long *)0x0) && ((int)_irs080__module[0xc] != 0)) {
          if (*(long *)PTR____stack_chk_guard_00005000 != local_10) goto LAB_000044f0;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x444d;
          _cob_fatal_error(1);
        }
        _irs080__call_acasirsub5 = (code *)0x0;
        _irs080__call_acasirsub4 = (code *)0x0;
        _irs080__call_acasirsub3 = (code *)0x0;
        _irs080__call_acasirsub1 = (code *)0x0;
        _irs080__call_acas008 = (code *)0x0;
        _irs080__call_acas000 = (code *)0x0;
        _irs080__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x44a5;
        _cob_module_free(&_irs080__module);
        _irs080__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x846;
    iVar3 = _cob_module_global_enter(&_irs080__module,&local_1050,0,local_1030,0);
    if (iVar3 == 0) {
      _irs080__module[1] = (long)&local_38;
      local_1020 = 0;
      local_1028 = &DAT_00003a78;
      if (_irs080__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3aa5;
        _irs080_module_init(_irs080__module);
        _irs080__module[7] = 0;
        _irs080__module[8] = (long)&_irs080__f_506;
        _irs080__module[9] = 0;
        _irs080__module[0x13] = 0;
        _irs080__module[0x14] = 0;
        _irs080__module[0x15] = 0;
        _irs080__module[0x16] = 0;
        _irs080__module[0x18] = 0;
        _irs080__module[0x17] = 0;
        _irs080__module[0x19] = 0;
        _irs080__module[0x1a] = 0;
        _irs080__module[0x1b] = 0;
        _irs080__module[0x1c] = 0;
        _irs080__module[0x1d] = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3ba7;
        _cob_set_cancel(_irs080__module);
        _irs080__b_2 = 0;
        _irs080__b_17 = s_irs080__3_02_17__0000485e[0];
        _irs080__b_17_1._0_1_ = s_irs080__3_02_17__0000485e[1];
        _irs080__b_17_1._1_1_ = s_irs080__3_02_17__0000485e[2];
        _irs080__b_17_1._2_1_ = s_irs080__3_02_17__0000485e[3];
        _irs080__b_17_1._3_1_ = s_irs080__3_02_17__0000485e[4];
        _irs080__b_17_1._4_1_ = s_irs080__3_02_17__0000485e[5];
        _irs080__b_17_1._5_1_ = s_irs080__3_02_17__0000485e[6];
        _irs080__b_17_1._6_1_ = s_irs080__3_02_17__0000485e[7];
        DAT_00006538 = s_irs080__3_02_17__0000485e[8];
        DAT_00006538_1._0_1_ = s_irs080__3_02_17__0000485e[9];
        DAT_00006538_1._1_1_ = s_irs080__3_02_17__0000485e[10];
        DAT_00006538_1._2_1_ = s_irs080__3_02_17__0000485e[0xb];
        DAT_00006538_1._3_1_ = s_irs080__3_02_17__0000485e[0xc];
        DAT_00006538_1._4_1_ = s_irs080__3_02_17__0000485e[0xd];
        DAT_00006538_1._5_1_ = s_irs080__3_02_17__0000485e[0xe];
        DAT_00006538_1._6_1_ = s_irs080__3_02_17__0000485e[0xf];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3be3;
        _memset(&_irs080__b_18,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3bfd;
        _memset(&DAT_00006545,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3c17;
        _memset(&DAT_00006548,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3c2d;
        _memset(&_irs080__b_24,0x30,10);
        DAT_0000655a = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3c4e;
        _memset(&DAT_0000655b,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3c65;
        _memset(&DAT_00006573,0,0x50);
        DAT_000065c0._3_1_ = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3c82;
        _memset(&_irs080__b_40,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3c99;
        _memset(&DAT_000065d3,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3cb3;
        _memset(&DAT_000065d7,0x30,2);
        DAT_000065d9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3cd4;
        _memset(&DAT_000065da,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3cee;
        _memset(&DAT_000065e2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3d0b;
        _memset(&DAT_000067ef,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3d28;
        _memset(&DAT_000069fc,0x20,0x16);
        DAT_00006a12 = 0x20;
        DAT_00006a13 = 0x30;
        DAT_00006a14 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3d5a;
        _memset(&DAT_00006a15,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3d77;
        _memset(&DAT_00006a18,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3d94;
        _memset(&DAT_00006a1d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3db1;
        _memset(&DAT_00006c1d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3dce;
        _memset(&DAT_00006c22,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3deb;
        _memset(&DAT_00006c62,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3e08;
        _memset(&DAT_00006d49,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3e25;
        _memset(&DAT_00006d4b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3e42;
        _memset(&DAT_00006d52,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3e5f;
        _memset(&DAT_00006d5e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3e7c;
        _memset(&DAT_00006d6a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3e99;
        _memset(&DAT_00006d76,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3eb6;
        _memset(&DAT_00006d96,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3ed3;
        _memset(&DAT_00006dd6,0x20,5);
        DAT_00006ddb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3ef7;
        _memset(&DAT_00006ddc,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3f0d;
        _memset(&_irs080__b_111,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3f27;
        _memset(&DAT_00006df5,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3f58;
        ___memcpy_chk(&DAT_00006df8,&_irs080__b_111,8,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3f7b;
        ___memcpy_chk(&DAT_00006e00,&_irs080__b_111,0x10,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3f9e;
        ___memcpy_chk(&DAT_00006e10,&_irs080__b_111,0x20,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3fc1;
        ___memcpy_chk(&DAT_00006e30,&_irs080__b_111,0x40,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x3fe7;
        ___memcpy_chk(&DAT_00006e70,&_irs080__b_111,0x80,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x400d;
        ___memcpy_chk(&DAT_00006ef0,&_irs080__b_111,8,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4023;
        _memset(&_irs080__b_116,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x403d;
        _memset(&DAT_00006f05,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4057;
        _memset(&DAT_00006f0f,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4071;
        _memset(&DAT_00006f22,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x408b;
        _memset(&DAT_00006f42,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x40a5;
        _memset(&DAT_00006f44,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x40bf;
        _memset(&DAT_00006f46,0x30,9);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x40d5;
        _memset(&_irs080__b_127,0x30,10);
        DAT_00006f5a = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x40f6;
        _memset(&DAT_00006f5b,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x410d;
        _memset(&DAT_00006f73,0,0x50);
        DAT_00006fc0._3_1_ = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x412a;
        _memset(&_irs080__b_139,0x30,10);
        DAT_00006fda = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x414b;
        _memset(&DAT_00006fdb,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4162;
        _memset(&DAT_00006ff3,0,0x50);
        DAT_00007040._3_1_ = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x417f;
        _memset(&_irs080__b_151,0x20,2);
        _irs080__b_154 = 0x31;
        DAT_00007061 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x41a7;
        _memset(&DAT_00007062,0x30,6);
        _irs080__b_160 = s_SY008_Note_message___Hit_return_0000486f[0];
        _irs080__b_160_1._0_1_ = s_SY008_Note_message___Hit_return_0000486f[1];
        _irs080__b_160_1._1_1_ = s_SY008_Note_message___Hit_return_0000486f[2];
        _irs080__b_160_1._2_1_ = s_SY008_Note_message___Hit_return_0000486f[3];
        _irs080__b_160_1._3_1_ = s_SY008_Note_message___Hit_return_0000486f[4];
        _irs080__b_160_1._4_1_ = s_SY008_Note_message___Hit_return_0000486f[5];
        _irs080__b_160_1._5_1_ = s_SY008_Note_message___Hit_return_0000486f[6];
        _irs080__b_160_1._6_1_ = s_SY008_Note_message___Hit_return_0000486f[7];
        DAT_00007078 = s_SY008_Note_message___Hit_return_0000486f[8];
        DAT_00007078_1._0_1_ = s_SY008_Note_message___Hit_return_0000486f[9];
        DAT_00007078_1._1_1_ = s_SY008_Note_message___Hit_return_0000486f[10];
        DAT_00007078_1._2_1_ = s_SY008_Note_message___Hit_return_0000486f[0xb];
        DAT_00007078_1._3_1_ = s_SY008_Note_message___Hit_return_0000486f[0xc];
        DAT_00007078_1._4_1_ = s_SY008_Note_message___Hit_return_0000486f[0xd];
        DAT_00007078_1._5_1_ = s_SY008_Note_message___Hit_return_0000486f[0xe];
        DAT_00007078_1._6_1_ = s_SY008_Note_message___Hit_return_0000486f[0xf];
        DAT_00007080 = s_SY008_Note_message___Hit_return_0000486f[0x10];
        DAT_00007080_1._0_1_ = s_SY008_Note_message___Hit_return_0000486f[0x11];
        DAT_00007080_1._1_1_ = s_SY008_Note_message___Hit_return_0000486f[0x12];
        DAT_00007080_1._2_1_ = s_SY008_Note_message___Hit_return_0000486f[0x13];
        DAT_00007080_1._3_1_ = s_SY008_Note_message___Hit_return_0000486f[0x14];
        DAT_00007080_1._4_1_ = s_SY008_Note_message___Hit_return_0000486f[0x15];
        DAT_00007080_1._5_1_ = s_SY008_Note_message___Hit_return_0000486f[0x16];
        DAT_00007080_1._6_1_ = s_SY008_Note_message___Hit_return_0000486f[0x17];
        DAT_00007088 = s_SY008_Note_message___Hit_return_0000486f[0x18];
        DAT_00007088_1._0_1_ = s_SY008_Note_message___Hit_return_0000486f[0x19];
        DAT_00007088_1._1_1_ = s_SY008_Note_message___Hit_return_0000486f[0x1a];
        DAT_00007088_1._2_1_ = s_SY008_Note_message___Hit_return_0000486f[0x1b];
        DAT_00007088_1._3_1_ = s_SY008_Note_message___Hit_return_0000486f[0x1c];
        DAT_00007088_1._4_1_ = s_SY008_Note_message___Hit_return_0000486f[0x1d];
        DAT_00007088_1._5_1_ = s_SY008_Note_message___Hit_return_0000486f[0x1e];
        DAT_00007088_1._6_1_ = s_SY008_Note_message___Hit_return_0000486f[0x1f];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x41fb;
        _memcpy(&DAT_00007090,"IR911 Error on systemMT processing, Fs-reply = ",0x2f);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4217;
        _memcpy(&DAT_000070bf,"IR912 Error on irsnominalMT processing, Fs-reply = ",0x33);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4236;
        _memcpy(&DAT_000070f2,"IR913 Error on irsdfltMT processing, Fs-reply = ",0x30);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4255;
        _memcpy(&DAT_00007122,"IR914 Error on irspostingMT processing, Fs-reply = ",0x33);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4274;
        _memcpy(&DAT_00007155,"IR915 Error on irsfinalMT processing, Fs-reply = ",0x31);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x4293;
        _memcpy(&DAT_00007186,"IR916 Error on slpostingMT processing, Fs-reply = ",0x32);
        DAT_000071b8 = s_IR980_Invalid_key_1___000049be[0];
        DAT_000071b8_1._0_1_ = s_IR980_Invalid_key_1___000049be[1];
        DAT_000071b8_1._1_1_ = s_IR980_Invalid_key_1___000049be[2];
        DAT_000071b8_1._2_1_ = s_IR980_Invalid_key_1___000049be[3];
        DAT_000071b8_1._3_1_ = s_IR980_Invalid_key_1___000049be[4];
        DAT_000071b8_1._4_1_ = s_IR980_Invalid_key_1___000049be[5];
        DAT_000071b8_1._5_1_ = s_IR980_Invalid_key_1___000049be[6];
        DAT_000071b8_1._6_1_ = s_IR980_Invalid_key_1___000049be[7];
        DAT_000071c0 = s_IR980_Invalid_key_1___000049be[8];
        DAT_000071c0_1._0_1_ = s_IR980_Invalid_key_1___000049be[9];
        DAT_000071c0_1._1_1_ = s_IR980_Invalid_key_1___000049be[10];
        DAT_000071c0_1._2_1_ = s_IR980_Invalid_key_1___000049be[0xb];
        DAT_000071c0_1._3_1_ = s_IR980_Invalid_key_1___000049be[0xc];
        DAT_000071c0_1._4_1_ = s_IR980_Invalid_key_1___000049be[0xd];
        DAT_000071c0_1._5_1_ = s_IR980_Invalid_key_1___000049be[0xe];
        DAT_000071c0_1._6_1_ = s_IR980_Invalid_key_1___000049be[0xf];
        DAT_000071c8 = s_IR980_Invalid_key_1___000049be[0x10];
        DAT_000071c8_1._0_1_ = s_IR980_Invalid_key_1___000049be[0x11];
        DAT_000071c8_1._1_1_ = s_IR980_Invalid_key_1___000049be[0x12];
        DAT_000071c8_1._2_1_ = s_IR980_Invalid_key_1___000049be[0x13];
        DAT_000071cc = s_IR980_Invalid_key_1___000049be[0x14];
        DAT_000071cc_1 = s_IR980_Invalid_key_1___000049be[0x15];
        DAT_000071ce = s_IR981_Invalid_key_2___000049d5[0];
        DAT_000071ce_1._0_1_ = s_IR981_Invalid_key_2___000049d5[1];
        DAT_000071ce_1._1_1_ = s_IR981_Invalid_key_2___000049d5[2];
        DAT_000071ce_1._2_1_ = s_IR981_Invalid_key_2___000049d5[3];
        DAT_000071ce_1._3_1_ = s_IR981_Invalid_key_2___000049d5[4];
        DAT_000071ce_1._4_1_ = s_IR981_Invalid_key_2___000049d5[5];
        DAT_000071ce_1._5_1_ = s_IR981_Invalid_key_2___000049d5[6];
        DAT_000071ce_1._6_1_ = s_IR981_Invalid_key_2___000049d5[7];
        DAT_000071d6 = s_IR981_Invalid_key_2___000049d5[8];
        DAT_000071d6_1._0_1_ = s_IR981_Invalid_key_2___000049d5[9];
        DAT_000071d6_1._1_1_ = s_IR981_Invalid_key_2___000049d5[10];
        DAT_000071d6_1._2_1_ = s_IR981_Invalid_key_2___000049d5[0xb];
        DAT_000071d6_1._3_1_ = s_IR981_Invalid_key_2___000049d5[0xc];
        DAT_000071d6_1._4_1_ = s_IR981_Invalid_key_2___000049d5[0xd];
        DAT_000071d6_1._5_1_ = s_IR981_Invalid_key_2___000049d5[0xe];
        DAT_000071d6_1._6_1_ = s_IR981_Invalid_key_2___000049d5[0xf];
        DAT_000071de = s_IR981_Invalid_key_2___000049d5[0x10];
        DAT_000071de_1._0_1_ = s_IR981_Invalid_key_2___000049d5[0x11];
        DAT_000071de_1._1_1_ = s_IR981_Invalid_key_2___000049d5[0x12];
        DAT_000071de_1._2_1_ = s_IR981_Invalid_key_2___000049d5[0x13];
        DAT_000071e2 = s_IR981_Invalid_key_2___000049d5[0x14];
        DAT_000071e2_1 = s_IR981_Invalid_key_2___000049d5[0x15];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x431e;
        _memcpy(&DAT_000071e4,"IR982 Make sure that you have backed up your data ",0x32);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x433d;
        _memcpy(&DAT_00007216,"IR983 Clearing Nominal Ledger of totals",0x27);
        DAT_0000723d = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0];
        DAT_0000723d_1._0_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[1];
        DAT_0000723d_1._1_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[2];
        DAT_0000723d_1._2_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[3];
        DAT_0000723d_1._3_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[4];
        DAT_0000723d_1._4_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[5];
        DAT_0000723d_1._5_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[6];
        DAT_0000723d_1._6_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[7];
        DAT_00007245 = s_IR984_To_continue_Y_or_N_to_quit_00004a47[8];
        DAT_00007245_1._0_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[9];
        DAT_00007245_1._1_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[10];
        DAT_00007245_1._2_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0xb];
        DAT_00007245_1._3_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0xc];
        DAT_00007245_1._4_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0xd];
        DAT_00007245_1._5_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0xe];
        DAT_00007245_1._6_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0xf];
        DAT_0000724d = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x10];
        DAT_0000724d_1._0_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x11];
        DAT_0000724d_1._1_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x12];
        DAT_0000724d_1._2_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x13];
        DAT_0000724d_1._3_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x14];
        DAT_0000724d_1._4_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x15];
        DAT_0000724d_1._5_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x16];
        DAT_0000724d_1._6_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x17];
        DAT_00007255 = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x18];
        DAT_00007255_1._0_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x19];
        DAT_00007255_1._1_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x1a];
        DAT_00007255_1._2_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x1b];
        DAT_00007255_1._3_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x1c];
        DAT_00007255_1._4_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x1d];
        DAT_00007255_1._5_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x1e];
        DAT_00007255_1._6_1_ = s_IR984_To_continue_Y_or_N_to_quit_00004a47[0x1f];
        DAT_0000725d = s_IR985_IRSUB1_31_returns_00004a68[0];
        DAT_0000725d_1._0_1_ = s_IR985_IRSUB1_31_returns_00004a68[1];
        DAT_0000725d_1._1_1_ = s_IR985_IRSUB1_31_returns_00004a68[2];
        DAT_0000725d_1._2_1_ = s_IR985_IRSUB1_31_returns_00004a68[3];
        DAT_0000725d_1._3_1_ = s_IR985_IRSUB1_31_returns_00004a68[4];
        DAT_0000725d_1._4_1_ = s_IR985_IRSUB1_31_returns_00004a68[5];
        DAT_0000725d_1._5_1_ = s_IR985_IRSUB1_31_returns_00004a68[6];
        DAT_0000725d_1._6_1_ = s_IR985_IRSUB1_31_returns_00004a68[7];
        DAT_00007265 = s_IR985_IRSUB1_31_returns_00004a68[8];
        DAT_00007265_1._0_1_ = s_IR985_IRSUB1_31_returns_00004a68[9];
        DAT_00007265_1._1_1_ = s_IR985_IRSUB1_31_returns_00004a68[10];
        DAT_00007265_1._2_1_ = s_IR985_IRSUB1_31_returns_00004a68[0xb];
        DAT_00007265_1._3_1_ = s_IR985_IRSUB1_31_returns_00004a68[0xc];
        DAT_00007265_1._4_1_ = s_IR985_IRSUB1_31_returns_00004a68[0xd];
        DAT_00007265_1._5_1_ = s_IR985_IRSUB1_31_returns_00004a68[0xe];
        DAT_00007265_1._6_1_ = s_IR985_IRSUB1_31_returns_00004a68[0xf];
        DAT_0000726d = s_IR985_IRSUB1_31_returns_00004a68[0x10];
        DAT_0000726d_1._0_1_ = s_IR985_IRSUB1_31_returns_00004a68[0x11];
        DAT_0000726d_1._1_1_ = s_IR985_IRSUB1_31_returns_00004a68[0x12];
        DAT_0000726d_1._2_1_ = s_IR985_IRSUB1_31_returns_00004a68[0x13];
        DAT_0000726d_1._3_1_ = s_IR985_IRSUB1_31_returns_00004a68[0x14];
        DAT_0000726d_1._4_1_ = s_IR985_IRSUB1_31_returns_00004a68[0x15];
        DAT_0000726d_1._5_1_ = s_IR985_IRSUB1_31_returns_00004a68[0x16];
        DAT_0000726d_1._6_1_ = s_IR985_IRSUB1_31_returns_00004a68[0x17];
        DAT_00007275 = s_IR986_IRSUB1_32_returns_00004a81[0];
        DAT_00007275_1._0_1_ = s_IR986_IRSUB1_32_returns_00004a81[1];
        DAT_00007275_1._1_1_ = s_IR986_IRSUB1_32_returns_00004a81[2];
        DAT_00007275_1._2_1_ = s_IR986_IRSUB1_32_returns_00004a81[3];
        DAT_00007275_1._3_1_ = s_IR986_IRSUB1_32_returns_00004a81[4];
        DAT_00007275_1._4_1_ = s_IR986_IRSUB1_32_returns_00004a81[5];
        DAT_00007275_1._5_1_ = s_IR986_IRSUB1_32_returns_00004a81[6];
        DAT_00007275_1._6_1_ = s_IR986_IRSUB1_32_returns_00004a81[7];
        DAT_0000727d = s_IR986_IRSUB1_32_returns_00004a81[8];
        DAT_0000727d_1._0_1_ = s_IR986_IRSUB1_32_returns_00004a81[9];
        DAT_0000727d_1._1_1_ = s_IR986_IRSUB1_32_returns_00004a81[10];
        DAT_0000727d_1._2_1_ = s_IR986_IRSUB1_32_returns_00004a81[0xb];
        DAT_0000727d_1._3_1_ = s_IR986_IRSUB1_32_returns_00004a81[0xc];
        DAT_0000727d_1._4_1_ = s_IR986_IRSUB1_32_returns_00004a81[0xd];
        DAT_0000727d_1._5_1_ = s_IR986_IRSUB1_32_returns_00004a81[0xe];
        DAT_0000727d_1._6_1_ = s_IR986_IRSUB1_32_returns_00004a81[0xf];
        DAT_00007285 = s_IR986_IRSUB1_32_returns_00004a81[0x10];
        DAT_00007285_1._0_1_ = s_IR986_IRSUB1_32_returns_00004a81[0x11];
        DAT_00007285_1._1_1_ = s_IR986_IRSUB1_32_returns_00004a81[0x12];
        DAT_00007285_1._2_1_ = s_IR986_IRSUB1_32_returns_00004a81[0x13];
        DAT_00007285_1._3_1_ = s_IR986_IRSUB1_32_returns_00004a81[0x14];
        DAT_00007285_1._4_1_ = s_IR986_IRSUB1_32_returns_00004a81[0x15];
        DAT_00007285_1._5_1_ = s_IR986_IRSUB1_32_returns_00004a81[0x16];
        DAT_00007285_1._6_1_ = s_IR986_IRSUB1_32_returns_00004a81[0x17];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x43df;
        _memset(&_irs080__b_506,0x30,4);
        _irs080__initialized = 1;
      }
      *(int *)(_irs080__module + 0xc) = (int)_irs080__module[0xc] + 1;
      __irs080__last_b_175 = local_1038;
      __irs080__last_b_203 = local_1040;
      __irs080__last_b_461 = local_1048;
      *(undefined1 *)(local_1038 + 0xbf) = 0x30;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x91a;
      _memset(&DAT_00006548,0x30,5);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x942;
      _cob_display_field(&_irs080__f_17,0x400,"pf",&_c_1,&_c_2);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x970;
      _cob_display_field(&_c_3,0,"pfb",&_c_4,&_c_5,&_c_6);
      _DAT_00006438 = local_1038;
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9a5;
      _cob_display_field(&_irs080__f_176,0,"pf",&_c_7,&_c_2);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9cc;
      _cob_display_field(&_irs080__f_170,0,"pf",&_c_8,&_c_9);
      *(undefined8 *)((long)&local_10 + lVar2) = 0x9f3;
      _cob_display_field(&_irs080__f_172,0,"pf",&_c_10,&_c_9);
      *(undefined8 *)((long)&local_10 + lVar2) = 0xa13;
      _cob_accept_field(&_irs080__f_19,0,"p",&_c_11);
      if (((_irs080__b_18 == 'y') || (_irs080__b_18 == 'Y')) || (*_irs080__module == 0)) {
        *(undefined8 *)((long)&local_10 + lVar2) = 0xa6d;
        _cob_display_field(&_irs080__f_171,0x400,"pf",&_c_1,&_c_2);
        _DAT_00006dde = 0x3130;
        DAT_00006de0 = 0x32;
        local_1010 = 0xe;
        local_1018 = 0xab3;
        local_1058 = &local_1018;
        do {
          DAT_00006a13 = 0x31;
          _DAT_00006450 = local_1040;
          local_38 = &_irs080__f_203;
          local_30 = &_irs080__f_24;
          local_28 = &_irs080__f_40;
          _DAT_00006468 = local_1048;
          local_20 = &_irs080__f_461;
          local_18 = &_irs080__f_154;
          *(undefined4 *)(local_1050 + 0x7c) = 5;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs080__call_acasirsub1 != (code *)0x0) {
            bVar6 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1ed5;
            _irs080__call_acasirsub1 = (code *)_cob_resolve_cobol("acasirsub1",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1f08;
          _irs080__b_2 = (*_irs080__call_acasirsub1)
                                   (local_1040,&_irs080__b_24,&_irs080__b_40,local_1048,
                                    &_irs080__b_154);
          if (*(int *)(local_1058 + 1) == 0xe) {
            local_10a0 = (code *)*local_1058;
            goto LAB_000044e7;
          }
          DAT_00006a13 = 0x31;
          _DAT_00006450 = local_1040;
          local_38 = &_irs080__f_203;
          local_30 = &_irs080__f_111;
          local_28 = &_irs080__f_40;
          _DAT_00006468 = local_1048;
          local_20 = &_irs080__f_461;
          local_18 = &_irs080__f_154;
          *(undefined4 *)(local_1050 + 0x7c) = 5;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs080__call_acasirsub3 != (code *)0x0) {
            bVar6 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2035;
            _irs080__call_acasirsub3 = (code *)_cob_resolve_cobol("acasirsub3",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2068;
          _irs080__b_2 = (*_irs080__call_acasirsub3)
                                   (local_1040,&_irs080__b_111,&_irs080__b_40,local_1048,
                                    &_irs080__b_154);
          if (*(int *)(local_1058 + 1) == 0xf) {
            local_10a0 = (code *)*local_1058;
            goto LAB_000044e7;
          }
          DAT_00006a13 = 0x31;
          _DAT_00006450 = local_1040;
          local_38 = &_irs080__f_203;
          local_30 = &_irs080__f_116;
          local_28 = &_irs080__f_40;
          _DAT_00006468 = local_1048;
          local_20 = &_irs080__f_461;
          local_18 = &_irs080__f_154;
          *(undefined4 *)(local_1050 + 0x7c) = 5;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs080__call_acasirsub4 != (code *)0x0) {
            bVar6 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x2195;
            _irs080__call_acasirsub4 = (code *)_cob_resolve_cobol("acasirsub4",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x21c8;
          _irs080__b_2 = (*_irs080__call_acasirsub4)
                                   (local_1040,&_irs080__b_116,&_irs080__b_40,local_1048,
                                    &_irs080__b_154);
          if (*(int *)(local_1058 + 1) == 0x10) {
            local_10a0 = (code *)*local_1058;
            goto LAB_000044e7;
          }
          DAT_00006a13 = 0x31;
          _DAT_00006450 = local_1040;
          local_38 = &_irs080__f_203;
          local_30 = &_irs080__f_152;
          local_28 = &_irs080__f_40;
          _DAT_00006468 = local_1048;
          local_20 = &_irs080__f_461;
          local_18 = &_irs080__f_154;
          *(undefined4 *)(local_1050 + 0x7c) = 5;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs080__call_acasirsub5 != (code *)0x0) {
            bVar6 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x22f5;
            _irs080__call_acasirsub5 = (code *)_cob_resolve_cobol("acasirsub5",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 9000;
          _irs080__b_2 = (*_irs080__call_acasirsub5)
                                   (local_1040,&_irs080__b_151,&_irs080__b_40,local_1048,
                                    &_irs080__b_154);
          if (*(int *)(local_1058 + 1) == 0x11) {
            local_10a0 = (code *)*local_1058;
            goto LAB_000044e7;
          }
          _DAT_00006dde = 0x3130;
          DAT_00006de0 = 0x32;
          puVar4 = local_1058 + 2;
          *(undefined4 *)(local_1058 + 3) = 0xc;
          *puVar4 = &LAB_00002397;
          DAT_00006a13 = 0x31;
          _DAT_00006450 = local_1040;
          local_38 = &_irs080__f_203;
          local_30 = &_irs080__f_40;
          _DAT_00006468 = local_1048;
          local_28 = &_irs080__f_461;
          local_20 = &_irs080__f_154;
          *(undefined4 *)(local_1050 + 0x7c) = 4;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs080__call_acas000 != (code *)0x0) {
            bVar6 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1c18;
            _irs080__call_acas000 = (code *)_cob_resolve_cobol("acas000",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1c44;
          _irs080__b_2 = (*_irs080__call_acas000)
                                   (local_1040,&_irs080__b_40,local_1048,&_irs080__b_154);
          if (*(int *)(local_1058 + 3) == 0xc) {
            local_10a0 = (code *)*puVar4;
            goto LAB_000044e7;
          }
          DAT_00006a13 = 0x31;
          _DAT_00006450 = local_1040;
          local_38 = &_irs080__f_203;
          local_30 = &_irs080__f_153;
          local_28 = &_irs080__f_40;
          _DAT_00006468 = local_1048;
          local_20 = &_irs080__f_461;
          local_18 = &_irs080__f_154;
          *(undefined4 *)(local_1050 + 0x7c) = 5;
          *(undefined4 *)(local_1050 + 0xac) = 0;
          if ((*(uint *)(local_1050 + 0x78) & 0xb00) == 0xb00) {
            *(undefined4 *)(local_1050 + 0x78) = 0;
          }
          bVar6 = true;
          if (_irs080__call_acas008 != (code *)0x0) {
            bVar6 = *(int *)(local_1050 + 0x90) == 1;
          }
          if (bVar6) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x1d71;
            _irs080__call_acas008 = (code *)_cob_resolve_cobol("acas008",0,1);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1da8;
          _irs080__b_2 = (*_irs080__call_acas008)
                                   (local_1040,0x7051,&_irs080__b_40,local_1048,&_irs080__b_154);
          piVar1 = (int *)(local_1058 + 3);
          local_1058 = puVar4;
        } while (*piVar1 != 0xd);
        local_10a0 = (code *)*puVar4;
LAB_000044e7:
                    /* WARNING: Could not recover jumptable at 0x000044ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*local_10a0)();
        return uVar5;
      }
      if ((int)_irs080__module[0xc] != 0) {
        *(int *)(_irs080__module + 0xc) = (int)_irs080__module[0xc] + -1;
      }
      *(undefined8 *)((long)&local_10 + lVar2) = 0x3a67;
      _cob_module_leave(_irs080__module);
      local_102c = _irs080__b_2;
    }
    else {
      local_102c = 0xffffffff;
    }
  }
LAB_000044b9:
  if (*(long *)PTR____stack_chk_guard_00005000 == local_10) {
    return (ulong)local_102c;
  }
LAB_000044f0:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_000044f5;
  ___stack_chk_fail();
}


// ========================================
// Function: _irs080_module_init
// Address:  00004500
// ========================================

void _irs080_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irs080";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:16:16";
  *(char **)(param_1 + 0x20) = "irs080.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x7b0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1db10;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 3;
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
// Address:  0000466f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000466f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00006000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00004675
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004675. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00006008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000467b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000467b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00006010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004681
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004681. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00006018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00004687
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004687. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00006020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000468d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000468d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00006028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004693
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004693. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00006030)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00004699
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004699. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00006038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000469f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000469f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00006040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  000046a5
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00006048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000046ab
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00006050)();
  return;
}


// ========================================
// Function: _cob_get_global_ptr
// Address:  000046b1
// ========================================

void _cob_get_global_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00006058)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000046b7
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_global_ptr_5_00006060)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000046bd
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00006068)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000046c3
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00006070)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000046c9
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00006078)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000046cf
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_00006080)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  000046d5
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00006088)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  000046db
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000046db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_stop_run_5_00006090)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000046e1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000046e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00006098)();
  return pvVar1;
}



// Summary: 24 functions decompiled, 0 failed
