// Ghidra decompiled output for: common_slinvoiceUNL.dylib
// Decompiled at: Mon Apr 06 13:51:02 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("slinvoiceUNL.cbl","3.2",0);
  return;
}


// ========================================
// Function: _invoiceUNL
// Address:  00000710
// ========================================

void _invoiceUNL(void)

{
  _invoiceUNL_(0);
  return;
}


// ========================================
// Function: _invoiceUNL_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _invoiceUNL_(int param_1)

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
        if (_invoiceUNL__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d87;
        }
        if ((_invoiceUNL__module != 0) && (*(int *)(_invoiceUNL__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dbe;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ce1;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_invoiceUNL__h_INVOICE_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d08;
          _cob_close(_invoiceUNL__h_INVOICE_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d1b;
        _cob_file_free(&_invoiceUNL__h_INVOICE_FILE,&_invoiceUNL__k_INVOICE_FILE);
        if (*(char *)((long)_invoiceUNL__h_INVOICE_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d42;
          _cob_close(_invoiceUNL__h_INVOICE_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d52;
        _cob_file_free(&_invoiceUNL__h_INVOICE_FILE_SEQ,0);
        __invoiceUNL__call_ACAS__Sysout = 0;
        _invoiceUNL__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d73;
        _cob_module_free(&_invoiceUNL__module);
        _invoiceUNL__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_invoiceUNL__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_invoiceUNL__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_invoiceUNL__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _invoiceUNL_module_init(_invoiceUNL__module);
        *(undefined8 *)(_invoiceUNL__module + 0x38) = 0;
        *(undefined **)(_invoiceUNL__module + 0x40) = &_invoiceUNL__f_252;
        *(undefined8 *)(_invoiceUNL__module + 0x48) = 0;
        *(undefined8 *)(_invoiceUNL__module + 0x98) = 0;
        *(undefined8 *)(_invoiceUNL__module + 0xa0) = 0;
        *(undefined8 *)(_invoiceUNL__module + 0xa8) = 0;
        *(undefined8 *)(_invoiceUNL__module + 0xb0) = 0;
        *(undefined8 *)(_invoiceUNL__module + 0xc0) = 0;
        *(undefined8 *)(_invoiceUNL__module + 0xb8) = 0;
        *(undefined8 *)(_invoiceUNL__module + 200) = 0;
        *(undefined8 *)(_invoiceUNL__module + 0xd0) = 0;
        *(undefined8 *)(_invoiceUNL__module + 0xd8) = 0;
        *(undefined8 *)(_invoiceUNL__module + 0xe0) = 0;
        *(undefined8 *)(_invoiceUNL__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_invoiceUNL__module);
        _invoiceUNL__b_2 = 0;
        _invoiceUNL__b_102 = s_invoiceUNL__3_02_00__00003342[0];
        _invoiceUNL__b_102_1._0_1_ = s_invoiceUNL__3_02_00__00003342[1];
        _invoiceUNL__b_102_1._1_1_ = s_invoiceUNL__3_02_00__00003342[2];
        _invoiceUNL__b_102_1._2_1_ = s_invoiceUNL__3_02_00__00003342[3];
        _invoiceUNL__b_102_1._3_1_ = s_invoiceUNL__3_02_00__00003342[4];
        _invoiceUNL__b_102_1._4_1_ = s_invoiceUNL__3_02_00__00003342[5];
        _invoiceUNL__b_102_1._5_1_ = s_invoiceUNL__3_02_00__00003342[6];
        _invoiceUNL__b_102_1._6_1_ = s_invoiceUNL__3_02_00__00003342[7];
        DAT_00006178 = s_invoiceUNL__3_02_00__00003342[8];
        DAT_00006178_1._0_1_ = s_invoiceUNL__3_02_00__00003342[9];
        DAT_00006178_1._1_1_ = s_invoiceUNL__3_02_00__00003342[10];
        DAT_00006178_1._2_1_ = s_invoiceUNL__3_02_00__00003342[0xb];
        DAT_00006178_1._3_1_ = s_invoiceUNL__3_02_00__00003342[0xc];
        DAT_00006178_1._4_1_ = s_invoiceUNL__3_02_00__00003342[0xd];
        DAT_00006178_1._5_1_ = s_invoiceUNL__3_02_00__00003342[0xe];
        DAT_00006178_1._6_1_ = s_invoiceUNL__3_02_00__00003342[0xf];
        DAT_00006180 = s_invoiceUNL__3_02_00__00003342[0x10];
        DAT_00006180_1._0_1_ = s_invoiceUNL__3_02_00__00003342[0x11];
        DAT_00006180_1._1_1_ = s_invoiceUNL__3_02_00__00003342[0x12];
        DAT_00006180_1._2_1_ = s_invoiceUNL__3_02_00__00003342[0x13];
        DAT_00006180_1._3_1_ = s_invoiceUNL__3_02_00__00003342[0x14];
        DAT_00006180_1._4_1_ = s_invoiceUNL__3_02_00__00003342[0x15];
        DAT_00006180_1._5_1_ = s_invoiceUNL__3_02_00__00003342[0x16];
        DAT_00006180_1._6_1_ = s_invoiceUNL__3_02_00__00003342[0x17];
        _invoiceUNL__b_103 = 0;
        _invoiceUNL__b_104 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c3a;
        _memset(&_invoiceUNL__b_105,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c50;
        _memset(&_invoiceUNL__b_106,0x20,500);
        _invoiceUNL__b_107 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c6d;
        _memset(&_invoiceUNL__b_108,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c83;
        _memset(&_invoiceUNL__b_110,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c99;
        _memset(&_invoiceUNL__b_111,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cb3;
        _memset(&DAT_00006bf4,0x30,4);
        DAT_00006bf8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cd0;
        _memset(&_invoiceUNL__b_115,0x20,0xa0);
        _invoiceUNL__b_116 = 0x31;
        DAT_00006ca1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cf8;
        _memset(&DAT_00006ca2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d0e;
        _memset(&_invoiceUNL__b_122,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d25;
        _memset(&DAT_00006cb3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d3f;
        _memset(&DAT_00006cb7,0x30,2);
        DAT_00006cb9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d60;
        _memset(&DAT_00006cba,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d7a;
        _memset(&DAT_00006cc2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d97;
        _memset(&DAT_00006ecf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1db4;
        _memset(&DAT_000070dc,0x20,0x16);
        DAT_000070f2 = 0x20;
        DAT_000070f3 = 0x30;
        DAT_000070f4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1de6;
        _memset(&DAT_000070f5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e03;
        _memset(&DAT_000070f8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e20;
        _memset(&DAT_000070fd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e3d;
        _memset(&DAT_000072fd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e5a;
        _memset(&DAT_00007302,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e77;
        _memset(&DAT_00007342,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e94;
        _memset(&DAT_00007429,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eb1;
        _memset(&DAT_0000742b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ece;
        _memset(&DAT_00007432,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eeb;
        _memset(&DAT_0000743e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f08;
        _memset(&DAT_0000744a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f25;
        _memset(&DAT_00007456,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f42;
        _memset(&DAT_00007476,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f5f;
        _memset(&DAT_000074b6,0x20,5);
        DAT_000074bb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f83;
        _memset(&DAT_000074bc,0x30,5);
        _invoiceUNL__b_193 = s_pretrans_tmp_0000335b[0];
        _invoiceUNL__b_193_1._0_1_ = s_pretrans_tmp_0000335b[1];
        _invoiceUNL__b_193_1._1_1_ = s_pretrans_tmp_0000335b[2];
        _invoiceUNL__b_193_1._2_1_ = s_pretrans_tmp_0000335b[3];
        _invoiceUNL__b_193_1._3_1_ = s_pretrans_tmp_0000335b[4];
        _invoiceUNL__b_193_1._4_1_ = s_pretrans_tmp_0000335b[5];
        _invoiceUNL__b_193_1._5_1_ = s_pretrans_tmp_0000335b[6];
        _invoiceUNL__b_193_1._6_1_ = s_pretrans_tmp_0000335b[7];
        DAT_000074d8 = s_pretrans_tmp_0000335b[8];
        DAT_000074d8_1._0_1_ = s_pretrans_tmp_0000335b[9];
        DAT_000074d8_1._1_1_ = s_pretrans_tmp_0000335b[10];
        DAT_000074d8_1._2_1_ = s_pretrans_tmp_0000335b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fb7;
        _memset(&DAT_000074dc,0x20,0x208);
        DAT_000076e4 = s_postrans_tmp_00003368[0];
        DAT_000076e4_1._0_1_ = s_postrans_tmp_00003368[1];
        DAT_000076e4_1._1_1_ = s_postrans_tmp_00003368[2];
        DAT_000076e4_1._2_1_ = s_postrans_tmp_00003368[3];
        DAT_000076e4_1._3_1_ = s_postrans_tmp_00003368[4];
        DAT_000076e4_1._4_1_ = s_postrans_tmp_00003368[5];
        DAT_000076e4_1._5_1_ = s_postrans_tmp_00003368[6];
        DAT_000076e4_1._6_1_ = s_postrans_tmp_00003368[7];
        DAT_000076ec = s_postrans_tmp_00003368[8];
        DAT_000076ec_1._0_1_ = s_postrans_tmp_00003368[9];
        DAT_000076ec_1._1_1_ = s_postrans_tmp_00003368[10];
        DAT_000076ec_1._2_1_ = s_postrans_tmp_00003368[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ff2;
        _memset(&DAT_000076f0,0x20,0x208);
        DAT_000078f8 = s_system_dat_00003375[0];
        DAT_000078f8_1._0_1_ = s_system_dat_00003375[1];
        DAT_000078f8_1._1_1_ = s_system_dat_00003375[2];
        DAT_000078f8_1._2_1_ = s_system_dat_00003375[3];
        DAT_000078f8_1._3_1_ = s_system_dat_00003375[4];
        DAT_000078f8_1._4_1_ = s_system_dat_00003375[5];
        DAT_000078f8_1._5_1_ = s_system_dat_00003375[6];
        DAT_000078f8_1._6_1_ = s_system_dat_00003375[7];
        DAT_00007900 = s_system_dat_00003375[8];
        DAT_00007900_1 = s_system_dat_00003375[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x202f;
        _memset(&DAT_00007902,0x20,0x20a);
        DAT_00007b0c = s_archive_dat_00003380[0];
        DAT_00007b0c_1._0_1_ = s_archive_dat_00003380[1];
        DAT_00007b0c_1._1_1_ = s_archive_dat_00003380[2];
        DAT_00007b0c_1._2_1_ = s_archive_dat_00003380[3];
        DAT_00007b0c_1._3_1_ = s_archive_dat_00003380[4];
        DAT_00007b0c_1._4_1_ = s_archive_dat_00003380[5];
        DAT_00007b0c_1._5_1_ = s_archive_dat_00003380[6];
        DAT_00007b0c_1._6_1_ = s_archive_dat_00003380[7];
        DAT_00007b14 = s_archive_dat_00003380[8];
        DAT_00007b14_1 = s_archive_dat_00003380[9];
        DAT_00007b16 = s_archive_dat_00003380[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2078;
        _memset(&DAT_00007b17,0x20,0x209);
        DAT_00007d20 = s_final_dat_0000338c[0];
        DAT_00007d20_1._0_1_ = s_final_dat_0000338c[1];
        DAT_00007d20_1._1_1_ = s_final_dat_0000338c[2];
        DAT_00007d20_1._2_1_ = s_final_dat_0000338c[3];
        DAT_00007d20_1._3_1_ = s_final_dat_0000338c[4];
        DAT_00007d20_1._4_1_ = s_final_dat_0000338c[5];
        DAT_00007d20_1._5_1_ = s_final_dat_0000338c[6];
        DAT_00007d20_1._6_1_ = s_final_dat_0000338c[7];
        DAT_00007d28 = s_final_dat_0000338c[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20b3;
        _memset(&DAT_00007d29,0x20,0x20b);
        DAT_00007f34 = s_slautogen_dat_00003396[0];
        DAT_00007f34_1._0_1_ = s_slautogen_dat_00003396[1];
        DAT_00007f34_1._1_1_ = s_slautogen_dat_00003396[2];
        DAT_00007f34_1._2_1_ = s_slautogen_dat_00003396[3];
        DAT_00007f34_1._3_1_ = s_slautogen_dat_00003396[4];
        DAT_00007f34_1._4_1_ = s_slautogen_dat_00003396[5];
        DAT_00007f34_1._5_1_ = s_slautogen_dat_00003396[6];
        DAT_00007f34_1._6_1_ = s_slautogen_dat_00003396[7];
        DAT_00007f3c = s_slautogen_dat_00003396[8];
        DAT_00007f3c_1._0_1_ = s_slautogen_dat_00003396[9];
        DAT_00007f3c_1._1_1_ = s_slautogen_dat_00003396[10];
        DAT_00007f3c_1._2_1_ = s_slautogen_dat_00003396[0xb];
        DAT_00007f40 = s_slautogen_dat_00003396[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20fa;
        _memset(&DAT_00007f41,0x20,0x207);
        DAT_00008148 = s_ledger_dat_000033a4[0];
        DAT_00008148_1._0_1_ = s_ledger_dat_000033a4[1];
        DAT_00008148_1._1_1_ = s_ledger_dat_000033a4[2];
        DAT_00008148_1._2_1_ = s_ledger_dat_000033a4[3];
        DAT_00008148_1._3_1_ = s_ledger_dat_000033a4[4];
        DAT_00008148_1._4_1_ = s_ledger_dat_000033a4[5];
        DAT_00008148_1._5_1_ = s_ledger_dat_000033a4[6];
        DAT_00008148_1._6_1_ = s_ledger_dat_000033a4[7];
        DAT_00008150 = s_ledger_dat_000033a4[8];
        DAT_00008150_1 = s_ledger_dat_000033a4[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2137;
        _memset(&DAT_00008152,0x20,0x20a);
        DAT_0000835c = s_posting_dat_000033af[0];
        DAT_0000835c_1._0_1_ = s_posting_dat_000033af[1];
        DAT_0000835c_1._1_1_ = s_posting_dat_000033af[2];
        DAT_0000835c_1._2_1_ = s_posting_dat_000033af[3];
        DAT_0000835c_1._3_1_ = s_posting_dat_000033af[4];
        DAT_0000835c_1._4_1_ = s_posting_dat_000033af[5];
        DAT_0000835c_1._5_1_ = s_posting_dat_000033af[6];
        DAT_0000835c_1._6_1_ = s_posting_dat_000033af[7];
        DAT_00008364 = s_posting_dat_000033af[8];
        DAT_00008364_1 = s_posting_dat_000033af[9];
        DAT_00008366 = s_posting_dat_000033af[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2180;
        _memset(&DAT_00008367,0x20,0x209);
        DAT_00008570 = s_batch_dat_000033bb[0];
        DAT_00008570_1._0_1_ = s_batch_dat_000033bb[1];
        DAT_00008570_1._1_1_ = s_batch_dat_000033bb[2];
        DAT_00008570_1._2_1_ = s_batch_dat_000033bb[3];
        DAT_00008570_1._3_1_ = s_batch_dat_000033bb[4];
        DAT_00008570_1._4_1_ = s_batch_dat_000033bb[5];
        DAT_00008570_1._5_1_ = s_batch_dat_000033bb[6];
        DAT_00008570_1._6_1_ = s_batch_dat_000033bb[7];
        DAT_00008578 = s_batch_dat_000033bb[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21bb;
        _memset(&DAT_00008579,0x20,0x20b);
        DAT_00008784 = s_postings2irs_dat_000033c5[0];
        DAT_00008784_1._0_1_ = s_postings2irs_dat_000033c5[1];
        DAT_00008784_1._1_1_ = s_postings2irs_dat_000033c5[2];
        DAT_00008784_1._2_1_ = s_postings2irs_dat_000033c5[3];
        DAT_00008784_1._3_1_ = s_postings2irs_dat_000033c5[4];
        DAT_00008784_1._4_1_ = s_postings2irs_dat_000033c5[5];
        DAT_00008784_1._5_1_ = s_postings2irs_dat_000033c5[6];
        DAT_00008784_1._6_1_ = s_postings2irs_dat_000033c5[7];
        DAT_0000878c = s_postings2irs_dat_000033c5[8];
        DAT_0000878c_1._0_1_ = s_postings2irs_dat_000033c5[9];
        DAT_0000878c_1._1_1_ = s_postings2irs_dat_000033c5[10];
        DAT_0000878c_1._2_1_ = s_postings2irs_dat_000033c5[0xb];
        DAT_0000878c_1._3_1_ = s_postings2irs_dat_000033c5[0xc];
        DAT_0000878c_1._4_1_ = s_postings2irs_dat_000033c5[0xd];
        DAT_0000878c_1._5_1_ = s_postings2irs_dat_000033c5[0xe];
        DAT_0000878c_1._6_1_ = s_postings2irs_dat_000033c5[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21f8;
        _memset(&DAT_00008794,0x20,0x204);
        DAT_00008998 = s_tmp_stock_dat_000033d6[0];
        DAT_00008998_1._0_1_ = s_tmp_stock_dat_000033d6[1];
        DAT_00008998_1._1_1_ = s_tmp_stock_dat_000033d6[2];
        DAT_00008998_1._2_1_ = s_tmp_stock_dat_000033d6[3];
        DAT_00008998_1._3_1_ = s_tmp_stock_dat_000033d6[4];
        DAT_00008998_1._4_1_ = s_tmp_stock_dat_000033d6[5];
        DAT_00008998_1._5_1_ = s_tmp_stock_dat_000033d6[6];
        DAT_00008998_1._6_1_ = s_tmp_stock_dat_000033d6[7];
        DAT_000089a0 = s_tmp_stock_dat_000033d6[8];
        DAT_000089a0_1._0_1_ = s_tmp_stock_dat_000033d6[9];
        DAT_000089a0_1._1_1_ = s_tmp_stock_dat_000033d6[10];
        DAT_000089a0_1._2_1_ = s_tmp_stock_dat_000033d6[0xb];
        DAT_000089a4 = s_tmp_stock_dat_000033d6[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x223f;
        _memset(&DAT_000089a5,0x20,0x207);
        DAT_00008bac = s_staudit_dat_000033e4[0];
        DAT_00008bac_1._0_1_ = s_staudit_dat_000033e4[1];
        DAT_00008bac_1._1_1_ = s_staudit_dat_000033e4[2];
        DAT_00008bac_1._2_1_ = s_staudit_dat_000033e4[3];
        DAT_00008bac_1._3_1_ = s_staudit_dat_000033e4[4];
        DAT_00008bac_1._4_1_ = s_staudit_dat_000033e4[5];
        DAT_00008bac_1._5_1_ = s_staudit_dat_000033e4[6];
        DAT_00008bac_1._6_1_ = s_staudit_dat_000033e4[7];
        DAT_00008bb4 = s_staudit_dat_000033e4[8];
        DAT_00008bb4_1 = s_staudit_dat_000033e4[9];
        DAT_00008bb6 = s_staudit_dat_000033e4[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2288;
        _memset(&DAT_00008bb7,0x20,0x209);
        DAT_00008dc0 = s_stockctl_dat_000033f0[0];
        DAT_00008dc0_1._0_1_ = s_stockctl_dat_000033f0[1];
        DAT_00008dc0_1._1_1_ = s_stockctl_dat_000033f0[2];
        DAT_00008dc0_1._2_1_ = s_stockctl_dat_000033f0[3];
        DAT_00008dc0_1._3_1_ = s_stockctl_dat_000033f0[4];
        DAT_00008dc0_1._4_1_ = s_stockctl_dat_000033f0[5];
        DAT_00008dc0_1._5_1_ = s_stockctl_dat_000033f0[6];
        DAT_00008dc0_1._6_1_ = s_stockctl_dat_000033f0[7];
        DAT_00008dc8 = s_stockctl_dat_000033f0[8];
        DAT_00008dc8_1._0_1_ = s_stockctl_dat_000033f0[9];
        DAT_00008dc8_1._1_1_ = s_stockctl_dat_000033f0[10];
        DAT_00008dc8_1._2_1_ = s_stockctl_dat_000033f0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22c3;
        _memset(&DAT_00008dcc,0x20,0x208);
        DAT_00008fd4 = s_salesled_dat_000033fd[0];
        DAT_00008fd4_1._0_1_ = s_salesled_dat_000033fd[1];
        DAT_00008fd4_1._1_1_ = s_salesled_dat_000033fd[2];
        DAT_00008fd4_1._2_1_ = s_salesled_dat_000033fd[3];
        DAT_00008fd4_1._3_1_ = s_salesled_dat_000033fd[4];
        DAT_00008fd4_1._4_1_ = s_salesled_dat_000033fd[5];
        DAT_00008fd4_1._5_1_ = s_salesled_dat_000033fd[6];
        DAT_00008fd4_1._6_1_ = s_salesled_dat_000033fd[7];
        DAT_00008fdc = s_salesled_dat_000033fd[8];
        DAT_00008fdc_1._0_1_ = s_salesled_dat_000033fd[9];
        DAT_00008fdc_1._1_1_ = s_salesled_dat_000033fd[10];
        DAT_00008fdc_1._2_1_ = s_salesled_dat_000033fd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22fe;
        _memset(&DAT_00008fe0,0x20,0x208);
        DAT_000091e8 = s_value_dat_0000340a[0];
        DAT_000091e8_1._0_1_ = s_value_dat_0000340a[1];
        DAT_000091e8_1._1_1_ = s_value_dat_0000340a[2];
        DAT_000091e8_1._2_1_ = s_value_dat_0000340a[3];
        DAT_000091e8_1._3_1_ = s_value_dat_0000340a[4];
        DAT_000091e8_1._4_1_ = s_value_dat_0000340a[5];
        DAT_000091e8_1._5_1_ = s_value_dat_0000340a[6];
        DAT_000091e8_1._6_1_ = s_value_dat_0000340a[7];
        DAT_000091f0 = s_value_dat_0000340a[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2339;
        _memset(&DAT_000091f1,0x20,0x20b);
        DAT_000093fc = s_delivery_dat_00003414[0];
        DAT_000093fc_1._0_1_ = s_delivery_dat_00003414[1];
        DAT_000093fc_1._1_1_ = s_delivery_dat_00003414[2];
        DAT_000093fc_1._2_1_ = s_delivery_dat_00003414[3];
        DAT_000093fc_1._3_1_ = s_delivery_dat_00003414[4];
        DAT_000093fc_1._4_1_ = s_delivery_dat_00003414[5];
        DAT_000093fc_1._5_1_ = s_delivery_dat_00003414[6];
        DAT_000093fc_1._6_1_ = s_delivery_dat_00003414[7];
        DAT_00009404 = s_delivery_dat_00003414[8];
        DAT_00009404_1._0_1_ = s_delivery_dat_00003414[9];
        DAT_00009404_1._1_1_ = s_delivery_dat_00003414[10];
        DAT_00009404_1._2_1_ = s_delivery_dat_00003414[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2374;
        _memset(&DAT_00009408,0x20,0x208);
        DAT_00009610 = s_analysis_dat_00003421[0];
        DAT_00009610_1._0_1_ = s_analysis_dat_00003421[1];
        DAT_00009610_1._1_1_ = s_analysis_dat_00003421[2];
        DAT_00009610_1._2_1_ = s_analysis_dat_00003421[3];
        DAT_00009610_1._3_1_ = s_analysis_dat_00003421[4];
        DAT_00009610_1._4_1_ = s_analysis_dat_00003421[5];
        DAT_00009610_1._5_1_ = s_analysis_dat_00003421[6];
        DAT_00009610_1._6_1_ = s_analysis_dat_00003421[7];
        DAT_00009618 = s_analysis_dat_00003421[8];
        DAT_00009618_1._0_1_ = s_analysis_dat_00003421[9];
        DAT_00009618_1._1_1_ = s_analysis_dat_00003421[10];
        DAT_00009618_1._2_1_ = s_analysis_dat_00003421[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23af;
        _memset(&DAT_0000961c,0x20,0x208);
        DAT_00009824 = s_invoice_dat_0000342e[0];
        DAT_00009824_1._0_1_ = s_invoice_dat_0000342e[1];
        DAT_00009824_1._1_1_ = s_invoice_dat_0000342e[2];
        DAT_00009824_1._2_1_ = s_invoice_dat_0000342e[3];
        DAT_00009824_1._3_1_ = s_invoice_dat_0000342e[4];
        DAT_00009824_1._4_1_ = s_invoice_dat_0000342e[5];
        DAT_00009824_1._5_1_ = s_invoice_dat_0000342e[6];
        DAT_00009824_1._6_1_ = s_invoice_dat_0000342e[7];
        DAT_0000982c = s_invoice_dat_0000342e[8];
        DAT_0000982c_1 = s_invoice_dat_0000342e[9];
        DAT_0000982e = s_invoice_dat_0000342e[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23f8;
        _memset(&DAT_0000982f,0x20,0x209);
        DAT_00009a38 = s_delinvno_dat_0000343a[0];
        DAT_00009a38_1._0_1_ = s_delinvno_dat_0000343a[1];
        DAT_00009a38_1._1_1_ = s_delinvno_dat_0000343a[2];
        DAT_00009a38_1._2_1_ = s_delinvno_dat_0000343a[3];
        DAT_00009a38_1._3_1_ = s_delinvno_dat_0000343a[4];
        DAT_00009a38_1._4_1_ = s_delinvno_dat_0000343a[5];
        DAT_00009a38_1._5_1_ = s_delinvno_dat_0000343a[6];
        DAT_00009a38_1._6_1_ = s_delinvno_dat_0000343a[7];
        DAT_00009a40 = s_delinvno_dat_0000343a[8];
        DAT_00009a40_1._0_1_ = s_delinvno_dat_0000343a[9];
        DAT_00009a40_1._1_1_ = s_delinvno_dat_0000343a[10];
        DAT_00009a40_1._2_1_ = s_delinvno_dat_0000343a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2433;
        _memset(&DAT_00009a44,0x20,0x208);
        DAT_00009c4c = s_openitm2_dat_00003447[0];
        DAT_00009c4c_1._0_1_ = s_openitm2_dat_00003447[1];
        DAT_00009c4c_1._1_1_ = s_openitm2_dat_00003447[2];
        DAT_00009c4c_1._2_1_ = s_openitm2_dat_00003447[3];
        DAT_00009c4c_1._3_1_ = s_openitm2_dat_00003447[4];
        DAT_00009c4c_1._4_1_ = s_openitm2_dat_00003447[5];
        DAT_00009c4c_1._5_1_ = s_openitm2_dat_00003447[6];
        DAT_00009c4c_1._6_1_ = s_openitm2_dat_00003447[7];
        DAT_00009c54 = s_openitm2_dat_00003447[8];
        DAT_00009c54_1._0_1_ = s_openitm2_dat_00003447[9];
        DAT_00009c54_1._1_1_ = s_openitm2_dat_00003447[10];
        DAT_00009c54_1._2_1_ = s_openitm2_dat_00003447[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x246e;
        _memset(&DAT_00009c58,0x20,0x208);
        DAT_00009e60 = s_openitm3_dat_00003454[0];
        DAT_00009e60_1._0_1_ = s_openitm3_dat_00003454[1];
        DAT_00009e60_1._1_1_ = s_openitm3_dat_00003454[2];
        DAT_00009e60_1._2_1_ = s_openitm3_dat_00003454[3];
        DAT_00009e60_1._3_1_ = s_openitm3_dat_00003454[4];
        DAT_00009e60_1._4_1_ = s_openitm3_dat_00003454[5];
        DAT_00009e60_1._5_1_ = s_openitm3_dat_00003454[6];
        DAT_00009e60_1._6_1_ = s_openitm3_dat_00003454[7];
        DAT_00009e68 = s_openitm3_dat_00003454[8];
        DAT_00009e68_1._0_1_ = s_openitm3_dat_00003454[9];
        DAT_00009e68_1._1_1_ = s_openitm3_dat_00003454[10];
        DAT_00009e68_1._2_1_ = s_openitm3_dat_00003454[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24a9;
        _memset(&DAT_00009e6c,0x20,0x208);
        DAT_0000a074 = s_oisort_wrk_00003461[0];
        DAT_0000a074_1._0_1_ = s_oisort_wrk_00003461[1];
        DAT_0000a074_1._1_1_ = s_oisort_wrk_00003461[2];
        DAT_0000a074_1._2_1_ = s_oisort_wrk_00003461[3];
        DAT_0000a074_1._3_1_ = s_oisort_wrk_00003461[4];
        DAT_0000a074_1._4_1_ = s_oisort_wrk_00003461[5];
        DAT_0000a074_1._5_1_ = s_oisort_wrk_00003461[6];
        DAT_0000a074_1._6_1_ = s_oisort_wrk_00003461[7];
        DAT_0000a07c = s_oisort_wrk_00003461[8];
        DAT_0000a07c_1 = s_oisort_wrk_00003461[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24e6;
        _memset(&DAT_0000a07e,0x20,0x20a);
        DAT_0000a288 = s_work_tmp_0000346c[0];
        DAT_0000a288_1._0_1_ = s_work_tmp_0000346c[1];
        DAT_0000a288_1._1_1_ = s_work_tmp_0000346c[2];
        DAT_0000a288_1._2_1_ = s_work_tmp_0000346c[3];
        DAT_0000a288_1._3_1_ = s_work_tmp_0000346c[4];
        DAT_0000a288_1._4_1_ = s_work_tmp_0000346c[5];
        DAT_0000a288_1._5_1_ = s_work_tmp_0000346c[6];
        DAT_0000a288_1._6_1_ = s_work_tmp_0000346c[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2515;
        _memset(&DAT_0000a290,0x20,0x20c);
        DAT_0000a49c = s_purchled_dat_00003475[0];
        DAT_0000a49c_1._0_1_ = s_purchled_dat_00003475[1];
        DAT_0000a49c_1._1_1_ = s_purchled_dat_00003475[2];
        DAT_0000a49c_1._2_1_ = s_purchled_dat_00003475[3];
        DAT_0000a49c_1._3_1_ = s_purchled_dat_00003475[4];
        DAT_0000a49c_1._4_1_ = s_purchled_dat_00003475[5];
        DAT_0000a49c_1._5_1_ = s_purchled_dat_00003475[6];
        DAT_0000a49c_1._6_1_ = s_purchled_dat_00003475[7];
        DAT_0000a4a4 = s_purchled_dat_00003475[8];
        DAT_0000a4a4_1._0_1_ = s_purchled_dat_00003475[9];
        DAT_0000a4a4_1._1_1_ = s_purchled_dat_00003475[10];
        DAT_0000a4a4_1._2_1_ = s_purchled_dat_00003475[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2550;
        _memset(&DAT_0000a4a8,0x20,0x208);
        DAT_0000a6b0 = s_delfolio_dat_00003482[0];
        DAT_0000a6b0_1._0_1_ = s_delfolio_dat_00003482[1];
        DAT_0000a6b0_1._1_1_ = s_delfolio_dat_00003482[2];
        DAT_0000a6b0_1._2_1_ = s_delfolio_dat_00003482[3];
        DAT_0000a6b0_1._3_1_ = s_delfolio_dat_00003482[4];
        DAT_0000a6b0_1._4_1_ = s_delfolio_dat_00003482[5];
        DAT_0000a6b0_1._5_1_ = s_delfolio_dat_00003482[6];
        DAT_0000a6b0_1._6_1_ = s_delfolio_dat_00003482[7];
        DAT_0000a6b8 = s_delfolio_dat_00003482[8];
        DAT_0000a6b8_1._0_1_ = s_delfolio_dat_00003482[9];
        DAT_0000a6b8_1._1_1_ = s_delfolio_dat_00003482[10];
        DAT_0000a6b8_1._2_1_ = s_delfolio_dat_00003482[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x258b;
        _memset(&DAT_0000a6bc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25a8;
        _memset(&DAT_0000a8c4,0x20,0x214);
        DAT_0000aad8 = s_pinvoice_dat_0000348f[0];
        DAT_0000aad8_1._0_1_ = s_pinvoice_dat_0000348f[1];
        DAT_0000aad8_1._1_1_ = s_pinvoice_dat_0000348f[2];
        DAT_0000aad8_1._2_1_ = s_pinvoice_dat_0000348f[3];
        DAT_0000aad8_1._3_1_ = s_pinvoice_dat_0000348f[4];
        DAT_0000aad8_1._4_1_ = s_pinvoice_dat_0000348f[5];
        DAT_0000aad8_1._5_1_ = s_pinvoice_dat_0000348f[6];
        DAT_0000aad8_1._6_1_ = s_pinvoice_dat_0000348f[7];
        DAT_0000aae0 = s_pinvoice_dat_0000348f[8];
        DAT_0000aae0_1._0_1_ = s_pinvoice_dat_0000348f[9];
        DAT_0000aae0_1._1_1_ = s_pinvoice_dat_0000348f[10];
        DAT_0000aae0_1._2_1_ = s_pinvoice_dat_0000348f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25e3;
        _memset(&DAT_0000aae4,0x20,0x208);
        DAT_0000acec = s_poisort_wrk_0000349c[0];
        DAT_0000acec_1._0_1_ = s_poisort_wrk_0000349c[1];
        DAT_0000acec_1._1_1_ = s_poisort_wrk_0000349c[2];
        DAT_0000acec_1._2_1_ = s_poisort_wrk_0000349c[3];
        DAT_0000acec_1._3_1_ = s_poisort_wrk_0000349c[4];
        DAT_0000acec_1._4_1_ = s_poisort_wrk_0000349c[5];
        DAT_0000acec_1._5_1_ = s_poisort_wrk_0000349c[6];
        DAT_0000acec_1._6_1_ = s_poisort_wrk_0000349c[7];
        DAT_0000acf4 = s_poisort_wrk_0000349c[8];
        DAT_0000acf4_1 = s_poisort_wrk_0000349c[9];
        DAT_0000acf6 = s_poisort_wrk_0000349c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x262c;
        _memset(&DAT_0000acf7,0x20,0x209);
        DAT_0000af00 = s_openitm4_dat_000034a8[0];
        DAT_0000af00_1._0_1_ = s_openitm4_dat_000034a8[1];
        DAT_0000af00_1._1_1_ = s_openitm4_dat_000034a8[2];
        DAT_0000af00_1._2_1_ = s_openitm4_dat_000034a8[3];
        DAT_0000af00_1._3_1_ = s_openitm4_dat_000034a8[4];
        DAT_0000af00_1._4_1_ = s_openitm4_dat_000034a8[5];
        DAT_0000af00_1._5_1_ = s_openitm4_dat_000034a8[6];
        DAT_0000af00_1._6_1_ = s_openitm4_dat_000034a8[7];
        DAT_0000af08 = s_openitm4_dat_000034a8[8];
        DAT_0000af08_1._0_1_ = s_openitm4_dat_000034a8[9];
        DAT_0000af08_1._1_1_ = s_openitm4_dat_000034a8[10];
        DAT_0000af08_1._2_1_ = s_openitm4_dat_000034a8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2667;
        _memset(&DAT_0000af0c,0x20,0x208);
        DAT_0000b114 = s_openitm5_dat_000034b5[0];
        DAT_0000b114_1._0_1_ = s_openitm5_dat_000034b5[1];
        DAT_0000b114_1._1_1_ = s_openitm5_dat_000034b5[2];
        DAT_0000b114_1._2_1_ = s_openitm5_dat_000034b5[3];
        DAT_0000b114_1._3_1_ = s_openitm5_dat_000034b5[4];
        DAT_0000b114_1._4_1_ = s_openitm5_dat_000034b5[5];
        DAT_0000b114_1._5_1_ = s_openitm5_dat_000034b5[6];
        DAT_0000b114_1._6_1_ = s_openitm5_dat_000034b5[7];
        DAT_0000b11c = s_openitm5_dat_000034b5[8];
        DAT_0000b11c_1._0_1_ = s_openitm5_dat_000034b5[9];
        DAT_0000b11c_1._1_1_ = s_openitm5_dat_000034b5[10];
        DAT_0000b11c_1._2_1_ = s_openitm5_dat_000034b5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26a2;
        _memset(&DAT_0000b120,0x20,0x208);
        DAT_0000b328 = s_plautogen_dat_000034c2[0];
        DAT_0000b328_1._0_1_ = s_plautogen_dat_000034c2[1];
        DAT_0000b328_1._1_1_ = s_plautogen_dat_000034c2[2];
        DAT_0000b328_1._2_1_ = s_plautogen_dat_000034c2[3];
        DAT_0000b328_1._3_1_ = s_plautogen_dat_000034c2[4];
        DAT_0000b328_1._4_1_ = s_plautogen_dat_000034c2[5];
        DAT_0000b328_1._5_1_ = s_plautogen_dat_000034c2[6];
        DAT_0000b328_1._6_1_ = s_plautogen_dat_000034c2[7];
        DAT_0000b330 = s_plautogen_dat_000034c2[8];
        DAT_0000b330_1._0_1_ = s_plautogen_dat_000034c2[9];
        DAT_0000b330_1._1_1_ = s_plautogen_dat_000034c2[10];
        DAT_0000b330_1._2_1_ = s_plautogen_dat_000034c2[0xb];
        DAT_0000b334 = s_plautogen_dat_000034c2[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26e9;
        _memset(&DAT_0000b335,0x20,0x207);
        DAT_0000b53c = s_bostkitm_dat_000034d0[0];
        DAT_0000b53c_1._0_1_ = s_bostkitm_dat_000034d0[1];
        DAT_0000b53c_1._1_1_ = s_bostkitm_dat_000034d0[2];
        DAT_0000b53c_1._2_1_ = s_bostkitm_dat_000034d0[3];
        DAT_0000b53c_1._3_1_ = s_bostkitm_dat_000034d0[4];
        DAT_0000b53c_1._4_1_ = s_bostkitm_dat_000034d0[5];
        DAT_0000b53c_1._5_1_ = s_bostkitm_dat_000034d0[6];
        DAT_0000b53c_1._6_1_ = s_bostkitm_dat_000034d0[7];
        DAT_0000b544 = s_bostkitm_dat_000034d0[8];
        DAT_0000b544_1._0_1_ = s_bostkitm_dat_000034d0[9];
        DAT_0000b544_1._1_1_ = s_bostkitm_dat_000034d0[10];
        DAT_0000b544_1._2_1_ = s_bostkitm_dat_000034d0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2724;
        _memset(&DAT_0000b548,0x20,0x208);
        DAT_0000b750 = s_pay_dat_000034dd[0];
        DAT_0000b750_1._0_1_ = s_pay_dat_000034dd[1];
        DAT_0000b750_1._1_1_ = s_pay_dat_000034dd[2];
        DAT_0000b750_1._2_1_ = s_pay_dat_000034dd[3];
        DAT_0000b754 = s_pay_dat_000034dd[4];
        DAT_0000b754_1 = s_pay_dat_000034dd[5];
        DAT_0000b756 = s_pay_dat_000034dd[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x276b;
        _memset(&DAT_0000b757,0x20,0x20d);
        DAT_0000b964 = s_cheque_dat_000034e5[0];
        DAT_0000b964_1._0_1_ = s_cheque_dat_000034e5[1];
        DAT_0000b964_1._1_1_ = s_cheque_dat_000034e5[2];
        DAT_0000b964_1._2_1_ = s_cheque_dat_000034e5[3];
        DAT_0000b964_1._3_1_ = s_cheque_dat_000034e5[4];
        DAT_0000b964_1._4_1_ = s_cheque_dat_000034e5[5];
        DAT_0000b964_1._5_1_ = s_cheque_dat_000034e5[6];
        DAT_0000b964_1._6_1_ = s_cheque_dat_000034e5[7];
        DAT_0000b96c = s_cheque_dat_000034e5[8];
        DAT_0000b96c_1 = s_cheque_dat_000034e5[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27a8;
        _memset(&DAT_0000b96e,0x20,0x20a);
        DAT_0000bb78 = s_irsacnts_dat_000034f0[0];
        DAT_0000bb78_1._0_1_ = s_irsacnts_dat_000034f0[1];
        DAT_0000bb78_1._1_1_ = s_irsacnts_dat_000034f0[2];
        DAT_0000bb78_1._2_1_ = s_irsacnts_dat_000034f0[3];
        DAT_0000bb78_1._3_1_ = s_irsacnts_dat_000034f0[4];
        DAT_0000bb78_1._4_1_ = s_irsacnts_dat_000034f0[5];
        DAT_0000bb78_1._5_1_ = s_irsacnts_dat_000034f0[6];
        DAT_0000bb78_1._6_1_ = s_irsacnts_dat_000034f0[7];
        DAT_0000bb80 = s_irsacnts_dat_000034f0[8];
        DAT_0000bb80_1._0_1_ = s_irsacnts_dat_000034f0[9];
        DAT_0000bb80_1._1_1_ = s_irsacnts_dat_000034f0[10];
        DAT_0000bb80_1._2_1_ = s_irsacnts_dat_000034f0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27e3;
        _memset(&DAT_0000bb84,0x20,0x208);
        DAT_0000bd8c = s_irsdflt_dat_000034fd[0];
        DAT_0000bd8c_1._0_1_ = s_irsdflt_dat_000034fd[1];
        DAT_0000bd8c_1._1_1_ = s_irsdflt_dat_000034fd[2];
        DAT_0000bd8c_1._2_1_ = s_irsdflt_dat_000034fd[3];
        DAT_0000bd8c_1._3_1_ = s_irsdflt_dat_000034fd[4];
        DAT_0000bd8c_1._4_1_ = s_irsdflt_dat_000034fd[5];
        DAT_0000bd8c_1._5_1_ = s_irsdflt_dat_000034fd[6];
        DAT_0000bd8c_1._6_1_ = s_irsdflt_dat_000034fd[7];
        DAT_0000bd94 = s_irsdflt_dat_000034fd[8];
        DAT_0000bd94_1 = s_irsdflt_dat_000034fd[9];
        DAT_0000bd96 = s_irsdflt_dat_000034fd[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x282c;
        _memset(&DAT_0000bd97,0x20,0x209);
        DAT_0000bfa0 = s_irspost_dat_00003509[0];
        DAT_0000bfa0_1._0_1_ = s_irspost_dat_00003509[1];
        DAT_0000bfa0_1._1_1_ = s_irspost_dat_00003509[2];
        DAT_0000bfa0_1._2_1_ = s_irspost_dat_00003509[3];
        DAT_0000bfa0_1._3_1_ = s_irspost_dat_00003509[4];
        DAT_0000bfa0_1._4_1_ = s_irspost_dat_00003509[5];
        DAT_0000bfa0_1._5_1_ = s_irspost_dat_00003509[6];
        DAT_0000bfa0_1._6_1_ = s_irspost_dat_00003509[7];
        DAT_0000bfa8 = s_irspost_dat_00003509[8];
        DAT_0000bfa8_1 = s_irspost_dat_00003509[9];
        DAT_0000bfaa = s_irspost_dat_00003509[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2875;
        _memset(&DAT_0000bfab,0x20,0x209);
        DAT_0000c1b4 = s_irsfinal_dat_00003515[0];
        DAT_0000c1b4_1._0_1_ = s_irsfinal_dat_00003515[1];
        DAT_0000c1b4_1._1_1_ = s_irsfinal_dat_00003515[2];
        DAT_0000c1b4_1._2_1_ = s_irsfinal_dat_00003515[3];
        DAT_0000c1b4_1._3_1_ = s_irsfinal_dat_00003515[4];
        DAT_0000c1b4_1._4_1_ = s_irsfinal_dat_00003515[5];
        DAT_0000c1b4_1._5_1_ = s_irsfinal_dat_00003515[6];
        DAT_0000c1b4_1._6_1_ = s_irsfinal_dat_00003515[7];
        DAT_0000c1bc = s_irsfinal_dat_00003515[8];
        DAT_0000c1bc_1._0_1_ = s_irsfinal_dat_00003515[9];
        DAT_0000c1bc_1._1_1_ = s_irsfinal_dat_00003515[10];
        DAT_0000c1bc_1._2_1_ = s_irsfinal_dat_00003515[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28b0;
        _memset(&DAT_0000c1c0,0x20,0x208);
        DAT_0000c3c8 = s_postsort_dat_00003522[0];
        DAT_0000c3c8_1._0_1_ = s_postsort_dat_00003522[1];
        DAT_0000c3c8_1._1_1_ = s_postsort_dat_00003522[2];
        DAT_0000c3c8_1._2_1_ = s_postsort_dat_00003522[3];
        DAT_0000c3c8_1._3_1_ = s_postsort_dat_00003522[4];
        DAT_0000c3c8_1._4_1_ = s_postsort_dat_00003522[5];
        DAT_0000c3c8_1._5_1_ = s_postsort_dat_00003522[6];
        DAT_0000c3c8_1._6_1_ = s_postsort_dat_00003522[7];
        DAT_0000c3d0 = s_postsort_dat_00003522[8];
        DAT_0000c3d0_1._0_1_ = s_postsort_dat_00003522[9];
        DAT_0000c3d0_1._1_1_ = s_postsort_dat_00003522[10];
        DAT_0000c3d0_1._2_1_ = s_postsort_dat_00003522[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28eb;
        _memset(&DAT_0000c3d4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28fe;
        _cob_move(&_c_23,&_invoiceUNL__f_236);
        DAT_0000c5de = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x291b;
        _memset(&_invoiceUNL__b_238,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2935;
        _memset(&DAT_0000c5f8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x294f;
        _memset(&DAT_0000c5fb,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2967;
        _memcpy(&_invoiceUNL__b_246,"SY003 Problem reading Invoice file =     ",0x29);
        DAT_0000c639 = s_SYS06_Write_error_on__seq_file_00003559[0];
        DAT_0000c639_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003559[1];
        DAT_0000c639_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003559[2];
        DAT_0000c639_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003559[3];
        DAT_0000c639_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003559[4];
        DAT_0000c639_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003559[5];
        DAT_0000c639_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003559[6];
        DAT_0000c639_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003559[7];
        DAT_0000c641 = s_SYS06_Write_error_on__seq_file_00003559[8];
        DAT_0000c641_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003559[9];
        DAT_0000c641_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003559[10];
        DAT_0000c641_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003559[0xb];
        DAT_0000c641_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003559[0xc];
        DAT_0000c641_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003559[0xd];
        DAT_0000c641_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003559[0xe];
        DAT_0000c641_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003559[0xf];
        DAT_0000c649 = s_SYS06_Write_error_on__seq_file_00003559[0x10];
        DAT_0000c649_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x11];
        DAT_0000c649_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x12];
        DAT_0000c649_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x13];
        DAT_0000c649_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x14];
        DAT_0000c649_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x15];
        DAT_0000c649_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x16];
        DAT_0000c649_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x17];
        DAT_0000c651 = s_SYS06_Write_error_on__seq_file_00003559[0x18];
        DAT_0000c651_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x19];
        DAT_0000c651_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x1a];
        DAT_0000c651_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x1b];
        DAT_0000c655 = s_SYS06_Write_error_on__seq_file_00003559[0x1c];
        DAT_0000c655_1 = s_SYS06_Write_error_on__seq_file_00003559[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29c7;
        _memcpy(&DAT_0000c657,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000c67a = s_SY008_Note_message___Hit_return_0000359c[0];
        DAT_0000c67a_1._0_1_ = s_SY008_Note_message___Hit_return_0000359c[1];
        DAT_0000c67a_1._1_1_ = s_SY008_Note_message___Hit_return_0000359c[2];
        DAT_0000c67a_1._2_1_ = s_SY008_Note_message___Hit_return_0000359c[3];
        DAT_0000c67a_1._3_1_ = s_SY008_Note_message___Hit_return_0000359c[4];
        DAT_0000c67a_1._4_1_ = s_SY008_Note_message___Hit_return_0000359c[5];
        DAT_0000c67a_1._5_1_ = s_SY008_Note_message___Hit_return_0000359c[6];
        DAT_0000c67a_1._6_1_ = s_SY008_Note_message___Hit_return_0000359c[7];
        DAT_0000c682 = s_SY008_Note_message___Hit_return_0000359c[8];
        DAT_0000c682_1._0_1_ = s_SY008_Note_message___Hit_return_0000359c[9];
        DAT_0000c682_1._1_1_ = s_SY008_Note_message___Hit_return_0000359c[10];
        DAT_0000c682_1._2_1_ = s_SY008_Note_message___Hit_return_0000359c[0xb];
        DAT_0000c682_1._3_1_ = s_SY008_Note_message___Hit_return_0000359c[0xc];
        DAT_0000c682_1._4_1_ = s_SY008_Note_message___Hit_return_0000359c[0xd];
        DAT_0000c682_1._5_1_ = s_SY008_Note_message___Hit_return_0000359c[0xe];
        DAT_0000c682_1._6_1_ = s_SY008_Note_message___Hit_return_0000359c[0xf];
        DAT_0000c68a = s_SY008_Note_message___Hit_return_0000359c[0x10];
        DAT_0000c68a_1._0_1_ = s_SY008_Note_message___Hit_return_0000359c[0x11];
        DAT_0000c68a_1._1_1_ = s_SY008_Note_message___Hit_return_0000359c[0x12];
        DAT_0000c68a_1._2_1_ = s_SY008_Note_message___Hit_return_0000359c[0x13];
        DAT_0000c68a_1._3_1_ = s_SY008_Note_message___Hit_return_0000359c[0x14];
        DAT_0000c68a_1._4_1_ = s_SY008_Note_message___Hit_return_0000359c[0x15];
        DAT_0000c68a_1._5_1_ = s_SY008_Note_message___Hit_return_0000359c[0x16];
        DAT_0000c68a_1._6_1_ = s_SY008_Note_message___Hit_return_0000359c[0x17];
        DAT_0000c692 = s_SY008_Note_message___Hit_return_0000359c[0x18];
        DAT_0000c692_1._0_1_ = s_SY008_Note_message___Hit_return_0000359c[0x19];
        DAT_0000c692_1._1_1_ = s_SY008_Note_message___Hit_return_0000359c[0x1a];
        DAT_0000c692_1._2_1_ = s_SY008_Note_message___Hit_return_0000359c[0x1b];
        DAT_0000c696 = s_SY008_Note_message___Hit_return_0000359c[0x1c];
        DAT_0000c696_1 = s_SY008_Note_message___Hit_return_0000359c[0x1d];
        DAT_0000c698 = s_SY008_Note_message___Hit_return_0000359c[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a36;
        _memcpy(&DAT_0000c699,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a4c;
        _memset(&_invoiceUNL__b_252,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a66;
        _cob_file_malloc(&_invoiceUNL__h_INVOICE_FILE,&_invoiceUNL__k_INVOICE_FILE,1,0);
        *_invoiceUNL__k_INVOICE_FILE = &_invoiceUNL__f_19;
        *(undefined4 *)((long)_invoiceUNL__k_INVOICE_FILE + 0xc) = 0;
        *(undefined4 *)((long)_invoiceUNL__k_INVOICE_FILE + 0x1c) = 0;
        *_invoiceUNL__h_INVOICE_FILE = "Invoice-File";
        _invoiceUNL__h_INVOICE_FILE[1] = &_invoiceUNL__h_INVOICE_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2acc;
        _memset(&_invoiceUNL__h_INVOICE_FILE_status,0x30,2);
        _invoiceUNL__h_INVOICE_FILE[2] = &_invoiceUNL__f_212;
        _invoiceUNL__h_INVOICE_FILE[3] = &_invoiceUNL__f_29;
        _invoiceUNL__h_INVOICE_FILE[4] = 0;
        _invoiceUNL__h_INVOICE_FILE[10] = 0x89;
        _invoiceUNL__h_INVOICE_FILE[0xb] = 0x89;
        _invoiceUNL__h_INVOICE_FILE[6] = 0;
        *(undefined1 *)((long)_invoiceUNL__h_INVOICE_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_invoiceUNL__h_INVOICE_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_invoiceUNL__h_INVOICE_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_invoiceUNL__h_INVOICE_FILE + 0x6f) = 0;
        *(undefined1 *)(_invoiceUNL__h_INVOICE_FILE + 0xe) = 0;
        *(undefined1 *)((long)_invoiceUNL__h_INVOICE_FILE + 0x7c) = 0;
        *(undefined1 *)(_invoiceUNL__h_INVOICE_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b8d;
        _cob_file_malloc(&_invoiceUNL__h_INVOICE_FILE_SEQ,0,0);
        *_invoiceUNL__h_INVOICE_FILE_SEQ = "Invoice-File-Seq";
        _invoiceUNL__h_INVOICE_FILE_SEQ[1] = &_invoiceUNL__h_INVOICE_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bc6;
        _memset(&_invoiceUNL__h_INVOICE_FILE_SEQ_status,0x30,2);
        _invoiceUNL__h_INVOICE_FILE_SEQ[2] = &_c_24;
        _invoiceUNL__h_INVOICE_FILE_SEQ[3] = &_invoiceUNL__f_101;
        _invoiceUNL__h_INVOICE_FILE_SEQ[4] = 0;
        _invoiceUNL__h_INVOICE_FILE_SEQ[10] = 0x89;
        _invoiceUNL__h_INVOICE_FILE_SEQ[0xb] = 0xc80;
        _invoiceUNL__h_INVOICE_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_invoiceUNL__h_INVOICE_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_invoiceUNL__h_INVOICE_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_invoiceUNL__h_INVOICE_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_invoiceUNL__h_INVOICE_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_invoiceUNL__h_INVOICE_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_invoiceUNL__h_INVOICE_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_invoiceUNL__h_INVOICE_FILE_SEQ + 0xf) = 1;
        _invoiceUNL__initialized = 1;
      }
      *(int *)(_invoiceUNL__module + 0x60) = *(int *)(_invoiceUNL__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_invoiceUNL__f_106);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_invoiceUNL__f_105);
        if ((_invoiceUNL__b_106 == ' ') || (_invoiceUNL__b_105 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_invoiceUNL__f_251,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_invoiceUNL__f_250,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_invoiceUNL__f_114,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dbe;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_invoiceUNL__b_2);
        }
        if ((_invoiceUNL__b_106 == '\\') || (_invoiceUNL__b_106 == '/')) {
          _invoiceUNL__b_104 = _invoiceUNL__b_106;
        }
        piVar1 = (int *)(local_1050 + 3);
        local_1050 = puVar4;
        if (*piVar1 == 7) {
                    /* WARNING: Could not recover jumptable at 0x00002dbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1018 = 0xffffffff;
  }
LAB_00002d87:
  if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
    return (ulong)local_1018;
  }
LAB_00002dbe:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00002dc3;
  ___stack_chk_fail();
}


// ========================================
// Function: _invoiceUNL_module_init
// Address:  00002dd0
// ========================================

void _invoiceUNL_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "invoiceUNL";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:33";
  *(char **)(param_1 + 0x20) = "slinvoiceUNL.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dabd;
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
