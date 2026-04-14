// Ghidra decompiled output for: common_deliveryRES.dylib
// Decompiled at: Mon Apr 06 12:47:31 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("deliveryRES.cbl","3.2",0);
  return;
}


// ========================================
// Function: _deliveryRES
// Address:  00000710
// ========================================

void _deliveryRES(void)

{
  _deliveryRES_(0);
  return;
}


// ========================================
// Function: _deliveryRES_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _deliveryRES_(int param_1)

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
        if (_deliveryRES__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d93;
        }
        if ((_deliveryRES__module != 0) && (*(int *)(_deliveryRES__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dca;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ced;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_deliveryRES__h_DELIVERY_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d14;
          _cob_close(_deliveryRES__h_DELIVERY_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d27;
        _cob_file_free(&_deliveryRES__h_DELIVERY_FILE,&_deliveryRES__k_DELIVERY_FILE);
        if (*(char *)((long)_deliveryRES__h_DELIVERY_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d4e;
          _cob_close(_deliveryRES__h_DELIVERY_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d5e;
        _cob_file_free(&_deliveryRES__h_DELIVERY_FILE_SEQ,0);
        __deliveryRES__call_ACAS__Sysout = 0;
        _deliveryRES__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d7f;
        _cob_module_free(&_deliveryRES__module);
        _deliveryRES__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_deliveryRES__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_deliveryRES__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_deliveryRES__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _deliveryRES_module_init(_deliveryRES__module);
        *(undefined8 *)(_deliveryRES__module + 0x38) = 0;
        *(undefined **)(_deliveryRES__module + 0x40) = &_deliveryRES__f_191;
        *(undefined8 *)(_deliveryRES__module + 0x48) = 0;
        *(undefined8 *)(_deliveryRES__module + 0x98) = 0;
        *(undefined8 *)(_deliveryRES__module + 0xa0) = 0;
        *(undefined8 *)(_deliveryRES__module + 0xa8) = 0;
        *(undefined8 *)(_deliveryRES__module + 0xb0) = 0;
        *(undefined8 *)(_deliveryRES__module + 0xc0) = 0;
        *(undefined8 *)(_deliveryRES__module + 0xb8) = 0;
        *(undefined8 *)(_deliveryRES__module + 200) = 0;
        *(undefined8 *)(_deliveryRES__module + 0xd0) = 0;
        *(undefined8 *)(_deliveryRES__module + 0xd8) = 0;
        *(undefined8 *)(_deliveryRES__module + 0xe0) = 0;
        *(undefined8 *)(_deliveryRES__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_deliveryRES__module);
        _deliveryRES__b_2 = 0;
        _deliveryRES__b_41 = s_deliveryRES__3_02_00__00003341[0];
        _deliveryRES__b_41_1._0_1_ = s_deliveryRES__3_02_00__00003341[1];
        _deliveryRES__b_41_1._1_1_ = s_deliveryRES__3_02_00__00003341[2];
        _deliveryRES__b_41_1._2_1_ = s_deliveryRES__3_02_00__00003341[3];
        _deliveryRES__b_41_1._3_1_ = s_deliveryRES__3_02_00__00003341[4];
        _deliveryRES__b_41_1._4_1_ = s_deliveryRES__3_02_00__00003341[5];
        _deliveryRES__b_41_1._5_1_ = s_deliveryRES__3_02_00__00003341[6];
        _deliveryRES__b_41_1._6_1_ = s_deliveryRES__3_02_00__00003341[7];
        DAT_00005588 = s_deliveryRES__3_02_00__00003341[8];
        DAT_00005588_1._0_1_ = s_deliveryRES__3_02_00__00003341[9];
        DAT_00005588_1._1_1_ = s_deliveryRES__3_02_00__00003341[10];
        DAT_00005588_1._2_1_ = s_deliveryRES__3_02_00__00003341[0xb];
        DAT_00005588_1._3_1_ = s_deliveryRES__3_02_00__00003341[0xc];
        DAT_00005588_1._4_1_ = s_deliveryRES__3_02_00__00003341[0xd];
        DAT_00005588_1._5_1_ = s_deliveryRES__3_02_00__00003341[0xe];
        DAT_00005588_1._6_1_ = s_deliveryRES__3_02_00__00003341[0xf];
        DAT_00005590 = s_deliveryRES__3_02_00__00003341[0x10];
        DAT_00005590_1._0_1_ = s_deliveryRES__3_02_00__00003341[0x11];
        DAT_00005590_1._1_1_ = s_deliveryRES__3_02_00__00003341[0x12];
        DAT_00005590_1._2_1_ = s_deliveryRES__3_02_00__00003341[0x13];
        DAT_00005594 = s_deliveryRES__3_02_00__00003341[0x14];
        DAT_00005594_1 = s_deliveryRES__3_02_00__00003341[0x15];
        _deliveryRES__b_42 = 0;
        _deliveryRES__b_43 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c46;
        _memset(&_deliveryRES__b_44,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c5c;
        _memset(&_deliveryRES__b_45,0x20,500);
        _deliveryRES__b_46 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c79;
        _memset(&_deliveryRES__b_47,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c8f;
        _memset(&_deliveryRES__b_49,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ca5;
        _memset(&_deliveryRES__b_50,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cbf;
        _memset(&DAT_00006004,0x30,4);
        DAT_00006008 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cdc;
        _memset(&_deliveryRES__b_54,0x20,0xa0);
        _deliveryRES__b_55 = 0x31;
        DAT_000060b1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d04;
        _memset(&DAT_000060b2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d1a;
        _memset(&_deliveryRES__b_61,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d31;
        _memset(&DAT_000060c3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d4b;
        _memset(&DAT_000060c7,0x30,2);
        DAT_000060c9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d6c;
        _memset(&DAT_000060ca,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d86;
        _memset(&DAT_000060d2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1da3;
        _memset(&DAT_000062df,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1dc0;
        _memset(&DAT_000064ec,0x20,0x16);
        DAT_00006502 = 0x20;
        DAT_00006503 = 0x30;
        DAT_00006504 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1df2;
        _memset(&DAT_00006505,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e0f;
        _memset(&DAT_00006508,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e2c;
        _memset(&DAT_0000650d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e49;
        _memset(&DAT_0000670d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e66;
        _memset(&DAT_00006712,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e83;
        _memset(&DAT_00006752,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ea0;
        _memset(&DAT_00006839,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ebd;
        _memset(&DAT_0000683b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eda;
        _memset(&DAT_00006842,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ef7;
        _memset(&DAT_0000684e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f14;
        _memset(&DAT_0000685a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f31;
        _memset(&DAT_00006866,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f4e;
        _memset(&DAT_00006886,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f6b;
        _memset(&DAT_000068c6,0x20,5);
        DAT_000068cb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f8f;
        _memset(&DAT_000068cc,0x30,5);
        _deliveryRES__b_132 = s_pretrans_tmp_00003358[0];
        _deliveryRES__b_132_1._0_1_ = s_pretrans_tmp_00003358[1];
        _deliveryRES__b_132_1._1_1_ = s_pretrans_tmp_00003358[2];
        _deliveryRES__b_132_1._2_1_ = s_pretrans_tmp_00003358[3];
        _deliveryRES__b_132_1._3_1_ = s_pretrans_tmp_00003358[4];
        _deliveryRES__b_132_1._4_1_ = s_pretrans_tmp_00003358[5];
        _deliveryRES__b_132_1._5_1_ = s_pretrans_tmp_00003358[6];
        _deliveryRES__b_132_1._6_1_ = s_pretrans_tmp_00003358[7];
        DAT_000068e8 = s_pretrans_tmp_00003358[8];
        DAT_000068e8_1._0_1_ = s_pretrans_tmp_00003358[9];
        DAT_000068e8_1._1_1_ = s_pretrans_tmp_00003358[10];
        DAT_000068e8_1._2_1_ = s_pretrans_tmp_00003358[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fc3;
        _memset(&DAT_000068ec,0x20,0x208);
        DAT_00006af4 = s_postrans_tmp_00003365[0];
        DAT_00006af4_1._0_1_ = s_postrans_tmp_00003365[1];
        DAT_00006af4_1._1_1_ = s_postrans_tmp_00003365[2];
        DAT_00006af4_1._2_1_ = s_postrans_tmp_00003365[3];
        DAT_00006af4_1._3_1_ = s_postrans_tmp_00003365[4];
        DAT_00006af4_1._4_1_ = s_postrans_tmp_00003365[5];
        DAT_00006af4_1._5_1_ = s_postrans_tmp_00003365[6];
        DAT_00006af4_1._6_1_ = s_postrans_tmp_00003365[7];
        DAT_00006afc = s_postrans_tmp_00003365[8];
        DAT_00006afc_1._0_1_ = s_postrans_tmp_00003365[9];
        DAT_00006afc_1._1_1_ = s_postrans_tmp_00003365[10];
        DAT_00006afc_1._2_1_ = s_postrans_tmp_00003365[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ffe;
        _memset(&DAT_00006b00,0x20,0x208);
        DAT_00006d08 = s_system_dat_00003372[0];
        DAT_00006d08_1._0_1_ = s_system_dat_00003372[1];
        DAT_00006d08_1._1_1_ = s_system_dat_00003372[2];
        DAT_00006d08_1._2_1_ = s_system_dat_00003372[3];
        DAT_00006d08_1._3_1_ = s_system_dat_00003372[4];
        DAT_00006d08_1._4_1_ = s_system_dat_00003372[5];
        DAT_00006d08_1._5_1_ = s_system_dat_00003372[6];
        DAT_00006d08_1._6_1_ = s_system_dat_00003372[7];
        DAT_00006d10 = s_system_dat_00003372[8];
        DAT_00006d10_1 = s_system_dat_00003372[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x203b;
        _memset(&DAT_00006d12,0x20,0x20a);
        DAT_00006f1c = s_archive_dat_0000337d[0];
        DAT_00006f1c_1._0_1_ = s_archive_dat_0000337d[1];
        DAT_00006f1c_1._1_1_ = s_archive_dat_0000337d[2];
        DAT_00006f1c_1._2_1_ = s_archive_dat_0000337d[3];
        DAT_00006f1c_1._3_1_ = s_archive_dat_0000337d[4];
        DAT_00006f1c_1._4_1_ = s_archive_dat_0000337d[5];
        DAT_00006f1c_1._5_1_ = s_archive_dat_0000337d[6];
        DAT_00006f1c_1._6_1_ = s_archive_dat_0000337d[7];
        DAT_00006f24 = s_archive_dat_0000337d[8];
        DAT_00006f24_1 = s_archive_dat_0000337d[9];
        DAT_00006f26 = s_archive_dat_0000337d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2084;
        _memset(&DAT_00006f27,0x20,0x209);
        DAT_00007130 = s_final_dat_00003389[0];
        DAT_00007130_1._0_1_ = s_final_dat_00003389[1];
        DAT_00007130_1._1_1_ = s_final_dat_00003389[2];
        DAT_00007130_1._2_1_ = s_final_dat_00003389[3];
        DAT_00007130_1._3_1_ = s_final_dat_00003389[4];
        DAT_00007130_1._4_1_ = s_final_dat_00003389[5];
        DAT_00007130_1._5_1_ = s_final_dat_00003389[6];
        DAT_00007130_1._6_1_ = s_final_dat_00003389[7];
        DAT_00007138 = s_final_dat_00003389[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20bf;
        _memset(&DAT_00007139,0x20,0x20b);
        DAT_00007344 = s_slautogen_dat_00003393[0];
        DAT_00007344_1._0_1_ = s_slautogen_dat_00003393[1];
        DAT_00007344_1._1_1_ = s_slautogen_dat_00003393[2];
        DAT_00007344_1._2_1_ = s_slautogen_dat_00003393[3];
        DAT_00007344_1._3_1_ = s_slautogen_dat_00003393[4];
        DAT_00007344_1._4_1_ = s_slautogen_dat_00003393[5];
        DAT_00007344_1._5_1_ = s_slautogen_dat_00003393[6];
        DAT_00007344_1._6_1_ = s_slautogen_dat_00003393[7];
        DAT_0000734c = s_slautogen_dat_00003393[8];
        DAT_0000734c_1._0_1_ = s_slautogen_dat_00003393[9];
        DAT_0000734c_1._1_1_ = s_slautogen_dat_00003393[10];
        DAT_0000734c_1._2_1_ = s_slautogen_dat_00003393[0xb];
        DAT_00007350 = s_slautogen_dat_00003393[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2106;
        _memset(&DAT_00007351,0x20,0x207);
        DAT_00007558 = s_ledger_dat_000033a1[0];
        DAT_00007558_1._0_1_ = s_ledger_dat_000033a1[1];
        DAT_00007558_1._1_1_ = s_ledger_dat_000033a1[2];
        DAT_00007558_1._2_1_ = s_ledger_dat_000033a1[3];
        DAT_00007558_1._3_1_ = s_ledger_dat_000033a1[4];
        DAT_00007558_1._4_1_ = s_ledger_dat_000033a1[5];
        DAT_00007558_1._5_1_ = s_ledger_dat_000033a1[6];
        DAT_00007558_1._6_1_ = s_ledger_dat_000033a1[7];
        DAT_00007560 = s_ledger_dat_000033a1[8];
        DAT_00007560_1 = s_ledger_dat_000033a1[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2143;
        _memset(&DAT_00007562,0x20,0x20a);
        DAT_0000776c = s_posting_dat_000033ac[0];
        DAT_0000776c_1._0_1_ = s_posting_dat_000033ac[1];
        DAT_0000776c_1._1_1_ = s_posting_dat_000033ac[2];
        DAT_0000776c_1._2_1_ = s_posting_dat_000033ac[3];
        DAT_0000776c_1._3_1_ = s_posting_dat_000033ac[4];
        DAT_0000776c_1._4_1_ = s_posting_dat_000033ac[5];
        DAT_0000776c_1._5_1_ = s_posting_dat_000033ac[6];
        DAT_0000776c_1._6_1_ = s_posting_dat_000033ac[7];
        DAT_00007774 = s_posting_dat_000033ac[8];
        DAT_00007774_1 = s_posting_dat_000033ac[9];
        DAT_00007776 = s_posting_dat_000033ac[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x218c;
        _memset(&DAT_00007777,0x20,0x209);
        DAT_00007980 = s_batch_dat_000033b8[0];
        DAT_00007980_1._0_1_ = s_batch_dat_000033b8[1];
        DAT_00007980_1._1_1_ = s_batch_dat_000033b8[2];
        DAT_00007980_1._2_1_ = s_batch_dat_000033b8[3];
        DAT_00007980_1._3_1_ = s_batch_dat_000033b8[4];
        DAT_00007980_1._4_1_ = s_batch_dat_000033b8[5];
        DAT_00007980_1._5_1_ = s_batch_dat_000033b8[6];
        DAT_00007980_1._6_1_ = s_batch_dat_000033b8[7];
        DAT_00007988 = s_batch_dat_000033b8[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21c7;
        _memset(&DAT_00007989,0x20,0x20b);
        DAT_00007b94 = s_postings2irs_dat_000033c2[0];
        DAT_00007b94_1._0_1_ = s_postings2irs_dat_000033c2[1];
        DAT_00007b94_1._1_1_ = s_postings2irs_dat_000033c2[2];
        DAT_00007b94_1._2_1_ = s_postings2irs_dat_000033c2[3];
        DAT_00007b94_1._3_1_ = s_postings2irs_dat_000033c2[4];
        DAT_00007b94_1._4_1_ = s_postings2irs_dat_000033c2[5];
        DAT_00007b94_1._5_1_ = s_postings2irs_dat_000033c2[6];
        DAT_00007b94_1._6_1_ = s_postings2irs_dat_000033c2[7];
        DAT_00007b9c = s_postings2irs_dat_000033c2[8];
        DAT_00007b9c_1._0_1_ = s_postings2irs_dat_000033c2[9];
        DAT_00007b9c_1._1_1_ = s_postings2irs_dat_000033c2[10];
        DAT_00007b9c_1._2_1_ = s_postings2irs_dat_000033c2[0xb];
        DAT_00007b9c_1._3_1_ = s_postings2irs_dat_000033c2[0xc];
        DAT_00007b9c_1._4_1_ = s_postings2irs_dat_000033c2[0xd];
        DAT_00007b9c_1._5_1_ = s_postings2irs_dat_000033c2[0xe];
        DAT_00007b9c_1._6_1_ = s_postings2irs_dat_000033c2[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2204;
        _memset(&DAT_00007ba4,0x20,0x204);
        DAT_00007da8 = s_tmp_stock_dat_000033d3[0];
        DAT_00007da8_1._0_1_ = s_tmp_stock_dat_000033d3[1];
        DAT_00007da8_1._1_1_ = s_tmp_stock_dat_000033d3[2];
        DAT_00007da8_1._2_1_ = s_tmp_stock_dat_000033d3[3];
        DAT_00007da8_1._3_1_ = s_tmp_stock_dat_000033d3[4];
        DAT_00007da8_1._4_1_ = s_tmp_stock_dat_000033d3[5];
        DAT_00007da8_1._5_1_ = s_tmp_stock_dat_000033d3[6];
        DAT_00007da8_1._6_1_ = s_tmp_stock_dat_000033d3[7];
        DAT_00007db0 = s_tmp_stock_dat_000033d3[8];
        DAT_00007db0_1._0_1_ = s_tmp_stock_dat_000033d3[9];
        DAT_00007db0_1._1_1_ = s_tmp_stock_dat_000033d3[10];
        DAT_00007db0_1._2_1_ = s_tmp_stock_dat_000033d3[0xb];
        DAT_00007db4 = s_tmp_stock_dat_000033d3[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x224b;
        _memset(&DAT_00007db5,0x20,0x207);
        DAT_00007fbc = s_staudit_dat_000033e1[0];
        DAT_00007fbc_1._0_1_ = s_staudit_dat_000033e1[1];
        DAT_00007fbc_1._1_1_ = s_staudit_dat_000033e1[2];
        DAT_00007fbc_1._2_1_ = s_staudit_dat_000033e1[3];
        DAT_00007fbc_1._3_1_ = s_staudit_dat_000033e1[4];
        DAT_00007fbc_1._4_1_ = s_staudit_dat_000033e1[5];
        DAT_00007fbc_1._5_1_ = s_staudit_dat_000033e1[6];
        DAT_00007fbc_1._6_1_ = s_staudit_dat_000033e1[7];
        DAT_00007fc4 = s_staudit_dat_000033e1[8];
        DAT_00007fc4_1 = s_staudit_dat_000033e1[9];
        DAT_00007fc6 = s_staudit_dat_000033e1[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2294;
        _memset(&DAT_00007fc7,0x20,0x209);
        DAT_000081d0 = s_stockctl_dat_000033ed[0];
        DAT_000081d0_1._0_1_ = s_stockctl_dat_000033ed[1];
        DAT_000081d0_1._1_1_ = s_stockctl_dat_000033ed[2];
        DAT_000081d0_1._2_1_ = s_stockctl_dat_000033ed[3];
        DAT_000081d0_1._3_1_ = s_stockctl_dat_000033ed[4];
        DAT_000081d0_1._4_1_ = s_stockctl_dat_000033ed[5];
        DAT_000081d0_1._5_1_ = s_stockctl_dat_000033ed[6];
        DAT_000081d0_1._6_1_ = s_stockctl_dat_000033ed[7];
        DAT_000081d8 = s_stockctl_dat_000033ed[8];
        DAT_000081d8_1._0_1_ = s_stockctl_dat_000033ed[9];
        DAT_000081d8_1._1_1_ = s_stockctl_dat_000033ed[10];
        DAT_000081d8_1._2_1_ = s_stockctl_dat_000033ed[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22cf;
        _memset(&DAT_000081dc,0x20,0x208);
        DAT_000083e4 = s_salesled_dat_000033fa[0];
        DAT_000083e4_1._0_1_ = s_salesled_dat_000033fa[1];
        DAT_000083e4_1._1_1_ = s_salesled_dat_000033fa[2];
        DAT_000083e4_1._2_1_ = s_salesled_dat_000033fa[3];
        DAT_000083e4_1._3_1_ = s_salesled_dat_000033fa[4];
        DAT_000083e4_1._4_1_ = s_salesled_dat_000033fa[5];
        DAT_000083e4_1._5_1_ = s_salesled_dat_000033fa[6];
        DAT_000083e4_1._6_1_ = s_salesled_dat_000033fa[7];
        DAT_000083ec = s_salesled_dat_000033fa[8];
        DAT_000083ec_1._0_1_ = s_salesled_dat_000033fa[9];
        DAT_000083ec_1._1_1_ = s_salesled_dat_000033fa[10];
        DAT_000083ec_1._2_1_ = s_salesled_dat_000033fa[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x230a;
        _memset(&DAT_000083f0,0x20,0x208);
        DAT_000085f8 = s_value_dat_00003407[0];
        DAT_000085f8_1._0_1_ = s_value_dat_00003407[1];
        DAT_000085f8_1._1_1_ = s_value_dat_00003407[2];
        DAT_000085f8_1._2_1_ = s_value_dat_00003407[3];
        DAT_000085f8_1._3_1_ = s_value_dat_00003407[4];
        DAT_000085f8_1._4_1_ = s_value_dat_00003407[5];
        DAT_000085f8_1._5_1_ = s_value_dat_00003407[6];
        DAT_000085f8_1._6_1_ = s_value_dat_00003407[7];
        DAT_00008600 = s_value_dat_00003407[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2345;
        _memset(&DAT_00008601,0x20,0x20b);
        DAT_0000880c = s_delivery_dat_00003411[0];
        DAT_0000880c_1._0_1_ = s_delivery_dat_00003411[1];
        DAT_0000880c_1._1_1_ = s_delivery_dat_00003411[2];
        DAT_0000880c_1._2_1_ = s_delivery_dat_00003411[3];
        DAT_0000880c_1._3_1_ = s_delivery_dat_00003411[4];
        DAT_0000880c_1._4_1_ = s_delivery_dat_00003411[5];
        DAT_0000880c_1._5_1_ = s_delivery_dat_00003411[6];
        DAT_0000880c_1._6_1_ = s_delivery_dat_00003411[7];
        DAT_00008814 = s_delivery_dat_00003411[8];
        DAT_00008814_1._0_1_ = s_delivery_dat_00003411[9];
        DAT_00008814_1._1_1_ = s_delivery_dat_00003411[10];
        DAT_00008814_1._2_1_ = s_delivery_dat_00003411[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2380;
        _memset(&DAT_00008818,0x20,0x208);
        DAT_00008a20 = s_analysis_dat_0000341e[0];
        DAT_00008a20_1._0_1_ = s_analysis_dat_0000341e[1];
        DAT_00008a20_1._1_1_ = s_analysis_dat_0000341e[2];
        DAT_00008a20_1._2_1_ = s_analysis_dat_0000341e[3];
        DAT_00008a20_1._3_1_ = s_analysis_dat_0000341e[4];
        DAT_00008a20_1._4_1_ = s_analysis_dat_0000341e[5];
        DAT_00008a20_1._5_1_ = s_analysis_dat_0000341e[6];
        DAT_00008a20_1._6_1_ = s_analysis_dat_0000341e[7];
        DAT_00008a28 = s_analysis_dat_0000341e[8];
        DAT_00008a28_1._0_1_ = s_analysis_dat_0000341e[9];
        DAT_00008a28_1._1_1_ = s_analysis_dat_0000341e[10];
        DAT_00008a28_1._2_1_ = s_analysis_dat_0000341e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23bb;
        _memset(&DAT_00008a2c,0x20,0x208);
        DAT_00008c34 = s_invoice_dat_0000342b[0];
        DAT_00008c34_1._0_1_ = s_invoice_dat_0000342b[1];
        DAT_00008c34_1._1_1_ = s_invoice_dat_0000342b[2];
        DAT_00008c34_1._2_1_ = s_invoice_dat_0000342b[3];
        DAT_00008c34_1._3_1_ = s_invoice_dat_0000342b[4];
        DAT_00008c34_1._4_1_ = s_invoice_dat_0000342b[5];
        DAT_00008c34_1._5_1_ = s_invoice_dat_0000342b[6];
        DAT_00008c34_1._6_1_ = s_invoice_dat_0000342b[7];
        DAT_00008c3c = s_invoice_dat_0000342b[8];
        DAT_00008c3c_1 = s_invoice_dat_0000342b[9];
        DAT_00008c3e = s_invoice_dat_0000342b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2404;
        _memset(&DAT_00008c3f,0x20,0x209);
        DAT_00008e48 = s_delinvno_dat_00003437[0];
        DAT_00008e48_1._0_1_ = s_delinvno_dat_00003437[1];
        DAT_00008e48_1._1_1_ = s_delinvno_dat_00003437[2];
        DAT_00008e48_1._2_1_ = s_delinvno_dat_00003437[3];
        DAT_00008e48_1._3_1_ = s_delinvno_dat_00003437[4];
        DAT_00008e48_1._4_1_ = s_delinvno_dat_00003437[5];
        DAT_00008e48_1._5_1_ = s_delinvno_dat_00003437[6];
        DAT_00008e48_1._6_1_ = s_delinvno_dat_00003437[7];
        DAT_00008e50 = s_delinvno_dat_00003437[8];
        DAT_00008e50_1._0_1_ = s_delinvno_dat_00003437[9];
        DAT_00008e50_1._1_1_ = s_delinvno_dat_00003437[10];
        DAT_00008e50_1._2_1_ = s_delinvno_dat_00003437[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x243f;
        _memset(&DAT_00008e54,0x20,0x208);
        DAT_0000905c = s_openitm2_dat_00003444[0];
        DAT_0000905c_1._0_1_ = s_openitm2_dat_00003444[1];
        DAT_0000905c_1._1_1_ = s_openitm2_dat_00003444[2];
        DAT_0000905c_1._2_1_ = s_openitm2_dat_00003444[3];
        DAT_0000905c_1._3_1_ = s_openitm2_dat_00003444[4];
        DAT_0000905c_1._4_1_ = s_openitm2_dat_00003444[5];
        DAT_0000905c_1._5_1_ = s_openitm2_dat_00003444[6];
        DAT_0000905c_1._6_1_ = s_openitm2_dat_00003444[7];
        DAT_00009064 = s_openitm2_dat_00003444[8];
        DAT_00009064_1._0_1_ = s_openitm2_dat_00003444[9];
        DAT_00009064_1._1_1_ = s_openitm2_dat_00003444[10];
        DAT_00009064_1._2_1_ = s_openitm2_dat_00003444[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x247a;
        _memset(&DAT_00009068,0x20,0x208);
        DAT_00009270 = s_openitm3_dat_00003451[0];
        DAT_00009270_1._0_1_ = s_openitm3_dat_00003451[1];
        DAT_00009270_1._1_1_ = s_openitm3_dat_00003451[2];
        DAT_00009270_1._2_1_ = s_openitm3_dat_00003451[3];
        DAT_00009270_1._3_1_ = s_openitm3_dat_00003451[4];
        DAT_00009270_1._4_1_ = s_openitm3_dat_00003451[5];
        DAT_00009270_1._5_1_ = s_openitm3_dat_00003451[6];
        DAT_00009270_1._6_1_ = s_openitm3_dat_00003451[7];
        DAT_00009278 = s_openitm3_dat_00003451[8];
        DAT_00009278_1._0_1_ = s_openitm3_dat_00003451[9];
        DAT_00009278_1._1_1_ = s_openitm3_dat_00003451[10];
        DAT_00009278_1._2_1_ = s_openitm3_dat_00003451[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24b5;
        _memset(&DAT_0000927c,0x20,0x208);
        DAT_00009484 = s_oisort_wrk_0000345e[0];
        DAT_00009484_1._0_1_ = s_oisort_wrk_0000345e[1];
        DAT_00009484_1._1_1_ = s_oisort_wrk_0000345e[2];
        DAT_00009484_1._2_1_ = s_oisort_wrk_0000345e[3];
        DAT_00009484_1._3_1_ = s_oisort_wrk_0000345e[4];
        DAT_00009484_1._4_1_ = s_oisort_wrk_0000345e[5];
        DAT_00009484_1._5_1_ = s_oisort_wrk_0000345e[6];
        DAT_00009484_1._6_1_ = s_oisort_wrk_0000345e[7];
        DAT_0000948c = s_oisort_wrk_0000345e[8];
        DAT_0000948c_1 = s_oisort_wrk_0000345e[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24f2;
        _memset(&DAT_0000948e,0x20,0x20a);
        DAT_00009698 = s_work_tmp_00003469[0];
        DAT_00009698_1._0_1_ = s_work_tmp_00003469[1];
        DAT_00009698_1._1_1_ = s_work_tmp_00003469[2];
        DAT_00009698_1._2_1_ = s_work_tmp_00003469[3];
        DAT_00009698_1._3_1_ = s_work_tmp_00003469[4];
        DAT_00009698_1._4_1_ = s_work_tmp_00003469[5];
        DAT_00009698_1._5_1_ = s_work_tmp_00003469[6];
        DAT_00009698_1._6_1_ = s_work_tmp_00003469[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2521;
        _memset(&DAT_000096a0,0x20,0x20c);
        DAT_000098ac = s_purchled_dat_00003472[0];
        DAT_000098ac_1._0_1_ = s_purchled_dat_00003472[1];
        DAT_000098ac_1._1_1_ = s_purchled_dat_00003472[2];
        DAT_000098ac_1._2_1_ = s_purchled_dat_00003472[3];
        DAT_000098ac_1._3_1_ = s_purchled_dat_00003472[4];
        DAT_000098ac_1._4_1_ = s_purchled_dat_00003472[5];
        DAT_000098ac_1._5_1_ = s_purchled_dat_00003472[6];
        DAT_000098ac_1._6_1_ = s_purchled_dat_00003472[7];
        DAT_000098b4 = s_purchled_dat_00003472[8];
        DAT_000098b4_1._0_1_ = s_purchled_dat_00003472[9];
        DAT_000098b4_1._1_1_ = s_purchled_dat_00003472[10];
        DAT_000098b4_1._2_1_ = s_purchled_dat_00003472[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x255c;
        _memset(&DAT_000098b8,0x20,0x208);
        DAT_00009ac0 = s_delfolio_dat_0000347f[0];
        DAT_00009ac0_1._0_1_ = s_delfolio_dat_0000347f[1];
        DAT_00009ac0_1._1_1_ = s_delfolio_dat_0000347f[2];
        DAT_00009ac0_1._2_1_ = s_delfolio_dat_0000347f[3];
        DAT_00009ac0_1._3_1_ = s_delfolio_dat_0000347f[4];
        DAT_00009ac0_1._4_1_ = s_delfolio_dat_0000347f[5];
        DAT_00009ac0_1._5_1_ = s_delfolio_dat_0000347f[6];
        DAT_00009ac0_1._6_1_ = s_delfolio_dat_0000347f[7];
        DAT_00009ac8 = s_delfolio_dat_0000347f[8];
        DAT_00009ac8_1._0_1_ = s_delfolio_dat_0000347f[9];
        DAT_00009ac8_1._1_1_ = s_delfolio_dat_0000347f[10];
        DAT_00009ac8_1._2_1_ = s_delfolio_dat_0000347f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2597;
        _memset(&DAT_00009acc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25b4;
        _memset(&DAT_00009cd4,0x20,0x214);
        DAT_00009ee8 = s_pinvoice_dat_0000348c[0];
        DAT_00009ee8_1._0_1_ = s_pinvoice_dat_0000348c[1];
        DAT_00009ee8_1._1_1_ = s_pinvoice_dat_0000348c[2];
        DAT_00009ee8_1._2_1_ = s_pinvoice_dat_0000348c[3];
        DAT_00009ee8_1._3_1_ = s_pinvoice_dat_0000348c[4];
        DAT_00009ee8_1._4_1_ = s_pinvoice_dat_0000348c[5];
        DAT_00009ee8_1._5_1_ = s_pinvoice_dat_0000348c[6];
        DAT_00009ee8_1._6_1_ = s_pinvoice_dat_0000348c[7];
        DAT_00009ef0 = s_pinvoice_dat_0000348c[8];
        DAT_00009ef0_1._0_1_ = s_pinvoice_dat_0000348c[9];
        DAT_00009ef0_1._1_1_ = s_pinvoice_dat_0000348c[10];
        DAT_00009ef0_1._2_1_ = s_pinvoice_dat_0000348c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25ef;
        _memset(&DAT_00009ef4,0x20,0x208);
        DAT_0000a0fc = s_poisort_wrk_00003499[0];
        DAT_0000a0fc_1._0_1_ = s_poisort_wrk_00003499[1];
        DAT_0000a0fc_1._1_1_ = s_poisort_wrk_00003499[2];
        DAT_0000a0fc_1._2_1_ = s_poisort_wrk_00003499[3];
        DAT_0000a0fc_1._3_1_ = s_poisort_wrk_00003499[4];
        DAT_0000a0fc_1._4_1_ = s_poisort_wrk_00003499[5];
        DAT_0000a0fc_1._5_1_ = s_poisort_wrk_00003499[6];
        DAT_0000a0fc_1._6_1_ = s_poisort_wrk_00003499[7];
        DAT_0000a104 = s_poisort_wrk_00003499[8];
        DAT_0000a104_1 = s_poisort_wrk_00003499[9];
        DAT_0000a106 = s_poisort_wrk_00003499[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2638;
        _memset(&DAT_0000a107,0x20,0x209);
        DAT_0000a310 = s_openitm4_dat_000034a5[0];
        DAT_0000a310_1._0_1_ = s_openitm4_dat_000034a5[1];
        DAT_0000a310_1._1_1_ = s_openitm4_dat_000034a5[2];
        DAT_0000a310_1._2_1_ = s_openitm4_dat_000034a5[3];
        DAT_0000a310_1._3_1_ = s_openitm4_dat_000034a5[4];
        DAT_0000a310_1._4_1_ = s_openitm4_dat_000034a5[5];
        DAT_0000a310_1._5_1_ = s_openitm4_dat_000034a5[6];
        DAT_0000a310_1._6_1_ = s_openitm4_dat_000034a5[7];
        DAT_0000a318 = s_openitm4_dat_000034a5[8];
        DAT_0000a318_1._0_1_ = s_openitm4_dat_000034a5[9];
        DAT_0000a318_1._1_1_ = s_openitm4_dat_000034a5[10];
        DAT_0000a318_1._2_1_ = s_openitm4_dat_000034a5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2673;
        _memset(&DAT_0000a31c,0x20,0x208);
        DAT_0000a524 = s_openitm5_dat_000034b2[0];
        DAT_0000a524_1._0_1_ = s_openitm5_dat_000034b2[1];
        DAT_0000a524_1._1_1_ = s_openitm5_dat_000034b2[2];
        DAT_0000a524_1._2_1_ = s_openitm5_dat_000034b2[3];
        DAT_0000a524_1._3_1_ = s_openitm5_dat_000034b2[4];
        DAT_0000a524_1._4_1_ = s_openitm5_dat_000034b2[5];
        DAT_0000a524_1._5_1_ = s_openitm5_dat_000034b2[6];
        DAT_0000a524_1._6_1_ = s_openitm5_dat_000034b2[7];
        DAT_0000a52c = s_openitm5_dat_000034b2[8];
        DAT_0000a52c_1._0_1_ = s_openitm5_dat_000034b2[9];
        DAT_0000a52c_1._1_1_ = s_openitm5_dat_000034b2[10];
        DAT_0000a52c_1._2_1_ = s_openitm5_dat_000034b2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26ae;
        _memset(&DAT_0000a530,0x20,0x208);
        DAT_0000a738 = s_plautogen_dat_000034bf[0];
        DAT_0000a738_1._0_1_ = s_plautogen_dat_000034bf[1];
        DAT_0000a738_1._1_1_ = s_plautogen_dat_000034bf[2];
        DAT_0000a738_1._2_1_ = s_plautogen_dat_000034bf[3];
        DAT_0000a738_1._3_1_ = s_plautogen_dat_000034bf[4];
        DAT_0000a738_1._4_1_ = s_plautogen_dat_000034bf[5];
        DAT_0000a738_1._5_1_ = s_plautogen_dat_000034bf[6];
        DAT_0000a738_1._6_1_ = s_plautogen_dat_000034bf[7];
        DAT_0000a740 = s_plautogen_dat_000034bf[8];
        DAT_0000a740_1._0_1_ = s_plautogen_dat_000034bf[9];
        DAT_0000a740_1._1_1_ = s_plautogen_dat_000034bf[10];
        DAT_0000a740_1._2_1_ = s_plautogen_dat_000034bf[0xb];
        DAT_0000a744 = s_plautogen_dat_000034bf[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26f5;
        _memset(&DAT_0000a745,0x20,0x207);
        DAT_0000a94c = s_bostkitm_dat_000034cd[0];
        DAT_0000a94c_1._0_1_ = s_bostkitm_dat_000034cd[1];
        DAT_0000a94c_1._1_1_ = s_bostkitm_dat_000034cd[2];
        DAT_0000a94c_1._2_1_ = s_bostkitm_dat_000034cd[3];
        DAT_0000a94c_1._3_1_ = s_bostkitm_dat_000034cd[4];
        DAT_0000a94c_1._4_1_ = s_bostkitm_dat_000034cd[5];
        DAT_0000a94c_1._5_1_ = s_bostkitm_dat_000034cd[6];
        DAT_0000a94c_1._6_1_ = s_bostkitm_dat_000034cd[7];
        DAT_0000a954 = s_bostkitm_dat_000034cd[8];
        DAT_0000a954_1._0_1_ = s_bostkitm_dat_000034cd[9];
        DAT_0000a954_1._1_1_ = s_bostkitm_dat_000034cd[10];
        DAT_0000a954_1._2_1_ = s_bostkitm_dat_000034cd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2730;
        _memset(&DAT_0000a958,0x20,0x208);
        DAT_0000ab60 = s_pay_dat_000034da[0];
        DAT_0000ab60_1._0_1_ = s_pay_dat_000034da[1];
        DAT_0000ab60_1._1_1_ = s_pay_dat_000034da[2];
        DAT_0000ab60_1._2_1_ = s_pay_dat_000034da[3];
        DAT_0000ab64 = s_pay_dat_000034da[4];
        DAT_0000ab64_1 = s_pay_dat_000034da[5];
        DAT_0000ab66 = s_pay_dat_000034da[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2777;
        _memset(&DAT_0000ab67,0x20,0x20d);
        DAT_0000ad74 = s_cheque_dat_000034e2[0];
        DAT_0000ad74_1._0_1_ = s_cheque_dat_000034e2[1];
        DAT_0000ad74_1._1_1_ = s_cheque_dat_000034e2[2];
        DAT_0000ad74_1._2_1_ = s_cheque_dat_000034e2[3];
        DAT_0000ad74_1._3_1_ = s_cheque_dat_000034e2[4];
        DAT_0000ad74_1._4_1_ = s_cheque_dat_000034e2[5];
        DAT_0000ad74_1._5_1_ = s_cheque_dat_000034e2[6];
        DAT_0000ad74_1._6_1_ = s_cheque_dat_000034e2[7];
        DAT_0000ad7c = s_cheque_dat_000034e2[8];
        DAT_0000ad7c_1 = s_cheque_dat_000034e2[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27b4;
        _memset(&DAT_0000ad7e,0x20,0x20a);
        DAT_0000af88 = s_irsacnts_dat_000034ed[0];
        DAT_0000af88_1._0_1_ = s_irsacnts_dat_000034ed[1];
        DAT_0000af88_1._1_1_ = s_irsacnts_dat_000034ed[2];
        DAT_0000af88_1._2_1_ = s_irsacnts_dat_000034ed[3];
        DAT_0000af88_1._3_1_ = s_irsacnts_dat_000034ed[4];
        DAT_0000af88_1._4_1_ = s_irsacnts_dat_000034ed[5];
        DAT_0000af88_1._5_1_ = s_irsacnts_dat_000034ed[6];
        DAT_0000af88_1._6_1_ = s_irsacnts_dat_000034ed[7];
        DAT_0000af90 = s_irsacnts_dat_000034ed[8];
        DAT_0000af90_1._0_1_ = s_irsacnts_dat_000034ed[9];
        DAT_0000af90_1._1_1_ = s_irsacnts_dat_000034ed[10];
        DAT_0000af90_1._2_1_ = s_irsacnts_dat_000034ed[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27ef;
        _memset(&DAT_0000af94,0x20,0x208);
        DAT_0000b19c = s_irsdflt_dat_000034fa[0];
        DAT_0000b19c_1._0_1_ = s_irsdflt_dat_000034fa[1];
        DAT_0000b19c_1._1_1_ = s_irsdflt_dat_000034fa[2];
        DAT_0000b19c_1._2_1_ = s_irsdflt_dat_000034fa[3];
        DAT_0000b19c_1._3_1_ = s_irsdflt_dat_000034fa[4];
        DAT_0000b19c_1._4_1_ = s_irsdflt_dat_000034fa[5];
        DAT_0000b19c_1._5_1_ = s_irsdflt_dat_000034fa[6];
        DAT_0000b19c_1._6_1_ = s_irsdflt_dat_000034fa[7];
        DAT_0000b1a4 = s_irsdflt_dat_000034fa[8];
        DAT_0000b1a4_1 = s_irsdflt_dat_000034fa[9];
        DAT_0000b1a6 = s_irsdflt_dat_000034fa[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2838;
        _memset(&DAT_0000b1a7,0x20,0x209);
        DAT_0000b3b0 = s_irspost_dat_00003506[0];
        DAT_0000b3b0_1._0_1_ = s_irspost_dat_00003506[1];
        DAT_0000b3b0_1._1_1_ = s_irspost_dat_00003506[2];
        DAT_0000b3b0_1._2_1_ = s_irspost_dat_00003506[3];
        DAT_0000b3b0_1._3_1_ = s_irspost_dat_00003506[4];
        DAT_0000b3b0_1._4_1_ = s_irspost_dat_00003506[5];
        DAT_0000b3b0_1._5_1_ = s_irspost_dat_00003506[6];
        DAT_0000b3b0_1._6_1_ = s_irspost_dat_00003506[7];
        DAT_0000b3b8 = s_irspost_dat_00003506[8];
        DAT_0000b3b8_1 = s_irspost_dat_00003506[9];
        DAT_0000b3ba = s_irspost_dat_00003506[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2881;
        _memset(&DAT_0000b3bb,0x20,0x209);
        DAT_0000b5c4 = s_irsfinal_dat_00003512[0];
        DAT_0000b5c4_1._0_1_ = s_irsfinal_dat_00003512[1];
        DAT_0000b5c4_1._1_1_ = s_irsfinal_dat_00003512[2];
        DAT_0000b5c4_1._2_1_ = s_irsfinal_dat_00003512[3];
        DAT_0000b5c4_1._3_1_ = s_irsfinal_dat_00003512[4];
        DAT_0000b5c4_1._4_1_ = s_irsfinal_dat_00003512[5];
        DAT_0000b5c4_1._5_1_ = s_irsfinal_dat_00003512[6];
        DAT_0000b5c4_1._6_1_ = s_irsfinal_dat_00003512[7];
        DAT_0000b5cc = s_irsfinal_dat_00003512[8];
        DAT_0000b5cc_1._0_1_ = s_irsfinal_dat_00003512[9];
        DAT_0000b5cc_1._1_1_ = s_irsfinal_dat_00003512[10];
        DAT_0000b5cc_1._2_1_ = s_irsfinal_dat_00003512[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28bc;
        _memset(&DAT_0000b5d0,0x20,0x208);
        DAT_0000b7d8 = s_postsort_dat_0000351f[0];
        DAT_0000b7d8_1._0_1_ = s_postsort_dat_0000351f[1];
        DAT_0000b7d8_1._1_1_ = s_postsort_dat_0000351f[2];
        DAT_0000b7d8_1._2_1_ = s_postsort_dat_0000351f[3];
        DAT_0000b7d8_1._3_1_ = s_postsort_dat_0000351f[4];
        DAT_0000b7d8_1._4_1_ = s_postsort_dat_0000351f[5];
        DAT_0000b7d8_1._5_1_ = s_postsort_dat_0000351f[6];
        DAT_0000b7d8_1._6_1_ = s_postsort_dat_0000351f[7];
        DAT_0000b7e0 = s_postsort_dat_0000351f[8];
        DAT_0000b7e0_1._0_1_ = s_postsort_dat_0000351f[9];
        DAT_0000b7e0_1._1_1_ = s_postsort_dat_0000351f[10];
        DAT_0000b7e0_1._2_1_ = s_postsort_dat_0000351f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28f7;
        _memset(&DAT_0000b7e4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x290a;
        _cob_move(&_c_23,&_deliveryRES__f_175);
        DAT_0000b9ee = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2927;
        _memset(&_deliveryRES__b_177,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2941;
        _memset(&DAT_0000ba08,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x295b;
        _memset(&DAT_0000ba0b,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2973;
        _memcpy(&_deliveryRES__b_185,"SY003 Problem reading batch file = ",0x23);
        DAT_0000ba43 = s_SYS06_Write_error_on__seq_file_00003550[0];
        DAT_0000ba43_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003550[1];
        DAT_0000ba43_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003550[2];
        DAT_0000ba43_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003550[3];
        DAT_0000ba43_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003550[4];
        DAT_0000ba43_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003550[5];
        DAT_0000ba43_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003550[6];
        DAT_0000ba43_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003550[7];
        DAT_0000ba4b = s_SYS06_Write_error_on__seq_file_00003550[8];
        DAT_0000ba4b_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003550[9];
        DAT_0000ba4b_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003550[10];
        DAT_0000ba4b_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003550[0xb];
        DAT_0000ba4b_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003550[0xc];
        DAT_0000ba4b_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003550[0xd];
        DAT_0000ba4b_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003550[0xe];
        DAT_0000ba4b_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003550[0xf];
        DAT_0000ba53 = s_SYS06_Write_error_on__seq_file_00003550[0x10];
        DAT_0000ba53_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003550[0x11];
        DAT_0000ba53_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003550[0x12];
        DAT_0000ba53_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003550[0x13];
        DAT_0000ba53_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003550[0x14];
        DAT_0000ba53_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003550[0x15];
        DAT_0000ba53_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003550[0x16];
        DAT_0000ba53_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003550[0x17];
        DAT_0000ba5b = s_SYS06_Write_error_on__seq_file_00003550[0x18];
        DAT_0000ba5b_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003550[0x19];
        DAT_0000ba5b_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003550[0x1a];
        DAT_0000ba5b_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003550[0x1b];
        DAT_0000ba5f = s_SYS06_Write_error_on__seq_file_00003550[0x1c];
        DAT_0000ba5f_1 = s_SYS06_Write_error_on__seq_file_00003550[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29d3;
        _memcpy(&DAT_0000ba61,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000ba84 = s_SY008_Note_message___Hit_return_00003593[0];
        DAT_0000ba84_1._0_1_ = s_SY008_Note_message___Hit_return_00003593[1];
        DAT_0000ba84_1._1_1_ = s_SY008_Note_message___Hit_return_00003593[2];
        DAT_0000ba84_1._2_1_ = s_SY008_Note_message___Hit_return_00003593[3];
        DAT_0000ba84_1._3_1_ = s_SY008_Note_message___Hit_return_00003593[4];
        DAT_0000ba84_1._4_1_ = s_SY008_Note_message___Hit_return_00003593[5];
        DAT_0000ba84_1._5_1_ = s_SY008_Note_message___Hit_return_00003593[6];
        DAT_0000ba84_1._6_1_ = s_SY008_Note_message___Hit_return_00003593[7];
        DAT_0000ba8c = s_SY008_Note_message___Hit_return_00003593[8];
        DAT_0000ba8c_1._0_1_ = s_SY008_Note_message___Hit_return_00003593[9];
        DAT_0000ba8c_1._1_1_ = s_SY008_Note_message___Hit_return_00003593[10];
        DAT_0000ba8c_1._2_1_ = s_SY008_Note_message___Hit_return_00003593[0xb];
        DAT_0000ba8c_1._3_1_ = s_SY008_Note_message___Hit_return_00003593[0xc];
        DAT_0000ba8c_1._4_1_ = s_SY008_Note_message___Hit_return_00003593[0xd];
        DAT_0000ba8c_1._5_1_ = s_SY008_Note_message___Hit_return_00003593[0xe];
        DAT_0000ba8c_1._6_1_ = s_SY008_Note_message___Hit_return_00003593[0xf];
        DAT_0000ba94 = s_SY008_Note_message___Hit_return_00003593[0x10];
        DAT_0000ba94_1._0_1_ = s_SY008_Note_message___Hit_return_00003593[0x11];
        DAT_0000ba94_1._1_1_ = s_SY008_Note_message___Hit_return_00003593[0x12];
        DAT_0000ba94_1._2_1_ = s_SY008_Note_message___Hit_return_00003593[0x13];
        DAT_0000ba94_1._3_1_ = s_SY008_Note_message___Hit_return_00003593[0x14];
        DAT_0000ba94_1._4_1_ = s_SY008_Note_message___Hit_return_00003593[0x15];
        DAT_0000ba94_1._5_1_ = s_SY008_Note_message___Hit_return_00003593[0x16];
        DAT_0000ba94_1._6_1_ = s_SY008_Note_message___Hit_return_00003593[0x17];
        DAT_0000ba9c = s_SY008_Note_message___Hit_return_00003593[0x18];
        DAT_0000ba9c_1._0_1_ = s_SY008_Note_message___Hit_return_00003593[0x19];
        DAT_0000ba9c_1._1_1_ = s_SY008_Note_message___Hit_return_00003593[0x1a];
        DAT_0000ba9c_1._2_1_ = s_SY008_Note_message___Hit_return_00003593[0x1b];
        DAT_0000baa0 = s_SY008_Note_message___Hit_return_00003593[0x1c];
        DAT_0000baa0_1 = s_SY008_Note_message___Hit_return_00003593[0x1d];
        DAT_0000baa2 = s_SY008_Note_message___Hit_return_00003593[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a42;
        _memcpy(&DAT_0000baa3,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a58;
        _memset(&_deliveryRES__b_191,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a72;
        _cob_file_malloc(&_deliveryRES__h_DELIVERY_FILE,&_deliveryRES__k_DELIVERY_FILE,1,0);
        *_deliveryRES__k_DELIVERY_FILE = &_deliveryRES__f_18;
        *(undefined4 *)((long)_deliveryRES__k_DELIVERY_FILE + 0xc) = 0;
        *(undefined4 *)((long)_deliveryRES__k_DELIVERY_FILE + 0x1c) = 0;
        *_deliveryRES__h_DELIVERY_FILE = "delivery-file";
        _deliveryRES__h_DELIVERY_FILE[1] = &_deliveryRES__h_DELIVERY_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ad8;
        _memset(&_deliveryRES__h_DELIVERY_FILE_status,0x30,2);
        _deliveryRES__h_DELIVERY_FILE[2] = &_deliveryRES__f_149;
        _deliveryRES__h_DELIVERY_FILE[3] = &_deliveryRES__f_28;
        _deliveryRES__h_DELIVERY_FILE[4] = 0;
        _deliveryRES__h_DELIVERY_FILE[10] = 0x86;
        _deliveryRES__h_DELIVERY_FILE[0xb] = 0x86;
        _deliveryRES__h_DELIVERY_FILE[6] = 0;
        *(undefined1 *)((long)_deliveryRES__h_DELIVERY_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_deliveryRES__h_DELIVERY_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_deliveryRES__h_DELIVERY_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_deliveryRES__h_DELIVERY_FILE + 0x6f) = 0;
        *(undefined1 *)(_deliveryRES__h_DELIVERY_FILE + 0xe) = 0;
        *(undefined1 *)((long)_deliveryRES__h_DELIVERY_FILE + 0x7c) = 0;
        *(undefined1 *)(_deliveryRES__h_DELIVERY_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b99;
        _cob_file_malloc(&_deliveryRES__h_DELIVERY_FILE_SEQ,0,0);
        *_deliveryRES__h_DELIVERY_FILE_SEQ = "delivery-File-Seq";
        _deliveryRES__h_DELIVERY_FILE_SEQ[1] = &_deliveryRES__h_DELIVERY_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bd2;
        _memset(&_deliveryRES__h_DELIVERY_FILE_SEQ_status,0x30,2);
        _deliveryRES__h_DELIVERY_FILE_SEQ[2] = &_c_24;
        _deliveryRES__h_DELIVERY_FILE_SEQ[3] = &_deliveryRES__f_40;
        _deliveryRES__h_DELIVERY_FILE_SEQ[4] = 0;
        _deliveryRES__h_DELIVERY_FILE_SEQ[10] = 0x86;
        _deliveryRES__h_DELIVERY_FILE_SEQ[0xb] = 0x86;
        _deliveryRES__h_DELIVERY_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_deliveryRES__h_DELIVERY_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_deliveryRES__h_DELIVERY_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_deliveryRES__h_DELIVERY_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_deliveryRES__h_DELIVERY_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_deliveryRES__h_DELIVERY_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_deliveryRES__h_DELIVERY_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_deliveryRES__h_DELIVERY_FILE_SEQ + 0xf) = 1;
        _deliveryRES__initialized = 1;
      }
      *(int *)(_deliveryRES__module + 0x60) = *(int *)(_deliveryRES__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_deliveryRES__f_45);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_deliveryRES__f_44);
        if ((_deliveryRES__b_45 == ' ') || (_deliveryRES__b_44 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_deliveryRES__f_190,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_deliveryRES__f_189,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_deliveryRES__f_53,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dca;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_deliveryRES__b_2);
        }
        if ((_deliveryRES__b_45 == '\\') || (_deliveryRES__b_45 == '/')) {
          _deliveryRES__b_43 = _deliveryRES__b_45;
        }
        piVar1 = (int *)(local_1050 + 3);
        local_1050 = puVar4;
        if (*piVar1 == 7) {
                    /* WARNING: Could not recover jumptable at 0x00002dc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1018 = 0xffffffff;
  }
LAB_00002d93:
  if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
    return (ulong)local_1018;
  }
LAB_00002dca:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00002dcf;
  ___stack_chk_fail();
}


// ========================================
// Function: _deliveryRES_module_init
// Address:  00002dd0
// ========================================

void _deliveryRES_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "deliveryRES";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:58";
  *(char **)(param_1 + 0x20) = "deliveryRES.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da72;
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
// Address:  00002f3f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00002f45
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00002f4b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00002f51
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00005018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00002f57
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002f5d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00005028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00002f63
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00002f69
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00002f6f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00005040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00002f75
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00002f7b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005050)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00002f81
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005058)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00002f87
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005060)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00002f8d
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005068)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00002f93
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00005070)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00002f99
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00005078)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00002f9f
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00002fa5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00002fab
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00002fb1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00002fb7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fb7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00002fbd
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00002fc3
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00002fc9
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00002fcf
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00002fd5
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00002fdb
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00002fe1
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fe1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00002fe7
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fe7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00002fed
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00002ff3
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ff3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00002ff9
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ff9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00002fff
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00005100)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00003005
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003005. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00005108)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000300b
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000300b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_00005110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00003011
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003011. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00003017
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003017. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000301d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000301d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00005128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
