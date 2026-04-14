// Ghidra decompiled output for: common_irsdfltLD.dylib
// Decompiled at: Mon Apr 06 13:00:27 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irsdfltLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irsdfltLD
// Address:  00000710
// ========================================

void _irsdfltLD(void)

{
  _irsdfltLD_(0);
  return;
}


// ========================================
// Function: _irsdfltLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irsdfltLD_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *local_1070;
  undefined1 local_1048 [12];
  int local_103c;
  uint local_1038;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined1 local_38 [40];
  long local_10;
  
  local_10 = 0x72e;
  local_103c = param_1;
  lVar3 = ____chkstk_darwin();
  lVar3 = -lVar3;
  local_10 = *(long *)PTR____stack_chk_guard_00006008;
  if (local_103c < 0) {
    if (local_103c == -10) {
      local_1038 = 0;
    }
    else {
      if (local_103c != -0x14) {
        if (_irsdfltLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004592;
        }
        if ((_irsdfltLD__module != 0) && (*(int *)(_irsdfltLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_000045c9;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x44f7;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irsdfltLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x451e;
          _cob_close(_irsdfltLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4531;
        _cob_file_free(&_irsdfltLD__h_SYSTEM_FILE,&_irsdfltLD__k_SYSTEM_FILE);
        __irsdfltLD__call_ACAS__Sysout = 0;
        __irsdfltLD__call_MySQL_commit = 0;
        __irsdfltLD__call_MySQL_rollback = 0;
        __irsdfltLD__call_acasirsub3 = 0;
        __irsdfltLD__call_acas__get__params = 0;
        _irsdfltLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x457e;
        _cob_module_free(&_irsdfltLD__module);
        _irsdfltLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_irsdfltLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_irsdfltLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_00003042;
      if (_irsdfltLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x306f;
        _irsdfltLD_module_init(_irsdfltLD__module);
        *(undefined8 *)(_irsdfltLD__module + 0x38) = 0;
        *(undefined **)(_irsdfltLD__module + 0x40) = &_irsdfltLD__f_451;
        *(undefined8 *)(_irsdfltLD__module + 0x48) = 0;
        *(undefined8 *)(_irsdfltLD__module + 0x98) = 0;
        *(undefined8 *)(_irsdfltLD__module + 0xa0) = 0;
        *(undefined8 *)(_irsdfltLD__module + 0xa8) = 0;
        *(undefined8 *)(_irsdfltLD__module + 0xb0) = 0;
        *(undefined8 *)(_irsdfltLD__module + 0xc0) = 0;
        *(undefined8 *)(_irsdfltLD__module + 0xb8) = 0;
        *(undefined8 *)(_irsdfltLD__module + 200) = 0;
        *(undefined8 *)(_irsdfltLD__module + 0xd0) = 0;
        *(undefined8 *)(_irsdfltLD__module + 0xd8) = 0;
        *(undefined8 *)(_irsdfltLD__module + 0xe0) = 0;
        *(undefined8 *)(_irsdfltLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3171;
        _cob_set_cancel(_irsdfltLD__module);
        _irsdfltLD__b_2 = 0;
        _irsdfltLD__b_276 = s_irsdfltLD__3_02_17__00004bc9[0];
        _irsdfltLD__b_276_1._0_1_ = s_irsdfltLD__3_02_17__00004bc9[1];
        _irsdfltLD__b_276_1._1_1_ = s_irsdfltLD__3_02_17__00004bc9[2];
        _irsdfltLD__b_276_1._2_1_ = s_irsdfltLD__3_02_17__00004bc9[3];
        _irsdfltLD__b_276_1._3_1_ = s_irsdfltLD__3_02_17__00004bc9[4];
        _irsdfltLD__b_276_1._4_1_ = s_irsdfltLD__3_02_17__00004bc9[5];
        _irsdfltLD__b_276_1._5_1_ = s_irsdfltLD__3_02_17__00004bc9[6];
        _irsdfltLD__b_276_1._6_1_ = s_irsdfltLD__3_02_17__00004bc9[7];
        DAT_00007a78 = s_irsdfltLD__3_02_17__00004bc9[8];
        DAT_00007a78_1._0_1_ = s_irsdfltLD__3_02_17__00004bc9[9];
        DAT_00007a78_1._1_1_ = s_irsdfltLD__3_02_17__00004bc9[10];
        DAT_00007a78_1._2_1_ = s_irsdfltLD__3_02_17__00004bc9[0xb];
        DAT_00007a78_1._3_1_ = s_irsdfltLD__3_02_17__00004bc9[0xc];
        DAT_00007a78_1._4_1_ = s_irsdfltLD__3_02_17__00004bc9[0xd];
        DAT_00007a78_1._5_1_ = s_irsdfltLD__3_02_17__00004bc9[0xe];
        DAT_00007a78_1._6_1_ = s_irsdfltLD__3_02_17__00004bc9[0xf];
        DAT_00007a80 = s_irsdfltLD__3_02_17__00004bc9[0x10];
        DAT_00007a80_1 = s_irsdfltLD__3_02_17__00004bc9[0x11];
        DAT_00007a82 = s_irsdfltLD__3_02_17__00004bc9[0x12];
        _irsdfltLD__b_277 = 0;
        _irsdfltLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31d5;
        _memset(&_irsdfltLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x31eb;
        _memset(&_irsdfltLD__b_280,0x20,500);
        _irsdfltLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3208;
        _memset(&_irsdfltLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x321e;
        _memset(&_irsdfltLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3234;
        _memset(&_irsdfltLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x324e;
        _memset(&DAT_000084f4,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3268;
        _memset(&DAT_000084f8,0x30,6);
        DAT_000084fe = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3285;
        _memset(&_irsdfltLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x329b;
        _memset(&_irsdfltLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32b1;
        _memset(&_irsdfltLD__b_292,0x20,0x144);
        _irsdfltLD__b_299 = 0x31;
        DAT_00008701 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32d9;
        _memset(&DAT_00008702,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x32ef;
        _memset(&_irsdfltLD__b_305,0x30,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3309;
        _memset(&DAT_00008715,0x20,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x333a;
        ___memcpy_chk(&DAT_00008718,&_irsdfltLD__b_305,8,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x335d;
        ___memcpy_chk(&DAT_00008720,&_irsdfltLD__b_305,0x10,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3380;
        ___memcpy_chk(&DAT_00008730,&_irsdfltLD__b_305,0x20,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33a3;
        ___memcpy_chk(&DAT_00008750,&_irsdfltLD__b_305,0x40,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33c9;
        ___memcpy_chk(&DAT_00008790,&_irsdfltLD__b_305,0x80,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x33ef;
        ___memcpy_chk(&DAT_00008810,&_irsdfltLD__b_305,8,0xffffffffffffffff);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3405;
        _memset(&_irsdfltLD__b_310,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x341c;
        _memset(&DAT_00008823,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3436;
        _memset(&DAT_00008827,0x30,2);
        DAT_00008829 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3457;
        _memset(&DAT_0000882a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3471;
        _memset(&DAT_00008832,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x348e;
        _memset(&DAT_00008a3f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34ab;
        _memset(&DAT_00008c4c,0x20,0x16);
        DAT_00008c62 = 0x20;
        DAT_00008c63 = 0x30;
        DAT_00008c64 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34dd;
        _memset(&DAT_00008c65,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x34fa;
        _memset(&DAT_00008c68,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3517;
        _memset(&DAT_00008c6d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3534;
        _memset(&DAT_00008e6d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3551;
        _memset(&DAT_00008e72,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x356e;
        _memset(&DAT_00008eb2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x358b;
        _memset(&DAT_00008f99,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35a8;
        _memset(&DAT_00008f9b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35c5;
        _memset(&DAT_00008fa2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35e2;
        _memset(&DAT_00008fae,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x35ff;
        _memset(&DAT_00008fba,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x361c;
        _memset(&DAT_00008fc6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3639;
        _memset(&DAT_00008fe6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3656;
        _memset(&DAT_00009026,0x20,5);
        DAT_0000902b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x367a;
        _memset(&DAT_0000902c,0x30,5);
        _irsdfltLD__b_381 = s_pretrans_tmp_00004bdd[0];
        _irsdfltLD__b_381_1._0_1_ = s_pretrans_tmp_00004bdd[1];
        _irsdfltLD__b_381_1._1_1_ = s_pretrans_tmp_00004bdd[2];
        _irsdfltLD__b_381_1._2_1_ = s_pretrans_tmp_00004bdd[3];
        _irsdfltLD__b_381_1._3_1_ = s_pretrans_tmp_00004bdd[4];
        _irsdfltLD__b_381_1._4_1_ = s_pretrans_tmp_00004bdd[5];
        _irsdfltLD__b_381_1._5_1_ = s_pretrans_tmp_00004bdd[6];
        _irsdfltLD__b_381_1._6_1_ = s_pretrans_tmp_00004bdd[7];
        DAT_00009048 = s_pretrans_tmp_00004bdd[8];
        DAT_00009048_1._0_1_ = s_pretrans_tmp_00004bdd[9];
        DAT_00009048_1._1_1_ = s_pretrans_tmp_00004bdd[10];
        DAT_00009048_1._2_1_ = s_pretrans_tmp_00004bdd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36ae;
        _memset(&DAT_0000904c,0x20,0x208);
        DAT_00009254 = s_postrans_tmp_00004bea[0];
        DAT_00009254_1._0_1_ = s_postrans_tmp_00004bea[1];
        DAT_00009254_1._1_1_ = s_postrans_tmp_00004bea[2];
        DAT_00009254_1._2_1_ = s_postrans_tmp_00004bea[3];
        DAT_00009254_1._3_1_ = s_postrans_tmp_00004bea[4];
        DAT_00009254_1._4_1_ = s_postrans_tmp_00004bea[5];
        DAT_00009254_1._5_1_ = s_postrans_tmp_00004bea[6];
        DAT_00009254_1._6_1_ = s_postrans_tmp_00004bea[7];
        DAT_0000925c = s_postrans_tmp_00004bea[8];
        DAT_0000925c_1._0_1_ = s_postrans_tmp_00004bea[9];
        DAT_0000925c_1._1_1_ = s_postrans_tmp_00004bea[10];
        DAT_0000925c_1._2_1_ = s_postrans_tmp_00004bea[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x36e9;
        _memset(&DAT_00009260,0x20,0x208);
        DAT_00009468 = s_system_dat_00004bf7[0];
        DAT_00009468_1._0_1_ = s_system_dat_00004bf7[1];
        DAT_00009468_1._1_1_ = s_system_dat_00004bf7[2];
        DAT_00009468_1._2_1_ = s_system_dat_00004bf7[3];
        DAT_00009468_1._3_1_ = s_system_dat_00004bf7[4];
        DAT_00009468_1._4_1_ = s_system_dat_00004bf7[5];
        DAT_00009468_1._5_1_ = s_system_dat_00004bf7[6];
        DAT_00009468_1._6_1_ = s_system_dat_00004bf7[7];
        DAT_00009470 = s_system_dat_00004bf7[8];
        DAT_00009470_1 = s_system_dat_00004bf7[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3726;
        _memset(&DAT_00009472,0x20,0x20a);
        DAT_0000967c = s_archive_dat_00004c02[0];
        DAT_0000967c_1._0_1_ = s_archive_dat_00004c02[1];
        DAT_0000967c_1._1_1_ = s_archive_dat_00004c02[2];
        DAT_0000967c_1._2_1_ = s_archive_dat_00004c02[3];
        DAT_0000967c_1._3_1_ = s_archive_dat_00004c02[4];
        DAT_0000967c_1._4_1_ = s_archive_dat_00004c02[5];
        DAT_0000967c_1._5_1_ = s_archive_dat_00004c02[6];
        DAT_0000967c_1._6_1_ = s_archive_dat_00004c02[7];
        DAT_00009684 = s_archive_dat_00004c02[8];
        DAT_00009684_1 = s_archive_dat_00004c02[9];
        DAT_00009686 = s_archive_dat_00004c02[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x376f;
        _memset(&DAT_00009687,0x20,0x209);
        DAT_00009890 = s_final_dat_00004c0e[0];
        DAT_00009890_1._0_1_ = s_final_dat_00004c0e[1];
        DAT_00009890_1._1_1_ = s_final_dat_00004c0e[2];
        DAT_00009890_1._2_1_ = s_final_dat_00004c0e[3];
        DAT_00009890_1._3_1_ = s_final_dat_00004c0e[4];
        DAT_00009890_1._4_1_ = s_final_dat_00004c0e[5];
        DAT_00009890_1._5_1_ = s_final_dat_00004c0e[6];
        DAT_00009890_1._6_1_ = s_final_dat_00004c0e[7];
        DAT_00009898 = s_final_dat_00004c0e[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37aa;
        _memset(&DAT_00009899,0x20,0x20b);
        DAT_00009aa4 = s_slautogen_dat_00004c18[0];
        DAT_00009aa4_1._0_1_ = s_slautogen_dat_00004c18[1];
        DAT_00009aa4_1._1_1_ = s_slautogen_dat_00004c18[2];
        DAT_00009aa4_1._2_1_ = s_slautogen_dat_00004c18[3];
        DAT_00009aa4_1._3_1_ = s_slautogen_dat_00004c18[4];
        DAT_00009aa4_1._4_1_ = s_slautogen_dat_00004c18[5];
        DAT_00009aa4_1._5_1_ = s_slautogen_dat_00004c18[6];
        DAT_00009aa4_1._6_1_ = s_slautogen_dat_00004c18[7];
        DAT_00009aac = s_slautogen_dat_00004c18[8];
        DAT_00009aac_1._0_1_ = s_slautogen_dat_00004c18[9];
        DAT_00009aac_1._1_1_ = s_slautogen_dat_00004c18[10];
        DAT_00009aac_1._2_1_ = s_slautogen_dat_00004c18[0xb];
        DAT_00009ab0 = s_slautogen_dat_00004c18[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x37f1;
        _memset(&DAT_00009ab1,0x20,0x207);
        DAT_00009cb8 = s_ledger_dat_00004c26[0];
        DAT_00009cb8_1._0_1_ = s_ledger_dat_00004c26[1];
        DAT_00009cb8_1._1_1_ = s_ledger_dat_00004c26[2];
        DAT_00009cb8_1._2_1_ = s_ledger_dat_00004c26[3];
        DAT_00009cb8_1._3_1_ = s_ledger_dat_00004c26[4];
        DAT_00009cb8_1._4_1_ = s_ledger_dat_00004c26[5];
        DAT_00009cb8_1._5_1_ = s_ledger_dat_00004c26[6];
        DAT_00009cb8_1._6_1_ = s_ledger_dat_00004c26[7];
        DAT_00009cc0 = s_ledger_dat_00004c26[8];
        DAT_00009cc0_1 = s_ledger_dat_00004c26[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x382e;
        _memset(&DAT_00009cc2,0x20,0x20a);
        DAT_00009ecc = s_posting_dat_00004c31[0];
        DAT_00009ecc_1._0_1_ = s_posting_dat_00004c31[1];
        DAT_00009ecc_1._1_1_ = s_posting_dat_00004c31[2];
        DAT_00009ecc_1._2_1_ = s_posting_dat_00004c31[3];
        DAT_00009ecc_1._3_1_ = s_posting_dat_00004c31[4];
        DAT_00009ecc_1._4_1_ = s_posting_dat_00004c31[5];
        DAT_00009ecc_1._5_1_ = s_posting_dat_00004c31[6];
        DAT_00009ecc_1._6_1_ = s_posting_dat_00004c31[7];
        DAT_00009ed4 = s_posting_dat_00004c31[8];
        DAT_00009ed4_1 = s_posting_dat_00004c31[9];
        DAT_00009ed6 = s_posting_dat_00004c31[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3877;
        _memset(&DAT_00009ed7,0x20,0x209);
        DAT_0000a0e0 = s_batch_dat_00004c3d[0];
        DAT_0000a0e0_1._0_1_ = s_batch_dat_00004c3d[1];
        DAT_0000a0e0_1._1_1_ = s_batch_dat_00004c3d[2];
        DAT_0000a0e0_1._2_1_ = s_batch_dat_00004c3d[3];
        DAT_0000a0e0_1._3_1_ = s_batch_dat_00004c3d[4];
        DAT_0000a0e0_1._4_1_ = s_batch_dat_00004c3d[5];
        DAT_0000a0e0_1._5_1_ = s_batch_dat_00004c3d[6];
        DAT_0000a0e0_1._6_1_ = s_batch_dat_00004c3d[7];
        DAT_0000a0e8 = s_batch_dat_00004c3d[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38b2;
        _memset(&DAT_0000a0e9,0x20,0x20b);
        DAT_0000a2f4 = s_postings2irs_dat_00004c47[0];
        DAT_0000a2f4_1._0_1_ = s_postings2irs_dat_00004c47[1];
        DAT_0000a2f4_1._1_1_ = s_postings2irs_dat_00004c47[2];
        DAT_0000a2f4_1._2_1_ = s_postings2irs_dat_00004c47[3];
        DAT_0000a2f4_1._3_1_ = s_postings2irs_dat_00004c47[4];
        DAT_0000a2f4_1._4_1_ = s_postings2irs_dat_00004c47[5];
        DAT_0000a2f4_1._5_1_ = s_postings2irs_dat_00004c47[6];
        DAT_0000a2f4_1._6_1_ = s_postings2irs_dat_00004c47[7];
        DAT_0000a2fc = s_postings2irs_dat_00004c47[8];
        DAT_0000a2fc_1._0_1_ = s_postings2irs_dat_00004c47[9];
        DAT_0000a2fc_1._1_1_ = s_postings2irs_dat_00004c47[10];
        DAT_0000a2fc_1._2_1_ = s_postings2irs_dat_00004c47[0xb];
        DAT_0000a2fc_1._3_1_ = s_postings2irs_dat_00004c47[0xc];
        DAT_0000a2fc_1._4_1_ = s_postings2irs_dat_00004c47[0xd];
        DAT_0000a2fc_1._5_1_ = s_postings2irs_dat_00004c47[0xe];
        DAT_0000a2fc_1._6_1_ = s_postings2irs_dat_00004c47[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38ef;
        _memset(&DAT_0000a304,0x20,0x204);
        DAT_0000a508 = s_tmp_stock_dat_00004c58[0];
        DAT_0000a508_1._0_1_ = s_tmp_stock_dat_00004c58[1];
        DAT_0000a508_1._1_1_ = s_tmp_stock_dat_00004c58[2];
        DAT_0000a508_1._2_1_ = s_tmp_stock_dat_00004c58[3];
        DAT_0000a508_1._3_1_ = s_tmp_stock_dat_00004c58[4];
        DAT_0000a508_1._4_1_ = s_tmp_stock_dat_00004c58[5];
        DAT_0000a508_1._5_1_ = s_tmp_stock_dat_00004c58[6];
        DAT_0000a508_1._6_1_ = s_tmp_stock_dat_00004c58[7];
        DAT_0000a510 = s_tmp_stock_dat_00004c58[8];
        DAT_0000a510_1._0_1_ = s_tmp_stock_dat_00004c58[9];
        DAT_0000a510_1._1_1_ = s_tmp_stock_dat_00004c58[10];
        DAT_0000a510_1._2_1_ = s_tmp_stock_dat_00004c58[0xb];
        DAT_0000a514 = s_tmp_stock_dat_00004c58[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3936;
        _memset(&DAT_0000a515,0x20,0x207);
        DAT_0000a71c = s_staudit_dat_00004c66[0];
        DAT_0000a71c_1._0_1_ = s_staudit_dat_00004c66[1];
        DAT_0000a71c_1._1_1_ = s_staudit_dat_00004c66[2];
        DAT_0000a71c_1._2_1_ = s_staudit_dat_00004c66[3];
        DAT_0000a71c_1._3_1_ = s_staudit_dat_00004c66[4];
        DAT_0000a71c_1._4_1_ = s_staudit_dat_00004c66[5];
        DAT_0000a71c_1._5_1_ = s_staudit_dat_00004c66[6];
        DAT_0000a71c_1._6_1_ = s_staudit_dat_00004c66[7];
        DAT_0000a724 = s_staudit_dat_00004c66[8];
        DAT_0000a724_1 = s_staudit_dat_00004c66[9];
        DAT_0000a726 = s_staudit_dat_00004c66[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x397f;
        _memset(&DAT_0000a727,0x20,0x209);
        DAT_0000a930 = s_stockctl_dat_00004c72[0];
        DAT_0000a930_1._0_1_ = s_stockctl_dat_00004c72[1];
        DAT_0000a930_1._1_1_ = s_stockctl_dat_00004c72[2];
        DAT_0000a930_1._2_1_ = s_stockctl_dat_00004c72[3];
        DAT_0000a930_1._3_1_ = s_stockctl_dat_00004c72[4];
        DAT_0000a930_1._4_1_ = s_stockctl_dat_00004c72[5];
        DAT_0000a930_1._5_1_ = s_stockctl_dat_00004c72[6];
        DAT_0000a930_1._6_1_ = s_stockctl_dat_00004c72[7];
        DAT_0000a938 = s_stockctl_dat_00004c72[8];
        DAT_0000a938_1._0_1_ = s_stockctl_dat_00004c72[9];
        DAT_0000a938_1._1_1_ = s_stockctl_dat_00004c72[10];
        DAT_0000a938_1._2_1_ = s_stockctl_dat_00004c72[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39ba;
        _memset(&DAT_0000a93c,0x20,0x208);
        DAT_0000ab44 = s_salesled_dat_00004c7f[0];
        DAT_0000ab44_1._0_1_ = s_salesled_dat_00004c7f[1];
        DAT_0000ab44_1._1_1_ = s_salesled_dat_00004c7f[2];
        DAT_0000ab44_1._2_1_ = s_salesled_dat_00004c7f[3];
        DAT_0000ab44_1._3_1_ = s_salesled_dat_00004c7f[4];
        DAT_0000ab44_1._4_1_ = s_salesled_dat_00004c7f[5];
        DAT_0000ab44_1._5_1_ = s_salesled_dat_00004c7f[6];
        DAT_0000ab44_1._6_1_ = s_salesled_dat_00004c7f[7];
        DAT_0000ab4c = s_salesled_dat_00004c7f[8];
        DAT_0000ab4c_1._0_1_ = s_salesled_dat_00004c7f[9];
        DAT_0000ab4c_1._1_1_ = s_salesled_dat_00004c7f[10];
        DAT_0000ab4c_1._2_1_ = s_salesled_dat_00004c7f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39f5;
        _memset(&DAT_0000ab50,0x20,0x208);
        DAT_0000ad58 = s_value_dat_00004c8c[0];
        DAT_0000ad58_1._0_1_ = s_value_dat_00004c8c[1];
        DAT_0000ad58_1._1_1_ = s_value_dat_00004c8c[2];
        DAT_0000ad58_1._2_1_ = s_value_dat_00004c8c[3];
        DAT_0000ad58_1._3_1_ = s_value_dat_00004c8c[4];
        DAT_0000ad58_1._4_1_ = s_value_dat_00004c8c[5];
        DAT_0000ad58_1._5_1_ = s_value_dat_00004c8c[6];
        DAT_0000ad58_1._6_1_ = s_value_dat_00004c8c[7];
        DAT_0000ad60 = s_value_dat_00004c8c[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a30;
        _memset(&DAT_0000ad61,0x20,0x20b);
        DAT_0000af6c = s_delivery_dat_00004c96[0];
        DAT_0000af6c_1._0_1_ = s_delivery_dat_00004c96[1];
        DAT_0000af6c_1._1_1_ = s_delivery_dat_00004c96[2];
        DAT_0000af6c_1._2_1_ = s_delivery_dat_00004c96[3];
        DAT_0000af6c_1._3_1_ = s_delivery_dat_00004c96[4];
        DAT_0000af6c_1._4_1_ = s_delivery_dat_00004c96[5];
        DAT_0000af6c_1._5_1_ = s_delivery_dat_00004c96[6];
        DAT_0000af6c_1._6_1_ = s_delivery_dat_00004c96[7];
        DAT_0000af74 = s_delivery_dat_00004c96[8];
        DAT_0000af74_1._0_1_ = s_delivery_dat_00004c96[9];
        DAT_0000af74_1._1_1_ = s_delivery_dat_00004c96[10];
        DAT_0000af74_1._2_1_ = s_delivery_dat_00004c96[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a6b;
        _memset(&DAT_0000af78,0x20,0x208);
        DAT_0000b180 = s_analysis_dat_00004ca3[0];
        DAT_0000b180_1._0_1_ = s_analysis_dat_00004ca3[1];
        DAT_0000b180_1._1_1_ = s_analysis_dat_00004ca3[2];
        DAT_0000b180_1._2_1_ = s_analysis_dat_00004ca3[3];
        DAT_0000b180_1._3_1_ = s_analysis_dat_00004ca3[4];
        DAT_0000b180_1._4_1_ = s_analysis_dat_00004ca3[5];
        DAT_0000b180_1._5_1_ = s_analysis_dat_00004ca3[6];
        DAT_0000b180_1._6_1_ = s_analysis_dat_00004ca3[7];
        DAT_0000b188 = s_analysis_dat_00004ca3[8];
        DAT_0000b188_1._0_1_ = s_analysis_dat_00004ca3[9];
        DAT_0000b188_1._1_1_ = s_analysis_dat_00004ca3[10];
        DAT_0000b188_1._2_1_ = s_analysis_dat_00004ca3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aa6;
        _memset(&DAT_0000b18c,0x20,0x208);
        DAT_0000b394 = s_invoice_dat_00004cb0[0];
        DAT_0000b394_1._0_1_ = s_invoice_dat_00004cb0[1];
        DAT_0000b394_1._1_1_ = s_invoice_dat_00004cb0[2];
        DAT_0000b394_1._2_1_ = s_invoice_dat_00004cb0[3];
        DAT_0000b394_1._3_1_ = s_invoice_dat_00004cb0[4];
        DAT_0000b394_1._4_1_ = s_invoice_dat_00004cb0[5];
        DAT_0000b394_1._5_1_ = s_invoice_dat_00004cb0[6];
        DAT_0000b394_1._6_1_ = s_invoice_dat_00004cb0[7];
        DAT_0000b39c = s_invoice_dat_00004cb0[8];
        DAT_0000b39c_1 = s_invoice_dat_00004cb0[9];
        DAT_0000b39e = s_invoice_dat_00004cb0[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aef;
        _memset(&DAT_0000b39f,0x20,0x209);
        DAT_0000b5a8 = s_delinvno_dat_00004cbc[0];
        DAT_0000b5a8_1._0_1_ = s_delinvno_dat_00004cbc[1];
        DAT_0000b5a8_1._1_1_ = s_delinvno_dat_00004cbc[2];
        DAT_0000b5a8_1._2_1_ = s_delinvno_dat_00004cbc[3];
        DAT_0000b5a8_1._3_1_ = s_delinvno_dat_00004cbc[4];
        DAT_0000b5a8_1._4_1_ = s_delinvno_dat_00004cbc[5];
        DAT_0000b5a8_1._5_1_ = s_delinvno_dat_00004cbc[6];
        DAT_0000b5a8_1._6_1_ = s_delinvno_dat_00004cbc[7];
        DAT_0000b5b0 = s_delinvno_dat_00004cbc[8];
        DAT_0000b5b0_1._0_1_ = s_delinvno_dat_00004cbc[9];
        DAT_0000b5b0_1._1_1_ = s_delinvno_dat_00004cbc[10];
        DAT_0000b5b0_1._2_1_ = s_delinvno_dat_00004cbc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b2a;
        _memset(&DAT_0000b5b4,0x20,0x208);
        DAT_0000b7bc = s_openitm2_dat_00004cc9[0];
        DAT_0000b7bc_1._0_1_ = s_openitm2_dat_00004cc9[1];
        DAT_0000b7bc_1._1_1_ = s_openitm2_dat_00004cc9[2];
        DAT_0000b7bc_1._2_1_ = s_openitm2_dat_00004cc9[3];
        DAT_0000b7bc_1._3_1_ = s_openitm2_dat_00004cc9[4];
        DAT_0000b7bc_1._4_1_ = s_openitm2_dat_00004cc9[5];
        DAT_0000b7bc_1._5_1_ = s_openitm2_dat_00004cc9[6];
        DAT_0000b7bc_1._6_1_ = s_openitm2_dat_00004cc9[7];
        DAT_0000b7c4 = s_openitm2_dat_00004cc9[8];
        DAT_0000b7c4_1._0_1_ = s_openitm2_dat_00004cc9[9];
        DAT_0000b7c4_1._1_1_ = s_openitm2_dat_00004cc9[10];
        DAT_0000b7c4_1._2_1_ = s_openitm2_dat_00004cc9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b65;
        _memset(&DAT_0000b7c8,0x20,0x208);
        DAT_0000b9d0 = s_openitm3_dat_00004cd6[0];
        DAT_0000b9d0_1._0_1_ = s_openitm3_dat_00004cd6[1];
        DAT_0000b9d0_1._1_1_ = s_openitm3_dat_00004cd6[2];
        DAT_0000b9d0_1._2_1_ = s_openitm3_dat_00004cd6[3];
        DAT_0000b9d0_1._3_1_ = s_openitm3_dat_00004cd6[4];
        DAT_0000b9d0_1._4_1_ = s_openitm3_dat_00004cd6[5];
        DAT_0000b9d0_1._5_1_ = s_openitm3_dat_00004cd6[6];
        DAT_0000b9d0_1._6_1_ = s_openitm3_dat_00004cd6[7];
        DAT_0000b9d8 = s_openitm3_dat_00004cd6[8];
        DAT_0000b9d8_1._0_1_ = s_openitm3_dat_00004cd6[9];
        DAT_0000b9d8_1._1_1_ = s_openitm3_dat_00004cd6[10];
        DAT_0000b9d8_1._2_1_ = s_openitm3_dat_00004cd6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ba0;
        _memset(&DAT_0000b9dc,0x20,0x208);
        DAT_0000bbe4 = s_oisort_wrk_00004ce3[0];
        DAT_0000bbe4_1._0_1_ = s_oisort_wrk_00004ce3[1];
        DAT_0000bbe4_1._1_1_ = s_oisort_wrk_00004ce3[2];
        DAT_0000bbe4_1._2_1_ = s_oisort_wrk_00004ce3[3];
        DAT_0000bbe4_1._3_1_ = s_oisort_wrk_00004ce3[4];
        DAT_0000bbe4_1._4_1_ = s_oisort_wrk_00004ce3[5];
        DAT_0000bbe4_1._5_1_ = s_oisort_wrk_00004ce3[6];
        DAT_0000bbe4_1._6_1_ = s_oisort_wrk_00004ce3[7];
        DAT_0000bbec = s_oisort_wrk_00004ce3[8];
        DAT_0000bbec_1 = s_oisort_wrk_00004ce3[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bdd;
        _memset(&DAT_0000bbee,0x20,0x20a);
        DAT_0000bdf8 = s_work_tmp_00004cee[0];
        DAT_0000bdf8_1._0_1_ = s_work_tmp_00004cee[1];
        DAT_0000bdf8_1._1_1_ = s_work_tmp_00004cee[2];
        DAT_0000bdf8_1._2_1_ = s_work_tmp_00004cee[3];
        DAT_0000bdf8_1._3_1_ = s_work_tmp_00004cee[4];
        DAT_0000bdf8_1._4_1_ = s_work_tmp_00004cee[5];
        DAT_0000bdf8_1._5_1_ = s_work_tmp_00004cee[6];
        DAT_0000bdf8_1._6_1_ = s_work_tmp_00004cee[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c0c;
        _memset(&DAT_0000be00,0x20,0x20c);
        DAT_0000c00c = s_purchled_dat_00004cf7[0];
        DAT_0000c00c_1._0_1_ = s_purchled_dat_00004cf7[1];
        DAT_0000c00c_1._1_1_ = s_purchled_dat_00004cf7[2];
        DAT_0000c00c_1._2_1_ = s_purchled_dat_00004cf7[3];
        DAT_0000c00c_1._3_1_ = s_purchled_dat_00004cf7[4];
        DAT_0000c00c_1._4_1_ = s_purchled_dat_00004cf7[5];
        DAT_0000c00c_1._5_1_ = s_purchled_dat_00004cf7[6];
        DAT_0000c00c_1._6_1_ = s_purchled_dat_00004cf7[7];
        DAT_0000c014 = s_purchled_dat_00004cf7[8];
        DAT_0000c014_1._0_1_ = s_purchled_dat_00004cf7[9];
        DAT_0000c014_1._1_1_ = s_purchled_dat_00004cf7[10];
        DAT_0000c014_1._2_1_ = s_purchled_dat_00004cf7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c47;
        _memset(&DAT_0000c018,0x20,0x208);
        DAT_0000c220 = s_delfolio_dat_00004d04[0];
        DAT_0000c220_1._0_1_ = s_delfolio_dat_00004d04[1];
        DAT_0000c220_1._1_1_ = s_delfolio_dat_00004d04[2];
        DAT_0000c220_1._2_1_ = s_delfolio_dat_00004d04[3];
        DAT_0000c220_1._3_1_ = s_delfolio_dat_00004d04[4];
        DAT_0000c220_1._4_1_ = s_delfolio_dat_00004d04[5];
        DAT_0000c220_1._5_1_ = s_delfolio_dat_00004d04[6];
        DAT_0000c220_1._6_1_ = s_delfolio_dat_00004d04[7];
        DAT_0000c228 = s_delfolio_dat_00004d04[8];
        DAT_0000c228_1._0_1_ = s_delfolio_dat_00004d04[9];
        DAT_0000c228_1._1_1_ = s_delfolio_dat_00004d04[10];
        DAT_0000c228_1._2_1_ = s_delfolio_dat_00004d04[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c82;
        _memset(&DAT_0000c22c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c9f;
        _memset(&DAT_0000c434,0x20,0x214);
        DAT_0000c648 = s_pinvoice_dat_00004d11[0];
        DAT_0000c648_1._0_1_ = s_pinvoice_dat_00004d11[1];
        DAT_0000c648_1._1_1_ = s_pinvoice_dat_00004d11[2];
        DAT_0000c648_1._2_1_ = s_pinvoice_dat_00004d11[3];
        DAT_0000c648_1._3_1_ = s_pinvoice_dat_00004d11[4];
        DAT_0000c648_1._4_1_ = s_pinvoice_dat_00004d11[5];
        DAT_0000c648_1._5_1_ = s_pinvoice_dat_00004d11[6];
        DAT_0000c648_1._6_1_ = s_pinvoice_dat_00004d11[7];
        DAT_0000c650 = s_pinvoice_dat_00004d11[8];
        DAT_0000c650_1._0_1_ = s_pinvoice_dat_00004d11[9];
        DAT_0000c650_1._1_1_ = s_pinvoice_dat_00004d11[10];
        DAT_0000c650_1._2_1_ = s_pinvoice_dat_00004d11[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cda;
        _memset(&DAT_0000c654,0x20,0x208);
        DAT_0000c85c = s_poisort_wrk_00004d1e[0];
        DAT_0000c85c_1._0_1_ = s_poisort_wrk_00004d1e[1];
        DAT_0000c85c_1._1_1_ = s_poisort_wrk_00004d1e[2];
        DAT_0000c85c_1._2_1_ = s_poisort_wrk_00004d1e[3];
        DAT_0000c85c_1._3_1_ = s_poisort_wrk_00004d1e[4];
        DAT_0000c85c_1._4_1_ = s_poisort_wrk_00004d1e[5];
        DAT_0000c85c_1._5_1_ = s_poisort_wrk_00004d1e[6];
        DAT_0000c85c_1._6_1_ = s_poisort_wrk_00004d1e[7];
        DAT_0000c864 = s_poisort_wrk_00004d1e[8];
        DAT_0000c864_1 = s_poisort_wrk_00004d1e[9];
        DAT_0000c866 = s_poisort_wrk_00004d1e[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d23;
        _memset(&DAT_0000c867,0x20,0x209);
        DAT_0000ca70 = s_openitm4_dat_00004d2a[0];
        DAT_0000ca70_1._0_1_ = s_openitm4_dat_00004d2a[1];
        DAT_0000ca70_1._1_1_ = s_openitm4_dat_00004d2a[2];
        DAT_0000ca70_1._2_1_ = s_openitm4_dat_00004d2a[3];
        DAT_0000ca70_1._3_1_ = s_openitm4_dat_00004d2a[4];
        DAT_0000ca70_1._4_1_ = s_openitm4_dat_00004d2a[5];
        DAT_0000ca70_1._5_1_ = s_openitm4_dat_00004d2a[6];
        DAT_0000ca70_1._6_1_ = s_openitm4_dat_00004d2a[7];
        DAT_0000ca78 = s_openitm4_dat_00004d2a[8];
        DAT_0000ca78_1._0_1_ = s_openitm4_dat_00004d2a[9];
        DAT_0000ca78_1._1_1_ = s_openitm4_dat_00004d2a[10];
        DAT_0000ca78_1._2_1_ = s_openitm4_dat_00004d2a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d5e;
        _memset(&DAT_0000ca7c,0x20,0x208);
        DAT_0000cc84 = s_openitm5_dat_00004d37[0];
        DAT_0000cc84_1._0_1_ = s_openitm5_dat_00004d37[1];
        DAT_0000cc84_1._1_1_ = s_openitm5_dat_00004d37[2];
        DAT_0000cc84_1._2_1_ = s_openitm5_dat_00004d37[3];
        DAT_0000cc84_1._3_1_ = s_openitm5_dat_00004d37[4];
        DAT_0000cc84_1._4_1_ = s_openitm5_dat_00004d37[5];
        DAT_0000cc84_1._5_1_ = s_openitm5_dat_00004d37[6];
        DAT_0000cc84_1._6_1_ = s_openitm5_dat_00004d37[7];
        DAT_0000cc8c = s_openitm5_dat_00004d37[8];
        DAT_0000cc8c_1._0_1_ = s_openitm5_dat_00004d37[9];
        DAT_0000cc8c_1._1_1_ = s_openitm5_dat_00004d37[10];
        DAT_0000cc8c_1._2_1_ = s_openitm5_dat_00004d37[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d99;
        _memset(&DAT_0000cc90,0x20,0x208);
        DAT_0000ce98 = s_plautogen_dat_00004d44[0];
        DAT_0000ce98_1._0_1_ = s_plautogen_dat_00004d44[1];
        DAT_0000ce98_1._1_1_ = s_plautogen_dat_00004d44[2];
        DAT_0000ce98_1._2_1_ = s_plautogen_dat_00004d44[3];
        DAT_0000ce98_1._3_1_ = s_plautogen_dat_00004d44[4];
        DAT_0000ce98_1._4_1_ = s_plautogen_dat_00004d44[5];
        DAT_0000ce98_1._5_1_ = s_plautogen_dat_00004d44[6];
        DAT_0000ce98_1._6_1_ = s_plautogen_dat_00004d44[7];
        DAT_0000cea0 = s_plautogen_dat_00004d44[8];
        DAT_0000cea0_1._0_1_ = s_plautogen_dat_00004d44[9];
        DAT_0000cea0_1._1_1_ = s_plautogen_dat_00004d44[10];
        DAT_0000cea0_1._2_1_ = s_plautogen_dat_00004d44[0xb];
        DAT_0000cea4 = s_plautogen_dat_00004d44[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3de0;
        _memset(&DAT_0000cea5,0x20,0x207);
        DAT_0000d0ac = s_bostkitm_dat_00004d52[0];
        DAT_0000d0ac_1._0_1_ = s_bostkitm_dat_00004d52[1];
        DAT_0000d0ac_1._1_1_ = s_bostkitm_dat_00004d52[2];
        DAT_0000d0ac_1._2_1_ = s_bostkitm_dat_00004d52[3];
        DAT_0000d0ac_1._3_1_ = s_bostkitm_dat_00004d52[4];
        DAT_0000d0ac_1._4_1_ = s_bostkitm_dat_00004d52[5];
        DAT_0000d0ac_1._5_1_ = s_bostkitm_dat_00004d52[6];
        DAT_0000d0ac_1._6_1_ = s_bostkitm_dat_00004d52[7];
        DAT_0000d0b4 = s_bostkitm_dat_00004d52[8];
        DAT_0000d0b4_1._0_1_ = s_bostkitm_dat_00004d52[9];
        DAT_0000d0b4_1._1_1_ = s_bostkitm_dat_00004d52[10];
        DAT_0000d0b4_1._2_1_ = s_bostkitm_dat_00004d52[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e1b;
        _memset(&DAT_0000d0b8,0x20,0x208);
        DAT_0000d2c0 = s_pay_dat_00004d5f[0];
        DAT_0000d2c0_1._0_1_ = s_pay_dat_00004d5f[1];
        DAT_0000d2c0_1._1_1_ = s_pay_dat_00004d5f[2];
        DAT_0000d2c0_1._2_1_ = s_pay_dat_00004d5f[3];
        DAT_0000d2c4 = s_pay_dat_00004d5f[4];
        DAT_0000d2c4_1 = s_pay_dat_00004d5f[5];
        DAT_0000d2c6 = s_pay_dat_00004d5f[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e62;
        _memset(&DAT_0000d2c7,0x20,0x20d);
        DAT_0000d4d4 = s_cheque_dat_00004d67[0];
        DAT_0000d4d4_1._0_1_ = s_cheque_dat_00004d67[1];
        DAT_0000d4d4_1._1_1_ = s_cheque_dat_00004d67[2];
        DAT_0000d4d4_1._2_1_ = s_cheque_dat_00004d67[3];
        DAT_0000d4d4_1._3_1_ = s_cheque_dat_00004d67[4];
        DAT_0000d4d4_1._4_1_ = s_cheque_dat_00004d67[5];
        DAT_0000d4d4_1._5_1_ = s_cheque_dat_00004d67[6];
        DAT_0000d4d4_1._6_1_ = s_cheque_dat_00004d67[7];
        DAT_0000d4dc = s_cheque_dat_00004d67[8];
        DAT_0000d4dc_1 = s_cheque_dat_00004d67[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e9f;
        _memset(&DAT_0000d4de,0x20,0x20a);
        DAT_0000d6e8 = s_irsacnts_dat_00004d72[0];
        DAT_0000d6e8_1._0_1_ = s_irsacnts_dat_00004d72[1];
        DAT_0000d6e8_1._1_1_ = s_irsacnts_dat_00004d72[2];
        DAT_0000d6e8_1._2_1_ = s_irsacnts_dat_00004d72[3];
        DAT_0000d6e8_1._3_1_ = s_irsacnts_dat_00004d72[4];
        DAT_0000d6e8_1._4_1_ = s_irsacnts_dat_00004d72[5];
        DAT_0000d6e8_1._5_1_ = s_irsacnts_dat_00004d72[6];
        DAT_0000d6e8_1._6_1_ = s_irsacnts_dat_00004d72[7];
        DAT_0000d6f0 = s_irsacnts_dat_00004d72[8];
        DAT_0000d6f0_1._0_1_ = s_irsacnts_dat_00004d72[9];
        DAT_0000d6f0_1._1_1_ = s_irsacnts_dat_00004d72[10];
        DAT_0000d6f0_1._2_1_ = s_irsacnts_dat_00004d72[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eda;
        _memset(&DAT_0000d6f4,0x20,0x208);
        DAT_0000d8fc = s_irsdflt_dat_00004d7f[0];
        DAT_0000d8fc_1._0_1_ = s_irsdflt_dat_00004d7f[1];
        DAT_0000d8fc_1._1_1_ = s_irsdflt_dat_00004d7f[2];
        DAT_0000d8fc_1._2_1_ = s_irsdflt_dat_00004d7f[3];
        DAT_0000d8fc_1._3_1_ = s_irsdflt_dat_00004d7f[4];
        DAT_0000d8fc_1._4_1_ = s_irsdflt_dat_00004d7f[5];
        DAT_0000d8fc_1._5_1_ = s_irsdflt_dat_00004d7f[6];
        DAT_0000d8fc_1._6_1_ = s_irsdflt_dat_00004d7f[7];
        DAT_0000d904 = s_irsdflt_dat_00004d7f[8];
        DAT_0000d904_1 = s_irsdflt_dat_00004d7f[9];
        DAT_0000d906 = s_irsdflt_dat_00004d7f[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f23;
        _memset(&DAT_0000d907,0x20,0x209);
        DAT_0000db10 = s_irspost_dat_00004d8b[0];
        DAT_0000db10_1._0_1_ = s_irspost_dat_00004d8b[1];
        DAT_0000db10_1._1_1_ = s_irspost_dat_00004d8b[2];
        DAT_0000db10_1._2_1_ = s_irspost_dat_00004d8b[3];
        DAT_0000db10_1._3_1_ = s_irspost_dat_00004d8b[4];
        DAT_0000db10_1._4_1_ = s_irspost_dat_00004d8b[5];
        DAT_0000db10_1._5_1_ = s_irspost_dat_00004d8b[6];
        DAT_0000db10_1._6_1_ = s_irspost_dat_00004d8b[7];
        DAT_0000db18 = s_irspost_dat_00004d8b[8];
        DAT_0000db18_1 = s_irspost_dat_00004d8b[9];
        DAT_0000db1a = s_irspost_dat_00004d8b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f6c;
        _memset(&DAT_0000db1b,0x20,0x209);
        DAT_0000dd24 = s_irsfinal_dat_00004d97[0];
        DAT_0000dd24_1._0_1_ = s_irsfinal_dat_00004d97[1];
        DAT_0000dd24_1._1_1_ = s_irsfinal_dat_00004d97[2];
        DAT_0000dd24_1._2_1_ = s_irsfinal_dat_00004d97[3];
        DAT_0000dd24_1._3_1_ = s_irsfinal_dat_00004d97[4];
        DAT_0000dd24_1._4_1_ = s_irsfinal_dat_00004d97[5];
        DAT_0000dd24_1._5_1_ = s_irsfinal_dat_00004d97[6];
        DAT_0000dd24_1._6_1_ = s_irsfinal_dat_00004d97[7];
        DAT_0000dd2c = s_irsfinal_dat_00004d97[8];
        DAT_0000dd2c_1._0_1_ = s_irsfinal_dat_00004d97[9];
        DAT_0000dd2c_1._1_1_ = s_irsfinal_dat_00004d97[10];
        DAT_0000dd2c_1._2_1_ = s_irsfinal_dat_00004d97[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fa7;
        _memset(&DAT_0000dd30,0x20,0x208);
        DAT_0000df38 = s_postsort_dat_00004da4[0];
        DAT_0000df38_1._0_1_ = s_postsort_dat_00004da4[1];
        DAT_0000df38_1._1_1_ = s_postsort_dat_00004da4[2];
        DAT_0000df38_1._2_1_ = s_postsort_dat_00004da4[3];
        DAT_0000df38_1._3_1_ = s_postsort_dat_00004da4[4];
        DAT_0000df38_1._4_1_ = s_postsort_dat_00004da4[5];
        DAT_0000df38_1._5_1_ = s_postsort_dat_00004da4[6];
        DAT_0000df38_1._6_1_ = s_postsort_dat_00004da4[7];
        DAT_0000df40 = s_postsort_dat_00004da4[8];
        DAT_0000df40_1._0_1_ = s_postsort_dat_00004da4[9];
        DAT_0000df40_1._1_1_ = s_postsort_dat_00004da4[10];
        DAT_0000df40_1._2_1_ = s_postsort_dat_00004da4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fe2;
        _memset(&DAT_0000df44,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ff5;
        _cob_move(&_c_39,&_irsdfltLD__f_424);
        DAT_0000e14e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4012;
        _memset(&_irsdfltLD__b_426,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x402c;
        _memset(&DAT_0000e168,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4046;
        _memset(&DAT_0000e16b,0x20,0xd);
        _irsdfltLD__b_434 = s_IR001_System_1_read_err___00004db1[0];
        _irsdfltLD__b_434_1._0_1_ = s_IR001_System_1_read_err___00004db1[1];
        _irsdfltLD__b_434_1._1_1_ = s_IR001_System_1_read_err___00004db1[2];
        _irsdfltLD__b_434_1._2_1_ = s_IR001_System_1_read_err___00004db1[3];
        _irsdfltLD__b_434_1._3_1_ = s_IR001_System_1_read_err___00004db1[4];
        _irsdfltLD__b_434_1._4_1_ = s_IR001_System_1_read_err___00004db1[5];
        _irsdfltLD__b_434_1._5_1_ = s_IR001_System_1_read_err___00004db1[6];
        _irsdfltLD__b_434_1._6_1_ = s_IR001_System_1_read_err___00004db1[7];
        DAT_0000e188 = s_IR001_System_1_read_err___00004db1[8];
        DAT_0000e188_1._0_1_ = s_IR001_System_1_read_err___00004db1[9];
        DAT_0000e188_1._1_1_ = s_IR001_System_1_read_err___00004db1[10];
        DAT_0000e188_1._2_1_ = s_IR001_System_1_read_err___00004db1[0xb];
        DAT_0000e188_1._3_1_ = s_IR001_System_1_read_err___00004db1[0xc];
        DAT_0000e188_1._4_1_ = s_IR001_System_1_read_err___00004db1[0xd];
        DAT_0000e188_1._5_1_ = s_IR001_System_1_read_err___00004db1[0xe];
        DAT_0000e188_1._6_1_ = s_IR001_System_1_read_err___00004db1[0xf];
        DAT_0000e190 = s_IR001_System_1_read_err___00004db1[0x10];
        DAT_0000e190_1._0_1_ = s_IR001_System_1_read_err___00004db1[0x11];
        DAT_0000e190_1._1_1_ = s_IR001_System_1_read_err___00004db1[0x12];
        DAT_0000e190_1._2_1_ = s_IR001_System_1_read_err___00004db1[0x13];
        DAT_0000e190_1._3_1_ = s_IR001_System_1_read_err___00004db1[0x14];
        DAT_0000e190_1._4_1_ = s_IR001_System_1_read_err___00004db1[0x15];
        DAT_0000e190_1._5_1_ = s_IR001_System_1_read_err___00004db1[0x16];
        DAT_0000e190_1._6_1_ = s_IR001_System_1_read_err___00004db1[0x17];
        DAT_0000e198 = s_IR001_System_1_read_err___00004db1[0x18];
        DAT_0000e198_1 = s_IR001_System_1_read_err___00004db1[0x19];
        DAT_0000e19a = s_IR001B_System_2_read_err___00004dcc[0];
        DAT_0000e19a_1._0_1_ = s_IR001B_System_2_read_err___00004dcc[1];
        DAT_0000e19a_1._1_1_ = s_IR001B_System_2_read_err___00004dcc[2];
        DAT_0000e19a_1._2_1_ = s_IR001B_System_2_read_err___00004dcc[3];
        DAT_0000e19a_1._3_1_ = s_IR001B_System_2_read_err___00004dcc[4];
        DAT_0000e19a_1._4_1_ = s_IR001B_System_2_read_err___00004dcc[5];
        DAT_0000e19a_1._5_1_ = s_IR001B_System_2_read_err___00004dcc[6];
        DAT_0000e19a_1._6_1_ = s_IR001B_System_2_read_err___00004dcc[7];
        DAT_0000e1a2 = s_IR001B_System_2_read_err___00004dcc[8];
        DAT_0000e1a2_1._0_1_ = s_IR001B_System_2_read_err___00004dcc[9];
        DAT_0000e1a2_1._1_1_ = s_IR001B_System_2_read_err___00004dcc[10];
        DAT_0000e1a2_1._2_1_ = s_IR001B_System_2_read_err___00004dcc[0xb];
        DAT_0000e1a2_1._3_1_ = s_IR001B_System_2_read_err___00004dcc[0xc];
        DAT_0000e1a2_1._4_1_ = s_IR001B_System_2_read_err___00004dcc[0xd];
        DAT_0000e1a2_1._5_1_ = s_IR001B_System_2_read_err___00004dcc[0xe];
        DAT_0000e1a2_1._6_1_ = s_IR001B_System_2_read_err___00004dcc[0xf];
        DAT_0000e1aa = s_IR001B_System_2_read_err___00004dcc[0x10];
        DAT_0000e1aa_1._0_1_ = s_IR001B_System_2_read_err___00004dcc[0x11];
        DAT_0000e1aa_1._1_1_ = s_IR001B_System_2_read_err___00004dcc[0x12];
        DAT_0000e1aa_1._2_1_ = s_IR001B_System_2_read_err___00004dcc[0x13];
        DAT_0000e1aa_1._3_1_ = s_IR001B_System_2_read_err___00004dcc[0x14];
        DAT_0000e1aa_1._4_1_ = s_IR001B_System_2_read_err___00004dcc[0x15];
        DAT_0000e1aa_1._5_1_ = s_IR001B_System_2_read_err___00004dcc[0x16];
        DAT_0000e1aa_1._6_1_ = s_IR001B_System_2_read_err___00004dcc[0x17];
        DAT_0000e1b2 = s_IR001B_System_2_read_err___00004dcc[0x18];
        DAT_0000e1b2_1 = s_IR001B_System_2_read_err___00004dcc[0x19];
        DAT_0000e1b4 = s_IR001B_System_2_read_err___00004dcc[0x1a];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40de;
        _memcpy(&DAT_0000e1b5,"IR004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40fa;
        _memcpy(&DAT_0000e1f0,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4119;
        _memcpy(&DAT_0000e22e,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e251 = s_SY008_Note_message___Hit_return_00004e87[0];
        DAT_0000e251_1._0_1_ = s_SY008_Note_message___Hit_return_00004e87[1];
        DAT_0000e251_1._1_1_ = s_SY008_Note_message___Hit_return_00004e87[2];
        DAT_0000e251_1._2_1_ = s_SY008_Note_message___Hit_return_00004e87[3];
        DAT_0000e251_1._3_1_ = s_SY008_Note_message___Hit_return_00004e87[4];
        DAT_0000e251_1._4_1_ = s_SY008_Note_message___Hit_return_00004e87[5];
        DAT_0000e251_1._5_1_ = s_SY008_Note_message___Hit_return_00004e87[6];
        DAT_0000e251_1._6_1_ = s_SY008_Note_message___Hit_return_00004e87[7];
        DAT_0000e259 = s_SY008_Note_message___Hit_return_00004e87[8];
        DAT_0000e259_1._0_1_ = s_SY008_Note_message___Hit_return_00004e87[9];
        DAT_0000e259_1._1_1_ = s_SY008_Note_message___Hit_return_00004e87[10];
        DAT_0000e259_1._2_1_ = s_SY008_Note_message___Hit_return_00004e87[0xb];
        DAT_0000e259_1._3_1_ = s_SY008_Note_message___Hit_return_00004e87[0xc];
        DAT_0000e259_1._4_1_ = s_SY008_Note_message___Hit_return_00004e87[0xd];
        DAT_0000e259_1._5_1_ = s_SY008_Note_message___Hit_return_00004e87[0xe];
        DAT_0000e259_1._6_1_ = s_SY008_Note_message___Hit_return_00004e87[0xf];
        DAT_0000e261 = s_SY008_Note_message___Hit_return_00004e87[0x10];
        DAT_0000e261_1._0_1_ = s_SY008_Note_message___Hit_return_00004e87[0x11];
        DAT_0000e261_1._1_1_ = s_SY008_Note_message___Hit_return_00004e87[0x12];
        DAT_0000e261_1._2_1_ = s_SY008_Note_message___Hit_return_00004e87[0x13];
        DAT_0000e261_1._3_1_ = s_SY008_Note_message___Hit_return_00004e87[0x14];
        DAT_0000e261_1._4_1_ = s_SY008_Note_message___Hit_return_00004e87[0x15];
        DAT_0000e261_1._5_1_ = s_SY008_Note_message___Hit_return_00004e87[0x16];
        DAT_0000e261_1._6_1_ = s_SY008_Note_message___Hit_return_00004e87[0x17];
        DAT_0000e269 = s_SY008_Note_message___Hit_return_00004e87[0x18];
        DAT_0000e269_1._0_1_ = s_SY008_Note_message___Hit_return_00004e87[0x19];
        DAT_0000e269_1._1_1_ = s_SY008_Note_message___Hit_return_00004e87[0x1a];
        DAT_0000e269_1._2_1_ = s_SY008_Note_message___Hit_return_00004e87[0x1b];
        DAT_0000e26d = s_SY008_Note_message___Hit_return_00004e87[0x1c];
        DAT_0000e26d_1 = s_SY008_Note_message___Hit_return_00004e87[0x1d];
        DAT_0000e26f = s_SY008_Note_message___Hit_return_00004e87[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4188;
        _memcpy(&DAT_0000e270,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41a7;
        _memcpy(&DAT_0000e2a5,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e2cb = s_IR010_Duplicate_key_s_found___00004f04[0];
        DAT_0000e2cb_1._0_1_ = s_IR010_Duplicate_key_s_found___00004f04[1];
        DAT_0000e2cb_1._1_1_ = s_IR010_Duplicate_key_s_found___00004f04[2];
        DAT_0000e2cb_1._2_1_ = s_IR010_Duplicate_key_s_found___00004f04[3];
        DAT_0000e2cb_1._3_1_ = s_IR010_Duplicate_key_s_found___00004f04[4];
        DAT_0000e2cb_1._4_1_ = s_IR010_Duplicate_key_s_found___00004f04[5];
        DAT_0000e2cb_1._5_1_ = s_IR010_Duplicate_key_s_found___00004f04[6];
        DAT_0000e2cb_1._6_1_ = s_IR010_Duplicate_key_s_found___00004f04[7];
        DAT_0000e2d3 = s_IR010_Duplicate_key_s_found___00004f04[8];
        DAT_0000e2d3_1._0_1_ = s_IR010_Duplicate_key_s_found___00004f04[9];
        DAT_0000e2d3_1._1_1_ = s_IR010_Duplicate_key_s_found___00004f04[10];
        DAT_0000e2d3_1._2_1_ = s_IR010_Duplicate_key_s_found___00004f04[0xb];
        DAT_0000e2d3_1._3_1_ = s_IR010_Duplicate_key_s_found___00004f04[0xc];
        DAT_0000e2d3_1._4_1_ = s_IR010_Duplicate_key_s_found___00004f04[0xd];
        DAT_0000e2d3_1._5_1_ = s_IR010_Duplicate_key_s_found___00004f04[0xe];
        DAT_0000e2d3_1._6_1_ = s_IR010_Duplicate_key_s_found___00004f04[0xf];
        DAT_0000e2db = s_IR010_Duplicate_key_s_found___00004f04[0x10];
        DAT_0000e2db_1._0_1_ = s_IR010_Duplicate_key_s_found___00004f04[0x11];
        DAT_0000e2db_1._1_1_ = s_IR010_Duplicate_key_s_found___00004f04[0x12];
        DAT_0000e2db_1._2_1_ = s_IR010_Duplicate_key_s_found___00004f04[0x13];
        DAT_0000e2db_1._3_1_ = s_IR010_Duplicate_key_s_found___00004f04[0x14];
        DAT_0000e2db_1._4_1_ = s_IR010_Duplicate_key_s_found___00004f04[0x15];
        DAT_0000e2db_1._5_1_ = s_IR010_Duplicate_key_s_found___00004f04[0x16];
        DAT_0000e2db_1._6_1_ = s_IR010_Duplicate_key_s_found___00004f04[0x17];
        DAT_0000e2e3 = s_IR010_Duplicate_key_s_found___00004f04[0x18];
        DAT_0000e2e3_1._0_1_ = s_IR010_Duplicate_key_s_found___00004f04[0x19];
        DAT_0000e2e3_1._1_1_ = s_IR010_Duplicate_key_s_found___00004f04[0x1a];
        DAT_0000e2e3_1._2_1_ = s_IR010_Duplicate_key_s_found___00004f04[0x1b];
        DAT_0000e2e7 = s_IR010_Duplicate_key_s_found___00004f04[0x1c];
        DAT_0000e2e7_1 = s_IR010_Duplicate_key_s_found___00004f04[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x420a;
        _memcpy(&DAT_0000e2e9,"IR011 Error on irsdfltMT processing, Fs-reply = ",0x30);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4229;
        _memcpy(&DAT_0000e319,"IR012 Error opening default  File = ",0x24);
        DAT_0000e33d = s_IR013_Error_on_reading_file___00004f79[0];
        DAT_0000e33d_1._0_1_ = s_IR013_Error_on_reading_file___00004f79[1];
        DAT_0000e33d_1._1_1_ = s_IR013_Error_on_reading_file___00004f79[2];
        DAT_0000e33d_1._2_1_ = s_IR013_Error_on_reading_file___00004f79[3];
        DAT_0000e33d_1._3_1_ = s_IR013_Error_on_reading_file___00004f79[4];
        DAT_0000e33d_1._4_1_ = s_IR013_Error_on_reading_file___00004f79[5];
        DAT_0000e33d_1._5_1_ = s_IR013_Error_on_reading_file___00004f79[6];
        DAT_0000e33d_1._6_1_ = s_IR013_Error_on_reading_file___00004f79[7];
        DAT_0000e345 = s_IR013_Error_on_reading_file___00004f79[8];
        DAT_0000e345_1._0_1_ = s_IR013_Error_on_reading_file___00004f79[9];
        DAT_0000e345_1._1_1_ = s_IR013_Error_on_reading_file___00004f79[10];
        DAT_0000e345_1._2_1_ = s_IR013_Error_on_reading_file___00004f79[0xb];
        DAT_0000e345_1._3_1_ = s_IR013_Error_on_reading_file___00004f79[0xc];
        DAT_0000e345_1._4_1_ = s_IR013_Error_on_reading_file___00004f79[0xd];
        DAT_0000e345_1._5_1_ = s_IR013_Error_on_reading_file___00004f79[0xe];
        DAT_0000e345_1._6_1_ = s_IR013_Error_on_reading_file___00004f79[0xf];
        DAT_0000e34d = s_IR013_Error_on_reading_file___00004f79[0x10];
        DAT_0000e34d_1._0_1_ = s_IR013_Error_on_reading_file___00004f79[0x11];
        DAT_0000e34d_1._1_1_ = s_IR013_Error_on_reading_file___00004f79[0x12];
        DAT_0000e34d_1._2_1_ = s_IR013_Error_on_reading_file___00004f79[0x13];
        DAT_0000e34d_1._3_1_ = s_IR013_Error_on_reading_file___00004f79[0x14];
        DAT_0000e34d_1._4_1_ = s_IR013_Error_on_reading_file___00004f79[0x15];
        DAT_0000e34d_1._5_1_ = s_IR013_Error_on_reading_file___00004f79[0x16];
        DAT_0000e34d_1._6_1_ = s_IR013_Error_on_reading_file___00004f79[0x17];
        DAT_0000e355 = s_IR013_Error_on_reading_file___00004f79[0x18];
        DAT_0000e355_1._0_1_ = s_IR013_Error_on_reading_file___00004f79[0x19];
        DAT_0000e355_1._1_1_ = s_IR013_Error_on_reading_file___00004f79[0x1a];
        DAT_0000e355_1._2_1_ = s_IR013_Error_on_reading_file___00004f79[0x1b];
        DAT_0000e359 = s_IR013_Error_on_reading_file___00004f79[0x1c];
        DAT_0000e359_1 = s_IR013_Error_on_reading_file___00004f79[0x1d];
        DAT_0000e35b = s_IR014_Error_on_writing_table___00004f98[0];
        DAT_0000e35b_1._0_1_ = s_IR014_Error_on_writing_table___00004f98[1];
        DAT_0000e35b_1._1_1_ = s_IR014_Error_on_writing_table___00004f98[2];
        DAT_0000e35b_1._2_1_ = s_IR014_Error_on_writing_table___00004f98[3];
        DAT_0000e35b_1._3_1_ = s_IR014_Error_on_writing_table___00004f98[4];
        DAT_0000e35b_1._4_1_ = s_IR014_Error_on_writing_table___00004f98[5];
        DAT_0000e35b_1._5_1_ = s_IR014_Error_on_writing_table___00004f98[6];
        DAT_0000e35b_1._6_1_ = s_IR014_Error_on_writing_table___00004f98[7];
        DAT_0000e363 = s_IR014_Error_on_writing_table___00004f98[8];
        DAT_0000e363_1._0_1_ = s_IR014_Error_on_writing_table___00004f98[9];
        DAT_0000e363_1._1_1_ = s_IR014_Error_on_writing_table___00004f98[10];
        DAT_0000e363_1._2_1_ = s_IR014_Error_on_writing_table___00004f98[0xb];
        DAT_0000e363_1._3_1_ = s_IR014_Error_on_writing_table___00004f98[0xc];
        DAT_0000e363_1._4_1_ = s_IR014_Error_on_writing_table___00004f98[0xd];
        DAT_0000e363_1._5_1_ = s_IR014_Error_on_writing_table___00004f98[0xe];
        DAT_0000e363_1._6_1_ = s_IR014_Error_on_writing_table___00004f98[0xf];
        DAT_0000e36b = s_IR014_Error_on_writing_table___00004f98[0x10];
        DAT_0000e36b_1._0_1_ = s_IR014_Error_on_writing_table___00004f98[0x11];
        DAT_0000e36b_1._1_1_ = s_IR014_Error_on_writing_table___00004f98[0x12];
        DAT_0000e36b_1._2_1_ = s_IR014_Error_on_writing_table___00004f98[0x13];
        DAT_0000e36b_1._3_1_ = s_IR014_Error_on_writing_table___00004f98[0x14];
        DAT_0000e36b_1._4_1_ = s_IR014_Error_on_writing_table___00004f98[0x15];
        DAT_0000e36b_1._5_1_ = s_IR014_Error_on_writing_table___00004f98[0x16];
        DAT_0000e36b_1._6_1_ = s_IR014_Error_on_writing_table___00004f98[0x17];
        DAT_0000e373 = s_IR014_Error_on_writing_table___00004f98[0x18];
        DAT_0000e373_1._0_1_ = s_IR014_Error_on_writing_table___00004f98[0x19];
        DAT_0000e373_1._1_1_ = s_IR014_Error_on_writing_table___00004f98[0x1a];
        DAT_0000e373_1._2_1_ = s_IR014_Error_on_writing_table___00004f98[0x1b];
        DAT_0000e377 = s_IR014_Error_on_writing_table___00004f98[0x1c];
        DAT_0000e377_1 = s_IR014_Error_on_writing_table___00004f98[0x1d];
        DAT_0000e379 = s_IR014_Error_on_writing_table___00004f98[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42dc;
        _memcpy(&DAT_0000e37a,"IR015 Error opening Default Table = ",0x24);
        DAT_0000e39e = s_IR018_RDBMS_details___00004fdd[0];
        DAT_0000e39e_1._0_1_ = s_IR018_RDBMS_details___00004fdd[1];
        DAT_0000e39e_1._1_1_ = s_IR018_RDBMS_details___00004fdd[2];
        DAT_0000e39e_1._2_1_ = s_IR018_RDBMS_details___00004fdd[3];
        DAT_0000e39e_1._3_1_ = s_IR018_RDBMS_details___00004fdd[4];
        DAT_0000e39e_1._4_1_ = s_IR018_RDBMS_details___00004fdd[5];
        DAT_0000e39e_1._5_1_ = s_IR018_RDBMS_details___00004fdd[6];
        DAT_0000e39e_1._6_1_ = s_IR018_RDBMS_details___00004fdd[7];
        DAT_0000e3a6 = s_IR018_RDBMS_details___00004fdd[8];
        DAT_0000e3a6_1._0_1_ = s_IR018_RDBMS_details___00004fdd[9];
        DAT_0000e3a6_1._1_1_ = s_IR018_RDBMS_details___00004fdd[10];
        DAT_0000e3a6_1._2_1_ = s_IR018_RDBMS_details___00004fdd[0xb];
        DAT_0000e3a6_1._3_1_ = s_IR018_RDBMS_details___00004fdd[0xc];
        DAT_0000e3a6_1._4_1_ = s_IR018_RDBMS_details___00004fdd[0xd];
        DAT_0000e3a6_1._5_1_ = s_IR018_RDBMS_details___00004fdd[0xe];
        DAT_0000e3a6_1._6_1_ = s_IR018_RDBMS_details___00004fdd[0xf];
        DAT_0000e3ae = s_IR018_RDBMS_details___00004fdd[0x10];
        DAT_0000e3ae_1._0_1_ = s_IR018_RDBMS_details___00004fdd[0x11];
        DAT_0000e3ae_1._1_1_ = s_IR018_RDBMS_details___00004fdd[0x12];
        DAT_0000e3ae_1._2_1_ = s_IR018_RDBMS_details___00004fdd[0x13];
        DAT_0000e3b2 = s_IR018_RDBMS_details___00004fdd[0x14];
        DAT_0000e3b2_1 = s_IR018_RDBMS_details___00004fdd[0x15];
        DAT_0000e3b4 = s_IR099_Ignoring__00004ff4[0];
        DAT_0000e3b4_1._0_1_ = s_IR099_Ignoring__00004ff4[1];
        DAT_0000e3b4_1._1_1_ = s_IR099_Ignoring__00004ff4[2];
        DAT_0000e3b4_1._2_1_ = s_IR099_Ignoring__00004ff4[3];
        DAT_0000e3b4_1._3_1_ = s_IR099_Ignoring__00004ff4[4];
        DAT_0000e3b4_1._4_1_ = s_IR099_Ignoring__00004ff4[5];
        DAT_0000e3b4_1._5_1_ = s_IR099_Ignoring__00004ff4[6];
        DAT_0000e3b4_1._6_1_ = s_IR099_Ignoring__00004ff4[7];
        DAT_0000e3bc = s_IR099_Ignoring__00004ff4[8];
        DAT_0000e3bc_1._0_1_ = s_IR099_Ignoring__00004ff4[9];
        DAT_0000e3bc_1._1_1_ = s_IR099_Ignoring__00004ff4[10];
        DAT_0000e3bc_1._2_1_ = s_IR099_Ignoring__00004ff4[0xb];
        DAT_0000e3c0 = s_IR099_Ignoring__00004ff4[0xc];
        DAT_0000e3c0_1 = s_IR099_Ignoring__00004ff4[0xd];
        DAT_0000e3c2 = s_IR099_Ignoring__00004ff4[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x435c;
        _memset(&_irsdfltLD__b_451,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4376;
        _cob_file_malloc(&_irsdfltLD__h_SYSTEM_FILE,&_irsdfltLD__k_SYSTEM_FILE,1,0);
        *_irsdfltLD__k_SYSTEM_FILE = &_irsdfltLD__f_312;
        *(undefined4 *)((long)_irsdfltLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_irsdfltLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_irsdfltLD__h_SYSTEM_FILE = "system-file";
        _irsdfltLD__h_SYSTEM_FILE[1] = &_irsdfltLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43dc;
        _memset(&_irsdfltLD__h_SYSTEM_FILE_status,0x30,2);
        _irsdfltLD__h_SYSTEM_FILE[2] = &_irsdfltLD__f_385;
        _irsdfltLD__h_SYSTEM_FILE[3] = &_irsdfltLD__f_275;
        _irsdfltLD__h_SYSTEM_FILE[4] = 0;
        _irsdfltLD__h_SYSTEM_FILE[10] = 0x400;
        _irsdfltLD__h_SYSTEM_FILE[0xb] = 0x400;
        _irsdfltLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_irsdfltLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_irsdfltLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_irsdfltLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irsdfltLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_irsdfltLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irsdfltLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_irsdfltLD__h_SYSTEM_FILE + 0xf) = 1;
        _irsdfltLD__initialized = 1;
      }
      *(int *)(_irsdfltLD__module + 0x60) = *(int *)(_irsdfltLD__module + 0x60) + 1;
      local_1010 = 0x17;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x13;
        *puVar4 = &LAB_000027da;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2687;
        _cob_get_environment(&_c_26,&_irsdfltLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x269a;
        _cob_get_environment(&_c_27,&_irsdfltLD__f_279);
        if ((_irsdfltLD__b_280 == ' ') || (_irsdfltLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x26dd;
          _cob_display_field(&_irsdfltLD__f_441,&DAT_00001400,"p",&_c_28);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2705;
          _cob_display_field(&_irsdfltLD__f_440,0x1000,"pf",&_c_29,&_c_30);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2725;
          _cob_accept_field(&_irsdfltLD__f_289,0,"p",&_c_31);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_000045c9;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2753;
          _cob_stop_run(_irsdfltLD__b_2);
        }
        if ((_irsdfltLD__b_280 == '\\') || (_irsdfltLD__b_280 == '/')) {
          _irsdfltLD__b_278 = _irsdfltLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x13) {
                    /* WARNING: Could not recover jumptable at 0x000045c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004592:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_000045c9:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_000045ce;
  ___stack_chk_fail();
}


// ========================================
// Function: _irsdfltLD_module_init
// Address:  000045d0
// ========================================

void _irsdfltLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irsdfltLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:05";
  *(char **)(param_1 + 0x20) = "irsdfltLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa1;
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
// Address:  0000473f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000473f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00004745
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004745. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000474b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000474b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004751
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004751. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004757
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004757. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000475d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000475d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004763
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004763. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004769
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004769. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000476f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000476f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004775
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004775. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  0000477b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000477b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004781
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004781. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004787
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004787. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000478d
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000478d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004793
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004793. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004799
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004799. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  0000479f
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000479f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  000047a5
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000047ab
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000047b1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000047b7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000047bd
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000047c3
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000047c9
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  000047cf
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000047d5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000047db
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  000047e1
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000047e7
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000047ed
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000047f3
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000047f9
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  000047ff
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000047ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004805
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004805. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000480b
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000480b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004811
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004811. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007118)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004817
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004817. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007120)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  0000481d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000481d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007128)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004823
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004823. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007130)();
  return pvVar1;
}



// Summary: 43 functions decompiled, 0 failed
