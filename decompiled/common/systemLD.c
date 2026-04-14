// Ghidra decompiled output for: common_systemLD.dylib
// Decompiled at: Mon Apr 06 14:02:19 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("systemLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _SystemLD
// Address:  00000710
// ========================================

void _SystemLD(void)

{
  _SystemLD_(0);
  return;
}


// ========================================
// Function: _SystemLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _SystemLD_(int param_1)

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
        if (_SystemLD__initialized == 0) {
          local_1028 = 0;
          goto LAB_00004aa9;
        }
        if ((_SystemLD__module != 0) && (*(int *)(_SystemLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004ae0;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4a0e;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_SystemLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4a35;
          _cob_close(_SystemLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a48;
        _cob_file_free(&_SystemLD__h_SYSTEM_FILE,&_SystemLD__k_SYSTEM_FILE);
        __SystemLD__call_ACAS__Sysout = 0;
        __SystemLD__call_MySQL_commit = 0;
        __SystemLD__call_MySQL_rollback = 0;
        __SystemLD__call_systemMT = 0;
        __SystemLD__call_acas__get__params = 0;
        _SystemLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a95;
        _cob_module_free(&_SystemLD__module);
        _SystemLD__initialized = 0;
      }
      local_1028 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_SystemLD__module,local_1038,0,local_102c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_SystemLD__module + 8) = local_28;
      local_1010 = 0;
      local_1018 = &DAT_0000319e;
      if (_SystemLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31cb;
        _SystemLD_module_init(_SystemLD__module);
        *(undefined8 *)(_SystemLD__module + 0x38) = 0;
        *(undefined **)(_SystemLD__module + 0x40) = &_SystemLD__f_701;
        *(undefined8 *)(_SystemLD__module + 0x48) = 0;
        *(undefined8 *)(_SystemLD__module + 0x98) = 0;
        *(undefined8 *)(_SystemLD__module + 0xa0) = 0;
        *(undefined8 *)(_SystemLD__module + 0xa8) = 0;
        *(undefined8 *)(_SystemLD__module + 0xb0) = 0;
        *(undefined8 *)(_SystemLD__module + 0xc0) = 0;
        *(undefined8 *)(_SystemLD__module + 0xb8) = 0;
        *(undefined8 *)(_SystemLD__module + 200) = 0;
        *(undefined8 *)(_SystemLD__module + 0xd0) = 0;
        *(undefined8 *)(_SystemLD__module + 0xd8) = 0;
        *(undefined8 *)(_SystemLD__module + 0xe0) = 0;
        *(undefined8 *)(_SystemLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32cd;
        _cob_set_cancel(_SystemLD__module);
        _SystemLD__b_2 = 0;
        _SystemLD__b_276 = s_SystemLD__3_02_15__000050e3[0];
        _SystemLD__b_276_1._0_1_ = s_SystemLD__3_02_15__000050e3[1];
        _SystemLD__b_276_1._1_1_ = s_SystemLD__3_02_15__000050e3[2];
        _SystemLD__b_276_1._2_1_ = s_SystemLD__3_02_15__000050e3[3];
        _SystemLD__b_276_1._3_1_ = s_SystemLD__3_02_15__000050e3[4];
        _SystemLD__b_276_1._4_1_ = s_SystemLD__3_02_15__000050e3[5];
        _SystemLD__b_276_1._5_1_ = s_SystemLD__3_02_15__000050e3[6];
        _SystemLD__b_276_1._6_1_ = s_SystemLD__3_02_15__000050e3[7];
        DAT_00007a48 = s_SystemLD__3_02_15__000050e3[8];
        DAT_00007a48_1._0_1_ = s_SystemLD__3_02_15__000050e3[9];
        DAT_00007a48_1._1_1_ = s_SystemLD__3_02_15__000050e3[10];
        DAT_00007a48_1._2_1_ = s_SystemLD__3_02_15__000050e3[0xb];
        DAT_00007a48_1._3_1_ = s_SystemLD__3_02_15__000050e3[0xc];
        DAT_00007a48_1._4_1_ = s_SystemLD__3_02_15__000050e3[0xd];
        DAT_00007a48_1._5_1_ = s_SystemLD__3_02_15__000050e3[0xe];
        DAT_00007a48_1._6_1_ = s_SystemLD__3_02_15__000050e3[0xf];
        DAT_00007a50 = s_SystemLD__3_02_15__000050e3[0x10];
        DAT_00007a50_1 = s_SystemLD__3_02_15__000050e3[0x11];
        _SystemLD__b_277 = 0;
        _SystemLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3325;
        _memset(&_SystemLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x333b;
        _memset(&_SystemLD__b_280,0x20,500);
        _SystemLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3358;
        _memset(&_SystemLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x336e;
        _memset(&_SystemLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3384;
        _memset(&_SystemLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x339e;
        _memset(&DAT_000084c4,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33b8;
        _memset(&DAT_000084c8,0x30,6);
        DAT_000084ce = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33d5;
        _memset(&_SystemLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33eb;
        _memset(&_SystemLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3401;
        _memset(&_SystemLD__b_292,0x20,0x144);
        _SystemLD__b_299 = 0x31;
        DAT_000086d1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3429;
        _memset(&DAT_000086d2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x343c;
        _memset(&_SystemLD__b_305,0,0x1f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3456;
        _memset(&DAT_000086ff,0x20,0x114);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3473;
        _memset(&DAT_00008813,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3490;
        _memset(&DAT_0000881a,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34ad;
        _memset(&DAT_0000881e,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34ca;
        _memset(&DAT_00008823,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34e4;
        _memset(&DAT_00008825,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3501;
        _memset(&DAT_00008827,0x30,2);
        DAT_00008829 = s_ACASDB_000050f6[0];
        DAT_00008829_1._0_1_ = s_ACASDB_000050f6[1];
        DAT_00008829_1._1_1_ = s_ACASDB_000050f6[2];
        DAT_00008829_1._2_1_ = s_ACASDB_000050f6[3];
        DAT_00008829_1._3_1_ = s_ACASDB_000050f6[4];
        DAT_00008829_1._4_1_ = s_ACASDB_000050f6[5];
        DAT_00008829_1._5_1_ = s_ACASDB_000050f6[6];
        DAT_00008829_1._6_1_ = s_ACASDB_000050f6[7];
        DAT_00008831 = s_ACASDB_000050f6[8];
        DAT_00008831_1._0_1_ = s_ACASDB_000050f6[9];
        DAT_00008831_1._1_1_ = s_ACASDB_000050f6[10];
        DAT_00008831_1._2_1_ = s_ACASDB_000050f6[0xb];
        DAT_00008835 = s_ACAS_User_00005103[0];
        DAT_00008835_1._0_1_ = s_ACAS_User_00005103[1];
        DAT_00008835_1._1_1_ = s_ACAS_User_00005103[2];
        DAT_00008835_1._2_1_ = s_ACAS_User_00005103[3];
        DAT_00008835_1._3_1_ = s_ACAS_User_00005103[4];
        DAT_00008835_1._4_1_ = s_ACAS_User_00005103[5];
        DAT_00008835_1._5_1_ = s_ACAS_User_00005103[6];
        DAT_00008835_1._6_1_ = s_ACAS_User_00005103[7];
        DAT_0000883d = s_ACAS_User_00005103[8];
        DAT_0000883d_1._0_1_ = s_ACAS_User_00005103[9];
        DAT_0000883d_1._1_1_ = s_ACAS_User_00005103[10];
        DAT_0000883d_1._2_1_ = s_ACAS_User_00005103[0xb];
        DAT_00008841 = s_PaSsWoRd_00005110[0];
        DAT_00008841_1._0_1_ = s_PaSsWoRd_00005110[1];
        DAT_00008841_1._1_1_ = s_PaSsWoRd_00005110[2];
        DAT_00008841_1._2_1_ = s_PaSsWoRd_00005110[3];
        DAT_00008841_1._3_1_ = s_PaSsWoRd_00005110[4];
        DAT_00008841_1._4_1_ = s_PaSsWoRd_00005110[5];
        DAT_00008841_1._5_1_ = s_PaSsWoRd_00005110[6];
        DAT_00008841_1._6_1_ = s_PaSsWoRd_00005110[7];
        DAT_00008849 = s_PaSsWoRd_00005110[8];
        DAT_00008849_1._0_1_ = s_PaSsWoRd_00005110[9];
        DAT_00008849_1._1_1_ = s_PaSsWoRd_00005110[10];
        DAT_00008849_1._2_1_ = s_PaSsWoRd_00005110[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x356c;
        _memset(&DAT_0000884d,0x20,0xb);
        DAT_00008858 = 0x20;
        DAT_00008859 = s_3306_0000511d[0];
        DAT_00008859_1._0_1_ = s_3306_0000511d[1];
        DAT_00008859_1._1_1_ = s_3306_0000511d[2];
        DAT_00008859_1._2_1_ = s_3306_0000511d[3];
        DAT_0000885d = s_3306_0000511d[4];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35a8;
        _memset(&DAT_0000885e,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35c5;
        _memset(&DAT_0000887e,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35e2;
        _memset(&DAT_000088be,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35ff;
        _memset(&DAT_000088c2,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x361c;
        _memset(&DAT_000088e0,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3639;
        _memset(&DAT_000088e9,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3656;
        _memset(&DAT_000088ec,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3670;
        _memset(&DAT_000088f0,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x368d;
        _memset(&DAT_00008900,0x20,0x30);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36a7;
        _memset(&DAT_00008930,0,0x17);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36c4;
        _memset(&DAT_00008947,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36e1;
        _memset(&DAT_00008949,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36fe;
        _memset(&DAT_0000894d,0x20,0x31);
        DAT_0000897e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x371f;
        _memset(&DAT_0000897f,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x373c;
        _memset(&DAT_00008981,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3759;
        _memset(&DAT_00008988,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3776;
        _memset(&DAT_0000898e,0x30,6);
        DAT_00008994 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x379a;
        _memset(&DAT_00008995,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37b7;
        _memset(&DAT_00008998,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37d1;
        _memset(&DAT_000089aa,0,0x2c);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37ee;
        _memset(&DAT_000089d6,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x380b;
        _memset(&DAT_000089db,0x30,2);
        DAT_000089dd = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x382c;
        _memset(&DAT_000089de,0,2);
        DAT_000089e0 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3850;
        _memset(&DAT_000089e1,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x386a;
        _memset(&DAT_000089f0,0,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3887;
        _memset(&DAT_00008a08,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38a4;
        _memset(&DAT_00008a0e,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38c1;
        _memset(&DAT_00008a13,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38de;
        _memset(&DAT_00008a17,0x30,2);
        DAT_00008a19 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38ff;
        _memset(&DAT_00008a1a,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x391c;
        _memset(&DAT_00008a1c,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3939;
        _memset(&DAT_00008a60,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3956;
        _memset(&DAT_00008a78,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3973;
        _memset(&DAT_00008a8b,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3990;
        _memset(&DAT_00008a9e,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39ad;
        _memset(&DAT_00008aa5,0x20,0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39c3;
        _memset(&_SystemLD__b_563,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39da;
        _memset(&DAT_00008ae3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39f4;
        _memset(&DAT_00008ae7,0x30,2);
        DAT_00008ae9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a15;
        _memset(&DAT_00008aea,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a2f;
        _memset(&DAT_00008af2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a4c;
        _memset(&DAT_00008cff,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a69;
        _memset(&DAT_00008f0c,0x20,0x16);
        DAT_00008f22 = 0x20;
        DAT_00008f23 = 0x30;
        DAT_00008f24 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a9b;
        _memset(&DAT_00008f25,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ab8;
        _memset(&DAT_00008f28,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ad5;
        _memset(&DAT_00008f2d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3af2;
        _memset(&DAT_0000912d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b0f;
        _memset(&DAT_00009132,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b2c;
        _memset(&DAT_00009172,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b49;
        _memset(&DAT_00009259,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b66;
        _memset(&DAT_0000925b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b83;
        _memset(&DAT_00009262,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ba0;
        _memset(&DAT_0000926e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bbd;
        _memset(&DAT_0000927a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bda;
        _memset(&DAT_00009286,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bf7;
        _memset(&DAT_000092a6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c14;
        _memset(&DAT_000092e6,0x20,5);
        DAT_000092eb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c38;
        _memset(&DAT_000092ec,0x30,5);
        _SystemLD__b_634 = s_pretrans_tmp_00005123[0];
        _SystemLD__b_634_1._0_1_ = s_pretrans_tmp_00005123[1];
        _SystemLD__b_634_1._1_1_ = s_pretrans_tmp_00005123[2];
        _SystemLD__b_634_1._2_1_ = s_pretrans_tmp_00005123[3];
        _SystemLD__b_634_1._3_1_ = s_pretrans_tmp_00005123[4];
        _SystemLD__b_634_1._4_1_ = s_pretrans_tmp_00005123[5];
        _SystemLD__b_634_1._5_1_ = s_pretrans_tmp_00005123[6];
        _SystemLD__b_634_1._6_1_ = s_pretrans_tmp_00005123[7];
        DAT_00009308 = s_pretrans_tmp_00005123[8];
        DAT_00009308_1._0_1_ = s_pretrans_tmp_00005123[9];
        DAT_00009308_1._1_1_ = s_pretrans_tmp_00005123[10];
        DAT_00009308_1._2_1_ = s_pretrans_tmp_00005123[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c6c;
        _memset(&DAT_0000930c,0x20,0x208);
        DAT_00009514 = s_postrans_tmp_00005130[0];
        DAT_00009514_1._0_1_ = s_postrans_tmp_00005130[1];
        DAT_00009514_1._1_1_ = s_postrans_tmp_00005130[2];
        DAT_00009514_1._2_1_ = s_postrans_tmp_00005130[3];
        DAT_00009514_1._3_1_ = s_postrans_tmp_00005130[4];
        DAT_00009514_1._4_1_ = s_postrans_tmp_00005130[5];
        DAT_00009514_1._5_1_ = s_postrans_tmp_00005130[6];
        DAT_00009514_1._6_1_ = s_postrans_tmp_00005130[7];
        DAT_0000951c = s_postrans_tmp_00005130[8];
        DAT_0000951c_1._0_1_ = s_postrans_tmp_00005130[9];
        DAT_0000951c_1._1_1_ = s_postrans_tmp_00005130[10];
        DAT_0000951c_1._2_1_ = s_postrans_tmp_00005130[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ca7;
        _memset(&DAT_00009520,0x20,0x208);
        DAT_00009728 = s_system_dat_0000513d[0];
        DAT_00009728_1._0_1_ = s_system_dat_0000513d[1];
        DAT_00009728_1._1_1_ = s_system_dat_0000513d[2];
        DAT_00009728_1._2_1_ = s_system_dat_0000513d[3];
        DAT_00009728_1._3_1_ = s_system_dat_0000513d[4];
        DAT_00009728_1._4_1_ = s_system_dat_0000513d[5];
        DAT_00009728_1._5_1_ = s_system_dat_0000513d[6];
        DAT_00009728_1._6_1_ = s_system_dat_0000513d[7];
        DAT_00009730 = s_system_dat_0000513d[8];
        DAT_00009730_1 = s_system_dat_0000513d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ce4;
        _memset(&DAT_00009732,0x20,0x20a);
        DAT_0000993c = s_archive_dat_00005148[0];
        DAT_0000993c_1._0_1_ = s_archive_dat_00005148[1];
        DAT_0000993c_1._1_1_ = s_archive_dat_00005148[2];
        DAT_0000993c_1._2_1_ = s_archive_dat_00005148[3];
        DAT_0000993c_1._3_1_ = s_archive_dat_00005148[4];
        DAT_0000993c_1._4_1_ = s_archive_dat_00005148[5];
        DAT_0000993c_1._5_1_ = s_archive_dat_00005148[6];
        DAT_0000993c_1._6_1_ = s_archive_dat_00005148[7];
        DAT_00009944 = s_archive_dat_00005148[8];
        DAT_00009944_1 = s_archive_dat_00005148[9];
        DAT_00009946 = s_archive_dat_00005148[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d2d;
        _memset(&DAT_00009947,0x20,0x209);
        DAT_00009b50 = s_final_dat_00005154[0];
        DAT_00009b50_1._0_1_ = s_final_dat_00005154[1];
        DAT_00009b50_1._1_1_ = s_final_dat_00005154[2];
        DAT_00009b50_1._2_1_ = s_final_dat_00005154[3];
        DAT_00009b50_1._3_1_ = s_final_dat_00005154[4];
        DAT_00009b50_1._4_1_ = s_final_dat_00005154[5];
        DAT_00009b50_1._5_1_ = s_final_dat_00005154[6];
        DAT_00009b50_1._6_1_ = s_final_dat_00005154[7];
        DAT_00009b58 = s_final_dat_00005154[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d68;
        _memset(&DAT_00009b59,0x20,0x20b);
        DAT_00009d64 = s_slautogen_dat_0000515e[0];
        DAT_00009d64_1._0_1_ = s_slautogen_dat_0000515e[1];
        DAT_00009d64_1._1_1_ = s_slautogen_dat_0000515e[2];
        DAT_00009d64_1._2_1_ = s_slautogen_dat_0000515e[3];
        DAT_00009d64_1._3_1_ = s_slautogen_dat_0000515e[4];
        DAT_00009d64_1._4_1_ = s_slautogen_dat_0000515e[5];
        DAT_00009d64_1._5_1_ = s_slautogen_dat_0000515e[6];
        DAT_00009d64_1._6_1_ = s_slautogen_dat_0000515e[7];
        DAT_00009d6c = s_slautogen_dat_0000515e[8];
        DAT_00009d6c_1._0_1_ = s_slautogen_dat_0000515e[9];
        DAT_00009d6c_1._1_1_ = s_slautogen_dat_0000515e[10];
        DAT_00009d6c_1._2_1_ = s_slautogen_dat_0000515e[0xb];
        DAT_00009d70 = s_slautogen_dat_0000515e[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3daf;
        _memset(&DAT_00009d71,0x20,0x207);
        DAT_00009f78 = s_ledger_dat_0000516c[0];
        DAT_00009f78_1._0_1_ = s_ledger_dat_0000516c[1];
        DAT_00009f78_1._1_1_ = s_ledger_dat_0000516c[2];
        DAT_00009f78_1._2_1_ = s_ledger_dat_0000516c[3];
        DAT_00009f78_1._3_1_ = s_ledger_dat_0000516c[4];
        DAT_00009f78_1._4_1_ = s_ledger_dat_0000516c[5];
        DAT_00009f78_1._5_1_ = s_ledger_dat_0000516c[6];
        DAT_00009f78_1._6_1_ = s_ledger_dat_0000516c[7];
        DAT_00009f80 = s_ledger_dat_0000516c[8];
        DAT_00009f80_1 = s_ledger_dat_0000516c[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dec;
        _memset(&DAT_00009f82,0x20,0x20a);
        DAT_0000a18c = s_posting_dat_00005177[0];
        DAT_0000a18c_1._0_1_ = s_posting_dat_00005177[1];
        DAT_0000a18c_1._1_1_ = s_posting_dat_00005177[2];
        DAT_0000a18c_1._2_1_ = s_posting_dat_00005177[3];
        DAT_0000a18c_1._3_1_ = s_posting_dat_00005177[4];
        DAT_0000a18c_1._4_1_ = s_posting_dat_00005177[5];
        DAT_0000a18c_1._5_1_ = s_posting_dat_00005177[6];
        DAT_0000a18c_1._6_1_ = s_posting_dat_00005177[7];
        DAT_0000a194 = s_posting_dat_00005177[8];
        DAT_0000a194_1 = s_posting_dat_00005177[9];
        DAT_0000a196 = s_posting_dat_00005177[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e35;
        _memset(&DAT_0000a197,0x20,0x209);
        DAT_0000a3a0 = s_batch_dat_00005183[0];
        DAT_0000a3a0_1._0_1_ = s_batch_dat_00005183[1];
        DAT_0000a3a0_1._1_1_ = s_batch_dat_00005183[2];
        DAT_0000a3a0_1._2_1_ = s_batch_dat_00005183[3];
        DAT_0000a3a0_1._3_1_ = s_batch_dat_00005183[4];
        DAT_0000a3a0_1._4_1_ = s_batch_dat_00005183[5];
        DAT_0000a3a0_1._5_1_ = s_batch_dat_00005183[6];
        DAT_0000a3a0_1._6_1_ = s_batch_dat_00005183[7];
        DAT_0000a3a8 = s_batch_dat_00005183[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e70;
        _memset(&DAT_0000a3a9,0x20,0x20b);
        DAT_0000a5b4 = s_postings2irs_dat_0000518d[0];
        DAT_0000a5b4_1._0_1_ = s_postings2irs_dat_0000518d[1];
        DAT_0000a5b4_1._1_1_ = s_postings2irs_dat_0000518d[2];
        DAT_0000a5b4_1._2_1_ = s_postings2irs_dat_0000518d[3];
        DAT_0000a5b4_1._3_1_ = s_postings2irs_dat_0000518d[4];
        DAT_0000a5b4_1._4_1_ = s_postings2irs_dat_0000518d[5];
        DAT_0000a5b4_1._5_1_ = s_postings2irs_dat_0000518d[6];
        DAT_0000a5b4_1._6_1_ = s_postings2irs_dat_0000518d[7];
        DAT_0000a5bc = s_postings2irs_dat_0000518d[8];
        DAT_0000a5bc_1._0_1_ = s_postings2irs_dat_0000518d[9];
        DAT_0000a5bc_1._1_1_ = s_postings2irs_dat_0000518d[10];
        DAT_0000a5bc_1._2_1_ = s_postings2irs_dat_0000518d[0xb];
        DAT_0000a5bc_1._3_1_ = s_postings2irs_dat_0000518d[0xc];
        DAT_0000a5bc_1._4_1_ = s_postings2irs_dat_0000518d[0xd];
        DAT_0000a5bc_1._5_1_ = s_postings2irs_dat_0000518d[0xe];
        DAT_0000a5bc_1._6_1_ = s_postings2irs_dat_0000518d[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ead;
        _memset(&DAT_0000a5c4,0x20,0x204);
        DAT_0000a7c8 = s_tmp_stock_dat_0000519e[0];
        DAT_0000a7c8_1._0_1_ = s_tmp_stock_dat_0000519e[1];
        DAT_0000a7c8_1._1_1_ = s_tmp_stock_dat_0000519e[2];
        DAT_0000a7c8_1._2_1_ = s_tmp_stock_dat_0000519e[3];
        DAT_0000a7c8_1._3_1_ = s_tmp_stock_dat_0000519e[4];
        DAT_0000a7c8_1._4_1_ = s_tmp_stock_dat_0000519e[5];
        DAT_0000a7c8_1._5_1_ = s_tmp_stock_dat_0000519e[6];
        DAT_0000a7c8_1._6_1_ = s_tmp_stock_dat_0000519e[7];
        DAT_0000a7d0 = s_tmp_stock_dat_0000519e[8];
        DAT_0000a7d0_1._0_1_ = s_tmp_stock_dat_0000519e[9];
        DAT_0000a7d0_1._1_1_ = s_tmp_stock_dat_0000519e[10];
        DAT_0000a7d0_1._2_1_ = s_tmp_stock_dat_0000519e[0xb];
        DAT_0000a7d4 = s_tmp_stock_dat_0000519e[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ef4;
        _memset(&DAT_0000a7d5,0x20,0x207);
        DAT_0000a9dc = s_staudit_dat_000051ac[0];
        DAT_0000a9dc_1._0_1_ = s_staudit_dat_000051ac[1];
        DAT_0000a9dc_1._1_1_ = s_staudit_dat_000051ac[2];
        DAT_0000a9dc_1._2_1_ = s_staudit_dat_000051ac[3];
        DAT_0000a9dc_1._3_1_ = s_staudit_dat_000051ac[4];
        DAT_0000a9dc_1._4_1_ = s_staudit_dat_000051ac[5];
        DAT_0000a9dc_1._5_1_ = s_staudit_dat_000051ac[6];
        DAT_0000a9dc_1._6_1_ = s_staudit_dat_000051ac[7];
        DAT_0000a9e4 = s_staudit_dat_000051ac[8];
        DAT_0000a9e4_1 = s_staudit_dat_000051ac[9];
        DAT_0000a9e6 = s_staudit_dat_000051ac[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f3d;
        _memset(&DAT_0000a9e7,0x20,0x209);
        DAT_0000abf0 = s_stockctl_dat_000051b8[0];
        DAT_0000abf0_1._0_1_ = s_stockctl_dat_000051b8[1];
        DAT_0000abf0_1._1_1_ = s_stockctl_dat_000051b8[2];
        DAT_0000abf0_1._2_1_ = s_stockctl_dat_000051b8[3];
        DAT_0000abf0_1._3_1_ = s_stockctl_dat_000051b8[4];
        DAT_0000abf0_1._4_1_ = s_stockctl_dat_000051b8[5];
        DAT_0000abf0_1._5_1_ = s_stockctl_dat_000051b8[6];
        DAT_0000abf0_1._6_1_ = s_stockctl_dat_000051b8[7];
        DAT_0000abf8 = s_stockctl_dat_000051b8[8];
        DAT_0000abf8_1._0_1_ = s_stockctl_dat_000051b8[9];
        DAT_0000abf8_1._1_1_ = s_stockctl_dat_000051b8[10];
        DAT_0000abf8_1._2_1_ = s_stockctl_dat_000051b8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f78;
        _memset(&DAT_0000abfc,0x20,0x208);
        DAT_0000ae04 = s_salesled_dat_000051c5[0];
        DAT_0000ae04_1._0_1_ = s_salesled_dat_000051c5[1];
        DAT_0000ae04_1._1_1_ = s_salesled_dat_000051c5[2];
        DAT_0000ae04_1._2_1_ = s_salesled_dat_000051c5[3];
        DAT_0000ae04_1._3_1_ = s_salesled_dat_000051c5[4];
        DAT_0000ae04_1._4_1_ = s_salesled_dat_000051c5[5];
        DAT_0000ae04_1._5_1_ = s_salesled_dat_000051c5[6];
        DAT_0000ae04_1._6_1_ = s_salesled_dat_000051c5[7];
        DAT_0000ae0c = s_salesled_dat_000051c5[8];
        DAT_0000ae0c_1._0_1_ = s_salesled_dat_000051c5[9];
        DAT_0000ae0c_1._1_1_ = s_salesled_dat_000051c5[10];
        DAT_0000ae0c_1._2_1_ = s_salesled_dat_000051c5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fb3;
        _memset(&DAT_0000ae10,0x20,0x208);
        DAT_0000b018 = s_value_dat_000051d2[0];
        DAT_0000b018_1._0_1_ = s_value_dat_000051d2[1];
        DAT_0000b018_1._1_1_ = s_value_dat_000051d2[2];
        DAT_0000b018_1._2_1_ = s_value_dat_000051d2[3];
        DAT_0000b018_1._3_1_ = s_value_dat_000051d2[4];
        DAT_0000b018_1._4_1_ = s_value_dat_000051d2[5];
        DAT_0000b018_1._5_1_ = s_value_dat_000051d2[6];
        DAT_0000b018_1._6_1_ = s_value_dat_000051d2[7];
        DAT_0000b020 = s_value_dat_000051d2[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fee;
        _memset(&DAT_0000b021,0x20,0x20b);
        DAT_0000b22c = s_delivery_dat_000051dc[0];
        DAT_0000b22c_1._0_1_ = s_delivery_dat_000051dc[1];
        DAT_0000b22c_1._1_1_ = s_delivery_dat_000051dc[2];
        DAT_0000b22c_1._2_1_ = s_delivery_dat_000051dc[3];
        DAT_0000b22c_1._3_1_ = s_delivery_dat_000051dc[4];
        DAT_0000b22c_1._4_1_ = s_delivery_dat_000051dc[5];
        DAT_0000b22c_1._5_1_ = s_delivery_dat_000051dc[6];
        DAT_0000b22c_1._6_1_ = s_delivery_dat_000051dc[7];
        DAT_0000b234 = s_delivery_dat_000051dc[8];
        DAT_0000b234_1._0_1_ = s_delivery_dat_000051dc[9];
        DAT_0000b234_1._1_1_ = s_delivery_dat_000051dc[10];
        DAT_0000b234_1._2_1_ = s_delivery_dat_000051dc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4029;
        _memset(&DAT_0000b238,0x20,0x208);
        DAT_0000b440 = s_analysis_dat_000051e9[0];
        DAT_0000b440_1._0_1_ = s_analysis_dat_000051e9[1];
        DAT_0000b440_1._1_1_ = s_analysis_dat_000051e9[2];
        DAT_0000b440_1._2_1_ = s_analysis_dat_000051e9[3];
        DAT_0000b440_1._3_1_ = s_analysis_dat_000051e9[4];
        DAT_0000b440_1._4_1_ = s_analysis_dat_000051e9[5];
        DAT_0000b440_1._5_1_ = s_analysis_dat_000051e9[6];
        DAT_0000b440_1._6_1_ = s_analysis_dat_000051e9[7];
        DAT_0000b448 = s_analysis_dat_000051e9[8];
        DAT_0000b448_1._0_1_ = s_analysis_dat_000051e9[9];
        DAT_0000b448_1._1_1_ = s_analysis_dat_000051e9[10];
        DAT_0000b448_1._2_1_ = s_analysis_dat_000051e9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4064;
        _memset(&DAT_0000b44c,0x20,0x208);
        DAT_0000b654 = s_invoice_dat_000051f6[0];
        DAT_0000b654_1._0_1_ = s_invoice_dat_000051f6[1];
        DAT_0000b654_1._1_1_ = s_invoice_dat_000051f6[2];
        DAT_0000b654_1._2_1_ = s_invoice_dat_000051f6[3];
        DAT_0000b654_1._3_1_ = s_invoice_dat_000051f6[4];
        DAT_0000b654_1._4_1_ = s_invoice_dat_000051f6[5];
        DAT_0000b654_1._5_1_ = s_invoice_dat_000051f6[6];
        DAT_0000b654_1._6_1_ = s_invoice_dat_000051f6[7];
        DAT_0000b65c = s_invoice_dat_000051f6[8];
        DAT_0000b65c_1 = s_invoice_dat_000051f6[9];
        DAT_0000b65e = s_invoice_dat_000051f6[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40ad;
        _memset(&DAT_0000b65f,0x20,0x209);
        DAT_0000b868 = s_delinvno_dat_00005202[0];
        DAT_0000b868_1._0_1_ = s_delinvno_dat_00005202[1];
        DAT_0000b868_1._1_1_ = s_delinvno_dat_00005202[2];
        DAT_0000b868_1._2_1_ = s_delinvno_dat_00005202[3];
        DAT_0000b868_1._3_1_ = s_delinvno_dat_00005202[4];
        DAT_0000b868_1._4_1_ = s_delinvno_dat_00005202[5];
        DAT_0000b868_1._5_1_ = s_delinvno_dat_00005202[6];
        DAT_0000b868_1._6_1_ = s_delinvno_dat_00005202[7];
        DAT_0000b870 = s_delinvno_dat_00005202[8];
        DAT_0000b870_1._0_1_ = s_delinvno_dat_00005202[9];
        DAT_0000b870_1._1_1_ = s_delinvno_dat_00005202[10];
        DAT_0000b870_1._2_1_ = s_delinvno_dat_00005202[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40e8;
        _memset(&DAT_0000b874,0x20,0x208);
        DAT_0000ba7c = s_openitm2_dat_0000520f[0];
        DAT_0000ba7c_1._0_1_ = s_openitm2_dat_0000520f[1];
        DAT_0000ba7c_1._1_1_ = s_openitm2_dat_0000520f[2];
        DAT_0000ba7c_1._2_1_ = s_openitm2_dat_0000520f[3];
        DAT_0000ba7c_1._3_1_ = s_openitm2_dat_0000520f[4];
        DAT_0000ba7c_1._4_1_ = s_openitm2_dat_0000520f[5];
        DAT_0000ba7c_1._5_1_ = s_openitm2_dat_0000520f[6];
        DAT_0000ba7c_1._6_1_ = s_openitm2_dat_0000520f[7];
        DAT_0000ba84 = s_openitm2_dat_0000520f[8];
        DAT_0000ba84_1._0_1_ = s_openitm2_dat_0000520f[9];
        DAT_0000ba84_1._1_1_ = s_openitm2_dat_0000520f[10];
        DAT_0000ba84_1._2_1_ = s_openitm2_dat_0000520f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4123;
        _memset(&DAT_0000ba88,0x20,0x208);
        DAT_0000bc90 = s_openitm3_dat_0000521c[0];
        DAT_0000bc90_1._0_1_ = s_openitm3_dat_0000521c[1];
        DAT_0000bc90_1._1_1_ = s_openitm3_dat_0000521c[2];
        DAT_0000bc90_1._2_1_ = s_openitm3_dat_0000521c[3];
        DAT_0000bc90_1._3_1_ = s_openitm3_dat_0000521c[4];
        DAT_0000bc90_1._4_1_ = s_openitm3_dat_0000521c[5];
        DAT_0000bc90_1._5_1_ = s_openitm3_dat_0000521c[6];
        DAT_0000bc90_1._6_1_ = s_openitm3_dat_0000521c[7];
        DAT_0000bc98 = s_openitm3_dat_0000521c[8];
        DAT_0000bc98_1._0_1_ = s_openitm3_dat_0000521c[9];
        DAT_0000bc98_1._1_1_ = s_openitm3_dat_0000521c[10];
        DAT_0000bc98_1._2_1_ = s_openitm3_dat_0000521c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x415e;
        _memset(&DAT_0000bc9c,0x20,0x208);
        DAT_0000bea4 = s_oisort_wrk_00005229[0];
        DAT_0000bea4_1._0_1_ = s_oisort_wrk_00005229[1];
        DAT_0000bea4_1._1_1_ = s_oisort_wrk_00005229[2];
        DAT_0000bea4_1._2_1_ = s_oisort_wrk_00005229[3];
        DAT_0000bea4_1._3_1_ = s_oisort_wrk_00005229[4];
        DAT_0000bea4_1._4_1_ = s_oisort_wrk_00005229[5];
        DAT_0000bea4_1._5_1_ = s_oisort_wrk_00005229[6];
        DAT_0000bea4_1._6_1_ = s_oisort_wrk_00005229[7];
        DAT_0000beac = s_oisort_wrk_00005229[8];
        DAT_0000beac_1 = s_oisort_wrk_00005229[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x419b;
        _memset(&DAT_0000beae,0x20,0x20a);
        DAT_0000c0b8 = s_work_tmp_00005234[0];
        DAT_0000c0b8_1._0_1_ = s_work_tmp_00005234[1];
        DAT_0000c0b8_1._1_1_ = s_work_tmp_00005234[2];
        DAT_0000c0b8_1._2_1_ = s_work_tmp_00005234[3];
        DAT_0000c0b8_1._3_1_ = s_work_tmp_00005234[4];
        DAT_0000c0b8_1._4_1_ = s_work_tmp_00005234[5];
        DAT_0000c0b8_1._5_1_ = s_work_tmp_00005234[6];
        DAT_0000c0b8_1._6_1_ = s_work_tmp_00005234[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41ca;
        _memset(&DAT_0000c0c0,0x20,0x20c);
        DAT_0000c2cc = s_purchled_dat_0000523d[0];
        DAT_0000c2cc_1._0_1_ = s_purchled_dat_0000523d[1];
        DAT_0000c2cc_1._1_1_ = s_purchled_dat_0000523d[2];
        DAT_0000c2cc_1._2_1_ = s_purchled_dat_0000523d[3];
        DAT_0000c2cc_1._3_1_ = s_purchled_dat_0000523d[4];
        DAT_0000c2cc_1._4_1_ = s_purchled_dat_0000523d[5];
        DAT_0000c2cc_1._5_1_ = s_purchled_dat_0000523d[6];
        DAT_0000c2cc_1._6_1_ = s_purchled_dat_0000523d[7];
        DAT_0000c2d4 = s_purchled_dat_0000523d[8];
        DAT_0000c2d4_1._0_1_ = s_purchled_dat_0000523d[9];
        DAT_0000c2d4_1._1_1_ = s_purchled_dat_0000523d[10];
        DAT_0000c2d4_1._2_1_ = s_purchled_dat_0000523d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4205;
        _memset(&DAT_0000c2d8,0x20,0x208);
        DAT_0000c4e0 = s_delfolio_dat_0000524a[0];
        DAT_0000c4e0_1._0_1_ = s_delfolio_dat_0000524a[1];
        DAT_0000c4e0_1._1_1_ = s_delfolio_dat_0000524a[2];
        DAT_0000c4e0_1._2_1_ = s_delfolio_dat_0000524a[3];
        DAT_0000c4e0_1._3_1_ = s_delfolio_dat_0000524a[4];
        DAT_0000c4e0_1._4_1_ = s_delfolio_dat_0000524a[5];
        DAT_0000c4e0_1._5_1_ = s_delfolio_dat_0000524a[6];
        DAT_0000c4e0_1._6_1_ = s_delfolio_dat_0000524a[7];
        DAT_0000c4e8 = s_delfolio_dat_0000524a[8];
        DAT_0000c4e8_1._0_1_ = s_delfolio_dat_0000524a[9];
        DAT_0000c4e8_1._1_1_ = s_delfolio_dat_0000524a[10];
        DAT_0000c4e8_1._2_1_ = s_delfolio_dat_0000524a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4240;
        _memset(&DAT_0000c4ec,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x425d;
        _memset(&DAT_0000c6f4,0x20,0x214);
        DAT_0000c908 = s_pinvoice_dat_00005257[0];
        DAT_0000c908_1._0_1_ = s_pinvoice_dat_00005257[1];
        DAT_0000c908_1._1_1_ = s_pinvoice_dat_00005257[2];
        DAT_0000c908_1._2_1_ = s_pinvoice_dat_00005257[3];
        DAT_0000c908_1._3_1_ = s_pinvoice_dat_00005257[4];
        DAT_0000c908_1._4_1_ = s_pinvoice_dat_00005257[5];
        DAT_0000c908_1._5_1_ = s_pinvoice_dat_00005257[6];
        DAT_0000c908_1._6_1_ = s_pinvoice_dat_00005257[7];
        DAT_0000c910 = s_pinvoice_dat_00005257[8];
        DAT_0000c910_1._0_1_ = s_pinvoice_dat_00005257[9];
        DAT_0000c910_1._1_1_ = s_pinvoice_dat_00005257[10];
        DAT_0000c910_1._2_1_ = s_pinvoice_dat_00005257[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4298;
        _memset(&DAT_0000c914,0x20,0x208);
        DAT_0000cb1c = s_poisort_wrk_00005264[0];
        DAT_0000cb1c_1._0_1_ = s_poisort_wrk_00005264[1];
        DAT_0000cb1c_1._1_1_ = s_poisort_wrk_00005264[2];
        DAT_0000cb1c_1._2_1_ = s_poisort_wrk_00005264[3];
        DAT_0000cb1c_1._3_1_ = s_poisort_wrk_00005264[4];
        DAT_0000cb1c_1._4_1_ = s_poisort_wrk_00005264[5];
        DAT_0000cb1c_1._5_1_ = s_poisort_wrk_00005264[6];
        DAT_0000cb1c_1._6_1_ = s_poisort_wrk_00005264[7];
        DAT_0000cb24 = s_poisort_wrk_00005264[8];
        DAT_0000cb24_1 = s_poisort_wrk_00005264[9];
        DAT_0000cb26 = s_poisort_wrk_00005264[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42e1;
        _memset(&DAT_0000cb27,0x20,0x209);
        DAT_0000cd30 = s_openitm4_dat_00005270[0];
        DAT_0000cd30_1._0_1_ = s_openitm4_dat_00005270[1];
        DAT_0000cd30_1._1_1_ = s_openitm4_dat_00005270[2];
        DAT_0000cd30_1._2_1_ = s_openitm4_dat_00005270[3];
        DAT_0000cd30_1._3_1_ = s_openitm4_dat_00005270[4];
        DAT_0000cd30_1._4_1_ = s_openitm4_dat_00005270[5];
        DAT_0000cd30_1._5_1_ = s_openitm4_dat_00005270[6];
        DAT_0000cd30_1._6_1_ = s_openitm4_dat_00005270[7];
        DAT_0000cd38 = s_openitm4_dat_00005270[8];
        DAT_0000cd38_1._0_1_ = s_openitm4_dat_00005270[9];
        DAT_0000cd38_1._1_1_ = s_openitm4_dat_00005270[10];
        DAT_0000cd38_1._2_1_ = s_openitm4_dat_00005270[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x431c;
        _memset(&DAT_0000cd3c,0x20,0x208);
        DAT_0000cf44 = s_openitm5_dat_0000527d[0];
        DAT_0000cf44_1._0_1_ = s_openitm5_dat_0000527d[1];
        DAT_0000cf44_1._1_1_ = s_openitm5_dat_0000527d[2];
        DAT_0000cf44_1._2_1_ = s_openitm5_dat_0000527d[3];
        DAT_0000cf44_1._3_1_ = s_openitm5_dat_0000527d[4];
        DAT_0000cf44_1._4_1_ = s_openitm5_dat_0000527d[5];
        DAT_0000cf44_1._5_1_ = s_openitm5_dat_0000527d[6];
        DAT_0000cf44_1._6_1_ = s_openitm5_dat_0000527d[7];
        DAT_0000cf4c = s_openitm5_dat_0000527d[8];
        DAT_0000cf4c_1._0_1_ = s_openitm5_dat_0000527d[9];
        DAT_0000cf4c_1._1_1_ = s_openitm5_dat_0000527d[10];
        DAT_0000cf4c_1._2_1_ = s_openitm5_dat_0000527d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4357;
        _memset(&DAT_0000cf50,0x20,0x208);
        DAT_0000d158 = s_plautogen_dat_0000528a[0];
        DAT_0000d158_1._0_1_ = s_plautogen_dat_0000528a[1];
        DAT_0000d158_1._1_1_ = s_plautogen_dat_0000528a[2];
        DAT_0000d158_1._2_1_ = s_plautogen_dat_0000528a[3];
        DAT_0000d158_1._3_1_ = s_plautogen_dat_0000528a[4];
        DAT_0000d158_1._4_1_ = s_plautogen_dat_0000528a[5];
        DAT_0000d158_1._5_1_ = s_plautogen_dat_0000528a[6];
        DAT_0000d158_1._6_1_ = s_plautogen_dat_0000528a[7];
        DAT_0000d160 = s_plautogen_dat_0000528a[8];
        DAT_0000d160_1._0_1_ = s_plautogen_dat_0000528a[9];
        DAT_0000d160_1._1_1_ = s_plautogen_dat_0000528a[10];
        DAT_0000d160_1._2_1_ = s_plautogen_dat_0000528a[0xb];
        DAT_0000d164 = s_plautogen_dat_0000528a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x439e;
        _memset(&DAT_0000d165,0x20,0x207);
        DAT_0000d36c = s_bostkitm_dat_00005298[0];
        DAT_0000d36c_1._0_1_ = s_bostkitm_dat_00005298[1];
        DAT_0000d36c_1._1_1_ = s_bostkitm_dat_00005298[2];
        DAT_0000d36c_1._2_1_ = s_bostkitm_dat_00005298[3];
        DAT_0000d36c_1._3_1_ = s_bostkitm_dat_00005298[4];
        DAT_0000d36c_1._4_1_ = s_bostkitm_dat_00005298[5];
        DAT_0000d36c_1._5_1_ = s_bostkitm_dat_00005298[6];
        DAT_0000d36c_1._6_1_ = s_bostkitm_dat_00005298[7];
        DAT_0000d374 = s_bostkitm_dat_00005298[8];
        DAT_0000d374_1._0_1_ = s_bostkitm_dat_00005298[9];
        DAT_0000d374_1._1_1_ = s_bostkitm_dat_00005298[10];
        DAT_0000d374_1._2_1_ = s_bostkitm_dat_00005298[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43d9;
        _memset(&DAT_0000d378,0x20,0x208);
        DAT_0000d580 = s_pay_dat_000052a5[0];
        DAT_0000d580_1._0_1_ = s_pay_dat_000052a5[1];
        DAT_0000d580_1._1_1_ = s_pay_dat_000052a5[2];
        DAT_0000d580_1._2_1_ = s_pay_dat_000052a5[3];
        DAT_0000d584 = s_pay_dat_000052a5[4];
        DAT_0000d584_1 = s_pay_dat_000052a5[5];
        DAT_0000d586 = s_pay_dat_000052a5[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4420;
        _memset(&DAT_0000d587,0x20,0x20d);
        DAT_0000d794 = s_cheque_dat_000052ad[0];
        DAT_0000d794_1._0_1_ = s_cheque_dat_000052ad[1];
        DAT_0000d794_1._1_1_ = s_cheque_dat_000052ad[2];
        DAT_0000d794_1._2_1_ = s_cheque_dat_000052ad[3];
        DAT_0000d794_1._3_1_ = s_cheque_dat_000052ad[4];
        DAT_0000d794_1._4_1_ = s_cheque_dat_000052ad[5];
        DAT_0000d794_1._5_1_ = s_cheque_dat_000052ad[6];
        DAT_0000d794_1._6_1_ = s_cheque_dat_000052ad[7];
        DAT_0000d79c = s_cheque_dat_000052ad[8];
        DAT_0000d79c_1 = s_cheque_dat_000052ad[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x445d;
        _memset(&DAT_0000d79e,0x20,0x20a);
        DAT_0000d9a8 = s_irsacnts_dat_000052b8[0];
        DAT_0000d9a8_1._0_1_ = s_irsacnts_dat_000052b8[1];
        DAT_0000d9a8_1._1_1_ = s_irsacnts_dat_000052b8[2];
        DAT_0000d9a8_1._2_1_ = s_irsacnts_dat_000052b8[3];
        DAT_0000d9a8_1._3_1_ = s_irsacnts_dat_000052b8[4];
        DAT_0000d9a8_1._4_1_ = s_irsacnts_dat_000052b8[5];
        DAT_0000d9a8_1._5_1_ = s_irsacnts_dat_000052b8[6];
        DAT_0000d9a8_1._6_1_ = s_irsacnts_dat_000052b8[7];
        DAT_0000d9b0 = s_irsacnts_dat_000052b8[8];
        DAT_0000d9b0_1._0_1_ = s_irsacnts_dat_000052b8[9];
        DAT_0000d9b0_1._1_1_ = s_irsacnts_dat_000052b8[10];
        DAT_0000d9b0_1._2_1_ = s_irsacnts_dat_000052b8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4498;
        _memset(&DAT_0000d9b4,0x20,0x208);
        DAT_0000dbbc = s_irsdflt_dat_000052c5[0];
        DAT_0000dbbc_1._0_1_ = s_irsdflt_dat_000052c5[1];
        DAT_0000dbbc_1._1_1_ = s_irsdflt_dat_000052c5[2];
        DAT_0000dbbc_1._2_1_ = s_irsdflt_dat_000052c5[3];
        DAT_0000dbbc_1._3_1_ = s_irsdflt_dat_000052c5[4];
        DAT_0000dbbc_1._4_1_ = s_irsdflt_dat_000052c5[5];
        DAT_0000dbbc_1._5_1_ = s_irsdflt_dat_000052c5[6];
        DAT_0000dbbc_1._6_1_ = s_irsdflt_dat_000052c5[7];
        DAT_0000dbc4 = s_irsdflt_dat_000052c5[8];
        DAT_0000dbc4_1 = s_irsdflt_dat_000052c5[9];
        DAT_0000dbc6 = s_irsdflt_dat_000052c5[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44e1;
        _memset(&DAT_0000dbc7,0x20,0x209);
        DAT_0000ddd0 = s_irspost_dat_000052d1[0];
        DAT_0000ddd0_1._0_1_ = s_irspost_dat_000052d1[1];
        DAT_0000ddd0_1._1_1_ = s_irspost_dat_000052d1[2];
        DAT_0000ddd0_1._2_1_ = s_irspost_dat_000052d1[3];
        DAT_0000ddd0_1._3_1_ = s_irspost_dat_000052d1[4];
        DAT_0000ddd0_1._4_1_ = s_irspost_dat_000052d1[5];
        DAT_0000ddd0_1._5_1_ = s_irspost_dat_000052d1[6];
        DAT_0000ddd0_1._6_1_ = s_irspost_dat_000052d1[7];
        DAT_0000ddd8 = s_irspost_dat_000052d1[8];
        DAT_0000ddd8_1 = s_irspost_dat_000052d1[9];
        DAT_0000ddda = s_irspost_dat_000052d1[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x452a;
        _memset(&DAT_0000dddb,0x20,0x209);
        DAT_0000dfe4 = s_irsfinal_dat_000052dd[0];
        DAT_0000dfe4_1._0_1_ = s_irsfinal_dat_000052dd[1];
        DAT_0000dfe4_1._1_1_ = s_irsfinal_dat_000052dd[2];
        DAT_0000dfe4_1._2_1_ = s_irsfinal_dat_000052dd[3];
        DAT_0000dfe4_1._3_1_ = s_irsfinal_dat_000052dd[4];
        DAT_0000dfe4_1._4_1_ = s_irsfinal_dat_000052dd[5];
        DAT_0000dfe4_1._5_1_ = s_irsfinal_dat_000052dd[6];
        DAT_0000dfe4_1._6_1_ = s_irsfinal_dat_000052dd[7];
        DAT_0000dfec = s_irsfinal_dat_000052dd[8];
        DAT_0000dfec_1._0_1_ = s_irsfinal_dat_000052dd[9];
        DAT_0000dfec_1._1_1_ = s_irsfinal_dat_000052dd[10];
        DAT_0000dfec_1._2_1_ = s_irsfinal_dat_000052dd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4565;
        _memset(&DAT_0000dff0,0x20,0x208);
        DAT_0000e1f8 = s_postsort_dat_000052ea[0];
        DAT_0000e1f8_1._0_1_ = s_postsort_dat_000052ea[1];
        DAT_0000e1f8_1._1_1_ = s_postsort_dat_000052ea[2];
        DAT_0000e1f8_1._2_1_ = s_postsort_dat_000052ea[3];
        DAT_0000e1f8_1._3_1_ = s_postsort_dat_000052ea[4];
        DAT_0000e1f8_1._4_1_ = s_postsort_dat_000052ea[5];
        DAT_0000e1f8_1._5_1_ = s_postsort_dat_000052ea[6];
        DAT_0000e1f8_1._6_1_ = s_postsort_dat_000052ea[7];
        DAT_0000e200 = s_postsort_dat_000052ea[8];
        DAT_0000e200_1._0_1_ = s_postsort_dat_000052ea[9];
        DAT_0000e200_1._1_1_ = s_postsort_dat_000052ea[10];
        DAT_0000e200_1._2_1_ = s_postsort_dat_000052ea[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45a0;
        _memset(&DAT_0000e204,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45b3;
        _cob_move(&_c_41,&_SystemLD__f_677);
        DAT_0000e40e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45d0;
        _memset(&_SystemLD__b_679,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45ea;
        _memset(&DAT_0000e428,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4604;
        _memset(&DAT_0000e42b,0x20,0xd);
        _SystemLD__b_687 = s_SY001_System_1_read_err___000052f7[0];
        _SystemLD__b_687_1._0_1_ = s_SY001_System_1_read_err___000052f7[1];
        _SystemLD__b_687_1._1_1_ = s_SY001_System_1_read_err___000052f7[2];
        _SystemLD__b_687_1._2_1_ = s_SY001_System_1_read_err___000052f7[3];
        _SystemLD__b_687_1._3_1_ = s_SY001_System_1_read_err___000052f7[4];
        _SystemLD__b_687_1._4_1_ = s_SY001_System_1_read_err___000052f7[5];
        _SystemLD__b_687_1._5_1_ = s_SY001_System_1_read_err___000052f7[6];
        _SystemLD__b_687_1._6_1_ = s_SY001_System_1_read_err___000052f7[7];
        DAT_0000e448 = s_SY001_System_1_read_err___000052f7[8];
        DAT_0000e448_1._0_1_ = s_SY001_System_1_read_err___000052f7[9];
        DAT_0000e448_1._1_1_ = s_SY001_System_1_read_err___000052f7[10];
        DAT_0000e448_1._2_1_ = s_SY001_System_1_read_err___000052f7[0xb];
        DAT_0000e448_1._3_1_ = s_SY001_System_1_read_err___000052f7[0xc];
        DAT_0000e448_1._4_1_ = s_SY001_System_1_read_err___000052f7[0xd];
        DAT_0000e448_1._5_1_ = s_SY001_System_1_read_err___000052f7[0xe];
        DAT_0000e448_1._6_1_ = s_SY001_System_1_read_err___000052f7[0xf];
        DAT_0000e450 = s_SY001_System_1_read_err___000052f7[0x10];
        DAT_0000e450_1._0_1_ = s_SY001_System_1_read_err___000052f7[0x11];
        DAT_0000e450_1._1_1_ = s_SY001_System_1_read_err___000052f7[0x12];
        DAT_0000e450_1._2_1_ = s_SY001_System_1_read_err___000052f7[0x13];
        DAT_0000e450_1._3_1_ = s_SY001_System_1_read_err___000052f7[0x14];
        DAT_0000e450_1._4_1_ = s_SY001_System_1_read_err___000052f7[0x15];
        DAT_0000e450_1._5_1_ = s_SY001_System_1_read_err___000052f7[0x16];
        DAT_0000e450_1._6_1_ = s_SY001_System_1_read_err___000052f7[0x17];
        DAT_0000e458 = s_SY001_System_1_read_err___000052f7[0x18];
        DAT_0000e458_1 = s_SY001_System_1_read_err___000052f7[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4658;
        _memcpy(&DAT_0000e45a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4674;
        _memcpy(&DAT_0000e495,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4693;
        _memcpy(&DAT_0000e4d3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e4f6 = s_SY008_Note_message___Hit_return_000053b1[0];
        DAT_0000e4f6_1._0_1_ = s_SY008_Note_message___Hit_return_000053b1[1];
        DAT_0000e4f6_1._1_1_ = s_SY008_Note_message___Hit_return_000053b1[2];
        DAT_0000e4f6_1._2_1_ = s_SY008_Note_message___Hit_return_000053b1[3];
        DAT_0000e4f6_1._3_1_ = s_SY008_Note_message___Hit_return_000053b1[4];
        DAT_0000e4f6_1._4_1_ = s_SY008_Note_message___Hit_return_000053b1[5];
        DAT_0000e4f6_1._5_1_ = s_SY008_Note_message___Hit_return_000053b1[6];
        DAT_0000e4f6_1._6_1_ = s_SY008_Note_message___Hit_return_000053b1[7];
        DAT_0000e4fe = s_SY008_Note_message___Hit_return_000053b1[8];
        DAT_0000e4fe_1._0_1_ = s_SY008_Note_message___Hit_return_000053b1[9];
        DAT_0000e4fe_1._1_1_ = s_SY008_Note_message___Hit_return_000053b1[10];
        DAT_0000e4fe_1._2_1_ = s_SY008_Note_message___Hit_return_000053b1[0xb];
        DAT_0000e4fe_1._3_1_ = s_SY008_Note_message___Hit_return_000053b1[0xc];
        DAT_0000e4fe_1._4_1_ = s_SY008_Note_message___Hit_return_000053b1[0xd];
        DAT_0000e4fe_1._5_1_ = s_SY008_Note_message___Hit_return_000053b1[0xe];
        DAT_0000e4fe_1._6_1_ = s_SY008_Note_message___Hit_return_000053b1[0xf];
        DAT_0000e506 = s_SY008_Note_message___Hit_return_000053b1[0x10];
        DAT_0000e506_1._0_1_ = s_SY008_Note_message___Hit_return_000053b1[0x11];
        DAT_0000e506_1._1_1_ = s_SY008_Note_message___Hit_return_000053b1[0x12];
        DAT_0000e506_1._2_1_ = s_SY008_Note_message___Hit_return_000053b1[0x13];
        DAT_0000e506_1._3_1_ = s_SY008_Note_message___Hit_return_000053b1[0x14];
        DAT_0000e506_1._4_1_ = s_SY008_Note_message___Hit_return_000053b1[0x15];
        DAT_0000e506_1._5_1_ = s_SY008_Note_message___Hit_return_000053b1[0x16];
        DAT_0000e506_1._6_1_ = s_SY008_Note_message___Hit_return_000053b1[0x17];
        DAT_0000e50e = s_SY008_Note_message___Hit_return_000053b1[0x18];
        DAT_0000e50e_1._0_1_ = s_SY008_Note_message___Hit_return_000053b1[0x19];
        DAT_0000e50e_1._1_1_ = s_SY008_Note_message___Hit_return_000053b1[0x1a];
        DAT_0000e50e_1._2_1_ = s_SY008_Note_message___Hit_return_000053b1[0x1b];
        DAT_0000e512 = s_SY008_Note_message___Hit_return_000053b1[0x1c];
        DAT_0000e512_1 = s_SY008_Note_message___Hit_return_000053b1[0x1d];
        DAT_0000e514 = s_SY008_Note_message___Hit_return_000053b1[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4702;
        _memcpy(&DAT_0000e515,"SY009 Environment variables not yet set up : ABORTING",0x35);
        DAT_0000e54a = s_SY010_Duplicate_key_s_found___00005407[0];
        DAT_0000e54a_1._0_1_ = s_SY010_Duplicate_key_s_found___00005407[1];
        DAT_0000e54a_1._1_1_ = s_SY010_Duplicate_key_s_found___00005407[2];
        DAT_0000e54a_1._2_1_ = s_SY010_Duplicate_key_s_found___00005407[3];
        DAT_0000e54a_1._3_1_ = s_SY010_Duplicate_key_s_found___00005407[4];
        DAT_0000e54a_1._4_1_ = s_SY010_Duplicate_key_s_found___00005407[5];
        DAT_0000e54a_1._5_1_ = s_SY010_Duplicate_key_s_found___00005407[6];
        DAT_0000e54a_1._6_1_ = s_SY010_Duplicate_key_s_found___00005407[7];
        DAT_0000e552 = s_SY010_Duplicate_key_s_found___00005407[8];
        DAT_0000e552_1._0_1_ = s_SY010_Duplicate_key_s_found___00005407[9];
        DAT_0000e552_1._1_1_ = s_SY010_Duplicate_key_s_found___00005407[10];
        DAT_0000e552_1._2_1_ = s_SY010_Duplicate_key_s_found___00005407[0xb];
        DAT_0000e552_1._3_1_ = s_SY010_Duplicate_key_s_found___00005407[0xc];
        DAT_0000e552_1._4_1_ = s_SY010_Duplicate_key_s_found___00005407[0xd];
        DAT_0000e552_1._5_1_ = s_SY010_Duplicate_key_s_found___00005407[0xe];
        DAT_0000e552_1._6_1_ = s_SY010_Duplicate_key_s_found___00005407[0xf];
        DAT_0000e55a = s_SY010_Duplicate_key_s_found___00005407[0x10];
        DAT_0000e55a_1._0_1_ = s_SY010_Duplicate_key_s_found___00005407[0x11];
        DAT_0000e55a_1._1_1_ = s_SY010_Duplicate_key_s_found___00005407[0x12];
        DAT_0000e55a_1._2_1_ = s_SY010_Duplicate_key_s_found___00005407[0x13];
        DAT_0000e55a_1._3_1_ = s_SY010_Duplicate_key_s_found___00005407[0x14];
        DAT_0000e55a_1._4_1_ = s_SY010_Duplicate_key_s_found___00005407[0x15];
        DAT_0000e55a_1._5_1_ = s_SY010_Duplicate_key_s_found___00005407[0x16];
        DAT_0000e55a_1._6_1_ = s_SY010_Duplicate_key_s_found___00005407[0x17];
        DAT_0000e562 = s_SY010_Duplicate_key_s_found___00005407[0x18];
        DAT_0000e562_1._0_1_ = s_SY010_Duplicate_key_s_found___00005407[0x19];
        DAT_0000e562_1._1_1_ = s_SY010_Duplicate_key_s_found___00005407[0x1a];
        DAT_0000e562_1._2_1_ = s_SY010_Duplicate_key_s_found___00005407[0x1b];
        DAT_0000e566 = s_SY010_Duplicate_key_s_found___00005407[0x1c];
        DAT_0000e566_1 = s_SY010_Duplicate_key_s_found___00005407[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4765;
        _memcpy(&DAT_0000e568,"SY011 Error on SystemMT processing",0x22);
        DAT_0000e58a = s_SY014_Error_on_writing_table___00005449[0];
        DAT_0000e58a_1._0_1_ = s_SY014_Error_on_writing_table___00005449[1];
        DAT_0000e58a_1._1_1_ = s_SY014_Error_on_writing_table___00005449[2];
        DAT_0000e58a_1._2_1_ = s_SY014_Error_on_writing_table___00005449[3];
        DAT_0000e58a_1._3_1_ = s_SY014_Error_on_writing_table___00005449[4];
        DAT_0000e58a_1._4_1_ = s_SY014_Error_on_writing_table___00005449[5];
        DAT_0000e58a_1._5_1_ = s_SY014_Error_on_writing_table___00005449[6];
        DAT_0000e58a_1._6_1_ = s_SY014_Error_on_writing_table___00005449[7];
        DAT_0000e592 = s_SY014_Error_on_writing_table___00005449[8];
        DAT_0000e592_1._0_1_ = s_SY014_Error_on_writing_table___00005449[9];
        DAT_0000e592_1._1_1_ = s_SY014_Error_on_writing_table___00005449[10];
        DAT_0000e592_1._2_1_ = s_SY014_Error_on_writing_table___00005449[0xb];
        DAT_0000e592_1._3_1_ = s_SY014_Error_on_writing_table___00005449[0xc];
        DAT_0000e592_1._4_1_ = s_SY014_Error_on_writing_table___00005449[0xd];
        DAT_0000e592_1._5_1_ = s_SY014_Error_on_writing_table___00005449[0xe];
        DAT_0000e592_1._6_1_ = s_SY014_Error_on_writing_table___00005449[0xf];
        DAT_0000e59a = s_SY014_Error_on_writing_table___00005449[0x10];
        DAT_0000e59a_1._0_1_ = s_SY014_Error_on_writing_table___00005449[0x11];
        DAT_0000e59a_1._1_1_ = s_SY014_Error_on_writing_table___00005449[0x12];
        DAT_0000e59a_1._2_1_ = s_SY014_Error_on_writing_table___00005449[0x13];
        DAT_0000e59a_1._3_1_ = s_SY014_Error_on_writing_table___00005449[0x14];
        DAT_0000e59a_1._4_1_ = s_SY014_Error_on_writing_table___00005449[0x15];
        DAT_0000e59a_1._5_1_ = s_SY014_Error_on_writing_table___00005449[0x16];
        DAT_0000e59a_1._6_1_ = s_SY014_Error_on_writing_table___00005449[0x17];
        DAT_0000e5a2 = s_SY014_Error_on_writing_table___00005449[0x18];
        DAT_0000e5a2_1._0_1_ = s_SY014_Error_on_writing_table___00005449[0x19];
        DAT_0000e5a2_1._1_1_ = s_SY014_Error_on_writing_table___00005449[0x1a];
        DAT_0000e5a2_1._2_1_ = s_SY014_Error_on_writing_table___00005449[0x1b];
        DAT_0000e5a6 = s_SY014_Error_on_writing_table___00005449[0x1c];
        DAT_0000e5a6_1 = s_SY014_Error_on_writing_table___00005449[0x1d];
        DAT_0000e5a8 = s_SY014_Error_on_writing_table___00005449[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47d4;
        _memcpy(&DAT_0000e5a9,"SY015 Error on Rewriting table = ",0x21);
        DAT_0000e5ca = s_SY018_RDBMS_details___0000548b[0];
        DAT_0000e5ca_1._0_1_ = s_SY018_RDBMS_details___0000548b[1];
        DAT_0000e5ca_1._1_1_ = s_SY018_RDBMS_details___0000548b[2];
        DAT_0000e5ca_1._2_1_ = s_SY018_RDBMS_details___0000548b[3];
        DAT_0000e5ca_1._3_1_ = s_SY018_RDBMS_details___0000548b[4];
        DAT_0000e5ca_1._4_1_ = s_SY018_RDBMS_details___0000548b[5];
        DAT_0000e5ca_1._5_1_ = s_SY018_RDBMS_details___0000548b[6];
        DAT_0000e5ca_1._6_1_ = s_SY018_RDBMS_details___0000548b[7];
        DAT_0000e5d2 = s_SY018_RDBMS_details___0000548b[8];
        DAT_0000e5d2_1._0_1_ = s_SY018_RDBMS_details___0000548b[9];
        DAT_0000e5d2_1._1_1_ = s_SY018_RDBMS_details___0000548b[10];
        DAT_0000e5d2_1._2_1_ = s_SY018_RDBMS_details___0000548b[0xb];
        DAT_0000e5d2_1._3_1_ = s_SY018_RDBMS_details___0000548b[0xc];
        DAT_0000e5d2_1._4_1_ = s_SY018_RDBMS_details___0000548b[0xd];
        DAT_0000e5d2_1._5_1_ = s_SY018_RDBMS_details___0000548b[0xe];
        DAT_0000e5d2_1._6_1_ = s_SY018_RDBMS_details___0000548b[0xf];
        DAT_0000e5da = s_SY018_RDBMS_details___0000548b[0x10];
        DAT_0000e5da_1._0_1_ = s_SY018_RDBMS_details___0000548b[0x11];
        DAT_0000e5da_1._1_1_ = s_SY018_RDBMS_details___0000548b[0x12];
        DAT_0000e5da_1._2_1_ = s_SY018_RDBMS_details___0000548b[0x13];
        DAT_0000e5de = s_SY018_RDBMS_details___0000548b[0x14];
        DAT_0000e5de_1 = s_SY018_RDBMS_details___0000548b[0x15];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4829;
        _memcpy(&DAT_0000e5e0,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e606 = s_SY099_Ignoring__000054c9[0];
        DAT_0000e606_1._0_1_ = s_SY099_Ignoring__000054c9[1];
        DAT_0000e606_1._1_1_ = s_SY099_Ignoring__000054c9[2];
        DAT_0000e606_1._2_1_ = s_SY099_Ignoring__000054c9[3];
        DAT_0000e606_1._3_1_ = s_SY099_Ignoring__000054c9[4];
        DAT_0000e606_1._4_1_ = s_SY099_Ignoring__000054c9[5];
        DAT_0000e606_1._5_1_ = s_SY099_Ignoring__000054c9[6];
        DAT_0000e606_1._6_1_ = s_SY099_Ignoring__000054c9[7];
        DAT_0000e60e = s_SY099_Ignoring__000054c9[8];
        DAT_0000e60e_1._0_1_ = s_SY099_Ignoring__000054c9[9];
        DAT_0000e60e_1._1_1_ = s_SY099_Ignoring__000054c9[10];
        DAT_0000e60e_1._2_1_ = s_SY099_Ignoring__000054c9[0xb];
        DAT_0000e612 = s_SY099_Ignoring__000054c9[0xc];
        DAT_0000e612_1 = s_SY099_Ignoring__000054c9[0xd];
        DAT_0000e614 = s_SY099_Ignoring__000054c9[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4873;
        _memset(&_SystemLD__b_701,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x488d;
        _cob_file_malloc(&_SystemLD__h_SYSTEM_FILE,&_SystemLD__k_SYSTEM_FILE,1,0);
        *_SystemLD__k_SYSTEM_FILE = &_SystemLD__f_565;
        *(undefined4 *)((long)_SystemLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_SystemLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_SystemLD__h_SYSTEM_FILE = "system-file";
        _SystemLD__h_SYSTEM_FILE[1] = &_SystemLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48f3;
        _memset(&_SystemLD__h_SYSTEM_FILE_status,0x30,2);
        _SystemLD__h_SYSTEM_FILE[2] = &_SystemLD__f_638;
        _SystemLD__h_SYSTEM_FILE[3] = &_SystemLD__f_275;
        _SystemLD__h_SYSTEM_FILE[4] = 0;
        _SystemLD__h_SYSTEM_FILE[10] = 0x400;
        _SystemLD__h_SYSTEM_FILE[0xb] = 0x400;
        _SystemLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_SystemLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_SystemLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_SystemLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_SystemLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_SystemLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_SystemLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_SystemLD__h_SYSTEM_FILE + 0xf) = 1;
        _SystemLD__initialized = 1;
      }
      *(int *)(_SystemLD__module + 0x60) = *(int *)(_SystemLD__module + 0x60) + 1;
      local_1000 = 0x14;
      local_1008 = 0x864;
      local_1060 = &local_1008;
      do {
        puVar4 = local_1060 + 2;
        *(undefined4 *)(local_1060 + 3) = 0x10;
        *puVar4 = &LAB_00002936;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27e3;
        _cob_get_environment(&_c_28,&_SystemLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27f6;
        _cob_get_environment(&_c_29,&_SystemLD__f_279);
        if ((_SystemLD__b_280 == ' ') || (_SystemLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2839;
          _cob_display_field(&_SystemLD__f_693,&DAT_00001400,"p",&_c_30);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2861;
          _cob_display_field(&_SystemLD__f_692,0x1000,"pf",&_c_31,&_c_32);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2881;
          _cob_accept_field(&_SystemLD__f_289,0,"p",&_c_33);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004ae0;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x28af;
          _cob_stop_run(_SystemLD__b_2);
        }
        if ((_SystemLD__b_280 == '\\') || (_SystemLD__b_280 == '/')) {
          _SystemLD__b_278 = _SystemLD__b_280;
        }
        piVar1 = (int *)(local_1060 + 3);
        local_1060 = puVar4;
        if (*piVar1 == 0x10) {
                    /* WARNING: Could not recover jumptable at 0x00004ade. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1028 = 0xffffffff;
  }
LAB_00004aa9:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1028;
  }
LAB_00004ae0:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004ae5;
  ___stack_chk_fail();
}


// ========================================
// Function: _SystemLD_module_init
// Address:  00004af0
// ========================================

void _SystemLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "SystemLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:38";
  *(char **)(param_1 + 0x20) = "systemLD.cbl";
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
// Address:  00004c5f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004c65
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00004c6b
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004c71
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004c77
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004c7d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004c83
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004c89
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004c8f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004c95
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004c9b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004c9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004ca1
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ca1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004ca7
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ca7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004cad
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004cb3
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004cb9
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004cbf
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004cc5
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004ccb
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ccb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004cd1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004cd7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004cdd
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004ce3
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ce3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004ce9
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ce9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004cef
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004cf5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004cfb
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004cfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004d01
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004d07
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004d0d
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004d13
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004d19
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004d1f
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004d25
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00004d2b
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004d31
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004d31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004d37
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004d37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007120)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004d3d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004d3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004d43
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004d43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
