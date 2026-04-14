// Ghidra decompiled output for: common_dfltLD.dylib
// Decompiled at: Mon Apr 06 12:48:29 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("dfltLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _dfltLD
// Address:  00000710
// ========================================

void _dfltLD(void)

{
  _dfltLD_(0);
  return;
}


// ========================================
// Function: _dfltLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _dfltLD_(int param_1)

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
        if (_dfltLD__initialized == 0) {
          local_1028 = 0;
          goto LAB_00004c76;
        }
        if ((_dfltLD__module != 0) && (*(int *)(_dfltLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004cad;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4bdb;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_dfltLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4c02;
          _cob_close(_dfltLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c15;
        _cob_file_free(&_dfltLD__h_SYSTEM_FILE,&_dfltLD__k_SYSTEM_FILE);
        __dfltLD__call_ACAS__Sysout = 0;
        __dfltLD__call_MySQL_commit = 0;
        __dfltLD__call_MySQL_rollback = 0;
        __dfltLD__call_dfltMT = 0;
        __dfltLD__call_acas__get__params = 0;
        _dfltLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c62;
        _cob_module_free(&_dfltLD__module);
        _dfltLD__initialized = 0;
      }
      local_1028 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_dfltLD__module,local_1038,0,local_102c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_dfltLD__module + 8) = local_28;
      local_1010 = 0;
      local_1018 = &DAT_000031c8;
      if (_dfltLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31f5;
        _dfltLD_module_init(_dfltLD__module);
        *(undefined8 *)(_dfltLD__module + 0x38) = 0;
        *(undefined **)(_dfltLD__module + 0x40) = &_dfltLD__f_708;
        *(undefined8 *)(_dfltLD__module + 0x48) = 0;
        *(undefined8 *)(_dfltLD__module + 0x98) = 0;
        *(undefined8 *)(_dfltLD__module + 0xa0) = 0;
        *(undefined8 *)(_dfltLD__module + 0xa8) = 0;
        *(undefined8 *)(_dfltLD__module + 0xb0) = 0;
        *(undefined8 *)(_dfltLD__module + 0xc0) = 0;
        *(undefined8 *)(_dfltLD__module + 0xb8) = 0;
        *(undefined8 *)(_dfltLD__module + 200) = 0;
        *(undefined8 *)(_dfltLD__module + 0xd0) = 0;
        *(undefined8 *)(_dfltLD__module + 0xd8) = 0;
        *(undefined8 *)(_dfltLD__module + 0xe0) = 0;
        *(undefined8 *)(_dfltLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32f7;
        _cob_set_cancel(_dfltLD__module);
        _dfltLD__b_2 = 0;
        _dfltLD__b_276 = s_dfltLD__3_02_16__000052af[0];
        _dfltLD__b_276_1._0_1_ = s_dfltLD__3_02_16__000052af[1];
        _dfltLD__b_276_1._1_1_ = s_dfltLD__3_02_16__000052af[2];
        _dfltLD__b_276_1._2_1_ = s_dfltLD__3_02_16__000052af[3];
        _dfltLD__b_276_1._3_1_ = s_dfltLD__3_02_16__000052af[4];
        _dfltLD__b_276_1._4_1_ = s_dfltLD__3_02_16__000052af[5];
        _dfltLD__b_276_1._5_1_ = s_dfltLD__3_02_16__000052af[6];
        _dfltLD__b_276_1._6_1_ = s_dfltLD__3_02_16__000052af[7];
        DAT_00007a78 = s_dfltLD__3_02_16__000052af[8];
        DAT_00007a78_1._0_1_ = s_dfltLD__3_02_16__000052af[9];
        DAT_00007a78_1._1_1_ = s_dfltLD__3_02_16__000052af[10];
        DAT_00007a78_1._2_1_ = s_dfltLD__3_02_16__000052af[0xb];
        DAT_00007a78_1._3_1_ = s_dfltLD__3_02_16__000052af[0xc];
        DAT_00007a78_1._4_1_ = s_dfltLD__3_02_16__000052af[0xd];
        DAT_00007a78_1._5_1_ = s_dfltLD__3_02_16__000052af[0xe];
        DAT_00007a78_1._6_1_ = s_dfltLD__3_02_16__000052af[0xf];
        _dfltLD__b_277 = 0;
        _dfltLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3341;
        _memset(&_dfltLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3357;
        _memset(&_dfltLD__b_280,0x20,500);
        _dfltLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3374;
        _memset(&_dfltLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x338a;
        _memset(&_dfltLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33a0;
        _memset(&_dfltLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33ba;
        _memset(&DAT_000084e4,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33d4;
        _memset(&DAT_000084e8,0x30,6);
        DAT_000084ee = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33f1;
        _memset(&_dfltLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3407;
        _memset(&_dfltLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x341d;
        _memset(&_dfltLD__b_292,0x20,0x144);
        _dfltLD__b_299 = 0x31;
        DAT_000086f1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3445;
        _memset(&DAT_000086f2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3458;
        _memset(&_dfltLD__b_305,0,0x1f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3472;
        _memset(&DAT_0000871f,0x20,0x114);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x348f;
        _memset(&DAT_00008833,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34ac;
        _memset(&DAT_0000883a,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34c9;
        _memset(&DAT_0000883e,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34e6;
        _memset(&DAT_00008843,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3500;
        _memset(&DAT_00008845,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x351d;
        _memset(&DAT_00008847,0x30,2);
        DAT_00008849 = s_ACASDB_000052c0[0];
        DAT_00008849_1._0_1_ = s_ACASDB_000052c0[1];
        DAT_00008849_1._1_1_ = s_ACASDB_000052c0[2];
        DAT_00008849_1._2_1_ = s_ACASDB_000052c0[3];
        DAT_00008849_1._3_1_ = s_ACASDB_000052c0[4];
        DAT_00008849_1._4_1_ = s_ACASDB_000052c0[5];
        DAT_00008849_1._5_1_ = s_ACASDB_000052c0[6];
        DAT_00008849_1._6_1_ = s_ACASDB_000052c0[7];
        DAT_00008851 = s_ACASDB_000052c0[8];
        DAT_00008851_1._0_1_ = s_ACASDB_000052c0[9];
        DAT_00008851_1._1_1_ = s_ACASDB_000052c0[10];
        DAT_00008851_1._2_1_ = s_ACASDB_000052c0[0xb];
        DAT_00008855 = s_ACAS_User_000052cd[0];
        DAT_00008855_1._0_1_ = s_ACAS_User_000052cd[1];
        DAT_00008855_1._1_1_ = s_ACAS_User_000052cd[2];
        DAT_00008855_1._2_1_ = s_ACAS_User_000052cd[3];
        DAT_00008855_1._3_1_ = s_ACAS_User_000052cd[4];
        DAT_00008855_1._4_1_ = s_ACAS_User_000052cd[5];
        DAT_00008855_1._5_1_ = s_ACAS_User_000052cd[6];
        DAT_00008855_1._6_1_ = s_ACAS_User_000052cd[7];
        DAT_0000885d = s_ACAS_User_000052cd[8];
        DAT_0000885d_1._0_1_ = s_ACAS_User_000052cd[9];
        DAT_0000885d_1._1_1_ = s_ACAS_User_000052cd[10];
        DAT_0000885d_1._2_1_ = s_ACAS_User_000052cd[0xb];
        DAT_00008861 = s_PaSsWoRd_000052da[0];
        DAT_00008861_1._0_1_ = s_PaSsWoRd_000052da[1];
        DAT_00008861_1._1_1_ = s_PaSsWoRd_000052da[2];
        DAT_00008861_1._2_1_ = s_PaSsWoRd_000052da[3];
        DAT_00008861_1._3_1_ = s_PaSsWoRd_000052da[4];
        DAT_00008861_1._4_1_ = s_PaSsWoRd_000052da[5];
        DAT_00008861_1._5_1_ = s_PaSsWoRd_000052da[6];
        DAT_00008861_1._6_1_ = s_PaSsWoRd_000052da[7];
        DAT_00008869 = s_PaSsWoRd_000052da[8];
        DAT_00008869_1._0_1_ = s_PaSsWoRd_000052da[9];
        DAT_00008869_1._1_1_ = s_PaSsWoRd_000052da[10];
        DAT_00008869_1._2_1_ = s_PaSsWoRd_000052da[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3588;
        _memset(&DAT_0000886d,0x20,0xb);
        DAT_00008878 = 0x20;
        DAT_00008879 = s_3306_000052e7[0];
        DAT_00008879_1._0_1_ = s_3306_000052e7[1];
        DAT_00008879_1._1_1_ = s_3306_000052e7[2];
        DAT_00008879_1._2_1_ = s_3306_000052e7[3];
        DAT_0000887d = s_3306_000052e7[4];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35c4;
        _memset(&DAT_0000887e,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35e1;
        _memset(&DAT_0000889e,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35fe;
        _memset(&DAT_000088de,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x361b;
        _memset(&DAT_000088e2,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3638;
        _memset(&DAT_00008900,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3655;
        _memset(&DAT_00008909,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3672;
        _memset(&DAT_0000890c,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x368c;
        _memset(&DAT_00008910,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36a9;
        _memset(&DAT_00008920,0x20,0x30);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36c3;
        _memset(&DAT_00008950,0,0x17);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36e0;
        _memset(&DAT_00008967,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36fd;
        _memset(&DAT_00008969,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x371a;
        _memset(&DAT_0000896d,0x20,0x31);
        DAT_0000899e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x373b;
        _memset(&DAT_0000899f,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3758;
        _memset(&DAT_000089a1,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3775;
        _memset(&DAT_000089a8,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3792;
        _memset(&DAT_000089ae,0x30,6);
        DAT_000089b4 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37b6;
        _memset(&DAT_000089b5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37d3;
        _memset(&DAT_000089b8,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37ed;
        _memset(&DAT_000089ca,0,0x2c);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x380a;
        _memset(&DAT_000089f6,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3827;
        _memset(&DAT_000089fb,0x30,2);
        DAT_000089fd = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3848;
        _memset(&DAT_000089fe,0,2);
        DAT_00008a00 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x386c;
        _memset(&DAT_00008a01,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3886;
        _memset(&DAT_00008a10,0,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38a3;
        _memset(&DAT_00008a28,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38c0;
        _memset(&DAT_00008a2e,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38dd;
        _memset(&DAT_00008a33,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38fa;
        _memset(&DAT_00008a37,0x30,2);
        DAT_00008a39 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x391b;
        _memset(&DAT_00008a3a,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3938;
        _memset(&DAT_00008a3c,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3955;
        _memset(&DAT_00008a80,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3972;
        _memset(&DAT_00008a98,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x398f;
        _memset(&DAT_00008aab,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39ac;
        _memset(&DAT_00008abe,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39c9;
        _memset(&DAT_00008ac5,0x20,0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39dc;
        _memset(&_dfltLD__b_563,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39f6;
        _memset(&DAT_00008b04,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a27;
        ___memcpy_chk(&DAT_00008b07,&_dfltLD__b_563,7,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a4a;
        ___memcpy_chk(&DAT_00008b0e,&_dfltLD__b_563,0xe,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a6d;
        ___memcpy_chk(&DAT_00008b1c,&_dfltLD__b_563,0x1c,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a90;
        ___memcpy_chk(&DAT_00008b38,&_dfltLD__b_563,0x38,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ab3;
        ___memcpy_chk(&DAT_00008b70,&_dfltLD__b_563,0x70,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ad9;
        ___memcpy_chk(&DAT_00008be0,&_dfltLD__b_563,7,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aef;
        _memset(&_dfltLD__b_568,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b06;
        _memset(&DAT_00008bf3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b20;
        _memset(&DAT_00008bf7,0x30,2);
        DAT_00008bf9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b41;
        _memset(&DAT_00008bfa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b5b;
        _memset(&DAT_00008c02,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b78;
        _memset(&DAT_00008e0f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b95;
        _memset(&DAT_0000901c,0x20,0x16);
        DAT_00009032 = 0x20;
        DAT_00009033 = 0x30;
        DAT_00009034 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bc7;
        _memset(&DAT_00009035,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3be4;
        _memset(&DAT_00009038,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c01;
        _memset(&DAT_0000903d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c1e;
        _memset(&DAT_0000923d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c3b;
        _memset(&DAT_00009242,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c58;
        _memset(&DAT_00009282,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c75;
        _memset(&DAT_00009369,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c92;
        _memset(&DAT_0000936b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3caf;
        _memset(&DAT_00009372,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ccc;
        _memset(&DAT_0000937e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ce9;
        _memset(&DAT_0000938a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d06;
        _memset(&DAT_00009396,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d23;
        _memset(&DAT_000093b6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d40;
        _memset(&DAT_000093f6,0x20,5);
        DAT_000093fb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d64;
        _memset(&DAT_000093fc,0x30,5);
        _dfltLD__b_639 = s_pretrans_tmp_000052ed[0];
        _dfltLD__b_639_1._0_1_ = s_pretrans_tmp_000052ed[1];
        _dfltLD__b_639_1._1_1_ = s_pretrans_tmp_000052ed[2];
        _dfltLD__b_639_1._2_1_ = s_pretrans_tmp_000052ed[3];
        _dfltLD__b_639_1._3_1_ = s_pretrans_tmp_000052ed[4];
        _dfltLD__b_639_1._4_1_ = s_pretrans_tmp_000052ed[5];
        _dfltLD__b_639_1._5_1_ = s_pretrans_tmp_000052ed[6];
        _dfltLD__b_639_1._6_1_ = s_pretrans_tmp_000052ed[7];
        DAT_00009418 = s_pretrans_tmp_000052ed[8];
        DAT_00009418_1._0_1_ = s_pretrans_tmp_000052ed[9];
        DAT_00009418_1._1_1_ = s_pretrans_tmp_000052ed[10];
        DAT_00009418_1._2_1_ = s_pretrans_tmp_000052ed[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d98;
        _memset(&DAT_0000941c,0x20,0x208);
        DAT_00009624 = s_postrans_tmp_000052fa[0];
        DAT_00009624_1._0_1_ = s_postrans_tmp_000052fa[1];
        DAT_00009624_1._1_1_ = s_postrans_tmp_000052fa[2];
        DAT_00009624_1._2_1_ = s_postrans_tmp_000052fa[3];
        DAT_00009624_1._3_1_ = s_postrans_tmp_000052fa[4];
        DAT_00009624_1._4_1_ = s_postrans_tmp_000052fa[5];
        DAT_00009624_1._5_1_ = s_postrans_tmp_000052fa[6];
        DAT_00009624_1._6_1_ = s_postrans_tmp_000052fa[7];
        DAT_0000962c = s_postrans_tmp_000052fa[8];
        DAT_0000962c_1._0_1_ = s_postrans_tmp_000052fa[9];
        DAT_0000962c_1._1_1_ = s_postrans_tmp_000052fa[10];
        DAT_0000962c_1._2_1_ = s_postrans_tmp_000052fa[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dd3;
        _memset(&DAT_00009630,0x20,0x208);
        DAT_00009838 = s_system_dat_00005307[0];
        DAT_00009838_1._0_1_ = s_system_dat_00005307[1];
        DAT_00009838_1._1_1_ = s_system_dat_00005307[2];
        DAT_00009838_1._2_1_ = s_system_dat_00005307[3];
        DAT_00009838_1._3_1_ = s_system_dat_00005307[4];
        DAT_00009838_1._4_1_ = s_system_dat_00005307[5];
        DAT_00009838_1._5_1_ = s_system_dat_00005307[6];
        DAT_00009838_1._6_1_ = s_system_dat_00005307[7];
        DAT_00009840 = s_system_dat_00005307[8];
        DAT_00009840_1 = s_system_dat_00005307[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e10;
        _memset(&DAT_00009842,0x20,0x20a);
        DAT_00009a4c = s_archive_dat_00005312[0];
        DAT_00009a4c_1._0_1_ = s_archive_dat_00005312[1];
        DAT_00009a4c_1._1_1_ = s_archive_dat_00005312[2];
        DAT_00009a4c_1._2_1_ = s_archive_dat_00005312[3];
        DAT_00009a4c_1._3_1_ = s_archive_dat_00005312[4];
        DAT_00009a4c_1._4_1_ = s_archive_dat_00005312[5];
        DAT_00009a4c_1._5_1_ = s_archive_dat_00005312[6];
        DAT_00009a4c_1._6_1_ = s_archive_dat_00005312[7];
        DAT_00009a54 = s_archive_dat_00005312[8];
        DAT_00009a54_1 = s_archive_dat_00005312[9];
        DAT_00009a56 = s_archive_dat_00005312[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e59;
        _memset(&DAT_00009a57,0x20,0x209);
        DAT_00009c60 = s_final_dat_0000531e[0];
        DAT_00009c60_1._0_1_ = s_final_dat_0000531e[1];
        DAT_00009c60_1._1_1_ = s_final_dat_0000531e[2];
        DAT_00009c60_1._2_1_ = s_final_dat_0000531e[3];
        DAT_00009c60_1._3_1_ = s_final_dat_0000531e[4];
        DAT_00009c60_1._4_1_ = s_final_dat_0000531e[5];
        DAT_00009c60_1._5_1_ = s_final_dat_0000531e[6];
        DAT_00009c60_1._6_1_ = s_final_dat_0000531e[7];
        DAT_00009c68 = s_final_dat_0000531e[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e94;
        _memset(&DAT_00009c69,0x20,0x20b);
        DAT_00009e74 = s_slautogen_dat_00005328[0];
        DAT_00009e74_1._0_1_ = s_slautogen_dat_00005328[1];
        DAT_00009e74_1._1_1_ = s_slautogen_dat_00005328[2];
        DAT_00009e74_1._2_1_ = s_slautogen_dat_00005328[3];
        DAT_00009e74_1._3_1_ = s_slautogen_dat_00005328[4];
        DAT_00009e74_1._4_1_ = s_slautogen_dat_00005328[5];
        DAT_00009e74_1._5_1_ = s_slautogen_dat_00005328[6];
        DAT_00009e74_1._6_1_ = s_slautogen_dat_00005328[7];
        DAT_00009e7c = s_slautogen_dat_00005328[8];
        DAT_00009e7c_1._0_1_ = s_slautogen_dat_00005328[9];
        DAT_00009e7c_1._1_1_ = s_slautogen_dat_00005328[10];
        DAT_00009e7c_1._2_1_ = s_slautogen_dat_00005328[0xb];
        DAT_00009e80 = s_slautogen_dat_00005328[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3edb;
        _memset(&DAT_00009e81,0x20,0x207);
        DAT_0000a088 = s_ledger_dat_00005336[0];
        DAT_0000a088_1._0_1_ = s_ledger_dat_00005336[1];
        DAT_0000a088_1._1_1_ = s_ledger_dat_00005336[2];
        DAT_0000a088_1._2_1_ = s_ledger_dat_00005336[3];
        DAT_0000a088_1._3_1_ = s_ledger_dat_00005336[4];
        DAT_0000a088_1._4_1_ = s_ledger_dat_00005336[5];
        DAT_0000a088_1._5_1_ = s_ledger_dat_00005336[6];
        DAT_0000a088_1._6_1_ = s_ledger_dat_00005336[7];
        DAT_0000a090 = s_ledger_dat_00005336[8];
        DAT_0000a090_1 = s_ledger_dat_00005336[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f18;
        _memset(&DAT_0000a092,0x20,0x20a);
        DAT_0000a29c = s_posting_dat_00005341[0];
        DAT_0000a29c_1._0_1_ = s_posting_dat_00005341[1];
        DAT_0000a29c_1._1_1_ = s_posting_dat_00005341[2];
        DAT_0000a29c_1._2_1_ = s_posting_dat_00005341[3];
        DAT_0000a29c_1._3_1_ = s_posting_dat_00005341[4];
        DAT_0000a29c_1._4_1_ = s_posting_dat_00005341[5];
        DAT_0000a29c_1._5_1_ = s_posting_dat_00005341[6];
        DAT_0000a29c_1._6_1_ = s_posting_dat_00005341[7];
        DAT_0000a2a4 = s_posting_dat_00005341[8];
        DAT_0000a2a4_1 = s_posting_dat_00005341[9];
        DAT_0000a2a6 = s_posting_dat_00005341[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f61;
        _memset(&DAT_0000a2a7,0x20,0x209);
        DAT_0000a4b0 = s_batch_dat_0000534d[0];
        DAT_0000a4b0_1._0_1_ = s_batch_dat_0000534d[1];
        DAT_0000a4b0_1._1_1_ = s_batch_dat_0000534d[2];
        DAT_0000a4b0_1._2_1_ = s_batch_dat_0000534d[3];
        DAT_0000a4b0_1._3_1_ = s_batch_dat_0000534d[4];
        DAT_0000a4b0_1._4_1_ = s_batch_dat_0000534d[5];
        DAT_0000a4b0_1._5_1_ = s_batch_dat_0000534d[6];
        DAT_0000a4b0_1._6_1_ = s_batch_dat_0000534d[7];
        DAT_0000a4b8 = s_batch_dat_0000534d[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f9c;
        _memset(&DAT_0000a4b9,0x20,0x20b);
        DAT_0000a6c4 = s_postings2irs_dat_00005357[0];
        DAT_0000a6c4_1._0_1_ = s_postings2irs_dat_00005357[1];
        DAT_0000a6c4_1._1_1_ = s_postings2irs_dat_00005357[2];
        DAT_0000a6c4_1._2_1_ = s_postings2irs_dat_00005357[3];
        DAT_0000a6c4_1._3_1_ = s_postings2irs_dat_00005357[4];
        DAT_0000a6c4_1._4_1_ = s_postings2irs_dat_00005357[5];
        DAT_0000a6c4_1._5_1_ = s_postings2irs_dat_00005357[6];
        DAT_0000a6c4_1._6_1_ = s_postings2irs_dat_00005357[7];
        DAT_0000a6cc = s_postings2irs_dat_00005357[8];
        DAT_0000a6cc_1._0_1_ = s_postings2irs_dat_00005357[9];
        DAT_0000a6cc_1._1_1_ = s_postings2irs_dat_00005357[10];
        DAT_0000a6cc_1._2_1_ = s_postings2irs_dat_00005357[0xb];
        DAT_0000a6cc_1._3_1_ = s_postings2irs_dat_00005357[0xc];
        DAT_0000a6cc_1._4_1_ = s_postings2irs_dat_00005357[0xd];
        DAT_0000a6cc_1._5_1_ = s_postings2irs_dat_00005357[0xe];
        DAT_0000a6cc_1._6_1_ = s_postings2irs_dat_00005357[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fd9;
        _memset(&DAT_0000a6d4,0x20,0x204);
        DAT_0000a8d8 = s_tmp_stock_dat_00005368[0];
        DAT_0000a8d8_1._0_1_ = s_tmp_stock_dat_00005368[1];
        DAT_0000a8d8_1._1_1_ = s_tmp_stock_dat_00005368[2];
        DAT_0000a8d8_1._2_1_ = s_tmp_stock_dat_00005368[3];
        DAT_0000a8d8_1._3_1_ = s_tmp_stock_dat_00005368[4];
        DAT_0000a8d8_1._4_1_ = s_tmp_stock_dat_00005368[5];
        DAT_0000a8d8_1._5_1_ = s_tmp_stock_dat_00005368[6];
        DAT_0000a8d8_1._6_1_ = s_tmp_stock_dat_00005368[7];
        DAT_0000a8e0 = s_tmp_stock_dat_00005368[8];
        DAT_0000a8e0_1._0_1_ = s_tmp_stock_dat_00005368[9];
        DAT_0000a8e0_1._1_1_ = s_tmp_stock_dat_00005368[10];
        DAT_0000a8e0_1._2_1_ = s_tmp_stock_dat_00005368[0xb];
        DAT_0000a8e4 = s_tmp_stock_dat_00005368[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4020;
        _memset(&DAT_0000a8e5,0x20,0x207);
        DAT_0000aaec = s_staudit_dat_00005376[0];
        DAT_0000aaec_1._0_1_ = s_staudit_dat_00005376[1];
        DAT_0000aaec_1._1_1_ = s_staudit_dat_00005376[2];
        DAT_0000aaec_1._2_1_ = s_staudit_dat_00005376[3];
        DAT_0000aaec_1._3_1_ = s_staudit_dat_00005376[4];
        DAT_0000aaec_1._4_1_ = s_staudit_dat_00005376[5];
        DAT_0000aaec_1._5_1_ = s_staudit_dat_00005376[6];
        DAT_0000aaec_1._6_1_ = s_staudit_dat_00005376[7];
        DAT_0000aaf4 = s_staudit_dat_00005376[8];
        DAT_0000aaf4_1 = s_staudit_dat_00005376[9];
        DAT_0000aaf6 = s_staudit_dat_00005376[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4069;
        _memset(&DAT_0000aaf7,0x20,0x209);
        DAT_0000ad00 = s_stockctl_dat_00005382[0];
        DAT_0000ad00_1._0_1_ = s_stockctl_dat_00005382[1];
        DAT_0000ad00_1._1_1_ = s_stockctl_dat_00005382[2];
        DAT_0000ad00_1._2_1_ = s_stockctl_dat_00005382[3];
        DAT_0000ad00_1._3_1_ = s_stockctl_dat_00005382[4];
        DAT_0000ad00_1._4_1_ = s_stockctl_dat_00005382[5];
        DAT_0000ad00_1._5_1_ = s_stockctl_dat_00005382[6];
        DAT_0000ad00_1._6_1_ = s_stockctl_dat_00005382[7];
        DAT_0000ad08 = s_stockctl_dat_00005382[8];
        DAT_0000ad08_1._0_1_ = s_stockctl_dat_00005382[9];
        DAT_0000ad08_1._1_1_ = s_stockctl_dat_00005382[10];
        DAT_0000ad08_1._2_1_ = s_stockctl_dat_00005382[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40a4;
        _memset(&DAT_0000ad0c,0x20,0x208);
        DAT_0000af14 = s_salesled_dat_0000538f[0];
        DAT_0000af14_1._0_1_ = s_salesled_dat_0000538f[1];
        DAT_0000af14_1._1_1_ = s_salesled_dat_0000538f[2];
        DAT_0000af14_1._2_1_ = s_salesled_dat_0000538f[3];
        DAT_0000af14_1._3_1_ = s_salesled_dat_0000538f[4];
        DAT_0000af14_1._4_1_ = s_salesled_dat_0000538f[5];
        DAT_0000af14_1._5_1_ = s_salesled_dat_0000538f[6];
        DAT_0000af14_1._6_1_ = s_salesled_dat_0000538f[7];
        DAT_0000af1c = s_salesled_dat_0000538f[8];
        DAT_0000af1c_1._0_1_ = s_salesled_dat_0000538f[9];
        DAT_0000af1c_1._1_1_ = s_salesled_dat_0000538f[10];
        DAT_0000af1c_1._2_1_ = s_salesled_dat_0000538f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40df;
        _memset(&DAT_0000af20,0x20,0x208);
        DAT_0000b128 = s_value_dat_0000539c[0];
        DAT_0000b128_1._0_1_ = s_value_dat_0000539c[1];
        DAT_0000b128_1._1_1_ = s_value_dat_0000539c[2];
        DAT_0000b128_1._2_1_ = s_value_dat_0000539c[3];
        DAT_0000b128_1._3_1_ = s_value_dat_0000539c[4];
        DAT_0000b128_1._4_1_ = s_value_dat_0000539c[5];
        DAT_0000b128_1._5_1_ = s_value_dat_0000539c[6];
        DAT_0000b128_1._6_1_ = s_value_dat_0000539c[7];
        DAT_0000b130 = s_value_dat_0000539c[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x411a;
        _memset(&DAT_0000b131,0x20,0x20b);
        DAT_0000b33c = s_delivery_dat_000053a6[0];
        DAT_0000b33c_1._0_1_ = s_delivery_dat_000053a6[1];
        DAT_0000b33c_1._1_1_ = s_delivery_dat_000053a6[2];
        DAT_0000b33c_1._2_1_ = s_delivery_dat_000053a6[3];
        DAT_0000b33c_1._3_1_ = s_delivery_dat_000053a6[4];
        DAT_0000b33c_1._4_1_ = s_delivery_dat_000053a6[5];
        DAT_0000b33c_1._5_1_ = s_delivery_dat_000053a6[6];
        DAT_0000b33c_1._6_1_ = s_delivery_dat_000053a6[7];
        DAT_0000b344 = s_delivery_dat_000053a6[8];
        DAT_0000b344_1._0_1_ = s_delivery_dat_000053a6[9];
        DAT_0000b344_1._1_1_ = s_delivery_dat_000053a6[10];
        DAT_0000b344_1._2_1_ = s_delivery_dat_000053a6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4155;
        _memset(&DAT_0000b348,0x20,0x208);
        DAT_0000b550 = s_analysis_dat_000053b3[0];
        DAT_0000b550_1._0_1_ = s_analysis_dat_000053b3[1];
        DAT_0000b550_1._1_1_ = s_analysis_dat_000053b3[2];
        DAT_0000b550_1._2_1_ = s_analysis_dat_000053b3[3];
        DAT_0000b550_1._3_1_ = s_analysis_dat_000053b3[4];
        DAT_0000b550_1._4_1_ = s_analysis_dat_000053b3[5];
        DAT_0000b550_1._5_1_ = s_analysis_dat_000053b3[6];
        DAT_0000b550_1._6_1_ = s_analysis_dat_000053b3[7];
        DAT_0000b558 = s_analysis_dat_000053b3[8];
        DAT_0000b558_1._0_1_ = s_analysis_dat_000053b3[9];
        DAT_0000b558_1._1_1_ = s_analysis_dat_000053b3[10];
        DAT_0000b558_1._2_1_ = s_analysis_dat_000053b3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4190;
        _memset(&DAT_0000b55c,0x20,0x208);
        DAT_0000b764 = s_invoice_dat_000053c0[0];
        DAT_0000b764_1._0_1_ = s_invoice_dat_000053c0[1];
        DAT_0000b764_1._1_1_ = s_invoice_dat_000053c0[2];
        DAT_0000b764_1._2_1_ = s_invoice_dat_000053c0[3];
        DAT_0000b764_1._3_1_ = s_invoice_dat_000053c0[4];
        DAT_0000b764_1._4_1_ = s_invoice_dat_000053c0[5];
        DAT_0000b764_1._5_1_ = s_invoice_dat_000053c0[6];
        DAT_0000b764_1._6_1_ = s_invoice_dat_000053c0[7];
        DAT_0000b76c = s_invoice_dat_000053c0[8];
        DAT_0000b76c_1 = s_invoice_dat_000053c0[9];
        DAT_0000b76e = s_invoice_dat_000053c0[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41d9;
        _memset(&DAT_0000b76f,0x20,0x209);
        DAT_0000b978 = s_delinvno_dat_000053cc[0];
        DAT_0000b978_1._0_1_ = s_delinvno_dat_000053cc[1];
        DAT_0000b978_1._1_1_ = s_delinvno_dat_000053cc[2];
        DAT_0000b978_1._2_1_ = s_delinvno_dat_000053cc[3];
        DAT_0000b978_1._3_1_ = s_delinvno_dat_000053cc[4];
        DAT_0000b978_1._4_1_ = s_delinvno_dat_000053cc[5];
        DAT_0000b978_1._5_1_ = s_delinvno_dat_000053cc[6];
        DAT_0000b978_1._6_1_ = s_delinvno_dat_000053cc[7];
        DAT_0000b980 = s_delinvno_dat_000053cc[8];
        DAT_0000b980_1._0_1_ = s_delinvno_dat_000053cc[9];
        DAT_0000b980_1._1_1_ = s_delinvno_dat_000053cc[10];
        DAT_0000b980_1._2_1_ = s_delinvno_dat_000053cc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4214;
        _memset(&DAT_0000b984,0x20,0x208);
        DAT_0000bb8c = s_openitm2_dat_000053d9[0];
        DAT_0000bb8c_1._0_1_ = s_openitm2_dat_000053d9[1];
        DAT_0000bb8c_1._1_1_ = s_openitm2_dat_000053d9[2];
        DAT_0000bb8c_1._2_1_ = s_openitm2_dat_000053d9[3];
        DAT_0000bb8c_1._3_1_ = s_openitm2_dat_000053d9[4];
        DAT_0000bb8c_1._4_1_ = s_openitm2_dat_000053d9[5];
        DAT_0000bb8c_1._5_1_ = s_openitm2_dat_000053d9[6];
        DAT_0000bb8c_1._6_1_ = s_openitm2_dat_000053d9[7];
        DAT_0000bb94 = s_openitm2_dat_000053d9[8];
        DAT_0000bb94_1._0_1_ = s_openitm2_dat_000053d9[9];
        DAT_0000bb94_1._1_1_ = s_openitm2_dat_000053d9[10];
        DAT_0000bb94_1._2_1_ = s_openitm2_dat_000053d9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x424f;
        _memset(&DAT_0000bb98,0x20,0x208);
        DAT_0000bda0 = s_openitm3_dat_000053e6[0];
        DAT_0000bda0_1._0_1_ = s_openitm3_dat_000053e6[1];
        DAT_0000bda0_1._1_1_ = s_openitm3_dat_000053e6[2];
        DAT_0000bda0_1._2_1_ = s_openitm3_dat_000053e6[3];
        DAT_0000bda0_1._3_1_ = s_openitm3_dat_000053e6[4];
        DAT_0000bda0_1._4_1_ = s_openitm3_dat_000053e6[5];
        DAT_0000bda0_1._5_1_ = s_openitm3_dat_000053e6[6];
        DAT_0000bda0_1._6_1_ = s_openitm3_dat_000053e6[7];
        DAT_0000bda8 = s_openitm3_dat_000053e6[8];
        DAT_0000bda8_1._0_1_ = s_openitm3_dat_000053e6[9];
        DAT_0000bda8_1._1_1_ = s_openitm3_dat_000053e6[10];
        DAT_0000bda8_1._2_1_ = s_openitm3_dat_000053e6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x428a;
        _memset(&DAT_0000bdac,0x20,0x208);
        DAT_0000bfb4 = s_oisort_wrk_000053f3[0];
        DAT_0000bfb4_1._0_1_ = s_oisort_wrk_000053f3[1];
        DAT_0000bfb4_1._1_1_ = s_oisort_wrk_000053f3[2];
        DAT_0000bfb4_1._2_1_ = s_oisort_wrk_000053f3[3];
        DAT_0000bfb4_1._3_1_ = s_oisort_wrk_000053f3[4];
        DAT_0000bfb4_1._4_1_ = s_oisort_wrk_000053f3[5];
        DAT_0000bfb4_1._5_1_ = s_oisort_wrk_000053f3[6];
        DAT_0000bfb4_1._6_1_ = s_oisort_wrk_000053f3[7];
        DAT_0000bfbc = s_oisort_wrk_000053f3[8];
        DAT_0000bfbc_1 = s_oisort_wrk_000053f3[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42c7;
        _memset(&DAT_0000bfbe,0x20,0x20a);
        DAT_0000c1c8 = s_work_tmp_000053fe[0];
        DAT_0000c1c8_1._0_1_ = s_work_tmp_000053fe[1];
        DAT_0000c1c8_1._1_1_ = s_work_tmp_000053fe[2];
        DAT_0000c1c8_1._2_1_ = s_work_tmp_000053fe[3];
        DAT_0000c1c8_1._3_1_ = s_work_tmp_000053fe[4];
        DAT_0000c1c8_1._4_1_ = s_work_tmp_000053fe[5];
        DAT_0000c1c8_1._5_1_ = s_work_tmp_000053fe[6];
        DAT_0000c1c8_1._6_1_ = s_work_tmp_000053fe[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42f6;
        _memset(&DAT_0000c1d0,0x20,0x20c);
        DAT_0000c3dc = s_purchled_dat_00005407[0];
        DAT_0000c3dc_1._0_1_ = s_purchled_dat_00005407[1];
        DAT_0000c3dc_1._1_1_ = s_purchled_dat_00005407[2];
        DAT_0000c3dc_1._2_1_ = s_purchled_dat_00005407[3];
        DAT_0000c3dc_1._3_1_ = s_purchled_dat_00005407[4];
        DAT_0000c3dc_1._4_1_ = s_purchled_dat_00005407[5];
        DAT_0000c3dc_1._5_1_ = s_purchled_dat_00005407[6];
        DAT_0000c3dc_1._6_1_ = s_purchled_dat_00005407[7];
        DAT_0000c3e4 = s_purchled_dat_00005407[8];
        DAT_0000c3e4_1._0_1_ = s_purchled_dat_00005407[9];
        DAT_0000c3e4_1._1_1_ = s_purchled_dat_00005407[10];
        DAT_0000c3e4_1._2_1_ = s_purchled_dat_00005407[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4331;
        _memset(&DAT_0000c3e8,0x20,0x208);
        DAT_0000c5f0 = s_delfolio_dat_00005414[0];
        DAT_0000c5f0_1._0_1_ = s_delfolio_dat_00005414[1];
        DAT_0000c5f0_1._1_1_ = s_delfolio_dat_00005414[2];
        DAT_0000c5f0_1._2_1_ = s_delfolio_dat_00005414[3];
        DAT_0000c5f0_1._3_1_ = s_delfolio_dat_00005414[4];
        DAT_0000c5f0_1._4_1_ = s_delfolio_dat_00005414[5];
        DAT_0000c5f0_1._5_1_ = s_delfolio_dat_00005414[6];
        DAT_0000c5f0_1._6_1_ = s_delfolio_dat_00005414[7];
        DAT_0000c5f8 = s_delfolio_dat_00005414[8];
        DAT_0000c5f8_1._0_1_ = s_delfolio_dat_00005414[9];
        DAT_0000c5f8_1._1_1_ = s_delfolio_dat_00005414[10];
        DAT_0000c5f8_1._2_1_ = s_delfolio_dat_00005414[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x436c;
        _memset(&DAT_0000c5fc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4389;
        _memset(&DAT_0000c804,0x20,0x214);
        DAT_0000ca18 = s_pinvoice_dat_00005421[0];
        DAT_0000ca18_1._0_1_ = s_pinvoice_dat_00005421[1];
        DAT_0000ca18_1._1_1_ = s_pinvoice_dat_00005421[2];
        DAT_0000ca18_1._2_1_ = s_pinvoice_dat_00005421[3];
        DAT_0000ca18_1._3_1_ = s_pinvoice_dat_00005421[4];
        DAT_0000ca18_1._4_1_ = s_pinvoice_dat_00005421[5];
        DAT_0000ca18_1._5_1_ = s_pinvoice_dat_00005421[6];
        DAT_0000ca18_1._6_1_ = s_pinvoice_dat_00005421[7];
        DAT_0000ca20 = s_pinvoice_dat_00005421[8];
        DAT_0000ca20_1._0_1_ = s_pinvoice_dat_00005421[9];
        DAT_0000ca20_1._1_1_ = s_pinvoice_dat_00005421[10];
        DAT_0000ca20_1._2_1_ = s_pinvoice_dat_00005421[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43c4;
        _memset(&DAT_0000ca24,0x20,0x208);
        DAT_0000cc2c = s_poisort_wrk_0000542e[0];
        DAT_0000cc2c_1._0_1_ = s_poisort_wrk_0000542e[1];
        DAT_0000cc2c_1._1_1_ = s_poisort_wrk_0000542e[2];
        DAT_0000cc2c_1._2_1_ = s_poisort_wrk_0000542e[3];
        DAT_0000cc2c_1._3_1_ = s_poisort_wrk_0000542e[4];
        DAT_0000cc2c_1._4_1_ = s_poisort_wrk_0000542e[5];
        DAT_0000cc2c_1._5_1_ = s_poisort_wrk_0000542e[6];
        DAT_0000cc2c_1._6_1_ = s_poisort_wrk_0000542e[7];
        DAT_0000cc34 = s_poisort_wrk_0000542e[8];
        DAT_0000cc34_1 = s_poisort_wrk_0000542e[9];
        DAT_0000cc36 = s_poisort_wrk_0000542e[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x440d;
        _memset(&DAT_0000cc37,0x20,0x209);
        DAT_0000ce40 = s_openitm4_dat_0000543a[0];
        DAT_0000ce40_1._0_1_ = s_openitm4_dat_0000543a[1];
        DAT_0000ce40_1._1_1_ = s_openitm4_dat_0000543a[2];
        DAT_0000ce40_1._2_1_ = s_openitm4_dat_0000543a[3];
        DAT_0000ce40_1._3_1_ = s_openitm4_dat_0000543a[4];
        DAT_0000ce40_1._4_1_ = s_openitm4_dat_0000543a[5];
        DAT_0000ce40_1._5_1_ = s_openitm4_dat_0000543a[6];
        DAT_0000ce40_1._6_1_ = s_openitm4_dat_0000543a[7];
        DAT_0000ce48 = s_openitm4_dat_0000543a[8];
        DAT_0000ce48_1._0_1_ = s_openitm4_dat_0000543a[9];
        DAT_0000ce48_1._1_1_ = s_openitm4_dat_0000543a[10];
        DAT_0000ce48_1._2_1_ = s_openitm4_dat_0000543a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4448;
        _memset(&DAT_0000ce4c,0x20,0x208);
        DAT_0000d054 = s_openitm5_dat_00005447[0];
        DAT_0000d054_1._0_1_ = s_openitm5_dat_00005447[1];
        DAT_0000d054_1._1_1_ = s_openitm5_dat_00005447[2];
        DAT_0000d054_1._2_1_ = s_openitm5_dat_00005447[3];
        DAT_0000d054_1._3_1_ = s_openitm5_dat_00005447[4];
        DAT_0000d054_1._4_1_ = s_openitm5_dat_00005447[5];
        DAT_0000d054_1._5_1_ = s_openitm5_dat_00005447[6];
        DAT_0000d054_1._6_1_ = s_openitm5_dat_00005447[7];
        DAT_0000d05c = s_openitm5_dat_00005447[8];
        DAT_0000d05c_1._0_1_ = s_openitm5_dat_00005447[9];
        DAT_0000d05c_1._1_1_ = s_openitm5_dat_00005447[10];
        DAT_0000d05c_1._2_1_ = s_openitm5_dat_00005447[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4483;
        _memset(&DAT_0000d060,0x20,0x208);
        DAT_0000d268 = s_plautogen_dat_00005454[0];
        DAT_0000d268_1._0_1_ = s_plautogen_dat_00005454[1];
        DAT_0000d268_1._1_1_ = s_plautogen_dat_00005454[2];
        DAT_0000d268_1._2_1_ = s_plautogen_dat_00005454[3];
        DAT_0000d268_1._3_1_ = s_plautogen_dat_00005454[4];
        DAT_0000d268_1._4_1_ = s_plautogen_dat_00005454[5];
        DAT_0000d268_1._5_1_ = s_plautogen_dat_00005454[6];
        DAT_0000d268_1._6_1_ = s_plautogen_dat_00005454[7];
        DAT_0000d270 = s_plautogen_dat_00005454[8];
        DAT_0000d270_1._0_1_ = s_plautogen_dat_00005454[9];
        DAT_0000d270_1._1_1_ = s_plautogen_dat_00005454[10];
        DAT_0000d270_1._2_1_ = s_plautogen_dat_00005454[0xb];
        DAT_0000d274 = s_plautogen_dat_00005454[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44ca;
        _memset(&DAT_0000d275,0x20,0x207);
        DAT_0000d47c = s_bostkitm_dat_00005462[0];
        DAT_0000d47c_1._0_1_ = s_bostkitm_dat_00005462[1];
        DAT_0000d47c_1._1_1_ = s_bostkitm_dat_00005462[2];
        DAT_0000d47c_1._2_1_ = s_bostkitm_dat_00005462[3];
        DAT_0000d47c_1._3_1_ = s_bostkitm_dat_00005462[4];
        DAT_0000d47c_1._4_1_ = s_bostkitm_dat_00005462[5];
        DAT_0000d47c_1._5_1_ = s_bostkitm_dat_00005462[6];
        DAT_0000d47c_1._6_1_ = s_bostkitm_dat_00005462[7];
        DAT_0000d484 = s_bostkitm_dat_00005462[8];
        DAT_0000d484_1._0_1_ = s_bostkitm_dat_00005462[9];
        DAT_0000d484_1._1_1_ = s_bostkitm_dat_00005462[10];
        DAT_0000d484_1._2_1_ = s_bostkitm_dat_00005462[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4505;
        _memset(&DAT_0000d488,0x20,0x208);
        DAT_0000d690 = s_pay_dat_0000546f[0];
        DAT_0000d690_1._0_1_ = s_pay_dat_0000546f[1];
        DAT_0000d690_1._1_1_ = s_pay_dat_0000546f[2];
        DAT_0000d690_1._2_1_ = s_pay_dat_0000546f[3];
        DAT_0000d694 = s_pay_dat_0000546f[4];
        DAT_0000d694_1 = s_pay_dat_0000546f[5];
        DAT_0000d696 = s_pay_dat_0000546f[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x454c;
        _memset(&DAT_0000d697,0x20,0x20d);
        DAT_0000d8a4 = s_cheque_dat_00005477[0];
        DAT_0000d8a4_1._0_1_ = s_cheque_dat_00005477[1];
        DAT_0000d8a4_1._1_1_ = s_cheque_dat_00005477[2];
        DAT_0000d8a4_1._2_1_ = s_cheque_dat_00005477[3];
        DAT_0000d8a4_1._3_1_ = s_cheque_dat_00005477[4];
        DAT_0000d8a4_1._4_1_ = s_cheque_dat_00005477[5];
        DAT_0000d8a4_1._5_1_ = s_cheque_dat_00005477[6];
        DAT_0000d8a4_1._6_1_ = s_cheque_dat_00005477[7];
        DAT_0000d8ac = s_cheque_dat_00005477[8];
        DAT_0000d8ac_1 = s_cheque_dat_00005477[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4589;
        _memset(&DAT_0000d8ae,0x20,0x20a);
        DAT_0000dab8 = s_irsacnts_dat_00005482[0];
        DAT_0000dab8_1._0_1_ = s_irsacnts_dat_00005482[1];
        DAT_0000dab8_1._1_1_ = s_irsacnts_dat_00005482[2];
        DAT_0000dab8_1._2_1_ = s_irsacnts_dat_00005482[3];
        DAT_0000dab8_1._3_1_ = s_irsacnts_dat_00005482[4];
        DAT_0000dab8_1._4_1_ = s_irsacnts_dat_00005482[5];
        DAT_0000dab8_1._5_1_ = s_irsacnts_dat_00005482[6];
        DAT_0000dab8_1._6_1_ = s_irsacnts_dat_00005482[7];
        DAT_0000dac0 = s_irsacnts_dat_00005482[8];
        DAT_0000dac0_1._0_1_ = s_irsacnts_dat_00005482[9];
        DAT_0000dac0_1._1_1_ = s_irsacnts_dat_00005482[10];
        DAT_0000dac0_1._2_1_ = s_irsacnts_dat_00005482[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45c4;
        _memset(&DAT_0000dac4,0x20,0x208);
        DAT_0000dccc = s_irsdflt_dat_0000548f[0];
        DAT_0000dccc_1._0_1_ = s_irsdflt_dat_0000548f[1];
        DAT_0000dccc_1._1_1_ = s_irsdflt_dat_0000548f[2];
        DAT_0000dccc_1._2_1_ = s_irsdflt_dat_0000548f[3];
        DAT_0000dccc_1._3_1_ = s_irsdflt_dat_0000548f[4];
        DAT_0000dccc_1._4_1_ = s_irsdflt_dat_0000548f[5];
        DAT_0000dccc_1._5_1_ = s_irsdflt_dat_0000548f[6];
        DAT_0000dccc_1._6_1_ = s_irsdflt_dat_0000548f[7];
        DAT_0000dcd4 = s_irsdflt_dat_0000548f[8];
        DAT_0000dcd4_1 = s_irsdflt_dat_0000548f[9];
        DAT_0000dcd6 = s_irsdflt_dat_0000548f[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x460d;
        _memset(&DAT_0000dcd7,0x20,0x209);
        DAT_0000dee0 = s_irspost_dat_0000549b[0];
        DAT_0000dee0_1._0_1_ = s_irspost_dat_0000549b[1];
        DAT_0000dee0_1._1_1_ = s_irspost_dat_0000549b[2];
        DAT_0000dee0_1._2_1_ = s_irspost_dat_0000549b[3];
        DAT_0000dee0_1._3_1_ = s_irspost_dat_0000549b[4];
        DAT_0000dee0_1._4_1_ = s_irspost_dat_0000549b[5];
        DAT_0000dee0_1._5_1_ = s_irspost_dat_0000549b[6];
        DAT_0000dee0_1._6_1_ = s_irspost_dat_0000549b[7];
        DAT_0000dee8 = s_irspost_dat_0000549b[8];
        DAT_0000dee8_1 = s_irspost_dat_0000549b[9];
        DAT_0000deea = s_irspost_dat_0000549b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4656;
        _memset(&DAT_0000deeb,0x20,0x209);
        DAT_0000e0f4 = s_irsfinal_dat_000054a7[0];
        DAT_0000e0f4_1._0_1_ = s_irsfinal_dat_000054a7[1];
        DAT_0000e0f4_1._1_1_ = s_irsfinal_dat_000054a7[2];
        DAT_0000e0f4_1._2_1_ = s_irsfinal_dat_000054a7[3];
        DAT_0000e0f4_1._3_1_ = s_irsfinal_dat_000054a7[4];
        DAT_0000e0f4_1._4_1_ = s_irsfinal_dat_000054a7[5];
        DAT_0000e0f4_1._5_1_ = s_irsfinal_dat_000054a7[6];
        DAT_0000e0f4_1._6_1_ = s_irsfinal_dat_000054a7[7];
        DAT_0000e0fc = s_irsfinal_dat_000054a7[8];
        DAT_0000e0fc_1._0_1_ = s_irsfinal_dat_000054a7[9];
        DAT_0000e0fc_1._1_1_ = s_irsfinal_dat_000054a7[10];
        DAT_0000e0fc_1._2_1_ = s_irsfinal_dat_000054a7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4691;
        _memset(&DAT_0000e100,0x20,0x208);
        DAT_0000e308 = s_postsort_dat_000054b4[0];
        DAT_0000e308_1._0_1_ = s_postsort_dat_000054b4[1];
        DAT_0000e308_1._1_1_ = s_postsort_dat_000054b4[2];
        DAT_0000e308_1._2_1_ = s_postsort_dat_000054b4[3];
        DAT_0000e308_1._3_1_ = s_postsort_dat_000054b4[4];
        DAT_0000e308_1._4_1_ = s_postsort_dat_000054b4[5];
        DAT_0000e308_1._5_1_ = s_postsort_dat_000054b4[6];
        DAT_0000e308_1._6_1_ = s_postsort_dat_000054b4[7];
        DAT_0000e310 = s_postsort_dat_000054b4[8];
        DAT_0000e310_1._0_1_ = s_postsort_dat_000054b4[9];
        DAT_0000e310_1._1_1_ = s_postsort_dat_000054b4[10];
        DAT_0000e310_1._2_1_ = s_postsort_dat_000054b4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46cc;
        _memset(&DAT_0000e314,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46df;
        _cob_move(&_c_39,&_dfltLD__f_682);
        DAT_0000e51e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46fc;
        _memset(&_dfltLD__b_684,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4716;
        _memset(&DAT_0000e538,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4730;
        _memset(&DAT_0000e53b,0x20,0xd);
        _dfltLD__b_692 = s_SY001_System_1_read_err___000054c1[0];
        _dfltLD__b_692_1._0_1_ = s_SY001_System_1_read_err___000054c1[1];
        _dfltLD__b_692_1._1_1_ = s_SY001_System_1_read_err___000054c1[2];
        _dfltLD__b_692_1._2_1_ = s_SY001_System_1_read_err___000054c1[3];
        _dfltLD__b_692_1._3_1_ = s_SY001_System_1_read_err___000054c1[4];
        _dfltLD__b_692_1._4_1_ = s_SY001_System_1_read_err___000054c1[5];
        _dfltLD__b_692_1._5_1_ = s_SY001_System_1_read_err___000054c1[6];
        _dfltLD__b_692_1._6_1_ = s_SY001_System_1_read_err___000054c1[7];
        DAT_0000e558 = s_SY001_System_1_read_err___000054c1[8];
        DAT_0000e558_1._0_1_ = s_SY001_System_1_read_err___000054c1[9];
        DAT_0000e558_1._1_1_ = s_SY001_System_1_read_err___000054c1[10];
        DAT_0000e558_1._2_1_ = s_SY001_System_1_read_err___000054c1[0xb];
        DAT_0000e558_1._3_1_ = s_SY001_System_1_read_err___000054c1[0xc];
        DAT_0000e558_1._4_1_ = s_SY001_System_1_read_err___000054c1[0xd];
        DAT_0000e558_1._5_1_ = s_SY001_System_1_read_err___000054c1[0xe];
        DAT_0000e558_1._6_1_ = s_SY001_System_1_read_err___000054c1[0xf];
        DAT_0000e560 = s_SY001_System_1_read_err___000054c1[0x10];
        DAT_0000e560_1._0_1_ = s_SY001_System_1_read_err___000054c1[0x11];
        DAT_0000e560_1._1_1_ = s_SY001_System_1_read_err___000054c1[0x12];
        DAT_0000e560_1._2_1_ = s_SY001_System_1_read_err___000054c1[0x13];
        DAT_0000e560_1._3_1_ = s_SY001_System_1_read_err___000054c1[0x14];
        DAT_0000e560_1._4_1_ = s_SY001_System_1_read_err___000054c1[0x15];
        DAT_0000e560_1._5_1_ = s_SY001_System_1_read_err___000054c1[0x16];
        DAT_0000e560_1._6_1_ = s_SY001_System_1_read_err___000054c1[0x17];
        DAT_0000e568 = s_SY001_System_1_read_err___000054c1[0x18];
        DAT_0000e568_1 = s_SY001_System_1_read_err___000054c1[0x19];
        DAT_0000e56a = s_SY001B_System_2_read_err___000054dc[0];
        DAT_0000e56a_1._0_1_ = s_SY001B_System_2_read_err___000054dc[1];
        DAT_0000e56a_1._1_1_ = s_SY001B_System_2_read_err___000054dc[2];
        DAT_0000e56a_1._2_1_ = s_SY001B_System_2_read_err___000054dc[3];
        DAT_0000e56a_1._3_1_ = s_SY001B_System_2_read_err___000054dc[4];
        DAT_0000e56a_1._4_1_ = s_SY001B_System_2_read_err___000054dc[5];
        DAT_0000e56a_1._5_1_ = s_SY001B_System_2_read_err___000054dc[6];
        DAT_0000e56a_1._6_1_ = s_SY001B_System_2_read_err___000054dc[7];
        DAT_0000e572 = s_SY001B_System_2_read_err___000054dc[8];
        DAT_0000e572_1._0_1_ = s_SY001B_System_2_read_err___000054dc[9];
        DAT_0000e572_1._1_1_ = s_SY001B_System_2_read_err___000054dc[10];
        DAT_0000e572_1._2_1_ = s_SY001B_System_2_read_err___000054dc[0xb];
        DAT_0000e572_1._3_1_ = s_SY001B_System_2_read_err___000054dc[0xc];
        DAT_0000e572_1._4_1_ = s_SY001B_System_2_read_err___000054dc[0xd];
        DAT_0000e572_1._5_1_ = s_SY001B_System_2_read_err___000054dc[0xe];
        DAT_0000e572_1._6_1_ = s_SY001B_System_2_read_err___000054dc[0xf];
        DAT_0000e57a = s_SY001B_System_2_read_err___000054dc[0x10];
        DAT_0000e57a_1._0_1_ = s_SY001B_System_2_read_err___000054dc[0x11];
        DAT_0000e57a_1._1_1_ = s_SY001B_System_2_read_err___000054dc[0x12];
        DAT_0000e57a_1._2_1_ = s_SY001B_System_2_read_err___000054dc[0x13];
        DAT_0000e57a_1._3_1_ = s_SY001B_System_2_read_err___000054dc[0x14];
        DAT_0000e57a_1._4_1_ = s_SY001B_System_2_read_err___000054dc[0x15];
        DAT_0000e57a_1._5_1_ = s_SY001B_System_2_read_err___000054dc[0x16];
        DAT_0000e57a_1._6_1_ = s_SY001B_System_2_read_err___000054dc[0x17];
        DAT_0000e582 = s_SY001B_System_2_read_err___000054dc[0x18];
        DAT_0000e582_1 = s_SY001B_System_2_read_err___000054dc[0x19];
        DAT_0000e584 = s_SY001B_System_2_read_err___000054dc[0x1a];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47c8;
        _memcpy(&DAT_0000e585,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47e4;
        _memcpy(&DAT_0000e5c0,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4803;
        _memcpy(&DAT_0000e5fe,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e621 = s_SY008_Note_message___Hit_return_00005597[0];
        DAT_0000e621_1._0_1_ = s_SY008_Note_message___Hit_return_00005597[1];
        DAT_0000e621_1._1_1_ = s_SY008_Note_message___Hit_return_00005597[2];
        DAT_0000e621_1._2_1_ = s_SY008_Note_message___Hit_return_00005597[3];
        DAT_0000e621_1._3_1_ = s_SY008_Note_message___Hit_return_00005597[4];
        DAT_0000e621_1._4_1_ = s_SY008_Note_message___Hit_return_00005597[5];
        DAT_0000e621_1._5_1_ = s_SY008_Note_message___Hit_return_00005597[6];
        DAT_0000e621_1._6_1_ = s_SY008_Note_message___Hit_return_00005597[7];
        DAT_0000e629 = s_SY008_Note_message___Hit_return_00005597[8];
        DAT_0000e629_1._0_1_ = s_SY008_Note_message___Hit_return_00005597[9];
        DAT_0000e629_1._1_1_ = s_SY008_Note_message___Hit_return_00005597[10];
        DAT_0000e629_1._2_1_ = s_SY008_Note_message___Hit_return_00005597[0xb];
        DAT_0000e629_1._3_1_ = s_SY008_Note_message___Hit_return_00005597[0xc];
        DAT_0000e629_1._4_1_ = s_SY008_Note_message___Hit_return_00005597[0xd];
        DAT_0000e629_1._5_1_ = s_SY008_Note_message___Hit_return_00005597[0xe];
        DAT_0000e629_1._6_1_ = s_SY008_Note_message___Hit_return_00005597[0xf];
        DAT_0000e631 = s_SY008_Note_message___Hit_return_00005597[0x10];
        DAT_0000e631_1._0_1_ = s_SY008_Note_message___Hit_return_00005597[0x11];
        DAT_0000e631_1._1_1_ = s_SY008_Note_message___Hit_return_00005597[0x12];
        DAT_0000e631_1._2_1_ = s_SY008_Note_message___Hit_return_00005597[0x13];
        DAT_0000e631_1._3_1_ = s_SY008_Note_message___Hit_return_00005597[0x14];
        DAT_0000e631_1._4_1_ = s_SY008_Note_message___Hit_return_00005597[0x15];
        DAT_0000e631_1._5_1_ = s_SY008_Note_message___Hit_return_00005597[0x16];
        DAT_0000e631_1._6_1_ = s_SY008_Note_message___Hit_return_00005597[0x17];
        DAT_0000e639 = s_SY008_Note_message___Hit_return_00005597[0x18];
        DAT_0000e639_1._0_1_ = s_SY008_Note_message___Hit_return_00005597[0x19];
        DAT_0000e639_1._1_1_ = s_SY008_Note_message___Hit_return_00005597[0x1a];
        DAT_0000e639_1._2_1_ = s_SY008_Note_message___Hit_return_00005597[0x1b];
        DAT_0000e63d = s_SY008_Note_message___Hit_return_00005597[0x1c];
        DAT_0000e63d_1 = s_SY008_Note_message___Hit_return_00005597[0x1d];
        DAT_0000e63f = s_SY008_Note_message___Hit_return_00005597[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4872;
        _memcpy(&DAT_0000e640,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4891;
        _memcpy(&DAT_0000e675,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e69b = s_SL010_Duplicate_key_s_found___00005614[0];
        DAT_0000e69b_1._0_1_ = s_SL010_Duplicate_key_s_found___00005614[1];
        DAT_0000e69b_1._1_1_ = s_SL010_Duplicate_key_s_found___00005614[2];
        DAT_0000e69b_1._2_1_ = s_SL010_Duplicate_key_s_found___00005614[3];
        DAT_0000e69b_1._3_1_ = s_SL010_Duplicate_key_s_found___00005614[4];
        DAT_0000e69b_1._4_1_ = s_SL010_Duplicate_key_s_found___00005614[5];
        DAT_0000e69b_1._5_1_ = s_SL010_Duplicate_key_s_found___00005614[6];
        DAT_0000e69b_1._6_1_ = s_SL010_Duplicate_key_s_found___00005614[7];
        DAT_0000e6a3 = s_SL010_Duplicate_key_s_found___00005614[8];
        DAT_0000e6a3_1._0_1_ = s_SL010_Duplicate_key_s_found___00005614[9];
        DAT_0000e6a3_1._1_1_ = s_SL010_Duplicate_key_s_found___00005614[10];
        DAT_0000e6a3_1._2_1_ = s_SL010_Duplicate_key_s_found___00005614[0xb];
        DAT_0000e6a3_1._3_1_ = s_SL010_Duplicate_key_s_found___00005614[0xc];
        DAT_0000e6a3_1._4_1_ = s_SL010_Duplicate_key_s_found___00005614[0xd];
        DAT_0000e6a3_1._5_1_ = s_SL010_Duplicate_key_s_found___00005614[0xe];
        DAT_0000e6a3_1._6_1_ = s_SL010_Duplicate_key_s_found___00005614[0xf];
        DAT_0000e6ab = s_SL010_Duplicate_key_s_found___00005614[0x10];
        DAT_0000e6ab_1._0_1_ = s_SL010_Duplicate_key_s_found___00005614[0x11];
        DAT_0000e6ab_1._1_1_ = s_SL010_Duplicate_key_s_found___00005614[0x12];
        DAT_0000e6ab_1._2_1_ = s_SL010_Duplicate_key_s_found___00005614[0x13];
        DAT_0000e6ab_1._3_1_ = s_SL010_Duplicate_key_s_found___00005614[0x14];
        DAT_0000e6ab_1._4_1_ = s_SL010_Duplicate_key_s_found___00005614[0x15];
        DAT_0000e6ab_1._5_1_ = s_SL010_Duplicate_key_s_found___00005614[0x16];
        DAT_0000e6ab_1._6_1_ = s_SL010_Duplicate_key_s_found___00005614[0x17];
        DAT_0000e6b3 = s_SL010_Duplicate_key_s_found___00005614[0x18];
        DAT_0000e6b3_1._0_1_ = s_SL010_Duplicate_key_s_found___00005614[0x19];
        DAT_0000e6b3_1._1_1_ = s_SL010_Duplicate_key_s_found___00005614[0x1a];
        DAT_0000e6b3_1._2_1_ = s_SL010_Duplicate_key_s_found___00005614[0x1b];
        DAT_0000e6b7 = s_SL010_Duplicate_key_s_found___00005614[0x1c];
        DAT_0000e6b7_1 = s_SL010_Duplicate_key_s_found___00005614[0x1d];
        DAT_0000e6b9 = s_SL011_Error_on_dfltMT_processing_00005633[0];
        DAT_0000e6b9_1._0_1_ = s_SL011_Error_on_dfltMT_processing_00005633[1];
        DAT_0000e6b9_1._1_1_ = s_SL011_Error_on_dfltMT_processing_00005633[2];
        DAT_0000e6b9_1._2_1_ = s_SL011_Error_on_dfltMT_processing_00005633[3];
        DAT_0000e6b9_1._3_1_ = s_SL011_Error_on_dfltMT_processing_00005633[4];
        DAT_0000e6b9_1._4_1_ = s_SL011_Error_on_dfltMT_processing_00005633[5];
        DAT_0000e6b9_1._5_1_ = s_SL011_Error_on_dfltMT_processing_00005633[6];
        DAT_0000e6b9_1._6_1_ = s_SL011_Error_on_dfltMT_processing_00005633[7];
        DAT_0000e6c1 = s_SL011_Error_on_dfltMT_processing_00005633[8];
        DAT_0000e6c1_1._0_1_ = s_SL011_Error_on_dfltMT_processing_00005633[9];
        DAT_0000e6c1_1._1_1_ = s_SL011_Error_on_dfltMT_processing_00005633[10];
        DAT_0000e6c1_1._2_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0xb];
        DAT_0000e6c1_1._3_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0xc];
        DAT_0000e6c1_1._4_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0xd];
        DAT_0000e6c1_1._5_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0xe];
        DAT_0000e6c1_1._6_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0xf];
        DAT_0000e6c9 = s_SL011_Error_on_dfltMT_processing_00005633[0x10];
        DAT_0000e6c9_1._0_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0x11];
        DAT_0000e6c9_1._1_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0x12];
        DAT_0000e6c9_1._2_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0x13];
        DAT_0000e6c9_1._3_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0x14];
        DAT_0000e6c9_1._4_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0x15];
        DAT_0000e6c9_1._5_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0x16];
        DAT_0000e6c9_1._6_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0x17];
        DAT_0000e6d1 = s_SL011_Error_on_dfltMT_processing_00005633[0x18];
        DAT_0000e6d1_1._0_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0x19];
        DAT_0000e6d1_1._1_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0x1a];
        DAT_0000e6d1_1._2_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0x1b];
        DAT_0000e6d1_1._3_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0x1c];
        DAT_0000e6d1_1._4_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0x1d];
        DAT_0000e6d1_1._5_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0x1e];
        DAT_0000e6d1_1._6_1_ = s_SL011_Error_on_dfltMT_processing_00005633[0x1f];
        DAT_0000e6d9 = s_SL014_Error_on_writing_table___00005654[0];
        DAT_0000e6d9_1._0_1_ = s_SL014_Error_on_writing_table___00005654[1];
        DAT_0000e6d9_1._1_1_ = s_SL014_Error_on_writing_table___00005654[2];
        DAT_0000e6d9_1._2_1_ = s_SL014_Error_on_writing_table___00005654[3];
        DAT_0000e6d9_1._3_1_ = s_SL014_Error_on_writing_table___00005654[4];
        DAT_0000e6d9_1._4_1_ = s_SL014_Error_on_writing_table___00005654[5];
        DAT_0000e6d9_1._5_1_ = s_SL014_Error_on_writing_table___00005654[6];
        DAT_0000e6d9_1._6_1_ = s_SL014_Error_on_writing_table___00005654[7];
        DAT_0000e6e1 = s_SL014_Error_on_writing_table___00005654[8];
        DAT_0000e6e1_1._0_1_ = s_SL014_Error_on_writing_table___00005654[9];
        DAT_0000e6e1_1._1_1_ = s_SL014_Error_on_writing_table___00005654[10];
        DAT_0000e6e1_1._2_1_ = s_SL014_Error_on_writing_table___00005654[0xb];
        DAT_0000e6e1_1._3_1_ = s_SL014_Error_on_writing_table___00005654[0xc];
        DAT_0000e6e1_1._4_1_ = s_SL014_Error_on_writing_table___00005654[0xd];
        DAT_0000e6e1_1._5_1_ = s_SL014_Error_on_writing_table___00005654[0xe];
        DAT_0000e6e1_1._6_1_ = s_SL014_Error_on_writing_table___00005654[0xf];
        DAT_0000e6e9 = s_SL014_Error_on_writing_table___00005654[0x10];
        DAT_0000e6e9_1._0_1_ = s_SL014_Error_on_writing_table___00005654[0x11];
        DAT_0000e6e9_1._1_1_ = s_SL014_Error_on_writing_table___00005654[0x12];
        DAT_0000e6e9_1._2_1_ = s_SL014_Error_on_writing_table___00005654[0x13];
        DAT_0000e6e9_1._3_1_ = s_SL014_Error_on_writing_table___00005654[0x14];
        DAT_0000e6e9_1._4_1_ = s_SL014_Error_on_writing_table___00005654[0x15];
        DAT_0000e6e9_1._5_1_ = s_SL014_Error_on_writing_table___00005654[0x16];
        DAT_0000e6e9_1._6_1_ = s_SL014_Error_on_writing_table___00005654[0x17];
        DAT_0000e6f1 = s_SL014_Error_on_writing_table___00005654[0x18];
        DAT_0000e6f1_1._0_1_ = s_SL014_Error_on_writing_table___00005654[0x19];
        DAT_0000e6f1_1._1_1_ = s_SL014_Error_on_writing_table___00005654[0x1a];
        DAT_0000e6f1_1._2_1_ = s_SL014_Error_on_writing_table___00005654[0x1b];
        DAT_0000e6f5 = s_SL014_Error_on_writing_table___00005654[0x1c];
        DAT_0000e6f5_1 = s_SL014_Error_on_writing_table___00005654[0x1d];
        DAT_0000e6f7 = s_SL014_Error_on_writing_table___00005654[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x497c;
        _memcpy(&DAT_0000e6f8,"SL015 Error opening Dflt Table =  ",0x22);
        DAT_0000e71a = s_SL018_RDBMS_details___00005697[0];
        DAT_0000e71a_1._0_1_ = s_SL018_RDBMS_details___00005697[1];
        DAT_0000e71a_1._1_1_ = s_SL018_RDBMS_details___00005697[2];
        DAT_0000e71a_1._2_1_ = s_SL018_RDBMS_details___00005697[3];
        DAT_0000e71a_1._3_1_ = s_SL018_RDBMS_details___00005697[4];
        DAT_0000e71a_1._4_1_ = s_SL018_RDBMS_details___00005697[5];
        DAT_0000e71a_1._5_1_ = s_SL018_RDBMS_details___00005697[6];
        DAT_0000e71a_1._6_1_ = s_SL018_RDBMS_details___00005697[7];
        DAT_0000e722 = s_SL018_RDBMS_details___00005697[8];
        DAT_0000e722_1._0_1_ = s_SL018_RDBMS_details___00005697[9];
        DAT_0000e722_1._1_1_ = s_SL018_RDBMS_details___00005697[10];
        DAT_0000e722_1._2_1_ = s_SL018_RDBMS_details___00005697[0xb];
        DAT_0000e722_1._3_1_ = s_SL018_RDBMS_details___00005697[0xc];
        DAT_0000e722_1._4_1_ = s_SL018_RDBMS_details___00005697[0xd];
        DAT_0000e722_1._5_1_ = s_SL018_RDBMS_details___00005697[0xe];
        DAT_0000e722_1._6_1_ = s_SL018_RDBMS_details___00005697[0xf];
        DAT_0000e72a = s_SL018_RDBMS_details___00005697[0x10];
        DAT_0000e72a_1._0_1_ = s_SL018_RDBMS_details___00005697[0x11];
        DAT_0000e72a_1._1_1_ = s_SL018_RDBMS_details___00005697[0x12];
        DAT_0000e72a_1._2_1_ = s_SL018_RDBMS_details___00005697[0x13];
        DAT_0000e72e = s_SL018_RDBMS_details___00005697[0x14];
        DAT_0000e72e_1 = s_SL018_RDBMS_details___00005697[0x15];
        DAT_0000e730 = s_SL097_No_Dflt_file_present_000056ae[0];
        DAT_0000e730_1._0_1_ = s_SL097_No_Dflt_file_present_000056ae[1];
        DAT_0000e730_1._1_1_ = s_SL097_No_Dflt_file_present_000056ae[2];
        DAT_0000e730_1._2_1_ = s_SL097_No_Dflt_file_present_000056ae[3];
        DAT_0000e730_1._3_1_ = s_SL097_No_Dflt_file_present_000056ae[4];
        DAT_0000e730_1._4_1_ = s_SL097_No_Dflt_file_present_000056ae[5];
        DAT_0000e730_1._5_1_ = s_SL097_No_Dflt_file_present_000056ae[6];
        DAT_0000e730_1._6_1_ = s_SL097_No_Dflt_file_present_000056ae[7];
        DAT_0000e738 = s_SL097_No_Dflt_file_present_000056ae[8];
        DAT_0000e738_1._0_1_ = s_SL097_No_Dflt_file_present_000056ae[9];
        DAT_0000e738_1._1_1_ = s_SL097_No_Dflt_file_present_000056ae[10];
        DAT_0000e738_1._2_1_ = s_SL097_No_Dflt_file_present_000056ae[0xb];
        DAT_0000e738_1._3_1_ = s_SL097_No_Dflt_file_present_000056ae[0xc];
        DAT_0000e738_1._4_1_ = s_SL097_No_Dflt_file_present_000056ae[0xd];
        DAT_0000e738_1._5_1_ = s_SL097_No_Dflt_file_present_000056ae[0xe];
        DAT_0000e738_1._6_1_ = s_SL097_No_Dflt_file_present_000056ae[0xf];
        DAT_0000e740 = s_SL097_No_Dflt_file_present_000056ae[0x10];
        DAT_0000e740_1._0_1_ = s_SL097_No_Dflt_file_present_000056ae[0x11];
        DAT_0000e740_1._1_1_ = s_SL097_No_Dflt_file_present_000056ae[0x12];
        DAT_0000e740_1._2_1_ = s_SL097_No_Dflt_file_present_000056ae[0x13];
        DAT_0000e740_1._3_1_ = s_SL097_No_Dflt_file_present_000056ae[0x14];
        DAT_0000e740_1._4_1_ = s_SL097_No_Dflt_file_present_000056ae[0x15];
        DAT_0000e740_1._5_1_ = s_SL097_No_Dflt_file_present_000056ae[0x16];
        DAT_0000e740_1._6_1_ = s_SL097_No_Dflt_file_present_000056ae[0x17];
        DAT_0000e748 = s_SL097_No_Dflt_file_present_000056ae[0x18];
        DAT_0000e748_1._0_1_ = s_SL097_No_Dflt_file_present_000056ae[0x19];
        DAT_0000e748_1._1_1_ = s_SL097_No_Dflt_file_present_000056ae[0x1a];
        DAT_0000e748_1._2_1_ = s_SL097_No_Dflt_file_present_000056ae[0x1b];
        DAT_0000e74c = s_SL097_No_Dflt_file_present_000056ae[0x1c];
        DAT_0000e74c_1 = s_SL097_No_Dflt_file_present_000056ae[0x1d];
        DAT_0000e74e = s_SL099_Ignoring__000056cd[0];
        DAT_0000e74e_1._0_1_ = s_SL099_Ignoring__000056cd[1];
        DAT_0000e74e_1._1_1_ = s_SL099_Ignoring__000056cd[2];
        DAT_0000e74e_1._2_1_ = s_SL099_Ignoring__000056cd[3];
        DAT_0000e74e_1._3_1_ = s_SL099_Ignoring__000056cd[4];
        DAT_0000e74e_1._4_1_ = s_SL099_Ignoring__000056cd[5];
        DAT_0000e74e_1._5_1_ = s_SL099_Ignoring__000056cd[6];
        DAT_0000e74e_1._6_1_ = s_SL099_Ignoring__000056cd[7];
        DAT_0000e756 = s_SL099_Ignoring__000056cd[8];
        DAT_0000e756_1._0_1_ = s_SL099_Ignoring__000056cd[9];
        DAT_0000e756_1._1_1_ = s_SL099_Ignoring__000056cd[10];
        DAT_0000e756_1._2_1_ = s_SL099_Ignoring__000056cd[0xb];
        DAT_0000e75a = s_SL099_Ignoring__000056cd[0xc];
        DAT_0000e75a_1 = s_SL099_Ignoring__000056cd[0xd];
        DAT_0000e75c = s_SL099_Ignoring__000056cd[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a40;
        _memset(&_dfltLD__b_708,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a5a;
        _cob_file_malloc(&_dfltLD__h_SYSTEM_FILE,&_dfltLD__k_SYSTEM_FILE,1,0);
        *_dfltLD__k_SYSTEM_FILE = &_dfltLD__f_570;
        *(undefined4 *)((long)_dfltLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_dfltLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_dfltLD__h_SYSTEM_FILE = "system-file";
        _dfltLD__h_SYSTEM_FILE[1] = &_dfltLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ac0;
        _memset(&_dfltLD__h_SYSTEM_FILE_status,0x30,2);
        _dfltLD__h_SYSTEM_FILE[2] = &_dfltLD__f_643;
        _dfltLD__h_SYSTEM_FILE[3] = &_dfltLD__f_275;
        _dfltLD__h_SYSTEM_FILE[4] = 0;
        _dfltLD__h_SYSTEM_FILE[10] = 0x400;
        _dfltLD__h_SYSTEM_FILE[0xb] = 0x400;
        _dfltLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_dfltLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_dfltLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_dfltLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_dfltLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_dfltLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_dfltLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_dfltLD__h_SYSTEM_FILE + 0xf) = 1;
        _dfltLD__initialized = 1;
      }
      *(int *)(_dfltLD__module + 0x60) = *(int *)(_dfltLD__module + 0x60) + 1;
      local_1000 = 0x14;
      local_1008 = 0x864;
      local_1060 = &local_1008;
      do {
        puVar4 = local_1060 + 2;
        *(undefined4 *)(local_1060 + 3) = 0x10;
        *puVar4 = &LAB_00002960;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x280d;
        _cob_get_environment(&_c_27,&_dfltLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2820;
        _cob_get_environment(&_c_28,&_dfltLD__f_279);
        if ((_dfltLD__b_280 == ' ') || (_dfltLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2863;
          _cob_display_field(&_dfltLD__f_699,&DAT_00001400,"p",&_c_29);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x288b;
          _cob_display_field(&_dfltLD__f_698,0x1000,"pf",&_c_30,&_c_31);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x28ab;
          _cob_accept_field(&_dfltLD__f_289,0,"p",&_c_32);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004cad;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x28d9;
          _cob_stop_run(_dfltLD__b_2);
        }
        if ((_dfltLD__b_280 == '\\') || (_dfltLD__b_280 == '/')) {
          _dfltLD__b_278 = _dfltLD__b_280;
        }
        piVar1 = (int *)(local_1060 + 3);
        local_1060 = puVar4;
        if (*piVar1 == 0x10) {
                    /* WARNING: Could not recover jumptable at 0x00004cab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1028 = 0xffffffff;
  }
LAB_00004c76:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1028;
  }
LAB_00004cad:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004cb2;
  ___stack_chk_fail();
}


// ========================================
// Function: _dfltLD_module_init
// Address:  00004cc0
// ========================================

void _dfltLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "dfltLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:59";
  *(char **)(param_1 + 0x20) = "dfltLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da73;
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
// Address:  00004e2f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00004e35
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004e3b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004e41
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004e47
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004e4d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004e53
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004e59
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004e5f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004e65
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004e6b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004e71
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004e77
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004e7d
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004e83
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004e89
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004e8f
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004e95
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004e9b
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004e9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004ea1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ea1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004ea7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ea7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004ead
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ead. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004eb3
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004eb9
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004ebf
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ebf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004ec5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ec5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004ecb
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ecb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004ed1
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ed1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004ed7
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ed7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004edd
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004edd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004ee3
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ee3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004ee9
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ee9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004eef
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004ef5
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ef5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00004efb
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004efb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004f01
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004f07
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004f07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007120)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004f0d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004f0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004f13
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004f13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
