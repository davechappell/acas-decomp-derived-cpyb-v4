// Ghidra decompiled output for: common_irsdfltUNL.dylib
// Decompiled at: Mon Apr 06 13:03:14 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irsdfltUNL.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irsdfltUNL
// Address:  00000710
// ========================================

void _irsdfltUNL(void)

{
  _irsdfltUNL_(0);
  return;
}


// ========================================
// Function: _irsdfltUNL_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irsdfltUNL_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *local_1050;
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
  local_10 = *(long *)PTR____stack_chk_guard_00004008;
  if (local_101c < 0) {
    if (local_101c == -10) {
      local_1018 = 0;
    }
    else {
      if (local_101c != -0x14) {
        if (_irsdfltUNL__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d5d;
        }
        if ((_irsdfltUNL__module != 0) && (*(int *)(_irsdfltUNL__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002d94;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2cba;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irsdfltUNL__h_DEFAULT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ce1;
          _cob_close(_irsdfltUNL__h_DEFAULT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2cf1;
        _cob_file_free(&_irsdfltUNL__h_DEFAULT_FILE,0);
        if (*(char *)((long)_irsdfltUNL__h_IRSDFLT_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d18;
          _cob_close(_irsdfltUNL__h_IRSDFLT_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d28;
        _cob_file_free(&_irsdfltUNL__h_IRSDFLT_FILE_SEQ,0);
        __irsdfltUNL__call_ACAS__Sysout = 0;
        _irsdfltUNL__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d49;
        _cob_module_free(&_irsdfltUNL__module);
        _irsdfltUNL__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_irsdfltUNL__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_irsdfltUNL__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_irsdfltUNL__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _irsdfltUNL_module_init(_irsdfltUNL__module);
        *(undefined8 *)(_irsdfltUNL__module + 0x38) = 0;
        *(undefined **)(_irsdfltUNL__module + 0x40) = &_irsdfltUNL__f_175;
        *(undefined8 *)(_irsdfltUNL__module + 0x48) = 0;
        *(undefined8 *)(_irsdfltUNL__module + 0x98) = 0;
        *(undefined8 *)(_irsdfltUNL__module + 0xa0) = 0;
        *(undefined8 *)(_irsdfltUNL__module + 0xa8) = 0;
        *(undefined8 *)(_irsdfltUNL__module + 0xb0) = 0;
        *(undefined8 *)(_irsdfltUNL__module + 0xc0) = 0;
        *(undefined8 *)(_irsdfltUNL__module + 0xb8) = 0;
        *(undefined8 *)(_irsdfltUNL__module + 200) = 0;
        *(undefined8 *)(_irsdfltUNL__module + 0xd0) = 0;
        *(undefined8 *)(_irsdfltUNL__module + 0xd8) = 0;
        *(undefined8 *)(_irsdfltUNL__module + 0xe0) = 0;
        *(undefined8 *)(_irsdfltUNL__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_irsdfltUNL__module);
        _irsdfltUNL__b_2 = 0;
        _irsdfltUNL__b_25 = s_irsdfltUNL__3_02_00__00003310[0];
        _irsdfltUNL__b_25_1._0_1_ = s_irsdfltUNL__3_02_00__00003310[1];
        _irsdfltUNL__b_25_1._1_1_ = s_irsdfltUNL__3_02_00__00003310[2];
        _irsdfltUNL__b_25_1._2_1_ = s_irsdfltUNL__3_02_00__00003310[3];
        _irsdfltUNL__b_25_1._3_1_ = s_irsdfltUNL__3_02_00__00003310[4];
        _irsdfltUNL__b_25_1._4_1_ = s_irsdfltUNL__3_02_00__00003310[5];
        _irsdfltUNL__b_25_1._5_1_ = s_irsdfltUNL__3_02_00__00003310[6];
        _irsdfltUNL__b_25_1._6_1_ = s_irsdfltUNL__3_02_00__00003310[7];
        DAT_00005658 = s_irsdfltUNL__3_02_00__00003310[8];
        DAT_00005658_1._0_1_ = s_irsdfltUNL__3_02_00__00003310[9];
        DAT_00005658_1._1_1_ = s_irsdfltUNL__3_02_00__00003310[10];
        DAT_00005658_1._2_1_ = s_irsdfltUNL__3_02_00__00003310[0xb];
        DAT_00005658_1._3_1_ = s_irsdfltUNL__3_02_00__00003310[0xc];
        DAT_00005658_1._4_1_ = s_irsdfltUNL__3_02_00__00003310[0xd];
        DAT_00005658_1._5_1_ = s_irsdfltUNL__3_02_00__00003310[0xe];
        DAT_00005658_1._6_1_ = s_irsdfltUNL__3_02_00__00003310[0xf];
        DAT_00005660 = s_irsdfltUNL__3_02_00__00003310[0x10];
        DAT_00005660_1._0_1_ = s_irsdfltUNL__3_02_00__00003310[0x11];
        DAT_00005660_1._1_1_ = s_irsdfltUNL__3_02_00__00003310[0x12];
        DAT_00005660_1._2_1_ = s_irsdfltUNL__3_02_00__00003310[0x13];
        DAT_00005664 = s_irsdfltUNL__3_02_00__00003310[0x14];
        DAT_00005664_1 = s_irsdfltUNL__3_02_00__00003310[0x15];
        _irsdfltUNL__b_26 = 0;
        _irsdfltUNL__b_27 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c46;
        _memset(&_irsdfltUNL__b_28,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c5c;
        _memset(&_irsdfltUNL__b_29,0x20,500);
        _irsdfltUNL__b_30 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c79;
        _memset(&_irsdfltUNL__b_31,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c8f;
        _memset(&_irsdfltUNL__b_33,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ca5;
        _memset(&_irsdfltUNL__b_34,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cbf;
        _memset(&DAT_000060d4,0x30,4);
        DAT_000060d8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cdc;
        _memset(&_irsdfltUNL__b_38,0x20,0xa0);
        _irsdfltUNL__b_39 = 0x31;
        DAT_00006181 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d04;
        _memset(&DAT_00006182,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d1a;
        _memset(&_irsdfltUNL__b_45,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d31;
        _memset(&DAT_00006193,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d4b;
        _memset(&DAT_00006197,0x30,2);
        DAT_00006199 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d6c;
        _memset(&DAT_0000619a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d86;
        _memset(&DAT_000061a2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1da3;
        _memset(&DAT_000063af,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1dc0;
        _memset(&DAT_000065bc,0x20,0x16);
        DAT_000065d2 = 0x20;
        DAT_000065d3 = 0x30;
        DAT_000065d4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1df2;
        _memset(&DAT_000065d5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e0f;
        _memset(&DAT_000065d8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e2c;
        _memset(&DAT_000065dd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e49;
        _memset(&DAT_000067dd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e66;
        _memset(&DAT_000067e2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e83;
        _memset(&DAT_00006822,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ea0;
        _memset(&DAT_00006909,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ebd;
        _memset(&DAT_0000690b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eda;
        _memset(&DAT_00006912,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ef7;
        _memset(&DAT_0000691e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f14;
        _memset(&DAT_0000692a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f31;
        _memset(&DAT_00006936,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f4e;
        _memset(&DAT_00006956,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f6b;
        _memset(&DAT_00006996,0x20,5);
        DAT_0000699b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f8f;
        _memset(&DAT_0000699c,0x30,5);
        _irsdfltUNL__b_116 = s_pretrans_tmp_00003327[0];
        _irsdfltUNL__b_116_1._0_1_ = s_pretrans_tmp_00003327[1];
        _irsdfltUNL__b_116_1._1_1_ = s_pretrans_tmp_00003327[2];
        _irsdfltUNL__b_116_1._2_1_ = s_pretrans_tmp_00003327[3];
        _irsdfltUNL__b_116_1._3_1_ = s_pretrans_tmp_00003327[4];
        _irsdfltUNL__b_116_1._4_1_ = s_pretrans_tmp_00003327[5];
        _irsdfltUNL__b_116_1._5_1_ = s_pretrans_tmp_00003327[6];
        _irsdfltUNL__b_116_1._6_1_ = s_pretrans_tmp_00003327[7];
        DAT_000069b8 = s_pretrans_tmp_00003327[8];
        DAT_000069b8_1._0_1_ = s_pretrans_tmp_00003327[9];
        DAT_000069b8_1._1_1_ = s_pretrans_tmp_00003327[10];
        DAT_000069b8_1._2_1_ = s_pretrans_tmp_00003327[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fc3;
        _memset(&DAT_000069bc,0x20,0x208);
        DAT_00006bc4 = s_postrans_tmp_00003334[0];
        DAT_00006bc4_1._0_1_ = s_postrans_tmp_00003334[1];
        DAT_00006bc4_1._1_1_ = s_postrans_tmp_00003334[2];
        DAT_00006bc4_1._2_1_ = s_postrans_tmp_00003334[3];
        DAT_00006bc4_1._3_1_ = s_postrans_tmp_00003334[4];
        DAT_00006bc4_1._4_1_ = s_postrans_tmp_00003334[5];
        DAT_00006bc4_1._5_1_ = s_postrans_tmp_00003334[6];
        DAT_00006bc4_1._6_1_ = s_postrans_tmp_00003334[7];
        DAT_00006bcc = s_postrans_tmp_00003334[8];
        DAT_00006bcc_1._0_1_ = s_postrans_tmp_00003334[9];
        DAT_00006bcc_1._1_1_ = s_postrans_tmp_00003334[10];
        DAT_00006bcc_1._2_1_ = s_postrans_tmp_00003334[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ffe;
        _memset(&DAT_00006bd0,0x20,0x208);
        DAT_00006dd8 = s_system_dat_00003341[0];
        DAT_00006dd8_1._0_1_ = s_system_dat_00003341[1];
        DAT_00006dd8_1._1_1_ = s_system_dat_00003341[2];
        DAT_00006dd8_1._2_1_ = s_system_dat_00003341[3];
        DAT_00006dd8_1._3_1_ = s_system_dat_00003341[4];
        DAT_00006dd8_1._4_1_ = s_system_dat_00003341[5];
        DAT_00006dd8_1._5_1_ = s_system_dat_00003341[6];
        DAT_00006dd8_1._6_1_ = s_system_dat_00003341[7];
        DAT_00006de0 = s_system_dat_00003341[8];
        DAT_00006de0_1 = s_system_dat_00003341[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x203b;
        _memset(&DAT_00006de2,0x20,0x20a);
        DAT_00006fec = s_archive_dat_0000334c[0];
        DAT_00006fec_1._0_1_ = s_archive_dat_0000334c[1];
        DAT_00006fec_1._1_1_ = s_archive_dat_0000334c[2];
        DAT_00006fec_1._2_1_ = s_archive_dat_0000334c[3];
        DAT_00006fec_1._3_1_ = s_archive_dat_0000334c[4];
        DAT_00006fec_1._4_1_ = s_archive_dat_0000334c[5];
        DAT_00006fec_1._5_1_ = s_archive_dat_0000334c[6];
        DAT_00006fec_1._6_1_ = s_archive_dat_0000334c[7];
        DAT_00006ff4 = s_archive_dat_0000334c[8];
        DAT_00006ff4_1 = s_archive_dat_0000334c[9];
        DAT_00006ff6 = s_archive_dat_0000334c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2084;
        _memset(&DAT_00006ff7,0x20,0x209);
        DAT_00007200 = s_final_dat_00003358[0];
        DAT_00007200_1._0_1_ = s_final_dat_00003358[1];
        DAT_00007200_1._1_1_ = s_final_dat_00003358[2];
        DAT_00007200_1._2_1_ = s_final_dat_00003358[3];
        DAT_00007200_1._3_1_ = s_final_dat_00003358[4];
        DAT_00007200_1._4_1_ = s_final_dat_00003358[5];
        DAT_00007200_1._5_1_ = s_final_dat_00003358[6];
        DAT_00007200_1._6_1_ = s_final_dat_00003358[7];
        DAT_00007208 = s_final_dat_00003358[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20bf;
        _memset(&DAT_00007209,0x20,0x20b);
        DAT_00007414 = s_slautogen_dat_00003362[0];
        DAT_00007414_1._0_1_ = s_slautogen_dat_00003362[1];
        DAT_00007414_1._1_1_ = s_slautogen_dat_00003362[2];
        DAT_00007414_1._2_1_ = s_slautogen_dat_00003362[3];
        DAT_00007414_1._3_1_ = s_slautogen_dat_00003362[4];
        DAT_00007414_1._4_1_ = s_slautogen_dat_00003362[5];
        DAT_00007414_1._5_1_ = s_slautogen_dat_00003362[6];
        DAT_00007414_1._6_1_ = s_slautogen_dat_00003362[7];
        DAT_0000741c = s_slautogen_dat_00003362[8];
        DAT_0000741c_1._0_1_ = s_slautogen_dat_00003362[9];
        DAT_0000741c_1._1_1_ = s_slautogen_dat_00003362[10];
        DAT_0000741c_1._2_1_ = s_slautogen_dat_00003362[0xb];
        DAT_00007420 = s_slautogen_dat_00003362[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2106;
        _memset(&DAT_00007421,0x20,0x207);
        DAT_00007628 = s_ledger_dat_00003370[0];
        DAT_00007628_1._0_1_ = s_ledger_dat_00003370[1];
        DAT_00007628_1._1_1_ = s_ledger_dat_00003370[2];
        DAT_00007628_1._2_1_ = s_ledger_dat_00003370[3];
        DAT_00007628_1._3_1_ = s_ledger_dat_00003370[4];
        DAT_00007628_1._4_1_ = s_ledger_dat_00003370[5];
        DAT_00007628_1._5_1_ = s_ledger_dat_00003370[6];
        DAT_00007628_1._6_1_ = s_ledger_dat_00003370[7];
        DAT_00007630 = s_ledger_dat_00003370[8];
        DAT_00007630_1 = s_ledger_dat_00003370[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2143;
        _memset(&DAT_00007632,0x20,0x20a);
        DAT_0000783c = s_posting_dat_0000337b[0];
        DAT_0000783c_1._0_1_ = s_posting_dat_0000337b[1];
        DAT_0000783c_1._1_1_ = s_posting_dat_0000337b[2];
        DAT_0000783c_1._2_1_ = s_posting_dat_0000337b[3];
        DAT_0000783c_1._3_1_ = s_posting_dat_0000337b[4];
        DAT_0000783c_1._4_1_ = s_posting_dat_0000337b[5];
        DAT_0000783c_1._5_1_ = s_posting_dat_0000337b[6];
        DAT_0000783c_1._6_1_ = s_posting_dat_0000337b[7];
        DAT_00007844 = s_posting_dat_0000337b[8];
        DAT_00007844_1 = s_posting_dat_0000337b[9];
        DAT_00007846 = s_posting_dat_0000337b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x218c;
        _memset(&DAT_00007847,0x20,0x209);
        DAT_00007a50 = s_batch_dat_00003387[0];
        DAT_00007a50_1._0_1_ = s_batch_dat_00003387[1];
        DAT_00007a50_1._1_1_ = s_batch_dat_00003387[2];
        DAT_00007a50_1._2_1_ = s_batch_dat_00003387[3];
        DAT_00007a50_1._3_1_ = s_batch_dat_00003387[4];
        DAT_00007a50_1._4_1_ = s_batch_dat_00003387[5];
        DAT_00007a50_1._5_1_ = s_batch_dat_00003387[6];
        DAT_00007a50_1._6_1_ = s_batch_dat_00003387[7];
        DAT_00007a58 = s_batch_dat_00003387[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21c7;
        _memset(&DAT_00007a59,0x20,0x20b);
        DAT_00007c64 = s_postings2irs_dat_00003391[0];
        DAT_00007c64_1._0_1_ = s_postings2irs_dat_00003391[1];
        DAT_00007c64_1._1_1_ = s_postings2irs_dat_00003391[2];
        DAT_00007c64_1._2_1_ = s_postings2irs_dat_00003391[3];
        DAT_00007c64_1._3_1_ = s_postings2irs_dat_00003391[4];
        DAT_00007c64_1._4_1_ = s_postings2irs_dat_00003391[5];
        DAT_00007c64_1._5_1_ = s_postings2irs_dat_00003391[6];
        DAT_00007c64_1._6_1_ = s_postings2irs_dat_00003391[7];
        DAT_00007c6c = s_postings2irs_dat_00003391[8];
        DAT_00007c6c_1._0_1_ = s_postings2irs_dat_00003391[9];
        DAT_00007c6c_1._1_1_ = s_postings2irs_dat_00003391[10];
        DAT_00007c6c_1._2_1_ = s_postings2irs_dat_00003391[0xb];
        DAT_00007c6c_1._3_1_ = s_postings2irs_dat_00003391[0xc];
        DAT_00007c6c_1._4_1_ = s_postings2irs_dat_00003391[0xd];
        DAT_00007c6c_1._5_1_ = s_postings2irs_dat_00003391[0xe];
        DAT_00007c6c_1._6_1_ = s_postings2irs_dat_00003391[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2204;
        _memset(&DAT_00007c74,0x20,0x204);
        DAT_00007e78 = s_tmp_stock_dat_000033a2[0];
        DAT_00007e78_1._0_1_ = s_tmp_stock_dat_000033a2[1];
        DAT_00007e78_1._1_1_ = s_tmp_stock_dat_000033a2[2];
        DAT_00007e78_1._2_1_ = s_tmp_stock_dat_000033a2[3];
        DAT_00007e78_1._3_1_ = s_tmp_stock_dat_000033a2[4];
        DAT_00007e78_1._4_1_ = s_tmp_stock_dat_000033a2[5];
        DAT_00007e78_1._5_1_ = s_tmp_stock_dat_000033a2[6];
        DAT_00007e78_1._6_1_ = s_tmp_stock_dat_000033a2[7];
        DAT_00007e80 = s_tmp_stock_dat_000033a2[8];
        DAT_00007e80_1._0_1_ = s_tmp_stock_dat_000033a2[9];
        DAT_00007e80_1._1_1_ = s_tmp_stock_dat_000033a2[10];
        DAT_00007e80_1._2_1_ = s_tmp_stock_dat_000033a2[0xb];
        DAT_00007e84 = s_tmp_stock_dat_000033a2[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x224b;
        _memset(&DAT_00007e85,0x20,0x207);
        DAT_0000808c = s_staudit_dat_000033b0[0];
        DAT_0000808c_1._0_1_ = s_staudit_dat_000033b0[1];
        DAT_0000808c_1._1_1_ = s_staudit_dat_000033b0[2];
        DAT_0000808c_1._2_1_ = s_staudit_dat_000033b0[3];
        DAT_0000808c_1._3_1_ = s_staudit_dat_000033b0[4];
        DAT_0000808c_1._4_1_ = s_staudit_dat_000033b0[5];
        DAT_0000808c_1._5_1_ = s_staudit_dat_000033b0[6];
        DAT_0000808c_1._6_1_ = s_staudit_dat_000033b0[7];
        DAT_00008094 = s_staudit_dat_000033b0[8];
        DAT_00008094_1 = s_staudit_dat_000033b0[9];
        DAT_00008096 = s_staudit_dat_000033b0[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2294;
        _memset(&DAT_00008097,0x20,0x209);
        DAT_000082a0 = s_stockctl_dat_000033bc[0];
        DAT_000082a0_1._0_1_ = s_stockctl_dat_000033bc[1];
        DAT_000082a0_1._1_1_ = s_stockctl_dat_000033bc[2];
        DAT_000082a0_1._2_1_ = s_stockctl_dat_000033bc[3];
        DAT_000082a0_1._3_1_ = s_stockctl_dat_000033bc[4];
        DAT_000082a0_1._4_1_ = s_stockctl_dat_000033bc[5];
        DAT_000082a0_1._5_1_ = s_stockctl_dat_000033bc[6];
        DAT_000082a0_1._6_1_ = s_stockctl_dat_000033bc[7];
        DAT_000082a8 = s_stockctl_dat_000033bc[8];
        DAT_000082a8_1._0_1_ = s_stockctl_dat_000033bc[9];
        DAT_000082a8_1._1_1_ = s_stockctl_dat_000033bc[10];
        DAT_000082a8_1._2_1_ = s_stockctl_dat_000033bc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22cf;
        _memset(&DAT_000082ac,0x20,0x208);
        DAT_000084b4 = s_salesled_dat_000033c9[0];
        DAT_000084b4_1._0_1_ = s_salesled_dat_000033c9[1];
        DAT_000084b4_1._1_1_ = s_salesled_dat_000033c9[2];
        DAT_000084b4_1._2_1_ = s_salesled_dat_000033c9[3];
        DAT_000084b4_1._3_1_ = s_salesled_dat_000033c9[4];
        DAT_000084b4_1._4_1_ = s_salesled_dat_000033c9[5];
        DAT_000084b4_1._5_1_ = s_salesled_dat_000033c9[6];
        DAT_000084b4_1._6_1_ = s_salesled_dat_000033c9[7];
        DAT_000084bc = s_salesled_dat_000033c9[8];
        DAT_000084bc_1._0_1_ = s_salesled_dat_000033c9[9];
        DAT_000084bc_1._1_1_ = s_salesled_dat_000033c9[10];
        DAT_000084bc_1._2_1_ = s_salesled_dat_000033c9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x230a;
        _memset(&DAT_000084c0,0x20,0x208);
        DAT_000086c8 = s_value_dat_000033d6[0];
        DAT_000086c8_1._0_1_ = s_value_dat_000033d6[1];
        DAT_000086c8_1._1_1_ = s_value_dat_000033d6[2];
        DAT_000086c8_1._2_1_ = s_value_dat_000033d6[3];
        DAT_000086c8_1._3_1_ = s_value_dat_000033d6[4];
        DAT_000086c8_1._4_1_ = s_value_dat_000033d6[5];
        DAT_000086c8_1._5_1_ = s_value_dat_000033d6[6];
        DAT_000086c8_1._6_1_ = s_value_dat_000033d6[7];
        DAT_000086d0 = s_value_dat_000033d6[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2345;
        _memset(&DAT_000086d1,0x20,0x20b);
        DAT_000088dc = s_delivery_dat_000033e0[0];
        DAT_000088dc_1._0_1_ = s_delivery_dat_000033e0[1];
        DAT_000088dc_1._1_1_ = s_delivery_dat_000033e0[2];
        DAT_000088dc_1._2_1_ = s_delivery_dat_000033e0[3];
        DAT_000088dc_1._3_1_ = s_delivery_dat_000033e0[4];
        DAT_000088dc_1._4_1_ = s_delivery_dat_000033e0[5];
        DAT_000088dc_1._5_1_ = s_delivery_dat_000033e0[6];
        DAT_000088dc_1._6_1_ = s_delivery_dat_000033e0[7];
        DAT_000088e4 = s_delivery_dat_000033e0[8];
        DAT_000088e4_1._0_1_ = s_delivery_dat_000033e0[9];
        DAT_000088e4_1._1_1_ = s_delivery_dat_000033e0[10];
        DAT_000088e4_1._2_1_ = s_delivery_dat_000033e0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2380;
        _memset(&DAT_000088e8,0x20,0x208);
        DAT_00008af0 = s_analysis_dat_000033ed[0];
        DAT_00008af0_1._0_1_ = s_analysis_dat_000033ed[1];
        DAT_00008af0_1._1_1_ = s_analysis_dat_000033ed[2];
        DAT_00008af0_1._2_1_ = s_analysis_dat_000033ed[3];
        DAT_00008af0_1._3_1_ = s_analysis_dat_000033ed[4];
        DAT_00008af0_1._4_1_ = s_analysis_dat_000033ed[5];
        DAT_00008af0_1._5_1_ = s_analysis_dat_000033ed[6];
        DAT_00008af0_1._6_1_ = s_analysis_dat_000033ed[7];
        DAT_00008af8 = s_analysis_dat_000033ed[8];
        DAT_00008af8_1._0_1_ = s_analysis_dat_000033ed[9];
        DAT_00008af8_1._1_1_ = s_analysis_dat_000033ed[10];
        DAT_00008af8_1._2_1_ = s_analysis_dat_000033ed[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23bb;
        _memset(&DAT_00008afc,0x20,0x208);
        DAT_00008d04 = s_invoice_dat_000033fa[0];
        DAT_00008d04_1._0_1_ = s_invoice_dat_000033fa[1];
        DAT_00008d04_1._1_1_ = s_invoice_dat_000033fa[2];
        DAT_00008d04_1._2_1_ = s_invoice_dat_000033fa[3];
        DAT_00008d04_1._3_1_ = s_invoice_dat_000033fa[4];
        DAT_00008d04_1._4_1_ = s_invoice_dat_000033fa[5];
        DAT_00008d04_1._5_1_ = s_invoice_dat_000033fa[6];
        DAT_00008d04_1._6_1_ = s_invoice_dat_000033fa[7];
        DAT_00008d0c = s_invoice_dat_000033fa[8];
        DAT_00008d0c_1 = s_invoice_dat_000033fa[9];
        DAT_00008d0e = s_invoice_dat_000033fa[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2404;
        _memset(&DAT_00008d0f,0x20,0x209);
        DAT_00008f18 = s_delinvno_dat_00003406[0];
        DAT_00008f18_1._0_1_ = s_delinvno_dat_00003406[1];
        DAT_00008f18_1._1_1_ = s_delinvno_dat_00003406[2];
        DAT_00008f18_1._2_1_ = s_delinvno_dat_00003406[3];
        DAT_00008f18_1._3_1_ = s_delinvno_dat_00003406[4];
        DAT_00008f18_1._4_1_ = s_delinvno_dat_00003406[5];
        DAT_00008f18_1._5_1_ = s_delinvno_dat_00003406[6];
        DAT_00008f18_1._6_1_ = s_delinvno_dat_00003406[7];
        DAT_00008f20 = s_delinvno_dat_00003406[8];
        DAT_00008f20_1._0_1_ = s_delinvno_dat_00003406[9];
        DAT_00008f20_1._1_1_ = s_delinvno_dat_00003406[10];
        DAT_00008f20_1._2_1_ = s_delinvno_dat_00003406[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x243f;
        _memset(&DAT_00008f24,0x20,0x208);
        DAT_0000912c = s_openitm2_dat_00003413[0];
        DAT_0000912c_1._0_1_ = s_openitm2_dat_00003413[1];
        DAT_0000912c_1._1_1_ = s_openitm2_dat_00003413[2];
        DAT_0000912c_1._2_1_ = s_openitm2_dat_00003413[3];
        DAT_0000912c_1._3_1_ = s_openitm2_dat_00003413[4];
        DAT_0000912c_1._4_1_ = s_openitm2_dat_00003413[5];
        DAT_0000912c_1._5_1_ = s_openitm2_dat_00003413[6];
        DAT_0000912c_1._6_1_ = s_openitm2_dat_00003413[7];
        DAT_00009134 = s_openitm2_dat_00003413[8];
        DAT_00009134_1._0_1_ = s_openitm2_dat_00003413[9];
        DAT_00009134_1._1_1_ = s_openitm2_dat_00003413[10];
        DAT_00009134_1._2_1_ = s_openitm2_dat_00003413[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x247a;
        _memset(&DAT_00009138,0x20,0x208);
        DAT_00009340 = s_openitm3_dat_00003420[0];
        DAT_00009340_1._0_1_ = s_openitm3_dat_00003420[1];
        DAT_00009340_1._1_1_ = s_openitm3_dat_00003420[2];
        DAT_00009340_1._2_1_ = s_openitm3_dat_00003420[3];
        DAT_00009340_1._3_1_ = s_openitm3_dat_00003420[4];
        DAT_00009340_1._4_1_ = s_openitm3_dat_00003420[5];
        DAT_00009340_1._5_1_ = s_openitm3_dat_00003420[6];
        DAT_00009340_1._6_1_ = s_openitm3_dat_00003420[7];
        DAT_00009348 = s_openitm3_dat_00003420[8];
        DAT_00009348_1._0_1_ = s_openitm3_dat_00003420[9];
        DAT_00009348_1._1_1_ = s_openitm3_dat_00003420[10];
        DAT_00009348_1._2_1_ = s_openitm3_dat_00003420[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24b5;
        _memset(&DAT_0000934c,0x20,0x208);
        DAT_00009554 = s_oisort_wrk_0000342d[0];
        DAT_00009554_1._0_1_ = s_oisort_wrk_0000342d[1];
        DAT_00009554_1._1_1_ = s_oisort_wrk_0000342d[2];
        DAT_00009554_1._2_1_ = s_oisort_wrk_0000342d[3];
        DAT_00009554_1._3_1_ = s_oisort_wrk_0000342d[4];
        DAT_00009554_1._4_1_ = s_oisort_wrk_0000342d[5];
        DAT_00009554_1._5_1_ = s_oisort_wrk_0000342d[6];
        DAT_00009554_1._6_1_ = s_oisort_wrk_0000342d[7];
        DAT_0000955c = s_oisort_wrk_0000342d[8];
        DAT_0000955c_1 = s_oisort_wrk_0000342d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24f2;
        _memset(&DAT_0000955e,0x20,0x20a);
        DAT_00009768 = s_work_tmp_00003438[0];
        DAT_00009768_1._0_1_ = s_work_tmp_00003438[1];
        DAT_00009768_1._1_1_ = s_work_tmp_00003438[2];
        DAT_00009768_1._2_1_ = s_work_tmp_00003438[3];
        DAT_00009768_1._3_1_ = s_work_tmp_00003438[4];
        DAT_00009768_1._4_1_ = s_work_tmp_00003438[5];
        DAT_00009768_1._5_1_ = s_work_tmp_00003438[6];
        DAT_00009768_1._6_1_ = s_work_tmp_00003438[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2521;
        _memset(&DAT_00009770,0x20,0x20c);
        DAT_0000997c = s_purchled_dat_00003441[0];
        DAT_0000997c_1._0_1_ = s_purchled_dat_00003441[1];
        DAT_0000997c_1._1_1_ = s_purchled_dat_00003441[2];
        DAT_0000997c_1._2_1_ = s_purchled_dat_00003441[3];
        DAT_0000997c_1._3_1_ = s_purchled_dat_00003441[4];
        DAT_0000997c_1._4_1_ = s_purchled_dat_00003441[5];
        DAT_0000997c_1._5_1_ = s_purchled_dat_00003441[6];
        DAT_0000997c_1._6_1_ = s_purchled_dat_00003441[7];
        DAT_00009984 = s_purchled_dat_00003441[8];
        DAT_00009984_1._0_1_ = s_purchled_dat_00003441[9];
        DAT_00009984_1._1_1_ = s_purchled_dat_00003441[10];
        DAT_00009984_1._2_1_ = s_purchled_dat_00003441[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x255c;
        _memset(&DAT_00009988,0x20,0x208);
        DAT_00009b90 = s_delfolio_dat_0000344e[0];
        DAT_00009b90_1._0_1_ = s_delfolio_dat_0000344e[1];
        DAT_00009b90_1._1_1_ = s_delfolio_dat_0000344e[2];
        DAT_00009b90_1._2_1_ = s_delfolio_dat_0000344e[3];
        DAT_00009b90_1._3_1_ = s_delfolio_dat_0000344e[4];
        DAT_00009b90_1._4_1_ = s_delfolio_dat_0000344e[5];
        DAT_00009b90_1._5_1_ = s_delfolio_dat_0000344e[6];
        DAT_00009b90_1._6_1_ = s_delfolio_dat_0000344e[7];
        DAT_00009b98 = s_delfolio_dat_0000344e[8];
        DAT_00009b98_1._0_1_ = s_delfolio_dat_0000344e[9];
        DAT_00009b98_1._1_1_ = s_delfolio_dat_0000344e[10];
        DAT_00009b98_1._2_1_ = s_delfolio_dat_0000344e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2597;
        _memset(&DAT_00009b9c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25b4;
        _memset(&DAT_00009da4,0x20,0x214);
        DAT_00009fb8 = s_pinvoice_dat_0000345b[0];
        DAT_00009fb8_1._0_1_ = s_pinvoice_dat_0000345b[1];
        DAT_00009fb8_1._1_1_ = s_pinvoice_dat_0000345b[2];
        DAT_00009fb8_1._2_1_ = s_pinvoice_dat_0000345b[3];
        DAT_00009fb8_1._3_1_ = s_pinvoice_dat_0000345b[4];
        DAT_00009fb8_1._4_1_ = s_pinvoice_dat_0000345b[5];
        DAT_00009fb8_1._5_1_ = s_pinvoice_dat_0000345b[6];
        DAT_00009fb8_1._6_1_ = s_pinvoice_dat_0000345b[7];
        DAT_00009fc0 = s_pinvoice_dat_0000345b[8];
        DAT_00009fc0_1._0_1_ = s_pinvoice_dat_0000345b[9];
        DAT_00009fc0_1._1_1_ = s_pinvoice_dat_0000345b[10];
        DAT_00009fc0_1._2_1_ = s_pinvoice_dat_0000345b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25ef;
        _memset(&DAT_00009fc4,0x20,0x208);
        DAT_0000a1cc = s_poisort_wrk_00003468[0];
        DAT_0000a1cc_1._0_1_ = s_poisort_wrk_00003468[1];
        DAT_0000a1cc_1._1_1_ = s_poisort_wrk_00003468[2];
        DAT_0000a1cc_1._2_1_ = s_poisort_wrk_00003468[3];
        DAT_0000a1cc_1._3_1_ = s_poisort_wrk_00003468[4];
        DAT_0000a1cc_1._4_1_ = s_poisort_wrk_00003468[5];
        DAT_0000a1cc_1._5_1_ = s_poisort_wrk_00003468[6];
        DAT_0000a1cc_1._6_1_ = s_poisort_wrk_00003468[7];
        DAT_0000a1d4 = s_poisort_wrk_00003468[8];
        DAT_0000a1d4_1 = s_poisort_wrk_00003468[9];
        DAT_0000a1d6 = s_poisort_wrk_00003468[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2638;
        _memset(&DAT_0000a1d7,0x20,0x209);
        DAT_0000a3e0 = s_openitm4_dat_00003474[0];
        DAT_0000a3e0_1._0_1_ = s_openitm4_dat_00003474[1];
        DAT_0000a3e0_1._1_1_ = s_openitm4_dat_00003474[2];
        DAT_0000a3e0_1._2_1_ = s_openitm4_dat_00003474[3];
        DAT_0000a3e0_1._3_1_ = s_openitm4_dat_00003474[4];
        DAT_0000a3e0_1._4_1_ = s_openitm4_dat_00003474[5];
        DAT_0000a3e0_1._5_1_ = s_openitm4_dat_00003474[6];
        DAT_0000a3e0_1._6_1_ = s_openitm4_dat_00003474[7];
        DAT_0000a3e8 = s_openitm4_dat_00003474[8];
        DAT_0000a3e8_1._0_1_ = s_openitm4_dat_00003474[9];
        DAT_0000a3e8_1._1_1_ = s_openitm4_dat_00003474[10];
        DAT_0000a3e8_1._2_1_ = s_openitm4_dat_00003474[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2673;
        _memset(&DAT_0000a3ec,0x20,0x208);
        DAT_0000a5f4 = s_openitm5_dat_00003481[0];
        DAT_0000a5f4_1._0_1_ = s_openitm5_dat_00003481[1];
        DAT_0000a5f4_1._1_1_ = s_openitm5_dat_00003481[2];
        DAT_0000a5f4_1._2_1_ = s_openitm5_dat_00003481[3];
        DAT_0000a5f4_1._3_1_ = s_openitm5_dat_00003481[4];
        DAT_0000a5f4_1._4_1_ = s_openitm5_dat_00003481[5];
        DAT_0000a5f4_1._5_1_ = s_openitm5_dat_00003481[6];
        DAT_0000a5f4_1._6_1_ = s_openitm5_dat_00003481[7];
        DAT_0000a5fc = s_openitm5_dat_00003481[8];
        DAT_0000a5fc_1._0_1_ = s_openitm5_dat_00003481[9];
        DAT_0000a5fc_1._1_1_ = s_openitm5_dat_00003481[10];
        DAT_0000a5fc_1._2_1_ = s_openitm5_dat_00003481[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26ae;
        _memset(&DAT_0000a600,0x20,0x208);
        DAT_0000a808 = s_plautogen_dat_0000348e[0];
        DAT_0000a808_1._0_1_ = s_plautogen_dat_0000348e[1];
        DAT_0000a808_1._1_1_ = s_plautogen_dat_0000348e[2];
        DAT_0000a808_1._2_1_ = s_plautogen_dat_0000348e[3];
        DAT_0000a808_1._3_1_ = s_plautogen_dat_0000348e[4];
        DAT_0000a808_1._4_1_ = s_plautogen_dat_0000348e[5];
        DAT_0000a808_1._5_1_ = s_plautogen_dat_0000348e[6];
        DAT_0000a808_1._6_1_ = s_plautogen_dat_0000348e[7];
        DAT_0000a810 = s_plautogen_dat_0000348e[8];
        DAT_0000a810_1._0_1_ = s_plautogen_dat_0000348e[9];
        DAT_0000a810_1._1_1_ = s_plautogen_dat_0000348e[10];
        DAT_0000a810_1._2_1_ = s_plautogen_dat_0000348e[0xb];
        DAT_0000a814 = s_plautogen_dat_0000348e[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26f5;
        _memset(&DAT_0000a815,0x20,0x207);
        DAT_0000aa1c = s_bostkitm_dat_0000349c[0];
        DAT_0000aa1c_1._0_1_ = s_bostkitm_dat_0000349c[1];
        DAT_0000aa1c_1._1_1_ = s_bostkitm_dat_0000349c[2];
        DAT_0000aa1c_1._2_1_ = s_bostkitm_dat_0000349c[3];
        DAT_0000aa1c_1._3_1_ = s_bostkitm_dat_0000349c[4];
        DAT_0000aa1c_1._4_1_ = s_bostkitm_dat_0000349c[5];
        DAT_0000aa1c_1._5_1_ = s_bostkitm_dat_0000349c[6];
        DAT_0000aa1c_1._6_1_ = s_bostkitm_dat_0000349c[7];
        DAT_0000aa24 = s_bostkitm_dat_0000349c[8];
        DAT_0000aa24_1._0_1_ = s_bostkitm_dat_0000349c[9];
        DAT_0000aa24_1._1_1_ = s_bostkitm_dat_0000349c[10];
        DAT_0000aa24_1._2_1_ = s_bostkitm_dat_0000349c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2730;
        _memset(&DAT_0000aa28,0x20,0x208);
        DAT_0000ac30 = s_pay_dat_000034a9[0];
        DAT_0000ac30_1._0_1_ = s_pay_dat_000034a9[1];
        DAT_0000ac30_1._1_1_ = s_pay_dat_000034a9[2];
        DAT_0000ac30_1._2_1_ = s_pay_dat_000034a9[3];
        DAT_0000ac34 = s_pay_dat_000034a9[4];
        DAT_0000ac34_1 = s_pay_dat_000034a9[5];
        DAT_0000ac36 = s_pay_dat_000034a9[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2777;
        _memset(&DAT_0000ac37,0x20,0x20d);
        DAT_0000ae44 = s_cheque_dat_000034b1[0];
        DAT_0000ae44_1._0_1_ = s_cheque_dat_000034b1[1];
        DAT_0000ae44_1._1_1_ = s_cheque_dat_000034b1[2];
        DAT_0000ae44_1._2_1_ = s_cheque_dat_000034b1[3];
        DAT_0000ae44_1._3_1_ = s_cheque_dat_000034b1[4];
        DAT_0000ae44_1._4_1_ = s_cheque_dat_000034b1[5];
        DAT_0000ae44_1._5_1_ = s_cheque_dat_000034b1[6];
        DAT_0000ae44_1._6_1_ = s_cheque_dat_000034b1[7];
        DAT_0000ae4c = s_cheque_dat_000034b1[8];
        DAT_0000ae4c_1 = s_cheque_dat_000034b1[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27b4;
        _memset(&DAT_0000ae4e,0x20,0x20a);
        DAT_0000b058 = s_irsacnts_dat_000034bc[0];
        DAT_0000b058_1._0_1_ = s_irsacnts_dat_000034bc[1];
        DAT_0000b058_1._1_1_ = s_irsacnts_dat_000034bc[2];
        DAT_0000b058_1._2_1_ = s_irsacnts_dat_000034bc[3];
        DAT_0000b058_1._3_1_ = s_irsacnts_dat_000034bc[4];
        DAT_0000b058_1._4_1_ = s_irsacnts_dat_000034bc[5];
        DAT_0000b058_1._5_1_ = s_irsacnts_dat_000034bc[6];
        DAT_0000b058_1._6_1_ = s_irsacnts_dat_000034bc[7];
        DAT_0000b060 = s_irsacnts_dat_000034bc[8];
        DAT_0000b060_1._0_1_ = s_irsacnts_dat_000034bc[9];
        DAT_0000b060_1._1_1_ = s_irsacnts_dat_000034bc[10];
        DAT_0000b060_1._2_1_ = s_irsacnts_dat_000034bc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27ef;
        _memset(&DAT_0000b064,0x20,0x208);
        DAT_0000b26c = s_irsdflt_dat_000034c9[0];
        DAT_0000b26c_1._0_1_ = s_irsdflt_dat_000034c9[1];
        DAT_0000b26c_1._1_1_ = s_irsdflt_dat_000034c9[2];
        DAT_0000b26c_1._2_1_ = s_irsdflt_dat_000034c9[3];
        DAT_0000b26c_1._3_1_ = s_irsdflt_dat_000034c9[4];
        DAT_0000b26c_1._4_1_ = s_irsdflt_dat_000034c9[5];
        DAT_0000b26c_1._5_1_ = s_irsdflt_dat_000034c9[6];
        DAT_0000b26c_1._6_1_ = s_irsdflt_dat_000034c9[7];
        DAT_0000b274 = s_irsdflt_dat_000034c9[8];
        DAT_0000b274_1 = s_irsdflt_dat_000034c9[9];
        DAT_0000b276 = s_irsdflt_dat_000034c9[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2838;
        _memset(&DAT_0000b277,0x20,0x209);
        DAT_0000b480 = s_irspost_dat_000034d5[0];
        DAT_0000b480_1._0_1_ = s_irspost_dat_000034d5[1];
        DAT_0000b480_1._1_1_ = s_irspost_dat_000034d5[2];
        DAT_0000b480_1._2_1_ = s_irspost_dat_000034d5[3];
        DAT_0000b480_1._3_1_ = s_irspost_dat_000034d5[4];
        DAT_0000b480_1._4_1_ = s_irspost_dat_000034d5[5];
        DAT_0000b480_1._5_1_ = s_irspost_dat_000034d5[6];
        DAT_0000b480_1._6_1_ = s_irspost_dat_000034d5[7];
        DAT_0000b488 = s_irspost_dat_000034d5[8];
        DAT_0000b488_1 = s_irspost_dat_000034d5[9];
        DAT_0000b48a = s_irspost_dat_000034d5[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2881;
        _memset(&DAT_0000b48b,0x20,0x209);
        DAT_0000b694 = s_irsfinal_dat_000034e1[0];
        DAT_0000b694_1._0_1_ = s_irsfinal_dat_000034e1[1];
        DAT_0000b694_1._1_1_ = s_irsfinal_dat_000034e1[2];
        DAT_0000b694_1._2_1_ = s_irsfinal_dat_000034e1[3];
        DAT_0000b694_1._3_1_ = s_irsfinal_dat_000034e1[4];
        DAT_0000b694_1._4_1_ = s_irsfinal_dat_000034e1[5];
        DAT_0000b694_1._5_1_ = s_irsfinal_dat_000034e1[6];
        DAT_0000b694_1._6_1_ = s_irsfinal_dat_000034e1[7];
        DAT_0000b69c = s_irsfinal_dat_000034e1[8];
        DAT_0000b69c_1._0_1_ = s_irsfinal_dat_000034e1[9];
        DAT_0000b69c_1._1_1_ = s_irsfinal_dat_000034e1[10];
        DAT_0000b69c_1._2_1_ = s_irsfinal_dat_000034e1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28bc;
        _memset(&DAT_0000b6a0,0x20,0x208);
        DAT_0000b8a8 = s_postsort_dat_000034ee[0];
        DAT_0000b8a8_1._0_1_ = s_postsort_dat_000034ee[1];
        DAT_0000b8a8_1._1_1_ = s_postsort_dat_000034ee[2];
        DAT_0000b8a8_1._2_1_ = s_postsort_dat_000034ee[3];
        DAT_0000b8a8_1._3_1_ = s_postsort_dat_000034ee[4];
        DAT_0000b8a8_1._4_1_ = s_postsort_dat_000034ee[5];
        DAT_0000b8a8_1._5_1_ = s_postsort_dat_000034ee[6];
        DAT_0000b8a8_1._6_1_ = s_postsort_dat_000034ee[7];
        DAT_0000b8b0 = s_postsort_dat_000034ee[8];
        DAT_0000b8b0_1._0_1_ = s_postsort_dat_000034ee[9];
        DAT_0000b8b0_1._1_1_ = s_postsort_dat_000034ee[10];
        DAT_0000b8b0_1._2_1_ = s_postsort_dat_000034ee[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28f7;
        _memset(&DAT_0000b8b4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x290a;
        _cob_move(&_c_23,&_irsdfltUNL__f_159);
        DAT_0000babe = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2927;
        _memset(&_irsdfltUNL__b_161,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2941;
        _memset(&DAT_0000bad8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x295b;
        _memset(&DAT_0000badb,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2973;
        _memcpy(&_irsdfltUNL__b_169,"SY003 Problem reading irsdflt file = ",0x25);
        DAT_0000bb15 = s_SYS06_Write_error_on__seq_file_00003521[0];
        DAT_0000bb15_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003521[1];
        DAT_0000bb15_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003521[2];
        DAT_0000bb15_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003521[3];
        DAT_0000bb15_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003521[4];
        DAT_0000bb15_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003521[5];
        DAT_0000bb15_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003521[6];
        DAT_0000bb15_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003521[7];
        DAT_0000bb1d = s_SYS06_Write_error_on__seq_file_00003521[8];
        DAT_0000bb1d_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003521[9];
        DAT_0000bb1d_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003521[10];
        DAT_0000bb1d_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003521[0xb];
        DAT_0000bb1d_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003521[0xc];
        DAT_0000bb1d_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003521[0xd];
        DAT_0000bb1d_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003521[0xe];
        DAT_0000bb1d_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003521[0xf];
        DAT_0000bb25 = s_SYS06_Write_error_on__seq_file_00003521[0x10];
        DAT_0000bb25_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003521[0x11];
        DAT_0000bb25_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003521[0x12];
        DAT_0000bb25_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003521[0x13];
        DAT_0000bb25_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003521[0x14];
        DAT_0000bb25_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003521[0x15];
        DAT_0000bb25_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003521[0x16];
        DAT_0000bb25_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003521[0x17];
        DAT_0000bb2d = s_SYS06_Write_error_on__seq_file_00003521[0x18];
        DAT_0000bb2d_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003521[0x19];
        DAT_0000bb2d_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003521[0x1a];
        DAT_0000bb2d_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003521[0x1b];
        DAT_0000bb31 = s_SYS06_Write_error_on__seq_file_00003521[0x1c];
        DAT_0000bb31_1 = s_SYS06_Write_error_on__seq_file_00003521[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29d3;
        _memcpy(&DAT_0000bb33,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000bb56 = s_SY008_Note_message___Hit_return_00003564[0];
        DAT_0000bb56_1._0_1_ = s_SY008_Note_message___Hit_return_00003564[1];
        DAT_0000bb56_1._1_1_ = s_SY008_Note_message___Hit_return_00003564[2];
        DAT_0000bb56_1._2_1_ = s_SY008_Note_message___Hit_return_00003564[3];
        DAT_0000bb56_1._3_1_ = s_SY008_Note_message___Hit_return_00003564[4];
        DAT_0000bb56_1._4_1_ = s_SY008_Note_message___Hit_return_00003564[5];
        DAT_0000bb56_1._5_1_ = s_SY008_Note_message___Hit_return_00003564[6];
        DAT_0000bb56_1._6_1_ = s_SY008_Note_message___Hit_return_00003564[7];
        DAT_0000bb5e = s_SY008_Note_message___Hit_return_00003564[8];
        DAT_0000bb5e_1._0_1_ = s_SY008_Note_message___Hit_return_00003564[9];
        DAT_0000bb5e_1._1_1_ = s_SY008_Note_message___Hit_return_00003564[10];
        DAT_0000bb5e_1._2_1_ = s_SY008_Note_message___Hit_return_00003564[0xb];
        DAT_0000bb5e_1._3_1_ = s_SY008_Note_message___Hit_return_00003564[0xc];
        DAT_0000bb5e_1._4_1_ = s_SY008_Note_message___Hit_return_00003564[0xd];
        DAT_0000bb5e_1._5_1_ = s_SY008_Note_message___Hit_return_00003564[0xe];
        DAT_0000bb5e_1._6_1_ = s_SY008_Note_message___Hit_return_00003564[0xf];
        DAT_0000bb66 = s_SY008_Note_message___Hit_return_00003564[0x10];
        DAT_0000bb66_1._0_1_ = s_SY008_Note_message___Hit_return_00003564[0x11];
        DAT_0000bb66_1._1_1_ = s_SY008_Note_message___Hit_return_00003564[0x12];
        DAT_0000bb66_1._2_1_ = s_SY008_Note_message___Hit_return_00003564[0x13];
        DAT_0000bb66_1._3_1_ = s_SY008_Note_message___Hit_return_00003564[0x14];
        DAT_0000bb66_1._4_1_ = s_SY008_Note_message___Hit_return_00003564[0x15];
        DAT_0000bb66_1._5_1_ = s_SY008_Note_message___Hit_return_00003564[0x16];
        DAT_0000bb66_1._6_1_ = s_SY008_Note_message___Hit_return_00003564[0x17];
        DAT_0000bb6e = s_SY008_Note_message___Hit_return_00003564[0x18];
        DAT_0000bb6e_1._0_1_ = s_SY008_Note_message___Hit_return_00003564[0x19];
        DAT_0000bb6e_1._1_1_ = s_SY008_Note_message___Hit_return_00003564[0x1a];
        DAT_0000bb6e_1._2_1_ = s_SY008_Note_message___Hit_return_00003564[0x1b];
        DAT_0000bb72 = s_SY008_Note_message___Hit_return_00003564[0x1c];
        DAT_0000bb72_1 = s_SY008_Note_message___Hit_return_00003564[0x1d];
        DAT_0000bb74 = s_SY008_Note_message___Hit_return_00003564[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a42;
        _memcpy(&DAT_0000bb75,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a58;
        _memset(&_irsdfltUNL__b_175,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a6c;
        _cob_file_malloc(&_irsdfltUNL__h_DEFAULT_FILE,0,0);
        *_irsdfltUNL__h_DEFAULT_FILE = "Default-File";
        _irsdfltUNL__h_DEFAULT_FILE[1] = &_irsdfltUNL__h_DEFAULT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2aa5;
        _memset(&_irsdfltUNL__h_DEFAULT_FILE_status,0x30,2);
        _irsdfltUNL__h_DEFAULT_FILE[2] = &_irsdfltUNL__f_153;
        _irsdfltUNL__h_DEFAULT_FILE[3] = &_irsdfltUNL__f_18;
        _irsdfltUNL__h_DEFAULT_FILE[4] = 0;
        _irsdfltUNL__h_DEFAULT_FILE[10] = 0;
        _irsdfltUNL__h_DEFAULT_FILE[0xb] = 0x108;
        _irsdfltUNL__h_DEFAULT_FILE[6] = 0;
        *(undefined1 *)((long)_irsdfltUNL__h_DEFAULT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_irsdfltUNL__h_DEFAULT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_irsdfltUNL__h_DEFAULT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irsdfltUNL__h_DEFAULT_FILE + 0x6f) = 0;
        *(undefined1 *)(_irsdfltUNL__h_DEFAULT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irsdfltUNL__h_DEFAULT_FILE + 0x7c) = 0;
        *(undefined1 *)(_irsdfltUNL__h_DEFAULT_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b66;
        _cob_file_malloc(&_irsdfltUNL__h_IRSDFLT_FILE_SEQ,0,0);
        *_irsdfltUNL__h_IRSDFLT_FILE_SEQ = "irsdflt-File-Seq";
        _irsdfltUNL__h_IRSDFLT_FILE_SEQ[1] = &_irsdfltUNL__h_IRSDFLT_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b9f;
        _memset(&_irsdfltUNL__h_IRSDFLT_FILE_SEQ_status,0x30,2);
        _irsdfltUNL__h_IRSDFLT_FILE_SEQ[2] = &_c_24;
        _irsdfltUNL__h_IRSDFLT_FILE_SEQ[3] = &_irsdfltUNL__f_24;
        _irsdfltUNL__h_IRSDFLT_FILE_SEQ[4] = 0;
        _irsdfltUNL__h_IRSDFLT_FILE_SEQ[10] = 0x108;
        _irsdfltUNL__h_IRSDFLT_FILE_SEQ[0xb] = 0x108;
        _irsdfltUNL__h_IRSDFLT_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_irsdfltUNL__h_IRSDFLT_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_irsdfltUNL__h_IRSDFLT_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_irsdfltUNL__h_IRSDFLT_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_irsdfltUNL__h_IRSDFLT_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_irsdfltUNL__h_IRSDFLT_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_irsdfltUNL__h_IRSDFLT_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_irsdfltUNL__h_IRSDFLT_FILE_SEQ + 0xf) = 1;
        _irsdfltUNL__initialized = 1;
      }
      *(int *)(_irsdfltUNL__module + 0x60) = *(int *)(_irsdfltUNL__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_irsdfltUNL__f_29);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_irsdfltUNL__f_28);
        if ((_irsdfltUNL__b_29 == ' ') || (_irsdfltUNL__b_28 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_irsdfltUNL__f_174,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_irsdfltUNL__f_173,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_irsdfltUNL__f_37,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002d94;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_irsdfltUNL__b_2);
        }
        if ((_irsdfltUNL__b_29 == '\\') || (_irsdfltUNL__b_29 == '/')) {
          _irsdfltUNL__b_27 = _irsdfltUNL__b_29;
        }
        piVar1 = (int *)(local_1050 + 3);
        local_1050 = puVar4;
        if (*piVar1 == 7) {
                    /* WARNING: Could not recover jumptable at 0x00002d92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1018 = 0xffffffff;
  }
LAB_00002d5d:
  if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
    return (ulong)local_1018;
  }
LAB_00002d94:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00002d99;
  ___stack_chk_fail();
}


// ========================================
// Function: _irsdfltUNL_module_init
// Address:  00002da0
// ========================================

void _irsdfltUNL_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irsdfltUNL";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:06";
  *(char **)(param_1 + 0x20) = "irsdfltUNL.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa2;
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
// Address:  00002f0f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00002f15
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00002f1b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00002f21
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00005018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00002f27
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002f2d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00005028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00002f33
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00002f39
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00002f3f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00005040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00002f45
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00002f4b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005050)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00002f51
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005058)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00002f57
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005060)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00002f5d
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005068)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00002f63
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00005070)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00002f69
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00005078)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00002f6f
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00002f75
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00002f7b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00002f81
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00002f87
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00002f8d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00002f93
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00002f99
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00002f9f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00002fa5
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00002fab
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00002fb1
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00002fb7
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fb7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00002fbd
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00002fc3
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00002fc9
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00002fcf
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00005100)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00002fd5
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00005108)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00002fdb
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_00005110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00002fe1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002fe1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00002fe7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002fe7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00002fed
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002fed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00005128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
