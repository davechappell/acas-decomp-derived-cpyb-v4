// Ghidra decompiled output for: common_systemRES.dylib
// Decompiled at: Mon Apr 06 14:05:01 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("systemRES.cbl","3.2",0);
  return;
}


// ========================================
// Function: _SystemRES
// Address:  00000710
// ========================================

void _SystemRES(void)

{
  _SystemRES_(0);
  return;
}


// ========================================
// Function: _SystemRES_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _SystemRES_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *local_1050;
  undefined8 local_1048;
  undefined *local_1040;
  undefined *local_1038;
  undefined8 local_1030;
  undefined1 local_1028 [12];
  int local_101c;
  uint local_1018;
  undefined *local_1008;
  undefined4 local_1000;
  undefined8 local_ff8;
  undefined4 local_ff0;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = 0x72e;
  local_101c = param_1;
  lVar3 = ____chkstk_darwin();
  lVar3 = -lVar3;
  local_10 = *(long *)PTR____stack_chk_guard_00006008;
  local_1030 = 0;
  if (local_101c < 0) {
    if (local_101c == -10) {
      local_1018 = 0;
    }
    else {
      if (local_101c != -0x14) {
        if (_SystemRES__initialized == 0) {
          local_1018 = 0;
          goto LAB_00004adc;
        }
        if ((_SystemRES__module != 0) && (*(int *)(_SystemRES__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004b13;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4a36;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_SystemRES__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4a5d;
          _cob_close(_SystemRES__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a70;
        _cob_file_free(&_SystemRES__h_SYSTEM_FILE,&_SystemRES__k_SYSTEM_FILE);
        if (*(char *)((long)_SystemRES__h_SYSTEM_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4a97;
          _cob_close(_SystemRES__h_SYSTEM_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4aa7;
        _cob_file_free(&_SystemRES__h_SYSTEM_FILE_SEQ,0);
        __SystemRES__call_ACAS__Sysout = 0;
        _SystemRES__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ac8;
        _cob_module_free(&_SystemRES__module);
        _SystemRES__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_SystemRES__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_SystemRES__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00002bc2;
      if (_SystemRES__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bef;
        _SystemRES_module_init(_SystemRES__module);
        *(undefined8 *)(_SystemRES__module + 0x38) = 0;
        *(undefined **)(_SystemRES__module + 0x40) = &_SystemRES__f_985;
        *(undefined8 *)(_SystemRES__module + 0x48) = 0;
        *(undefined8 *)(_SystemRES__module + 0x98) = 0;
        *(undefined8 *)(_SystemRES__module + 0xa0) = 0;
        *(undefined8 *)(_SystemRES__module + 0xa8) = 0;
        *(undefined8 *)(_SystemRES__module + 0xb0) = 0;
        *(undefined8 *)(_SystemRES__module + 0xc0) = 0;
        *(undefined8 *)(_SystemRES__module + 0xb8) = 0;
        *(undefined8 *)(_SystemRES__module + 200) = 0;
        *(undefined8 *)(_SystemRES__module + 0xd0) = 0;
        *(undefined8 *)(_SystemRES__module + 0xd8) = 0;
        *(undefined8 *)(_SystemRES__module + 0xe0) = 0;
        *(undefined8 *)(_SystemRES__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2cf1;
        _cob_set_cancel(_SystemRES__module);
        _SystemRES__b_2 = 0;
        _SystemRES__b_535 = s_SystemRES__3_02_03__000050ef[0];
        _SystemRES__b_535_1._0_1_ = s_SystemRES__3_02_03__000050ef[1];
        _SystemRES__b_535_1._1_1_ = s_SystemRES__3_02_03__000050ef[2];
        _SystemRES__b_535_1._2_1_ = s_SystemRES__3_02_03__000050ef[3];
        _SystemRES__b_535_1._3_1_ = s_SystemRES__3_02_03__000050ef[4];
        _SystemRES__b_535_1._4_1_ = s_SystemRES__3_02_03__000050ef[5];
        _SystemRES__b_535_1._5_1_ = s_SystemRES__3_02_03__000050ef[6];
        _SystemRES__b_535_1._6_1_ = s_SystemRES__3_02_03__000050ef[7];
        DAT_00007d08 = s_SystemRES__3_02_03__000050ef[8];
        DAT_00007d08_1._0_1_ = s_SystemRES__3_02_03__000050ef[9];
        DAT_00007d08_1._1_1_ = s_SystemRES__3_02_03__000050ef[10];
        DAT_00007d08_1._2_1_ = s_SystemRES__3_02_03__000050ef[0xb];
        DAT_00007d08_1._3_1_ = s_SystemRES__3_02_03__000050ef[0xc];
        DAT_00007d08_1._4_1_ = s_SystemRES__3_02_03__000050ef[0xd];
        DAT_00007d08_1._5_1_ = s_SystemRES__3_02_03__000050ef[0xe];
        DAT_00007d08_1._6_1_ = s_SystemRES__3_02_03__000050ef[0xf];
        DAT_00007d10 = s_SystemRES__3_02_03__000050ef[0x10];
        DAT_00007d10_1._0_1_ = s_SystemRES__3_02_03__000050ef[0x11];
        DAT_00007d10_1._1_1_ = s_SystemRES__3_02_03__000050ef[0x12];
        DAT_00007d10_1._2_1_ = s_SystemRES__3_02_03__000050ef[0x13];
        _SystemRES__b_536 = 0;
        _SystemRES__b_537 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d47;
        _memset(&_SystemRES__b_538,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d5d;
        _memset(&_SystemRES__b_539,0x20,500);
        _SystemRES__b_540 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d7a;
        _memset(&_SystemRES__b_541,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d90;
        _memset(&_SystemRES__b_543,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2da6;
        _memset(&_SystemRES__b_544,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2dc0;
        _memset(&DAT_00008784,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2dda;
        _memset(&DAT_00008788,0x30,4);
        DAT_0000878c = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2dfb;
        _memset(&DAT_0000878d,0x20,0x28);
        DAT_000087b5 = 0x31;
        DAT_000087b6 = 0x31;
        DAT_000087b7 = 0x31;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e2a;
        _memset(&DAT_000087b8,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e40;
        _memset(&_SystemRES__b_554,0x20,0xa0);
        _SystemRES__b_555 = 0x31;
        DAT_00008861 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e68;
        _memset(&DAT_00008862,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e7b;
        _memset(&_SystemRES__b_561,0,0x1f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e95;
        _memset(&DAT_0000888f,0x20,0x114);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2eb2;
        _memset(&DAT_000089a3,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ecf;
        _memset(&DAT_000089aa,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2eec;
        _memset(&DAT_000089ae,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f09;
        _memset(&DAT_000089b3,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f23;
        _memset(&DAT_000089b5,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f40;
        _memset(&DAT_000089b7,0x30,2);
        DAT_000089b9 = s_ACASDB_00005104[0];
        DAT_000089b9_1._0_1_ = s_ACASDB_00005104[1];
        DAT_000089b9_1._1_1_ = s_ACASDB_00005104[2];
        DAT_000089b9_1._2_1_ = s_ACASDB_00005104[3];
        DAT_000089b9_1._3_1_ = s_ACASDB_00005104[4];
        DAT_000089b9_1._4_1_ = s_ACASDB_00005104[5];
        DAT_000089b9_1._5_1_ = s_ACASDB_00005104[6];
        DAT_000089b9_1._6_1_ = s_ACASDB_00005104[7];
        DAT_000089c1 = s_ACASDB_00005104[8];
        DAT_000089c1_1._0_1_ = s_ACASDB_00005104[9];
        DAT_000089c1_1._1_1_ = s_ACASDB_00005104[10];
        DAT_000089c1_1._2_1_ = s_ACASDB_00005104[0xb];
        DAT_000089c5 = s_ACAS_User_00005111[0];
        DAT_000089c5_1._0_1_ = s_ACAS_User_00005111[1];
        DAT_000089c5_1._1_1_ = s_ACAS_User_00005111[2];
        DAT_000089c5_1._2_1_ = s_ACAS_User_00005111[3];
        DAT_000089c5_1._3_1_ = s_ACAS_User_00005111[4];
        DAT_000089c5_1._4_1_ = s_ACAS_User_00005111[5];
        DAT_000089c5_1._5_1_ = s_ACAS_User_00005111[6];
        DAT_000089c5_1._6_1_ = s_ACAS_User_00005111[7];
        DAT_000089cd = s_ACAS_User_00005111[8];
        DAT_000089cd_1._0_1_ = s_ACAS_User_00005111[9];
        DAT_000089cd_1._1_1_ = s_ACAS_User_00005111[10];
        DAT_000089cd_1._2_1_ = s_ACAS_User_00005111[0xb];
        DAT_000089d1 = s_PaSsWoRd_0000511e[0];
        DAT_000089d1_1._0_1_ = s_PaSsWoRd_0000511e[1];
        DAT_000089d1_1._1_1_ = s_PaSsWoRd_0000511e[2];
        DAT_000089d1_1._2_1_ = s_PaSsWoRd_0000511e[3];
        DAT_000089d1_1._3_1_ = s_PaSsWoRd_0000511e[4];
        DAT_000089d1_1._4_1_ = s_PaSsWoRd_0000511e[5];
        DAT_000089d1_1._5_1_ = s_PaSsWoRd_0000511e[6];
        DAT_000089d1_1._6_1_ = s_PaSsWoRd_0000511e[7];
        DAT_000089d9 = s_PaSsWoRd_0000511e[8];
        DAT_000089d9_1._0_1_ = s_PaSsWoRd_0000511e[9];
        DAT_000089d9_1._1_1_ = s_PaSsWoRd_0000511e[10];
        DAT_000089d9_1._2_1_ = s_PaSsWoRd_0000511e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fab;
        _memset(&DAT_000089dd,0x20,0xb);
        DAT_000089e8 = 0x20;
        DAT_000089e9 = s_3306_0000512b[0];
        DAT_000089e9_1._0_1_ = s_3306_0000512b[1];
        DAT_000089e9_1._1_1_ = s_3306_0000512b[2];
        DAT_000089e9_1._2_1_ = s_3306_0000512b[3];
        DAT_000089ed = s_3306_0000512b[4];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fe7;
        _memset(&DAT_000089ee,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3004;
        _memset(&DAT_00008a0e,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3021;
        _memset(&DAT_00008a4e,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x303e;
        _memset(&DAT_00008a52,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x305b;
        _memset(&DAT_00008a70,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3078;
        _memset(&DAT_00008a79,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3095;
        _memset(&DAT_00008a7c,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30af;
        _memset(&DAT_00008a80,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30cc;
        _memset(&DAT_00008a90,0x20,0x30);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30e6;
        _memset(&DAT_00008ac0,0,0x17);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3103;
        _memset(&DAT_00008ad7,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3120;
        _memset(&DAT_00008ad9,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x313d;
        _memset(&DAT_00008add,0x20,0x31);
        DAT_00008b0e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x315e;
        _memset(&DAT_00008b0f,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x317b;
        _memset(&DAT_00008b11,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3198;
        _memset(&DAT_00008b18,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31b5;
        _memset(&DAT_00008b1e,0x30,6);
        DAT_00008b24 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31d9;
        _memset(&DAT_00008b25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31f6;
        _memset(&DAT_00008b28,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3210;
        _memset(&DAT_00008b3a,0,0x2c);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x322d;
        _memset(&DAT_00008b66,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x324a;
        _memset(&DAT_00008b6b,0x30,2);
        DAT_00008b6d = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x326b;
        _memset(&DAT_00008b6e,0,2);
        DAT_00008b70 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x328f;
        _memset(&DAT_00008b71,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32a9;
        _memset(&DAT_00008b80,0,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32c6;
        _memset(&DAT_00008b98,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32e3;
        _memset(&DAT_00008b9e,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3300;
        _memset(&DAT_00008ba3,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x331d;
        _memset(&DAT_00008ba7,0x30,2);
        DAT_00008ba9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x333e;
        _memset(&DAT_00008baa,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x335b;
        _memset(&DAT_00008bac,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3378;
        _memset(&DAT_00008bf0,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3395;
        _memset(&DAT_00008c08,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33b2;
        _memset(&DAT_00008c1b,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33cf;
        _memset(&DAT_00008c2e,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33ec;
        _memset(&DAT_00008c35,0x20,0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33ff;
        _memset(&_SystemRES__b_819,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3419;
        _memset(&DAT_00008c74,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x344a;
        ___memcpy_chk(&DAT_00008c77,&_SystemRES__b_819,7,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x346d;
        ___memcpy_chk(&DAT_00008c7e,&_SystemRES__b_819,0xe,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3490;
        ___memcpy_chk(&DAT_00008c8c,&_SystemRES__b_819,0x1c,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34b3;
        ___memcpy_chk(&DAT_00008ca8,&_SystemRES__b_819,0x38,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34d6;
        ___memcpy_chk(&DAT_00008ce0,&_SystemRES__b_819,0x70,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34fc;
        ___memcpy_chk(&DAT_00008d50,&_SystemRES__b_819,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3512;
        _memset(&_SystemRES__b_824,0x20,0x1a0);
        local_1048 = 6;
        local_1040 = &_SystemRES__b_826;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3545;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f06;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x357c;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f0c;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35b3;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f12;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35ea;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f18;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3621;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f1e;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3658;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f24;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x368f;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f2a;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36c6;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f30;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36fd;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f36;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3734;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f3c;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x376b;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f42;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37a2;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f48;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37d9;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f4e;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3810;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f54;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3847;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f5a;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x387e;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f60;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38b5;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f66;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38ec;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f6c;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3923;
        _cob_set_packed_zero(&local_1048);
        local_1048 = 6;
        local_1040 = &DAT_00008f72;
        local_1038 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x395a;
        _cob_set_packed_zero(&local_1048);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3974;
        _memset(&DAT_00008f78,0x20,0x388);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x398a;
        _memset(&_SystemRES__b_850,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39a1;
        _memset(&DAT_00009303,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39bb;
        _memset(&DAT_00009307,0x30,2);
        DAT_00009309 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39dc;
        _memset(&DAT_0000930a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39f6;
        _memset(&DAT_00009312,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a13;
        _memset(&DAT_0000951f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a30;
        _memset(&DAT_0000972c,0x20,0x16);
        DAT_00009742 = 0x20;
        DAT_00009743 = 0x30;
        DAT_00009744 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a62;
        _memset(&DAT_00009745,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a7f;
        _memset(&DAT_00009748,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a9c;
        _memset(&DAT_0000974d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ab9;
        _memset(&DAT_0000994d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ad6;
        _memset(&DAT_00009952,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3af3;
        _memset(&DAT_00009992,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b10;
        _memset(&DAT_00009a79,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b2d;
        _memset(&DAT_00009a7b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b4a;
        _memset(&DAT_00009a82,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b67;
        _memset(&DAT_00009a8e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b84;
        _memset(&DAT_00009a9a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ba1;
        _memset(&DAT_00009aa6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bbe;
        _memset(&DAT_00009ac6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bdb;
        _memset(&DAT_00009b06,0x20,5);
        DAT_00009b0b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bff;
        _memset(&DAT_00009b0c,0x30,5);
        _SystemRES__b_921 = s_pretrans_tmp_00005131[0];
        _SystemRES__b_921_1._0_1_ = s_pretrans_tmp_00005131[1];
        _SystemRES__b_921_1._1_1_ = s_pretrans_tmp_00005131[2];
        _SystemRES__b_921_1._2_1_ = s_pretrans_tmp_00005131[3];
        _SystemRES__b_921_1._3_1_ = s_pretrans_tmp_00005131[4];
        _SystemRES__b_921_1._4_1_ = s_pretrans_tmp_00005131[5];
        _SystemRES__b_921_1._5_1_ = s_pretrans_tmp_00005131[6];
        _SystemRES__b_921_1._6_1_ = s_pretrans_tmp_00005131[7];
        DAT_00009b28 = s_pretrans_tmp_00005131[8];
        DAT_00009b28_1._0_1_ = s_pretrans_tmp_00005131[9];
        DAT_00009b28_1._1_1_ = s_pretrans_tmp_00005131[10];
        DAT_00009b28_1._2_1_ = s_pretrans_tmp_00005131[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c33;
        _memset(&DAT_00009b2c,0x20,0x208);
        DAT_00009d34 = s_postrans_tmp_0000513e[0];
        DAT_00009d34_1._0_1_ = s_postrans_tmp_0000513e[1];
        DAT_00009d34_1._1_1_ = s_postrans_tmp_0000513e[2];
        DAT_00009d34_1._2_1_ = s_postrans_tmp_0000513e[3];
        DAT_00009d34_1._3_1_ = s_postrans_tmp_0000513e[4];
        DAT_00009d34_1._4_1_ = s_postrans_tmp_0000513e[5];
        DAT_00009d34_1._5_1_ = s_postrans_tmp_0000513e[6];
        DAT_00009d34_1._6_1_ = s_postrans_tmp_0000513e[7];
        DAT_00009d3c = s_postrans_tmp_0000513e[8];
        DAT_00009d3c_1._0_1_ = s_postrans_tmp_0000513e[9];
        DAT_00009d3c_1._1_1_ = s_postrans_tmp_0000513e[10];
        DAT_00009d3c_1._2_1_ = s_postrans_tmp_0000513e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c6e;
        _memset(&DAT_00009d40,0x20,0x208);
        DAT_00009f48 = s_system_dat_0000514b[0];
        DAT_00009f48_1._0_1_ = s_system_dat_0000514b[1];
        DAT_00009f48_1._1_1_ = s_system_dat_0000514b[2];
        DAT_00009f48_1._2_1_ = s_system_dat_0000514b[3];
        DAT_00009f48_1._3_1_ = s_system_dat_0000514b[4];
        DAT_00009f48_1._4_1_ = s_system_dat_0000514b[5];
        DAT_00009f48_1._5_1_ = s_system_dat_0000514b[6];
        DAT_00009f48_1._6_1_ = s_system_dat_0000514b[7];
        DAT_00009f50 = s_system_dat_0000514b[8];
        DAT_00009f50_1 = s_system_dat_0000514b[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cab;
        _memset(&DAT_00009f52,0x20,0x20a);
        DAT_0000a15c = s_archive_dat_00005156[0];
        DAT_0000a15c_1._0_1_ = s_archive_dat_00005156[1];
        DAT_0000a15c_1._1_1_ = s_archive_dat_00005156[2];
        DAT_0000a15c_1._2_1_ = s_archive_dat_00005156[3];
        DAT_0000a15c_1._3_1_ = s_archive_dat_00005156[4];
        DAT_0000a15c_1._4_1_ = s_archive_dat_00005156[5];
        DAT_0000a15c_1._5_1_ = s_archive_dat_00005156[6];
        DAT_0000a15c_1._6_1_ = s_archive_dat_00005156[7];
        DAT_0000a164 = s_archive_dat_00005156[8];
        DAT_0000a164_1 = s_archive_dat_00005156[9];
        DAT_0000a166 = s_archive_dat_00005156[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cf4;
        _memset(&DAT_0000a167,0x20,0x209);
        DAT_0000a370 = s_final_dat_00005162[0];
        DAT_0000a370_1._0_1_ = s_final_dat_00005162[1];
        DAT_0000a370_1._1_1_ = s_final_dat_00005162[2];
        DAT_0000a370_1._2_1_ = s_final_dat_00005162[3];
        DAT_0000a370_1._3_1_ = s_final_dat_00005162[4];
        DAT_0000a370_1._4_1_ = s_final_dat_00005162[5];
        DAT_0000a370_1._5_1_ = s_final_dat_00005162[6];
        DAT_0000a370_1._6_1_ = s_final_dat_00005162[7];
        DAT_0000a378 = s_final_dat_00005162[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d2f;
        _memset(&DAT_0000a379,0x20,0x20b);
        DAT_0000a584 = s_slautogen_dat_0000516c[0];
        DAT_0000a584_1._0_1_ = s_slautogen_dat_0000516c[1];
        DAT_0000a584_1._1_1_ = s_slautogen_dat_0000516c[2];
        DAT_0000a584_1._2_1_ = s_slautogen_dat_0000516c[3];
        DAT_0000a584_1._3_1_ = s_slautogen_dat_0000516c[4];
        DAT_0000a584_1._4_1_ = s_slautogen_dat_0000516c[5];
        DAT_0000a584_1._5_1_ = s_slautogen_dat_0000516c[6];
        DAT_0000a584_1._6_1_ = s_slautogen_dat_0000516c[7];
        DAT_0000a58c = s_slautogen_dat_0000516c[8];
        DAT_0000a58c_1._0_1_ = s_slautogen_dat_0000516c[9];
        DAT_0000a58c_1._1_1_ = s_slautogen_dat_0000516c[10];
        DAT_0000a58c_1._2_1_ = s_slautogen_dat_0000516c[0xb];
        DAT_0000a590 = s_slautogen_dat_0000516c[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d76;
        _memset(&DAT_0000a591,0x20,0x207);
        DAT_0000a798 = s_ledger_dat_0000517a[0];
        DAT_0000a798_1._0_1_ = s_ledger_dat_0000517a[1];
        DAT_0000a798_1._1_1_ = s_ledger_dat_0000517a[2];
        DAT_0000a798_1._2_1_ = s_ledger_dat_0000517a[3];
        DAT_0000a798_1._3_1_ = s_ledger_dat_0000517a[4];
        DAT_0000a798_1._4_1_ = s_ledger_dat_0000517a[5];
        DAT_0000a798_1._5_1_ = s_ledger_dat_0000517a[6];
        DAT_0000a798_1._6_1_ = s_ledger_dat_0000517a[7];
        DAT_0000a7a0 = s_ledger_dat_0000517a[8];
        DAT_0000a7a0_1 = s_ledger_dat_0000517a[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3db3;
        _memset(&DAT_0000a7a2,0x20,0x20a);
        DAT_0000a9ac = s_posting_dat_00005185[0];
        DAT_0000a9ac_1._0_1_ = s_posting_dat_00005185[1];
        DAT_0000a9ac_1._1_1_ = s_posting_dat_00005185[2];
        DAT_0000a9ac_1._2_1_ = s_posting_dat_00005185[3];
        DAT_0000a9ac_1._3_1_ = s_posting_dat_00005185[4];
        DAT_0000a9ac_1._4_1_ = s_posting_dat_00005185[5];
        DAT_0000a9ac_1._5_1_ = s_posting_dat_00005185[6];
        DAT_0000a9ac_1._6_1_ = s_posting_dat_00005185[7];
        DAT_0000a9b4 = s_posting_dat_00005185[8];
        DAT_0000a9b4_1 = s_posting_dat_00005185[9];
        DAT_0000a9b6 = s_posting_dat_00005185[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dfc;
        _memset(&DAT_0000a9b7,0x20,0x209);
        DAT_0000abc0 = s_batch_dat_00005191[0];
        DAT_0000abc0_1._0_1_ = s_batch_dat_00005191[1];
        DAT_0000abc0_1._1_1_ = s_batch_dat_00005191[2];
        DAT_0000abc0_1._2_1_ = s_batch_dat_00005191[3];
        DAT_0000abc0_1._3_1_ = s_batch_dat_00005191[4];
        DAT_0000abc0_1._4_1_ = s_batch_dat_00005191[5];
        DAT_0000abc0_1._5_1_ = s_batch_dat_00005191[6];
        DAT_0000abc0_1._6_1_ = s_batch_dat_00005191[7];
        DAT_0000abc8 = s_batch_dat_00005191[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e37;
        _memset(&DAT_0000abc9,0x20,0x20b);
        DAT_0000add4 = s_postings2irs_dat_0000519b[0];
        DAT_0000add4_1._0_1_ = s_postings2irs_dat_0000519b[1];
        DAT_0000add4_1._1_1_ = s_postings2irs_dat_0000519b[2];
        DAT_0000add4_1._2_1_ = s_postings2irs_dat_0000519b[3];
        DAT_0000add4_1._3_1_ = s_postings2irs_dat_0000519b[4];
        DAT_0000add4_1._4_1_ = s_postings2irs_dat_0000519b[5];
        DAT_0000add4_1._5_1_ = s_postings2irs_dat_0000519b[6];
        DAT_0000add4_1._6_1_ = s_postings2irs_dat_0000519b[7];
        DAT_0000addc = s_postings2irs_dat_0000519b[8];
        DAT_0000addc_1._0_1_ = s_postings2irs_dat_0000519b[9];
        DAT_0000addc_1._1_1_ = s_postings2irs_dat_0000519b[10];
        DAT_0000addc_1._2_1_ = s_postings2irs_dat_0000519b[0xb];
        DAT_0000addc_1._3_1_ = s_postings2irs_dat_0000519b[0xc];
        DAT_0000addc_1._4_1_ = s_postings2irs_dat_0000519b[0xd];
        DAT_0000addc_1._5_1_ = s_postings2irs_dat_0000519b[0xe];
        DAT_0000addc_1._6_1_ = s_postings2irs_dat_0000519b[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e74;
        _memset(&DAT_0000ade4,0x20,0x204);
        DAT_0000afe8 = s_tmp_stock_dat_000051ac[0];
        DAT_0000afe8_1._0_1_ = s_tmp_stock_dat_000051ac[1];
        DAT_0000afe8_1._1_1_ = s_tmp_stock_dat_000051ac[2];
        DAT_0000afe8_1._2_1_ = s_tmp_stock_dat_000051ac[3];
        DAT_0000afe8_1._3_1_ = s_tmp_stock_dat_000051ac[4];
        DAT_0000afe8_1._4_1_ = s_tmp_stock_dat_000051ac[5];
        DAT_0000afe8_1._5_1_ = s_tmp_stock_dat_000051ac[6];
        DAT_0000afe8_1._6_1_ = s_tmp_stock_dat_000051ac[7];
        DAT_0000aff0 = s_tmp_stock_dat_000051ac[8];
        DAT_0000aff0_1._0_1_ = s_tmp_stock_dat_000051ac[9];
        DAT_0000aff0_1._1_1_ = s_tmp_stock_dat_000051ac[10];
        DAT_0000aff0_1._2_1_ = s_tmp_stock_dat_000051ac[0xb];
        DAT_0000aff4 = s_tmp_stock_dat_000051ac[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ebb;
        _memset(&DAT_0000aff5,0x20,0x207);
        DAT_0000b1fc = s_staudit_dat_000051ba[0];
        DAT_0000b1fc_1._0_1_ = s_staudit_dat_000051ba[1];
        DAT_0000b1fc_1._1_1_ = s_staudit_dat_000051ba[2];
        DAT_0000b1fc_1._2_1_ = s_staudit_dat_000051ba[3];
        DAT_0000b1fc_1._3_1_ = s_staudit_dat_000051ba[4];
        DAT_0000b1fc_1._4_1_ = s_staudit_dat_000051ba[5];
        DAT_0000b1fc_1._5_1_ = s_staudit_dat_000051ba[6];
        DAT_0000b1fc_1._6_1_ = s_staudit_dat_000051ba[7];
        DAT_0000b204 = s_staudit_dat_000051ba[8];
        DAT_0000b204_1 = s_staudit_dat_000051ba[9];
        DAT_0000b206 = s_staudit_dat_000051ba[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f04;
        _memset(&DAT_0000b207,0x20,0x209);
        DAT_0000b410 = s_stockctl_dat_000051c6[0];
        DAT_0000b410_1._0_1_ = s_stockctl_dat_000051c6[1];
        DAT_0000b410_1._1_1_ = s_stockctl_dat_000051c6[2];
        DAT_0000b410_1._2_1_ = s_stockctl_dat_000051c6[3];
        DAT_0000b410_1._3_1_ = s_stockctl_dat_000051c6[4];
        DAT_0000b410_1._4_1_ = s_stockctl_dat_000051c6[5];
        DAT_0000b410_1._5_1_ = s_stockctl_dat_000051c6[6];
        DAT_0000b410_1._6_1_ = s_stockctl_dat_000051c6[7];
        DAT_0000b418 = s_stockctl_dat_000051c6[8];
        DAT_0000b418_1._0_1_ = s_stockctl_dat_000051c6[9];
        DAT_0000b418_1._1_1_ = s_stockctl_dat_000051c6[10];
        DAT_0000b418_1._2_1_ = s_stockctl_dat_000051c6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f3f;
        _memset(&DAT_0000b41c,0x20,0x208);
        DAT_0000b624 = s_salesled_dat_000051d3[0];
        DAT_0000b624_1._0_1_ = s_salesled_dat_000051d3[1];
        DAT_0000b624_1._1_1_ = s_salesled_dat_000051d3[2];
        DAT_0000b624_1._2_1_ = s_salesled_dat_000051d3[3];
        DAT_0000b624_1._3_1_ = s_salesled_dat_000051d3[4];
        DAT_0000b624_1._4_1_ = s_salesled_dat_000051d3[5];
        DAT_0000b624_1._5_1_ = s_salesled_dat_000051d3[6];
        DAT_0000b624_1._6_1_ = s_salesled_dat_000051d3[7];
        DAT_0000b62c = s_salesled_dat_000051d3[8];
        DAT_0000b62c_1._0_1_ = s_salesled_dat_000051d3[9];
        DAT_0000b62c_1._1_1_ = s_salesled_dat_000051d3[10];
        DAT_0000b62c_1._2_1_ = s_salesled_dat_000051d3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f7a;
        _memset(&DAT_0000b630,0x20,0x208);
        DAT_0000b838 = s_value_dat_000051e0[0];
        DAT_0000b838_1._0_1_ = s_value_dat_000051e0[1];
        DAT_0000b838_1._1_1_ = s_value_dat_000051e0[2];
        DAT_0000b838_1._2_1_ = s_value_dat_000051e0[3];
        DAT_0000b838_1._3_1_ = s_value_dat_000051e0[4];
        DAT_0000b838_1._4_1_ = s_value_dat_000051e0[5];
        DAT_0000b838_1._5_1_ = s_value_dat_000051e0[6];
        DAT_0000b838_1._6_1_ = s_value_dat_000051e0[7];
        DAT_0000b840 = s_value_dat_000051e0[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fb5;
        _memset(&DAT_0000b841,0x20,0x20b);
        DAT_0000ba4c = s_delivery_dat_000051ea[0];
        DAT_0000ba4c_1._0_1_ = s_delivery_dat_000051ea[1];
        DAT_0000ba4c_1._1_1_ = s_delivery_dat_000051ea[2];
        DAT_0000ba4c_1._2_1_ = s_delivery_dat_000051ea[3];
        DAT_0000ba4c_1._3_1_ = s_delivery_dat_000051ea[4];
        DAT_0000ba4c_1._4_1_ = s_delivery_dat_000051ea[5];
        DAT_0000ba4c_1._5_1_ = s_delivery_dat_000051ea[6];
        DAT_0000ba4c_1._6_1_ = s_delivery_dat_000051ea[7];
        DAT_0000ba54 = s_delivery_dat_000051ea[8];
        DAT_0000ba54_1._0_1_ = s_delivery_dat_000051ea[9];
        DAT_0000ba54_1._1_1_ = s_delivery_dat_000051ea[10];
        DAT_0000ba54_1._2_1_ = s_delivery_dat_000051ea[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ff0;
        _memset(&DAT_0000ba58,0x20,0x208);
        DAT_0000bc60 = s_analysis_dat_000051f7[0];
        DAT_0000bc60_1._0_1_ = s_analysis_dat_000051f7[1];
        DAT_0000bc60_1._1_1_ = s_analysis_dat_000051f7[2];
        DAT_0000bc60_1._2_1_ = s_analysis_dat_000051f7[3];
        DAT_0000bc60_1._3_1_ = s_analysis_dat_000051f7[4];
        DAT_0000bc60_1._4_1_ = s_analysis_dat_000051f7[5];
        DAT_0000bc60_1._5_1_ = s_analysis_dat_000051f7[6];
        DAT_0000bc60_1._6_1_ = s_analysis_dat_000051f7[7];
        DAT_0000bc68 = s_analysis_dat_000051f7[8];
        DAT_0000bc68_1._0_1_ = s_analysis_dat_000051f7[9];
        DAT_0000bc68_1._1_1_ = s_analysis_dat_000051f7[10];
        DAT_0000bc68_1._2_1_ = s_analysis_dat_000051f7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x402b;
        _memset(&DAT_0000bc6c,0x20,0x208);
        DAT_0000be74 = s_invoice_dat_00005204[0];
        DAT_0000be74_1._0_1_ = s_invoice_dat_00005204[1];
        DAT_0000be74_1._1_1_ = s_invoice_dat_00005204[2];
        DAT_0000be74_1._2_1_ = s_invoice_dat_00005204[3];
        DAT_0000be74_1._3_1_ = s_invoice_dat_00005204[4];
        DAT_0000be74_1._4_1_ = s_invoice_dat_00005204[5];
        DAT_0000be74_1._5_1_ = s_invoice_dat_00005204[6];
        DAT_0000be74_1._6_1_ = s_invoice_dat_00005204[7];
        DAT_0000be7c = s_invoice_dat_00005204[8];
        DAT_0000be7c_1 = s_invoice_dat_00005204[9];
        DAT_0000be7e = s_invoice_dat_00005204[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4074;
        _memset(&DAT_0000be7f,0x20,0x209);
        DAT_0000c088 = s_delinvno_dat_00005210[0];
        DAT_0000c088_1._0_1_ = s_delinvno_dat_00005210[1];
        DAT_0000c088_1._1_1_ = s_delinvno_dat_00005210[2];
        DAT_0000c088_1._2_1_ = s_delinvno_dat_00005210[3];
        DAT_0000c088_1._3_1_ = s_delinvno_dat_00005210[4];
        DAT_0000c088_1._4_1_ = s_delinvno_dat_00005210[5];
        DAT_0000c088_1._5_1_ = s_delinvno_dat_00005210[6];
        DAT_0000c088_1._6_1_ = s_delinvno_dat_00005210[7];
        DAT_0000c090 = s_delinvno_dat_00005210[8];
        DAT_0000c090_1._0_1_ = s_delinvno_dat_00005210[9];
        DAT_0000c090_1._1_1_ = s_delinvno_dat_00005210[10];
        DAT_0000c090_1._2_1_ = s_delinvno_dat_00005210[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40af;
        _memset(&DAT_0000c094,0x20,0x208);
        DAT_0000c29c = s_openitm2_dat_0000521d[0];
        DAT_0000c29c_1._0_1_ = s_openitm2_dat_0000521d[1];
        DAT_0000c29c_1._1_1_ = s_openitm2_dat_0000521d[2];
        DAT_0000c29c_1._2_1_ = s_openitm2_dat_0000521d[3];
        DAT_0000c29c_1._3_1_ = s_openitm2_dat_0000521d[4];
        DAT_0000c29c_1._4_1_ = s_openitm2_dat_0000521d[5];
        DAT_0000c29c_1._5_1_ = s_openitm2_dat_0000521d[6];
        DAT_0000c29c_1._6_1_ = s_openitm2_dat_0000521d[7];
        DAT_0000c2a4 = s_openitm2_dat_0000521d[8];
        DAT_0000c2a4_1._0_1_ = s_openitm2_dat_0000521d[9];
        DAT_0000c2a4_1._1_1_ = s_openitm2_dat_0000521d[10];
        DAT_0000c2a4_1._2_1_ = s_openitm2_dat_0000521d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40ea;
        _memset(&DAT_0000c2a8,0x20,0x208);
        DAT_0000c4b0 = s_openitm3_dat_0000522a[0];
        DAT_0000c4b0_1._0_1_ = s_openitm3_dat_0000522a[1];
        DAT_0000c4b0_1._1_1_ = s_openitm3_dat_0000522a[2];
        DAT_0000c4b0_1._2_1_ = s_openitm3_dat_0000522a[3];
        DAT_0000c4b0_1._3_1_ = s_openitm3_dat_0000522a[4];
        DAT_0000c4b0_1._4_1_ = s_openitm3_dat_0000522a[5];
        DAT_0000c4b0_1._5_1_ = s_openitm3_dat_0000522a[6];
        DAT_0000c4b0_1._6_1_ = s_openitm3_dat_0000522a[7];
        DAT_0000c4b8 = s_openitm3_dat_0000522a[8];
        DAT_0000c4b8_1._0_1_ = s_openitm3_dat_0000522a[9];
        DAT_0000c4b8_1._1_1_ = s_openitm3_dat_0000522a[10];
        DAT_0000c4b8_1._2_1_ = s_openitm3_dat_0000522a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4125;
        _memset(&DAT_0000c4bc,0x20,0x208);
        DAT_0000c6c4 = s_oisort_wrk_00005237[0];
        DAT_0000c6c4_1._0_1_ = s_oisort_wrk_00005237[1];
        DAT_0000c6c4_1._1_1_ = s_oisort_wrk_00005237[2];
        DAT_0000c6c4_1._2_1_ = s_oisort_wrk_00005237[3];
        DAT_0000c6c4_1._3_1_ = s_oisort_wrk_00005237[4];
        DAT_0000c6c4_1._4_1_ = s_oisort_wrk_00005237[5];
        DAT_0000c6c4_1._5_1_ = s_oisort_wrk_00005237[6];
        DAT_0000c6c4_1._6_1_ = s_oisort_wrk_00005237[7];
        DAT_0000c6cc = s_oisort_wrk_00005237[8];
        DAT_0000c6cc_1 = s_oisort_wrk_00005237[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4162;
        _memset(&DAT_0000c6ce,0x20,0x20a);
        DAT_0000c8d8 = s_work_tmp_00005242[0];
        DAT_0000c8d8_1._0_1_ = s_work_tmp_00005242[1];
        DAT_0000c8d8_1._1_1_ = s_work_tmp_00005242[2];
        DAT_0000c8d8_1._2_1_ = s_work_tmp_00005242[3];
        DAT_0000c8d8_1._3_1_ = s_work_tmp_00005242[4];
        DAT_0000c8d8_1._4_1_ = s_work_tmp_00005242[5];
        DAT_0000c8d8_1._5_1_ = s_work_tmp_00005242[6];
        DAT_0000c8d8_1._6_1_ = s_work_tmp_00005242[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4191;
        _memset(&DAT_0000c8e0,0x20,0x20c);
        DAT_0000caec = s_purchled_dat_0000524b[0];
        DAT_0000caec_1._0_1_ = s_purchled_dat_0000524b[1];
        DAT_0000caec_1._1_1_ = s_purchled_dat_0000524b[2];
        DAT_0000caec_1._2_1_ = s_purchled_dat_0000524b[3];
        DAT_0000caec_1._3_1_ = s_purchled_dat_0000524b[4];
        DAT_0000caec_1._4_1_ = s_purchled_dat_0000524b[5];
        DAT_0000caec_1._5_1_ = s_purchled_dat_0000524b[6];
        DAT_0000caec_1._6_1_ = s_purchled_dat_0000524b[7];
        DAT_0000caf4 = s_purchled_dat_0000524b[8];
        DAT_0000caf4_1._0_1_ = s_purchled_dat_0000524b[9];
        DAT_0000caf4_1._1_1_ = s_purchled_dat_0000524b[10];
        DAT_0000caf4_1._2_1_ = s_purchled_dat_0000524b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41cc;
        _memset(&DAT_0000caf8,0x20,0x208);
        DAT_0000cd00 = s_delfolio_dat_00005258[0];
        DAT_0000cd00_1._0_1_ = s_delfolio_dat_00005258[1];
        DAT_0000cd00_1._1_1_ = s_delfolio_dat_00005258[2];
        DAT_0000cd00_1._2_1_ = s_delfolio_dat_00005258[3];
        DAT_0000cd00_1._3_1_ = s_delfolio_dat_00005258[4];
        DAT_0000cd00_1._4_1_ = s_delfolio_dat_00005258[5];
        DAT_0000cd00_1._5_1_ = s_delfolio_dat_00005258[6];
        DAT_0000cd00_1._6_1_ = s_delfolio_dat_00005258[7];
        DAT_0000cd08 = s_delfolio_dat_00005258[8];
        DAT_0000cd08_1._0_1_ = s_delfolio_dat_00005258[9];
        DAT_0000cd08_1._1_1_ = s_delfolio_dat_00005258[10];
        DAT_0000cd08_1._2_1_ = s_delfolio_dat_00005258[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4207;
        _memset(&DAT_0000cd0c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4224;
        _memset(&DAT_0000cf14,0x20,0x214);
        DAT_0000d128 = s_pinvoice_dat_00005265[0];
        DAT_0000d128_1._0_1_ = s_pinvoice_dat_00005265[1];
        DAT_0000d128_1._1_1_ = s_pinvoice_dat_00005265[2];
        DAT_0000d128_1._2_1_ = s_pinvoice_dat_00005265[3];
        DAT_0000d128_1._3_1_ = s_pinvoice_dat_00005265[4];
        DAT_0000d128_1._4_1_ = s_pinvoice_dat_00005265[5];
        DAT_0000d128_1._5_1_ = s_pinvoice_dat_00005265[6];
        DAT_0000d128_1._6_1_ = s_pinvoice_dat_00005265[7];
        DAT_0000d130 = s_pinvoice_dat_00005265[8];
        DAT_0000d130_1._0_1_ = s_pinvoice_dat_00005265[9];
        DAT_0000d130_1._1_1_ = s_pinvoice_dat_00005265[10];
        DAT_0000d130_1._2_1_ = s_pinvoice_dat_00005265[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x425f;
        _memset(&DAT_0000d134,0x20,0x208);
        DAT_0000d33c = s_poisort_wrk_00005272[0];
        DAT_0000d33c_1._0_1_ = s_poisort_wrk_00005272[1];
        DAT_0000d33c_1._1_1_ = s_poisort_wrk_00005272[2];
        DAT_0000d33c_1._2_1_ = s_poisort_wrk_00005272[3];
        DAT_0000d33c_1._3_1_ = s_poisort_wrk_00005272[4];
        DAT_0000d33c_1._4_1_ = s_poisort_wrk_00005272[5];
        DAT_0000d33c_1._5_1_ = s_poisort_wrk_00005272[6];
        DAT_0000d33c_1._6_1_ = s_poisort_wrk_00005272[7];
        DAT_0000d344 = s_poisort_wrk_00005272[8];
        DAT_0000d344_1 = s_poisort_wrk_00005272[9];
        DAT_0000d346 = s_poisort_wrk_00005272[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42a8;
        _memset(&DAT_0000d347,0x20,0x209);
        DAT_0000d550 = s_openitm4_dat_0000527e[0];
        DAT_0000d550_1._0_1_ = s_openitm4_dat_0000527e[1];
        DAT_0000d550_1._1_1_ = s_openitm4_dat_0000527e[2];
        DAT_0000d550_1._2_1_ = s_openitm4_dat_0000527e[3];
        DAT_0000d550_1._3_1_ = s_openitm4_dat_0000527e[4];
        DAT_0000d550_1._4_1_ = s_openitm4_dat_0000527e[5];
        DAT_0000d550_1._5_1_ = s_openitm4_dat_0000527e[6];
        DAT_0000d550_1._6_1_ = s_openitm4_dat_0000527e[7];
        DAT_0000d558 = s_openitm4_dat_0000527e[8];
        DAT_0000d558_1._0_1_ = s_openitm4_dat_0000527e[9];
        DAT_0000d558_1._1_1_ = s_openitm4_dat_0000527e[10];
        DAT_0000d558_1._2_1_ = s_openitm4_dat_0000527e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42e3;
        _memset(&DAT_0000d55c,0x20,0x208);
        DAT_0000d764 = s_openitm5_dat_0000528b[0];
        DAT_0000d764_1._0_1_ = s_openitm5_dat_0000528b[1];
        DAT_0000d764_1._1_1_ = s_openitm5_dat_0000528b[2];
        DAT_0000d764_1._2_1_ = s_openitm5_dat_0000528b[3];
        DAT_0000d764_1._3_1_ = s_openitm5_dat_0000528b[4];
        DAT_0000d764_1._4_1_ = s_openitm5_dat_0000528b[5];
        DAT_0000d764_1._5_1_ = s_openitm5_dat_0000528b[6];
        DAT_0000d764_1._6_1_ = s_openitm5_dat_0000528b[7];
        DAT_0000d76c = s_openitm5_dat_0000528b[8];
        DAT_0000d76c_1._0_1_ = s_openitm5_dat_0000528b[9];
        DAT_0000d76c_1._1_1_ = s_openitm5_dat_0000528b[10];
        DAT_0000d76c_1._2_1_ = s_openitm5_dat_0000528b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x431e;
        _memset(&DAT_0000d770,0x20,0x208);
        DAT_0000d978 = s_plautogen_dat_00005298[0];
        DAT_0000d978_1._0_1_ = s_plautogen_dat_00005298[1];
        DAT_0000d978_1._1_1_ = s_plautogen_dat_00005298[2];
        DAT_0000d978_1._2_1_ = s_plautogen_dat_00005298[3];
        DAT_0000d978_1._3_1_ = s_plautogen_dat_00005298[4];
        DAT_0000d978_1._4_1_ = s_plautogen_dat_00005298[5];
        DAT_0000d978_1._5_1_ = s_plautogen_dat_00005298[6];
        DAT_0000d978_1._6_1_ = s_plautogen_dat_00005298[7];
        DAT_0000d980 = s_plautogen_dat_00005298[8];
        DAT_0000d980_1._0_1_ = s_plautogen_dat_00005298[9];
        DAT_0000d980_1._1_1_ = s_plautogen_dat_00005298[10];
        DAT_0000d980_1._2_1_ = s_plautogen_dat_00005298[0xb];
        DAT_0000d984 = s_plautogen_dat_00005298[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4365;
        _memset(&DAT_0000d985,0x20,0x207);
        DAT_0000db8c = s_bostkitm_dat_000052a6[0];
        DAT_0000db8c_1._0_1_ = s_bostkitm_dat_000052a6[1];
        DAT_0000db8c_1._1_1_ = s_bostkitm_dat_000052a6[2];
        DAT_0000db8c_1._2_1_ = s_bostkitm_dat_000052a6[3];
        DAT_0000db8c_1._3_1_ = s_bostkitm_dat_000052a6[4];
        DAT_0000db8c_1._4_1_ = s_bostkitm_dat_000052a6[5];
        DAT_0000db8c_1._5_1_ = s_bostkitm_dat_000052a6[6];
        DAT_0000db8c_1._6_1_ = s_bostkitm_dat_000052a6[7];
        DAT_0000db94 = s_bostkitm_dat_000052a6[8];
        DAT_0000db94_1._0_1_ = s_bostkitm_dat_000052a6[9];
        DAT_0000db94_1._1_1_ = s_bostkitm_dat_000052a6[10];
        DAT_0000db94_1._2_1_ = s_bostkitm_dat_000052a6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43a0;
        _memset(&DAT_0000db98,0x20,0x208);
        DAT_0000dda0 = s_pay_dat_000052b3[0];
        DAT_0000dda0_1._0_1_ = s_pay_dat_000052b3[1];
        DAT_0000dda0_1._1_1_ = s_pay_dat_000052b3[2];
        DAT_0000dda0_1._2_1_ = s_pay_dat_000052b3[3];
        DAT_0000dda4 = s_pay_dat_000052b3[4];
        DAT_0000dda4_1 = s_pay_dat_000052b3[5];
        DAT_0000dda6 = s_pay_dat_000052b3[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43e7;
        _memset(&DAT_0000dda7,0x20,0x20d);
        DAT_0000dfb4 = s_cheque_dat_000052bb[0];
        DAT_0000dfb4_1._0_1_ = s_cheque_dat_000052bb[1];
        DAT_0000dfb4_1._1_1_ = s_cheque_dat_000052bb[2];
        DAT_0000dfb4_1._2_1_ = s_cheque_dat_000052bb[3];
        DAT_0000dfb4_1._3_1_ = s_cheque_dat_000052bb[4];
        DAT_0000dfb4_1._4_1_ = s_cheque_dat_000052bb[5];
        DAT_0000dfb4_1._5_1_ = s_cheque_dat_000052bb[6];
        DAT_0000dfb4_1._6_1_ = s_cheque_dat_000052bb[7];
        DAT_0000dfbc = s_cheque_dat_000052bb[8];
        DAT_0000dfbc_1 = s_cheque_dat_000052bb[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4424;
        _memset(&DAT_0000dfbe,0x20,0x20a);
        DAT_0000e1c8 = s_irsacnts_dat_000052c6[0];
        DAT_0000e1c8_1._0_1_ = s_irsacnts_dat_000052c6[1];
        DAT_0000e1c8_1._1_1_ = s_irsacnts_dat_000052c6[2];
        DAT_0000e1c8_1._2_1_ = s_irsacnts_dat_000052c6[3];
        DAT_0000e1c8_1._3_1_ = s_irsacnts_dat_000052c6[4];
        DAT_0000e1c8_1._4_1_ = s_irsacnts_dat_000052c6[5];
        DAT_0000e1c8_1._5_1_ = s_irsacnts_dat_000052c6[6];
        DAT_0000e1c8_1._6_1_ = s_irsacnts_dat_000052c6[7];
        DAT_0000e1d0 = s_irsacnts_dat_000052c6[8];
        DAT_0000e1d0_1._0_1_ = s_irsacnts_dat_000052c6[9];
        DAT_0000e1d0_1._1_1_ = s_irsacnts_dat_000052c6[10];
        DAT_0000e1d0_1._2_1_ = s_irsacnts_dat_000052c6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x445f;
        _memset(&DAT_0000e1d4,0x20,0x208);
        DAT_0000e3dc = s_irsdflt_dat_000052d3[0];
        DAT_0000e3dc_1._0_1_ = s_irsdflt_dat_000052d3[1];
        DAT_0000e3dc_1._1_1_ = s_irsdflt_dat_000052d3[2];
        DAT_0000e3dc_1._2_1_ = s_irsdflt_dat_000052d3[3];
        DAT_0000e3dc_1._3_1_ = s_irsdflt_dat_000052d3[4];
        DAT_0000e3dc_1._4_1_ = s_irsdflt_dat_000052d3[5];
        DAT_0000e3dc_1._5_1_ = s_irsdflt_dat_000052d3[6];
        DAT_0000e3dc_1._6_1_ = s_irsdflt_dat_000052d3[7];
        DAT_0000e3e4 = s_irsdflt_dat_000052d3[8];
        DAT_0000e3e4_1 = s_irsdflt_dat_000052d3[9];
        DAT_0000e3e6 = s_irsdflt_dat_000052d3[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44a8;
        _memset(&DAT_0000e3e7,0x20,0x209);
        DAT_0000e5f0 = s_irspost_dat_000052df[0];
        DAT_0000e5f0_1._0_1_ = s_irspost_dat_000052df[1];
        DAT_0000e5f0_1._1_1_ = s_irspost_dat_000052df[2];
        DAT_0000e5f0_1._2_1_ = s_irspost_dat_000052df[3];
        DAT_0000e5f0_1._3_1_ = s_irspost_dat_000052df[4];
        DAT_0000e5f0_1._4_1_ = s_irspost_dat_000052df[5];
        DAT_0000e5f0_1._5_1_ = s_irspost_dat_000052df[6];
        DAT_0000e5f0_1._6_1_ = s_irspost_dat_000052df[7];
        DAT_0000e5f8 = s_irspost_dat_000052df[8];
        DAT_0000e5f8_1 = s_irspost_dat_000052df[9];
        DAT_0000e5fa = s_irspost_dat_000052df[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44f1;
        _memset(&DAT_0000e5fb,0x20,0x209);
        DAT_0000e804 = s_irsfinal_dat_000052eb[0];
        DAT_0000e804_1._0_1_ = s_irsfinal_dat_000052eb[1];
        DAT_0000e804_1._1_1_ = s_irsfinal_dat_000052eb[2];
        DAT_0000e804_1._2_1_ = s_irsfinal_dat_000052eb[3];
        DAT_0000e804_1._3_1_ = s_irsfinal_dat_000052eb[4];
        DAT_0000e804_1._4_1_ = s_irsfinal_dat_000052eb[5];
        DAT_0000e804_1._5_1_ = s_irsfinal_dat_000052eb[6];
        DAT_0000e804_1._6_1_ = s_irsfinal_dat_000052eb[7];
        DAT_0000e80c = s_irsfinal_dat_000052eb[8];
        DAT_0000e80c_1._0_1_ = s_irsfinal_dat_000052eb[9];
        DAT_0000e80c_1._1_1_ = s_irsfinal_dat_000052eb[10];
        DAT_0000e80c_1._2_1_ = s_irsfinal_dat_000052eb[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x452c;
        _memset(&DAT_0000e810,0x20,0x208);
        DAT_0000ea18 = s_postsort_dat_000052f8[0];
        DAT_0000ea18_1._0_1_ = s_postsort_dat_000052f8[1];
        DAT_0000ea18_1._1_1_ = s_postsort_dat_000052f8[2];
        DAT_0000ea18_1._2_1_ = s_postsort_dat_000052f8[3];
        DAT_0000ea18_1._3_1_ = s_postsort_dat_000052f8[4];
        DAT_0000ea18_1._4_1_ = s_postsort_dat_000052f8[5];
        DAT_0000ea18_1._5_1_ = s_postsort_dat_000052f8[6];
        DAT_0000ea18_1._6_1_ = s_postsort_dat_000052f8[7];
        DAT_0000ea20 = s_postsort_dat_000052f8[8];
        DAT_0000ea20_1._0_1_ = s_postsort_dat_000052f8[9];
        DAT_0000ea20_1._1_1_ = s_postsort_dat_000052f8[10];
        DAT_0000ea20_1._2_1_ = s_postsort_dat_000052f8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4567;
        _memset(&DAT_0000ea24,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x457a;
        _cob_move(&_c_40,&_SystemRES__f_964);
        DAT_0000ec2e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4597;
        _memset(&_SystemRES__b_966,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45b1;
        _memset(&DAT_0000ec48,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45cb;
        _memset(&DAT_0000ec4b,0x20,0xd);
        _SystemRES__b_974 = s_SY001A_System_1_read_err___00005305[0];
        _SystemRES__b_974_1._0_1_ = s_SY001A_System_1_read_err___00005305[1];
        _SystemRES__b_974_1._1_1_ = s_SY001A_System_1_read_err___00005305[2];
        _SystemRES__b_974_1._2_1_ = s_SY001A_System_1_read_err___00005305[3];
        _SystemRES__b_974_1._3_1_ = s_SY001A_System_1_read_err___00005305[4];
        _SystemRES__b_974_1._4_1_ = s_SY001A_System_1_read_err___00005305[5];
        _SystemRES__b_974_1._5_1_ = s_SY001A_System_1_read_err___00005305[6];
        _SystemRES__b_974_1._6_1_ = s_SY001A_System_1_read_err___00005305[7];
        DAT_0000ec68 = s_SY001A_System_1_read_err___00005305[8];
        DAT_0000ec68_1._0_1_ = s_SY001A_System_1_read_err___00005305[9];
        DAT_0000ec68_1._1_1_ = s_SY001A_System_1_read_err___00005305[10];
        DAT_0000ec68_1._2_1_ = s_SY001A_System_1_read_err___00005305[0xb];
        DAT_0000ec68_1._3_1_ = s_SY001A_System_1_read_err___00005305[0xc];
        DAT_0000ec68_1._4_1_ = s_SY001A_System_1_read_err___00005305[0xd];
        DAT_0000ec68_1._5_1_ = s_SY001A_System_1_read_err___00005305[0xe];
        DAT_0000ec68_1._6_1_ = s_SY001A_System_1_read_err___00005305[0xf];
        DAT_0000ec70 = s_SY001A_System_1_read_err___00005305[0x10];
        DAT_0000ec70_1._0_1_ = s_SY001A_System_1_read_err___00005305[0x11];
        DAT_0000ec70_1._1_1_ = s_SY001A_System_1_read_err___00005305[0x12];
        DAT_0000ec70_1._2_1_ = s_SY001A_System_1_read_err___00005305[0x13];
        DAT_0000ec70_1._3_1_ = s_SY001A_System_1_read_err___00005305[0x14];
        DAT_0000ec70_1._4_1_ = s_SY001A_System_1_read_err___00005305[0x15];
        DAT_0000ec70_1._5_1_ = s_SY001A_System_1_read_err___00005305[0x16];
        DAT_0000ec70_1._6_1_ = s_SY001A_System_1_read_err___00005305[0x17];
        DAT_0000ec78 = s_SY001A_System_1_read_err___00005305[0x18];
        DAT_0000ec78_1._0_1_ = s_SY001A_System_1_read_err___00005305[0x19];
        DAT_0000ec78_1._1_1_ = s_SY001A_System_1_read_err___00005305[0x1a];
        DAT_0000ec78_1._2_1_ = s_SY001A_System_1_read_err___00005305[0x1b];
        DAT_0000ec7c = s_SY001B_System_2_read_err___00005322[0];
        DAT_0000ec7c_1._0_1_ = s_SY001B_System_2_read_err___00005322[1];
        DAT_0000ec7c_1._1_1_ = s_SY001B_System_2_read_err___00005322[2];
        DAT_0000ec7c_1._2_1_ = s_SY001B_System_2_read_err___00005322[3];
        DAT_0000ec7c_1._3_1_ = s_SY001B_System_2_read_err___00005322[4];
        DAT_0000ec7c_1._4_1_ = s_SY001B_System_2_read_err___00005322[5];
        DAT_0000ec7c_1._5_1_ = s_SY001B_System_2_read_err___00005322[6];
        DAT_0000ec7c_1._6_1_ = s_SY001B_System_2_read_err___00005322[7];
        DAT_0000ec84 = s_SY001B_System_2_read_err___00005322[8];
        DAT_0000ec84_1._0_1_ = s_SY001B_System_2_read_err___00005322[9];
        DAT_0000ec84_1._1_1_ = s_SY001B_System_2_read_err___00005322[10];
        DAT_0000ec84_1._2_1_ = s_SY001B_System_2_read_err___00005322[0xb];
        DAT_0000ec84_1._3_1_ = s_SY001B_System_2_read_err___00005322[0xc];
        DAT_0000ec84_1._4_1_ = s_SY001B_System_2_read_err___00005322[0xd];
        DAT_0000ec84_1._5_1_ = s_SY001B_System_2_read_err___00005322[0xe];
        DAT_0000ec84_1._6_1_ = s_SY001B_System_2_read_err___00005322[0xf];
        DAT_0000ec8c = s_SY001B_System_2_read_err___00005322[0x10];
        DAT_0000ec8c_1._0_1_ = s_SY001B_System_2_read_err___00005322[0x11];
        DAT_0000ec8c_1._1_1_ = s_SY001B_System_2_read_err___00005322[0x12];
        DAT_0000ec8c_1._2_1_ = s_SY001B_System_2_read_err___00005322[0x13];
        DAT_0000ec8c_1._3_1_ = s_SY001B_System_2_read_err___00005322[0x14];
        DAT_0000ec8c_1._4_1_ = s_SY001B_System_2_read_err___00005322[0x15];
        DAT_0000ec8c_1._5_1_ = s_SY001B_System_2_read_err___00005322[0x16];
        DAT_0000ec8c_1._6_1_ = s_SY001B_System_2_read_err___00005322[0x17];
        DAT_0000ec94 = s_SY001B_System_2_read_err___00005322[0x18];
        DAT_0000ec94_1._0_1_ = s_SY001B_System_2_read_err___00005322[0x19];
        DAT_0000ec94_1._1_1_ = s_SY001B_System_2_read_err___00005322[0x1a];
        DAT_0000ec94_1._2_1_ = s_SY001B_System_2_read_err___00005322[0x1b];
        DAT_0000ec98 = s_SY001C_System_3_read_err___0000533f[0];
        DAT_0000ec98_1._0_1_ = s_SY001C_System_3_read_err___0000533f[1];
        DAT_0000ec98_1._1_1_ = s_SY001C_System_3_read_err___0000533f[2];
        DAT_0000ec98_1._2_1_ = s_SY001C_System_3_read_err___0000533f[3];
        DAT_0000ec98_1._3_1_ = s_SY001C_System_3_read_err___0000533f[4];
        DAT_0000ec98_1._4_1_ = s_SY001C_System_3_read_err___0000533f[5];
        DAT_0000ec98_1._5_1_ = s_SY001C_System_3_read_err___0000533f[6];
        DAT_0000ec98_1._6_1_ = s_SY001C_System_3_read_err___0000533f[7];
        DAT_0000eca0 = s_SY001C_System_3_read_err___0000533f[8];
        DAT_0000eca0_1._0_1_ = s_SY001C_System_3_read_err___0000533f[9];
        DAT_0000eca0_1._1_1_ = s_SY001C_System_3_read_err___0000533f[10];
        DAT_0000eca0_1._2_1_ = s_SY001C_System_3_read_err___0000533f[0xb];
        DAT_0000eca0_1._3_1_ = s_SY001C_System_3_read_err___0000533f[0xc];
        DAT_0000eca0_1._4_1_ = s_SY001C_System_3_read_err___0000533f[0xd];
        DAT_0000eca0_1._5_1_ = s_SY001C_System_3_read_err___0000533f[0xe];
        DAT_0000eca0_1._6_1_ = s_SY001C_System_3_read_err___0000533f[0xf];
        DAT_0000eca8 = s_SY001C_System_3_read_err___0000533f[0x10];
        DAT_0000eca8_1._0_1_ = s_SY001C_System_3_read_err___0000533f[0x11];
        DAT_0000eca8_1._1_1_ = s_SY001C_System_3_read_err___0000533f[0x12];
        DAT_0000eca8_1._2_1_ = s_SY001C_System_3_read_err___0000533f[0x13];
        DAT_0000eca8_1._3_1_ = s_SY001C_System_3_read_err___0000533f[0x14];
        DAT_0000eca8_1._4_1_ = s_SY001C_System_3_read_err___0000533f[0x15];
        DAT_0000eca8_1._5_1_ = s_SY001C_System_3_read_err___0000533f[0x16];
        DAT_0000eca8_1._6_1_ = s_SY001C_System_3_read_err___0000533f[0x17];
        DAT_0000ecb0 = s_SY001C_System_3_read_err___0000533f[0x18];
        DAT_0000ecb0_1._0_1_ = s_SY001C_System_3_read_err___0000533f[0x19];
        DAT_0000ecb0_1._1_1_ = s_SY001C_System_3_read_err___0000533f[0x1a];
        DAT_0000ecb0_1._2_1_ = s_SY001C_System_3_read_err___0000533f[0x1b];
        DAT_0000ecb4 = s_SY001D_System_4_read_err___0000535c[0];
        DAT_0000ecb4_1._0_1_ = s_SY001D_System_4_read_err___0000535c[1];
        DAT_0000ecb4_1._1_1_ = s_SY001D_System_4_read_err___0000535c[2];
        DAT_0000ecb4_1._2_1_ = s_SY001D_System_4_read_err___0000535c[3];
        DAT_0000ecb4_1._3_1_ = s_SY001D_System_4_read_err___0000535c[4];
        DAT_0000ecb4_1._4_1_ = s_SY001D_System_4_read_err___0000535c[5];
        DAT_0000ecb4_1._5_1_ = s_SY001D_System_4_read_err___0000535c[6];
        DAT_0000ecb4_1._6_1_ = s_SY001D_System_4_read_err___0000535c[7];
        DAT_0000ecbc = s_SY001D_System_4_read_err___0000535c[8];
        DAT_0000ecbc_1._0_1_ = s_SY001D_System_4_read_err___0000535c[9];
        DAT_0000ecbc_1._1_1_ = s_SY001D_System_4_read_err___0000535c[10];
        DAT_0000ecbc_1._2_1_ = s_SY001D_System_4_read_err___0000535c[0xb];
        DAT_0000ecbc_1._3_1_ = s_SY001D_System_4_read_err___0000535c[0xc];
        DAT_0000ecbc_1._4_1_ = s_SY001D_System_4_read_err___0000535c[0xd];
        DAT_0000ecbc_1._5_1_ = s_SY001D_System_4_read_err___0000535c[0xe];
        DAT_0000ecbc_1._6_1_ = s_SY001D_System_4_read_err___0000535c[0xf];
        DAT_0000ecc4 = s_SY001D_System_4_read_err___0000535c[0x10];
        DAT_0000ecc4_1._0_1_ = s_SY001D_System_4_read_err___0000535c[0x11];
        DAT_0000ecc4_1._1_1_ = s_SY001D_System_4_read_err___0000535c[0x12];
        DAT_0000ecc4_1._2_1_ = s_SY001D_System_4_read_err___0000535c[0x13];
        DAT_0000ecc4_1._3_1_ = s_SY001D_System_4_read_err___0000535c[0x14];
        DAT_0000ecc4_1._4_1_ = s_SY001D_System_4_read_err___0000535c[0x15];
        DAT_0000ecc4_1._5_1_ = s_SY001D_System_4_read_err___0000535c[0x16];
        DAT_0000ecc4_1._6_1_ = s_SY001D_System_4_read_err___0000535c[0x17];
        DAT_0000eccc = s_SY001D_System_4_read_err___0000535c[0x18];
        DAT_0000eccc_1._0_1_ = s_SY001D_System_4_read_err___0000535c[0x19];
        DAT_0000eccc_1._1_1_ = s_SY001D_System_4_read_err___0000535c[0x1a];
        DAT_0000eccc_1._2_1_ = s_SY001D_System_4_read_err___0000535c[0x1b];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46bf;
        _memcpy(&DAT_0000ecd0,"SY004 Problem with opening system file",0x26);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46de;
        _memcpy(&DAT_0000ecf6,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000ed19 = s_SY008_Note_message___Hit_return_000053c4[0];
        DAT_0000ed19_1._0_1_ = s_SY008_Note_message___Hit_return_000053c4[1];
        DAT_0000ed19_1._1_1_ = s_SY008_Note_message___Hit_return_000053c4[2];
        DAT_0000ed19_1._2_1_ = s_SY008_Note_message___Hit_return_000053c4[3];
        DAT_0000ed19_1._3_1_ = s_SY008_Note_message___Hit_return_000053c4[4];
        DAT_0000ed19_1._4_1_ = s_SY008_Note_message___Hit_return_000053c4[5];
        DAT_0000ed19_1._5_1_ = s_SY008_Note_message___Hit_return_000053c4[6];
        DAT_0000ed19_1._6_1_ = s_SY008_Note_message___Hit_return_000053c4[7];
        DAT_0000ed21 = s_SY008_Note_message___Hit_return_000053c4[8];
        DAT_0000ed21_1._0_1_ = s_SY008_Note_message___Hit_return_000053c4[9];
        DAT_0000ed21_1._1_1_ = s_SY008_Note_message___Hit_return_000053c4[10];
        DAT_0000ed21_1._2_1_ = s_SY008_Note_message___Hit_return_000053c4[0xb];
        DAT_0000ed21_1._3_1_ = s_SY008_Note_message___Hit_return_000053c4[0xc];
        DAT_0000ed21_1._4_1_ = s_SY008_Note_message___Hit_return_000053c4[0xd];
        DAT_0000ed21_1._5_1_ = s_SY008_Note_message___Hit_return_000053c4[0xe];
        DAT_0000ed21_1._6_1_ = s_SY008_Note_message___Hit_return_000053c4[0xf];
        DAT_0000ed29 = s_SY008_Note_message___Hit_return_000053c4[0x10];
        DAT_0000ed29_1._0_1_ = s_SY008_Note_message___Hit_return_000053c4[0x11];
        DAT_0000ed29_1._1_1_ = s_SY008_Note_message___Hit_return_000053c4[0x12];
        DAT_0000ed29_1._2_1_ = s_SY008_Note_message___Hit_return_000053c4[0x13];
        DAT_0000ed29_1._3_1_ = s_SY008_Note_message___Hit_return_000053c4[0x14];
        DAT_0000ed29_1._4_1_ = s_SY008_Note_message___Hit_return_000053c4[0x15];
        DAT_0000ed29_1._5_1_ = s_SY008_Note_message___Hit_return_000053c4[0x16];
        DAT_0000ed29_1._6_1_ = s_SY008_Note_message___Hit_return_000053c4[0x17];
        DAT_0000ed31 = s_SY008_Note_message___Hit_return_000053c4[0x18];
        DAT_0000ed31_1._0_1_ = s_SY008_Note_message___Hit_return_000053c4[0x19];
        DAT_0000ed31_1._1_1_ = s_SY008_Note_message___Hit_return_000053c4[0x1a];
        DAT_0000ed31_1._2_1_ = s_SY008_Note_message___Hit_return_000053c4[0x1b];
        DAT_0000ed35 = s_SY008_Note_message___Hit_return_000053c4[0x1c];
        DAT_0000ed35_1 = s_SY008_Note_message___Hit_return_000053c4[0x1d];
        DAT_0000ed37 = s_SY008_Note_message___Hit_return_000053c4[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x474d;
        _memcpy(&DAT_0000ed38,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x476c;
        _memcpy(&DAT_0000ed6d,"SY019 DB is NOT set up in Param file.",0x25);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x478b;
        _memcpy(&DAT_0000ed92,"SY020 DB IS set up in Param file :",0x22);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47a1;
        _memset(&_SystemRES__b_985,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47bb;
        _cob_file_malloc(&_SystemRES__h_SYSTEM_FILE,&_SystemRES__k_SYSTEM_FILE,1,0);
        *_SystemRES__k_SYSTEM_FILE = &_SystemRES__f_852;
        *(undefined4 *)((long)_SystemRES__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_SystemRES__k_SYSTEM_FILE + 0x1c) = 3;
        *_SystemRES__h_SYSTEM_FILE = "system-file";
        _SystemRES__h_SYSTEM_FILE[1] = &_SystemRES__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4821;
        _memset(&_SystemRES__h_SYSTEM_FILE_status,0x30,2);
        _SystemRES__h_SYSTEM_FILE[2] = &_SystemRES__f_925;
        _SystemRES__h_SYSTEM_FILE[3] = &_SystemRES__f_275;
        _SystemRES__h_SYSTEM_FILE[4] = 0;
        _SystemRES__h_SYSTEM_FILE[10] = 0x400;
        _SystemRES__h_SYSTEM_FILE[0xb] = 0x400;
        _SystemRES__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_SystemRES__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_SystemRES__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_SystemRES__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_SystemRES__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_SystemRES__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_SystemRES__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_SystemRES__h_SYSTEM_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48e2;
        _cob_file_malloc(&_SystemRES__h_SYSTEM_FILE_SEQ,0,0);
        *_SystemRES__h_SYSTEM_FILE_SEQ = "System-File-Seq";
        _SystemRES__h_SYSTEM_FILE_SEQ[1] = &_SystemRES__h_SYSTEM_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x491b;
        _memset(&_SystemRES__h_SYSTEM_FILE_SEQ_status,0x30,2);
        _SystemRES__h_SYSTEM_FILE_SEQ[2] = &_c_41;
        _SystemRES__h_SYSTEM_FILE_SEQ[3] = &_SystemRES__f_534;
        _SystemRES__h_SYSTEM_FILE_SEQ[4] = 0;
        _SystemRES__h_SYSTEM_FILE_SEQ[10] = 0x400;
        _SystemRES__h_SYSTEM_FILE_SEQ[0xb] = 0x400;
        _SystemRES__h_SYSTEM_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_SystemRES__h_SYSTEM_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_SystemRES__h_SYSTEM_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_SystemRES__h_SYSTEM_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_SystemRES__h_SYSTEM_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_SystemRES__h_SYSTEM_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_SystemRES__h_SYSTEM_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_SystemRES__h_SYSTEM_FILE_SEQ + 0xf) = 1;
        _SystemRES__initialized = 1;
      }
      *(int *)(_SystemRES__module + 0x60) = *(int *)(_SystemRES__module + 0x60) + 1;
      local_ff0 = 9;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 5;
        *puVar4 = &LAB_0000235a;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2207;
        _cob_get_environment(&_c_30,&_SystemRES__f_539);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x221a;
        _cob_get_environment(&_c_31,&_SystemRES__f_538);
        if ((_SystemRES__b_539 == ' ') || (_SystemRES__b_538 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x225d;
          _cob_display_field(&_SystemRES__f_982,&DAT_00001400,"p",&_c_32);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2285;
          _cob_display_field(&_SystemRES__f_981,0x1000,"pf",&_c_33,&_c_25);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x22a5;
          _cob_accept_field(&_SystemRES__f_548,0,"p",&_c_34);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004b13;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x22d3;
          _cob_stop_run(_SystemRES__b_2);
        }
        if ((_SystemRES__b_539 == '\\') || (_SystemRES__b_539 == '/')) {
          _SystemRES__b_537 = _SystemRES__b_539;
        }
        piVar1 = (int *)(local_1050 + 3);
        local_1050 = puVar4;
        if (*piVar1 == 5) {
                    /* WARNING: Could not recover jumptable at 0x00004b11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1018 = 0xffffffff;
  }
LAB_00004adc:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1018;
  }
LAB_00004b13:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004b18;
  ___stack_chk_fail();
}


// ========================================
// Function: _SystemRES_module_init
// Address:  00004b20
// ========================================

void _SystemRES_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "SystemRES";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:40";
  *(char **)(param_1 + 0x20) = "systemRES.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dac4;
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
// Address:  00004c8f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00004c95
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004c9b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004ca1
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ca1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004ca7
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ca7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004cad
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004cb3
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004cb9
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004cbf
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004cc5
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004ccb
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ccb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004cd1
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004cd7
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004cdd
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007068)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004ce3
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ce3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004ce9
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ce9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004cef
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004cf5
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004cfb
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004d01
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004d07
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004d0d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004d13
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00004d19
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004d1f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004d25
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00004d2b
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004d31
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004d37
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004d3d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004d43
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004d49
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004d4f
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004d55
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00004d5b
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004d61
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007118)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00004d67
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_00007120)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004d6d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004d6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00007128)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004d73
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004d73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007130)();
  return pvVar1;
}


// ========================================
// Function: _memmove
// Address:  00004d79
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memmove(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004d79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007138)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004d7f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004d7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memmove_5_00007140)();
  return pvVar1;
}



// Summary: 45 functions decompiled, 0 failed
