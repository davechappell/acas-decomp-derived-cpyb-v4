// Ghidra decompiled output for: common_glpostingUNL.dylib
// Decompiled at: Mon Apr 06 12:59:59 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("glpostingUNL.cbl","3.2",0);
  return;
}


// ========================================
// Function: _postingUNL
// Address:  00000710
// ========================================

void _postingUNL(void)

{
  _postingUNL_(0);
  return;
}


// ========================================
// Function: _postingUNL_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _postingUNL_(int param_1)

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
        if (_postingUNL__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d93;
        }
        if ((_postingUNL__module != 0) && (*(int *)(_postingUNL__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dca;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ced;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_postingUNL__h_POSTING_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d14;
          _cob_close(_postingUNL__h_POSTING_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d27;
        _cob_file_free(&_postingUNL__h_POSTING_FILE,&_postingUNL__k_POSTING_FILE);
        if (*(char *)((long)_postingUNL__h_POSTING_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d4e;
          _cob_close(_postingUNL__h_POSTING_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d5e;
        _cob_file_free(&_postingUNL__h_POSTING_FILE_SEQ,0);
        __postingUNL__call_ACAS__Sysout = 0;
        _postingUNL__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d7f;
        _cob_module_free(&_postingUNL__module);
        _postingUNL__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_postingUNL__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_postingUNL__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_postingUNL__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _postingUNL_module_init(_postingUNL__module);
        *(undefined8 *)(_postingUNL__module + 0x38) = 0;
        *(undefined **)(_postingUNL__module + 0x40) = &_postingUNL__f_203;
        *(undefined8 *)(_postingUNL__module + 0x48) = 0;
        *(undefined8 *)(_postingUNL__module + 0x98) = 0;
        *(undefined8 *)(_postingUNL__module + 0xa0) = 0;
        *(undefined8 *)(_postingUNL__module + 0xa8) = 0;
        *(undefined8 *)(_postingUNL__module + 0xb0) = 0;
        *(undefined8 *)(_postingUNL__module + 0xc0) = 0;
        *(undefined8 *)(_postingUNL__module + 0xb8) = 0;
        *(undefined8 *)(_postingUNL__module + 200) = 0;
        *(undefined8 *)(_postingUNL__module + 0xd0) = 0;
        *(undefined8 *)(_postingUNL__module + 0xd8) = 0;
        *(undefined8 *)(_postingUNL__module + 0xe0) = 0;
        *(undefined8 *)(_postingUNL__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_postingUNL__module);
        _postingUNL__b_2 = 0;
        _postingUNL__b_53 = s_glpostingUNL__3_02_00__00003352[0];
        _postingUNL__b_53_1._0_1_ = s_glpostingUNL__3_02_00__00003352[1];
        _postingUNL__b_53_1._1_1_ = s_glpostingUNL__3_02_00__00003352[2];
        _postingUNL__b_53_1._2_1_ = s_glpostingUNL__3_02_00__00003352[3];
        _postingUNL__b_53_1._3_1_ = s_glpostingUNL__3_02_00__00003352[4];
        _postingUNL__b_53_1._4_1_ = s_glpostingUNL__3_02_00__00003352[5];
        _postingUNL__b_53_1._5_1_ = s_glpostingUNL__3_02_00__00003352[6];
        _postingUNL__b_53_1._6_1_ = s_glpostingUNL__3_02_00__00003352[7];
        DAT_00005548 = s_glpostingUNL__3_02_00__00003352[8];
        DAT_00005548_1._0_1_ = s_glpostingUNL__3_02_00__00003352[9];
        DAT_00005548_1._1_1_ = s_glpostingUNL__3_02_00__00003352[10];
        DAT_00005548_1._2_1_ = s_glpostingUNL__3_02_00__00003352[0xb];
        DAT_00005548_1._3_1_ = s_glpostingUNL__3_02_00__00003352[0xc];
        DAT_00005548_1._4_1_ = s_glpostingUNL__3_02_00__00003352[0xd];
        DAT_00005548_1._5_1_ = s_glpostingUNL__3_02_00__00003352[0xe];
        DAT_00005548_1._6_1_ = s_glpostingUNL__3_02_00__00003352[0xf];
        DAT_00005550 = s_glpostingUNL__3_02_00__00003352[0x10];
        DAT_00005550_1._0_1_ = s_glpostingUNL__3_02_00__00003352[0x11];
        DAT_00005550_1._1_1_ = s_glpostingUNL__3_02_00__00003352[0x12];
        DAT_00005550_1._2_1_ = s_glpostingUNL__3_02_00__00003352[0x13];
        DAT_00005554 = s_glpostingUNL__3_02_00__00003352[0x14];
        DAT_00005554_1 = s_glpostingUNL__3_02_00__00003352[0x15];
        _postingUNL__b_54 = 0;
        _postingUNL__b_55 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c46;
        _memset(&_postingUNL__b_56,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c5c;
        _memset(&_postingUNL__b_57,0x20,500);
        _postingUNL__b_58 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c79;
        _memset(&_postingUNL__b_59,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c8f;
        _memset(&_postingUNL__b_61,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ca5;
        _memset(&_postingUNL__b_62,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cbf;
        _memset(&DAT_00005fc4,0x30,4);
        DAT_00005fc8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cdc;
        _memset(&_postingUNL__b_66,0x20,0xa0);
        _postingUNL__b_67 = 0x31;
        DAT_00006071 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d04;
        _memset(&DAT_00006072,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d1a;
        _memset(&_postingUNL__b_73,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d31;
        _memset(&DAT_00006083,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d4b;
        _memset(&DAT_00006087,0x30,2);
        DAT_00006089 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d6c;
        _memset(&DAT_0000608a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d86;
        _memset(&DAT_00006092,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1da3;
        _memset(&DAT_0000629f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1dc0;
        _memset(&DAT_000064ac,0x20,0x16);
        DAT_000064c2 = 0x20;
        DAT_000064c3 = 0x30;
        DAT_000064c4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1df2;
        _memset(&DAT_000064c5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e0f;
        _memset(&DAT_000064c8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e2c;
        _memset(&DAT_000064cd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e49;
        _memset(&DAT_000066cd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e66;
        _memset(&DAT_000066d2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e83;
        _memset(&DAT_00006712,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ea0;
        _memset(&DAT_000067f9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ebd;
        _memset(&DAT_000067fb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eda;
        _memset(&DAT_00006802,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ef7;
        _memset(&DAT_0000680e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f14;
        _memset(&DAT_0000681a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f31;
        _memset(&DAT_00006826,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f4e;
        _memset(&DAT_00006846,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f6b;
        _memset(&DAT_00006886,0x20,5);
        DAT_0000688b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f8f;
        _memset(&DAT_0000688c,0x30,5);
        _postingUNL__b_144 = s_pretrans_tmp_00003369[0];
        _postingUNL__b_144_1._0_1_ = s_pretrans_tmp_00003369[1];
        _postingUNL__b_144_1._1_1_ = s_pretrans_tmp_00003369[2];
        _postingUNL__b_144_1._2_1_ = s_pretrans_tmp_00003369[3];
        _postingUNL__b_144_1._3_1_ = s_pretrans_tmp_00003369[4];
        _postingUNL__b_144_1._4_1_ = s_pretrans_tmp_00003369[5];
        _postingUNL__b_144_1._5_1_ = s_pretrans_tmp_00003369[6];
        _postingUNL__b_144_1._6_1_ = s_pretrans_tmp_00003369[7];
        DAT_000068a8 = s_pretrans_tmp_00003369[8];
        DAT_000068a8_1._0_1_ = s_pretrans_tmp_00003369[9];
        DAT_000068a8_1._1_1_ = s_pretrans_tmp_00003369[10];
        DAT_000068a8_1._2_1_ = s_pretrans_tmp_00003369[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fc3;
        _memset(&DAT_000068ac,0x20,0x208);
        DAT_00006ab4 = s_postrans_tmp_00003376[0];
        DAT_00006ab4_1._0_1_ = s_postrans_tmp_00003376[1];
        DAT_00006ab4_1._1_1_ = s_postrans_tmp_00003376[2];
        DAT_00006ab4_1._2_1_ = s_postrans_tmp_00003376[3];
        DAT_00006ab4_1._3_1_ = s_postrans_tmp_00003376[4];
        DAT_00006ab4_1._4_1_ = s_postrans_tmp_00003376[5];
        DAT_00006ab4_1._5_1_ = s_postrans_tmp_00003376[6];
        DAT_00006ab4_1._6_1_ = s_postrans_tmp_00003376[7];
        DAT_00006abc = s_postrans_tmp_00003376[8];
        DAT_00006abc_1._0_1_ = s_postrans_tmp_00003376[9];
        DAT_00006abc_1._1_1_ = s_postrans_tmp_00003376[10];
        DAT_00006abc_1._2_1_ = s_postrans_tmp_00003376[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ffe;
        _memset(&DAT_00006ac0,0x20,0x208);
        DAT_00006cc8 = s_system_dat_00003383[0];
        DAT_00006cc8_1._0_1_ = s_system_dat_00003383[1];
        DAT_00006cc8_1._1_1_ = s_system_dat_00003383[2];
        DAT_00006cc8_1._2_1_ = s_system_dat_00003383[3];
        DAT_00006cc8_1._3_1_ = s_system_dat_00003383[4];
        DAT_00006cc8_1._4_1_ = s_system_dat_00003383[5];
        DAT_00006cc8_1._5_1_ = s_system_dat_00003383[6];
        DAT_00006cc8_1._6_1_ = s_system_dat_00003383[7];
        DAT_00006cd0 = s_system_dat_00003383[8];
        DAT_00006cd0_1 = s_system_dat_00003383[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x203b;
        _memset(&DAT_00006cd2,0x20,0x20a);
        DAT_00006edc = s_archive_dat_0000338e[0];
        DAT_00006edc_1._0_1_ = s_archive_dat_0000338e[1];
        DAT_00006edc_1._1_1_ = s_archive_dat_0000338e[2];
        DAT_00006edc_1._2_1_ = s_archive_dat_0000338e[3];
        DAT_00006edc_1._3_1_ = s_archive_dat_0000338e[4];
        DAT_00006edc_1._4_1_ = s_archive_dat_0000338e[5];
        DAT_00006edc_1._5_1_ = s_archive_dat_0000338e[6];
        DAT_00006edc_1._6_1_ = s_archive_dat_0000338e[7];
        DAT_00006ee4 = s_archive_dat_0000338e[8];
        DAT_00006ee4_1 = s_archive_dat_0000338e[9];
        DAT_00006ee6 = s_archive_dat_0000338e[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2084;
        _memset(&DAT_00006ee7,0x20,0x209);
        DAT_000070f0 = s_final_dat_0000339a[0];
        DAT_000070f0_1._0_1_ = s_final_dat_0000339a[1];
        DAT_000070f0_1._1_1_ = s_final_dat_0000339a[2];
        DAT_000070f0_1._2_1_ = s_final_dat_0000339a[3];
        DAT_000070f0_1._3_1_ = s_final_dat_0000339a[4];
        DAT_000070f0_1._4_1_ = s_final_dat_0000339a[5];
        DAT_000070f0_1._5_1_ = s_final_dat_0000339a[6];
        DAT_000070f0_1._6_1_ = s_final_dat_0000339a[7];
        DAT_000070f8 = s_final_dat_0000339a[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20bf;
        _memset(&DAT_000070f9,0x20,0x20b);
        DAT_00007304 = s_slautogen_dat_000033a4[0];
        DAT_00007304_1._0_1_ = s_slautogen_dat_000033a4[1];
        DAT_00007304_1._1_1_ = s_slautogen_dat_000033a4[2];
        DAT_00007304_1._2_1_ = s_slautogen_dat_000033a4[3];
        DAT_00007304_1._3_1_ = s_slautogen_dat_000033a4[4];
        DAT_00007304_1._4_1_ = s_slautogen_dat_000033a4[5];
        DAT_00007304_1._5_1_ = s_slautogen_dat_000033a4[6];
        DAT_00007304_1._6_1_ = s_slautogen_dat_000033a4[7];
        DAT_0000730c = s_slautogen_dat_000033a4[8];
        DAT_0000730c_1._0_1_ = s_slautogen_dat_000033a4[9];
        DAT_0000730c_1._1_1_ = s_slautogen_dat_000033a4[10];
        DAT_0000730c_1._2_1_ = s_slautogen_dat_000033a4[0xb];
        DAT_00007310 = s_slautogen_dat_000033a4[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2106;
        _memset(&DAT_00007311,0x20,0x207);
        DAT_00007518 = s_ledger_dat_000033b2[0];
        DAT_00007518_1._0_1_ = s_ledger_dat_000033b2[1];
        DAT_00007518_1._1_1_ = s_ledger_dat_000033b2[2];
        DAT_00007518_1._2_1_ = s_ledger_dat_000033b2[3];
        DAT_00007518_1._3_1_ = s_ledger_dat_000033b2[4];
        DAT_00007518_1._4_1_ = s_ledger_dat_000033b2[5];
        DAT_00007518_1._5_1_ = s_ledger_dat_000033b2[6];
        DAT_00007518_1._6_1_ = s_ledger_dat_000033b2[7];
        DAT_00007520 = s_ledger_dat_000033b2[8];
        DAT_00007520_1 = s_ledger_dat_000033b2[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2143;
        _memset(&DAT_00007522,0x20,0x20a);
        DAT_0000772c = s_posting_dat_000033bd[0];
        DAT_0000772c_1._0_1_ = s_posting_dat_000033bd[1];
        DAT_0000772c_1._1_1_ = s_posting_dat_000033bd[2];
        DAT_0000772c_1._2_1_ = s_posting_dat_000033bd[3];
        DAT_0000772c_1._3_1_ = s_posting_dat_000033bd[4];
        DAT_0000772c_1._4_1_ = s_posting_dat_000033bd[5];
        DAT_0000772c_1._5_1_ = s_posting_dat_000033bd[6];
        DAT_0000772c_1._6_1_ = s_posting_dat_000033bd[7];
        DAT_00007734 = s_posting_dat_000033bd[8];
        DAT_00007734_1 = s_posting_dat_000033bd[9];
        DAT_00007736 = s_posting_dat_000033bd[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x218c;
        _memset(&DAT_00007737,0x20,0x209);
        DAT_00007940 = s_batch_dat_000033c9[0];
        DAT_00007940_1._0_1_ = s_batch_dat_000033c9[1];
        DAT_00007940_1._1_1_ = s_batch_dat_000033c9[2];
        DAT_00007940_1._2_1_ = s_batch_dat_000033c9[3];
        DAT_00007940_1._3_1_ = s_batch_dat_000033c9[4];
        DAT_00007940_1._4_1_ = s_batch_dat_000033c9[5];
        DAT_00007940_1._5_1_ = s_batch_dat_000033c9[6];
        DAT_00007940_1._6_1_ = s_batch_dat_000033c9[7];
        DAT_00007948 = s_batch_dat_000033c9[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21c7;
        _memset(&DAT_00007949,0x20,0x20b);
        DAT_00007b54 = s_postings2irs_dat_000033d3[0];
        DAT_00007b54_1._0_1_ = s_postings2irs_dat_000033d3[1];
        DAT_00007b54_1._1_1_ = s_postings2irs_dat_000033d3[2];
        DAT_00007b54_1._2_1_ = s_postings2irs_dat_000033d3[3];
        DAT_00007b54_1._3_1_ = s_postings2irs_dat_000033d3[4];
        DAT_00007b54_1._4_1_ = s_postings2irs_dat_000033d3[5];
        DAT_00007b54_1._5_1_ = s_postings2irs_dat_000033d3[6];
        DAT_00007b54_1._6_1_ = s_postings2irs_dat_000033d3[7];
        DAT_00007b5c = s_postings2irs_dat_000033d3[8];
        DAT_00007b5c_1._0_1_ = s_postings2irs_dat_000033d3[9];
        DAT_00007b5c_1._1_1_ = s_postings2irs_dat_000033d3[10];
        DAT_00007b5c_1._2_1_ = s_postings2irs_dat_000033d3[0xb];
        DAT_00007b5c_1._3_1_ = s_postings2irs_dat_000033d3[0xc];
        DAT_00007b5c_1._4_1_ = s_postings2irs_dat_000033d3[0xd];
        DAT_00007b5c_1._5_1_ = s_postings2irs_dat_000033d3[0xe];
        DAT_00007b5c_1._6_1_ = s_postings2irs_dat_000033d3[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2204;
        _memset(&DAT_00007b64,0x20,0x204);
        DAT_00007d68 = s_tmp_stock_dat_000033e4[0];
        DAT_00007d68_1._0_1_ = s_tmp_stock_dat_000033e4[1];
        DAT_00007d68_1._1_1_ = s_tmp_stock_dat_000033e4[2];
        DAT_00007d68_1._2_1_ = s_tmp_stock_dat_000033e4[3];
        DAT_00007d68_1._3_1_ = s_tmp_stock_dat_000033e4[4];
        DAT_00007d68_1._4_1_ = s_tmp_stock_dat_000033e4[5];
        DAT_00007d68_1._5_1_ = s_tmp_stock_dat_000033e4[6];
        DAT_00007d68_1._6_1_ = s_tmp_stock_dat_000033e4[7];
        DAT_00007d70 = s_tmp_stock_dat_000033e4[8];
        DAT_00007d70_1._0_1_ = s_tmp_stock_dat_000033e4[9];
        DAT_00007d70_1._1_1_ = s_tmp_stock_dat_000033e4[10];
        DAT_00007d70_1._2_1_ = s_tmp_stock_dat_000033e4[0xb];
        DAT_00007d74 = s_tmp_stock_dat_000033e4[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x224b;
        _memset(&DAT_00007d75,0x20,0x207);
        DAT_00007f7c = s_staudit_dat_000033f2[0];
        DAT_00007f7c_1._0_1_ = s_staudit_dat_000033f2[1];
        DAT_00007f7c_1._1_1_ = s_staudit_dat_000033f2[2];
        DAT_00007f7c_1._2_1_ = s_staudit_dat_000033f2[3];
        DAT_00007f7c_1._3_1_ = s_staudit_dat_000033f2[4];
        DAT_00007f7c_1._4_1_ = s_staudit_dat_000033f2[5];
        DAT_00007f7c_1._5_1_ = s_staudit_dat_000033f2[6];
        DAT_00007f7c_1._6_1_ = s_staudit_dat_000033f2[7];
        DAT_00007f84 = s_staudit_dat_000033f2[8];
        DAT_00007f84_1 = s_staudit_dat_000033f2[9];
        DAT_00007f86 = s_staudit_dat_000033f2[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2294;
        _memset(&DAT_00007f87,0x20,0x209);
        DAT_00008190 = s_stockctl_dat_000033fe[0];
        DAT_00008190_1._0_1_ = s_stockctl_dat_000033fe[1];
        DAT_00008190_1._1_1_ = s_stockctl_dat_000033fe[2];
        DAT_00008190_1._2_1_ = s_stockctl_dat_000033fe[3];
        DAT_00008190_1._3_1_ = s_stockctl_dat_000033fe[4];
        DAT_00008190_1._4_1_ = s_stockctl_dat_000033fe[5];
        DAT_00008190_1._5_1_ = s_stockctl_dat_000033fe[6];
        DAT_00008190_1._6_1_ = s_stockctl_dat_000033fe[7];
        DAT_00008198 = s_stockctl_dat_000033fe[8];
        DAT_00008198_1._0_1_ = s_stockctl_dat_000033fe[9];
        DAT_00008198_1._1_1_ = s_stockctl_dat_000033fe[10];
        DAT_00008198_1._2_1_ = s_stockctl_dat_000033fe[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22cf;
        _memset(&DAT_0000819c,0x20,0x208);
        DAT_000083a4 = s_salesled_dat_0000340b[0];
        DAT_000083a4_1._0_1_ = s_salesled_dat_0000340b[1];
        DAT_000083a4_1._1_1_ = s_salesled_dat_0000340b[2];
        DAT_000083a4_1._2_1_ = s_salesled_dat_0000340b[3];
        DAT_000083a4_1._3_1_ = s_salesled_dat_0000340b[4];
        DAT_000083a4_1._4_1_ = s_salesled_dat_0000340b[5];
        DAT_000083a4_1._5_1_ = s_salesled_dat_0000340b[6];
        DAT_000083a4_1._6_1_ = s_salesled_dat_0000340b[7];
        DAT_000083ac = s_salesled_dat_0000340b[8];
        DAT_000083ac_1._0_1_ = s_salesled_dat_0000340b[9];
        DAT_000083ac_1._1_1_ = s_salesled_dat_0000340b[10];
        DAT_000083ac_1._2_1_ = s_salesled_dat_0000340b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x230a;
        _memset(&DAT_000083b0,0x20,0x208);
        DAT_000085b8 = s_value_dat_00003418[0];
        DAT_000085b8_1._0_1_ = s_value_dat_00003418[1];
        DAT_000085b8_1._1_1_ = s_value_dat_00003418[2];
        DAT_000085b8_1._2_1_ = s_value_dat_00003418[3];
        DAT_000085b8_1._3_1_ = s_value_dat_00003418[4];
        DAT_000085b8_1._4_1_ = s_value_dat_00003418[5];
        DAT_000085b8_1._5_1_ = s_value_dat_00003418[6];
        DAT_000085b8_1._6_1_ = s_value_dat_00003418[7];
        DAT_000085c0 = s_value_dat_00003418[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2345;
        _memset(&DAT_000085c1,0x20,0x20b);
        DAT_000087cc = s_delivery_dat_00003422[0];
        DAT_000087cc_1._0_1_ = s_delivery_dat_00003422[1];
        DAT_000087cc_1._1_1_ = s_delivery_dat_00003422[2];
        DAT_000087cc_1._2_1_ = s_delivery_dat_00003422[3];
        DAT_000087cc_1._3_1_ = s_delivery_dat_00003422[4];
        DAT_000087cc_1._4_1_ = s_delivery_dat_00003422[5];
        DAT_000087cc_1._5_1_ = s_delivery_dat_00003422[6];
        DAT_000087cc_1._6_1_ = s_delivery_dat_00003422[7];
        DAT_000087d4 = s_delivery_dat_00003422[8];
        DAT_000087d4_1._0_1_ = s_delivery_dat_00003422[9];
        DAT_000087d4_1._1_1_ = s_delivery_dat_00003422[10];
        DAT_000087d4_1._2_1_ = s_delivery_dat_00003422[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2380;
        _memset(&DAT_000087d8,0x20,0x208);
        DAT_000089e0 = s_analysis_dat_0000342f[0];
        DAT_000089e0_1._0_1_ = s_analysis_dat_0000342f[1];
        DAT_000089e0_1._1_1_ = s_analysis_dat_0000342f[2];
        DAT_000089e0_1._2_1_ = s_analysis_dat_0000342f[3];
        DAT_000089e0_1._3_1_ = s_analysis_dat_0000342f[4];
        DAT_000089e0_1._4_1_ = s_analysis_dat_0000342f[5];
        DAT_000089e0_1._5_1_ = s_analysis_dat_0000342f[6];
        DAT_000089e0_1._6_1_ = s_analysis_dat_0000342f[7];
        DAT_000089e8 = s_analysis_dat_0000342f[8];
        DAT_000089e8_1._0_1_ = s_analysis_dat_0000342f[9];
        DAT_000089e8_1._1_1_ = s_analysis_dat_0000342f[10];
        DAT_000089e8_1._2_1_ = s_analysis_dat_0000342f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23bb;
        _memset(&DAT_000089ec,0x20,0x208);
        DAT_00008bf4 = s_invoice_dat_0000343c[0];
        DAT_00008bf4_1._0_1_ = s_invoice_dat_0000343c[1];
        DAT_00008bf4_1._1_1_ = s_invoice_dat_0000343c[2];
        DAT_00008bf4_1._2_1_ = s_invoice_dat_0000343c[3];
        DAT_00008bf4_1._3_1_ = s_invoice_dat_0000343c[4];
        DAT_00008bf4_1._4_1_ = s_invoice_dat_0000343c[5];
        DAT_00008bf4_1._5_1_ = s_invoice_dat_0000343c[6];
        DAT_00008bf4_1._6_1_ = s_invoice_dat_0000343c[7];
        DAT_00008bfc = s_invoice_dat_0000343c[8];
        DAT_00008bfc_1 = s_invoice_dat_0000343c[9];
        DAT_00008bfe = s_invoice_dat_0000343c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2404;
        _memset(&DAT_00008bff,0x20,0x209);
        DAT_00008e08 = s_delinvno_dat_00003448[0];
        DAT_00008e08_1._0_1_ = s_delinvno_dat_00003448[1];
        DAT_00008e08_1._1_1_ = s_delinvno_dat_00003448[2];
        DAT_00008e08_1._2_1_ = s_delinvno_dat_00003448[3];
        DAT_00008e08_1._3_1_ = s_delinvno_dat_00003448[4];
        DAT_00008e08_1._4_1_ = s_delinvno_dat_00003448[5];
        DAT_00008e08_1._5_1_ = s_delinvno_dat_00003448[6];
        DAT_00008e08_1._6_1_ = s_delinvno_dat_00003448[7];
        DAT_00008e10 = s_delinvno_dat_00003448[8];
        DAT_00008e10_1._0_1_ = s_delinvno_dat_00003448[9];
        DAT_00008e10_1._1_1_ = s_delinvno_dat_00003448[10];
        DAT_00008e10_1._2_1_ = s_delinvno_dat_00003448[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x243f;
        _memset(&DAT_00008e14,0x20,0x208);
        DAT_0000901c = s_openitm2_dat_00003455[0];
        DAT_0000901c_1._0_1_ = s_openitm2_dat_00003455[1];
        DAT_0000901c_1._1_1_ = s_openitm2_dat_00003455[2];
        DAT_0000901c_1._2_1_ = s_openitm2_dat_00003455[3];
        DAT_0000901c_1._3_1_ = s_openitm2_dat_00003455[4];
        DAT_0000901c_1._4_1_ = s_openitm2_dat_00003455[5];
        DAT_0000901c_1._5_1_ = s_openitm2_dat_00003455[6];
        DAT_0000901c_1._6_1_ = s_openitm2_dat_00003455[7];
        DAT_00009024 = s_openitm2_dat_00003455[8];
        DAT_00009024_1._0_1_ = s_openitm2_dat_00003455[9];
        DAT_00009024_1._1_1_ = s_openitm2_dat_00003455[10];
        DAT_00009024_1._2_1_ = s_openitm2_dat_00003455[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x247a;
        _memset(&DAT_00009028,0x20,0x208);
        DAT_00009230 = s_openitm3_dat_00003462[0];
        DAT_00009230_1._0_1_ = s_openitm3_dat_00003462[1];
        DAT_00009230_1._1_1_ = s_openitm3_dat_00003462[2];
        DAT_00009230_1._2_1_ = s_openitm3_dat_00003462[3];
        DAT_00009230_1._3_1_ = s_openitm3_dat_00003462[4];
        DAT_00009230_1._4_1_ = s_openitm3_dat_00003462[5];
        DAT_00009230_1._5_1_ = s_openitm3_dat_00003462[6];
        DAT_00009230_1._6_1_ = s_openitm3_dat_00003462[7];
        DAT_00009238 = s_openitm3_dat_00003462[8];
        DAT_00009238_1._0_1_ = s_openitm3_dat_00003462[9];
        DAT_00009238_1._1_1_ = s_openitm3_dat_00003462[10];
        DAT_00009238_1._2_1_ = s_openitm3_dat_00003462[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24b5;
        _memset(&DAT_0000923c,0x20,0x208);
        DAT_00009444 = s_oisort_wrk_0000346f[0];
        DAT_00009444_1._0_1_ = s_oisort_wrk_0000346f[1];
        DAT_00009444_1._1_1_ = s_oisort_wrk_0000346f[2];
        DAT_00009444_1._2_1_ = s_oisort_wrk_0000346f[3];
        DAT_00009444_1._3_1_ = s_oisort_wrk_0000346f[4];
        DAT_00009444_1._4_1_ = s_oisort_wrk_0000346f[5];
        DAT_00009444_1._5_1_ = s_oisort_wrk_0000346f[6];
        DAT_00009444_1._6_1_ = s_oisort_wrk_0000346f[7];
        DAT_0000944c = s_oisort_wrk_0000346f[8];
        DAT_0000944c_1 = s_oisort_wrk_0000346f[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24f2;
        _memset(&DAT_0000944e,0x20,0x20a);
        DAT_00009658 = s_work_tmp_0000347a[0];
        DAT_00009658_1._0_1_ = s_work_tmp_0000347a[1];
        DAT_00009658_1._1_1_ = s_work_tmp_0000347a[2];
        DAT_00009658_1._2_1_ = s_work_tmp_0000347a[3];
        DAT_00009658_1._3_1_ = s_work_tmp_0000347a[4];
        DAT_00009658_1._4_1_ = s_work_tmp_0000347a[5];
        DAT_00009658_1._5_1_ = s_work_tmp_0000347a[6];
        DAT_00009658_1._6_1_ = s_work_tmp_0000347a[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2521;
        _memset(&DAT_00009660,0x20,0x20c);
        DAT_0000986c = s_purchled_dat_00003483[0];
        DAT_0000986c_1._0_1_ = s_purchled_dat_00003483[1];
        DAT_0000986c_1._1_1_ = s_purchled_dat_00003483[2];
        DAT_0000986c_1._2_1_ = s_purchled_dat_00003483[3];
        DAT_0000986c_1._3_1_ = s_purchled_dat_00003483[4];
        DAT_0000986c_1._4_1_ = s_purchled_dat_00003483[5];
        DAT_0000986c_1._5_1_ = s_purchled_dat_00003483[6];
        DAT_0000986c_1._6_1_ = s_purchled_dat_00003483[7];
        DAT_00009874 = s_purchled_dat_00003483[8];
        DAT_00009874_1._0_1_ = s_purchled_dat_00003483[9];
        DAT_00009874_1._1_1_ = s_purchled_dat_00003483[10];
        DAT_00009874_1._2_1_ = s_purchled_dat_00003483[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x255c;
        _memset(&DAT_00009878,0x20,0x208);
        DAT_00009a80 = s_delfolio_dat_00003490[0];
        DAT_00009a80_1._0_1_ = s_delfolio_dat_00003490[1];
        DAT_00009a80_1._1_1_ = s_delfolio_dat_00003490[2];
        DAT_00009a80_1._2_1_ = s_delfolio_dat_00003490[3];
        DAT_00009a80_1._3_1_ = s_delfolio_dat_00003490[4];
        DAT_00009a80_1._4_1_ = s_delfolio_dat_00003490[5];
        DAT_00009a80_1._5_1_ = s_delfolio_dat_00003490[6];
        DAT_00009a80_1._6_1_ = s_delfolio_dat_00003490[7];
        DAT_00009a88 = s_delfolio_dat_00003490[8];
        DAT_00009a88_1._0_1_ = s_delfolio_dat_00003490[9];
        DAT_00009a88_1._1_1_ = s_delfolio_dat_00003490[10];
        DAT_00009a88_1._2_1_ = s_delfolio_dat_00003490[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2597;
        _memset(&DAT_00009a8c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25b4;
        _memset(&DAT_00009c94,0x20,0x214);
        DAT_00009ea8 = s_pinvoice_dat_0000349d[0];
        DAT_00009ea8_1._0_1_ = s_pinvoice_dat_0000349d[1];
        DAT_00009ea8_1._1_1_ = s_pinvoice_dat_0000349d[2];
        DAT_00009ea8_1._2_1_ = s_pinvoice_dat_0000349d[3];
        DAT_00009ea8_1._3_1_ = s_pinvoice_dat_0000349d[4];
        DAT_00009ea8_1._4_1_ = s_pinvoice_dat_0000349d[5];
        DAT_00009ea8_1._5_1_ = s_pinvoice_dat_0000349d[6];
        DAT_00009ea8_1._6_1_ = s_pinvoice_dat_0000349d[7];
        DAT_00009eb0 = s_pinvoice_dat_0000349d[8];
        DAT_00009eb0_1._0_1_ = s_pinvoice_dat_0000349d[9];
        DAT_00009eb0_1._1_1_ = s_pinvoice_dat_0000349d[10];
        DAT_00009eb0_1._2_1_ = s_pinvoice_dat_0000349d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25ef;
        _memset(&DAT_00009eb4,0x20,0x208);
        DAT_0000a0bc = s_poisort_wrk_000034aa[0];
        DAT_0000a0bc_1._0_1_ = s_poisort_wrk_000034aa[1];
        DAT_0000a0bc_1._1_1_ = s_poisort_wrk_000034aa[2];
        DAT_0000a0bc_1._2_1_ = s_poisort_wrk_000034aa[3];
        DAT_0000a0bc_1._3_1_ = s_poisort_wrk_000034aa[4];
        DAT_0000a0bc_1._4_1_ = s_poisort_wrk_000034aa[5];
        DAT_0000a0bc_1._5_1_ = s_poisort_wrk_000034aa[6];
        DAT_0000a0bc_1._6_1_ = s_poisort_wrk_000034aa[7];
        DAT_0000a0c4 = s_poisort_wrk_000034aa[8];
        DAT_0000a0c4_1 = s_poisort_wrk_000034aa[9];
        DAT_0000a0c6 = s_poisort_wrk_000034aa[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2638;
        _memset(&DAT_0000a0c7,0x20,0x209);
        DAT_0000a2d0 = s_openitm4_dat_000034b6[0];
        DAT_0000a2d0_1._0_1_ = s_openitm4_dat_000034b6[1];
        DAT_0000a2d0_1._1_1_ = s_openitm4_dat_000034b6[2];
        DAT_0000a2d0_1._2_1_ = s_openitm4_dat_000034b6[3];
        DAT_0000a2d0_1._3_1_ = s_openitm4_dat_000034b6[4];
        DAT_0000a2d0_1._4_1_ = s_openitm4_dat_000034b6[5];
        DAT_0000a2d0_1._5_1_ = s_openitm4_dat_000034b6[6];
        DAT_0000a2d0_1._6_1_ = s_openitm4_dat_000034b6[7];
        DAT_0000a2d8 = s_openitm4_dat_000034b6[8];
        DAT_0000a2d8_1._0_1_ = s_openitm4_dat_000034b6[9];
        DAT_0000a2d8_1._1_1_ = s_openitm4_dat_000034b6[10];
        DAT_0000a2d8_1._2_1_ = s_openitm4_dat_000034b6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2673;
        _memset(&DAT_0000a2dc,0x20,0x208);
        DAT_0000a4e4 = s_openitm5_dat_000034c3[0];
        DAT_0000a4e4_1._0_1_ = s_openitm5_dat_000034c3[1];
        DAT_0000a4e4_1._1_1_ = s_openitm5_dat_000034c3[2];
        DAT_0000a4e4_1._2_1_ = s_openitm5_dat_000034c3[3];
        DAT_0000a4e4_1._3_1_ = s_openitm5_dat_000034c3[4];
        DAT_0000a4e4_1._4_1_ = s_openitm5_dat_000034c3[5];
        DAT_0000a4e4_1._5_1_ = s_openitm5_dat_000034c3[6];
        DAT_0000a4e4_1._6_1_ = s_openitm5_dat_000034c3[7];
        DAT_0000a4ec = s_openitm5_dat_000034c3[8];
        DAT_0000a4ec_1._0_1_ = s_openitm5_dat_000034c3[9];
        DAT_0000a4ec_1._1_1_ = s_openitm5_dat_000034c3[10];
        DAT_0000a4ec_1._2_1_ = s_openitm5_dat_000034c3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26ae;
        _memset(&DAT_0000a4f0,0x20,0x208);
        DAT_0000a6f8 = s_plautogen_dat_000034d0[0];
        DAT_0000a6f8_1._0_1_ = s_plautogen_dat_000034d0[1];
        DAT_0000a6f8_1._1_1_ = s_plautogen_dat_000034d0[2];
        DAT_0000a6f8_1._2_1_ = s_plautogen_dat_000034d0[3];
        DAT_0000a6f8_1._3_1_ = s_plautogen_dat_000034d0[4];
        DAT_0000a6f8_1._4_1_ = s_plautogen_dat_000034d0[5];
        DAT_0000a6f8_1._5_1_ = s_plautogen_dat_000034d0[6];
        DAT_0000a6f8_1._6_1_ = s_plautogen_dat_000034d0[7];
        DAT_0000a700 = s_plautogen_dat_000034d0[8];
        DAT_0000a700_1._0_1_ = s_plautogen_dat_000034d0[9];
        DAT_0000a700_1._1_1_ = s_plautogen_dat_000034d0[10];
        DAT_0000a700_1._2_1_ = s_plautogen_dat_000034d0[0xb];
        DAT_0000a704 = s_plautogen_dat_000034d0[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26f5;
        _memset(&DAT_0000a705,0x20,0x207);
        DAT_0000a90c = s_bostkitm_dat_000034de[0];
        DAT_0000a90c_1._0_1_ = s_bostkitm_dat_000034de[1];
        DAT_0000a90c_1._1_1_ = s_bostkitm_dat_000034de[2];
        DAT_0000a90c_1._2_1_ = s_bostkitm_dat_000034de[3];
        DAT_0000a90c_1._3_1_ = s_bostkitm_dat_000034de[4];
        DAT_0000a90c_1._4_1_ = s_bostkitm_dat_000034de[5];
        DAT_0000a90c_1._5_1_ = s_bostkitm_dat_000034de[6];
        DAT_0000a90c_1._6_1_ = s_bostkitm_dat_000034de[7];
        DAT_0000a914 = s_bostkitm_dat_000034de[8];
        DAT_0000a914_1._0_1_ = s_bostkitm_dat_000034de[9];
        DAT_0000a914_1._1_1_ = s_bostkitm_dat_000034de[10];
        DAT_0000a914_1._2_1_ = s_bostkitm_dat_000034de[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2730;
        _memset(&DAT_0000a918,0x20,0x208);
        DAT_0000ab20 = s_pay_dat_000034eb[0];
        DAT_0000ab20_1._0_1_ = s_pay_dat_000034eb[1];
        DAT_0000ab20_1._1_1_ = s_pay_dat_000034eb[2];
        DAT_0000ab20_1._2_1_ = s_pay_dat_000034eb[3];
        DAT_0000ab24 = s_pay_dat_000034eb[4];
        DAT_0000ab24_1 = s_pay_dat_000034eb[5];
        DAT_0000ab26 = s_pay_dat_000034eb[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2777;
        _memset(&DAT_0000ab27,0x20,0x20d);
        DAT_0000ad34 = s_cheque_dat_000034f3[0];
        DAT_0000ad34_1._0_1_ = s_cheque_dat_000034f3[1];
        DAT_0000ad34_1._1_1_ = s_cheque_dat_000034f3[2];
        DAT_0000ad34_1._2_1_ = s_cheque_dat_000034f3[3];
        DAT_0000ad34_1._3_1_ = s_cheque_dat_000034f3[4];
        DAT_0000ad34_1._4_1_ = s_cheque_dat_000034f3[5];
        DAT_0000ad34_1._5_1_ = s_cheque_dat_000034f3[6];
        DAT_0000ad34_1._6_1_ = s_cheque_dat_000034f3[7];
        DAT_0000ad3c = s_cheque_dat_000034f3[8];
        DAT_0000ad3c_1 = s_cheque_dat_000034f3[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27b4;
        _memset(&DAT_0000ad3e,0x20,0x20a);
        DAT_0000af48 = s_irsacnts_dat_000034fe[0];
        DAT_0000af48_1._0_1_ = s_irsacnts_dat_000034fe[1];
        DAT_0000af48_1._1_1_ = s_irsacnts_dat_000034fe[2];
        DAT_0000af48_1._2_1_ = s_irsacnts_dat_000034fe[3];
        DAT_0000af48_1._3_1_ = s_irsacnts_dat_000034fe[4];
        DAT_0000af48_1._4_1_ = s_irsacnts_dat_000034fe[5];
        DAT_0000af48_1._5_1_ = s_irsacnts_dat_000034fe[6];
        DAT_0000af48_1._6_1_ = s_irsacnts_dat_000034fe[7];
        DAT_0000af50 = s_irsacnts_dat_000034fe[8];
        DAT_0000af50_1._0_1_ = s_irsacnts_dat_000034fe[9];
        DAT_0000af50_1._1_1_ = s_irsacnts_dat_000034fe[10];
        DAT_0000af50_1._2_1_ = s_irsacnts_dat_000034fe[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27ef;
        _memset(&DAT_0000af54,0x20,0x208);
        DAT_0000b15c = s_irsdflt_dat_0000350b[0];
        DAT_0000b15c_1._0_1_ = s_irsdflt_dat_0000350b[1];
        DAT_0000b15c_1._1_1_ = s_irsdflt_dat_0000350b[2];
        DAT_0000b15c_1._2_1_ = s_irsdflt_dat_0000350b[3];
        DAT_0000b15c_1._3_1_ = s_irsdflt_dat_0000350b[4];
        DAT_0000b15c_1._4_1_ = s_irsdflt_dat_0000350b[5];
        DAT_0000b15c_1._5_1_ = s_irsdflt_dat_0000350b[6];
        DAT_0000b15c_1._6_1_ = s_irsdflt_dat_0000350b[7];
        DAT_0000b164 = s_irsdflt_dat_0000350b[8];
        DAT_0000b164_1 = s_irsdflt_dat_0000350b[9];
        DAT_0000b166 = s_irsdflt_dat_0000350b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2838;
        _memset(&DAT_0000b167,0x20,0x209);
        DAT_0000b370 = s_irspost_dat_00003517[0];
        DAT_0000b370_1._0_1_ = s_irspost_dat_00003517[1];
        DAT_0000b370_1._1_1_ = s_irspost_dat_00003517[2];
        DAT_0000b370_1._2_1_ = s_irspost_dat_00003517[3];
        DAT_0000b370_1._3_1_ = s_irspost_dat_00003517[4];
        DAT_0000b370_1._4_1_ = s_irspost_dat_00003517[5];
        DAT_0000b370_1._5_1_ = s_irspost_dat_00003517[6];
        DAT_0000b370_1._6_1_ = s_irspost_dat_00003517[7];
        DAT_0000b378 = s_irspost_dat_00003517[8];
        DAT_0000b378_1 = s_irspost_dat_00003517[9];
        DAT_0000b37a = s_irspost_dat_00003517[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2881;
        _memset(&DAT_0000b37b,0x20,0x209);
        DAT_0000b584 = s_irsfinal_dat_00003523[0];
        DAT_0000b584_1._0_1_ = s_irsfinal_dat_00003523[1];
        DAT_0000b584_1._1_1_ = s_irsfinal_dat_00003523[2];
        DAT_0000b584_1._2_1_ = s_irsfinal_dat_00003523[3];
        DAT_0000b584_1._3_1_ = s_irsfinal_dat_00003523[4];
        DAT_0000b584_1._4_1_ = s_irsfinal_dat_00003523[5];
        DAT_0000b584_1._5_1_ = s_irsfinal_dat_00003523[6];
        DAT_0000b584_1._6_1_ = s_irsfinal_dat_00003523[7];
        DAT_0000b58c = s_irsfinal_dat_00003523[8];
        DAT_0000b58c_1._0_1_ = s_irsfinal_dat_00003523[9];
        DAT_0000b58c_1._1_1_ = s_irsfinal_dat_00003523[10];
        DAT_0000b58c_1._2_1_ = s_irsfinal_dat_00003523[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28bc;
        _memset(&DAT_0000b590,0x20,0x208);
        DAT_0000b798 = s_postsort_dat_00003530[0];
        DAT_0000b798_1._0_1_ = s_postsort_dat_00003530[1];
        DAT_0000b798_1._1_1_ = s_postsort_dat_00003530[2];
        DAT_0000b798_1._2_1_ = s_postsort_dat_00003530[3];
        DAT_0000b798_1._3_1_ = s_postsort_dat_00003530[4];
        DAT_0000b798_1._4_1_ = s_postsort_dat_00003530[5];
        DAT_0000b798_1._5_1_ = s_postsort_dat_00003530[6];
        DAT_0000b798_1._6_1_ = s_postsort_dat_00003530[7];
        DAT_0000b7a0 = s_postsort_dat_00003530[8];
        DAT_0000b7a0_1._0_1_ = s_postsort_dat_00003530[9];
        DAT_0000b7a0_1._1_1_ = s_postsort_dat_00003530[10];
        DAT_0000b7a0_1._2_1_ = s_postsort_dat_00003530[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28f7;
        _memset(&DAT_0000b7a4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x290a;
        _cob_move(&_c_23,&_postingUNL__f_187);
        DAT_0000b9ae = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2927;
        _memset(&_postingUNL__b_189,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2941;
        _memset(&DAT_0000b9c8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x295b;
        _memset(&DAT_0000b9cb,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2973;
        _memcpy(&_postingUNL__b_197,"SY003 Problem reading posting file = ",0x25);
        DAT_0000ba05 = s_SYS06_Write_error_on__seq_file_00003563[0];
        DAT_0000ba05_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003563[1];
        DAT_0000ba05_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003563[2];
        DAT_0000ba05_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003563[3];
        DAT_0000ba05_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003563[4];
        DAT_0000ba05_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003563[5];
        DAT_0000ba05_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003563[6];
        DAT_0000ba05_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003563[7];
        DAT_0000ba0d = s_SYS06_Write_error_on__seq_file_00003563[8];
        DAT_0000ba0d_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003563[9];
        DAT_0000ba0d_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003563[10];
        DAT_0000ba0d_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003563[0xb];
        DAT_0000ba0d_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003563[0xc];
        DAT_0000ba0d_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003563[0xd];
        DAT_0000ba0d_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003563[0xe];
        DAT_0000ba0d_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003563[0xf];
        DAT_0000ba15 = s_SYS06_Write_error_on__seq_file_00003563[0x10];
        DAT_0000ba15_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003563[0x11];
        DAT_0000ba15_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003563[0x12];
        DAT_0000ba15_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003563[0x13];
        DAT_0000ba15_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003563[0x14];
        DAT_0000ba15_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003563[0x15];
        DAT_0000ba15_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003563[0x16];
        DAT_0000ba15_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003563[0x17];
        DAT_0000ba1d = s_SYS06_Write_error_on__seq_file_00003563[0x18];
        DAT_0000ba1d_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003563[0x19];
        DAT_0000ba1d_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003563[0x1a];
        DAT_0000ba1d_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003563[0x1b];
        DAT_0000ba21 = s_SYS06_Write_error_on__seq_file_00003563[0x1c];
        DAT_0000ba21_1 = s_SYS06_Write_error_on__seq_file_00003563[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29d3;
        _memcpy(&DAT_0000ba23,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000ba46 = s_SY008_Note_message___Hit_return_000035a6[0];
        DAT_0000ba46_1._0_1_ = s_SY008_Note_message___Hit_return_000035a6[1];
        DAT_0000ba46_1._1_1_ = s_SY008_Note_message___Hit_return_000035a6[2];
        DAT_0000ba46_1._2_1_ = s_SY008_Note_message___Hit_return_000035a6[3];
        DAT_0000ba46_1._3_1_ = s_SY008_Note_message___Hit_return_000035a6[4];
        DAT_0000ba46_1._4_1_ = s_SY008_Note_message___Hit_return_000035a6[5];
        DAT_0000ba46_1._5_1_ = s_SY008_Note_message___Hit_return_000035a6[6];
        DAT_0000ba46_1._6_1_ = s_SY008_Note_message___Hit_return_000035a6[7];
        DAT_0000ba4e = s_SY008_Note_message___Hit_return_000035a6[8];
        DAT_0000ba4e_1._0_1_ = s_SY008_Note_message___Hit_return_000035a6[9];
        DAT_0000ba4e_1._1_1_ = s_SY008_Note_message___Hit_return_000035a6[10];
        DAT_0000ba4e_1._2_1_ = s_SY008_Note_message___Hit_return_000035a6[0xb];
        DAT_0000ba4e_1._3_1_ = s_SY008_Note_message___Hit_return_000035a6[0xc];
        DAT_0000ba4e_1._4_1_ = s_SY008_Note_message___Hit_return_000035a6[0xd];
        DAT_0000ba4e_1._5_1_ = s_SY008_Note_message___Hit_return_000035a6[0xe];
        DAT_0000ba4e_1._6_1_ = s_SY008_Note_message___Hit_return_000035a6[0xf];
        DAT_0000ba56 = s_SY008_Note_message___Hit_return_000035a6[0x10];
        DAT_0000ba56_1._0_1_ = s_SY008_Note_message___Hit_return_000035a6[0x11];
        DAT_0000ba56_1._1_1_ = s_SY008_Note_message___Hit_return_000035a6[0x12];
        DAT_0000ba56_1._2_1_ = s_SY008_Note_message___Hit_return_000035a6[0x13];
        DAT_0000ba56_1._3_1_ = s_SY008_Note_message___Hit_return_000035a6[0x14];
        DAT_0000ba56_1._4_1_ = s_SY008_Note_message___Hit_return_000035a6[0x15];
        DAT_0000ba56_1._5_1_ = s_SY008_Note_message___Hit_return_000035a6[0x16];
        DAT_0000ba56_1._6_1_ = s_SY008_Note_message___Hit_return_000035a6[0x17];
        DAT_0000ba5e = s_SY008_Note_message___Hit_return_000035a6[0x18];
        DAT_0000ba5e_1._0_1_ = s_SY008_Note_message___Hit_return_000035a6[0x19];
        DAT_0000ba5e_1._1_1_ = s_SY008_Note_message___Hit_return_000035a6[0x1a];
        DAT_0000ba5e_1._2_1_ = s_SY008_Note_message___Hit_return_000035a6[0x1b];
        DAT_0000ba62 = s_SY008_Note_message___Hit_return_000035a6[0x1c];
        DAT_0000ba62_1 = s_SY008_Note_message___Hit_return_000035a6[0x1d];
        DAT_0000ba64 = s_SY008_Note_message___Hit_return_000035a6[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a42;
        _memcpy(&DAT_0000ba65,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a58;
        _memset(&_postingUNL__b_203,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a72;
        _cob_file_malloc(&_postingUNL__h_POSTING_FILE,&_postingUNL__k_POSTING_FILE,1,0);
        *_postingUNL__k_POSTING_FILE = &_postingUNL__f_18;
        *(undefined4 *)((long)_postingUNL__k_POSTING_FILE + 0xc) = 0;
        *(undefined4 *)((long)_postingUNL__k_POSTING_FILE + 0x1c) = 0;
        *_postingUNL__h_POSTING_FILE = "posting-file";
        _postingUNL__h_POSTING_FILE[1] = &_postingUNL__h_POSTING_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ad8;
        _memset(&_postingUNL__h_POSTING_FILE_status,0x30,2);
        _postingUNL__h_POSTING_FILE[2] = &_postingUNL__f_153;
        _postingUNL__h_POSTING_FILE[3] = &_postingUNL__f_34;
        _postingUNL__h_POSTING_FILE[4] = 0;
        _postingUNL__h_POSTING_FILE[10] = 0x67;
        _postingUNL__h_POSTING_FILE[0xb] = 0x67;
        _postingUNL__h_POSTING_FILE[6] = 0;
        *(undefined1 *)((long)_postingUNL__h_POSTING_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_postingUNL__h_POSTING_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_postingUNL__h_POSTING_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_postingUNL__h_POSTING_FILE + 0x6f) = 0;
        *(undefined1 *)(_postingUNL__h_POSTING_FILE + 0xe) = 0;
        *(undefined1 *)((long)_postingUNL__h_POSTING_FILE + 0x7c) = 0;
        *(undefined1 *)(_postingUNL__h_POSTING_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b99;
        _cob_file_malloc(&_postingUNL__h_POSTING_FILE_SEQ,0,0);
        *_postingUNL__h_POSTING_FILE_SEQ = "posting-File-Seq";
        _postingUNL__h_POSTING_FILE_SEQ[1] = &_postingUNL__h_POSTING_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bd2;
        _memset(&_postingUNL__h_POSTING_FILE_SEQ_status,0x30,2);
        _postingUNL__h_POSTING_FILE_SEQ[2] = &_c_24;
        _postingUNL__h_POSTING_FILE_SEQ[3] = &_postingUNL__f_52;
        _postingUNL__h_POSTING_FILE_SEQ[4] = 0;
        _postingUNL__h_POSTING_FILE_SEQ[10] = 0x67;
        _postingUNL__h_POSTING_FILE_SEQ[0xb] = 0x67;
        _postingUNL__h_POSTING_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_postingUNL__h_POSTING_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_postingUNL__h_POSTING_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_postingUNL__h_POSTING_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_postingUNL__h_POSTING_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_postingUNL__h_POSTING_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_postingUNL__h_POSTING_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_postingUNL__h_POSTING_FILE_SEQ + 0xf) = 1;
        _postingUNL__initialized = 1;
      }
      *(int *)(_postingUNL__module + 0x60) = *(int *)(_postingUNL__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_postingUNL__f_57);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_postingUNL__f_56);
        if ((_postingUNL__b_57 == ' ') || (_postingUNL__b_56 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_postingUNL__f_202,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_postingUNL__f_201,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_postingUNL__f_65,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dca;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_postingUNL__b_2);
        }
        if ((_postingUNL__b_57 == '\\') || (_postingUNL__b_57 == '/')) {
          _postingUNL__b_55 = _postingUNL__b_57;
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
// Function: _postingUNL_module_init
// Address:  00002dd0
// ========================================

void _postingUNL_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "postingUNL";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:05";
  *(char **)(param_1 + 0x20) = "glpostingUNL.cbl";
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
