// Ghidra decompiled output for: common_sys4LD.dylib
// Decompiled at: Mon Apr 06 13:59:54 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sys4LD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sys4LD
// Address:  00000710
// ========================================

void _sys4LD(void)

{
  _sys4LD_(0);
  return;
}


// ========================================
// Function: _sys4LD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sys4LD_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *local_1060;
  undefined1 local_1038 [12];
  int local_102c;
  uint local_1028;
  undefined *local_1018;
  undefined4 local_1010;
  undefined8 local_1008;
  undefined4 local_1000;
  undefined1 local_28 [24];
  long local_10;
  
  local_10 = 0x72e;
  local_102c = param_1;
  lVar3 = ____chkstk_darwin();
  lVar3 = -lVar3;
  local_10 = *(long *)PTR____stack_chk_guard_00006008;
  if (local_102c < 0) {
    if (local_102c == -10) {
      local_1028 = 0;
    }
    else {
      if (local_102c != -0x14) {
        if (_sys4LD__initialized == 0) {
          local_1028 = 0;
          goto LAB_00004e67;
        }
        if ((_sys4LD__module != 0) && (*(int *)(_sys4LD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004e9e;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4dcc;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sys4LD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4df3;
          _cob_close(_sys4LD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e06;
        _cob_file_free(&_sys4LD__h_SYSTEM_FILE,&_sys4LD__k_SYSTEM_FILE);
        __sys4LD__call_ACAS__Sysout = 0;
        __sys4LD__call_MySQL_commit = 0;
        __sys4LD__call_MySQL_rollback = 0;
        __sys4LD__call_sys4MT = 0;
        __sys4LD__call_acas__get__params = 0;
        _sys4LD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e53;
        _cob_module_free(&_sys4LD__module);
        _sys4LD__initialized = 0;
      }
      local_1028 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_sys4LD__module,local_1038,0,local_102c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_sys4LD__module + 8) = local_28;
      local_1010 = 0;
      local_1018 = &DAT_000033d3;
      if (_sys4LD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3400;
        _sys4LD_module_init(_sys4LD__module);
        *(undefined8 *)(_sys4LD__module + 0x38) = 0;
        *(undefined **)(_sys4LD__module + 0x40) = &_sys4LD__f_728;
        *(undefined8 *)(_sys4LD__module + 0x48) = 0;
        *(undefined8 *)(_sys4LD__module + 0x98) = 0;
        *(undefined8 *)(_sys4LD__module + 0xa0) = 0;
        *(undefined8 *)(_sys4LD__module + 0xa8) = 0;
        *(undefined8 *)(_sys4LD__module + 0xb0) = 0;
        *(undefined8 *)(_sys4LD__module + 0xc0) = 0;
        *(undefined8 *)(_sys4LD__module + 0xb8) = 0;
        *(undefined8 *)(_sys4LD__module + 200) = 0;
        *(undefined8 *)(_sys4LD__module + 0xd0) = 0;
        *(undefined8 *)(_sys4LD__module + 0xd8) = 0;
        *(undefined8 *)(_sys4LD__module + 0xe0) = 0;
        *(undefined8 *)(_sys4LD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3502;
        _cob_set_cancel(_sys4LD__module);
        _sys4LD__b_2 = 0;
        _sys4LD__b_276 = s_sys4LD__3_02_16__000054df[0];
        _sys4LD__b_276_1._0_1_ = s_sys4LD__3_02_16__000054df[1];
        _sys4LD__b_276_1._1_1_ = s_sys4LD__3_02_16__000054df[2];
        _sys4LD__b_276_1._2_1_ = s_sys4LD__3_02_16__000054df[3];
        _sys4LD__b_276_1._3_1_ = s_sys4LD__3_02_16__000054df[4];
        _sys4LD__b_276_1._4_1_ = s_sys4LD__3_02_16__000054df[5];
        _sys4LD__b_276_1._5_1_ = s_sys4LD__3_02_16__000054df[6];
        _sys4LD__b_276_1._6_1_ = s_sys4LD__3_02_16__000054df[7];
        DAT_00007c68 = s_sys4LD__3_02_16__000054df[8];
        DAT_00007c68_1._0_1_ = s_sys4LD__3_02_16__000054df[9];
        DAT_00007c68_1._1_1_ = s_sys4LD__3_02_16__000054df[10];
        DAT_00007c68_1._2_1_ = s_sys4LD__3_02_16__000054df[0xb];
        DAT_00007c68_1._3_1_ = s_sys4LD__3_02_16__000054df[0xc];
        DAT_00007c68_1._4_1_ = s_sys4LD__3_02_16__000054df[0xd];
        DAT_00007c68_1._5_1_ = s_sys4LD__3_02_16__000054df[0xe];
        DAT_00007c68_1._6_1_ = s_sys4LD__3_02_16__000054df[0xf];
        _sys4LD__b_277 = 0;
        _sys4LD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x354c;
        _memset(&_sys4LD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3562;
        _memset(&_sys4LD__b_280,0x20,500);
        _sys4LD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x357f;
        _memset(&_sys4LD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3595;
        _memset(&_sys4LD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35ab;
        _memset(&_sys4LD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35c5;
        _memset(&DAT_000086d4,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35df;
        _memset(&DAT_000086d8,0x30,6);
        DAT_000086de = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35fc;
        _memset(&_sys4LD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3612;
        _memset(&_sys4LD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3628;
        _memset(&_sys4LD__b_292,0x20,0x144);
        _sys4LD__b_299 = 0x31;
        DAT_000088e1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3650;
        _memset(&DAT_000088e2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3663;
        _memset(&_sys4LD__b_305,0,0x1f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x367d;
        _memset(&DAT_0000890f,0x20,0x114);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x369a;
        _memset(&DAT_00008a23,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36b7;
        _memset(&DAT_00008a2a,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36d4;
        _memset(&DAT_00008a2e,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36f1;
        _memset(&DAT_00008a33,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x370b;
        _memset(&DAT_00008a35,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3728;
        _memset(&DAT_00008a37,0x30,2);
        DAT_00008a39 = s_ACASDB_000054f0[0];
        DAT_00008a39_1._0_1_ = s_ACASDB_000054f0[1];
        DAT_00008a39_1._1_1_ = s_ACASDB_000054f0[2];
        DAT_00008a39_1._2_1_ = s_ACASDB_000054f0[3];
        DAT_00008a39_1._3_1_ = s_ACASDB_000054f0[4];
        DAT_00008a39_1._4_1_ = s_ACASDB_000054f0[5];
        DAT_00008a39_1._5_1_ = s_ACASDB_000054f0[6];
        DAT_00008a39_1._6_1_ = s_ACASDB_000054f0[7];
        DAT_00008a41 = s_ACASDB_000054f0[8];
        DAT_00008a41_1._0_1_ = s_ACASDB_000054f0[9];
        DAT_00008a41_1._1_1_ = s_ACASDB_000054f0[10];
        DAT_00008a41_1._2_1_ = s_ACASDB_000054f0[0xb];
        DAT_00008a45 = s_ACAS_User_000054fd[0];
        DAT_00008a45_1._0_1_ = s_ACAS_User_000054fd[1];
        DAT_00008a45_1._1_1_ = s_ACAS_User_000054fd[2];
        DAT_00008a45_1._2_1_ = s_ACAS_User_000054fd[3];
        DAT_00008a45_1._3_1_ = s_ACAS_User_000054fd[4];
        DAT_00008a45_1._4_1_ = s_ACAS_User_000054fd[5];
        DAT_00008a45_1._5_1_ = s_ACAS_User_000054fd[6];
        DAT_00008a45_1._6_1_ = s_ACAS_User_000054fd[7];
        DAT_00008a4d = s_ACAS_User_000054fd[8];
        DAT_00008a4d_1._0_1_ = s_ACAS_User_000054fd[9];
        DAT_00008a4d_1._1_1_ = s_ACAS_User_000054fd[10];
        DAT_00008a4d_1._2_1_ = s_ACAS_User_000054fd[0xb];
        DAT_00008a51 = s_PaSsWoRd_0000550a[0];
        DAT_00008a51_1._0_1_ = s_PaSsWoRd_0000550a[1];
        DAT_00008a51_1._1_1_ = s_PaSsWoRd_0000550a[2];
        DAT_00008a51_1._2_1_ = s_PaSsWoRd_0000550a[3];
        DAT_00008a51_1._3_1_ = s_PaSsWoRd_0000550a[4];
        DAT_00008a51_1._4_1_ = s_PaSsWoRd_0000550a[5];
        DAT_00008a51_1._5_1_ = s_PaSsWoRd_0000550a[6];
        DAT_00008a51_1._6_1_ = s_PaSsWoRd_0000550a[7];
        DAT_00008a59 = s_PaSsWoRd_0000550a[8];
        DAT_00008a59_1._0_1_ = s_PaSsWoRd_0000550a[9];
        DAT_00008a59_1._1_1_ = s_PaSsWoRd_0000550a[10];
        DAT_00008a59_1._2_1_ = s_PaSsWoRd_0000550a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3793;
        _memset(&DAT_00008a5d,0x20,0xb);
        DAT_00008a68 = 0x20;
        DAT_00008a69 = s_3306_00005517[0];
        DAT_00008a69_1._0_1_ = s_3306_00005517[1];
        DAT_00008a69_1._1_1_ = s_3306_00005517[2];
        DAT_00008a69_1._2_1_ = s_3306_00005517[3];
        DAT_00008a6d = s_3306_00005517[4];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37cf;
        _memset(&DAT_00008a6e,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37ec;
        _memset(&DAT_00008a8e,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3809;
        _memset(&DAT_00008ace,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3826;
        _memset(&DAT_00008ad2,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3843;
        _memset(&DAT_00008af0,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3860;
        _memset(&DAT_00008af9,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x387d;
        _memset(&DAT_00008afc,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3897;
        _memset(&DAT_00008b00,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38b4;
        _memset(&DAT_00008b10,0x20,0x30);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38ce;
        _memset(&DAT_00008b40,0,0x17);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38eb;
        _memset(&DAT_00008b57,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3908;
        _memset(&DAT_00008b59,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3925;
        _memset(&DAT_00008b5d,0x20,0x31);
        DAT_00008b8e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3946;
        _memset(&DAT_00008b8f,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3963;
        _memset(&DAT_00008b91,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3980;
        _memset(&DAT_00008b98,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x399d;
        _memset(&DAT_00008b9e,0x30,6);
        DAT_00008ba4 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39c1;
        _memset(&DAT_00008ba5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39de;
        _memset(&DAT_00008ba8,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39f8;
        _memset(&DAT_00008bba,0,0x2c);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a15;
        _memset(&DAT_00008be6,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a32;
        _memset(&DAT_00008beb,0x30,2);
        DAT_00008bed = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a53;
        _memset(&DAT_00008bee,0,2);
        DAT_00008bf0 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a77;
        _memset(&DAT_00008bf1,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a91;
        _memset(&DAT_00008c00,0,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aae;
        _memset(&DAT_00008c18,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3acb;
        _memset(&DAT_00008c1e,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ae8;
        _memset(&DAT_00008c23,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b05;
        _memset(&DAT_00008c27,0x30,2);
        DAT_00008c29 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b26;
        _memset(&DAT_00008c2a,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b43;
        _memset(&DAT_00008c2c,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b60;
        _memset(&DAT_00008c70,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b7d;
        _memset(&DAT_00008c88,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b9a;
        _memset(&DAT_00008c9b,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bb7;
        _memset(&DAT_00008cae,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bd4;
        _memset(&DAT_00008cb5,0x20,0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3be0;
        _cob_set_packed_zero(&_sys4LD__f_565);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bec;
        _cob_set_packed_zero(&_sys4LD__f_566);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bf8;
        _cob_set_packed_zero(&_sys4LD__f_567);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c04;
        _cob_set_packed_zero(&_sys4LD__f_568);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c10;
        _cob_set_packed_zero(&_sys4LD__f_569);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c1c;
        _cob_set_packed_zero(&_sys4LD__f_570);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c28;
        _cob_set_packed_zero(&_sys4LD__f_571);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c34;
        _cob_set_packed_zero(&_sys4LD__f_572);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c40;
        _cob_set_packed_zero(&_sys4LD__f_573);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c4c;
        _cob_set_packed_zero(&_sys4LD__f_574);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c58;
        _cob_set_packed_zero(&_sys4LD__f_576);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c64;
        _cob_set_packed_zero(&_sys4LD__f_577);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c70;
        _cob_set_packed_zero(&_sys4LD__f_578);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c7c;
        _cob_set_packed_zero(&_sys4LD__f_579);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c88;
        _cob_set_packed_zero(&_sys4LD__f_580);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c94;
        _cob_set_packed_zero(&_sys4LD__f_581);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ca0;
        _cob_set_packed_zero(&_sys4LD__f_582);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cac;
        _cob_set_packed_zero(&_sys4LD__f_583);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cb8;
        _cob_set_packed_zero(&_sys4LD__f_584);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cc4;
        _cob_set_packed_zero(&_sys4LD__f_585);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cde;
        _memset(&DAT_00008d68,0x20,0x388);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cf4;
        _memset(&_sys4LD__b_587,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d0b;
        _memset(&DAT_000090f3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d25;
        _memset(&DAT_000090f7,0x30,2);
        DAT_000090f9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d46;
        _memset(&DAT_000090fa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d60;
        _memset(&DAT_00009102,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d7d;
        _memset(&DAT_0000930f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d9a;
        _memset(&DAT_0000951c,0x20,0x16);
        DAT_00009532 = 0x20;
        DAT_00009533 = 0x30;
        DAT_00009534 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dcc;
        _memset(&DAT_00009535,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3de9;
        _memset(&DAT_00009538,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e06;
        _memset(&DAT_0000953d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e23;
        _memset(&DAT_0000973d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e40;
        _memset(&DAT_00009742,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e5d;
        _memset(&DAT_00009782,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e7a;
        _memset(&DAT_00009869,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e97;
        _memset(&DAT_0000986b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eb4;
        _memset(&DAT_00009872,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ed1;
        _memset(&DAT_0000987e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eee;
        _memset(&DAT_0000988a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f0b;
        _memset(&DAT_00009896,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f28;
        _memset(&DAT_000098b6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f45;
        _memset(&DAT_000098f6,0x20,5);
        DAT_000098fb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f69;
        _memset(&DAT_000098fc,0x30,5);
        _sys4LD__b_658 = s_pretrans_tmp_0000551d[0];
        _sys4LD__b_658_1._0_1_ = s_pretrans_tmp_0000551d[1];
        _sys4LD__b_658_1._1_1_ = s_pretrans_tmp_0000551d[2];
        _sys4LD__b_658_1._2_1_ = s_pretrans_tmp_0000551d[3];
        _sys4LD__b_658_1._3_1_ = s_pretrans_tmp_0000551d[4];
        _sys4LD__b_658_1._4_1_ = s_pretrans_tmp_0000551d[5];
        _sys4LD__b_658_1._5_1_ = s_pretrans_tmp_0000551d[6];
        _sys4LD__b_658_1._6_1_ = s_pretrans_tmp_0000551d[7];
        DAT_00009918 = s_pretrans_tmp_0000551d[8];
        DAT_00009918_1._0_1_ = s_pretrans_tmp_0000551d[9];
        DAT_00009918_1._1_1_ = s_pretrans_tmp_0000551d[10];
        DAT_00009918_1._2_1_ = s_pretrans_tmp_0000551d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f9d;
        _memset(&DAT_0000991c,0x20,0x208);
        DAT_00009b24 = s_postrans_tmp_0000552a[0];
        DAT_00009b24_1._0_1_ = s_postrans_tmp_0000552a[1];
        DAT_00009b24_1._1_1_ = s_postrans_tmp_0000552a[2];
        DAT_00009b24_1._2_1_ = s_postrans_tmp_0000552a[3];
        DAT_00009b24_1._3_1_ = s_postrans_tmp_0000552a[4];
        DAT_00009b24_1._4_1_ = s_postrans_tmp_0000552a[5];
        DAT_00009b24_1._5_1_ = s_postrans_tmp_0000552a[6];
        DAT_00009b24_1._6_1_ = s_postrans_tmp_0000552a[7];
        DAT_00009b2c = s_postrans_tmp_0000552a[8];
        DAT_00009b2c_1._0_1_ = s_postrans_tmp_0000552a[9];
        DAT_00009b2c_1._1_1_ = s_postrans_tmp_0000552a[10];
        DAT_00009b2c_1._2_1_ = s_postrans_tmp_0000552a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fd8;
        _memset(&DAT_00009b30,0x20,0x208);
        DAT_00009d38 = s_system_dat_00005537[0];
        DAT_00009d38_1._0_1_ = s_system_dat_00005537[1];
        DAT_00009d38_1._1_1_ = s_system_dat_00005537[2];
        DAT_00009d38_1._2_1_ = s_system_dat_00005537[3];
        DAT_00009d38_1._3_1_ = s_system_dat_00005537[4];
        DAT_00009d38_1._4_1_ = s_system_dat_00005537[5];
        DAT_00009d38_1._5_1_ = s_system_dat_00005537[6];
        DAT_00009d38_1._6_1_ = s_system_dat_00005537[7];
        DAT_00009d40 = s_system_dat_00005537[8];
        DAT_00009d40_1 = s_system_dat_00005537[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4015;
        _memset(&DAT_00009d42,0x20,0x20a);
        DAT_00009f4c = s_archive_dat_00005542[0];
        DAT_00009f4c_1._0_1_ = s_archive_dat_00005542[1];
        DAT_00009f4c_1._1_1_ = s_archive_dat_00005542[2];
        DAT_00009f4c_1._2_1_ = s_archive_dat_00005542[3];
        DAT_00009f4c_1._3_1_ = s_archive_dat_00005542[4];
        DAT_00009f4c_1._4_1_ = s_archive_dat_00005542[5];
        DAT_00009f4c_1._5_1_ = s_archive_dat_00005542[6];
        DAT_00009f4c_1._6_1_ = s_archive_dat_00005542[7];
        DAT_00009f54 = s_archive_dat_00005542[8];
        DAT_00009f54_1 = s_archive_dat_00005542[9];
        DAT_00009f56 = s_archive_dat_00005542[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x405e;
        _memset(&DAT_00009f57,0x20,0x209);
        DAT_0000a160 = s_final_dat_0000554e[0];
        DAT_0000a160_1._0_1_ = s_final_dat_0000554e[1];
        DAT_0000a160_1._1_1_ = s_final_dat_0000554e[2];
        DAT_0000a160_1._2_1_ = s_final_dat_0000554e[3];
        DAT_0000a160_1._3_1_ = s_final_dat_0000554e[4];
        DAT_0000a160_1._4_1_ = s_final_dat_0000554e[5];
        DAT_0000a160_1._5_1_ = s_final_dat_0000554e[6];
        DAT_0000a160_1._6_1_ = s_final_dat_0000554e[7];
        DAT_0000a168 = s_final_dat_0000554e[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4099;
        _memset(&DAT_0000a169,0x20,0x20b);
        DAT_0000a374 = s_slautogen_dat_00005558[0];
        DAT_0000a374_1._0_1_ = s_slautogen_dat_00005558[1];
        DAT_0000a374_1._1_1_ = s_slautogen_dat_00005558[2];
        DAT_0000a374_1._2_1_ = s_slautogen_dat_00005558[3];
        DAT_0000a374_1._3_1_ = s_slautogen_dat_00005558[4];
        DAT_0000a374_1._4_1_ = s_slautogen_dat_00005558[5];
        DAT_0000a374_1._5_1_ = s_slautogen_dat_00005558[6];
        DAT_0000a374_1._6_1_ = s_slautogen_dat_00005558[7];
        DAT_0000a37c = s_slautogen_dat_00005558[8];
        DAT_0000a37c_1._0_1_ = s_slautogen_dat_00005558[9];
        DAT_0000a37c_1._1_1_ = s_slautogen_dat_00005558[10];
        DAT_0000a37c_1._2_1_ = s_slautogen_dat_00005558[0xb];
        DAT_0000a380 = s_slautogen_dat_00005558[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40e0;
        _memset(&DAT_0000a381,0x20,0x207);
        DAT_0000a588 = s_ledger_dat_00005566[0];
        DAT_0000a588_1._0_1_ = s_ledger_dat_00005566[1];
        DAT_0000a588_1._1_1_ = s_ledger_dat_00005566[2];
        DAT_0000a588_1._2_1_ = s_ledger_dat_00005566[3];
        DAT_0000a588_1._3_1_ = s_ledger_dat_00005566[4];
        DAT_0000a588_1._4_1_ = s_ledger_dat_00005566[5];
        DAT_0000a588_1._5_1_ = s_ledger_dat_00005566[6];
        DAT_0000a588_1._6_1_ = s_ledger_dat_00005566[7];
        DAT_0000a590 = s_ledger_dat_00005566[8];
        DAT_0000a590_1 = s_ledger_dat_00005566[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x411d;
        _memset(&DAT_0000a592,0x20,0x20a);
        DAT_0000a79c = s_posting_dat_00005571[0];
        DAT_0000a79c_1._0_1_ = s_posting_dat_00005571[1];
        DAT_0000a79c_1._1_1_ = s_posting_dat_00005571[2];
        DAT_0000a79c_1._2_1_ = s_posting_dat_00005571[3];
        DAT_0000a79c_1._3_1_ = s_posting_dat_00005571[4];
        DAT_0000a79c_1._4_1_ = s_posting_dat_00005571[5];
        DAT_0000a79c_1._5_1_ = s_posting_dat_00005571[6];
        DAT_0000a79c_1._6_1_ = s_posting_dat_00005571[7];
        DAT_0000a7a4 = s_posting_dat_00005571[8];
        DAT_0000a7a4_1 = s_posting_dat_00005571[9];
        DAT_0000a7a6 = s_posting_dat_00005571[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4166;
        _memset(&DAT_0000a7a7,0x20,0x209);
        DAT_0000a9b0 = s_batch_dat_0000557d[0];
        DAT_0000a9b0_1._0_1_ = s_batch_dat_0000557d[1];
        DAT_0000a9b0_1._1_1_ = s_batch_dat_0000557d[2];
        DAT_0000a9b0_1._2_1_ = s_batch_dat_0000557d[3];
        DAT_0000a9b0_1._3_1_ = s_batch_dat_0000557d[4];
        DAT_0000a9b0_1._4_1_ = s_batch_dat_0000557d[5];
        DAT_0000a9b0_1._5_1_ = s_batch_dat_0000557d[6];
        DAT_0000a9b0_1._6_1_ = s_batch_dat_0000557d[7];
        DAT_0000a9b8 = s_batch_dat_0000557d[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41a1;
        _memset(&DAT_0000a9b9,0x20,0x20b);
        DAT_0000abc4 = s_postings2irs_dat_00005587[0];
        DAT_0000abc4_1._0_1_ = s_postings2irs_dat_00005587[1];
        DAT_0000abc4_1._1_1_ = s_postings2irs_dat_00005587[2];
        DAT_0000abc4_1._2_1_ = s_postings2irs_dat_00005587[3];
        DAT_0000abc4_1._3_1_ = s_postings2irs_dat_00005587[4];
        DAT_0000abc4_1._4_1_ = s_postings2irs_dat_00005587[5];
        DAT_0000abc4_1._5_1_ = s_postings2irs_dat_00005587[6];
        DAT_0000abc4_1._6_1_ = s_postings2irs_dat_00005587[7];
        DAT_0000abcc = s_postings2irs_dat_00005587[8];
        DAT_0000abcc_1._0_1_ = s_postings2irs_dat_00005587[9];
        DAT_0000abcc_1._1_1_ = s_postings2irs_dat_00005587[10];
        DAT_0000abcc_1._2_1_ = s_postings2irs_dat_00005587[0xb];
        DAT_0000abcc_1._3_1_ = s_postings2irs_dat_00005587[0xc];
        DAT_0000abcc_1._4_1_ = s_postings2irs_dat_00005587[0xd];
        DAT_0000abcc_1._5_1_ = s_postings2irs_dat_00005587[0xe];
        DAT_0000abcc_1._6_1_ = s_postings2irs_dat_00005587[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41de;
        _memset(&DAT_0000abd4,0x20,0x204);
        DAT_0000add8 = s_tmp_stock_dat_00005598[0];
        DAT_0000add8_1._0_1_ = s_tmp_stock_dat_00005598[1];
        DAT_0000add8_1._1_1_ = s_tmp_stock_dat_00005598[2];
        DAT_0000add8_1._2_1_ = s_tmp_stock_dat_00005598[3];
        DAT_0000add8_1._3_1_ = s_tmp_stock_dat_00005598[4];
        DAT_0000add8_1._4_1_ = s_tmp_stock_dat_00005598[5];
        DAT_0000add8_1._5_1_ = s_tmp_stock_dat_00005598[6];
        DAT_0000add8_1._6_1_ = s_tmp_stock_dat_00005598[7];
        DAT_0000ade0 = s_tmp_stock_dat_00005598[8];
        DAT_0000ade0_1._0_1_ = s_tmp_stock_dat_00005598[9];
        DAT_0000ade0_1._1_1_ = s_tmp_stock_dat_00005598[10];
        DAT_0000ade0_1._2_1_ = s_tmp_stock_dat_00005598[0xb];
        DAT_0000ade4 = s_tmp_stock_dat_00005598[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4225;
        _memset(&DAT_0000ade5,0x20,0x207);
        DAT_0000afec = s_staudit_dat_000055a6[0];
        DAT_0000afec_1._0_1_ = s_staudit_dat_000055a6[1];
        DAT_0000afec_1._1_1_ = s_staudit_dat_000055a6[2];
        DAT_0000afec_1._2_1_ = s_staudit_dat_000055a6[3];
        DAT_0000afec_1._3_1_ = s_staudit_dat_000055a6[4];
        DAT_0000afec_1._4_1_ = s_staudit_dat_000055a6[5];
        DAT_0000afec_1._5_1_ = s_staudit_dat_000055a6[6];
        DAT_0000afec_1._6_1_ = s_staudit_dat_000055a6[7];
        DAT_0000aff4 = s_staudit_dat_000055a6[8];
        DAT_0000aff4_1 = s_staudit_dat_000055a6[9];
        DAT_0000aff6 = s_staudit_dat_000055a6[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x426e;
        _memset(&DAT_0000aff7,0x20,0x209);
        DAT_0000b200 = s_stockctl_dat_000055b2[0];
        DAT_0000b200_1._0_1_ = s_stockctl_dat_000055b2[1];
        DAT_0000b200_1._1_1_ = s_stockctl_dat_000055b2[2];
        DAT_0000b200_1._2_1_ = s_stockctl_dat_000055b2[3];
        DAT_0000b200_1._3_1_ = s_stockctl_dat_000055b2[4];
        DAT_0000b200_1._4_1_ = s_stockctl_dat_000055b2[5];
        DAT_0000b200_1._5_1_ = s_stockctl_dat_000055b2[6];
        DAT_0000b200_1._6_1_ = s_stockctl_dat_000055b2[7];
        DAT_0000b208 = s_stockctl_dat_000055b2[8];
        DAT_0000b208_1._0_1_ = s_stockctl_dat_000055b2[9];
        DAT_0000b208_1._1_1_ = s_stockctl_dat_000055b2[10];
        DAT_0000b208_1._2_1_ = s_stockctl_dat_000055b2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42a9;
        _memset(&DAT_0000b20c,0x20,0x208);
        DAT_0000b414 = s_salesled_dat_000055bf[0];
        DAT_0000b414_1._0_1_ = s_salesled_dat_000055bf[1];
        DAT_0000b414_1._1_1_ = s_salesled_dat_000055bf[2];
        DAT_0000b414_1._2_1_ = s_salesled_dat_000055bf[3];
        DAT_0000b414_1._3_1_ = s_salesled_dat_000055bf[4];
        DAT_0000b414_1._4_1_ = s_salesled_dat_000055bf[5];
        DAT_0000b414_1._5_1_ = s_salesled_dat_000055bf[6];
        DAT_0000b414_1._6_1_ = s_salesled_dat_000055bf[7];
        DAT_0000b41c = s_salesled_dat_000055bf[8];
        DAT_0000b41c_1._0_1_ = s_salesled_dat_000055bf[9];
        DAT_0000b41c_1._1_1_ = s_salesled_dat_000055bf[10];
        DAT_0000b41c_1._2_1_ = s_salesled_dat_000055bf[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42e4;
        _memset(&DAT_0000b420,0x20,0x208);
        DAT_0000b628 = s_value_dat_000055cc[0];
        DAT_0000b628_1._0_1_ = s_value_dat_000055cc[1];
        DAT_0000b628_1._1_1_ = s_value_dat_000055cc[2];
        DAT_0000b628_1._2_1_ = s_value_dat_000055cc[3];
        DAT_0000b628_1._3_1_ = s_value_dat_000055cc[4];
        DAT_0000b628_1._4_1_ = s_value_dat_000055cc[5];
        DAT_0000b628_1._5_1_ = s_value_dat_000055cc[6];
        DAT_0000b628_1._6_1_ = s_value_dat_000055cc[7];
        DAT_0000b630 = s_value_dat_000055cc[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x431f;
        _memset(&DAT_0000b631,0x20,0x20b);
        DAT_0000b83c = s_delivery_dat_000055d6[0];
        DAT_0000b83c_1._0_1_ = s_delivery_dat_000055d6[1];
        DAT_0000b83c_1._1_1_ = s_delivery_dat_000055d6[2];
        DAT_0000b83c_1._2_1_ = s_delivery_dat_000055d6[3];
        DAT_0000b83c_1._3_1_ = s_delivery_dat_000055d6[4];
        DAT_0000b83c_1._4_1_ = s_delivery_dat_000055d6[5];
        DAT_0000b83c_1._5_1_ = s_delivery_dat_000055d6[6];
        DAT_0000b83c_1._6_1_ = s_delivery_dat_000055d6[7];
        DAT_0000b844 = s_delivery_dat_000055d6[8];
        DAT_0000b844_1._0_1_ = s_delivery_dat_000055d6[9];
        DAT_0000b844_1._1_1_ = s_delivery_dat_000055d6[10];
        DAT_0000b844_1._2_1_ = s_delivery_dat_000055d6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x435a;
        _memset(&DAT_0000b848,0x20,0x208);
        DAT_0000ba50 = s_analysis_dat_000055e3[0];
        DAT_0000ba50_1._0_1_ = s_analysis_dat_000055e3[1];
        DAT_0000ba50_1._1_1_ = s_analysis_dat_000055e3[2];
        DAT_0000ba50_1._2_1_ = s_analysis_dat_000055e3[3];
        DAT_0000ba50_1._3_1_ = s_analysis_dat_000055e3[4];
        DAT_0000ba50_1._4_1_ = s_analysis_dat_000055e3[5];
        DAT_0000ba50_1._5_1_ = s_analysis_dat_000055e3[6];
        DAT_0000ba50_1._6_1_ = s_analysis_dat_000055e3[7];
        DAT_0000ba58 = s_analysis_dat_000055e3[8];
        DAT_0000ba58_1._0_1_ = s_analysis_dat_000055e3[9];
        DAT_0000ba58_1._1_1_ = s_analysis_dat_000055e3[10];
        DAT_0000ba58_1._2_1_ = s_analysis_dat_000055e3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4395;
        _memset(&DAT_0000ba5c,0x20,0x208);
        DAT_0000bc64 = s_invoice_dat_000055f0[0];
        DAT_0000bc64_1._0_1_ = s_invoice_dat_000055f0[1];
        DAT_0000bc64_1._1_1_ = s_invoice_dat_000055f0[2];
        DAT_0000bc64_1._2_1_ = s_invoice_dat_000055f0[3];
        DAT_0000bc64_1._3_1_ = s_invoice_dat_000055f0[4];
        DAT_0000bc64_1._4_1_ = s_invoice_dat_000055f0[5];
        DAT_0000bc64_1._5_1_ = s_invoice_dat_000055f0[6];
        DAT_0000bc64_1._6_1_ = s_invoice_dat_000055f0[7];
        DAT_0000bc6c = s_invoice_dat_000055f0[8];
        DAT_0000bc6c_1 = s_invoice_dat_000055f0[9];
        DAT_0000bc6e = s_invoice_dat_000055f0[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43de;
        _memset(&DAT_0000bc6f,0x20,0x209);
        DAT_0000be78 = s_delinvno_dat_000055fc[0];
        DAT_0000be78_1._0_1_ = s_delinvno_dat_000055fc[1];
        DAT_0000be78_1._1_1_ = s_delinvno_dat_000055fc[2];
        DAT_0000be78_1._2_1_ = s_delinvno_dat_000055fc[3];
        DAT_0000be78_1._3_1_ = s_delinvno_dat_000055fc[4];
        DAT_0000be78_1._4_1_ = s_delinvno_dat_000055fc[5];
        DAT_0000be78_1._5_1_ = s_delinvno_dat_000055fc[6];
        DAT_0000be78_1._6_1_ = s_delinvno_dat_000055fc[7];
        DAT_0000be80 = s_delinvno_dat_000055fc[8];
        DAT_0000be80_1._0_1_ = s_delinvno_dat_000055fc[9];
        DAT_0000be80_1._1_1_ = s_delinvno_dat_000055fc[10];
        DAT_0000be80_1._2_1_ = s_delinvno_dat_000055fc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4419;
        _memset(&DAT_0000be84,0x20,0x208);
        DAT_0000c08c = s_openitm2_dat_00005609[0];
        DAT_0000c08c_1._0_1_ = s_openitm2_dat_00005609[1];
        DAT_0000c08c_1._1_1_ = s_openitm2_dat_00005609[2];
        DAT_0000c08c_1._2_1_ = s_openitm2_dat_00005609[3];
        DAT_0000c08c_1._3_1_ = s_openitm2_dat_00005609[4];
        DAT_0000c08c_1._4_1_ = s_openitm2_dat_00005609[5];
        DAT_0000c08c_1._5_1_ = s_openitm2_dat_00005609[6];
        DAT_0000c08c_1._6_1_ = s_openitm2_dat_00005609[7];
        DAT_0000c094 = s_openitm2_dat_00005609[8];
        DAT_0000c094_1._0_1_ = s_openitm2_dat_00005609[9];
        DAT_0000c094_1._1_1_ = s_openitm2_dat_00005609[10];
        DAT_0000c094_1._2_1_ = s_openitm2_dat_00005609[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4454;
        _memset(&DAT_0000c098,0x20,0x208);
        DAT_0000c2a0 = s_openitm3_dat_00005616[0];
        DAT_0000c2a0_1._0_1_ = s_openitm3_dat_00005616[1];
        DAT_0000c2a0_1._1_1_ = s_openitm3_dat_00005616[2];
        DAT_0000c2a0_1._2_1_ = s_openitm3_dat_00005616[3];
        DAT_0000c2a0_1._3_1_ = s_openitm3_dat_00005616[4];
        DAT_0000c2a0_1._4_1_ = s_openitm3_dat_00005616[5];
        DAT_0000c2a0_1._5_1_ = s_openitm3_dat_00005616[6];
        DAT_0000c2a0_1._6_1_ = s_openitm3_dat_00005616[7];
        DAT_0000c2a8 = s_openitm3_dat_00005616[8];
        DAT_0000c2a8_1._0_1_ = s_openitm3_dat_00005616[9];
        DAT_0000c2a8_1._1_1_ = s_openitm3_dat_00005616[10];
        DAT_0000c2a8_1._2_1_ = s_openitm3_dat_00005616[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x448f;
        _memset(&DAT_0000c2ac,0x20,0x208);
        DAT_0000c4b4 = s_oisort_wrk_00005623[0];
        DAT_0000c4b4_1._0_1_ = s_oisort_wrk_00005623[1];
        DAT_0000c4b4_1._1_1_ = s_oisort_wrk_00005623[2];
        DAT_0000c4b4_1._2_1_ = s_oisort_wrk_00005623[3];
        DAT_0000c4b4_1._3_1_ = s_oisort_wrk_00005623[4];
        DAT_0000c4b4_1._4_1_ = s_oisort_wrk_00005623[5];
        DAT_0000c4b4_1._5_1_ = s_oisort_wrk_00005623[6];
        DAT_0000c4b4_1._6_1_ = s_oisort_wrk_00005623[7];
        DAT_0000c4bc = s_oisort_wrk_00005623[8];
        DAT_0000c4bc_1 = s_oisort_wrk_00005623[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44cc;
        _memset(&DAT_0000c4be,0x20,0x20a);
        DAT_0000c6c8 = s_work_tmp_0000562e[0];
        DAT_0000c6c8_1._0_1_ = s_work_tmp_0000562e[1];
        DAT_0000c6c8_1._1_1_ = s_work_tmp_0000562e[2];
        DAT_0000c6c8_1._2_1_ = s_work_tmp_0000562e[3];
        DAT_0000c6c8_1._3_1_ = s_work_tmp_0000562e[4];
        DAT_0000c6c8_1._4_1_ = s_work_tmp_0000562e[5];
        DAT_0000c6c8_1._5_1_ = s_work_tmp_0000562e[6];
        DAT_0000c6c8_1._6_1_ = s_work_tmp_0000562e[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44fb;
        _memset(&DAT_0000c6d0,0x20,0x20c);
        DAT_0000c8dc = s_purchled_dat_00005637[0];
        DAT_0000c8dc_1._0_1_ = s_purchled_dat_00005637[1];
        DAT_0000c8dc_1._1_1_ = s_purchled_dat_00005637[2];
        DAT_0000c8dc_1._2_1_ = s_purchled_dat_00005637[3];
        DAT_0000c8dc_1._3_1_ = s_purchled_dat_00005637[4];
        DAT_0000c8dc_1._4_1_ = s_purchled_dat_00005637[5];
        DAT_0000c8dc_1._5_1_ = s_purchled_dat_00005637[6];
        DAT_0000c8dc_1._6_1_ = s_purchled_dat_00005637[7];
        DAT_0000c8e4 = s_purchled_dat_00005637[8];
        DAT_0000c8e4_1._0_1_ = s_purchled_dat_00005637[9];
        DAT_0000c8e4_1._1_1_ = s_purchled_dat_00005637[10];
        DAT_0000c8e4_1._2_1_ = s_purchled_dat_00005637[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4536;
        _memset(&DAT_0000c8e8,0x20,0x208);
        DAT_0000caf0 = s_delfolio_dat_00005644[0];
        DAT_0000caf0_1._0_1_ = s_delfolio_dat_00005644[1];
        DAT_0000caf0_1._1_1_ = s_delfolio_dat_00005644[2];
        DAT_0000caf0_1._2_1_ = s_delfolio_dat_00005644[3];
        DAT_0000caf0_1._3_1_ = s_delfolio_dat_00005644[4];
        DAT_0000caf0_1._4_1_ = s_delfolio_dat_00005644[5];
        DAT_0000caf0_1._5_1_ = s_delfolio_dat_00005644[6];
        DAT_0000caf0_1._6_1_ = s_delfolio_dat_00005644[7];
        DAT_0000caf8 = s_delfolio_dat_00005644[8];
        DAT_0000caf8_1._0_1_ = s_delfolio_dat_00005644[9];
        DAT_0000caf8_1._1_1_ = s_delfolio_dat_00005644[10];
        DAT_0000caf8_1._2_1_ = s_delfolio_dat_00005644[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4571;
        _memset(&DAT_0000cafc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x458e;
        _memset(&DAT_0000cd04,0x20,0x214);
        DAT_0000cf18 = s_pinvoice_dat_00005651[0];
        DAT_0000cf18_1._0_1_ = s_pinvoice_dat_00005651[1];
        DAT_0000cf18_1._1_1_ = s_pinvoice_dat_00005651[2];
        DAT_0000cf18_1._2_1_ = s_pinvoice_dat_00005651[3];
        DAT_0000cf18_1._3_1_ = s_pinvoice_dat_00005651[4];
        DAT_0000cf18_1._4_1_ = s_pinvoice_dat_00005651[5];
        DAT_0000cf18_1._5_1_ = s_pinvoice_dat_00005651[6];
        DAT_0000cf18_1._6_1_ = s_pinvoice_dat_00005651[7];
        DAT_0000cf20 = s_pinvoice_dat_00005651[8];
        DAT_0000cf20_1._0_1_ = s_pinvoice_dat_00005651[9];
        DAT_0000cf20_1._1_1_ = s_pinvoice_dat_00005651[10];
        DAT_0000cf20_1._2_1_ = s_pinvoice_dat_00005651[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45c9;
        _memset(&DAT_0000cf24,0x20,0x208);
        DAT_0000d12c = s_poisort_wrk_0000565e[0];
        DAT_0000d12c_1._0_1_ = s_poisort_wrk_0000565e[1];
        DAT_0000d12c_1._1_1_ = s_poisort_wrk_0000565e[2];
        DAT_0000d12c_1._2_1_ = s_poisort_wrk_0000565e[3];
        DAT_0000d12c_1._3_1_ = s_poisort_wrk_0000565e[4];
        DAT_0000d12c_1._4_1_ = s_poisort_wrk_0000565e[5];
        DAT_0000d12c_1._5_1_ = s_poisort_wrk_0000565e[6];
        DAT_0000d12c_1._6_1_ = s_poisort_wrk_0000565e[7];
        DAT_0000d134 = s_poisort_wrk_0000565e[8];
        DAT_0000d134_1 = s_poisort_wrk_0000565e[9];
        DAT_0000d136 = s_poisort_wrk_0000565e[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4612;
        _memset(&DAT_0000d137,0x20,0x209);
        DAT_0000d340 = s_openitm4_dat_0000566a[0];
        DAT_0000d340_1._0_1_ = s_openitm4_dat_0000566a[1];
        DAT_0000d340_1._1_1_ = s_openitm4_dat_0000566a[2];
        DAT_0000d340_1._2_1_ = s_openitm4_dat_0000566a[3];
        DAT_0000d340_1._3_1_ = s_openitm4_dat_0000566a[4];
        DAT_0000d340_1._4_1_ = s_openitm4_dat_0000566a[5];
        DAT_0000d340_1._5_1_ = s_openitm4_dat_0000566a[6];
        DAT_0000d340_1._6_1_ = s_openitm4_dat_0000566a[7];
        DAT_0000d348 = s_openitm4_dat_0000566a[8];
        DAT_0000d348_1._0_1_ = s_openitm4_dat_0000566a[9];
        DAT_0000d348_1._1_1_ = s_openitm4_dat_0000566a[10];
        DAT_0000d348_1._2_1_ = s_openitm4_dat_0000566a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x464d;
        _memset(&DAT_0000d34c,0x20,0x208);
        DAT_0000d554 = s_openitm5_dat_00005677[0];
        DAT_0000d554_1._0_1_ = s_openitm5_dat_00005677[1];
        DAT_0000d554_1._1_1_ = s_openitm5_dat_00005677[2];
        DAT_0000d554_1._2_1_ = s_openitm5_dat_00005677[3];
        DAT_0000d554_1._3_1_ = s_openitm5_dat_00005677[4];
        DAT_0000d554_1._4_1_ = s_openitm5_dat_00005677[5];
        DAT_0000d554_1._5_1_ = s_openitm5_dat_00005677[6];
        DAT_0000d554_1._6_1_ = s_openitm5_dat_00005677[7];
        DAT_0000d55c = s_openitm5_dat_00005677[8];
        DAT_0000d55c_1._0_1_ = s_openitm5_dat_00005677[9];
        DAT_0000d55c_1._1_1_ = s_openitm5_dat_00005677[10];
        DAT_0000d55c_1._2_1_ = s_openitm5_dat_00005677[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4688;
        _memset(&DAT_0000d560,0x20,0x208);
        DAT_0000d768 = s_plautogen_dat_00005684[0];
        DAT_0000d768_1._0_1_ = s_plautogen_dat_00005684[1];
        DAT_0000d768_1._1_1_ = s_plautogen_dat_00005684[2];
        DAT_0000d768_1._2_1_ = s_plautogen_dat_00005684[3];
        DAT_0000d768_1._3_1_ = s_plautogen_dat_00005684[4];
        DAT_0000d768_1._4_1_ = s_plautogen_dat_00005684[5];
        DAT_0000d768_1._5_1_ = s_plautogen_dat_00005684[6];
        DAT_0000d768_1._6_1_ = s_plautogen_dat_00005684[7];
        DAT_0000d770 = s_plautogen_dat_00005684[8];
        DAT_0000d770_1._0_1_ = s_plautogen_dat_00005684[9];
        DAT_0000d770_1._1_1_ = s_plautogen_dat_00005684[10];
        DAT_0000d770_1._2_1_ = s_plautogen_dat_00005684[0xb];
        DAT_0000d774 = s_plautogen_dat_00005684[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46cf;
        _memset(&DAT_0000d775,0x20,0x207);
        DAT_0000d97c = s_bostkitm_dat_00005692[0];
        DAT_0000d97c_1._0_1_ = s_bostkitm_dat_00005692[1];
        DAT_0000d97c_1._1_1_ = s_bostkitm_dat_00005692[2];
        DAT_0000d97c_1._2_1_ = s_bostkitm_dat_00005692[3];
        DAT_0000d97c_1._3_1_ = s_bostkitm_dat_00005692[4];
        DAT_0000d97c_1._4_1_ = s_bostkitm_dat_00005692[5];
        DAT_0000d97c_1._5_1_ = s_bostkitm_dat_00005692[6];
        DAT_0000d97c_1._6_1_ = s_bostkitm_dat_00005692[7];
        DAT_0000d984 = s_bostkitm_dat_00005692[8];
        DAT_0000d984_1._0_1_ = s_bostkitm_dat_00005692[9];
        DAT_0000d984_1._1_1_ = s_bostkitm_dat_00005692[10];
        DAT_0000d984_1._2_1_ = s_bostkitm_dat_00005692[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x470a;
        _memset(&DAT_0000d988,0x20,0x208);
        DAT_0000db90 = s_pay_dat_0000569f[0];
        DAT_0000db90_1._0_1_ = s_pay_dat_0000569f[1];
        DAT_0000db90_1._1_1_ = s_pay_dat_0000569f[2];
        DAT_0000db90_1._2_1_ = s_pay_dat_0000569f[3];
        DAT_0000db94 = s_pay_dat_0000569f[4];
        DAT_0000db94_1 = s_pay_dat_0000569f[5];
        DAT_0000db96 = s_pay_dat_0000569f[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4751;
        _memset(&DAT_0000db97,0x20,0x20d);
        DAT_0000dda4 = s_cheque_dat_000056a7[0];
        DAT_0000dda4_1._0_1_ = s_cheque_dat_000056a7[1];
        DAT_0000dda4_1._1_1_ = s_cheque_dat_000056a7[2];
        DAT_0000dda4_1._2_1_ = s_cheque_dat_000056a7[3];
        DAT_0000dda4_1._3_1_ = s_cheque_dat_000056a7[4];
        DAT_0000dda4_1._4_1_ = s_cheque_dat_000056a7[5];
        DAT_0000dda4_1._5_1_ = s_cheque_dat_000056a7[6];
        DAT_0000dda4_1._6_1_ = s_cheque_dat_000056a7[7];
        DAT_0000ddac = s_cheque_dat_000056a7[8];
        DAT_0000ddac_1 = s_cheque_dat_000056a7[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x478e;
        _memset(&DAT_0000ddae,0x20,0x20a);
        DAT_0000dfb8 = s_irsacnts_dat_000056b2[0];
        DAT_0000dfb8_1._0_1_ = s_irsacnts_dat_000056b2[1];
        DAT_0000dfb8_1._1_1_ = s_irsacnts_dat_000056b2[2];
        DAT_0000dfb8_1._2_1_ = s_irsacnts_dat_000056b2[3];
        DAT_0000dfb8_1._3_1_ = s_irsacnts_dat_000056b2[4];
        DAT_0000dfb8_1._4_1_ = s_irsacnts_dat_000056b2[5];
        DAT_0000dfb8_1._5_1_ = s_irsacnts_dat_000056b2[6];
        DAT_0000dfb8_1._6_1_ = s_irsacnts_dat_000056b2[7];
        DAT_0000dfc0 = s_irsacnts_dat_000056b2[8];
        DAT_0000dfc0_1._0_1_ = s_irsacnts_dat_000056b2[9];
        DAT_0000dfc0_1._1_1_ = s_irsacnts_dat_000056b2[10];
        DAT_0000dfc0_1._2_1_ = s_irsacnts_dat_000056b2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47c9;
        _memset(&DAT_0000dfc4,0x20,0x208);
        DAT_0000e1cc = s_irsdflt_dat_000056bf[0];
        DAT_0000e1cc_1._0_1_ = s_irsdflt_dat_000056bf[1];
        DAT_0000e1cc_1._1_1_ = s_irsdflt_dat_000056bf[2];
        DAT_0000e1cc_1._2_1_ = s_irsdflt_dat_000056bf[3];
        DAT_0000e1cc_1._3_1_ = s_irsdflt_dat_000056bf[4];
        DAT_0000e1cc_1._4_1_ = s_irsdflt_dat_000056bf[5];
        DAT_0000e1cc_1._5_1_ = s_irsdflt_dat_000056bf[6];
        DAT_0000e1cc_1._6_1_ = s_irsdflt_dat_000056bf[7];
        DAT_0000e1d4 = s_irsdflt_dat_000056bf[8];
        DAT_0000e1d4_1 = s_irsdflt_dat_000056bf[9];
        DAT_0000e1d6 = s_irsdflt_dat_000056bf[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4812;
        _memset(&DAT_0000e1d7,0x20,0x209);
        DAT_0000e3e0 = s_irspost_dat_000056cb[0];
        DAT_0000e3e0_1._0_1_ = s_irspost_dat_000056cb[1];
        DAT_0000e3e0_1._1_1_ = s_irspost_dat_000056cb[2];
        DAT_0000e3e0_1._2_1_ = s_irspost_dat_000056cb[3];
        DAT_0000e3e0_1._3_1_ = s_irspost_dat_000056cb[4];
        DAT_0000e3e0_1._4_1_ = s_irspost_dat_000056cb[5];
        DAT_0000e3e0_1._5_1_ = s_irspost_dat_000056cb[6];
        DAT_0000e3e0_1._6_1_ = s_irspost_dat_000056cb[7];
        DAT_0000e3e8 = s_irspost_dat_000056cb[8];
        DAT_0000e3e8_1 = s_irspost_dat_000056cb[9];
        DAT_0000e3ea = s_irspost_dat_000056cb[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x485b;
        _memset(&DAT_0000e3eb,0x20,0x209);
        DAT_0000e5f4 = s_irsfinal_dat_000056d7[0];
        DAT_0000e5f4_1._0_1_ = s_irsfinal_dat_000056d7[1];
        DAT_0000e5f4_1._1_1_ = s_irsfinal_dat_000056d7[2];
        DAT_0000e5f4_1._2_1_ = s_irsfinal_dat_000056d7[3];
        DAT_0000e5f4_1._3_1_ = s_irsfinal_dat_000056d7[4];
        DAT_0000e5f4_1._4_1_ = s_irsfinal_dat_000056d7[5];
        DAT_0000e5f4_1._5_1_ = s_irsfinal_dat_000056d7[6];
        DAT_0000e5f4_1._6_1_ = s_irsfinal_dat_000056d7[7];
        DAT_0000e5fc = s_irsfinal_dat_000056d7[8];
        DAT_0000e5fc_1._0_1_ = s_irsfinal_dat_000056d7[9];
        DAT_0000e5fc_1._1_1_ = s_irsfinal_dat_000056d7[10];
        DAT_0000e5fc_1._2_1_ = s_irsfinal_dat_000056d7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4896;
        _memset(&DAT_0000e600,0x20,0x208);
        DAT_0000e808 = s_postsort_dat_000056e4[0];
        DAT_0000e808_1._0_1_ = s_postsort_dat_000056e4[1];
        DAT_0000e808_1._1_1_ = s_postsort_dat_000056e4[2];
        DAT_0000e808_1._2_1_ = s_postsort_dat_000056e4[3];
        DAT_0000e808_1._3_1_ = s_postsort_dat_000056e4[4];
        DAT_0000e808_1._4_1_ = s_postsort_dat_000056e4[5];
        DAT_0000e808_1._5_1_ = s_postsort_dat_000056e4[6];
        DAT_0000e808_1._6_1_ = s_postsort_dat_000056e4[7];
        DAT_0000e810 = s_postsort_dat_000056e4[8];
        DAT_0000e810_1._0_1_ = s_postsort_dat_000056e4[9];
        DAT_0000e810_1._1_1_ = s_postsort_dat_000056e4[10];
        DAT_0000e810_1._2_1_ = s_postsort_dat_000056e4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48d1;
        _memset(&DAT_0000e814,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48e4;
        _cob_move(&_c_41,&_sys4LD__f_701);
        DAT_0000ea1e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4901;
        _memset(&_sys4LD__b_703,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x491b;
        _memset(&DAT_0000ea38,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4935;
        _memset(&DAT_0000ea3b,0x20,0xd);
        _sys4LD__b_711 = s_SY001_System_1_read_err___000056f1[0];
        _sys4LD__b_711_1._0_1_ = s_SY001_System_1_read_err___000056f1[1];
        _sys4LD__b_711_1._1_1_ = s_SY001_System_1_read_err___000056f1[2];
        _sys4LD__b_711_1._2_1_ = s_SY001_System_1_read_err___000056f1[3];
        _sys4LD__b_711_1._3_1_ = s_SY001_System_1_read_err___000056f1[4];
        _sys4LD__b_711_1._4_1_ = s_SY001_System_1_read_err___000056f1[5];
        _sys4LD__b_711_1._5_1_ = s_SY001_System_1_read_err___000056f1[6];
        _sys4LD__b_711_1._6_1_ = s_SY001_System_1_read_err___000056f1[7];
        DAT_0000ea58 = s_SY001_System_1_read_err___000056f1[8];
        DAT_0000ea58_1._0_1_ = s_SY001_System_1_read_err___000056f1[9];
        DAT_0000ea58_1._1_1_ = s_SY001_System_1_read_err___000056f1[10];
        DAT_0000ea58_1._2_1_ = s_SY001_System_1_read_err___000056f1[0xb];
        DAT_0000ea58_1._3_1_ = s_SY001_System_1_read_err___000056f1[0xc];
        DAT_0000ea58_1._4_1_ = s_SY001_System_1_read_err___000056f1[0xd];
        DAT_0000ea58_1._5_1_ = s_SY001_System_1_read_err___000056f1[0xe];
        DAT_0000ea58_1._6_1_ = s_SY001_System_1_read_err___000056f1[0xf];
        DAT_0000ea60 = s_SY001_System_1_read_err___000056f1[0x10];
        DAT_0000ea60_1._0_1_ = s_SY001_System_1_read_err___000056f1[0x11];
        DAT_0000ea60_1._1_1_ = s_SY001_System_1_read_err___000056f1[0x12];
        DAT_0000ea60_1._2_1_ = s_SY001_System_1_read_err___000056f1[0x13];
        DAT_0000ea60_1._3_1_ = s_SY001_System_1_read_err___000056f1[0x14];
        DAT_0000ea60_1._4_1_ = s_SY001_System_1_read_err___000056f1[0x15];
        DAT_0000ea60_1._5_1_ = s_SY001_System_1_read_err___000056f1[0x16];
        DAT_0000ea60_1._6_1_ = s_SY001_System_1_read_err___000056f1[0x17];
        DAT_0000ea68 = s_SY001_System_1_read_err___000056f1[0x18];
        DAT_0000ea68_1 = s_SY001_System_1_read_err___000056f1[0x19];
        DAT_0000ea6a = s_SY001D_System_4_read_err___0000570c[0];
        DAT_0000ea6a_1._0_1_ = s_SY001D_System_4_read_err___0000570c[1];
        DAT_0000ea6a_1._1_1_ = s_SY001D_System_4_read_err___0000570c[2];
        DAT_0000ea6a_1._2_1_ = s_SY001D_System_4_read_err___0000570c[3];
        DAT_0000ea6a_1._3_1_ = s_SY001D_System_4_read_err___0000570c[4];
        DAT_0000ea6a_1._4_1_ = s_SY001D_System_4_read_err___0000570c[5];
        DAT_0000ea6a_1._5_1_ = s_SY001D_System_4_read_err___0000570c[6];
        DAT_0000ea6a_1._6_1_ = s_SY001D_System_4_read_err___0000570c[7];
        DAT_0000ea72 = s_SY001D_System_4_read_err___0000570c[8];
        DAT_0000ea72_1._0_1_ = s_SY001D_System_4_read_err___0000570c[9];
        DAT_0000ea72_1._1_1_ = s_SY001D_System_4_read_err___0000570c[10];
        DAT_0000ea72_1._2_1_ = s_SY001D_System_4_read_err___0000570c[0xb];
        DAT_0000ea72_1._3_1_ = s_SY001D_System_4_read_err___0000570c[0xc];
        DAT_0000ea72_1._4_1_ = s_SY001D_System_4_read_err___0000570c[0xd];
        DAT_0000ea72_1._5_1_ = s_SY001D_System_4_read_err___0000570c[0xe];
        DAT_0000ea72_1._6_1_ = s_SY001D_System_4_read_err___0000570c[0xf];
        DAT_0000ea7a = s_SY001D_System_4_read_err___0000570c[0x10];
        DAT_0000ea7a_1._0_1_ = s_SY001D_System_4_read_err___0000570c[0x11];
        DAT_0000ea7a_1._1_1_ = s_SY001D_System_4_read_err___0000570c[0x12];
        DAT_0000ea7a_1._2_1_ = s_SY001D_System_4_read_err___0000570c[0x13];
        DAT_0000ea7a_1._3_1_ = s_SY001D_System_4_read_err___0000570c[0x14];
        DAT_0000ea7a_1._4_1_ = s_SY001D_System_4_read_err___0000570c[0x15];
        DAT_0000ea7a_1._5_1_ = s_SY001D_System_4_read_err___0000570c[0x16];
        DAT_0000ea7a_1._6_1_ = s_SY001D_System_4_read_err___0000570c[0x17];
        DAT_0000ea82 = s_SY001D_System_4_read_err___0000570c[0x18];
        DAT_0000ea82_1 = s_SY001D_System_4_read_err___0000570c[0x19];
        DAT_0000ea84 = s_SY001D_System_4_read_err___0000570c[0x1a];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49cd;
        _memcpy(&DAT_0000ea85,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49e9;
        _memcpy(&DAT_0000eac0,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a08;
        _memcpy(&DAT_0000eafe,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000eb21 = s_SY008_Note_message___Hit_return_000057c7[0];
        DAT_0000eb21_1._0_1_ = s_SY008_Note_message___Hit_return_000057c7[1];
        DAT_0000eb21_1._1_1_ = s_SY008_Note_message___Hit_return_000057c7[2];
        DAT_0000eb21_1._2_1_ = s_SY008_Note_message___Hit_return_000057c7[3];
        DAT_0000eb21_1._3_1_ = s_SY008_Note_message___Hit_return_000057c7[4];
        DAT_0000eb21_1._4_1_ = s_SY008_Note_message___Hit_return_000057c7[5];
        DAT_0000eb21_1._5_1_ = s_SY008_Note_message___Hit_return_000057c7[6];
        DAT_0000eb21_1._6_1_ = s_SY008_Note_message___Hit_return_000057c7[7];
        DAT_0000eb29 = s_SY008_Note_message___Hit_return_000057c7[8];
        DAT_0000eb29_1._0_1_ = s_SY008_Note_message___Hit_return_000057c7[9];
        DAT_0000eb29_1._1_1_ = s_SY008_Note_message___Hit_return_000057c7[10];
        DAT_0000eb29_1._2_1_ = s_SY008_Note_message___Hit_return_000057c7[0xb];
        DAT_0000eb29_1._3_1_ = s_SY008_Note_message___Hit_return_000057c7[0xc];
        DAT_0000eb29_1._4_1_ = s_SY008_Note_message___Hit_return_000057c7[0xd];
        DAT_0000eb29_1._5_1_ = s_SY008_Note_message___Hit_return_000057c7[0xe];
        DAT_0000eb29_1._6_1_ = s_SY008_Note_message___Hit_return_000057c7[0xf];
        DAT_0000eb31 = s_SY008_Note_message___Hit_return_000057c7[0x10];
        DAT_0000eb31_1._0_1_ = s_SY008_Note_message___Hit_return_000057c7[0x11];
        DAT_0000eb31_1._1_1_ = s_SY008_Note_message___Hit_return_000057c7[0x12];
        DAT_0000eb31_1._2_1_ = s_SY008_Note_message___Hit_return_000057c7[0x13];
        DAT_0000eb31_1._3_1_ = s_SY008_Note_message___Hit_return_000057c7[0x14];
        DAT_0000eb31_1._4_1_ = s_SY008_Note_message___Hit_return_000057c7[0x15];
        DAT_0000eb31_1._5_1_ = s_SY008_Note_message___Hit_return_000057c7[0x16];
        DAT_0000eb31_1._6_1_ = s_SY008_Note_message___Hit_return_000057c7[0x17];
        DAT_0000eb39 = s_SY008_Note_message___Hit_return_000057c7[0x18];
        DAT_0000eb39_1._0_1_ = s_SY008_Note_message___Hit_return_000057c7[0x19];
        DAT_0000eb39_1._1_1_ = s_SY008_Note_message___Hit_return_000057c7[0x1a];
        DAT_0000eb39_1._2_1_ = s_SY008_Note_message___Hit_return_000057c7[0x1b];
        DAT_0000eb3d = s_SY008_Note_message___Hit_return_000057c7[0x1c];
        DAT_0000eb3d_1 = s_SY008_Note_message___Hit_return_000057c7[0x1d];
        DAT_0000eb3f = s_SY008_Note_message___Hit_return_000057c7[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a77;
        _memcpy(&DAT_0000eb40,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a96;
        _memcpy(&DAT_0000eb75,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000eb9b = s_SL010_Duplicate_key_s_found___00005844[0];
        DAT_0000eb9b_1._0_1_ = s_SL010_Duplicate_key_s_found___00005844[1];
        DAT_0000eb9b_1._1_1_ = s_SL010_Duplicate_key_s_found___00005844[2];
        DAT_0000eb9b_1._2_1_ = s_SL010_Duplicate_key_s_found___00005844[3];
        DAT_0000eb9b_1._3_1_ = s_SL010_Duplicate_key_s_found___00005844[4];
        DAT_0000eb9b_1._4_1_ = s_SL010_Duplicate_key_s_found___00005844[5];
        DAT_0000eb9b_1._5_1_ = s_SL010_Duplicate_key_s_found___00005844[6];
        DAT_0000eb9b_1._6_1_ = s_SL010_Duplicate_key_s_found___00005844[7];
        DAT_0000eba3 = s_SL010_Duplicate_key_s_found___00005844[8];
        DAT_0000eba3_1._0_1_ = s_SL010_Duplicate_key_s_found___00005844[9];
        DAT_0000eba3_1._1_1_ = s_SL010_Duplicate_key_s_found___00005844[10];
        DAT_0000eba3_1._2_1_ = s_SL010_Duplicate_key_s_found___00005844[0xb];
        DAT_0000eba3_1._3_1_ = s_SL010_Duplicate_key_s_found___00005844[0xc];
        DAT_0000eba3_1._4_1_ = s_SL010_Duplicate_key_s_found___00005844[0xd];
        DAT_0000eba3_1._5_1_ = s_SL010_Duplicate_key_s_found___00005844[0xe];
        DAT_0000eba3_1._6_1_ = s_SL010_Duplicate_key_s_found___00005844[0xf];
        DAT_0000ebab = s_SL010_Duplicate_key_s_found___00005844[0x10];
        DAT_0000ebab_1._0_1_ = s_SL010_Duplicate_key_s_found___00005844[0x11];
        DAT_0000ebab_1._1_1_ = s_SL010_Duplicate_key_s_found___00005844[0x12];
        DAT_0000ebab_1._2_1_ = s_SL010_Duplicate_key_s_found___00005844[0x13];
        DAT_0000ebab_1._3_1_ = s_SL010_Duplicate_key_s_found___00005844[0x14];
        DAT_0000ebab_1._4_1_ = s_SL010_Duplicate_key_s_found___00005844[0x15];
        DAT_0000ebab_1._5_1_ = s_SL010_Duplicate_key_s_found___00005844[0x16];
        DAT_0000ebab_1._6_1_ = s_SL010_Duplicate_key_s_found___00005844[0x17];
        DAT_0000ebb3 = s_SL010_Duplicate_key_s_found___00005844[0x18];
        DAT_0000ebb3_1._0_1_ = s_SL010_Duplicate_key_s_found___00005844[0x19];
        DAT_0000ebb3_1._1_1_ = s_SL010_Duplicate_key_s_found___00005844[0x1a];
        DAT_0000ebb3_1._2_1_ = s_SL010_Duplicate_key_s_found___00005844[0x1b];
        DAT_0000ebb7 = s_SL010_Duplicate_key_s_found___00005844[0x1c];
        DAT_0000ebb7_1 = s_SL010_Duplicate_key_s_found___00005844[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4af9;
        _memcpy(&DAT_0000ebb9,"SL011 Error on sys4MT processing     ",0x25);
        DAT_0000ebde = s_SL014_Error_on_writing_table___00005889[0];
        DAT_0000ebde_1._0_1_ = s_SL014_Error_on_writing_table___00005889[1];
        DAT_0000ebde_1._1_1_ = s_SL014_Error_on_writing_table___00005889[2];
        DAT_0000ebde_1._2_1_ = s_SL014_Error_on_writing_table___00005889[3];
        DAT_0000ebde_1._3_1_ = s_SL014_Error_on_writing_table___00005889[4];
        DAT_0000ebde_1._4_1_ = s_SL014_Error_on_writing_table___00005889[5];
        DAT_0000ebde_1._5_1_ = s_SL014_Error_on_writing_table___00005889[6];
        DAT_0000ebde_1._6_1_ = s_SL014_Error_on_writing_table___00005889[7];
        DAT_0000ebe6 = s_SL014_Error_on_writing_table___00005889[8];
        DAT_0000ebe6_1._0_1_ = s_SL014_Error_on_writing_table___00005889[9];
        DAT_0000ebe6_1._1_1_ = s_SL014_Error_on_writing_table___00005889[10];
        DAT_0000ebe6_1._2_1_ = s_SL014_Error_on_writing_table___00005889[0xb];
        DAT_0000ebe6_1._3_1_ = s_SL014_Error_on_writing_table___00005889[0xc];
        DAT_0000ebe6_1._4_1_ = s_SL014_Error_on_writing_table___00005889[0xd];
        DAT_0000ebe6_1._5_1_ = s_SL014_Error_on_writing_table___00005889[0xe];
        DAT_0000ebe6_1._6_1_ = s_SL014_Error_on_writing_table___00005889[0xf];
        DAT_0000ebee = s_SL014_Error_on_writing_table___00005889[0x10];
        DAT_0000ebee_1._0_1_ = s_SL014_Error_on_writing_table___00005889[0x11];
        DAT_0000ebee_1._1_1_ = s_SL014_Error_on_writing_table___00005889[0x12];
        DAT_0000ebee_1._2_1_ = s_SL014_Error_on_writing_table___00005889[0x13];
        DAT_0000ebee_1._3_1_ = s_SL014_Error_on_writing_table___00005889[0x14];
        DAT_0000ebee_1._4_1_ = s_SL014_Error_on_writing_table___00005889[0x15];
        DAT_0000ebee_1._5_1_ = s_SL014_Error_on_writing_table___00005889[0x16];
        DAT_0000ebee_1._6_1_ = s_SL014_Error_on_writing_table___00005889[0x17];
        DAT_0000ebf6 = s_SL014_Error_on_writing_table___00005889[0x18];
        DAT_0000ebf6_1._0_1_ = s_SL014_Error_on_writing_table___00005889[0x19];
        DAT_0000ebf6_1._1_1_ = s_SL014_Error_on_writing_table___00005889[0x1a];
        DAT_0000ebf6_1._2_1_ = s_SL014_Error_on_writing_table___00005889[0x1b];
        DAT_0000ebfa = s_SL014_Error_on_writing_table___00005889[0x1c];
        DAT_0000ebfa_1 = s_SL014_Error_on_writing_table___00005889[0x1d];
        DAT_0000ebfc = s_SL014_Error_on_writing_table___00005889[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b68;
        _memcpy(&DAT_0000ebfd,"SL015 Error opening Sys4 Table =  ",0x22);
        DAT_0000ec1f = s_SL018_RDBMS_details___000058cc[0];
        DAT_0000ec1f_1._0_1_ = s_SL018_RDBMS_details___000058cc[1];
        DAT_0000ec1f_1._1_1_ = s_SL018_RDBMS_details___000058cc[2];
        DAT_0000ec1f_1._2_1_ = s_SL018_RDBMS_details___000058cc[3];
        DAT_0000ec1f_1._3_1_ = s_SL018_RDBMS_details___000058cc[4];
        DAT_0000ec1f_1._4_1_ = s_SL018_RDBMS_details___000058cc[5];
        DAT_0000ec1f_1._5_1_ = s_SL018_RDBMS_details___000058cc[6];
        DAT_0000ec1f_1._6_1_ = s_SL018_RDBMS_details___000058cc[7];
        DAT_0000ec27 = s_SL018_RDBMS_details___000058cc[8];
        DAT_0000ec27_1._0_1_ = s_SL018_RDBMS_details___000058cc[9];
        DAT_0000ec27_1._1_1_ = s_SL018_RDBMS_details___000058cc[10];
        DAT_0000ec27_1._2_1_ = s_SL018_RDBMS_details___000058cc[0xb];
        DAT_0000ec27_1._3_1_ = s_SL018_RDBMS_details___000058cc[0xc];
        DAT_0000ec27_1._4_1_ = s_SL018_RDBMS_details___000058cc[0xd];
        DAT_0000ec27_1._5_1_ = s_SL018_RDBMS_details___000058cc[0xe];
        DAT_0000ec27_1._6_1_ = s_SL018_RDBMS_details___000058cc[0xf];
        DAT_0000ec2f = s_SL018_RDBMS_details___000058cc[0x10];
        DAT_0000ec2f_1._0_1_ = s_SL018_RDBMS_details___000058cc[0x11];
        DAT_0000ec2f_1._1_1_ = s_SL018_RDBMS_details___000058cc[0x12];
        DAT_0000ec2f_1._2_1_ = s_SL018_RDBMS_details___000058cc[0x13];
        DAT_0000ec33 = s_SL018_RDBMS_details___000058cc[0x14];
        DAT_0000ec33_1 = s_SL018_RDBMS_details___000058cc[0x15];
        DAT_0000ec35 = s_SL097_Record_initialised_000058e3[0];
        DAT_0000ec35_1._0_1_ = s_SL097_Record_initialised_000058e3[1];
        DAT_0000ec35_1._1_1_ = s_SL097_Record_initialised_000058e3[2];
        DAT_0000ec35_1._2_1_ = s_SL097_Record_initialised_000058e3[3];
        DAT_0000ec35_1._3_1_ = s_SL097_Record_initialised_000058e3[4];
        DAT_0000ec35_1._4_1_ = s_SL097_Record_initialised_000058e3[5];
        DAT_0000ec35_1._5_1_ = s_SL097_Record_initialised_000058e3[6];
        DAT_0000ec35_1._6_1_ = s_SL097_Record_initialised_000058e3[7];
        DAT_0000ec3d = s_SL097_Record_initialised_000058e3[8];
        DAT_0000ec3d_1._0_1_ = s_SL097_Record_initialised_000058e3[9];
        DAT_0000ec3d_1._1_1_ = s_SL097_Record_initialised_000058e3[10];
        DAT_0000ec3d_1._2_1_ = s_SL097_Record_initialised_000058e3[0xb];
        DAT_0000ec3d_1._3_1_ = s_SL097_Record_initialised_000058e3[0xc];
        DAT_0000ec3d_1._4_1_ = s_SL097_Record_initialised_000058e3[0xd];
        DAT_0000ec3d_1._5_1_ = s_SL097_Record_initialised_000058e3[0xe];
        DAT_0000ec3d_1._6_1_ = s_SL097_Record_initialised_000058e3[0xf];
        DAT_0000ec45 = s_SL097_Record_initialised_000058e3[0x10];
        DAT_0000ec45_1._0_1_ = s_SL097_Record_initialised_000058e3[0x11];
        DAT_0000ec45_1._1_1_ = s_SL097_Record_initialised_000058e3[0x12];
        DAT_0000ec45_1._2_1_ = s_SL097_Record_initialised_000058e3[0x13];
        DAT_0000ec45_1._3_1_ = s_SL097_Record_initialised_000058e3[0x14];
        DAT_0000ec45_1._4_1_ = s_SL097_Record_initialised_000058e3[0x15];
        DAT_0000ec45_1._5_1_ = s_SL097_Record_initialised_000058e3[0x16];
        DAT_0000ec45_1._6_1_ = s_SL097_Record_initialised_000058e3[0x17];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4be7;
        _memcpy(&DAT_0000ec4d,"SL098 Forcing Rewrite as reqested",0x21);
        DAT_0000ec6e = s_SL099_Ignoring__0000591e[0];
        DAT_0000ec6e_1._0_1_ = s_SL099_Ignoring__0000591e[1];
        DAT_0000ec6e_1._1_1_ = s_SL099_Ignoring__0000591e[2];
        DAT_0000ec6e_1._2_1_ = s_SL099_Ignoring__0000591e[3];
        DAT_0000ec6e_1._3_1_ = s_SL099_Ignoring__0000591e[4];
        DAT_0000ec6e_1._4_1_ = s_SL099_Ignoring__0000591e[5];
        DAT_0000ec6e_1._5_1_ = s_SL099_Ignoring__0000591e[6];
        DAT_0000ec6e_1._6_1_ = s_SL099_Ignoring__0000591e[7];
        DAT_0000ec76 = s_SL099_Ignoring__0000591e[8];
        DAT_0000ec76_1._0_1_ = s_SL099_Ignoring__0000591e[9];
        DAT_0000ec76_1._1_1_ = s_SL099_Ignoring__0000591e[10];
        DAT_0000ec76_1._2_1_ = s_SL099_Ignoring__0000591e[0xb];
        DAT_0000ec7a = s_SL099_Ignoring__0000591e[0xc];
        DAT_0000ec7a_1 = s_SL099_Ignoring__0000591e[0xd];
        DAT_0000ec7c = s_SL099_Ignoring__0000591e[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c31;
        _memset(&_sys4LD__b_728,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c4b;
        _cob_file_malloc(&_sys4LD__h_SYSTEM_FILE,&_sys4LD__k_SYSTEM_FILE,1,0);
        *_sys4LD__k_SYSTEM_FILE = &_sys4LD__f_589;
        *(undefined4 *)((long)_sys4LD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_sys4LD__k_SYSTEM_FILE + 0x1c) = 3;
        *_sys4LD__h_SYSTEM_FILE = "system-file";
        _sys4LD__h_SYSTEM_FILE[1] = &_sys4LD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cb1;
        _memset(&_sys4LD__h_SYSTEM_FILE_status,0x30,2);
        _sys4LD__h_SYSTEM_FILE[2] = &_sys4LD__f_662;
        _sys4LD__h_SYSTEM_FILE[3] = &_sys4LD__f_275;
        _sys4LD__h_SYSTEM_FILE[4] = 0;
        _sys4LD__h_SYSTEM_FILE[10] = 0x400;
        _sys4LD__h_SYSTEM_FILE[0xb] = 0x400;
        _sys4LD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_sys4LD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_sys4LD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_sys4LD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sys4LD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_sys4LD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sys4LD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_sys4LD__h_SYSTEM_FILE + 0xf) = 1;
        _sys4LD__initialized = 1;
      }
      *(int *)(_sys4LD__module + 0x60) = *(int *)(_sys4LD__module + 0x60) + 1;
      local_1000 = 0x14;
      local_1008 = 0x864;
      local_1060 = &local_1008;
      do {
        puVar4 = local_1060 + 2;
        *(undefined4 *)(local_1060 + 3) = 0x10;
        *puVar4 = &LAB_00002b6b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a18;
        _cob_get_environment(&_c_28,&_sys4LD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a2b;
        _cob_get_environment(&_c_29,&_sys4LD__f_279);
        if ((_sys4LD__b_280 == ' ') || (_sys4LD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2a6e;
          _cob_display_field(&_sys4LD__f_718,&DAT_00001400,"p",&_c_30);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2a96;
          _cob_display_field(&_sys4LD__f_717,0x1000,"pf",&_c_31,&_c_32);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ab6;
          _cob_accept_field(&_sys4LD__f_289,0,"p",&_c_33);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004e9e;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ae4;
          _cob_stop_run(_sys4LD__b_2);
        }
        if ((_sys4LD__b_280 == '\\') || (_sys4LD__b_280 == '/')) {
          _sys4LD__b_278 = _sys4LD__b_280;
        }
        piVar1 = (int *)(local_1060 + 3);
        local_1060 = puVar4;
        if (*piVar1 == 0x10) {
                    /* WARNING: Could not recover jumptable at 0x00004e9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1028 = 0xffffffff;
  }
LAB_00004e67:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1028;
  }
LAB_00004e9e:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004ea3;
  ___stack_chk_fail();
}


// ========================================
// Function: _sys4LD_module_init
// Address:  00004eb0
// ========================================

void _sys4LD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sys4LD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:38";
  *(char **)(param_1 + 0x20) = "sys4LD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dac2;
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
// Address:  0000501f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000501f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00005025
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005025. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000502b
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000502b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00005031
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005031. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00005037
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005037. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000503d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000503d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00005043
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005043. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00005049
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005049. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000504f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000504f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_llint
// Address:  00005055
// ========================================

void _cob_cmp_llint(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005055. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000505b
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000505b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_llint_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00005061
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005061. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007058)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00005067
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005067. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007060)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000506d
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000506d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00005073
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005073. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007070)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00005079
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005079. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007078)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  0000507f
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000507f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00005085
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005085. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  0000508b
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000508b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007090)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00005091
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005091. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00005097
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005097. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000509d
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000509d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000050a3
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000050a9
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000050af
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  000050b5
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000050bb
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000050c1
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_set_packed_int
// Address:  000050c7
// ========================================

void _cob_set_packed_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  000050cd
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_int_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  000050d3
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000050d9
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000050df
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_00007100)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000050e5
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000050eb
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  000050f1
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007118)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  000050f7
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007120)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  000050fd
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007128)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00005103
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005103. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007130)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00005109
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005109. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007138)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000510f
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000510f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007140)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00005115
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005115. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007148)();
  return pvVar1;
}



// Summary: 46 functions decompiled, 0 failed
