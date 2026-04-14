// Ghidra decompiled output for: common_stockUNL.dylib
// Decompiled at: Mon Apr 06 13:57:32 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("stockUNL.cbl","3.2",0);
  return;
}


// ========================================
// Function: _stockUNL
// Address:  00000710
// ========================================

void _stockUNL(void)

{
  _stockUNL_(0);
  return;
}


// ========================================
// Function: _stockUNL_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _stockUNL_(int param_1)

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
        if (_stockUNL__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002e30;
        }
        if ((_stockUNL__module != 0) && (*(int *)(_stockUNL__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002e67;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d8a;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_stockUNL__h_STOCK_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2db1;
          _cob_close(_stockUNL__h_STOCK_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2dc4;
        _cob_file_free(&_stockUNL__h_STOCK_FILE,&_stockUNL__k_STOCK_FILE);
        if (*(char *)((long)_stockUNL__h_STOCK_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2deb;
          _cob_close(_stockUNL__h_STOCK_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2dfb;
        _cob_file_free(&_stockUNL__h_STOCK_FILE_SEQ,0);
        __stockUNL__call_ACAS__Sysout = 0;
        _stockUNL__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e1c;
        _cob_module_free(&_stockUNL__module);
        _stockUNL__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_stockUNL__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_stockUNL__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_stockUNL__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _stockUNL_module_init(_stockUNL__module);
        *(undefined8 *)(_stockUNL__module + 0x38) = 0;
        *(undefined **)(_stockUNL__module + 0x40) = &_stockUNL__f_275;
        *(undefined8 *)(_stockUNL__module + 0x48) = 0;
        *(undefined8 *)(_stockUNL__module + 0x98) = 0;
        *(undefined8 *)(_stockUNL__module + 0xa0) = 0;
        *(undefined8 *)(_stockUNL__module + 0xa8) = 0;
        *(undefined8 *)(_stockUNL__module + 0xb0) = 0;
        *(undefined8 *)(_stockUNL__module + 0xc0) = 0;
        *(undefined8 *)(_stockUNL__module + 0xb8) = 0;
        *(undefined8 *)(_stockUNL__module + 200) = 0;
        *(undefined8 *)(_stockUNL__module + 0xd0) = 0;
        *(undefined8 *)(_stockUNL__module + 0xd8) = 0;
        *(undefined8 *)(_stockUNL__module + 0xe0) = 0;
        *(undefined8 *)(_stockUNL__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_stockUNL__module);
        _stockUNL__b_2 = 0;
        _stockUNL__b_125 = s_stockUNL__3_02_00__000033de[0];
        _stockUNL__b_125_1._0_1_ = s_stockUNL__3_02_00__000033de[1];
        _stockUNL__b_125_1._1_1_ = s_stockUNL__3_02_00__000033de[2];
        _stockUNL__b_125_1._2_1_ = s_stockUNL__3_02_00__000033de[3];
        _stockUNL__b_125_1._3_1_ = s_stockUNL__3_02_00__000033de[4];
        _stockUNL__b_125_1._4_1_ = s_stockUNL__3_02_00__000033de[5];
        _stockUNL__b_125_1._5_1_ = s_stockUNL__3_02_00__000033de[6];
        _stockUNL__b_125_1._6_1_ = s_stockUNL__3_02_00__000033de[7];
        DAT_000057b8 = s_stockUNL__3_02_00__000033de[8];
        DAT_000057b8_1._0_1_ = s_stockUNL__3_02_00__000033de[9];
        DAT_000057b8_1._1_1_ = s_stockUNL__3_02_00__000033de[10];
        DAT_000057b8_1._2_1_ = s_stockUNL__3_02_00__000033de[0xb];
        DAT_000057b8_1._3_1_ = s_stockUNL__3_02_00__000033de[0xc];
        DAT_000057b8_1._4_1_ = s_stockUNL__3_02_00__000033de[0xd];
        DAT_000057b8_1._5_1_ = s_stockUNL__3_02_00__000033de[0xe];
        DAT_000057b8_1._6_1_ = s_stockUNL__3_02_00__000033de[0xf];
        DAT_000057c0 = s_stockUNL__3_02_00__000033de[0x10];
        DAT_000057c0_1._0_1_ = s_stockUNL__3_02_00__000033de[0x11];
        DAT_000057c0_1._1_1_ = s_stockUNL__3_02_00__000033de[0x12];
        DAT_000057c0_1._2_1_ = s_stockUNL__3_02_00__000033de[0x13];
        DAT_000057c0_1._3_1_ = s_stockUNL__3_02_00__000033de[0x14];
        DAT_000057c0_1._4_1_ = s_stockUNL__3_02_00__000033de[0x15];
        DAT_000057c0_1._5_1_ = s_stockUNL__3_02_00__000033de[0x16];
        DAT_000057c0_1._6_1_ = s_stockUNL__3_02_00__000033de[0x17];
        _stockUNL__b_126 = 0;
        _stockUNL__b_127 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c3a;
        _memset(&_stockUNL__b_128,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c50;
        _memset(&_stockUNL__b_129,0x20,500);
        _stockUNL__b_130 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c6d;
        _memset(&_stockUNL__b_131,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c83;
        _memset(&_stockUNL__b_133,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c99;
        _memset(&_stockUNL__b_134,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cb3;
        _memset(&DAT_00006234,0x30,4);
        DAT_00006238 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cd0;
        _memset(&_stockUNL__b_138,0x20,0xa0);
        _stockUNL__b_139 = 0x31;
        DAT_000062e1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cf8;
        _memset(&DAT_000062e2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d0e;
        _memset(&_stockUNL__b_145,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d25;
        _memset(&DAT_000062f3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d3f;
        _memset(&DAT_000062f7,0x30,2);
        DAT_000062f9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d60;
        _memset(&DAT_000062fa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d7a;
        _memset(&DAT_00006302,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d97;
        _memset(&DAT_0000650f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1db4;
        _memset(&DAT_0000671c,0x20,0x16);
        DAT_00006732 = 0x20;
        DAT_00006733 = 0x30;
        DAT_00006734 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1de6;
        _memset(&DAT_00006735,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e03;
        _memset(&DAT_00006738,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e20;
        _memset(&DAT_0000673d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e3d;
        _memset(&DAT_0000693d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e5a;
        _memset(&DAT_00006942,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e77;
        _memset(&DAT_00006982,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e94;
        _memset(&DAT_00006a69,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eb1;
        _memset(&DAT_00006a6b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ece;
        _memset(&DAT_00006a72,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eeb;
        _memset(&DAT_00006a7e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f08;
        _memset(&DAT_00006a8a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f25;
        _memset(&DAT_00006a96,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f42;
        _memset(&DAT_00006ab6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f5f;
        _memset(&DAT_00006af6,0x20,5);
        DAT_00006afb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f83;
        _memset(&DAT_00006afc,0x30,5);
        _stockUNL__b_216 = s_pretrans_tmp_000033f7[0];
        _stockUNL__b_216_1._0_1_ = s_pretrans_tmp_000033f7[1];
        _stockUNL__b_216_1._1_1_ = s_pretrans_tmp_000033f7[2];
        _stockUNL__b_216_1._2_1_ = s_pretrans_tmp_000033f7[3];
        _stockUNL__b_216_1._3_1_ = s_pretrans_tmp_000033f7[4];
        _stockUNL__b_216_1._4_1_ = s_pretrans_tmp_000033f7[5];
        _stockUNL__b_216_1._5_1_ = s_pretrans_tmp_000033f7[6];
        _stockUNL__b_216_1._6_1_ = s_pretrans_tmp_000033f7[7];
        DAT_00006b18 = s_pretrans_tmp_000033f7[8];
        DAT_00006b18_1._0_1_ = s_pretrans_tmp_000033f7[9];
        DAT_00006b18_1._1_1_ = s_pretrans_tmp_000033f7[10];
        DAT_00006b18_1._2_1_ = s_pretrans_tmp_000033f7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fb7;
        _memset(&DAT_00006b1c,0x20,0x208);
        DAT_00006d24 = s_postrans_tmp_00003404[0];
        DAT_00006d24_1._0_1_ = s_postrans_tmp_00003404[1];
        DAT_00006d24_1._1_1_ = s_postrans_tmp_00003404[2];
        DAT_00006d24_1._2_1_ = s_postrans_tmp_00003404[3];
        DAT_00006d24_1._3_1_ = s_postrans_tmp_00003404[4];
        DAT_00006d24_1._4_1_ = s_postrans_tmp_00003404[5];
        DAT_00006d24_1._5_1_ = s_postrans_tmp_00003404[6];
        DAT_00006d24_1._6_1_ = s_postrans_tmp_00003404[7];
        DAT_00006d2c = s_postrans_tmp_00003404[8];
        DAT_00006d2c_1._0_1_ = s_postrans_tmp_00003404[9];
        DAT_00006d2c_1._1_1_ = s_postrans_tmp_00003404[10];
        DAT_00006d2c_1._2_1_ = s_postrans_tmp_00003404[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ff2;
        _memset(&DAT_00006d30,0x20,0x208);
        DAT_00006f38 = s_system_dat_00003411[0];
        DAT_00006f38_1._0_1_ = s_system_dat_00003411[1];
        DAT_00006f38_1._1_1_ = s_system_dat_00003411[2];
        DAT_00006f38_1._2_1_ = s_system_dat_00003411[3];
        DAT_00006f38_1._3_1_ = s_system_dat_00003411[4];
        DAT_00006f38_1._4_1_ = s_system_dat_00003411[5];
        DAT_00006f38_1._5_1_ = s_system_dat_00003411[6];
        DAT_00006f38_1._6_1_ = s_system_dat_00003411[7];
        DAT_00006f40 = s_system_dat_00003411[8];
        DAT_00006f40_1 = s_system_dat_00003411[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x202f;
        _memset(&DAT_00006f42,0x20,0x20a);
        DAT_0000714c = s_archive_dat_0000341c[0];
        DAT_0000714c_1._0_1_ = s_archive_dat_0000341c[1];
        DAT_0000714c_1._1_1_ = s_archive_dat_0000341c[2];
        DAT_0000714c_1._2_1_ = s_archive_dat_0000341c[3];
        DAT_0000714c_1._3_1_ = s_archive_dat_0000341c[4];
        DAT_0000714c_1._4_1_ = s_archive_dat_0000341c[5];
        DAT_0000714c_1._5_1_ = s_archive_dat_0000341c[6];
        DAT_0000714c_1._6_1_ = s_archive_dat_0000341c[7];
        DAT_00007154 = s_archive_dat_0000341c[8];
        DAT_00007154_1 = s_archive_dat_0000341c[9];
        DAT_00007156 = s_archive_dat_0000341c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2078;
        _memset(&DAT_00007157,0x20,0x209);
        DAT_00007360 = s_final_dat_00003428[0];
        DAT_00007360_1._0_1_ = s_final_dat_00003428[1];
        DAT_00007360_1._1_1_ = s_final_dat_00003428[2];
        DAT_00007360_1._2_1_ = s_final_dat_00003428[3];
        DAT_00007360_1._3_1_ = s_final_dat_00003428[4];
        DAT_00007360_1._4_1_ = s_final_dat_00003428[5];
        DAT_00007360_1._5_1_ = s_final_dat_00003428[6];
        DAT_00007360_1._6_1_ = s_final_dat_00003428[7];
        DAT_00007368 = s_final_dat_00003428[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20b3;
        _memset(&DAT_00007369,0x20,0x20b);
        DAT_00007574 = s_slautogen_dat_00003432[0];
        DAT_00007574_1._0_1_ = s_slautogen_dat_00003432[1];
        DAT_00007574_1._1_1_ = s_slautogen_dat_00003432[2];
        DAT_00007574_1._2_1_ = s_slautogen_dat_00003432[3];
        DAT_00007574_1._3_1_ = s_slautogen_dat_00003432[4];
        DAT_00007574_1._4_1_ = s_slautogen_dat_00003432[5];
        DAT_00007574_1._5_1_ = s_slautogen_dat_00003432[6];
        DAT_00007574_1._6_1_ = s_slautogen_dat_00003432[7];
        DAT_0000757c = s_slautogen_dat_00003432[8];
        DAT_0000757c_1._0_1_ = s_slautogen_dat_00003432[9];
        DAT_0000757c_1._1_1_ = s_slautogen_dat_00003432[10];
        DAT_0000757c_1._2_1_ = s_slautogen_dat_00003432[0xb];
        DAT_00007580 = s_slautogen_dat_00003432[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20fa;
        _memset(&DAT_00007581,0x20,0x207);
        DAT_00007788 = s_ledger_dat_00003440[0];
        DAT_00007788_1._0_1_ = s_ledger_dat_00003440[1];
        DAT_00007788_1._1_1_ = s_ledger_dat_00003440[2];
        DAT_00007788_1._2_1_ = s_ledger_dat_00003440[3];
        DAT_00007788_1._3_1_ = s_ledger_dat_00003440[4];
        DAT_00007788_1._4_1_ = s_ledger_dat_00003440[5];
        DAT_00007788_1._5_1_ = s_ledger_dat_00003440[6];
        DAT_00007788_1._6_1_ = s_ledger_dat_00003440[7];
        DAT_00007790 = s_ledger_dat_00003440[8];
        DAT_00007790_1 = s_ledger_dat_00003440[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2137;
        _memset(&DAT_00007792,0x20,0x20a);
        DAT_0000799c = s_posting_dat_0000344b[0];
        DAT_0000799c_1._0_1_ = s_posting_dat_0000344b[1];
        DAT_0000799c_1._1_1_ = s_posting_dat_0000344b[2];
        DAT_0000799c_1._2_1_ = s_posting_dat_0000344b[3];
        DAT_0000799c_1._3_1_ = s_posting_dat_0000344b[4];
        DAT_0000799c_1._4_1_ = s_posting_dat_0000344b[5];
        DAT_0000799c_1._5_1_ = s_posting_dat_0000344b[6];
        DAT_0000799c_1._6_1_ = s_posting_dat_0000344b[7];
        DAT_000079a4 = s_posting_dat_0000344b[8];
        DAT_000079a4_1 = s_posting_dat_0000344b[9];
        DAT_000079a6 = s_posting_dat_0000344b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2180;
        _memset(&DAT_000079a7,0x20,0x209);
        DAT_00007bb0 = s_batch_dat_00003457[0];
        DAT_00007bb0_1._0_1_ = s_batch_dat_00003457[1];
        DAT_00007bb0_1._1_1_ = s_batch_dat_00003457[2];
        DAT_00007bb0_1._2_1_ = s_batch_dat_00003457[3];
        DAT_00007bb0_1._3_1_ = s_batch_dat_00003457[4];
        DAT_00007bb0_1._4_1_ = s_batch_dat_00003457[5];
        DAT_00007bb0_1._5_1_ = s_batch_dat_00003457[6];
        DAT_00007bb0_1._6_1_ = s_batch_dat_00003457[7];
        DAT_00007bb8 = s_batch_dat_00003457[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21bb;
        _memset(&DAT_00007bb9,0x20,0x20b);
        DAT_00007dc4 = s_postings2irs_dat_00003461[0];
        DAT_00007dc4_1._0_1_ = s_postings2irs_dat_00003461[1];
        DAT_00007dc4_1._1_1_ = s_postings2irs_dat_00003461[2];
        DAT_00007dc4_1._2_1_ = s_postings2irs_dat_00003461[3];
        DAT_00007dc4_1._3_1_ = s_postings2irs_dat_00003461[4];
        DAT_00007dc4_1._4_1_ = s_postings2irs_dat_00003461[5];
        DAT_00007dc4_1._5_1_ = s_postings2irs_dat_00003461[6];
        DAT_00007dc4_1._6_1_ = s_postings2irs_dat_00003461[7];
        DAT_00007dcc = s_postings2irs_dat_00003461[8];
        DAT_00007dcc_1._0_1_ = s_postings2irs_dat_00003461[9];
        DAT_00007dcc_1._1_1_ = s_postings2irs_dat_00003461[10];
        DAT_00007dcc_1._2_1_ = s_postings2irs_dat_00003461[0xb];
        DAT_00007dcc_1._3_1_ = s_postings2irs_dat_00003461[0xc];
        DAT_00007dcc_1._4_1_ = s_postings2irs_dat_00003461[0xd];
        DAT_00007dcc_1._5_1_ = s_postings2irs_dat_00003461[0xe];
        DAT_00007dcc_1._6_1_ = s_postings2irs_dat_00003461[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21f8;
        _memset(&DAT_00007dd4,0x20,0x204);
        DAT_00007fd8 = s_tmp_stock_dat_00003472[0];
        DAT_00007fd8_1._0_1_ = s_tmp_stock_dat_00003472[1];
        DAT_00007fd8_1._1_1_ = s_tmp_stock_dat_00003472[2];
        DAT_00007fd8_1._2_1_ = s_tmp_stock_dat_00003472[3];
        DAT_00007fd8_1._3_1_ = s_tmp_stock_dat_00003472[4];
        DAT_00007fd8_1._4_1_ = s_tmp_stock_dat_00003472[5];
        DAT_00007fd8_1._5_1_ = s_tmp_stock_dat_00003472[6];
        DAT_00007fd8_1._6_1_ = s_tmp_stock_dat_00003472[7];
        DAT_00007fe0 = s_tmp_stock_dat_00003472[8];
        DAT_00007fe0_1._0_1_ = s_tmp_stock_dat_00003472[9];
        DAT_00007fe0_1._1_1_ = s_tmp_stock_dat_00003472[10];
        DAT_00007fe0_1._2_1_ = s_tmp_stock_dat_00003472[0xb];
        DAT_00007fe4 = s_tmp_stock_dat_00003472[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x223f;
        _memset(&DAT_00007fe5,0x20,0x207);
        DAT_000081ec = s_staudit_dat_00003480[0];
        DAT_000081ec_1._0_1_ = s_staudit_dat_00003480[1];
        DAT_000081ec_1._1_1_ = s_staudit_dat_00003480[2];
        DAT_000081ec_1._2_1_ = s_staudit_dat_00003480[3];
        DAT_000081ec_1._3_1_ = s_staudit_dat_00003480[4];
        DAT_000081ec_1._4_1_ = s_staudit_dat_00003480[5];
        DAT_000081ec_1._5_1_ = s_staudit_dat_00003480[6];
        DAT_000081ec_1._6_1_ = s_staudit_dat_00003480[7];
        DAT_000081f4 = s_staudit_dat_00003480[8];
        DAT_000081f4_1 = s_staudit_dat_00003480[9];
        DAT_000081f6 = s_staudit_dat_00003480[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2288;
        _memset(&DAT_000081f7,0x20,0x209);
        DAT_00008400 = s_stockctl_dat_0000348c[0];
        DAT_00008400_1._0_1_ = s_stockctl_dat_0000348c[1];
        DAT_00008400_1._1_1_ = s_stockctl_dat_0000348c[2];
        DAT_00008400_1._2_1_ = s_stockctl_dat_0000348c[3];
        DAT_00008400_1._3_1_ = s_stockctl_dat_0000348c[4];
        DAT_00008400_1._4_1_ = s_stockctl_dat_0000348c[5];
        DAT_00008400_1._5_1_ = s_stockctl_dat_0000348c[6];
        DAT_00008400_1._6_1_ = s_stockctl_dat_0000348c[7];
        DAT_00008408 = s_stockctl_dat_0000348c[8];
        DAT_00008408_1._0_1_ = s_stockctl_dat_0000348c[9];
        DAT_00008408_1._1_1_ = s_stockctl_dat_0000348c[10];
        DAT_00008408_1._2_1_ = s_stockctl_dat_0000348c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22c3;
        _memset(&DAT_0000840c,0x20,0x208);
        DAT_00008614 = s_salesled_dat_00003499[0];
        DAT_00008614_1._0_1_ = s_salesled_dat_00003499[1];
        DAT_00008614_1._1_1_ = s_salesled_dat_00003499[2];
        DAT_00008614_1._2_1_ = s_salesled_dat_00003499[3];
        DAT_00008614_1._3_1_ = s_salesled_dat_00003499[4];
        DAT_00008614_1._4_1_ = s_salesled_dat_00003499[5];
        DAT_00008614_1._5_1_ = s_salesled_dat_00003499[6];
        DAT_00008614_1._6_1_ = s_salesled_dat_00003499[7];
        DAT_0000861c = s_salesled_dat_00003499[8];
        DAT_0000861c_1._0_1_ = s_salesled_dat_00003499[9];
        DAT_0000861c_1._1_1_ = s_salesled_dat_00003499[10];
        DAT_0000861c_1._2_1_ = s_salesled_dat_00003499[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22fe;
        _memset(&DAT_00008620,0x20,0x208);
        DAT_00008828 = s_value_dat_000034a6[0];
        DAT_00008828_1._0_1_ = s_value_dat_000034a6[1];
        DAT_00008828_1._1_1_ = s_value_dat_000034a6[2];
        DAT_00008828_1._2_1_ = s_value_dat_000034a6[3];
        DAT_00008828_1._3_1_ = s_value_dat_000034a6[4];
        DAT_00008828_1._4_1_ = s_value_dat_000034a6[5];
        DAT_00008828_1._5_1_ = s_value_dat_000034a6[6];
        DAT_00008828_1._6_1_ = s_value_dat_000034a6[7];
        DAT_00008830 = s_value_dat_000034a6[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2339;
        _memset(&DAT_00008831,0x20,0x20b);
        DAT_00008a3c = s_delivery_dat_000034b0[0];
        DAT_00008a3c_1._0_1_ = s_delivery_dat_000034b0[1];
        DAT_00008a3c_1._1_1_ = s_delivery_dat_000034b0[2];
        DAT_00008a3c_1._2_1_ = s_delivery_dat_000034b0[3];
        DAT_00008a3c_1._3_1_ = s_delivery_dat_000034b0[4];
        DAT_00008a3c_1._4_1_ = s_delivery_dat_000034b0[5];
        DAT_00008a3c_1._5_1_ = s_delivery_dat_000034b0[6];
        DAT_00008a3c_1._6_1_ = s_delivery_dat_000034b0[7];
        DAT_00008a44 = s_delivery_dat_000034b0[8];
        DAT_00008a44_1._0_1_ = s_delivery_dat_000034b0[9];
        DAT_00008a44_1._1_1_ = s_delivery_dat_000034b0[10];
        DAT_00008a44_1._2_1_ = s_delivery_dat_000034b0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2374;
        _memset(&DAT_00008a48,0x20,0x208);
        DAT_00008c50 = s_analysis_dat_000034bd[0];
        DAT_00008c50_1._0_1_ = s_analysis_dat_000034bd[1];
        DAT_00008c50_1._1_1_ = s_analysis_dat_000034bd[2];
        DAT_00008c50_1._2_1_ = s_analysis_dat_000034bd[3];
        DAT_00008c50_1._3_1_ = s_analysis_dat_000034bd[4];
        DAT_00008c50_1._4_1_ = s_analysis_dat_000034bd[5];
        DAT_00008c50_1._5_1_ = s_analysis_dat_000034bd[6];
        DAT_00008c50_1._6_1_ = s_analysis_dat_000034bd[7];
        DAT_00008c58 = s_analysis_dat_000034bd[8];
        DAT_00008c58_1._0_1_ = s_analysis_dat_000034bd[9];
        DAT_00008c58_1._1_1_ = s_analysis_dat_000034bd[10];
        DAT_00008c58_1._2_1_ = s_analysis_dat_000034bd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23af;
        _memset(&DAT_00008c5c,0x20,0x208);
        DAT_00008e64 = s_invoice_dat_000034ca[0];
        DAT_00008e64_1._0_1_ = s_invoice_dat_000034ca[1];
        DAT_00008e64_1._1_1_ = s_invoice_dat_000034ca[2];
        DAT_00008e64_1._2_1_ = s_invoice_dat_000034ca[3];
        DAT_00008e64_1._3_1_ = s_invoice_dat_000034ca[4];
        DAT_00008e64_1._4_1_ = s_invoice_dat_000034ca[5];
        DAT_00008e64_1._5_1_ = s_invoice_dat_000034ca[6];
        DAT_00008e64_1._6_1_ = s_invoice_dat_000034ca[7];
        DAT_00008e6c = s_invoice_dat_000034ca[8];
        DAT_00008e6c_1 = s_invoice_dat_000034ca[9];
        DAT_00008e6e = s_invoice_dat_000034ca[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23f8;
        _memset(&DAT_00008e6f,0x20,0x209);
        DAT_00009078 = s_delinvno_dat_000034d6[0];
        DAT_00009078_1._0_1_ = s_delinvno_dat_000034d6[1];
        DAT_00009078_1._1_1_ = s_delinvno_dat_000034d6[2];
        DAT_00009078_1._2_1_ = s_delinvno_dat_000034d6[3];
        DAT_00009078_1._3_1_ = s_delinvno_dat_000034d6[4];
        DAT_00009078_1._4_1_ = s_delinvno_dat_000034d6[5];
        DAT_00009078_1._5_1_ = s_delinvno_dat_000034d6[6];
        DAT_00009078_1._6_1_ = s_delinvno_dat_000034d6[7];
        DAT_00009080 = s_delinvno_dat_000034d6[8];
        DAT_00009080_1._0_1_ = s_delinvno_dat_000034d6[9];
        DAT_00009080_1._1_1_ = s_delinvno_dat_000034d6[10];
        DAT_00009080_1._2_1_ = s_delinvno_dat_000034d6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2433;
        _memset(&DAT_00009084,0x20,0x208);
        DAT_0000928c = s_openitm2_dat_000034e3[0];
        DAT_0000928c_1._0_1_ = s_openitm2_dat_000034e3[1];
        DAT_0000928c_1._1_1_ = s_openitm2_dat_000034e3[2];
        DAT_0000928c_1._2_1_ = s_openitm2_dat_000034e3[3];
        DAT_0000928c_1._3_1_ = s_openitm2_dat_000034e3[4];
        DAT_0000928c_1._4_1_ = s_openitm2_dat_000034e3[5];
        DAT_0000928c_1._5_1_ = s_openitm2_dat_000034e3[6];
        DAT_0000928c_1._6_1_ = s_openitm2_dat_000034e3[7];
        DAT_00009294 = s_openitm2_dat_000034e3[8];
        DAT_00009294_1._0_1_ = s_openitm2_dat_000034e3[9];
        DAT_00009294_1._1_1_ = s_openitm2_dat_000034e3[10];
        DAT_00009294_1._2_1_ = s_openitm2_dat_000034e3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x246e;
        _memset(&DAT_00009298,0x20,0x208);
        DAT_000094a0 = s_openitm3_dat_000034f0[0];
        DAT_000094a0_1._0_1_ = s_openitm3_dat_000034f0[1];
        DAT_000094a0_1._1_1_ = s_openitm3_dat_000034f0[2];
        DAT_000094a0_1._2_1_ = s_openitm3_dat_000034f0[3];
        DAT_000094a0_1._3_1_ = s_openitm3_dat_000034f0[4];
        DAT_000094a0_1._4_1_ = s_openitm3_dat_000034f0[5];
        DAT_000094a0_1._5_1_ = s_openitm3_dat_000034f0[6];
        DAT_000094a0_1._6_1_ = s_openitm3_dat_000034f0[7];
        DAT_000094a8 = s_openitm3_dat_000034f0[8];
        DAT_000094a8_1._0_1_ = s_openitm3_dat_000034f0[9];
        DAT_000094a8_1._1_1_ = s_openitm3_dat_000034f0[10];
        DAT_000094a8_1._2_1_ = s_openitm3_dat_000034f0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24a9;
        _memset(&DAT_000094ac,0x20,0x208);
        DAT_000096b4 = s_oisort_wrk_000034fd[0];
        DAT_000096b4_1._0_1_ = s_oisort_wrk_000034fd[1];
        DAT_000096b4_1._1_1_ = s_oisort_wrk_000034fd[2];
        DAT_000096b4_1._2_1_ = s_oisort_wrk_000034fd[3];
        DAT_000096b4_1._3_1_ = s_oisort_wrk_000034fd[4];
        DAT_000096b4_1._4_1_ = s_oisort_wrk_000034fd[5];
        DAT_000096b4_1._5_1_ = s_oisort_wrk_000034fd[6];
        DAT_000096b4_1._6_1_ = s_oisort_wrk_000034fd[7];
        DAT_000096bc = s_oisort_wrk_000034fd[8];
        DAT_000096bc_1 = s_oisort_wrk_000034fd[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24e6;
        _memset(&DAT_000096be,0x20,0x20a);
        DAT_000098c8 = s_work_tmp_00003508[0];
        DAT_000098c8_1._0_1_ = s_work_tmp_00003508[1];
        DAT_000098c8_1._1_1_ = s_work_tmp_00003508[2];
        DAT_000098c8_1._2_1_ = s_work_tmp_00003508[3];
        DAT_000098c8_1._3_1_ = s_work_tmp_00003508[4];
        DAT_000098c8_1._4_1_ = s_work_tmp_00003508[5];
        DAT_000098c8_1._5_1_ = s_work_tmp_00003508[6];
        DAT_000098c8_1._6_1_ = s_work_tmp_00003508[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2515;
        _memset(&DAT_000098d0,0x20,0x20c);
        DAT_00009adc = s_purchled_dat_00003511[0];
        DAT_00009adc_1._0_1_ = s_purchled_dat_00003511[1];
        DAT_00009adc_1._1_1_ = s_purchled_dat_00003511[2];
        DAT_00009adc_1._2_1_ = s_purchled_dat_00003511[3];
        DAT_00009adc_1._3_1_ = s_purchled_dat_00003511[4];
        DAT_00009adc_1._4_1_ = s_purchled_dat_00003511[5];
        DAT_00009adc_1._5_1_ = s_purchled_dat_00003511[6];
        DAT_00009adc_1._6_1_ = s_purchled_dat_00003511[7];
        DAT_00009ae4 = s_purchled_dat_00003511[8];
        DAT_00009ae4_1._0_1_ = s_purchled_dat_00003511[9];
        DAT_00009ae4_1._1_1_ = s_purchled_dat_00003511[10];
        DAT_00009ae4_1._2_1_ = s_purchled_dat_00003511[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2550;
        _memset(&DAT_00009ae8,0x20,0x208);
        DAT_00009cf0 = s_delfolio_dat_0000351e[0];
        DAT_00009cf0_1._0_1_ = s_delfolio_dat_0000351e[1];
        DAT_00009cf0_1._1_1_ = s_delfolio_dat_0000351e[2];
        DAT_00009cf0_1._2_1_ = s_delfolio_dat_0000351e[3];
        DAT_00009cf0_1._3_1_ = s_delfolio_dat_0000351e[4];
        DAT_00009cf0_1._4_1_ = s_delfolio_dat_0000351e[5];
        DAT_00009cf0_1._5_1_ = s_delfolio_dat_0000351e[6];
        DAT_00009cf0_1._6_1_ = s_delfolio_dat_0000351e[7];
        DAT_00009cf8 = s_delfolio_dat_0000351e[8];
        DAT_00009cf8_1._0_1_ = s_delfolio_dat_0000351e[9];
        DAT_00009cf8_1._1_1_ = s_delfolio_dat_0000351e[10];
        DAT_00009cf8_1._2_1_ = s_delfolio_dat_0000351e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x258b;
        _memset(&DAT_00009cfc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25a8;
        _memset(&DAT_00009f04,0x20,0x214);
        DAT_0000a118 = s_pinvoice_dat_0000352b[0];
        DAT_0000a118_1._0_1_ = s_pinvoice_dat_0000352b[1];
        DAT_0000a118_1._1_1_ = s_pinvoice_dat_0000352b[2];
        DAT_0000a118_1._2_1_ = s_pinvoice_dat_0000352b[3];
        DAT_0000a118_1._3_1_ = s_pinvoice_dat_0000352b[4];
        DAT_0000a118_1._4_1_ = s_pinvoice_dat_0000352b[5];
        DAT_0000a118_1._5_1_ = s_pinvoice_dat_0000352b[6];
        DAT_0000a118_1._6_1_ = s_pinvoice_dat_0000352b[7];
        DAT_0000a120 = s_pinvoice_dat_0000352b[8];
        DAT_0000a120_1._0_1_ = s_pinvoice_dat_0000352b[9];
        DAT_0000a120_1._1_1_ = s_pinvoice_dat_0000352b[10];
        DAT_0000a120_1._2_1_ = s_pinvoice_dat_0000352b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25e3;
        _memset(&DAT_0000a124,0x20,0x208);
        DAT_0000a32c = s_poisort_wrk_00003538[0];
        DAT_0000a32c_1._0_1_ = s_poisort_wrk_00003538[1];
        DAT_0000a32c_1._1_1_ = s_poisort_wrk_00003538[2];
        DAT_0000a32c_1._2_1_ = s_poisort_wrk_00003538[3];
        DAT_0000a32c_1._3_1_ = s_poisort_wrk_00003538[4];
        DAT_0000a32c_1._4_1_ = s_poisort_wrk_00003538[5];
        DAT_0000a32c_1._5_1_ = s_poisort_wrk_00003538[6];
        DAT_0000a32c_1._6_1_ = s_poisort_wrk_00003538[7];
        DAT_0000a334 = s_poisort_wrk_00003538[8];
        DAT_0000a334_1 = s_poisort_wrk_00003538[9];
        DAT_0000a336 = s_poisort_wrk_00003538[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x262c;
        _memset(&DAT_0000a337,0x20,0x209);
        DAT_0000a540 = s_openitm4_dat_00003544[0];
        DAT_0000a540_1._0_1_ = s_openitm4_dat_00003544[1];
        DAT_0000a540_1._1_1_ = s_openitm4_dat_00003544[2];
        DAT_0000a540_1._2_1_ = s_openitm4_dat_00003544[3];
        DAT_0000a540_1._3_1_ = s_openitm4_dat_00003544[4];
        DAT_0000a540_1._4_1_ = s_openitm4_dat_00003544[5];
        DAT_0000a540_1._5_1_ = s_openitm4_dat_00003544[6];
        DAT_0000a540_1._6_1_ = s_openitm4_dat_00003544[7];
        DAT_0000a548 = s_openitm4_dat_00003544[8];
        DAT_0000a548_1._0_1_ = s_openitm4_dat_00003544[9];
        DAT_0000a548_1._1_1_ = s_openitm4_dat_00003544[10];
        DAT_0000a548_1._2_1_ = s_openitm4_dat_00003544[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2667;
        _memset(&DAT_0000a54c,0x20,0x208);
        DAT_0000a754 = s_openitm5_dat_00003551[0];
        DAT_0000a754_1._0_1_ = s_openitm5_dat_00003551[1];
        DAT_0000a754_1._1_1_ = s_openitm5_dat_00003551[2];
        DAT_0000a754_1._2_1_ = s_openitm5_dat_00003551[3];
        DAT_0000a754_1._3_1_ = s_openitm5_dat_00003551[4];
        DAT_0000a754_1._4_1_ = s_openitm5_dat_00003551[5];
        DAT_0000a754_1._5_1_ = s_openitm5_dat_00003551[6];
        DAT_0000a754_1._6_1_ = s_openitm5_dat_00003551[7];
        DAT_0000a75c = s_openitm5_dat_00003551[8];
        DAT_0000a75c_1._0_1_ = s_openitm5_dat_00003551[9];
        DAT_0000a75c_1._1_1_ = s_openitm5_dat_00003551[10];
        DAT_0000a75c_1._2_1_ = s_openitm5_dat_00003551[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26a2;
        _memset(&DAT_0000a760,0x20,0x208);
        DAT_0000a968 = s_plautogen_dat_0000355e[0];
        DAT_0000a968_1._0_1_ = s_plautogen_dat_0000355e[1];
        DAT_0000a968_1._1_1_ = s_plautogen_dat_0000355e[2];
        DAT_0000a968_1._2_1_ = s_plautogen_dat_0000355e[3];
        DAT_0000a968_1._3_1_ = s_plautogen_dat_0000355e[4];
        DAT_0000a968_1._4_1_ = s_plautogen_dat_0000355e[5];
        DAT_0000a968_1._5_1_ = s_plautogen_dat_0000355e[6];
        DAT_0000a968_1._6_1_ = s_plautogen_dat_0000355e[7];
        DAT_0000a970 = s_plautogen_dat_0000355e[8];
        DAT_0000a970_1._0_1_ = s_plautogen_dat_0000355e[9];
        DAT_0000a970_1._1_1_ = s_plautogen_dat_0000355e[10];
        DAT_0000a970_1._2_1_ = s_plautogen_dat_0000355e[0xb];
        DAT_0000a974 = s_plautogen_dat_0000355e[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26e9;
        _memset(&DAT_0000a975,0x20,0x207);
        DAT_0000ab7c = s_bostkitm_dat_0000356c[0];
        DAT_0000ab7c_1._0_1_ = s_bostkitm_dat_0000356c[1];
        DAT_0000ab7c_1._1_1_ = s_bostkitm_dat_0000356c[2];
        DAT_0000ab7c_1._2_1_ = s_bostkitm_dat_0000356c[3];
        DAT_0000ab7c_1._3_1_ = s_bostkitm_dat_0000356c[4];
        DAT_0000ab7c_1._4_1_ = s_bostkitm_dat_0000356c[5];
        DAT_0000ab7c_1._5_1_ = s_bostkitm_dat_0000356c[6];
        DAT_0000ab7c_1._6_1_ = s_bostkitm_dat_0000356c[7];
        DAT_0000ab84 = s_bostkitm_dat_0000356c[8];
        DAT_0000ab84_1._0_1_ = s_bostkitm_dat_0000356c[9];
        DAT_0000ab84_1._1_1_ = s_bostkitm_dat_0000356c[10];
        DAT_0000ab84_1._2_1_ = s_bostkitm_dat_0000356c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2724;
        _memset(&DAT_0000ab88,0x20,0x208);
        DAT_0000ad90 = s_pay_dat_00003579[0];
        DAT_0000ad90_1._0_1_ = s_pay_dat_00003579[1];
        DAT_0000ad90_1._1_1_ = s_pay_dat_00003579[2];
        DAT_0000ad90_1._2_1_ = s_pay_dat_00003579[3];
        DAT_0000ad94 = s_pay_dat_00003579[4];
        DAT_0000ad94_1 = s_pay_dat_00003579[5];
        DAT_0000ad96 = s_pay_dat_00003579[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x276b;
        _memset(&DAT_0000ad97,0x20,0x20d);
        DAT_0000afa4 = s_cheque_dat_00003581[0];
        DAT_0000afa4_1._0_1_ = s_cheque_dat_00003581[1];
        DAT_0000afa4_1._1_1_ = s_cheque_dat_00003581[2];
        DAT_0000afa4_1._2_1_ = s_cheque_dat_00003581[3];
        DAT_0000afa4_1._3_1_ = s_cheque_dat_00003581[4];
        DAT_0000afa4_1._4_1_ = s_cheque_dat_00003581[5];
        DAT_0000afa4_1._5_1_ = s_cheque_dat_00003581[6];
        DAT_0000afa4_1._6_1_ = s_cheque_dat_00003581[7];
        DAT_0000afac = s_cheque_dat_00003581[8];
        DAT_0000afac_1 = s_cheque_dat_00003581[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27a8;
        _memset(&DAT_0000afae,0x20,0x20a);
        DAT_0000b1b8 = s_irsacnts_dat_0000358c[0];
        DAT_0000b1b8_1._0_1_ = s_irsacnts_dat_0000358c[1];
        DAT_0000b1b8_1._1_1_ = s_irsacnts_dat_0000358c[2];
        DAT_0000b1b8_1._2_1_ = s_irsacnts_dat_0000358c[3];
        DAT_0000b1b8_1._3_1_ = s_irsacnts_dat_0000358c[4];
        DAT_0000b1b8_1._4_1_ = s_irsacnts_dat_0000358c[5];
        DAT_0000b1b8_1._5_1_ = s_irsacnts_dat_0000358c[6];
        DAT_0000b1b8_1._6_1_ = s_irsacnts_dat_0000358c[7];
        DAT_0000b1c0 = s_irsacnts_dat_0000358c[8];
        DAT_0000b1c0_1._0_1_ = s_irsacnts_dat_0000358c[9];
        DAT_0000b1c0_1._1_1_ = s_irsacnts_dat_0000358c[10];
        DAT_0000b1c0_1._2_1_ = s_irsacnts_dat_0000358c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27e3;
        _memset(&DAT_0000b1c4,0x20,0x208);
        DAT_0000b3cc = s_irsdflt_dat_00003599[0];
        DAT_0000b3cc_1._0_1_ = s_irsdflt_dat_00003599[1];
        DAT_0000b3cc_1._1_1_ = s_irsdflt_dat_00003599[2];
        DAT_0000b3cc_1._2_1_ = s_irsdflt_dat_00003599[3];
        DAT_0000b3cc_1._3_1_ = s_irsdflt_dat_00003599[4];
        DAT_0000b3cc_1._4_1_ = s_irsdflt_dat_00003599[5];
        DAT_0000b3cc_1._5_1_ = s_irsdflt_dat_00003599[6];
        DAT_0000b3cc_1._6_1_ = s_irsdflt_dat_00003599[7];
        DAT_0000b3d4 = s_irsdflt_dat_00003599[8];
        DAT_0000b3d4_1 = s_irsdflt_dat_00003599[9];
        DAT_0000b3d6 = s_irsdflt_dat_00003599[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x282c;
        _memset(&DAT_0000b3d7,0x20,0x209);
        DAT_0000b5e0 = s_irspost_dat_000035a5[0];
        DAT_0000b5e0_1._0_1_ = s_irspost_dat_000035a5[1];
        DAT_0000b5e0_1._1_1_ = s_irspost_dat_000035a5[2];
        DAT_0000b5e0_1._2_1_ = s_irspost_dat_000035a5[3];
        DAT_0000b5e0_1._3_1_ = s_irspost_dat_000035a5[4];
        DAT_0000b5e0_1._4_1_ = s_irspost_dat_000035a5[5];
        DAT_0000b5e0_1._5_1_ = s_irspost_dat_000035a5[6];
        DAT_0000b5e0_1._6_1_ = s_irspost_dat_000035a5[7];
        DAT_0000b5e8 = s_irspost_dat_000035a5[8];
        DAT_0000b5e8_1 = s_irspost_dat_000035a5[9];
        DAT_0000b5ea = s_irspost_dat_000035a5[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2875;
        _memset(&DAT_0000b5eb,0x20,0x209);
        DAT_0000b7f4 = s_irsfinal_dat_000035b1[0];
        DAT_0000b7f4_1._0_1_ = s_irsfinal_dat_000035b1[1];
        DAT_0000b7f4_1._1_1_ = s_irsfinal_dat_000035b1[2];
        DAT_0000b7f4_1._2_1_ = s_irsfinal_dat_000035b1[3];
        DAT_0000b7f4_1._3_1_ = s_irsfinal_dat_000035b1[4];
        DAT_0000b7f4_1._4_1_ = s_irsfinal_dat_000035b1[5];
        DAT_0000b7f4_1._5_1_ = s_irsfinal_dat_000035b1[6];
        DAT_0000b7f4_1._6_1_ = s_irsfinal_dat_000035b1[7];
        DAT_0000b7fc = s_irsfinal_dat_000035b1[8];
        DAT_0000b7fc_1._0_1_ = s_irsfinal_dat_000035b1[9];
        DAT_0000b7fc_1._1_1_ = s_irsfinal_dat_000035b1[10];
        DAT_0000b7fc_1._2_1_ = s_irsfinal_dat_000035b1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28b0;
        _memset(&DAT_0000b800,0x20,0x208);
        DAT_0000ba08 = s_postsort_dat_000035be[0];
        DAT_0000ba08_1._0_1_ = s_postsort_dat_000035be[1];
        DAT_0000ba08_1._1_1_ = s_postsort_dat_000035be[2];
        DAT_0000ba08_1._2_1_ = s_postsort_dat_000035be[3];
        DAT_0000ba08_1._3_1_ = s_postsort_dat_000035be[4];
        DAT_0000ba08_1._4_1_ = s_postsort_dat_000035be[5];
        DAT_0000ba08_1._5_1_ = s_postsort_dat_000035be[6];
        DAT_0000ba08_1._6_1_ = s_postsort_dat_000035be[7];
        DAT_0000ba10 = s_postsort_dat_000035be[8];
        DAT_0000ba10_1._0_1_ = s_postsort_dat_000035be[9];
        DAT_0000ba10_1._1_1_ = s_postsort_dat_000035be[10];
        DAT_0000ba10_1._2_1_ = s_postsort_dat_000035be[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28eb;
        _memset(&DAT_0000ba14,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28fe;
        _cob_move(&_c_23,&_stockUNL__f_259);
        DAT_0000bc1e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x291b;
        _memset(&_stockUNL__b_261,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2935;
        _memset(&DAT_0000bc38,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x294f;
        _memset(&DAT_0000bc3b,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2967;
        _memcpy(&_stockUNL__b_269,"SY003 Problem reading stock file =       ",0x29);
        DAT_0000bc79 = s_SYS06_Write_error_on__seq_file_000035f5[0];
        DAT_0000bc79_1._0_1_ = s_SYS06_Write_error_on__seq_file_000035f5[1];
        DAT_0000bc79_1._1_1_ = s_SYS06_Write_error_on__seq_file_000035f5[2];
        DAT_0000bc79_1._2_1_ = s_SYS06_Write_error_on__seq_file_000035f5[3];
        DAT_0000bc79_1._3_1_ = s_SYS06_Write_error_on__seq_file_000035f5[4];
        DAT_0000bc79_1._4_1_ = s_SYS06_Write_error_on__seq_file_000035f5[5];
        DAT_0000bc79_1._5_1_ = s_SYS06_Write_error_on__seq_file_000035f5[6];
        DAT_0000bc79_1._6_1_ = s_SYS06_Write_error_on__seq_file_000035f5[7];
        DAT_0000bc81 = s_SYS06_Write_error_on__seq_file_000035f5[8];
        DAT_0000bc81_1._0_1_ = s_SYS06_Write_error_on__seq_file_000035f5[9];
        DAT_0000bc81_1._1_1_ = s_SYS06_Write_error_on__seq_file_000035f5[10];
        DAT_0000bc81_1._2_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0xb];
        DAT_0000bc81_1._3_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0xc];
        DAT_0000bc81_1._4_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0xd];
        DAT_0000bc81_1._5_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0xe];
        DAT_0000bc81_1._6_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0xf];
        DAT_0000bc89 = s_SYS06_Write_error_on__seq_file_000035f5[0x10];
        DAT_0000bc89_1._0_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0x11];
        DAT_0000bc89_1._1_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0x12];
        DAT_0000bc89_1._2_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0x13];
        DAT_0000bc89_1._3_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0x14];
        DAT_0000bc89_1._4_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0x15];
        DAT_0000bc89_1._5_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0x16];
        DAT_0000bc89_1._6_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0x17];
        DAT_0000bc91 = s_SYS06_Write_error_on__seq_file_000035f5[0x18];
        DAT_0000bc91_1._0_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0x19];
        DAT_0000bc91_1._1_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0x1a];
        DAT_0000bc91_1._2_1_ = s_SYS06_Write_error_on__seq_file_000035f5[0x1b];
        DAT_0000bc95 = s_SYS06_Write_error_on__seq_file_000035f5[0x1c];
        DAT_0000bc95_1 = s_SYS06_Write_error_on__seq_file_000035f5[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29c7;
        _memcpy(&DAT_0000bc97,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000bcba = s_SY008_Note_message___Hit_return_00003638[0];
        DAT_0000bcba_1._0_1_ = s_SY008_Note_message___Hit_return_00003638[1];
        DAT_0000bcba_1._1_1_ = s_SY008_Note_message___Hit_return_00003638[2];
        DAT_0000bcba_1._2_1_ = s_SY008_Note_message___Hit_return_00003638[3];
        DAT_0000bcba_1._3_1_ = s_SY008_Note_message___Hit_return_00003638[4];
        DAT_0000bcba_1._4_1_ = s_SY008_Note_message___Hit_return_00003638[5];
        DAT_0000bcba_1._5_1_ = s_SY008_Note_message___Hit_return_00003638[6];
        DAT_0000bcba_1._6_1_ = s_SY008_Note_message___Hit_return_00003638[7];
        DAT_0000bcc2 = s_SY008_Note_message___Hit_return_00003638[8];
        DAT_0000bcc2_1._0_1_ = s_SY008_Note_message___Hit_return_00003638[9];
        DAT_0000bcc2_1._1_1_ = s_SY008_Note_message___Hit_return_00003638[10];
        DAT_0000bcc2_1._2_1_ = s_SY008_Note_message___Hit_return_00003638[0xb];
        DAT_0000bcc2_1._3_1_ = s_SY008_Note_message___Hit_return_00003638[0xc];
        DAT_0000bcc2_1._4_1_ = s_SY008_Note_message___Hit_return_00003638[0xd];
        DAT_0000bcc2_1._5_1_ = s_SY008_Note_message___Hit_return_00003638[0xe];
        DAT_0000bcc2_1._6_1_ = s_SY008_Note_message___Hit_return_00003638[0xf];
        DAT_0000bcca = s_SY008_Note_message___Hit_return_00003638[0x10];
        DAT_0000bcca_1._0_1_ = s_SY008_Note_message___Hit_return_00003638[0x11];
        DAT_0000bcca_1._1_1_ = s_SY008_Note_message___Hit_return_00003638[0x12];
        DAT_0000bcca_1._2_1_ = s_SY008_Note_message___Hit_return_00003638[0x13];
        DAT_0000bcca_1._3_1_ = s_SY008_Note_message___Hit_return_00003638[0x14];
        DAT_0000bcca_1._4_1_ = s_SY008_Note_message___Hit_return_00003638[0x15];
        DAT_0000bcca_1._5_1_ = s_SY008_Note_message___Hit_return_00003638[0x16];
        DAT_0000bcca_1._6_1_ = s_SY008_Note_message___Hit_return_00003638[0x17];
        DAT_0000bcd2 = s_SY008_Note_message___Hit_return_00003638[0x18];
        DAT_0000bcd2_1._0_1_ = s_SY008_Note_message___Hit_return_00003638[0x19];
        DAT_0000bcd2_1._1_1_ = s_SY008_Note_message___Hit_return_00003638[0x1a];
        DAT_0000bcd2_1._2_1_ = s_SY008_Note_message___Hit_return_00003638[0x1b];
        DAT_0000bcd6 = s_SY008_Note_message___Hit_return_00003638[0x1c];
        DAT_0000bcd6_1 = s_SY008_Note_message___Hit_return_00003638[0x1d];
        DAT_0000bcd8 = s_SY008_Note_message___Hit_return_00003638[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a36;
        _memcpy(&DAT_0000bcd9,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a4c;
        _memset(&_stockUNL__b_275,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a66;
        _cob_file_malloc(&_stockUNL__h_STOCK_FILE,&_stockUNL__k_STOCK_FILE,3,0);
        *_stockUNL__k_STOCK_FILE = &_stockUNL__f_18;
        *(undefined4 *)((long)_stockUNL__k_STOCK_FILE + 0xc) = 0;
        *(undefined4 *)((long)_stockUNL__k_STOCK_FILE + 0x1c) = 0;
        _stockUNL__k_STOCK_FILE[0xd] = &_stockUNL__f_19;
        *(undefined4 *)((long)_stockUNL__k_STOCK_FILE + 0x74) = 0;
        *(undefined4 *)((long)_stockUNL__k_STOCK_FILE + 0x7c) = 0;
        *(undefined4 *)(_stockUNL__k_STOCK_FILE + 0x10) = 0;
        *(undefined4 *)((long)_stockUNL__k_STOCK_FILE + 0x84) = 0xd;
        _stockUNL__k_STOCK_FILE[0x1a] = &_stockUNL__f_26;
        *(undefined4 *)((long)_stockUNL__k_STOCK_FILE + 0xdc) = 1;
        *(undefined4 *)((long)_stockUNL__k_STOCK_FILE + 0xe4) = 0;
        *(undefined4 *)(_stockUNL__k_STOCK_FILE + 0x1d) = 0;
        *(undefined4 *)((long)_stockUNL__k_STOCK_FILE + 0xec) = 0x29;
        *_stockUNL__h_STOCK_FILE = "Stock-File";
        _stockUNL__h_STOCK_FILE[1] = &_stockUNL__h_STOCK_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b75;
        _memset(&_stockUNL__h_STOCK_FILE_status,0x30,2);
        _stockUNL__h_STOCK_FILE[2] = &_stockUNL__f_230;
        _stockUNL__h_STOCK_FILE[3] = &_stockUNL__f_70;
        _stockUNL__h_STOCK_FILE[4] = 0;
        _stockUNL__h_STOCK_FILE[10] = 400;
        _stockUNL__h_STOCK_FILE[0xb] = 400;
        _stockUNL__h_STOCK_FILE[6] = 0;
        *(undefined1 *)((long)_stockUNL__h_STOCK_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_stockUNL__h_STOCK_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_stockUNL__h_STOCK_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_stockUNL__h_STOCK_FILE + 0x6f) = 0;
        *(undefined1 *)(_stockUNL__h_STOCK_FILE + 0xe) = 0;
        *(undefined1 *)((long)_stockUNL__h_STOCK_FILE + 0x7c) = 0;
        *(undefined1 *)(_stockUNL__h_STOCK_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2c36;
        _cob_file_malloc(&_stockUNL__h_STOCK_FILE_SEQ,0,0);
        *_stockUNL__h_STOCK_FILE_SEQ = "Stock-File-Seq";
        _stockUNL__h_STOCK_FILE_SEQ[1] = &_stockUNL__h_STOCK_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2c6f;
        _memset(&_stockUNL__h_STOCK_FILE_SEQ_status,0x30,2);
        _stockUNL__h_STOCK_FILE_SEQ[2] = &_c_24;
        _stockUNL__h_STOCK_FILE_SEQ[3] = &_stockUNL__f_124;
        _stockUNL__h_STOCK_FILE_SEQ[4] = 0;
        _stockUNL__h_STOCK_FILE_SEQ[10] = 400;
        _stockUNL__h_STOCK_FILE_SEQ[0xb] = 400;
        _stockUNL__h_STOCK_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_stockUNL__h_STOCK_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_stockUNL__h_STOCK_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_stockUNL__h_STOCK_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_stockUNL__h_STOCK_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_stockUNL__h_STOCK_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_stockUNL__h_STOCK_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_stockUNL__h_STOCK_FILE_SEQ + 0xf) = 1;
        _stockUNL__initialized = 1;
      }
      *(int *)(_stockUNL__module + 0x60) = *(int *)(_stockUNL__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_stockUNL__f_129);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_stockUNL__f_128);
        if ((_stockUNL__b_129 == ' ') || (_stockUNL__b_128 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_stockUNL__f_274,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_stockUNL__f_273,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_stockUNL__f_137,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002e67;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_stockUNL__b_2);
        }
        if ((_stockUNL__b_129 == '\\') || (_stockUNL__b_129 == '/')) {
          _stockUNL__b_127 = _stockUNL__b_129;
        }
        piVar1 = (int *)(local_1050 + 3);
        local_1050 = puVar4;
        if (*piVar1 == 7) {
                    /* WARNING: Could not recover jumptable at 0x00002e65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1018 = 0xffffffff;
  }
LAB_00002e30:
  if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
    return (ulong)local_1018;
  }
LAB_00002e67:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00002e6c;
  ___stack_chk_fail();
}


// ========================================
// Function: _stockUNL_module_init
// Address:  00002e70
// ========================================

void _stockUNL_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "stockUNL";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:36";
  *(char **)(param_1 + 0x20) = "stockUNL.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dac0;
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
// Address:  00002fdf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00002fe5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fe5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00002feb
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002feb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00002ff1
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ff1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00005018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00002ff7
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ff7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002ffd
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ffd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00005028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00003003
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00003009
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003009. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000300f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000300f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00005040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00003015
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003015. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  0000301b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000301b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005050)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00003021
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003021. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005058)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00003027
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003027. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005060)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  0000302d
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000302d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005068)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00003033
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003033. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00005070)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00003039
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003039. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00005078)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  0000303f
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000303f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00003045
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003045. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  0000304b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000304b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00003051
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003051. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00003057
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003057. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  0000305d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000305d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00003063
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003063. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00003069
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003069. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  0000306f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000306f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00003075
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003075. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  0000307b
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000307b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00003081
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003081. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00003087
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003087. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000308d
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000308d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00003093
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003093. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00003099
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003099. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000309f
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000309f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00005100)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  000030a5
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x000030a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00005108)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  000030ab
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x000030ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_00005110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  000030b1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000030b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  000030b7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000030b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  000030bd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000030bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00005128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
