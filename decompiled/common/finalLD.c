// Ghidra decompiled output for: common_finalLD.dylib
// Decompiled at: Mon Apr 06 12:51:30 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("finalLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _finalLD
// Address:  00000710
// ========================================

void _finalLD(void)

{
  _finalLD_(0);
  return;
}


// ========================================
// Function: _finalLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _finalLD_(int param_1)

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
        if (_finalLD__initialized == 0) {
          local_1028 = 0;
          goto LAB_000044ba;
        }
        if ((_finalLD__module != 0) && (*(int *)(_finalLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_000044f1;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x441f;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_finalLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4446;
          _cob_close(_finalLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4459;
        _cob_file_free(&_finalLD__h_SYSTEM_FILE,&_finalLD__k_SYSTEM_FILE);
        __finalLD__call_ACAS__Sysout = 0;
        __finalLD__call_MySQL_commit = 0;
        __finalLD__call_MySQL_rollback = 0;
        __finalLD__call_finalMT = 0;
        __finalLD__call_acas__get__params = 0;
        _finalLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44a6;
        _cob_module_free(&_finalLD__module);
        _finalLD__initialized = 0;
      }
      local_1028 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_finalLD__module,local_1038,0,local_102c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_finalLD__module + 8) = local_28;
      local_1010 = 0;
      local_1018 = &DAT_00002b4c;
      if (_finalLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b79;
        _finalLD_module_init(_finalLD__module);
        *(undefined8 *)(_finalLD__module + 0x38) = 0;
        *(undefined **)(_finalLD__module + 0x40) = &_finalLD__f_704;
        *(undefined8 *)(_finalLD__module + 0x48) = 0;
        *(undefined8 *)(_finalLD__module + 0x98) = 0;
        *(undefined8 *)(_finalLD__module + 0xa0) = 0;
        *(undefined8 *)(_finalLD__module + 0xa8) = 0;
        *(undefined8 *)(_finalLD__module + 0xb0) = 0;
        *(undefined8 *)(_finalLD__module + 0xc0) = 0;
        *(undefined8 *)(_finalLD__module + 0xb8) = 0;
        *(undefined8 *)(_finalLD__module + 200) = 0;
        *(undefined8 *)(_finalLD__module + 0xd0) = 0;
        *(undefined8 *)(_finalLD__module + 0xd8) = 0;
        *(undefined8 *)(_finalLD__module + 0xe0) = 0;
        *(undefined8 *)(_finalLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2c7b;
        _cob_set_cancel(_finalLD__module);
        _finalLD__b_2 = 0;
        _finalLD__b_276 = s_finalLD__3_02_16__00004ac1[0];
        _finalLD__b_276_1._0_1_ = s_finalLD__3_02_16__00004ac1[1];
        _finalLD__b_276_1._1_1_ = s_finalLD__3_02_16__00004ac1[2];
        _finalLD__b_276_1._2_1_ = s_finalLD__3_02_16__00004ac1[3];
        _finalLD__b_276_1._3_1_ = s_finalLD__3_02_16__00004ac1[4];
        _finalLD__b_276_1._4_1_ = s_finalLD__3_02_16__00004ac1[5];
        _finalLD__b_276_1._5_1_ = s_finalLD__3_02_16__00004ac1[6];
        _finalLD__b_276_1._6_1_ = s_finalLD__3_02_16__00004ac1[7];
        DAT_00007a68 = s_finalLD__3_02_16__00004ac1[8];
        DAT_00007a68_1._0_1_ = s_finalLD__3_02_16__00004ac1[9];
        DAT_00007a68_1._1_1_ = s_finalLD__3_02_16__00004ac1[10];
        DAT_00007a68_1._2_1_ = s_finalLD__3_02_16__00004ac1[0xb];
        DAT_00007a68_1._3_1_ = s_finalLD__3_02_16__00004ac1[0xc];
        DAT_00007a68_1._4_1_ = s_finalLD__3_02_16__00004ac1[0xd];
        DAT_00007a68_1._5_1_ = s_finalLD__3_02_16__00004ac1[0xe];
        DAT_00007a68_1._6_1_ = s_finalLD__3_02_16__00004ac1[0xf];
        DAT_00007a70 = s_finalLD__3_02_16__00004ac1[0x10];
        _finalLD__b_277 = 0;
        _finalLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2cd1;
        _memset(&_finalLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ce7;
        _memset(&_finalLD__b_280,0x20,500);
        _finalLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d04;
        _memset(&_finalLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d1a;
        _memset(&_finalLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d30;
        _memset(&_finalLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d4a;
        _memset(&DAT_000084e4,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d64;
        _memset(&DAT_000084e8,0x30,6);
        DAT_000084ee = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d81;
        _memset(&_finalLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d97;
        _memset(&_finalLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2dad;
        _memset(&_finalLD__b_292,0x20,0x144);
        _finalLD__b_299 = 0x31;
        DAT_000086f1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2dd5;
        _memset(&DAT_000086f2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2de8;
        _memset(&_finalLD__b_305,0,0x1f);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e02;
        _memset(&DAT_0000871f,0x20,0x114);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e1f;
        _memset(&DAT_00008833,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e3c;
        _memset(&DAT_0000883a,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e59;
        _memset(&DAT_0000883e,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e76;
        _memset(&DAT_00008843,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e90;
        _memset(&DAT_00008845,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ead;
        _memset(&DAT_00008847,0x30,2);
        DAT_00008849 = s_ACASDB_00004ad3[0];
        DAT_00008849_1._0_1_ = s_ACASDB_00004ad3[1];
        DAT_00008849_1._1_1_ = s_ACASDB_00004ad3[2];
        DAT_00008849_1._2_1_ = s_ACASDB_00004ad3[3];
        DAT_00008849_1._3_1_ = s_ACASDB_00004ad3[4];
        DAT_00008849_1._4_1_ = s_ACASDB_00004ad3[5];
        DAT_00008849_1._5_1_ = s_ACASDB_00004ad3[6];
        DAT_00008849_1._6_1_ = s_ACASDB_00004ad3[7];
        DAT_00008851 = s_ACASDB_00004ad3[8];
        DAT_00008851_1._0_1_ = s_ACASDB_00004ad3[9];
        DAT_00008851_1._1_1_ = s_ACASDB_00004ad3[10];
        DAT_00008851_1._2_1_ = s_ACASDB_00004ad3[0xb];
        DAT_00008855 = s_ACAS_User_00004ae0[0];
        DAT_00008855_1._0_1_ = s_ACAS_User_00004ae0[1];
        DAT_00008855_1._1_1_ = s_ACAS_User_00004ae0[2];
        DAT_00008855_1._2_1_ = s_ACAS_User_00004ae0[3];
        DAT_00008855_1._3_1_ = s_ACAS_User_00004ae0[4];
        DAT_00008855_1._4_1_ = s_ACAS_User_00004ae0[5];
        DAT_00008855_1._5_1_ = s_ACAS_User_00004ae0[6];
        DAT_00008855_1._6_1_ = s_ACAS_User_00004ae0[7];
        DAT_0000885d = s_ACAS_User_00004ae0[8];
        DAT_0000885d_1._0_1_ = s_ACAS_User_00004ae0[9];
        DAT_0000885d_1._1_1_ = s_ACAS_User_00004ae0[10];
        DAT_0000885d_1._2_1_ = s_ACAS_User_00004ae0[0xb];
        DAT_00008861 = s_PaSsWoRd_00004aed[0];
        DAT_00008861_1._0_1_ = s_PaSsWoRd_00004aed[1];
        DAT_00008861_1._1_1_ = s_PaSsWoRd_00004aed[2];
        DAT_00008861_1._2_1_ = s_PaSsWoRd_00004aed[3];
        DAT_00008861_1._3_1_ = s_PaSsWoRd_00004aed[4];
        DAT_00008861_1._4_1_ = s_PaSsWoRd_00004aed[5];
        DAT_00008861_1._5_1_ = s_PaSsWoRd_00004aed[6];
        DAT_00008861_1._6_1_ = s_PaSsWoRd_00004aed[7];
        DAT_00008869 = s_PaSsWoRd_00004aed[8];
        DAT_00008869_1._0_1_ = s_PaSsWoRd_00004aed[9];
        DAT_00008869_1._1_1_ = s_PaSsWoRd_00004aed[10];
        DAT_00008869_1._2_1_ = s_PaSsWoRd_00004aed[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f18;
        _memset(&DAT_0000886d,0x20,0xb);
        DAT_00008878 = 0x20;
        DAT_00008879 = s_3306_00004afa[0];
        DAT_00008879_1._0_1_ = s_3306_00004afa[1];
        DAT_00008879_1._1_1_ = s_3306_00004afa[2];
        DAT_00008879_1._2_1_ = s_3306_00004afa[3];
        DAT_0000887d = s_3306_00004afa[4];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f54;
        _memset(&DAT_0000887e,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f71;
        _memset(&DAT_0000889e,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f8e;
        _memset(&DAT_000088de,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fab;
        _memset(&DAT_000088e2,0x20,0x1e);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fc8;
        _memset(&DAT_00008900,0x20,9);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2fe5;
        _memset(&DAT_00008909,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3002;
        _memset(&DAT_0000890c,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x301c;
        _memset(&DAT_00008910,0,0x10);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3039;
        _memset(&DAT_00008920,0x20,0x30);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3053;
        _memset(&DAT_00008950,0,0x17);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3070;
        _memset(&DAT_00008967,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x308d;
        _memset(&DAT_00008969,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30aa;
        _memset(&DAT_0000896d,0x20,0x31);
        DAT_0000899e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30cb;
        _memset(&DAT_0000899f,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x30e8;
        _memset(&DAT_000089a1,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3105;
        _memset(&DAT_000089a8,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3122;
        _memset(&DAT_000089ae,0x30,6);
        DAT_000089b4 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3146;
        _memset(&DAT_000089b5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3163;
        _memset(&DAT_000089b8,0x20,0x12);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x317d;
        _memset(&DAT_000089ca,0,0x2c);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x319a;
        _memset(&DAT_000089f6,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31b7;
        _memset(&DAT_000089fb,0x30,2);
        DAT_000089fd = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31d8;
        _memset(&DAT_000089fe,0,2);
        DAT_00008a00 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31fc;
        _memset(&DAT_00008a01,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3216;
        _memset(&DAT_00008a10,0,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3233;
        _memset(&DAT_00008a28,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3250;
        _memset(&DAT_00008a2e,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x326d;
        _memset(&DAT_00008a33,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x328a;
        _memset(&DAT_00008a37,0x30,2);
        DAT_00008a39 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32ab;
        _memset(&DAT_00008a3a,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 13000;
        _memset(&DAT_00008a3c,0x20,0x44);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32e5;
        _memset(&DAT_00008a80,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3302;
        _memset(&DAT_00008a98,0x30,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x331f;
        _memset(&DAT_00008aab,0x20,0x13);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x333c;
        _memset(&DAT_00008abe,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3359;
        _memset(&DAT_00008ac5,0x20,0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x336f;
        _memset(&_finalLD__b_563,0x20,0x1a0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3385;
        _memset(&_finalLD__b_565,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x339c;
        _memset(&DAT_00008ca3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33b6;
        _memset(&DAT_00008ca7,0x30,2);
        DAT_00008ca9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33d7;
        _memset(&DAT_00008caa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33f1;
        _memset(&DAT_00008cb2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x340e;
        _memset(&DAT_00008ebf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x342b;
        _memset(&DAT_000090cc,0x20,0x16);
        DAT_000090e2 = 0x20;
        DAT_000090e3 = 0x30;
        DAT_000090e4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x345d;
        _memset(&DAT_000090e5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x347a;
        _memset(&DAT_000090e8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3497;
        _memset(&DAT_000090ed,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34b4;
        _memset(&DAT_000092ed,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34d1;
        _memset(&DAT_000092f2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34ee;
        _memset(&DAT_00009332,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x350b;
        _memset(&DAT_00009419,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3528;
        _memset(&DAT_0000941b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3545;
        _memset(&DAT_00009422,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3562;
        _memset(&DAT_0000942e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x357f;
        _memset(&DAT_0000943a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x359c;
        _memset(&DAT_00009446,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35b9;
        _memset(&DAT_00009466,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35d6;
        _memset(&DAT_000094a6,0x20,5);
        DAT_000094ab = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35fa;
        _memset(&DAT_000094ac,0x30,5);
        _finalLD__b_636 = s_pretrans_tmp_00004b00[0];
        _finalLD__b_636_1._0_1_ = s_pretrans_tmp_00004b00[1];
        _finalLD__b_636_1._1_1_ = s_pretrans_tmp_00004b00[2];
        _finalLD__b_636_1._2_1_ = s_pretrans_tmp_00004b00[3];
        _finalLD__b_636_1._3_1_ = s_pretrans_tmp_00004b00[4];
        _finalLD__b_636_1._4_1_ = s_pretrans_tmp_00004b00[5];
        _finalLD__b_636_1._5_1_ = s_pretrans_tmp_00004b00[6];
        _finalLD__b_636_1._6_1_ = s_pretrans_tmp_00004b00[7];
        DAT_000094c8 = s_pretrans_tmp_00004b00[8];
        DAT_000094c8_1._0_1_ = s_pretrans_tmp_00004b00[9];
        DAT_000094c8_1._1_1_ = s_pretrans_tmp_00004b00[10];
        DAT_000094c8_1._2_1_ = s_pretrans_tmp_00004b00[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x362e;
        _memset(&DAT_000094cc,0x20,0x208);
        DAT_000096d4 = s_postrans_tmp_00004b0d[0];
        DAT_000096d4_1._0_1_ = s_postrans_tmp_00004b0d[1];
        DAT_000096d4_1._1_1_ = s_postrans_tmp_00004b0d[2];
        DAT_000096d4_1._2_1_ = s_postrans_tmp_00004b0d[3];
        DAT_000096d4_1._3_1_ = s_postrans_tmp_00004b0d[4];
        DAT_000096d4_1._4_1_ = s_postrans_tmp_00004b0d[5];
        DAT_000096d4_1._5_1_ = s_postrans_tmp_00004b0d[6];
        DAT_000096d4_1._6_1_ = s_postrans_tmp_00004b0d[7];
        DAT_000096dc = s_postrans_tmp_00004b0d[8];
        DAT_000096dc_1._0_1_ = s_postrans_tmp_00004b0d[9];
        DAT_000096dc_1._1_1_ = s_postrans_tmp_00004b0d[10];
        DAT_000096dc_1._2_1_ = s_postrans_tmp_00004b0d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3669;
        _memset(&DAT_000096e0,0x20,0x208);
        DAT_000098e8 = s_system_dat_00004b1a[0];
        DAT_000098e8_1._0_1_ = s_system_dat_00004b1a[1];
        DAT_000098e8_1._1_1_ = s_system_dat_00004b1a[2];
        DAT_000098e8_1._2_1_ = s_system_dat_00004b1a[3];
        DAT_000098e8_1._3_1_ = s_system_dat_00004b1a[4];
        DAT_000098e8_1._4_1_ = s_system_dat_00004b1a[5];
        DAT_000098e8_1._5_1_ = s_system_dat_00004b1a[6];
        DAT_000098e8_1._6_1_ = s_system_dat_00004b1a[7];
        DAT_000098f0 = s_system_dat_00004b1a[8];
        DAT_000098f0_1 = s_system_dat_00004b1a[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36a6;
        _memset(&DAT_000098f2,0x20,0x20a);
        DAT_00009afc = s_archive_dat_00004b25[0];
        DAT_00009afc_1._0_1_ = s_archive_dat_00004b25[1];
        DAT_00009afc_1._1_1_ = s_archive_dat_00004b25[2];
        DAT_00009afc_1._2_1_ = s_archive_dat_00004b25[3];
        DAT_00009afc_1._3_1_ = s_archive_dat_00004b25[4];
        DAT_00009afc_1._4_1_ = s_archive_dat_00004b25[5];
        DAT_00009afc_1._5_1_ = s_archive_dat_00004b25[6];
        DAT_00009afc_1._6_1_ = s_archive_dat_00004b25[7];
        DAT_00009b04 = s_archive_dat_00004b25[8];
        DAT_00009b04_1 = s_archive_dat_00004b25[9];
        DAT_00009b06 = s_archive_dat_00004b25[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36ef;
        _memset(&DAT_00009b07,0x20,0x209);
        DAT_00009d10 = s_final_dat_00004b31[0];
        DAT_00009d10_1._0_1_ = s_final_dat_00004b31[1];
        DAT_00009d10_1._1_1_ = s_final_dat_00004b31[2];
        DAT_00009d10_1._2_1_ = s_final_dat_00004b31[3];
        DAT_00009d10_1._3_1_ = s_final_dat_00004b31[4];
        DAT_00009d10_1._4_1_ = s_final_dat_00004b31[5];
        DAT_00009d10_1._5_1_ = s_final_dat_00004b31[6];
        DAT_00009d10_1._6_1_ = s_final_dat_00004b31[7];
        DAT_00009d18 = s_final_dat_00004b31[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x372a;
        _memset(&DAT_00009d19,0x20,0x20b);
        DAT_00009f24 = s_slautogen_dat_00004b3b[0];
        DAT_00009f24_1._0_1_ = s_slautogen_dat_00004b3b[1];
        DAT_00009f24_1._1_1_ = s_slautogen_dat_00004b3b[2];
        DAT_00009f24_1._2_1_ = s_slautogen_dat_00004b3b[3];
        DAT_00009f24_1._3_1_ = s_slautogen_dat_00004b3b[4];
        DAT_00009f24_1._4_1_ = s_slautogen_dat_00004b3b[5];
        DAT_00009f24_1._5_1_ = s_slautogen_dat_00004b3b[6];
        DAT_00009f24_1._6_1_ = s_slautogen_dat_00004b3b[7];
        DAT_00009f2c = s_slautogen_dat_00004b3b[8];
        DAT_00009f2c_1._0_1_ = s_slautogen_dat_00004b3b[9];
        DAT_00009f2c_1._1_1_ = s_slautogen_dat_00004b3b[10];
        DAT_00009f2c_1._2_1_ = s_slautogen_dat_00004b3b[0xb];
        DAT_00009f30 = s_slautogen_dat_00004b3b[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3771;
        _memset(&DAT_00009f31,0x20,0x207);
        DAT_0000a138 = s_ledger_dat_00004b49[0];
        DAT_0000a138_1._0_1_ = s_ledger_dat_00004b49[1];
        DAT_0000a138_1._1_1_ = s_ledger_dat_00004b49[2];
        DAT_0000a138_1._2_1_ = s_ledger_dat_00004b49[3];
        DAT_0000a138_1._3_1_ = s_ledger_dat_00004b49[4];
        DAT_0000a138_1._4_1_ = s_ledger_dat_00004b49[5];
        DAT_0000a138_1._5_1_ = s_ledger_dat_00004b49[6];
        DAT_0000a138_1._6_1_ = s_ledger_dat_00004b49[7];
        DAT_0000a140 = s_ledger_dat_00004b49[8];
        DAT_0000a140_1 = s_ledger_dat_00004b49[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37ae;
        _memset(&DAT_0000a142,0x20,0x20a);
        DAT_0000a34c = s_posting_dat_00004b54[0];
        DAT_0000a34c_1._0_1_ = s_posting_dat_00004b54[1];
        DAT_0000a34c_1._1_1_ = s_posting_dat_00004b54[2];
        DAT_0000a34c_1._2_1_ = s_posting_dat_00004b54[3];
        DAT_0000a34c_1._3_1_ = s_posting_dat_00004b54[4];
        DAT_0000a34c_1._4_1_ = s_posting_dat_00004b54[5];
        DAT_0000a34c_1._5_1_ = s_posting_dat_00004b54[6];
        DAT_0000a34c_1._6_1_ = s_posting_dat_00004b54[7];
        DAT_0000a354 = s_posting_dat_00004b54[8];
        DAT_0000a354_1 = s_posting_dat_00004b54[9];
        DAT_0000a356 = s_posting_dat_00004b54[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37f7;
        _memset(&DAT_0000a357,0x20,0x209);
        DAT_0000a560 = s_batch_dat_00004b60[0];
        DAT_0000a560_1._0_1_ = s_batch_dat_00004b60[1];
        DAT_0000a560_1._1_1_ = s_batch_dat_00004b60[2];
        DAT_0000a560_1._2_1_ = s_batch_dat_00004b60[3];
        DAT_0000a560_1._3_1_ = s_batch_dat_00004b60[4];
        DAT_0000a560_1._4_1_ = s_batch_dat_00004b60[5];
        DAT_0000a560_1._5_1_ = s_batch_dat_00004b60[6];
        DAT_0000a560_1._6_1_ = s_batch_dat_00004b60[7];
        DAT_0000a568 = s_batch_dat_00004b60[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3832;
        _memset(&DAT_0000a569,0x20,0x20b);
        DAT_0000a774 = s_postings2irs_dat_00004b6a[0];
        DAT_0000a774_1._0_1_ = s_postings2irs_dat_00004b6a[1];
        DAT_0000a774_1._1_1_ = s_postings2irs_dat_00004b6a[2];
        DAT_0000a774_1._2_1_ = s_postings2irs_dat_00004b6a[3];
        DAT_0000a774_1._3_1_ = s_postings2irs_dat_00004b6a[4];
        DAT_0000a774_1._4_1_ = s_postings2irs_dat_00004b6a[5];
        DAT_0000a774_1._5_1_ = s_postings2irs_dat_00004b6a[6];
        DAT_0000a774_1._6_1_ = s_postings2irs_dat_00004b6a[7];
        DAT_0000a77c = s_postings2irs_dat_00004b6a[8];
        DAT_0000a77c_1._0_1_ = s_postings2irs_dat_00004b6a[9];
        DAT_0000a77c_1._1_1_ = s_postings2irs_dat_00004b6a[10];
        DAT_0000a77c_1._2_1_ = s_postings2irs_dat_00004b6a[0xb];
        DAT_0000a77c_1._3_1_ = s_postings2irs_dat_00004b6a[0xc];
        DAT_0000a77c_1._4_1_ = s_postings2irs_dat_00004b6a[0xd];
        DAT_0000a77c_1._5_1_ = s_postings2irs_dat_00004b6a[0xe];
        DAT_0000a77c_1._6_1_ = s_postings2irs_dat_00004b6a[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x386f;
        _memset(&DAT_0000a784,0x20,0x204);
        DAT_0000a988 = s_tmp_stock_dat_00004b7b[0];
        DAT_0000a988_1._0_1_ = s_tmp_stock_dat_00004b7b[1];
        DAT_0000a988_1._1_1_ = s_tmp_stock_dat_00004b7b[2];
        DAT_0000a988_1._2_1_ = s_tmp_stock_dat_00004b7b[3];
        DAT_0000a988_1._3_1_ = s_tmp_stock_dat_00004b7b[4];
        DAT_0000a988_1._4_1_ = s_tmp_stock_dat_00004b7b[5];
        DAT_0000a988_1._5_1_ = s_tmp_stock_dat_00004b7b[6];
        DAT_0000a988_1._6_1_ = s_tmp_stock_dat_00004b7b[7];
        DAT_0000a990 = s_tmp_stock_dat_00004b7b[8];
        DAT_0000a990_1._0_1_ = s_tmp_stock_dat_00004b7b[9];
        DAT_0000a990_1._1_1_ = s_tmp_stock_dat_00004b7b[10];
        DAT_0000a990_1._2_1_ = s_tmp_stock_dat_00004b7b[0xb];
        DAT_0000a994 = s_tmp_stock_dat_00004b7b[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38b6;
        _memset(&DAT_0000a995,0x20,0x207);
        DAT_0000ab9c = s_staudit_dat_00004b89[0];
        DAT_0000ab9c_1._0_1_ = s_staudit_dat_00004b89[1];
        DAT_0000ab9c_1._1_1_ = s_staudit_dat_00004b89[2];
        DAT_0000ab9c_1._2_1_ = s_staudit_dat_00004b89[3];
        DAT_0000ab9c_1._3_1_ = s_staudit_dat_00004b89[4];
        DAT_0000ab9c_1._4_1_ = s_staudit_dat_00004b89[5];
        DAT_0000ab9c_1._5_1_ = s_staudit_dat_00004b89[6];
        DAT_0000ab9c_1._6_1_ = s_staudit_dat_00004b89[7];
        DAT_0000aba4 = s_staudit_dat_00004b89[8];
        DAT_0000aba4_1 = s_staudit_dat_00004b89[9];
        DAT_0000aba6 = s_staudit_dat_00004b89[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38ff;
        _memset(&DAT_0000aba7,0x20,0x209);
        DAT_0000adb0 = s_stockctl_dat_00004b95[0];
        DAT_0000adb0_1._0_1_ = s_stockctl_dat_00004b95[1];
        DAT_0000adb0_1._1_1_ = s_stockctl_dat_00004b95[2];
        DAT_0000adb0_1._2_1_ = s_stockctl_dat_00004b95[3];
        DAT_0000adb0_1._3_1_ = s_stockctl_dat_00004b95[4];
        DAT_0000adb0_1._4_1_ = s_stockctl_dat_00004b95[5];
        DAT_0000adb0_1._5_1_ = s_stockctl_dat_00004b95[6];
        DAT_0000adb0_1._6_1_ = s_stockctl_dat_00004b95[7];
        DAT_0000adb8 = s_stockctl_dat_00004b95[8];
        DAT_0000adb8_1._0_1_ = s_stockctl_dat_00004b95[9];
        DAT_0000adb8_1._1_1_ = s_stockctl_dat_00004b95[10];
        DAT_0000adb8_1._2_1_ = s_stockctl_dat_00004b95[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x393a;
        _memset(&DAT_0000adbc,0x20,0x208);
        DAT_0000afc4 = s_salesled_dat_00004ba2[0];
        DAT_0000afc4_1._0_1_ = s_salesled_dat_00004ba2[1];
        DAT_0000afc4_1._1_1_ = s_salesled_dat_00004ba2[2];
        DAT_0000afc4_1._2_1_ = s_salesled_dat_00004ba2[3];
        DAT_0000afc4_1._3_1_ = s_salesled_dat_00004ba2[4];
        DAT_0000afc4_1._4_1_ = s_salesled_dat_00004ba2[5];
        DAT_0000afc4_1._5_1_ = s_salesled_dat_00004ba2[6];
        DAT_0000afc4_1._6_1_ = s_salesled_dat_00004ba2[7];
        DAT_0000afcc = s_salesled_dat_00004ba2[8];
        DAT_0000afcc_1._0_1_ = s_salesled_dat_00004ba2[9];
        DAT_0000afcc_1._1_1_ = s_salesled_dat_00004ba2[10];
        DAT_0000afcc_1._2_1_ = s_salesled_dat_00004ba2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3975;
        _memset(&DAT_0000afd0,0x20,0x208);
        DAT_0000b1d8 = s_value_dat_00004baf[0];
        DAT_0000b1d8_1._0_1_ = s_value_dat_00004baf[1];
        DAT_0000b1d8_1._1_1_ = s_value_dat_00004baf[2];
        DAT_0000b1d8_1._2_1_ = s_value_dat_00004baf[3];
        DAT_0000b1d8_1._3_1_ = s_value_dat_00004baf[4];
        DAT_0000b1d8_1._4_1_ = s_value_dat_00004baf[5];
        DAT_0000b1d8_1._5_1_ = s_value_dat_00004baf[6];
        DAT_0000b1d8_1._6_1_ = s_value_dat_00004baf[7];
        DAT_0000b1e0 = s_value_dat_00004baf[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39b0;
        _memset(&DAT_0000b1e1,0x20,0x20b);
        DAT_0000b3ec = s_delivery_dat_00004bb9[0];
        DAT_0000b3ec_1._0_1_ = s_delivery_dat_00004bb9[1];
        DAT_0000b3ec_1._1_1_ = s_delivery_dat_00004bb9[2];
        DAT_0000b3ec_1._2_1_ = s_delivery_dat_00004bb9[3];
        DAT_0000b3ec_1._3_1_ = s_delivery_dat_00004bb9[4];
        DAT_0000b3ec_1._4_1_ = s_delivery_dat_00004bb9[5];
        DAT_0000b3ec_1._5_1_ = s_delivery_dat_00004bb9[6];
        DAT_0000b3ec_1._6_1_ = s_delivery_dat_00004bb9[7];
        DAT_0000b3f4 = s_delivery_dat_00004bb9[8];
        DAT_0000b3f4_1._0_1_ = s_delivery_dat_00004bb9[9];
        DAT_0000b3f4_1._1_1_ = s_delivery_dat_00004bb9[10];
        DAT_0000b3f4_1._2_1_ = s_delivery_dat_00004bb9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39eb;
        _memset(&DAT_0000b3f8,0x20,0x208);
        DAT_0000b600 = s_analysis_dat_00004bc6[0];
        DAT_0000b600_1._0_1_ = s_analysis_dat_00004bc6[1];
        DAT_0000b600_1._1_1_ = s_analysis_dat_00004bc6[2];
        DAT_0000b600_1._2_1_ = s_analysis_dat_00004bc6[3];
        DAT_0000b600_1._3_1_ = s_analysis_dat_00004bc6[4];
        DAT_0000b600_1._4_1_ = s_analysis_dat_00004bc6[5];
        DAT_0000b600_1._5_1_ = s_analysis_dat_00004bc6[6];
        DAT_0000b600_1._6_1_ = s_analysis_dat_00004bc6[7];
        DAT_0000b608 = s_analysis_dat_00004bc6[8];
        DAT_0000b608_1._0_1_ = s_analysis_dat_00004bc6[9];
        DAT_0000b608_1._1_1_ = s_analysis_dat_00004bc6[10];
        DAT_0000b608_1._2_1_ = s_analysis_dat_00004bc6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a26;
        _memset(&DAT_0000b60c,0x20,0x208);
        DAT_0000b814 = s_invoice_dat_00004bd3[0];
        DAT_0000b814_1._0_1_ = s_invoice_dat_00004bd3[1];
        DAT_0000b814_1._1_1_ = s_invoice_dat_00004bd3[2];
        DAT_0000b814_1._2_1_ = s_invoice_dat_00004bd3[3];
        DAT_0000b814_1._3_1_ = s_invoice_dat_00004bd3[4];
        DAT_0000b814_1._4_1_ = s_invoice_dat_00004bd3[5];
        DAT_0000b814_1._5_1_ = s_invoice_dat_00004bd3[6];
        DAT_0000b814_1._6_1_ = s_invoice_dat_00004bd3[7];
        DAT_0000b81c = s_invoice_dat_00004bd3[8];
        DAT_0000b81c_1 = s_invoice_dat_00004bd3[9];
        DAT_0000b81e = s_invoice_dat_00004bd3[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a6f;
        _memset(&DAT_0000b81f,0x20,0x209);
        DAT_0000ba28 = s_delinvno_dat_00004bdf[0];
        DAT_0000ba28_1._0_1_ = s_delinvno_dat_00004bdf[1];
        DAT_0000ba28_1._1_1_ = s_delinvno_dat_00004bdf[2];
        DAT_0000ba28_1._2_1_ = s_delinvno_dat_00004bdf[3];
        DAT_0000ba28_1._3_1_ = s_delinvno_dat_00004bdf[4];
        DAT_0000ba28_1._4_1_ = s_delinvno_dat_00004bdf[5];
        DAT_0000ba28_1._5_1_ = s_delinvno_dat_00004bdf[6];
        DAT_0000ba28_1._6_1_ = s_delinvno_dat_00004bdf[7];
        DAT_0000ba30 = s_delinvno_dat_00004bdf[8];
        DAT_0000ba30_1._0_1_ = s_delinvno_dat_00004bdf[9];
        DAT_0000ba30_1._1_1_ = s_delinvno_dat_00004bdf[10];
        DAT_0000ba30_1._2_1_ = s_delinvno_dat_00004bdf[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aaa;
        _memset(&DAT_0000ba34,0x20,0x208);
        DAT_0000bc3c = s_openitm2_dat_00004bec[0];
        DAT_0000bc3c_1._0_1_ = s_openitm2_dat_00004bec[1];
        DAT_0000bc3c_1._1_1_ = s_openitm2_dat_00004bec[2];
        DAT_0000bc3c_1._2_1_ = s_openitm2_dat_00004bec[3];
        DAT_0000bc3c_1._3_1_ = s_openitm2_dat_00004bec[4];
        DAT_0000bc3c_1._4_1_ = s_openitm2_dat_00004bec[5];
        DAT_0000bc3c_1._5_1_ = s_openitm2_dat_00004bec[6];
        DAT_0000bc3c_1._6_1_ = s_openitm2_dat_00004bec[7];
        DAT_0000bc44 = s_openitm2_dat_00004bec[8];
        DAT_0000bc44_1._0_1_ = s_openitm2_dat_00004bec[9];
        DAT_0000bc44_1._1_1_ = s_openitm2_dat_00004bec[10];
        DAT_0000bc44_1._2_1_ = s_openitm2_dat_00004bec[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ae5;
        _memset(&DAT_0000bc48,0x20,0x208);
        DAT_0000be50 = s_openitm3_dat_00004bf9[0];
        DAT_0000be50_1._0_1_ = s_openitm3_dat_00004bf9[1];
        DAT_0000be50_1._1_1_ = s_openitm3_dat_00004bf9[2];
        DAT_0000be50_1._2_1_ = s_openitm3_dat_00004bf9[3];
        DAT_0000be50_1._3_1_ = s_openitm3_dat_00004bf9[4];
        DAT_0000be50_1._4_1_ = s_openitm3_dat_00004bf9[5];
        DAT_0000be50_1._5_1_ = s_openitm3_dat_00004bf9[6];
        DAT_0000be50_1._6_1_ = s_openitm3_dat_00004bf9[7];
        DAT_0000be58 = s_openitm3_dat_00004bf9[8];
        DAT_0000be58_1._0_1_ = s_openitm3_dat_00004bf9[9];
        DAT_0000be58_1._1_1_ = s_openitm3_dat_00004bf9[10];
        DAT_0000be58_1._2_1_ = s_openitm3_dat_00004bf9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b20;
        _memset(&DAT_0000be5c,0x20,0x208);
        DAT_0000c064 = s_oisort_wrk_00004c06[0];
        DAT_0000c064_1._0_1_ = s_oisort_wrk_00004c06[1];
        DAT_0000c064_1._1_1_ = s_oisort_wrk_00004c06[2];
        DAT_0000c064_1._2_1_ = s_oisort_wrk_00004c06[3];
        DAT_0000c064_1._3_1_ = s_oisort_wrk_00004c06[4];
        DAT_0000c064_1._4_1_ = s_oisort_wrk_00004c06[5];
        DAT_0000c064_1._5_1_ = s_oisort_wrk_00004c06[6];
        DAT_0000c064_1._6_1_ = s_oisort_wrk_00004c06[7];
        DAT_0000c06c = s_oisort_wrk_00004c06[8];
        DAT_0000c06c_1 = s_oisort_wrk_00004c06[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b5d;
        _memset(&DAT_0000c06e,0x20,0x20a);
        DAT_0000c278 = s_work_tmp_00004c11[0];
        DAT_0000c278_1._0_1_ = s_work_tmp_00004c11[1];
        DAT_0000c278_1._1_1_ = s_work_tmp_00004c11[2];
        DAT_0000c278_1._2_1_ = s_work_tmp_00004c11[3];
        DAT_0000c278_1._3_1_ = s_work_tmp_00004c11[4];
        DAT_0000c278_1._4_1_ = s_work_tmp_00004c11[5];
        DAT_0000c278_1._5_1_ = s_work_tmp_00004c11[6];
        DAT_0000c278_1._6_1_ = s_work_tmp_00004c11[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b8c;
        _memset(&DAT_0000c280,0x20,0x20c);
        DAT_0000c48c = s_purchled_dat_00004c1a[0];
        DAT_0000c48c_1._0_1_ = s_purchled_dat_00004c1a[1];
        DAT_0000c48c_1._1_1_ = s_purchled_dat_00004c1a[2];
        DAT_0000c48c_1._2_1_ = s_purchled_dat_00004c1a[3];
        DAT_0000c48c_1._3_1_ = s_purchled_dat_00004c1a[4];
        DAT_0000c48c_1._4_1_ = s_purchled_dat_00004c1a[5];
        DAT_0000c48c_1._5_1_ = s_purchled_dat_00004c1a[6];
        DAT_0000c48c_1._6_1_ = s_purchled_dat_00004c1a[7];
        DAT_0000c494 = s_purchled_dat_00004c1a[8];
        DAT_0000c494_1._0_1_ = s_purchled_dat_00004c1a[9];
        DAT_0000c494_1._1_1_ = s_purchled_dat_00004c1a[10];
        DAT_0000c494_1._2_1_ = s_purchled_dat_00004c1a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bc7;
        _memset(&DAT_0000c498,0x20,0x208);
        DAT_0000c6a0 = s_delfolio_dat_00004c27[0];
        DAT_0000c6a0_1._0_1_ = s_delfolio_dat_00004c27[1];
        DAT_0000c6a0_1._1_1_ = s_delfolio_dat_00004c27[2];
        DAT_0000c6a0_1._2_1_ = s_delfolio_dat_00004c27[3];
        DAT_0000c6a0_1._3_1_ = s_delfolio_dat_00004c27[4];
        DAT_0000c6a0_1._4_1_ = s_delfolio_dat_00004c27[5];
        DAT_0000c6a0_1._5_1_ = s_delfolio_dat_00004c27[6];
        DAT_0000c6a0_1._6_1_ = s_delfolio_dat_00004c27[7];
        DAT_0000c6a8 = s_delfolio_dat_00004c27[8];
        DAT_0000c6a8_1._0_1_ = s_delfolio_dat_00004c27[9];
        DAT_0000c6a8_1._1_1_ = s_delfolio_dat_00004c27[10];
        DAT_0000c6a8_1._2_1_ = s_delfolio_dat_00004c27[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c02;
        _memset(&DAT_0000c6ac,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c1f;
        _memset(&DAT_0000c8b4,0x20,0x214);
        DAT_0000cac8 = s_pinvoice_dat_00004c34[0];
        DAT_0000cac8_1._0_1_ = s_pinvoice_dat_00004c34[1];
        DAT_0000cac8_1._1_1_ = s_pinvoice_dat_00004c34[2];
        DAT_0000cac8_1._2_1_ = s_pinvoice_dat_00004c34[3];
        DAT_0000cac8_1._3_1_ = s_pinvoice_dat_00004c34[4];
        DAT_0000cac8_1._4_1_ = s_pinvoice_dat_00004c34[5];
        DAT_0000cac8_1._5_1_ = s_pinvoice_dat_00004c34[6];
        DAT_0000cac8_1._6_1_ = s_pinvoice_dat_00004c34[7];
        DAT_0000cad0 = s_pinvoice_dat_00004c34[8];
        DAT_0000cad0_1._0_1_ = s_pinvoice_dat_00004c34[9];
        DAT_0000cad0_1._1_1_ = s_pinvoice_dat_00004c34[10];
        DAT_0000cad0_1._2_1_ = s_pinvoice_dat_00004c34[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c5a;
        _memset(&DAT_0000cad4,0x20,0x208);
        DAT_0000ccdc = s_poisort_wrk_00004c41[0];
        DAT_0000ccdc_1._0_1_ = s_poisort_wrk_00004c41[1];
        DAT_0000ccdc_1._1_1_ = s_poisort_wrk_00004c41[2];
        DAT_0000ccdc_1._2_1_ = s_poisort_wrk_00004c41[3];
        DAT_0000ccdc_1._3_1_ = s_poisort_wrk_00004c41[4];
        DAT_0000ccdc_1._4_1_ = s_poisort_wrk_00004c41[5];
        DAT_0000ccdc_1._5_1_ = s_poisort_wrk_00004c41[6];
        DAT_0000ccdc_1._6_1_ = s_poisort_wrk_00004c41[7];
        DAT_0000cce4 = s_poisort_wrk_00004c41[8];
        DAT_0000cce4_1 = s_poisort_wrk_00004c41[9];
        DAT_0000cce6 = s_poisort_wrk_00004c41[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ca3;
        _memset(&DAT_0000cce7,0x20,0x209);
        DAT_0000cef0 = s_openitm4_dat_00004c4d[0];
        DAT_0000cef0_1._0_1_ = s_openitm4_dat_00004c4d[1];
        DAT_0000cef0_1._1_1_ = s_openitm4_dat_00004c4d[2];
        DAT_0000cef0_1._2_1_ = s_openitm4_dat_00004c4d[3];
        DAT_0000cef0_1._3_1_ = s_openitm4_dat_00004c4d[4];
        DAT_0000cef0_1._4_1_ = s_openitm4_dat_00004c4d[5];
        DAT_0000cef0_1._5_1_ = s_openitm4_dat_00004c4d[6];
        DAT_0000cef0_1._6_1_ = s_openitm4_dat_00004c4d[7];
        DAT_0000cef8 = s_openitm4_dat_00004c4d[8];
        DAT_0000cef8_1._0_1_ = s_openitm4_dat_00004c4d[9];
        DAT_0000cef8_1._1_1_ = s_openitm4_dat_00004c4d[10];
        DAT_0000cef8_1._2_1_ = s_openitm4_dat_00004c4d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cde;
        _memset(&DAT_0000cefc,0x20,0x208);
        DAT_0000d104 = s_openitm5_dat_00004c5a[0];
        DAT_0000d104_1._0_1_ = s_openitm5_dat_00004c5a[1];
        DAT_0000d104_1._1_1_ = s_openitm5_dat_00004c5a[2];
        DAT_0000d104_1._2_1_ = s_openitm5_dat_00004c5a[3];
        DAT_0000d104_1._3_1_ = s_openitm5_dat_00004c5a[4];
        DAT_0000d104_1._4_1_ = s_openitm5_dat_00004c5a[5];
        DAT_0000d104_1._5_1_ = s_openitm5_dat_00004c5a[6];
        DAT_0000d104_1._6_1_ = s_openitm5_dat_00004c5a[7];
        DAT_0000d10c = s_openitm5_dat_00004c5a[8];
        DAT_0000d10c_1._0_1_ = s_openitm5_dat_00004c5a[9];
        DAT_0000d10c_1._1_1_ = s_openitm5_dat_00004c5a[10];
        DAT_0000d10c_1._2_1_ = s_openitm5_dat_00004c5a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d19;
        _memset(&DAT_0000d110,0x20,0x208);
        DAT_0000d318 = s_plautogen_dat_00004c67[0];
        DAT_0000d318_1._0_1_ = s_plautogen_dat_00004c67[1];
        DAT_0000d318_1._1_1_ = s_plautogen_dat_00004c67[2];
        DAT_0000d318_1._2_1_ = s_plautogen_dat_00004c67[3];
        DAT_0000d318_1._3_1_ = s_plautogen_dat_00004c67[4];
        DAT_0000d318_1._4_1_ = s_plautogen_dat_00004c67[5];
        DAT_0000d318_1._5_1_ = s_plautogen_dat_00004c67[6];
        DAT_0000d318_1._6_1_ = s_plautogen_dat_00004c67[7];
        DAT_0000d320 = s_plautogen_dat_00004c67[8];
        DAT_0000d320_1._0_1_ = s_plautogen_dat_00004c67[9];
        DAT_0000d320_1._1_1_ = s_plautogen_dat_00004c67[10];
        DAT_0000d320_1._2_1_ = s_plautogen_dat_00004c67[0xb];
        DAT_0000d324 = s_plautogen_dat_00004c67[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d60;
        _memset(&DAT_0000d325,0x20,0x207);
        DAT_0000d52c = s_bostkitm_dat_00004c75[0];
        DAT_0000d52c_1._0_1_ = s_bostkitm_dat_00004c75[1];
        DAT_0000d52c_1._1_1_ = s_bostkitm_dat_00004c75[2];
        DAT_0000d52c_1._2_1_ = s_bostkitm_dat_00004c75[3];
        DAT_0000d52c_1._3_1_ = s_bostkitm_dat_00004c75[4];
        DAT_0000d52c_1._4_1_ = s_bostkitm_dat_00004c75[5];
        DAT_0000d52c_1._5_1_ = s_bostkitm_dat_00004c75[6];
        DAT_0000d52c_1._6_1_ = s_bostkitm_dat_00004c75[7];
        DAT_0000d534 = s_bostkitm_dat_00004c75[8];
        DAT_0000d534_1._0_1_ = s_bostkitm_dat_00004c75[9];
        DAT_0000d534_1._1_1_ = s_bostkitm_dat_00004c75[10];
        DAT_0000d534_1._2_1_ = s_bostkitm_dat_00004c75[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d9b;
        _memset(&DAT_0000d538,0x20,0x208);
        DAT_0000d740 = s_pay_dat_00004c82[0];
        DAT_0000d740_1._0_1_ = s_pay_dat_00004c82[1];
        DAT_0000d740_1._1_1_ = s_pay_dat_00004c82[2];
        DAT_0000d740_1._2_1_ = s_pay_dat_00004c82[3];
        DAT_0000d744 = s_pay_dat_00004c82[4];
        DAT_0000d744_1 = s_pay_dat_00004c82[5];
        DAT_0000d746 = s_pay_dat_00004c82[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3de2;
        _memset(&DAT_0000d747,0x20,0x20d);
        DAT_0000d954 = s_cheque_dat_00004c8a[0];
        DAT_0000d954_1._0_1_ = s_cheque_dat_00004c8a[1];
        DAT_0000d954_1._1_1_ = s_cheque_dat_00004c8a[2];
        DAT_0000d954_1._2_1_ = s_cheque_dat_00004c8a[3];
        DAT_0000d954_1._3_1_ = s_cheque_dat_00004c8a[4];
        DAT_0000d954_1._4_1_ = s_cheque_dat_00004c8a[5];
        DAT_0000d954_1._5_1_ = s_cheque_dat_00004c8a[6];
        DAT_0000d954_1._6_1_ = s_cheque_dat_00004c8a[7];
        DAT_0000d95c = s_cheque_dat_00004c8a[8];
        DAT_0000d95c_1 = s_cheque_dat_00004c8a[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e1f;
        _memset(&DAT_0000d95e,0x20,0x20a);
        DAT_0000db68 = s_irsacnts_dat_00004c95[0];
        DAT_0000db68_1._0_1_ = s_irsacnts_dat_00004c95[1];
        DAT_0000db68_1._1_1_ = s_irsacnts_dat_00004c95[2];
        DAT_0000db68_1._2_1_ = s_irsacnts_dat_00004c95[3];
        DAT_0000db68_1._3_1_ = s_irsacnts_dat_00004c95[4];
        DAT_0000db68_1._4_1_ = s_irsacnts_dat_00004c95[5];
        DAT_0000db68_1._5_1_ = s_irsacnts_dat_00004c95[6];
        DAT_0000db68_1._6_1_ = s_irsacnts_dat_00004c95[7];
        DAT_0000db70 = s_irsacnts_dat_00004c95[8];
        DAT_0000db70_1._0_1_ = s_irsacnts_dat_00004c95[9];
        DAT_0000db70_1._1_1_ = s_irsacnts_dat_00004c95[10];
        DAT_0000db70_1._2_1_ = s_irsacnts_dat_00004c95[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e5a;
        _memset(&DAT_0000db74,0x20,0x208);
        DAT_0000dd7c = s_irsdflt_dat_00004ca2[0];
        DAT_0000dd7c_1._0_1_ = s_irsdflt_dat_00004ca2[1];
        DAT_0000dd7c_1._1_1_ = s_irsdflt_dat_00004ca2[2];
        DAT_0000dd7c_1._2_1_ = s_irsdflt_dat_00004ca2[3];
        DAT_0000dd7c_1._3_1_ = s_irsdflt_dat_00004ca2[4];
        DAT_0000dd7c_1._4_1_ = s_irsdflt_dat_00004ca2[5];
        DAT_0000dd7c_1._5_1_ = s_irsdflt_dat_00004ca2[6];
        DAT_0000dd7c_1._6_1_ = s_irsdflt_dat_00004ca2[7];
        DAT_0000dd84 = s_irsdflt_dat_00004ca2[8];
        DAT_0000dd84_1 = s_irsdflt_dat_00004ca2[9];
        DAT_0000dd86 = s_irsdflt_dat_00004ca2[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ea3;
        _memset(&DAT_0000dd87,0x20,0x209);
        DAT_0000df90 = s_irspost_dat_00004cae[0];
        DAT_0000df90_1._0_1_ = s_irspost_dat_00004cae[1];
        DAT_0000df90_1._1_1_ = s_irspost_dat_00004cae[2];
        DAT_0000df90_1._2_1_ = s_irspost_dat_00004cae[3];
        DAT_0000df90_1._3_1_ = s_irspost_dat_00004cae[4];
        DAT_0000df90_1._4_1_ = s_irspost_dat_00004cae[5];
        DAT_0000df90_1._5_1_ = s_irspost_dat_00004cae[6];
        DAT_0000df90_1._6_1_ = s_irspost_dat_00004cae[7];
        DAT_0000df98 = s_irspost_dat_00004cae[8];
        DAT_0000df98_1 = s_irspost_dat_00004cae[9];
        DAT_0000df9a = s_irspost_dat_00004cae[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eec;
        _memset(&DAT_0000df9b,0x20,0x209);
        DAT_0000e1a4 = s_irsfinal_dat_00004cba[0];
        DAT_0000e1a4_1._0_1_ = s_irsfinal_dat_00004cba[1];
        DAT_0000e1a4_1._1_1_ = s_irsfinal_dat_00004cba[2];
        DAT_0000e1a4_1._2_1_ = s_irsfinal_dat_00004cba[3];
        DAT_0000e1a4_1._3_1_ = s_irsfinal_dat_00004cba[4];
        DAT_0000e1a4_1._4_1_ = s_irsfinal_dat_00004cba[5];
        DAT_0000e1a4_1._5_1_ = s_irsfinal_dat_00004cba[6];
        DAT_0000e1a4_1._6_1_ = s_irsfinal_dat_00004cba[7];
        DAT_0000e1ac = s_irsfinal_dat_00004cba[8];
        DAT_0000e1ac_1._0_1_ = s_irsfinal_dat_00004cba[9];
        DAT_0000e1ac_1._1_1_ = s_irsfinal_dat_00004cba[10];
        DAT_0000e1ac_1._2_1_ = s_irsfinal_dat_00004cba[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f27;
        _memset(&DAT_0000e1b0,0x20,0x208);
        DAT_0000e3b8 = s_postsort_dat_00004cc7[0];
        DAT_0000e3b8_1._0_1_ = s_postsort_dat_00004cc7[1];
        DAT_0000e3b8_1._1_1_ = s_postsort_dat_00004cc7[2];
        DAT_0000e3b8_1._2_1_ = s_postsort_dat_00004cc7[3];
        DAT_0000e3b8_1._3_1_ = s_postsort_dat_00004cc7[4];
        DAT_0000e3b8_1._4_1_ = s_postsort_dat_00004cc7[5];
        DAT_0000e3b8_1._5_1_ = s_postsort_dat_00004cc7[6];
        DAT_0000e3b8_1._6_1_ = s_postsort_dat_00004cc7[7];
        DAT_0000e3c0 = s_postsort_dat_00004cc7[8];
        DAT_0000e3c0_1._0_1_ = s_postsort_dat_00004cc7[9];
        DAT_0000e3c0_1._1_1_ = s_postsort_dat_00004cc7[10];
        DAT_0000e3c0_1._2_1_ = s_postsort_dat_00004cc7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f62;
        _memset(&DAT_0000e3c4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f75;
        _cob_move(&_c_40,&_finalLD__f_679);
        DAT_0000e5ce = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f92;
        _memset(&_finalLD__b_681,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fac;
        _memset(&DAT_0000e5e8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fc6;
        _memset(&DAT_0000e5eb,0x20,0xd);
        _finalLD__b_689 = s_SL001_System_1_read_err___00004cd4[0];
        _finalLD__b_689_1._0_1_ = s_SL001_System_1_read_err___00004cd4[1];
        _finalLD__b_689_1._1_1_ = s_SL001_System_1_read_err___00004cd4[2];
        _finalLD__b_689_1._2_1_ = s_SL001_System_1_read_err___00004cd4[3];
        _finalLD__b_689_1._3_1_ = s_SL001_System_1_read_err___00004cd4[4];
        _finalLD__b_689_1._4_1_ = s_SL001_System_1_read_err___00004cd4[5];
        _finalLD__b_689_1._5_1_ = s_SL001_System_1_read_err___00004cd4[6];
        _finalLD__b_689_1._6_1_ = s_SL001_System_1_read_err___00004cd4[7];
        DAT_0000e608 = s_SL001_System_1_read_err___00004cd4[8];
        DAT_0000e608_1._0_1_ = s_SL001_System_1_read_err___00004cd4[9];
        DAT_0000e608_1._1_1_ = s_SL001_System_1_read_err___00004cd4[10];
        DAT_0000e608_1._2_1_ = s_SL001_System_1_read_err___00004cd4[0xb];
        DAT_0000e608_1._3_1_ = s_SL001_System_1_read_err___00004cd4[0xc];
        DAT_0000e608_1._4_1_ = s_SL001_System_1_read_err___00004cd4[0xd];
        DAT_0000e608_1._5_1_ = s_SL001_System_1_read_err___00004cd4[0xe];
        DAT_0000e608_1._6_1_ = s_SL001_System_1_read_err___00004cd4[0xf];
        DAT_0000e610 = s_SL001_System_1_read_err___00004cd4[0x10];
        DAT_0000e610_1._0_1_ = s_SL001_System_1_read_err___00004cd4[0x11];
        DAT_0000e610_1._1_1_ = s_SL001_System_1_read_err___00004cd4[0x12];
        DAT_0000e610_1._2_1_ = s_SL001_System_1_read_err___00004cd4[0x13];
        DAT_0000e610_1._3_1_ = s_SL001_System_1_read_err___00004cd4[0x14];
        DAT_0000e610_1._4_1_ = s_SL001_System_1_read_err___00004cd4[0x15];
        DAT_0000e610_1._5_1_ = s_SL001_System_1_read_err___00004cd4[0x16];
        DAT_0000e610_1._6_1_ = s_SL001_System_1_read_err___00004cd4[0x17];
        DAT_0000e618 = s_SL001_System_1_read_err___00004cd4[0x18];
        DAT_0000e618_1 = s_SL001_System_1_read_err___00004cd4[0x19];
        DAT_0000e61a = s_SL001C_System_3_read_err___00004cef[0];
        DAT_0000e61a_1._0_1_ = s_SL001C_System_3_read_err___00004cef[1];
        DAT_0000e61a_1._1_1_ = s_SL001C_System_3_read_err___00004cef[2];
        DAT_0000e61a_1._2_1_ = s_SL001C_System_3_read_err___00004cef[3];
        DAT_0000e61a_1._3_1_ = s_SL001C_System_3_read_err___00004cef[4];
        DAT_0000e61a_1._4_1_ = s_SL001C_System_3_read_err___00004cef[5];
        DAT_0000e61a_1._5_1_ = s_SL001C_System_3_read_err___00004cef[6];
        DAT_0000e61a_1._6_1_ = s_SL001C_System_3_read_err___00004cef[7];
        DAT_0000e622 = s_SL001C_System_3_read_err___00004cef[8];
        DAT_0000e622_1._0_1_ = s_SL001C_System_3_read_err___00004cef[9];
        DAT_0000e622_1._1_1_ = s_SL001C_System_3_read_err___00004cef[10];
        DAT_0000e622_1._2_1_ = s_SL001C_System_3_read_err___00004cef[0xb];
        DAT_0000e622_1._3_1_ = s_SL001C_System_3_read_err___00004cef[0xc];
        DAT_0000e622_1._4_1_ = s_SL001C_System_3_read_err___00004cef[0xd];
        DAT_0000e622_1._5_1_ = s_SL001C_System_3_read_err___00004cef[0xe];
        DAT_0000e622_1._6_1_ = s_SL001C_System_3_read_err___00004cef[0xf];
        DAT_0000e62a = s_SL001C_System_3_read_err___00004cef[0x10];
        DAT_0000e62a_1._0_1_ = s_SL001C_System_3_read_err___00004cef[0x11];
        DAT_0000e62a_1._1_1_ = s_SL001C_System_3_read_err___00004cef[0x12];
        DAT_0000e62a_1._2_1_ = s_SL001C_System_3_read_err___00004cef[0x13];
        DAT_0000e62a_1._3_1_ = s_SL001C_System_3_read_err___00004cef[0x14];
        DAT_0000e62a_1._4_1_ = s_SL001C_System_3_read_err___00004cef[0x15];
        DAT_0000e62a_1._5_1_ = s_SL001C_System_3_read_err___00004cef[0x16];
        DAT_0000e62a_1._6_1_ = s_SL001C_System_3_read_err___00004cef[0x17];
        DAT_0000e632 = s_SL001C_System_3_read_err___00004cef[0x18];
        DAT_0000e632_1 = s_SL001C_System_3_read_err___00004cef[0x19];
        DAT_0000e634 = s_SL001C_System_3_read_err___00004cef[0x1a];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x405e;
        _memcpy(&DAT_0000e635,"SL004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x407a;
        _memcpy(&DAT_0000e670,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4099;
        _memcpy(&DAT_0000e6ae,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e6d1 = s_SY008_Note_message___Hit_return_00004daa[0];
        DAT_0000e6d1_1._0_1_ = s_SY008_Note_message___Hit_return_00004daa[1];
        DAT_0000e6d1_1._1_1_ = s_SY008_Note_message___Hit_return_00004daa[2];
        DAT_0000e6d1_1._2_1_ = s_SY008_Note_message___Hit_return_00004daa[3];
        DAT_0000e6d1_1._3_1_ = s_SY008_Note_message___Hit_return_00004daa[4];
        DAT_0000e6d1_1._4_1_ = s_SY008_Note_message___Hit_return_00004daa[5];
        DAT_0000e6d1_1._5_1_ = s_SY008_Note_message___Hit_return_00004daa[6];
        DAT_0000e6d1_1._6_1_ = s_SY008_Note_message___Hit_return_00004daa[7];
        DAT_0000e6d9 = s_SY008_Note_message___Hit_return_00004daa[8];
        DAT_0000e6d9_1._0_1_ = s_SY008_Note_message___Hit_return_00004daa[9];
        DAT_0000e6d9_1._1_1_ = s_SY008_Note_message___Hit_return_00004daa[10];
        DAT_0000e6d9_1._2_1_ = s_SY008_Note_message___Hit_return_00004daa[0xb];
        DAT_0000e6d9_1._3_1_ = s_SY008_Note_message___Hit_return_00004daa[0xc];
        DAT_0000e6d9_1._4_1_ = s_SY008_Note_message___Hit_return_00004daa[0xd];
        DAT_0000e6d9_1._5_1_ = s_SY008_Note_message___Hit_return_00004daa[0xe];
        DAT_0000e6d9_1._6_1_ = s_SY008_Note_message___Hit_return_00004daa[0xf];
        DAT_0000e6e1 = s_SY008_Note_message___Hit_return_00004daa[0x10];
        DAT_0000e6e1_1._0_1_ = s_SY008_Note_message___Hit_return_00004daa[0x11];
        DAT_0000e6e1_1._1_1_ = s_SY008_Note_message___Hit_return_00004daa[0x12];
        DAT_0000e6e1_1._2_1_ = s_SY008_Note_message___Hit_return_00004daa[0x13];
        DAT_0000e6e1_1._3_1_ = s_SY008_Note_message___Hit_return_00004daa[0x14];
        DAT_0000e6e1_1._4_1_ = s_SY008_Note_message___Hit_return_00004daa[0x15];
        DAT_0000e6e1_1._5_1_ = s_SY008_Note_message___Hit_return_00004daa[0x16];
        DAT_0000e6e1_1._6_1_ = s_SY008_Note_message___Hit_return_00004daa[0x17];
        DAT_0000e6e9 = s_SY008_Note_message___Hit_return_00004daa[0x18];
        DAT_0000e6e9_1._0_1_ = s_SY008_Note_message___Hit_return_00004daa[0x19];
        DAT_0000e6e9_1._1_1_ = s_SY008_Note_message___Hit_return_00004daa[0x1a];
        DAT_0000e6e9_1._2_1_ = s_SY008_Note_message___Hit_return_00004daa[0x1b];
        DAT_0000e6ed = s_SY008_Note_message___Hit_return_00004daa[0x1c];
        DAT_0000e6ed_1 = s_SY008_Note_message___Hit_return_00004daa[0x1d];
        DAT_0000e6ef = s_SY008_Note_message___Hit_return_00004daa[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4108;
        _memcpy(&DAT_0000e6f0,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4127;
        _memcpy(&DAT_0000e725,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e74b = s_SL010_Duplicate_key_s_found___00004e27[0];
        DAT_0000e74b_1._0_1_ = s_SL010_Duplicate_key_s_found___00004e27[1];
        DAT_0000e74b_1._1_1_ = s_SL010_Duplicate_key_s_found___00004e27[2];
        DAT_0000e74b_1._2_1_ = s_SL010_Duplicate_key_s_found___00004e27[3];
        DAT_0000e74b_1._3_1_ = s_SL010_Duplicate_key_s_found___00004e27[4];
        DAT_0000e74b_1._4_1_ = s_SL010_Duplicate_key_s_found___00004e27[5];
        DAT_0000e74b_1._5_1_ = s_SL010_Duplicate_key_s_found___00004e27[6];
        DAT_0000e74b_1._6_1_ = s_SL010_Duplicate_key_s_found___00004e27[7];
        DAT_0000e753 = s_SL010_Duplicate_key_s_found___00004e27[8];
        DAT_0000e753_1._0_1_ = s_SL010_Duplicate_key_s_found___00004e27[9];
        DAT_0000e753_1._1_1_ = s_SL010_Duplicate_key_s_found___00004e27[10];
        DAT_0000e753_1._2_1_ = s_SL010_Duplicate_key_s_found___00004e27[0xb];
        DAT_0000e753_1._3_1_ = s_SL010_Duplicate_key_s_found___00004e27[0xc];
        DAT_0000e753_1._4_1_ = s_SL010_Duplicate_key_s_found___00004e27[0xd];
        DAT_0000e753_1._5_1_ = s_SL010_Duplicate_key_s_found___00004e27[0xe];
        DAT_0000e753_1._6_1_ = s_SL010_Duplicate_key_s_found___00004e27[0xf];
        DAT_0000e75b = s_SL010_Duplicate_key_s_found___00004e27[0x10];
        DAT_0000e75b_1._0_1_ = s_SL010_Duplicate_key_s_found___00004e27[0x11];
        DAT_0000e75b_1._1_1_ = s_SL010_Duplicate_key_s_found___00004e27[0x12];
        DAT_0000e75b_1._2_1_ = s_SL010_Duplicate_key_s_found___00004e27[0x13];
        DAT_0000e75b_1._3_1_ = s_SL010_Duplicate_key_s_found___00004e27[0x14];
        DAT_0000e75b_1._4_1_ = s_SL010_Duplicate_key_s_found___00004e27[0x15];
        DAT_0000e75b_1._5_1_ = s_SL010_Duplicate_key_s_found___00004e27[0x16];
        DAT_0000e75b_1._6_1_ = s_SL010_Duplicate_key_s_found___00004e27[0x17];
        DAT_0000e763 = s_SL010_Duplicate_key_s_found___00004e27[0x18];
        DAT_0000e763_1._0_1_ = s_SL010_Duplicate_key_s_found___00004e27[0x19];
        DAT_0000e763_1._1_1_ = s_SL010_Duplicate_key_s_found___00004e27[0x1a];
        DAT_0000e763_1._2_1_ = s_SL010_Duplicate_key_s_found___00004e27[0x1b];
        DAT_0000e767 = s_SL010_Duplicate_key_s_found___00004e27[0x1c];
        DAT_0000e767_1 = s_SL010_Duplicate_key_s_found___00004e27[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x418a;
        _memcpy(&DAT_0000e769,"SL011 Error on finalMT processing  ",0x23);
        DAT_0000e78c = s_SL014_Error_on_writing_table___00004e6a[0];
        DAT_0000e78c_1._0_1_ = s_SL014_Error_on_writing_table___00004e6a[1];
        DAT_0000e78c_1._1_1_ = s_SL014_Error_on_writing_table___00004e6a[2];
        DAT_0000e78c_1._2_1_ = s_SL014_Error_on_writing_table___00004e6a[3];
        DAT_0000e78c_1._3_1_ = s_SL014_Error_on_writing_table___00004e6a[4];
        DAT_0000e78c_1._4_1_ = s_SL014_Error_on_writing_table___00004e6a[5];
        DAT_0000e78c_1._5_1_ = s_SL014_Error_on_writing_table___00004e6a[6];
        DAT_0000e78c_1._6_1_ = s_SL014_Error_on_writing_table___00004e6a[7];
        DAT_0000e794 = s_SL014_Error_on_writing_table___00004e6a[8];
        DAT_0000e794_1._0_1_ = s_SL014_Error_on_writing_table___00004e6a[9];
        DAT_0000e794_1._1_1_ = s_SL014_Error_on_writing_table___00004e6a[10];
        DAT_0000e794_1._2_1_ = s_SL014_Error_on_writing_table___00004e6a[0xb];
        DAT_0000e794_1._3_1_ = s_SL014_Error_on_writing_table___00004e6a[0xc];
        DAT_0000e794_1._4_1_ = s_SL014_Error_on_writing_table___00004e6a[0xd];
        DAT_0000e794_1._5_1_ = s_SL014_Error_on_writing_table___00004e6a[0xe];
        DAT_0000e794_1._6_1_ = s_SL014_Error_on_writing_table___00004e6a[0xf];
        DAT_0000e79c = s_SL014_Error_on_writing_table___00004e6a[0x10];
        DAT_0000e79c_1._0_1_ = s_SL014_Error_on_writing_table___00004e6a[0x11];
        DAT_0000e79c_1._1_1_ = s_SL014_Error_on_writing_table___00004e6a[0x12];
        DAT_0000e79c_1._2_1_ = s_SL014_Error_on_writing_table___00004e6a[0x13];
        DAT_0000e79c_1._3_1_ = s_SL014_Error_on_writing_table___00004e6a[0x14];
        DAT_0000e79c_1._4_1_ = s_SL014_Error_on_writing_table___00004e6a[0x15];
        DAT_0000e79c_1._5_1_ = s_SL014_Error_on_writing_table___00004e6a[0x16];
        DAT_0000e79c_1._6_1_ = s_SL014_Error_on_writing_table___00004e6a[0x17];
        DAT_0000e7a4 = s_SL014_Error_on_writing_table___00004e6a[0x18];
        DAT_0000e7a4_1._0_1_ = s_SL014_Error_on_writing_table___00004e6a[0x19];
        DAT_0000e7a4_1._1_1_ = s_SL014_Error_on_writing_table___00004e6a[0x1a];
        DAT_0000e7a4_1._2_1_ = s_SL014_Error_on_writing_table___00004e6a[0x1b];
        DAT_0000e7a8 = s_SL014_Error_on_writing_table___00004e6a[0x1c];
        DAT_0000e7a8_1 = s_SL014_Error_on_writing_table___00004e6a[0x1d];
        DAT_0000e7aa = s_SL014_Error_on_writing_table___00004e6a[0x1e];
        DAT_0000e7ab = s_SL018_RDBMS_details___00004e8a[0];
        DAT_0000e7ab_1._0_1_ = s_SL018_RDBMS_details___00004e8a[1];
        DAT_0000e7ab_1._1_1_ = s_SL018_RDBMS_details___00004e8a[2];
        DAT_0000e7ab_1._2_1_ = s_SL018_RDBMS_details___00004e8a[3];
        DAT_0000e7ab_1._3_1_ = s_SL018_RDBMS_details___00004e8a[4];
        DAT_0000e7ab_1._4_1_ = s_SL018_RDBMS_details___00004e8a[5];
        DAT_0000e7ab_1._5_1_ = s_SL018_RDBMS_details___00004e8a[6];
        DAT_0000e7ab_1._6_1_ = s_SL018_RDBMS_details___00004e8a[7];
        DAT_0000e7b3 = s_SL018_RDBMS_details___00004e8a[8];
        DAT_0000e7b3_1._0_1_ = s_SL018_RDBMS_details___00004e8a[9];
        DAT_0000e7b3_1._1_1_ = s_SL018_RDBMS_details___00004e8a[10];
        DAT_0000e7b3_1._2_1_ = s_SL018_RDBMS_details___00004e8a[0xb];
        DAT_0000e7b3_1._3_1_ = s_SL018_RDBMS_details___00004e8a[0xc];
        DAT_0000e7b3_1._4_1_ = s_SL018_RDBMS_details___00004e8a[0xd];
        DAT_0000e7b3_1._5_1_ = s_SL018_RDBMS_details___00004e8a[0xe];
        DAT_0000e7b3_1._6_1_ = s_SL018_RDBMS_details___00004e8a[0xf];
        DAT_0000e7bb = s_SL018_RDBMS_details___00004e8a[0x10];
        DAT_0000e7bb_1._0_1_ = s_SL018_RDBMS_details___00004e8a[0x11];
        DAT_0000e7bb_1._1_1_ = s_SL018_RDBMS_details___00004e8a[0x12];
        DAT_0000e7bb_1._2_1_ = s_SL018_RDBMS_details___00004e8a[0x13];
        DAT_0000e7bf = s_SL018_RDBMS_details___00004e8a[0x14];
        DAT_0000e7bf_1 = s_SL018_RDBMS_details___00004e8a[0x15];
        DAT_0000e7c1 = s_SL019_No_Data___aborting_00004ea1[0];
        DAT_0000e7c1_1._0_1_ = s_SL019_No_Data___aborting_00004ea1[1];
        DAT_0000e7c1_1._1_1_ = s_SL019_No_Data___aborting_00004ea1[2];
        DAT_0000e7c1_1._2_1_ = s_SL019_No_Data___aborting_00004ea1[3];
        DAT_0000e7c1_1._3_1_ = s_SL019_No_Data___aborting_00004ea1[4];
        DAT_0000e7c1_1._4_1_ = s_SL019_No_Data___aborting_00004ea1[5];
        DAT_0000e7c1_1._5_1_ = s_SL019_No_Data___aborting_00004ea1[6];
        DAT_0000e7c1_1._6_1_ = s_SL019_No_Data___aborting_00004ea1[7];
        DAT_0000e7c9 = s_SL019_No_Data___aborting_00004ea1[8];
        DAT_0000e7c9_1._0_1_ = s_SL019_No_Data___aborting_00004ea1[9];
        DAT_0000e7c9_1._1_1_ = s_SL019_No_Data___aborting_00004ea1[10];
        DAT_0000e7c9_1._2_1_ = s_SL019_No_Data___aborting_00004ea1[0xb];
        DAT_0000e7c9_1._3_1_ = s_SL019_No_Data___aborting_00004ea1[0xc];
        DAT_0000e7c9_1._4_1_ = s_SL019_No_Data___aborting_00004ea1[0xd];
        DAT_0000e7c9_1._5_1_ = s_SL019_No_Data___aborting_00004ea1[0xe];
        DAT_0000e7c9_1._6_1_ = s_SL019_No_Data___aborting_00004ea1[0xf];
        DAT_0000e7d1 = s_SL019_No_Data___aborting_00004ea1[0x10];
        DAT_0000e7d1_1._0_1_ = s_SL019_No_Data___aborting_00004ea1[0x11];
        DAT_0000e7d1_1._1_1_ = s_SL019_No_Data___aborting_00004ea1[0x12];
        DAT_0000e7d1_1._2_1_ = s_SL019_No_Data___aborting_00004ea1[0x13];
        DAT_0000e7d1_1._3_1_ = s_SL019_No_Data___aborting_00004ea1[0x14];
        DAT_0000e7d1_1._4_1_ = s_SL019_No_Data___aborting_00004ea1[0x15];
        DAT_0000e7d1_1._5_1_ = s_SL019_No_Data___aborting_00004ea1[0x16];
        DAT_0000e7d1_1._6_1_ = s_SL019_No_Data___aborting_00004ea1[0x17];
        DAT_0000e7d9 = s_SL099_Ignoring__00004eba[0];
        DAT_0000e7d9_1._0_1_ = s_SL099_Ignoring__00004eba[1];
        DAT_0000e7d9_1._1_1_ = s_SL099_Ignoring__00004eba[2];
        DAT_0000e7d9_1._2_1_ = s_SL099_Ignoring__00004eba[3];
        DAT_0000e7d9_1._3_1_ = s_SL099_Ignoring__00004eba[4];
        DAT_0000e7d9_1._4_1_ = s_SL099_Ignoring__00004eba[5];
        DAT_0000e7d9_1._5_1_ = s_SL099_Ignoring__00004eba[6];
        DAT_0000e7d9_1._6_1_ = s_SL099_Ignoring__00004eba[7];
        DAT_0000e7e1 = s_SL099_Ignoring__00004eba[8];
        DAT_0000e7e1_1._0_1_ = s_SL099_Ignoring__00004eba[9];
        DAT_0000e7e1_1._1_1_ = s_SL099_Ignoring__00004eba[10];
        DAT_0000e7e1_1._2_1_ = s_SL099_Ignoring__00004eba[0xb];
        DAT_0000e7e5 = s_SL099_Ignoring__00004eba[0xc];
        DAT_0000e7e5_1 = s_SL099_Ignoring__00004eba[0xd];
        DAT_0000e7e7 = s_SL099_Ignoring__00004eba[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4284;
        _memset(&_finalLD__b_704,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x429e;
        _cob_file_malloc(&_finalLD__h_SYSTEM_FILE,&_finalLD__k_SYSTEM_FILE,1,0);
        *_finalLD__k_SYSTEM_FILE = &_finalLD__f_567;
        *(undefined4 *)((long)_finalLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_finalLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_finalLD__h_SYSTEM_FILE = "system-file";
        _finalLD__h_SYSTEM_FILE[1] = &_finalLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4304;
        _memset(&_finalLD__h_SYSTEM_FILE_status,0x30,2);
        _finalLD__h_SYSTEM_FILE[2] = &_finalLD__f_640;
        _finalLD__h_SYSTEM_FILE[3] = &_finalLD__f_275;
        _finalLD__h_SYSTEM_FILE[4] = 0;
        _finalLD__h_SYSTEM_FILE[10] = 0x400;
        _finalLD__h_SYSTEM_FILE[0xb] = 0x400;
        _finalLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_finalLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_finalLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_finalLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_finalLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_finalLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_finalLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_finalLD__h_SYSTEM_FILE + 0xf) = 1;
        _finalLD__initialized = 1;
      }
      *(int *)(_finalLD__module + 0x60) = *(int *)(_finalLD__module + 0x60) + 1;
      local_1000 = 0x14;
      local_1008 = 0x864;
      local_1060 = &local_1008;
      do {
        puVar4 = local_1060 + 2;
        *(undefined4 *)(local_1060 + 3) = 0x10;
        *puVar4 = &LAB_000022e4;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2191;
        _cob_get_environment(&_c_28,&_finalLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21a4;
        _cob_get_environment(&_c_29,&_finalLD__f_279);
        if ((_finalLD__b_280 == ' ') || (_finalLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x21e7;
          _cob_display_field(&_finalLD__f_696,&DAT_00001400,"p",&_c_30);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x220f;
          _cob_display_field(&_finalLD__f_695,0x1000,"pf",&_c_31,&_c_5);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x222f;
          _cob_accept_field(&_finalLD__f_289,0,"p",&_c_32);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_000044f1;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x225d;
          _cob_stop_run(_finalLD__b_2);
        }
        if ((_finalLD__b_280 == '\\') || (_finalLD__b_280 == '/')) {
          _finalLD__b_278 = _finalLD__b_280;
        }
        piVar1 = (int *)(local_1060 + 3);
        local_1060 = puVar4;
        if (*piVar1 == 0x10) {
                    /* WARNING: Could not recover jumptable at 0x000044ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1028 = 0xffffffff;
  }
LAB_000044ba:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1028;
  }
LAB_000044f1:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_000044f6;
  ___stack_chk_fail();
}


// ========================================
// Function: _finalLD_module_init
// Address:  00004500
// ========================================

void _finalLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "finalLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:01";
  *(char **)(param_1 + 0x20) = "finalLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da9d;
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
// Address:  0000466f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000466f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004675
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004675. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  0000467b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000467b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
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
  (*(code *)PTR__cob_accept_command_line_5_00007018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004687
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004687. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000468d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000468d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004693
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004693. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004699
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004699. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007038)();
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
  (*(code *)PTR__cob_cmp_5_00007040)();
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
  (*(code *)PTR__cob_cmp_numdisp_5_00007048)();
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
  (*(code *)PTR__cob_display_field_5_00007050)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000046b1
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007058)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000046b7
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007060)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  000046bd
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007068)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  000046c3
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007070)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  000046c9
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000046cf
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000046d5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000046db
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000046e1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00007098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000046e7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000046ed
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  000046f3
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000046f9
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000046ff
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000046ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004705
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004705. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000470b
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000470b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004711
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004711. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004717
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004717. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000471d
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000471d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004723
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004723. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004729
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004729. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000472f
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000472f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004735
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004735. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007108)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000473b
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000473b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007110)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004741
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004741. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007118)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004747
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004747. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007120)();
  return pvVar1;
}



// Summary: 41 functions decompiled, 0 failed
