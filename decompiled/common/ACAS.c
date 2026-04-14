// Ghidra decompiled output for: common_ACAS.dylib
// Decompiled at: Mon Apr 06 12:30:49 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("ACAS.cbl","3.2",0);
  return;
}


// ========================================
// Function: _ACAS
// Address:  00000710
// ========================================

void _ACAS(void)

{
  _ACAS_(0);
  return;
}


// ========================================
// Function: _ACAS_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _ACAS_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *local_1098;
  undefined8 local_1090;
  undefined *local_1088;
  undefined *local_1080;
  undefined8 local_1078;
  undefined1 local_1068 [8];
  int local_1060;
  uint local_105c;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined1 local_38 [40];
  long local_10;
  
  local_10 = 0x72e;
  local_1060 = param_1;
  lVar3 = ____chkstk_darwin();
  lVar3 = -lVar3;
  local_10 = *(long *)PTR____stack_chk_guard_00006008;
  local_1078 = 0;
  if (local_1060 < 0) {
    if (local_1060 == -10) {
      local_105c = 0;
    }
    else {
      if (local_1060 != -0x14) {
        if (_ACAS__initialized == 0) {
          local_105c = 0;
          goto LAB_000049cf;
        }
        if ((_ACAS__module != 0) && (*(int *)(_ACAS__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004a06;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x498f;
          _cob_fatal_error(1);
        }
        __ACAS__call_acas000 = 0;
        __ACAS__call_maps04 = 0;
        _ACAS__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49bb;
        _cob_module_free(&_ACAS__module);
        _ACAS__initialized = 0;
      }
      local_105c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_ACAS__module,local_1068,0,local_1060,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_ACAS__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_00002bd1;
      if (_ACAS__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bfe;
        _ACAS_module_init(_ACAS__module);
        *(undefined8 *)(_ACAS__module + 0x38) = 0;
        *(undefined **)(_ACAS__module + 0x40) = &_ACAS__f_551;
        *(undefined8 *)(_ACAS__module + 0x48) = 0;
        *(undefined8 *)(_ACAS__module + 0x98) = 0;
        *(undefined8 *)(_ACAS__module + 0xa0) = 0;
        *(undefined8 *)(_ACAS__module + 0xa8) = 0;
        *(undefined8 *)(_ACAS__module + 0xb0) = 0;
        *(undefined8 *)(_ACAS__module + 0xc0) = 0;
        *(undefined8 *)(_ACAS__module + 0xb8) = 0;
        *(undefined8 *)(_ACAS__module + 200) = 0;
        *(undefined8 *)(_ACAS__module + 0xd0) = 0;
        *(undefined8 *)(_ACAS__module + 0xd8) = 0;
        *(undefined8 *)(_ACAS__module + 0xe0) = 0;
        *(undefined8 *)(_ACAS__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d00;
        _cob_set_cancel(_ACAS__module);
        _ACAS__b_2 = 0;
        __ACAS__b_36 = 1;
        _ACAS__b_17 = s_ACAS__3_02_16__00004fb3[0];
        _ACAS__b_17_1._0_1_ = s_ACAS__3_02_16__00004fb3[1];
        _ACAS__b_17_1._1_1_ = s_ACAS__3_02_16__00004fb3[2];
        _ACAS__b_17_1._2_1_ = s_ACAS__3_02_16__00004fb3[3];
        _ACAS__b_17_1._3_1_ = s_ACAS__3_02_16__00004fb3[4];
        _ACAS__b_17_1._4_1_ = s_ACAS__3_02_16__00004fb3[5];
        _ACAS__b_17_1._5_1_ = s_ACAS__3_02_16__00004fb3[6];
        _ACAS__b_17_1._6_1_ = s_ACAS__3_02_16__00004fb3[7];
        DAT_00007618 = s_ACAS__3_02_16__00004fb3[8];
        DAT_00007618_1._0_1_ = s_ACAS__3_02_16__00004fb3[9];
        DAT_00007618_1._1_1_ = s_ACAS__3_02_16__00004fb3[10];
        DAT_00007618_1._2_1_ = s_ACAS__3_02_16__00004fb3[0xb];
        DAT_0000761c = s_ACAS__3_02_16__00004fb3[0xc];
        DAT_0000761c_1 = s_ACAS__3_02_16__00004fb3[0xd];
        DAT_0000761e = s_ACAS__3_02_16__00004fb3[0xe];
        _ACAS__b_18 = 0;
        _ACAS__b_19 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d6c;
        _memset(&_ACAS__b_20,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d82;
        _memset(&_ACAS__b_21,0x20,500);
        _ACAS__b_22 = 0x30;
        local_1090 = 1;
        local_1088 = &_ACAS__b_23;
        local_1080 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2dc3;
        _cob_move(&_c_74,&local_1090);
        local_1090 = 1;
        local_1088 = &_ACAS__b_24;
        local_1080 = &_a_10;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2dfd;
        _cob_move(&_c_81,&local_1090);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e13;
        _memset(&_ACAS__b_25,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e29;
        _memset(&_ACAS__b_27,0x20,0x20d);
        _ACAS__b_28 = 0x41;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e4a;
        _memset(&DAT_000080a1,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e64;
        _memset(&DAT_000080a7,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e7e;
        _memset(&DAT_000080aa,0x30,3);
        DAT_000080ad = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0];
        DAT_000080ad_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[1];
        DAT_000080ad_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[2];
        DAT_000080ad_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[3];
        DAT_000080ad_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[4];
        DAT_000080ad_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[5];
        DAT_000080ad_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[6];
        DAT_000080ad_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[7];
        DAT_000080b5 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[8];
        DAT_000080b5_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[9];
        DAT_000080b5_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[10];
        DAT_000080b5_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0xb];
        DAT_000080b5_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0xc];
        DAT_000080b5_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0xd];
        DAT_000080b5_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0xe];
        DAT_000080b5_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0xf];
        DAT_000080bd = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0x10];
        DAT_000080bd_1._0_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0x11];
        DAT_000080bd_1._1_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0x12];
        DAT_000080bd_1._2_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0x13];
        DAT_000080bd_1._3_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0x14];
        DAT_000080bd_1._4_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0x15];
        DAT_000080bd_1._5_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0x16];
        DAT_000080bd_1._6_1_ = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0x17];
        DAT_000080c5 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0x18];
        DAT_000080c5_1 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZ_00004fc3[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ed0;
        _memset(&DAT_000080c7,0x20,0x1b);
        DAT_000080e2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ef1;
        _memset(&DAT_000080e3,0x20,0x3c);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f0b;
        _memset(&DAT_0000811f,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f28;
        _memset(&DAT_00008121,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f3e;
        _memset(&_ACAS__b_43,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f58;
        _memset(&DAT_00008136,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f72;
        _memset(&DAT_0000813c,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f8c;
        _memset(&DAT_0000813e,0x30,2);
        DAT_00008140 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fad;
        _memset(&DAT_00008141,0x30,2);
        DAT_00008143 = 0x3a;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fce;
        _memset(&DAT_00008144,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fe4;
        _memset(&_ACAS__b_59,0x30,0xe);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ffe;
        _memset(&DAT_0000815e,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3014;
        _memset(&_ACAS__b_69,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x302b;
        _memset(&DAT_00008173,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3045;
        _memset(&DAT_00008177,0x30,2);
        DAT_00008179 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3066;
        _memset(&DAT_0000817a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3080;
        _memset(&DAT_00008182,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x309d;
        _memset(&DAT_0000838f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30ba;
        _memset(&DAT_0000859c,0x20,0x16);
        DAT_000085b2 = 0x20;
        DAT_000085b3 = 0x30;
        DAT_000085b4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30ec;
        _memset(&DAT_000085b5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3109;
        _memset(&DAT_000085b8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3126;
        _memset(&DAT_000085bd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3143;
        _memset(&DAT_000087bd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3160;
        _memset(&DAT_000087c2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x317d;
        _memset(&DAT_00008802,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x319a;
        _memset(&DAT_000088e9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31b7;
        _memset(&DAT_000088eb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31d4;
        _memset(&DAT_000088f2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31f1;
        _memset(&DAT_000088fe,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x320e;
        _memset(&DAT_0000890a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x322b;
        _memset(&DAT_00008916,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3248;
        _memset(&DAT_00008936,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3265;
        _memset(&DAT_00008976,0x20,5);
        DAT_0000897b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3289;
        _memset(&DAT_0000897c,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x329f;
        _memset(&_ACAS__b_140,0x20,0x25);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32b5;
        _memset(&_ACAS__b_146,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32cc;
        _memset(&DAT_000089ca,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32e2;
        _memset(&_ACAS__b_171,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32fc;
        _memset(&DAT_000089e8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3316;
        _memset(&DAT_000089eb,0x20,0xd);
        local_1090 = 6;
        local_1088 = &_ACAS__b_179;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3349;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a06;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3380;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a0c;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33b7;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a12;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33ee;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a18;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3425;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a1e;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x345c;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a24;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3493;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a2a;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34ca;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a30;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3501;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a36;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3538;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a3c;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x356f;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a42;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35a6;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a48;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35dd;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a4e;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3614;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a54;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x364b;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a5a;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3682;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a60;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36b9;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a66;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36f0;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a6c;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3727;
        _cob_set_packed_zero(&local_1090);
        local_1090 = 6;
        local_1088 = &DAT_00008a72;
        local_1080 = &_a_12;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x375e;
        _cob_set_packed_zero(&local_1090);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3778;
        _memset(&DAT_00008a78,0x20,0x388);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x378b;
        _memset(&_ACAS__b_203,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37a5;
        _memset(&DAT_00008e04,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37d6;
        ___memcpy_chk(&DAT_00008e07,&_ACAS__b_203,7,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37f9;
        ___memcpy_chk(&DAT_00008e0e,&_ACAS__b_203,0xe,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x381c;
        ___memcpy_chk(&DAT_00008e1c,&_ACAS__b_203,0x1c,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x383f;
        ___memcpy_chk(&DAT_00008e38,&_ACAS__b_203,0x38,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3862;
        ___memcpy_chk(&DAT_00008e70,&_ACAS__b_203,0x70,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3888;
        ___memcpy_chk(&DAT_00008ee0,&_ACAS__b_203,7,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x389e;
        _memset(&_ACAS__b_208,0x20,0x1a0);
        _ACAS__b_210 = s_pretrans_tmp_00004fde[0];
        _ACAS__b_210_1._0_1_ = s_pretrans_tmp_00004fde[1];
        _ACAS__b_210_1._1_1_ = s_pretrans_tmp_00004fde[2];
        _ACAS__b_210_1._2_1_ = s_pretrans_tmp_00004fde[3];
        _ACAS__b_210_1._3_1_ = s_pretrans_tmp_00004fde[4];
        _ACAS__b_210_1._4_1_ = s_pretrans_tmp_00004fde[5];
        _ACAS__b_210_1._5_1_ = s_pretrans_tmp_00004fde[6];
        _ACAS__b_210_1._6_1_ = s_pretrans_tmp_00004fde[7];
        DAT_00009098 = s_pretrans_tmp_00004fde[8];
        DAT_00009098_1._0_1_ = s_pretrans_tmp_00004fde[9];
        DAT_00009098_1._1_1_ = s_pretrans_tmp_00004fde[10];
        DAT_00009098_1._2_1_ = s_pretrans_tmp_00004fde[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38d2;
        _memset(&DAT_0000909c,0x20,0x208);
        DAT_000092a4 = s_postrans_tmp_00004feb[0];
        DAT_000092a4_1._0_1_ = s_postrans_tmp_00004feb[1];
        DAT_000092a4_1._1_1_ = s_postrans_tmp_00004feb[2];
        DAT_000092a4_1._2_1_ = s_postrans_tmp_00004feb[3];
        DAT_000092a4_1._3_1_ = s_postrans_tmp_00004feb[4];
        DAT_000092a4_1._4_1_ = s_postrans_tmp_00004feb[5];
        DAT_000092a4_1._5_1_ = s_postrans_tmp_00004feb[6];
        DAT_000092a4_1._6_1_ = s_postrans_tmp_00004feb[7];
        DAT_000092ac = s_postrans_tmp_00004feb[8];
        DAT_000092ac_1._0_1_ = s_postrans_tmp_00004feb[9];
        DAT_000092ac_1._1_1_ = s_postrans_tmp_00004feb[10];
        DAT_000092ac_1._2_1_ = s_postrans_tmp_00004feb[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x390d;
        _memset(&DAT_000092b0,0x20,0x208);
        DAT_000094b8 = s_system_dat_00004ff8[0];
        DAT_000094b8_1._0_1_ = s_system_dat_00004ff8[1];
        DAT_000094b8_1._1_1_ = s_system_dat_00004ff8[2];
        DAT_000094b8_1._2_1_ = s_system_dat_00004ff8[3];
        DAT_000094b8_1._3_1_ = s_system_dat_00004ff8[4];
        DAT_000094b8_1._4_1_ = s_system_dat_00004ff8[5];
        DAT_000094b8_1._5_1_ = s_system_dat_00004ff8[6];
        DAT_000094b8_1._6_1_ = s_system_dat_00004ff8[7];
        DAT_000094c0 = s_system_dat_00004ff8[8];
        DAT_000094c0_1 = s_system_dat_00004ff8[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x394a;
        _memset(&DAT_000094c2,0x20,0x20a);
        DAT_000096cc = s_archive_dat_00005003[0];
        DAT_000096cc_1._0_1_ = s_archive_dat_00005003[1];
        DAT_000096cc_1._1_1_ = s_archive_dat_00005003[2];
        DAT_000096cc_1._2_1_ = s_archive_dat_00005003[3];
        DAT_000096cc_1._3_1_ = s_archive_dat_00005003[4];
        DAT_000096cc_1._4_1_ = s_archive_dat_00005003[5];
        DAT_000096cc_1._5_1_ = s_archive_dat_00005003[6];
        DAT_000096cc_1._6_1_ = s_archive_dat_00005003[7];
        DAT_000096d4 = s_archive_dat_00005003[8];
        DAT_000096d4_1 = s_archive_dat_00005003[9];
        DAT_000096d6 = s_archive_dat_00005003[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3993;
        _memset(&DAT_000096d7,0x20,0x209);
        DAT_000098e0 = s_final_dat_0000500f[0];
        DAT_000098e0_1._0_1_ = s_final_dat_0000500f[1];
        DAT_000098e0_1._1_1_ = s_final_dat_0000500f[2];
        DAT_000098e0_1._2_1_ = s_final_dat_0000500f[3];
        DAT_000098e0_1._3_1_ = s_final_dat_0000500f[4];
        DAT_000098e0_1._4_1_ = s_final_dat_0000500f[5];
        DAT_000098e0_1._5_1_ = s_final_dat_0000500f[6];
        DAT_000098e0_1._6_1_ = s_final_dat_0000500f[7];
        DAT_000098e8 = s_final_dat_0000500f[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39ce;
        _memset(&DAT_000098e9,0x20,0x20b);
        DAT_00009af4 = s_slautogen_dat_00005019[0];
        DAT_00009af4_1._0_1_ = s_slautogen_dat_00005019[1];
        DAT_00009af4_1._1_1_ = s_slautogen_dat_00005019[2];
        DAT_00009af4_1._2_1_ = s_slautogen_dat_00005019[3];
        DAT_00009af4_1._3_1_ = s_slautogen_dat_00005019[4];
        DAT_00009af4_1._4_1_ = s_slautogen_dat_00005019[5];
        DAT_00009af4_1._5_1_ = s_slautogen_dat_00005019[6];
        DAT_00009af4_1._6_1_ = s_slautogen_dat_00005019[7];
        DAT_00009afc = s_slautogen_dat_00005019[8];
        DAT_00009afc_1._0_1_ = s_slautogen_dat_00005019[9];
        DAT_00009afc_1._1_1_ = s_slautogen_dat_00005019[10];
        DAT_00009afc_1._2_1_ = s_slautogen_dat_00005019[0xb];
        DAT_00009b00 = s_slautogen_dat_00005019[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a15;
        _memset(&DAT_00009b01,0x20,0x207);
        DAT_00009d08 = s_ledger_dat_00005027[0];
        DAT_00009d08_1._0_1_ = s_ledger_dat_00005027[1];
        DAT_00009d08_1._1_1_ = s_ledger_dat_00005027[2];
        DAT_00009d08_1._2_1_ = s_ledger_dat_00005027[3];
        DAT_00009d08_1._3_1_ = s_ledger_dat_00005027[4];
        DAT_00009d08_1._4_1_ = s_ledger_dat_00005027[5];
        DAT_00009d08_1._5_1_ = s_ledger_dat_00005027[6];
        DAT_00009d08_1._6_1_ = s_ledger_dat_00005027[7];
        DAT_00009d10 = s_ledger_dat_00005027[8];
        DAT_00009d10_1 = s_ledger_dat_00005027[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a52;
        _memset(&DAT_00009d12,0x20,0x20a);
        DAT_00009f1c = s_posting_dat_00005032[0];
        DAT_00009f1c_1._0_1_ = s_posting_dat_00005032[1];
        DAT_00009f1c_1._1_1_ = s_posting_dat_00005032[2];
        DAT_00009f1c_1._2_1_ = s_posting_dat_00005032[3];
        DAT_00009f1c_1._3_1_ = s_posting_dat_00005032[4];
        DAT_00009f1c_1._4_1_ = s_posting_dat_00005032[5];
        DAT_00009f1c_1._5_1_ = s_posting_dat_00005032[6];
        DAT_00009f1c_1._6_1_ = s_posting_dat_00005032[7];
        DAT_00009f24 = s_posting_dat_00005032[8];
        DAT_00009f24_1 = s_posting_dat_00005032[9];
        DAT_00009f26 = s_posting_dat_00005032[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a9b;
        _memset(&DAT_00009f27,0x20,0x209);
        DAT_0000a130 = s_batch_dat_0000503e[0];
        DAT_0000a130_1._0_1_ = s_batch_dat_0000503e[1];
        DAT_0000a130_1._1_1_ = s_batch_dat_0000503e[2];
        DAT_0000a130_1._2_1_ = s_batch_dat_0000503e[3];
        DAT_0000a130_1._3_1_ = s_batch_dat_0000503e[4];
        DAT_0000a130_1._4_1_ = s_batch_dat_0000503e[5];
        DAT_0000a130_1._5_1_ = s_batch_dat_0000503e[6];
        DAT_0000a130_1._6_1_ = s_batch_dat_0000503e[7];
        DAT_0000a138 = s_batch_dat_0000503e[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ad6;
        _memset(&DAT_0000a139,0x20,0x20b);
        DAT_0000a344 = s_postings2irs_dat_00005048[0];
        DAT_0000a344_1._0_1_ = s_postings2irs_dat_00005048[1];
        DAT_0000a344_1._1_1_ = s_postings2irs_dat_00005048[2];
        DAT_0000a344_1._2_1_ = s_postings2irs_dat_00005048[3];
        DAT_0000a344_1._3_1_ = s_postings2irs_dat_00005048[4];
        DAT_0000a344_1._4_1_ = s_postings2irs_dat_00005048[5];
        DAT_0000a344_1._5_1_ = s_postings2irs_dat_00005048[6];
        DAT_0000a344_1._6_1_ = s_postings2irs_dat_00005048[7];
        DAT_0000a34c = s_postings2irs_dat_00005048[8];
        DAT_0000a34c_1._0_1_ = s_postings2irs_dat_00005048[9];
        DAT_0000a34c_1._1_1_ = s_postings2irs_dat_00005048[10];
        DAT_0000a34c_1._2_1_ = s_postings2irs_dat_00005048[0xb];
        DAT_0000a34c_1._3_1_ = s_postings2irs_dat_00005048[0xc];
        DAT_0000a34c_1._4_1_ = s_postings2irs_dat_00005048[0xd];
        DAT_0000a34c_1._5_1_ = s_postings2irs_dat_00005048[0xe];
        DAT_0000a34c_1._6_1_ = s_postings2irs_dat_00005048[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b13;
        _memset(&DAT_0000a354,0x20,0x204);
        DAT_0000a558 = s_tmp_stock_dat_00005059[0];
        DAT_0000a558_1._0_1_ = s_tmp_stock_dat_00005059[1];
        DAT_0000a558_1._1_1_ = s_tmp_stock_dat_00005059[2];
        DAT_0000a558_1._2_1_ = s_tmp_stock_dat_00005059[3];
        DAT_0000a558_1._3_1_ = s_tmp_stock_dat_00005059[4];
        DAT_0000a558_1._4_1_ = s_tmp_stock_dat_00005059[5];
        DAT_0000a558_1._5_1_ = s_tmp_stock_dat_00005059[6];
        DAT_0000a558_1._6_1_ = s_tmp_stock_dat_00005059[7];
        DAT_0000a560 = s_tmp_stock_dat_00005059[8];
        DAT_0000a560_1._0_1_ = s_tmp_stock_dat_00005059[9];
        DAT_0000a560_1._1_1_ = s_tmp_stock_dat_00005059[10];
        DAT_0000a560_1._2_1_ = s_tmp_stock_dat_00005059[0xb];
        DAT_0000a564 = s_tmp_stock_dat_00005059[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b5a;
        _memset(&DAT_0000a565,0x20,0x207);
        DAT_0000a76c = s_staudit_dat_00005067[0];
        DAT_0000a76c_1._0_1_ = s_staudit_dat_00005067[1];
        DAT_0000a76c_1._1_1_ = s_staudit_dat_00005067[2];
        DAT_0000a76c_1._2_1_ = s_staudit_dat_00005067[3];
        DAT_0000a76c_1._3_1_ = s_staudit_dat_00005067[4];
        DAT_0000a76c_1._4_1_ = s_staudit_dat_00005067[5];
        DAT_0000a76c_1._5_1_ = s_staudit_dat_00005067[6];
        DAT_0000a76c_1._6_1_ = s_staudit_dat_00005067[7];
        DAT_0000a774 = s_staudit_dat_00005067[8];
        DAT_0000a774_1 = s_staudit_dat_00005067[9];
        DAT_0000a776 = s_staudit_dat_00005067[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ba3;
        _memset(&DAT_0000a777,0x20,0x209);
        DAT_0000a980 = s_stockctl_dat_00005073[0];
        DAT_0000a980_1._0_1_ = s_stockctl_dat_00005073[1];
        DAT_0000a980_1._1_1_ = s_stockctl_dat_00005073[2];
        DAT_0000a980_1._2_1_ = s_stockctl_dat_00005073[3];
        DAT_0000a980_1._3_1_ = s_stockctl_dat_00005073[4];
        DAT_0000a980_1._4_1_ = s_stockctl_dat_00005073[5];
        DAT_0000a980_1._5_1_ = s_stockctl_dat_00005073[6];
        DAT_0000a980_1._6_1_ = s_stockctl_dat_00005073[7];
        DAT_0000a988 = s_stockctl_dat_00005073[8];
        DAT_0000a988_1._0_1_ = s_stockctl_dat_00005073[9];
        DAT_0000a988_1._1_1_ = s_stockctl_dat_00005073[10];
        DAT_0000a988_1._2_1_ = s_stockctl_dat_00005073[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bde;
        _memset(&DAT_0000a98c,0x20,0x208);
        DAT_0000ab94 = s_salesled_dat_00005080[0];
        DAT_0000ab94_1._0_1_ = s_salesled_dat_00005080[1];
        DAT_0000ab94_1._1_1_ = s_salesled_dat_00005080[2];
        DAT_0000ab94_1._2_1_ = s_salesled_dat_00005080[3];
        DAT_0000ab94_1._3_1_ = s_salesled_dat_00005080[4];
        DAT_0000ab94_1._4_1_ = s_salesled_dat_00005080[5];
        DAT_0000ab94_1._5_1_ = s_salesled_dat_00005080[6];
        DAT_0000ab94_1._6_1_ = s_salesled_dat_00005080[7];
        DAT_0000ab9c = s_salesled_dat_00005080[8];
        DAT_0000ab9c_1._0_1_ = s_salesled_dat_00005080[9];
        DAT_0000ab9c_1._1_1_ = s_salesled_dat_00005080[10];
        DAT_0000ab9c_1._2_1_ = s_salesled_dat_00005080[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c19;
        _memset(&DAT_0000aba0,0x20,0x208);
        DAT_0000ada8 = s_value_dat_0000508d[0];
        DAT_0000ada8_1._0_1_ = s_value_dat_0000508d[1];
        DAT_0000ada8_1._1_1_ = s_value_dat_0000508d[2];
        DAT_0000ada8_1._2_1_ = s_value_dat_0000508d[3];
        DAT_0000ada8_1._3_1_ = s_value_dat_0000508d[4];
        DAT_0000ada8_1._4_1_ = s_value_dat_0000508d[5];
        DAT_0000ada8_1._5_1_ = s_value_dat_0000508d[6];
        DAT_0000ada8_1._6_1_ = s_value_dat_0000508d[7];
        DAT_0000adb0 = s_value_dat_0000508d[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c54;
        _memset(&DAT_0000adb1,0x20,0x20b);
        DAT_0000afbc = s_delivery_dat_00005097[0];
        DAT_0000afbc_1._0_1_ = s_delivery_dat_00005097[1];
        DAT_0000afbc_1._1_1_ = s_delivery_dat_00005097[2];
        DAT_0000afbc_1._2_1_ = s_delivery_dat_00005097[3];
        DAT_0000afbc_1._3_1_ = s_delivery_dat_00005097[4];
        DAT_0000afbc_1._4_1_ = s_delivery_dat_00005097[5];
        DAT_0000afbc_1._5_1_ = s_delivery_dat_00005097[6];
        DAT_0000afbc_1._6_1_ = s_delivery_dat_00005097[7];
        DAT_0000afc4 = s_delivery_dat_00005097[8];
        DAT_0000afc4_1._0_1_ = s_delivery_dat_00005097[9];
        DAT_0000afc4_1._1_1_ = s_delivery_dat_00005097[10];
        DAT_0000afc4_1._2_1_ = s_delivery_dat_00005097[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c8f;
        _memset(&DAT_0000afc8,0x20,0x208);
        DAT_0000b1d0 = s_analysis_dat_000050a4[0];
        DAT_0000b1d0_1._0_1_ = s_analysis_dat_000050a4[1];
        DAT_0000b1d0_1._1_1_ = s_analysis_dat_000050a4[2];
        DAT_0000b1d0_1._2_1_ = s_analysis_dat_000050a4[3];
        DAT_0000b1d0_1._3_1_ = s_analysis_dat_000050a4[4];
        DAT_0000b1d0_1._4_1_ = s_analysis_dat_000050a4[5];
        DAT_0000b1d0_1._5_1_ = s_analysis_dat_000050a4[6];
        DAT_0000b1d0_1._6_1_ = s_analysis_dat_000050a4[7];
        DAT_0000b1d8 = s_analysis_dat_000050a4[8];
        DAT_0000b1d8_1._0_1_ = s_analysis_dat_000050a4[9];
        DAT_0000b1d8_1._1_1_ = s_analysis_dat_000050a4[10];
        DAT_0000b1d8_1._2_1_ = s_analysis_dat_000050a4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cca;
        _memset(&DAT_0000b1dc,0x20,0x208);
        DAT_0000b3e4 = s_invoice_dat_000050b1[0];
        DAT_0000b3e4_1._0_1_ = s_invoice_dat_000050b1[1];
        DAT_0000b3e4_1._1_1_ = s_invoice_dat_000050b1[2];
        DAT_0000b3e4_1._2_1_ = s_invoice_dat_000050b1[3];
        DAT_0000b3e4_1._3_1_ = s_invoice_dat_000050b1[4];
        DAT_0000b3e4_1._4_1_ = s_invoice_dat_000050b1[5];
        DAT_0000b3e4_1._5_1_ = s_invoice_dat_000050b1[6];
        DAT_0000b3e4_1._6_1_ = s_invoice_dat_000050b1[7];
        DAT_0000b3ec = s_invoice_dat_000050b1[8];
        DAT_0000b3ec_1 = s_invoice_dat_000050b1[9];
        DAT_0000b3ee = s_invoice_dat_000050b1[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d13;
        _memset(&DAT_0000b3ef,0x20,0x209);
        DAT_0000b5f8 = s_delinvno_dat_000050bd[0];
        DAT_0000b5f8_1._0_1_ = s_delinvno_dat_000050bd[1];
        DAT_0000b5f8_1._1_1_ = s_delinvno_dat_000050bd[2];
        DAT_0000b5f8_1._2_1_ = s_delinvno_dat_000050bd[3];
        DAT_0000b5f8_1._3_1_ = s_delinvno_dat_000050bd[4];
        DAT_0000b5f8_1._4_1_ = s_delinvno_dat_000050bd[5];
        DAT_0000b5f8_1._5_1_ = s_delinvno_dat_000050bd[6];
        DAT_0000b5f8_1._6_1_ = s_delinvno_dat_000050bd[7];
        DAT_0000b600 = s_delinvno_dat_000050bd[8];
        DAT_0000b600_1._0_1_ = s_delinvno_dat_000050bd[9];
        DAT_0000b600_1._1_1_ = s_delinvno_dat_000050bd[10];
        DAT_0000b600_1._2_1_ = s_delinvno_dat_000050bd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d4e;
        _memset(&DAT_0000b604,0x20,0x208);
        DAT_0000b80c = s_openitm2_dat_000050ca[0];
        DAT_0000b80c_1._0_1_ = s_openitm2_dat_000050ca[1];
        DAT_0000b80c_1._1_1_ = s_openitm2_dat_000050ca[2];
        DAT_0000b80c_1._2_1_ = s_openitm2_dat_000050ca[3];
        DAT_0000b80c_1._3_1_ = s_openitm2_dat_000050ca[4];
        DAT_0000b80c_1._4_1_ = s_openitm2_dat_000050ca[5];
        DAT_0000b80c_1._5_1_ = s_openitm2_dat_000050ca[6];
        DAT_0000b80c_1._6_1_ = s_openitm2_dat_000050ca[7];
        DAT_0000b814 = s_openitm2_dat_000050ca[8];
        DAT_0000b814_1._0_1_ = s_openitm2_dat_000050ca[9];
        DAT_0000b814_1._1_1_ = s_openitm2_dat_000050ca[10];
        DAT_0000b814_1._2_1_ = s_openitm2_dat_000050ca[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d89;
        _memset(&DAT_0000b818,0x20,0x208);
        DAT_0000ba20 = s_openitm3_dat_000050d7[0];
        DAT_0000ba20_1._0_1_ = s_openitm3_dat_000050d7[1];
        DAT_0000ba20_1._1_1_ = s_openitm3_dat_000050d7[2];
        DAT_0000ba20_1._2_1_ = s_openitm3_dat_000050d7[3];
        DAT_0000ba20_1._3_1_ = s_openitm3_dat_000050d7[4];
        DAT_0000ba20_1._4_1_ = s_openitm3_dat_000050d7[5];
        DAT_0000ba20_1._5_1_ = s_openitm3_dat_000050d7[6];
        DAT_0000ba20_1._6_1_ = s_openitm3_dat_000050d7[7];
        DAT_0000ba28 = s_openitm3_dat_000050d7[8];
        DAT_0000ba28_1._0_1_ = s_openitm3_dat_000050d7[9];
        DAT_0000ba28_1._1_1_ = s_openitm3_dat_000050d7[10];
        DAT_0000ba28_1._2_1_ = s_openitm3_dat_000050d7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dc4;
        _memset(&DAT_0000ba2c,0x20,0x208);
        DAT_0000bc34 = s_oisort_wrk_000050e4[0];
        DAT_0000bc34_1._0_1_ = s_oisort_wrk_000050e4[1];
        DAT_0000bc34_1._1_1_ = s_oisort_wrk_000050e4[2];
        DAT_0000bc34_1._2_1_ = s_oisort_wrk_000050e4[3];
        DAT_0000bc34_1._3_1_ = s_oisort_wrk_000050e4[4];
        DAT_0000bc34_1._4_1_ = s_oisort_wrk_000050e4[5];
        DAT_0000bc34_1._5_1_ = s_oisort_wrk_000050e4[6];
        DAT_0000bc34_1._6_1_ = s_oisort_wrk_000050e4[7];
        DAT_0000bc3c = s_oisort_wrk_000050e4[8];
        DAT_0000bc3c_1 = s_oisort_wrk_000050e4[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e01;
        _memset(&DAT_0000bc3e,0x20,0x20a);
        DAT_0000be48 = s_work_tmp_000050ef[0];
        DAT_0000be48_1._0_1_ = s_work_tmp_000050ef[1];
        DAT_0000be48_1._1_1_ = s_work_tmp_000050ef[2];
        DAT_0000be48_1._2_1_ = s_work_tmp_000050ef[3];
        DAT_0000be48_1._3_1_ = s_work_tmp_000050ef[4];
        DAT_0000be48_1._4_1_ = s_work_tmp_000050ef[5];
        DAT_0000be48_1._5_1_ = s_work_tmp_000050ef[6];
        DAT_0000be48_1._6_1_ = s_work_tmp_000050ef[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e30;
        _memset(&DAT_0000be50,0x20,0x20c);
        DAT_0000c05c = s_purchled_dat_000050f8[0];
        DAT_0000c05c_1._0_1_ = s_purchled_dat_000050f8[1];
        DAT_0000c05c_1._1_1_ = s_purchled_dat_000050f8[2];
        DAT_0000c05c_1._2_1_ = s_purchled_dat_000050f8[3];
        DAT_0000c05c_1._3_1_ = s_purchled_dat_000050f8[4];
        DAT_0000c05c_1._4_1_ = s_purchled_dat_000050f8[5];
        DAT_0000c05c_1._5_1_ = s_purchled_dat_000050f8[6];
        DAT_0000c05c_1._6_1_ = s_purchled_dat_000050f8[7];
        DAT_0000c064 = s_purchled_dat_000050f8[8];
        DAT_0000c064_1._0_1_ = s_purchled_dat_000050f8[9];
        DAT_0000c064_1._1_1_ = s_purchled_dat_000050f8[10];
        DAT_0000c064_1._2_1_ = s_purchled_dat_000050f8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e6b;
        _memset(&DAT_0000c068,0x20,0x208);
        DAT_0000c270 = s_delfolio_dat_00005105[0];
        DAT_0000c270_1._0_1_ = s_delfolio_dat_00005105[1];
        DAT_0000c270_1._1_1_ = s_delfolio_dat_00005105[2];
        DAT_0000c270_1._2_1_ = s_delfolio_dat_00005105[3];
        DAT_0000c270_1._3_1_ = s_delfolio_dat_00005105[4];
        DAT_0000c270_1._4_1_ = s_delfolio_dat_00005105[5];
        DAT_0000c270_1._5_1_ = s_delfolio_dat_00005105[6];
        DAT_0000c270_1._6_1_ = s_delfolio_dat_00005105[7];
        DAT_0000c278 = s_delfolio_dat_00005105[8];
        DAT_0000c278_1._0_1_ = s_delfolio_dat_00005105[9];
        DAT_0000c278_1._1_1_ = s_delfolio_dat_00005105[10];
        DAT_0000c278_1._2_1_ = s_delfolio_dat_00005105[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ea6;
        _memset(&DAT_0000c27c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ec3;
        _memset(&DAT_0000c484,0x20,0x214);
        DAT_0000c698 = s_pinvoice_dat_00005112[0];
        DAT_0000c698_1._0_1_ = s_pinvoice_dat_00005112[1];
        DAT_0000c698_1._1_1_ = s_pinvoice_dat_00005112[2];
        DAT_0000c698_1._2_1_ = s_pinvoice_dat_00005112[3];
        DAT_0000c698_1._3_1_ = s_pinvoice_dat_00005112[4];
        DAT_0000c698_1._4_1_ = s_pinvoice_dat_00005112[5];
        DAT_0000c698_1._5_1_ = s_pinvoice_dat_00005112[6];
        DAT_0000c698_1._6_1_ = s_pinvoice_dat_00005112[7];
        DAT_0000c6a0 = s_pinvoice_dat_00005112[8];
        DAT_0000c6a0_1._0_1_ = s_pinvoice_dat_00005112[9];
        DAT_0000c6a0_1._1_1_ = s_pinvoice_dat_00005112[10];
        DAT_0000c6a0_1._2_1_ = s_pinvoice_dat_00005112[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3efe;
        _memset(&DAT_0000c6a4,0x20,0x208);
        DAT_0000c8ac = s_poisort_wrk_0000511f[0];
        DAT_0000c8ac_1._0_1_ = s_poisort_wrk_0000511f[1];
        DAT_0000c8ac_1._1_1_ = s_poisort_wrk_0000511f[2];
        DAT_0000c8ac_1._2_1_ = s_poisort_wrk_0000511f[3];
        DAT_0000c8ac_1._3_1_ = s_poisort_wrk_0000511f[4];
        DAT_0000c8ac_1._4_1_ = s_poisort_wrk_0000511f[5];
        DAT_0000c8ac_1._5_1_ = s_poisort_wrk_0000511f[6];
        DAT_0000c8ac_1._6_1_ = s_poisort_wrk_0000511f[7];
        DAT_0000c8b4 = s_poisort_wrk_0000511f[8];
        DAT_0000c8b4_1 = s_poisort_wrk_0000511f[9];
        DAT_0000c8b6 = s_poisort_wrk_0000511f[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f47;
        _memset(&DAT_0000c8b7,0x20,0x209);
        DAT_0000cac0 = s_openitm4_dat_0000512b[0];
        DAT_0000cac0_1._0_1_ = s_openitm4_dat_0000512b[1];
        DAT_0000cac0_1._1_1_ = s_openitm4_dat_0000512b[2];
        DAT_0000cac0_1._2_1_ = s_openitm4_dat_0000512b[3];
        DAT_0000cac0_1._3_1_ = s_openitm4_dat_0000512b[4];
        DAT_0000cac0_1._4_1_ = s_openitm4_dat_0000512b[5];
        DAT_0000cac0_1._5_1_ = s_openitm4_dat_0000512b[6];
        DAT_0000cac0_1._6_1_ = s_openitm4_dat_0000512b[7];
        DAT_0000cac8 = s_openitm4_dat_0000512b[8];
        DAT_0000cac8_1._0_1_ = s_openitm4_dat_0000512b[9];
        DAT_0000cac8_1._1_1_ = s_openitm4_dat_0000512b[10];
        DAT_0000cac8_1._2_1_ = s_openitm4_dat_0000512b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f82;
        _memset(&DAT_0000cacc,0x20,0x208);
        DAT_0000ccd4 = s_openitm5_dat_00005138[0];
        DAT_0000ccd4_1._0_1_ = s_openitm5_dat_00005138[1];
        DAT_0000ccd4_1._1_1_ = s_openitm5_dat_00005138[2];
        DAT_0000ccd4_1._2_1_ = s_openitm5_dat_00005138[3];
        DAT_0000ccd4_1._3_1_ = s_openitm5_dat_00005138[4];
        DAT_0000ccd4_1._4_1_ = s_openitm5_dat_00005138[5];
        DAT_0000ccd4_1._5_1_ = s_openitm5_dat_00005138[6];
        DAT_0000ccd4_1._6_1_ = s_openitm5_dat_00005138[7];
        DAT_0000ccdc = s_openitm5_dat_00005138[8];
        DAT_0000ccdc_1._0_1_ = s_openitm5_dat_00005138[9];
        DAT_0000ccdc_1._1_1_ = s_openitm5_dat_00005138[10];
        DAT_0000ccdc_1._2_1_ = s_openitm5_dat_00005138[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fbd;
        _memset(&DAT_0000cce0,0x20,0x208);
        DAT_0000cee8 = s_plautogen_dat_00005145[0];
        DAT_0000cee8_1._0_1_ = s_plautogen_dat_00005145[1];
        DAT_0000cee8_1._1_1_ = s_plautogen_dat_00005145[2];
        DAT_0000cee8_1._2_1_ = s_plautogen_dat_00005145[3];
        DAT_0000cee8_1._3_1_ = s_plautogen_dat_00005145[4];
        DAT_0000cee8_1._4_1_ = s_plautogen_dat_00005145[5];
        DAT_0000cee8_1._5_1_ = s_plautogen_dat_00005145[6];
        DAT_0000cee8_1._6_1_ = s_plautogen_dat_00005145[7];
        DAT_0000cef0 = s_plautogen_dat_00005145[8];
        DAT_0000cef0_1._0_1_ = s_plautogen_dat_00005145[9];
        DAT_0000cef0_1._1_1_ = s_plautogen_dat_00005145[10];
        DAT_0000cef0_1._2_1_ = s_plautogen_dat_00005145[0xb];
        DAT_0000cef4 = s_plautogen_dat_00005145[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4004;
        _memset(&DAT_0000cef5,0x20,0x207);
        DAT_0000d0fc = s_bostkitm_dat_00005153[0];
        DAT_0000d0fc_1._0_1_ = s_bostkitm_dat_00005153[1];
        DAT_0000d0fc_1._1_1_ = s_bostkitm_dat_00005153[2];
        DAT_0000d0fc_1._2_1_ = s_bostkitm_dat_00005153[3];
        DAT_0000d0fc_1._3_1_ = s_bostkitm_dat_00005153[4];
        DAT_0000d0fc_1._4_1_ = s_bostkitm_dat_00005153[5];
        DAT_0000d0fc_1._5_1_ = s_bostkitm_dat_00005153[6];
        DAT_0000d0fc_1._6_1_ = s_bostkitm_dat_00005153[7];
        DAT_0000d104 = s_bostkitm_dat_00005153[8];
        DAT_0000d104_1._0_1_ = s_bostkitm_dat_00005153[9];
        DAT_0000d104_1._1_1_ = s_bostkitm_dat_00005153[10];
        DAT_0000d104_1._2_1_ = s_bostkitm_dat_00005153[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x403f;
        _memset(&DAT_0000d108,0x20,0x208);
        DAT_0000d310 = s_pay_dat_00005160[0];
        DAT_0000d310_1._0_1_ = s_pay_dat_00005160[1];
        DAT_0000d310_1._1_1_ = s_pay_dat_00005160[2];
        DAT_0000d310_1._2_1_ = s_pay_dat_00005160[3];
        DAT_0000d314 = s_pay_dat_00005160[4];
        DAT_0000d314_1 = s_pay_dat_00005160[5];
        DAT_0000d316 = s_pay_dat_00005160[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4086;
        _memset(&DAT_0000d317,0x20,0x20d);
        DAT_0000d524 = s_cheque_dat_00005168[0];
        DAT_0000d524_1._0_1_ = s_cheque_dat_00005168[1];
        DAT_0000d524_1._1_1_ = s_cheque_dat_00005168[2];
        DAT_0000d524_1._2_1_ = s_cheque_dat_00005168[3];
        DAT_0000d524_1._3_1_ = s_cheque_dat_00005168[4];
        DAT_0000d524_1._4_1_ = s_cheque_dat_00005168[5];
        DAT_0000d524_1._5_1_ = s_cheque_dat_00005168[6];
        DAT_0000d524_1._6_1_ = s_cheque_dat_00005168[7];
        DAT_0000d52c = s_cheque_dat_00005168[8];
        DAT_0000d52c_1 = s_cheque_dat_00005168[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40c3;
        _memset(&DAT_0000d52e,0x20,0x20a);
        DAT_0000d738 = s_irsacnts_dat_00005173[0];
        DAT_0000d738_1._0_1_ = s_irsacnts_dat_00005173[1];
        DAT_0000d738_1._1_1_ = s_irsacnts_dat_00005173[2];
        DAT_0000d738_1._2_1_ = s_irsacnts_dat_00005173[3];
        DAT_0000d738_1._3_1_ = s_irsacnts_dat_00005173[4];
        DAT_0000d738_1._4_1_ = s_irsacnts_dat_00005173[5];
        DAT_0000d738_1._5_1_ = s_irsacnts_dat_00005173[6];
        DAT_0000d738_1._6_1_ = s_irsacnts_dat_00005173[7];
        DAT_0000d740 = s_irsacnts_dat_00005173[8];
        DAT_0000d740_1._0_1_ = s_irsacnts_dat_00005173[9];
        DAT_0000d740_1._1_1_ = s_irsacnts_dat_00005173[10];
        DAT_0000d740_1._2_1_ = s_irsacnts_dat_00005173[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40fe;
        _memset(&DAT_0000d744,0x20,0x208);
        DAT_0000d94c = s_irsdflt_dat_00005180[0];
        DAT_0000d94c_1._0_1_ = s_irsdflt_dat_00005180[1];
        DAT_0000d94c_1._1_1_ = s_irsdflt_dat_00005180[2];
        DAT_0000d94c_1._2_1_ = s_irsdflt_dat_00005180[3];
        DAT_0000d94c_1._3_1_ = s_irsdflt_dat_00005180[4];
        DAT_0000d94c_1._4_1_ = s_irsdflt_dat_00005180[5];
        DAT_0000d94c_1._5_1_ = s_irsdflt_dat_00005180[6];
        DAT_0000d94c_1._6_1_ = s_irsdflt_dat_00005180[7];
        DAT_0000d954 = s_irsdflt_dat_00005180[8];
        DAT_0000d954_1 = s_irsdflt_dat_00005180[9];
        DAT_0000d956 = s_irsdflt_dat_00005180[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4147;
        _memset(&DAT_0000d957,0x20,0x209);
        DAT_0000db60 = s_irspost_dat_0000518c[0];
        DAT_0000db60_1._0_1_ = s_irspost_dat_0000518c[1];
        DAT_0000db60_1._1_1_ = s_irspost_dat_0000518c[2];
        DAT_0000db60_1._2_1_ = s_irspost_dat_0000518c[3];
        DAT_0000db60_1._3_1_ = s_irspost_dat_0000518c[4];
        DAT_0000db60_1._4_1_ = s_irspost_dat_0000518c[5];
        DAT_0000db60_1._5_1_ = s_irspost_dat_0000518c[6];
        DAT_0000db60_1._6_1_ = s_irspost_dat_0000518c[7];
        DAT_0000db68 = s_irspost_dat_0000518c[8];
        DAT_0000db68_1 = s_irspost_dat_0000518c[9];
        DAT_0000db6a = s_irspost_dat_0000518c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4190;
        _memset(&DAT_0000db6b,0x20,0x209);
        DAT_0000dd74 = s_irsfinal_dat_00005198[0];
        DAT_0000dd74_1._0_1_ = s_irsfinal_dat_00005198[1];
        DAT_0000dd74_1._1_1_ = s_irsfinal_dat_00005198[2];
        DAT_0000dd74_1._2_1_ = s_irsfinal_dat_00005198[3];
        DAT_0000dd74_1._3_1_ = s_irsfinal_dat_00005198[4];
        DAT_0000dd74_1._4_1_ = s_irsfinal_dat_00005198[5];
        DAT_0000dd74_1._5_1_ = s_irsfinal_dat_00005198[6];
        DAT_0000dd74_1._6_1_ = s_irsfinal_dat_00005198[7];
        DAT_0000dd7c = s_irsfinal_dat_00005198[8];
        DAT_0000dd7c_1._0_1_ = s_irsfinal_dat_00005198[9];
        DAT_0000dd7c_1._1_1_ = s_irsfinal_dat_00005198[10];
        DAT_0000dd7c_1._2_1_ = s_irsfinal_dat_00005198[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41cb;
        _memset(&DAT_0000dd80,0x20,0x208);
        DAT_0000df88 = s_postsort_dat_000051a5[0];
        DAT_0000df88_1._0_1_ = s_postsort_dat_000051a5[1];
        DAT_0000df88_1._1_1_ = s_postsort_dat_000051a5[2];
        DAT_0000df88_1._2_1_ = s_postsort_dat_000051a5[3];
        DAT_0000df88_1._3_1_ = s_postsort_dat_000051a5[4];
        DAT_0000df88_1._4_1_ = s_postsort_dat_000051a5[5];
        DAT_0000df88_1._5_1_ = s_postsort_dat_000051a5[6];
        DAT_0000df88_1._6_1_ = s_postsort_dat_000051a5[7];
        DAT_0000df90 = s_postsort_dat_000051a5[8];
        DAT_0000df90_1._0_1_ = s_postsort_dat_000051a5[9];
        DAT_0000df90_1._1_1_ = s_postsort_dat_000051a5[10];
        DAT_0000df90_1._2_1_ = s_postsort_dat_000051a5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4206;
        _memset(&DAT_0000df94,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4219;
        _cob_move(&_c_82);
        DAT_0000e19e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4233;
        _memset(&_ACAS__b_255,0,0x1f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x424d;
        _memset(&DAT_0000e1bf,0x20,0x114);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x426a;
        _memset(&DAT_0000e2d3,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4287;
        _memset(&DAT_0000e2da,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42a4;
        _memset(&DAT_0000e2de,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42c1;
        _memset(&DAT_0000e2e3,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42db;
        _memset(&DAT_0000e2e5,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42f8;
        _memset(&DAT_0000e2e7,0x30,2);
        DAT_0000e2e9 = s_ACASDB_000051b2[0];
        DAT_0000e2e9_1._0_1_ = s_ACASDB_000051b2[1];
        DAT_0000e2e9_1._1_1_ = s_ACASDB_000051b2[2];
        DAT_0000e2e9_1._2_1_ = s_ACASDB_000051b2[3];
        DAT_0000e2e9_1._3_1_ = s_ACASDB_000051b2[4];
        DAT_0000e2e9_1._4_1_ = s_ACASDB_000051b2[5];
        DAT_0000e2e9_1._5_1_ = s_ACASDB_000051b2[6];
        DAT_0000e2e9_1._6_1_ = s_ACASDB_000051b2[7];
        DAT_0000e2f1 = s_ACASDB_000051b2[8];
        DAT_0000e2f1_1._0_1_ = s_ACASDB_000051b2[9];
        DAT_0000e2f1_1._1_1_ = s_ACASDB_000051b2[10];
        DAT_0000e2f1_1._2_1_ = s_ACASDB_000051b2[0xb];
        DAT_0000e2f5 = s_ACAS_User_000051bf[0];
        DAT_0000e2f5_1._0_1_ = s_ACAS_User_000051bf[1];
        DAT_0000e2f5_1._1_1_ = s_ACAS_User_000051bf[2];
        DAT_0000e2f5_1._2_1_ = s_ACAS_User_000051bf[3];
        DAT_0000e2f5_1._3_1_ = s_ACAS_User_000051bf[4];
        DAT_0000e2f5_1._4_1_ = s_ACAS_User_000051bf[5];
        DAT_0000e2f5_1._5_1_ = s_ACAS_User_000051bf[6];
        DAT_0000e2f5_1._6_1_ = s_ACAS_User_000051bf[7];
        DAT_0000e2fd = s_ACAS_User_000051bf[8];
        DAT_0000e2fd_1._0_1_ = s_ACAS_User_000051bf[9];
        DAT_0000e2fd_1._1_1_ = s_ACAS_User_000051bf[10];
        DAT_0000e2fd_1._2_1_ = s_ACAS_User_000051bf[0xb];
        DAT_0000e301 = s_PaSsWoRd_000051cc[0];
        DAT_0000e301_1._0_1_ = s_PaSsWoRd_000051cc[1];
        DAT_0000e301_1._1_1_ = s_PaSsWoRd_000051cc[2];
        DAT_0000e301_1._2_1_ = s_PaSsWoRd_000051cc[3];
        DAT_0000e301_1._3_1_ = s_PaSsWoRd_000051cc[4];
        DAT_0000e301_1._4_1_ = s_PaSsWoRd_000051cc[5];
        DAT_0000e301_1._5_1_ = s_PaSsWoRd_000051cc[6];
        DAT_0000e301_1._6_1_ = s_PaSsWoRd_000051cc[7];
        DAT_0000e309 = s_PaSsWoRd_000051cc[8];
        DAT_0000e309_1._0_1_ = s_PaSsWoRd_000051cc[9];
        DAT_0000e309_1._1_1_ = s_PaSsWoRd_000051cc[10];
        DAT_0000e309_1._2_1_ = s_PaSsWoRd_000051cc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4363;
        _memset(&DAT_0000e30d,0x20,0xb);
        DAT_0000e318 = 0x20;
        DAT_0000e319 = s_3306_000051d9[0];
        DAT_0000e319_1._0_1_ = s_3306_000051d9[1];
        DAT_0000e319_1._1_1_ = s_3306_000051d9[2];
        DAT_0000e319_1._2_1_ = s_3306_000051d9[3];
        DAT_0000e31d = s_3306_000051d9[4];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x439f;
        _memset(&DAT_0000e31e,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43bc;
        _memset(&DAT_0000e33e,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43d9;
        _memset(&DAT_0000e37e,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43f6;
        _memset(&DAT_0000e382,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4413;
        _memset(&DAT_0000e3a0,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4430;
        _memset(&DAT_0000e3a9,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x444d;
        _memset(&DAT_0000e3ac,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4467;
        _memset(&DAT_0000e3b0,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4484;
        _memset(&DAT_0000e3c0,0x20,0x30);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x449e;
        _memset(&DAT_0000e3f0,0,0x17);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44bb;
        _memset(&DAT_0000e407,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44d8;
        _memset(&DAT_0000e409,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44f5;
        _memset(&DAT_0000e40d,0x20,0x31);
        DAT_0000e43e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4516;
        _memset(&DAT_0000e43f,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4533;
        _memset(&DAT_0000e441,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4550;
        _memset(&DAT_0000e448,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x456d;
        _memset(&DAT_0000e44e,0x30,6);
        DAT_0000e454 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4591;
        _memset(&DAT_0000e455,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45ae;
        _memset(&DAT_0000e458,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45c8;
        _memset(&DAT_0000e46a,0,0x2c);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45e5;
        _memset(&DAT_0000e496,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4602;
        _memset(&DAT_0000e49b,0x30,2);
        DAT_0000e49d = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4623;
        _memset(&DAT_0000e49e,0,2);
        DAT_0000e4a0 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4647;
        _memset(&DAT_0000e4a1,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4661;
        _memset(&DAT_0000e4b0,0,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x467e;
        _memset(&DAT_0000e4c8,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x469b;
        _memset(&DAT_0000e4ce,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46b8;
        _memset(&DAT_0000e4d3,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46d5;
        _memset(&DAT_0000e4d7,0x30,2);
        DAT_0000e4d9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46f6;
        _memset(&DAT_0000e4da,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4713;
        _memset(&DAT_0000e4dc,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4730;
        _memset(&DAT_0000e520,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x474d;
        _memset(&DAT_0000e538,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x476a;
        _memset(&DAT_0000e54b,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4787;
        _memset(&DAT_0000e55e,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47a4;
        _memset(&DAT_0000e565,0x20,0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47ba;
        _memset(&_ACAS__b_513,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47d0;
        _memset(&_ACAS__b_514,0x20,0x16);
        _ACAS__b_536 = 0x31;
        DAT_0000e5d1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47f8;
        _memset(&DAT_0000e5d2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4810;
        _memcpy(&_ACAS__b_542,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x482c;
        _memcpy(&DAT_0000e61e,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e641 = s_SY008_Note_message___Hit_return_00005242[0];
        DAT_0000e641_1._0_1_ = s_SY008_Note_message___Hit_return_00005242[1];
        DAT_0000e641_1._1_1_ = s_SY008_Note_message___Hit_return_00005242[2];
        DAT_0000e641_1._2_1_ = s_SY008_Note_message___Hit_return_00005242[3];
        DAT_0000e641_1._3_1_ = s_SY008_Note_message___Hit_return_00005242[4];
        DAT_0000e641_1._4_1_ = s_SY008_Note_message___Hit_return_00005242[5];
        DAT_0000e641_1._5_1_ = s_SY008_Note_message___Hit_return_00005242[6];
        DAT_0000e641_1._6_1_ = s_SY008_Note_message___Hit_return_00005242[7];
        DAT_0000e649 = s_SY008_Note_message___Hit_return_00005242[8];
        DAT_0000e649_1._0_1_ = s_SY008_Note_message___Hit_return_00005242[9];
        DAT_0000e649_1._1_1_ = s_SY008_Note_message___Hit_return_00005242[10];
        DAT_0000e649_1._2_1_ = s_SY008_Note_message___Hit_return_00005242[0xb];
        DAT_0000e649_1._3_1_ = s_SY008_Note_message___Hit_return_00005242[0xc];
        DAT_0000e649_1._4_1_ = s_SY008_Note_message___Hit_return_00005242[0xd];
        DAT_0000e649_1._5_1_ = s_SY008_Note_message___Hit_return_00005242[0xe];
        DAT_0000e649_1._6_1_ = s_SY008_Note_message___Hit_return_00005242[0xf];
        DAT_0000e651 = s_SY008_Note_message___Hit_return_00005242[0x10];
        DAT_0000e651_1._0_1_ = s_SY008_Note_message___Hit_return_00005242[0x11];
        DAT_0000e651_1._1_1_ = s_SY008_Note_message___Hit_return_00005242[0x12];
        DAT_0000e651_1._2_1_ = s_SY008_Note_message___Hit_return_00005242[0x13];
        DAT_0000e651_1._3_1_ = s_SY008_Note_message___Hit_return_00005242[0x14];
        DAT_0000e651_1._4_1_ = s_SY008_Note_message___Hit_return_00005242[0x15];
        DAT_0000e651_1._5_1_ = s_SY008_Note_message___Hit_return_00005242[0x16];
        DAT_0000e651_1._6_1_ = s_SY008_Note_message___Hit_return_00005242[0x17];
        DAT_0000e659 = s_SY008_Note_message___Hit_return_00005242[0x18];
        DAT_0000e659_1._0_1_ = s_SY008_Note_message___Hit_return_00005242[0x19];
        DAT_0000e659_1._1_1_ = s_SY008_Note_message___Hit_return_00005242[0x1a];
        DAT_0000e659_1._2_1_ = s_SY008_Note_message___Hit_return_00005242[0x1b];
        DAT_0000e65d = s_SY008_Note_message___Hit_return_00005242[0x1c];
        DAT_0000e65d_1 = s_SY008_Note_message___Hit_return_00005242[0x1d];
        DAT_0000e65f = s_SY008_Note_message___Hit_return_00005242[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x489b;
        _memcpy(&DAT_0000e660,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48ba;
        _memcpy(&DAT_0000e695,"SY010 Terminal program not set to length => 24",0x2e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48d9;
        _memcpy(&DAT_0000e6c3,"SY011 Error on systemMT processing, Fs-reply = ",0x2f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48f8;
        _memcpy(&DAT_0000e6f2,"SY013 Terminal program not set to Columns => 80",0x2f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x490e;
        _memset(&_ACAS__b_550,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4924;
        _memset(&_ACAS__b_551,0x30,4);
        _ACAS__initialized = 1;
      }
      *(int *)(_ACAS__module + 0x60) = *(int *)(_ACAS__module + 0x60) + 1;
      *(undefined8 *)((long)&local_10 + lVar3) = 0x841;
      _cob_set_environment(&_c_1,&_c_2);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x854;
      _cob_set_environment(&_c_3,&_c_2);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x867;
      _cob_set_environment(&_c_4,&_c_5);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x870;
      uVar4 = _cob_intr_current_date(0);
      *(undefined8 *)((long)&local_10 + lVar3) = 0x87f;
      _cob_move(uVar4,&_ACAS__f_59);
      while( true ) {
        while( true ) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x88d;
          _cob_screen_line_col(&_ACAS__f_32,0);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x8a9;
          iVar2 = _cob_cmp_numdisp(&DAT_000080aa,3,0x18,0);
          if (-1 < iVar2) break;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x8cf;
          _cob_display_field(&_ACAS__f_547,0x400,"p",&_c_6);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x8ef;
          _cob_accept_field(&_ACAS__f_37,0,"p");
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x902;
        _cob_screen_line_col(&_ACAS__f_31,1);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x91e;
        iVar2 = _cob_cmp_numdisp(&DAT_000080a7,3,0x50,0);
        if (-1 < iVar2) break;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x944;
        _cob_display_field(&_ACAS__f_549,0x400,"p",&_c_6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x964;
        _cob_accept_field(&_ACAS__f_37,0,"p");
      }
      local_1010 = 0x38;
      local_1018 = 0x99f;
      local_1098 = &local_1018;
      do {
        puVar5 = local_1098 + 2;
        *(undefined4 *)(local_1098 + 3) = 0x34;
        *puVar5 = &LAB_000024d9;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2386;
        _cob_get_environment(&_c_69,&_ACAS__f_21);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2399;
        _cob_get_environment(&_c_70,&_ACAS__f_20);
        if ((_ACAS__b_21 == ' ') || (_ACAS__b_20 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x23dc;
          _cob_display_field(&_ACAS__f_546,&DAT_00001400,"p",&_c_71);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2404;
          _cob_display_field(&_ACAS__f_545,0x1000,"pf",&_c_72,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2424;
          _cob_accept_field(&_ACAS__f_37,0,"p",&_c_73);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004a06;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2452;
          _cob_stop_run(_ACAS__b_2);
        }
        if ((_ACAS__b_21 == '\\') || (_ACAS__b_21 == '/')) {
          _ACAS__b_19 = _ACAS__b_21;
        }
        piVar1 = (int *)(local_1098 + 3);
        local_1098 = puVar5;
        if (*piVar1 == 0x34) {
                    /* WARNING: Could not recover jumptable at 0x00004a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar6 = (*(code *)*puVar5)();
          return uVar6;
        }
      } while( true );
    }
    local_105c = 0xffffffff;
  }
LAB_000049cf:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_105c;
  }
LAB_00004a06:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004a0b;
  ___stack_chk_fail();
}


// ========================================
// Function: _ACAS_module_init
// Address:  00004a80
// ========================================

void _ACAS_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "ACAS";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:39";
  *(char **)(param_1 + 0x20) = "ACAS.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da5f;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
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
// Address:  00004bef
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004bef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00004bf5
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004bf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004bfb
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004bfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004c01
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_date
// Address:  00004c07
// ========================================

void _cob_accept_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004c0d
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_date_5_00007028)();
  return;
}


// ========================================
// Function: _cob_accept_time
// Address:  00004c13
// ========================================

void _cob_accept_time(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007030)();
  return;
}


// ========================================
// Function: _cob_call_field
// Address:  00004c19
// ========================================

void _cob_call_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_time_5_00007038)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004c1f
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_call_field_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004c25
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004c2b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004c31
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004c37
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007060)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004c3d
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007068)();
  return;
}


// ========================================
// Function: _cob_intr_current_date
// Address:  00004c43
// ========================================

void _cob_intr_current_date(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004c49
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_current_date_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004c4f
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004c55
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004c5b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004c61
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004c67
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004c6d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004c73
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_screen_line_col
// Address:  00004c79
// ========================================

void _cob_screen_line_col(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004c7f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_screen_line_col_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_set_environment
// Address:  00004c85
// ========================================

void _cob_set_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_int
// Address:  00004c8b
// ========================================

void _cob_set_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_environment_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00004c91
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_int_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004c97
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004c9d
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004ca3
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ca3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004ca9
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ca9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004caf
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004caf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004cb5
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004cbb
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00004cc1
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007118)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004cc7
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007120)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004ccd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004ccd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007128)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004cd3
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004cd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007130)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004cd9
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004cd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007138)();
  return pvVar1;
}



// Summary: 44 functions decompiled, 0 failed
