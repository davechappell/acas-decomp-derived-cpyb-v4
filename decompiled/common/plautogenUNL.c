// Ghidra decompiled output for: common_plautogenUNL.dylib
// Decompiled at: Mon Apr 06 13:31:41 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("plautogenUNL.cbl","3.2",0);
  return;
}


// ========================================
// Function: _plautogenUNL
// Address:  00000710
// ========================================

void _plautogenUNL(void)

{
  _plautogenUNL_(0);
  return;
}


// ========================================
// Function: _plautogenUNL_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _plautogenUNL_(int param_1)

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
        if (_plautogenUNL__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d93;
        }
        if ((_plautogenUNL__module != 0) && (*(int *)(_plautogenUNL__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dca;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ced;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_plautogenUNL__h_AGEN_INVOICE_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d14;
          _cob_close(_plautogenUNL__h_AGEN_INVOICE_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d27;
        _cob_file_free(&_plautogenUNL__h_AGEN_INVOICE_FILE,&_plautogenUNL__k_AGEN_INVOICE_FILE);
        if (*(char *)((long)_plautogenUNL__h_PLAUTOGEN_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d4e;
          _cob_close(_plautogenUNL__h_PLAUTOGEN_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d5e;
        _cob_file_free(&_plautogenUNL__h_PLAUTOGEN_FILE_SEQ,0);
        __plautogenUNL__call_ACAS__Sysout = 0;
        _plautogenUNL__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d7f;
        _cob_module_free(&_plautogenUNL__module);
        _plautogenUNL__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_plautogenUNL__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_plautogenUNL__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_plautogenUNL__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _plautogenUNL_module_init(_plautogenUNL__module);
        *(undefined8 *)(_plautogenUNL__module + 0x38) = 0;
        *(undefined **)(_plautogenUNL__module + 0x40) = &_plautogenUNL__f_244;
        *(undefined8 *)(_plautogenUNL__module + 0x48) = 0;
        *(undefined8 *)(_plautogenUNL__module + 0x98) = 0;
        *(undefined8 *)(_plautogenUNL__module + 0xa0) = 0;
        *(undefined8 *)(_plautogenUNL__module + 0xa8) = 0;
        *(undefined8 *)(_plautogenUNL__module + 0xb0) = 0;
        *(undefined8 *)(_plautogenUNL__module + 0xc0) = 0;
        *(undefined8 *)(_plautogenUNL__module + 0xb8) = 0;
        *(undefined8 *)(_plautogenUNL__module + 200) = 0;
        *(undefined8 *)(_plautogenUNL__module + 0xd0) = 0;
        *(undefined8 *)(_plautogenUNL__module + 0xd8) = 0;
        *(undefined8 *)(_plautogenUNL__module + 0xe0) = 0;
        *(undefined8 *)(_plautogenUNL__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_plautogenUNL__module);
        _plautogenUNL__b_2 = 0;
        _plautogenUNL__b_94 = s_plautogenUNL__3_02_00__00003342[0];
        _plautogenUNL__b_94_1._0_1_ = s_plautogenUNL__3_02_00__00003342[1];
        _plautogenUNL__b_94_1._1_1_ = s_plautogenUNL__3_02_00__00003342[2];
        _plautogenUNL__b_94_1._2_1_ = s_plautogenUNL__3_02_00__00003342[3];
        _plautogenUNL__b_94_1._3_1_ = s_plautogenUNL__3_02_00__00003342[4];
        _plautogenUNL__b_94_1._4_1_ = s_plautogenUNL__3_02_00__00003342[5];
        _plautogenUNL__b_94_1._5_1_ = s_plautogenUNL__3_02_00__00003342[6];
        _plautogenUNL__b_94_1._6_1_ = s_plautogenUNL__3_02_00__00003342[7];
        DAT_00006098 = s_plautogenUNL__3_02_00__00003342[8];
        DAT_00006098_1._0_1_ = s_plautogenUNL__3_02_00__00003342[9];
        DAT_00006098_1._1_1_ = s_plautogenUNL__3_02_00__00003342[10];
        DAT_00006098_1._2_1_ = s_plautogenUNL__3_02_00__00003342[0xb];
        DAT_00006098_1._3_1_ = s_plautogenUNL__3_02_00__00003342[0xc];
        DAT_00006098_1._4_1_ = s_plautogenUNL__3_02_00__00003342[0xd];
        DAT_00006098_1._5_1_ = s_plautogenUNL__3_02_00__00003342[0xe];
        DAT_00006098_1._6_1_ = s_plautogenUNL__3_02_00__00003342[0xf];
        DAT_000060a0 = s_plautogenUNL__3_02_00__00003342[0x10];
        DAT_000060a0_1._0_1_ = s_plautogenUNL__3_02_00__00003342[0x11];
        DAT_000060a0_1._1_1_ = s_plautogenUNL__3_02_00__00003342[0x12];
        DAT_000060a0_1._2_1_ = s_plautogenUNL__3_02_00__00003342[0x13];
        DAT_000060a4 = s_plautogenUNL__3_02_00__00003342[0x14];
        DAT_000060a4_1 = s_plautogenUNL__3_02_00__00003342[0x15];
        _plautogenUNL__b_95 = 0;
        _plautogenUNL__b_96 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c46;
        _memset(&_plautogenUNL__b_97,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c5c;
        _memset(&_plautogenUNL__b_98,0x20,500);
        _plautogenUNL__b_99 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c79;
        _memset(&_plautogenUNL__b_100,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c8f;
        _memset(&_plautogenUNL__b_102,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ca5;
        _memset(&_plautogenUNL__b_103,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cbf;
        _memset(&DAT_00006b14,0x30,4);
        DAT_00006b18 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cdc;
        _memset(&_plautogenUNL__b_107,0x20,0xa0);
        _plautogenUNL__b_108 = 0x31;
        DAT_00006bc1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d04;
        _memset(&DAT_00006bc2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d1a;
        _memset(&_plautogenUNL__b_114,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d31;
        _memset(&DAT_00006bd3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d4b;
        _memset(&DAT_00006bd7,0x30,2);
        DAT_00006bd9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d6c;
        _memset(&DAT_00006bda,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d86;
        _memset(&DAT_00006be2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1da3;
        _memset(&DAT_00006def,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1dc0;
        _memset(&DAT_00006ffc,0x20,0x16);
        DAT_00007012 = 0x20;
        DAT_00007013 = 0x30;
        DAT_00007014 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1df2;
        _memset(&DAT_00007015,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e0f;
        _memset(&DAT_00007018,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e2c;
        _memset(&DAT_0000701d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e49;
        _memset(&DAT_0000721d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e66;
        _memset(&DAT_00007222,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e83;
        _memset(&DAT_00007262,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ea0;
        _memset(&DAT_00007349,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ebd;
        _memset(&DAT_0000734b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eda;
        _memset(&DAT_00007352,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ef7;
        _memset(&DAT_0000735e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f14;
        _memset(&DAT_0000736a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f31;
        _memset(&DAT_00007376,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f4e;
        _memset(&DAT_00007396,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f6b;
        _memset(&DAT_000073d6,0x20,5);
        DAT_000073db = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f8f;
        _memset(&DAT_000073dc,0x30,5);
        _plautogenUNL__b_185 = s_pretrans_tmp_00003359[0];
        _plautogenUNL__b_185_1._0_1_ = s_pretrans_tmp_00003359[1];
        _plautogenUNL__b_185_1._1_1_ = s_pretrans_tmp_00003359[2];
        _plautogenUNL__b_185_1._2_1_ = s_pretrans_tmp_00003359[3];
        _plautogenUNL__b_185_1._3_1_ = s_pretrans_tmp_00003359[4];
        _plautogenUNL__b_185_1._4_1_ = s_pretrans_tmp_00003359[5];
        _plautogenUNL__b_185_1._5_1_ = s_pretrans_tmp_00003359[6];
        _plautogenUNL__b_185_1._6_1_ = s_pretrans_tmp_00003359[7];
        DAT_000073f8 = s_pretrans_tmp_00003359[8];
        DAT_000073f8_1._0_1_ = s_pretrans_tmp_00003359[9];
        DAT_000073f8_1._1_1_ = s_pretrans_tmp_00003359[10];
        DAT_000073f8_1._2_1_ = s_pretrans_tmp_00003359[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fc3;
        _memset(&DAT_000073fc,0x20,0x208);
        DAT_00007604 = s_postrans_tmp_00003366[0];
        DAT_00007604_1._0_1_ = s_postrans_tmp_00003366[1];
        DAT_00007604_1._1_1_ = s_postrans_tmp_00003366[2];
        DAT_00007604_1._2_1_ = s_postrans_tmp_00003366[3];
        DAT_00007604_1._3_1_ = s_postrans_tmp_00003366[4];
        DAT_00007604_1._4_1_ = s_postrans_tmp_00003366[5];
        DAT_00007604_1._5_1_ = s_postrans_tmp_00003366[6];
        DAT_00007604_1._6_1_ = s_postrans_tmp_00003366[7];
        DAT_0000760c = s_postrans_tmp_00003366[8];
        DAT_0000760c_1._0_1_ = s_postrans_tmp_00003366[9];
        DAT_0000760c_1._1_1_ = s_postrans_tmp_00003366[10];
        DAT_0000760c_1._2_1_ = s_postrans_tmp_00003366[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ffe;
        _memset(&DAT_00007610,0x20,0x208);
        DAT_00007818 = s_system_dat_00003373[0];
        DAT_00007818_1._0_1_ = s_system_dat_00003373[1];
        DAT_00007818_1._1_1_ = s_system_dat_00003373[2];
        DAT_00007818_1._2_1_ = s_system_dat_00003373[3];
        DAT_00007818_1._3_1_ = s_system_dat_00003373[4];
        DAT_00007818_1._4_1_ = s_system_dat_00003373[5];
        DAT_00007818_1._5_1_ = s_system_dat_00003373[6];
        DAT_00007818_1._6_1_ = s_system_dat_00003373[7];
        DAT_00007820 = s_system_dat_00003373[8];
        DAT_00007820_1 = s_system_dat_00003373[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x203b;
        _memset(&DAT_00007822,0x20,0x20a);
        DAT_00007a2c = s_archive_dat_0000337e[0];
        DAT_00007a2c_1._0_1_ = s_archive_dat_0000337e[1];
        DAT_00007a2c_1._1_1_ = s_archive_dat_0000337e[2];
        DAT_00007a2c_1._2_1_ = s_archive_dat_0000337e[3];
        DAT_00007a2c_1._3_1_ = s_archive_dat_0000337e[4];
        DAT_00007a2c_1._4_1_ = s_archive_dat_0000337e[5];
        DAT_00007a2c_1._5_1_ = s_archive_dat_0000337e[6];
        DAT_00007a2c_1._6_1_ = s_archive_dat_0000337e[7];
        DAT_00007a34 = s_archive_dat_0000337e[8];
        DAT_00007a34_1 = s_archive_dat_0000337e[9];
        DAT_00007a36 = s_archive_dat_0000337e[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2084;
        _memset(&DAT_00007a37,0x20,0x209);
        DAT_00007c40 = s_final_dat_0000338a[0];
        DAT_00007c40_1._0_1_ = s_final_dat_0000338a[1];
        DAT_00007c40_1._1_1_ = s_final_dat_0000338a[2];
        DAT_00007c40_1._2_1_ = s_final_dat_0000338a[3];
        DAT_00007c40_1._3_1_ = s_final_dat_0000338a[4];
        DAT_00007c40_1._4_1_ = s_final_dat_0000338a[5];
        DAT_00007c40_1._5_1_ = s_final_dat_0000338a[6];
        DAT_00007c40_1._6_1_ = s_final_dat_0000338a[7];
        DAT_00007c48 = s_final_dat_0000338a[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20bf;
        _memset(&DAT_00007c49,0x20,0x20b);
        DAT_00007e54 = s_slautogen_dat_00003394[0];
        DAT_00007e54_1._0_1_ = s_slautogen_dat_00003394[1];
        DAT_00007e54_1._1_1_ = s_slautogen_dat_00003394[2];
        DAT_00007e54_1._2_1_ = s_slautogen_dat_00003394[3];
        DAT_00007e54_1._3_1_ = s_slautogen_dat_00003394[4];
        DAT_00007e54_1._4_1_ = s_slautogen_dat_00003394[5];
        DAT_00007e54_1._5_1_ = s_slautogen_dat_00003394[6];
        DAT_00007e54_1._6_1_ = s_slautogen_dat_00003394[7];
        DAT_00007e5c = s_slautogen_dat_00003394[8];
        DAT_00007e5c_1._0_1_ = s_slautogen_dat_00003394[9];
        DAT_00007e5c_1._1_1_ = s_slautogen_dat_00003394[10];
        DAT_00007e5c_1._2_1_ = s_slautogen_dat_00003394[0xb];
        DAT_00007e60 = s_slautogen_dat_00003394[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2106;
        _memset(&DAT_00007e61,0x20,0x207);
        DAT_00008068 = s_ledger_dat_000033a2[0];
        DAT_00008068_1._0_1_ = s_ledger_dat_000033a2[1];
        DAT_00008068_1._1_1_ = s_ledger_dat_000033a2[2];
        DAT_00008068_1._2_1_ = s_ledger_dat_000033a2[3];
        DAT_00008068_1._3_1_ = s_ledger_dat_000033a2[4];
        DAT_00008068_1._4_1_ = s_ledger_dat_000033a2[5];
        DAT_00008068_1._5_1_ = s_ledger_dat_000033a2[6];
        DAT_00008068_1._6_1_ = s_ledger_dat_000033a2[7];
        DAT_00008070 = s_ledger_dat_000033a2[8];
        DAT_00008070_1 = s_ledger_dat_000033a2[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2143;
        _memset(&DAT_00008072,0x20,0x20a);
        DAT_0000827c = s_posting_dat_000033ad[0];
        DAT_0000827c_1._0_1_ = s_posting_dat_000033ad[1];
        DAT_0000827c_1._1_1_ = s_posting_dat_000033ad[2];
        DAT_0000827c_1._2_1_ = s_posting_dat_000033ad[3];
        DAT_0000827c_1._3_1_ = s_posting_dat_000033ad[4];
        DAT_0000827c_1._4_1_ = s_posting_dat_000033ad[5];
        DAT_0000827c_1._5_1_ = s_posting_dat_000033ad[6];
        DAT_0000827c_1._6_1_ = s_posting_dat_000033ad[7];
        DAT_00008284 = s_posting_dat_000033ad[8];
        DAT_00008284_1 = s_posting_dat_000033ad[9];
        DAT_00008286 = s_posting_dat_000033ad[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x218c;
        _memset(&DAT_00008287,0x20,0x209);
        DAT_00008490 = s_batch_dat_000033b9[0];
        DAT_00008490_1._0_1_ = s_batch_dat_000033b9[1];
        DAT_00008490_1._1_1_ = s_batch_dat_000033b9[2];
        DAT_00008490_1._2_1_ = s_batch_dat_000033b9[3];
        DAT_00008490_1._3_1_ = s_batch_dat_000033b9[4];
        DAT_00008490_1._4_1_ = s_batch_dat_000033b9[5];
        DAT_00008490_1._5_1_ = s_batch_dat_000033b9[6];
        DAT_00008490_1._6_1_ = s_batch_dat_000033b9[7];
        DAT_00008498 = s_batch_dat_000033b9[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21c7;
        _memset(&DAT_00008499,0x20,0x20b);
        DAT_000086a4 = s_postings2irs_dat_000033c3[0];
        DAT_000086a4_1._0_1_ = s_postings2irs_dat_000033c3[1];
        DAT_000086a4_1._1_1_ = s_postings2irs_dat_000033c3[2];
        DAT_000086a4_1._2_1_ = s_postings2irs_dat_000033c3[3];
        DAT_000086a4_1._3_1_ = s_postings2irs_dat_000033c3[4];
        DAT_000086a4_1._4_1_ = s_postings2irs_dat_000033c3[5];
        DAT_000086a4_1._5_1_ = s_postings2irs_dat_000033c3[6];
        DAT_000086a4_1._6_1_ = s_postings2irs_dat_000033c3[7];
        DAT_000086ac = s_postings2irs_dat_000033c3[8];
        DAT_000086ac_1._0_1_ = s_postings2irs_dat_000033c3[9];
        DAT_000086ac_1._1_1_ = s_postings2irs_dat_000033c3[10];
        DAT_000086ac_1._2_1_ = s_postings2irs_dat_000033c3[0xb];
        DAT_000086ac_1._3_1_ = s_postings2irs_dat_000033c3[0xc];
        DAT_000086ac_1._4_1_ = s_postings2irs_dat_000033c3[0xd];
        DAT_000086ac_1._5_1_ = s_postings2irs_dat_000033c3[0xe];
        DAT_000086ac_1._6_1_ = s_postings2irs_dat_000033c3[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2204;
        _memset(&DAT_000086b4,0x20,0x204);
        DAT_000088b8 = s_tmp_stock_dat_000033d4[0];
        DAT_000088b8_1._0_1_ = s_tmp_stock_dat_000033d4[1];
        DAT_000088b8_1._1_1_ = s_tmp_stock_dat_000033d4[2];
        DAT_000088b8_1._2_1_ = s_tmp_stock_dat_000033d4[3];
        DAT_000088b8_1._3_1_ = s_tmp_stock_dat_000033d4[4];
        DAT_000088b8_1._4_1_ = s_tmp_stock_dat_000033d4[5];
        DAT_000088b8_1._5_1_ = s_tmp_stock_dat_000033d4[6];
        DAT_000088b8_1._6_1_ = s_tmp_stock_dat_000033d4[7];
        DAT_000088c0 = s_tmp_stock_dat_000033d4[8];
        DAT_000088c0_1._0_1_ = s_tmp_stock_dat_000033d4[9];
        DAT_000088c0_1._1_1_ = s_tmp_stock_dat_000033d4[10];
        DAT_000088c0_1._2_1_ = s_tmp_stock_dat_000033d4[0xb];
        DAT_000088c4 = s_tmp_stock_dat_000033d4[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x224b;
        _memset(&DAT_000088c5,0x20,0x207);
        DAT_00008acc = s_staudit_dat_000033e2[0];
        DAT_00008acc_1._0_1_ = s_staudit_dat_000033e2[1];
        DAT_00008acc_1._1_1_ = s_staudit_dat_000033e2[2];
        DAT_00008acc_1._2_1_ = s_staudit_dat_000033e2[3];
        DAT_00008acc_1._3_1_ = s_staudit_dat_000033e2[4];
        DAT_00008acc_1._4_1_ = s_staudit_dat_000033e2[5];
        DAT_00008acc_1._5_1_ = s_staudit_dat_000033e2[6];
        DAT_00008acc_1._6_1_ = s_staudit_dat_000033e2[7];
        DAT_00008ad4 = s_staudit_dat_000033e2[8];
        DAT_00008ad4_1 = s_staudit_dat_000033e2[9];
        DAT_00008ad6 = s_staudit_dat_000033e2[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2294;
        _memset(&DAT_00008ad7,0x20,0x209);
        DAT_00008ce0 = s_stockctl_dat_000033ee[0];
        DAT_00008ce0_1._0_1_ = s_stockctl_dat_000033ee[1];
        DAT_00008ce0_1._1_1_ = s_stockctl_dat_000033ee[2];
        DAT_00008ce0_1._2_1_ = s_stockctl_dat_000033ee[3];
        DAT_00008ce0_1._3_1_ = s_stockctl_dat_000033ee[4];
        DAT_00008ce0_1._4_1_ = s_stockctl_dat_000033ee[5];
        DAT_00008ce0_1._5_1_ = s_stockctl_dat_000033ee[6];
        DAT_00008ce0_1._6_1_ = s_stockctl_dat_000033ee[7];
        DAT_00008ce8 = s_stockctl_dat_000033ee[8];
        DAT_00008ce8_1._0_1_ = s_stockctl_dat_000033ee[9];
        DAT_00008ce8_1._1_1_ = s_stockctl_dat_000033ee[10];
        DAT_00008ce8_1._2_1_ = s_stockctl_dat_000033ee[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22cf;
        _memset(&DAT_00008cec,0x20,0x208);
        DAT_00008ef4 = s_salesled_dat_000033fb[0];
        DAT_00008ef4_1._0_1_ = s_salesled_dat_000033fb[1];
        DAT_00008ef4_1._1_1_ = s_salesled_dat_000033fb[2];
        DAT_00008ef4_1._2_1_ = s_salesled_dat_000033fb[3];
        DAT_00008ef4_1._3_1_ = s_salesled_dat_000033fb[4];
        DAT_00008ef4_1._4_1_ = s_salesled_dat_000033fb[5];
        DAT_00008ef4_1._5_1_ = s_salesled_dat_000033fb[6];
        DAT_00008ef4_1._6_1_ = s_salesled_dat_000033fb[7];
        DAT_00008efc = s_salesled_dat_000033fb[8];
        DAT_00008efc_1._0_1_ = s_salesled_dat_000033fb[9];
        DAT_00008efc_1._1_1_ = s_salesled_dat_000033fb[10];
        DAT_00008efc_1._2_1_ = s_salesled_dat_000033fb[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x230a;
        _memset(&DAT_00008f00,0x20,0x208);
        DAT_00009108 = s_value_dat_00003408[0];
        DAT_00009108_1._0_1_ = s_value_dat_00003408[1];
        DAT_00009108_1._1_1_ = s_value_dat_00003408[2];
        DAT_00009108_1._2_1_ = s_value_dat_00003408[3];
        DAT_00009108_1._3_1_ = s_value_dat_00003408[4];
        DAT_00009108_1._4_1_ = s_value_dat_00003408[5];
        DAT_00009108_1._5_1_ = s_value_dat_00003408[6];
        DAT_00009108_1._6_1_ = s_value_dat_00003408[7];
        DAT_00009110 = s_value_dat_00003408[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2345;
        _memset(&DAT_00009111,0x20,0x20b);
        DAT_0000931c = s_delivery_dat_00003412[0];
        DAT_0000931c_1._0_1_ = s_delivery_dat_00003412[1];
        DAT_0000931c_1._1_1_ = s_delivery_dat_00003412[2];
        DAT_0000931c_1._2_1_ = s_delivery_dat_00003412[3];
        DAT_0000931c_1._3_1_ = s_delivery_dat_00003412[4];
        DAT_0000931c_1._4_1_ = s_delivery_dat_00003412[5];
        DAT_0000931c_1._5_1_ = s_delivery_dat_00003412[6];
        DAT_0000931c_1._6_1_ = s_delivery_dat_00003412[7];
        DAT_00009324 = s_delivery_dat_00003412[8];
        DAT_00009324_1._0_1_ = s_delivery_dat_00003412[9];
        DAT_00009324_1._1_1_ = s_delivery_dat_00003412[10];
        DAT_00009324_1._2_1_ = s_delivery_dat_00003412[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2380;
        _memset(&DAT_00009328,0x20,0x208);
        DAT_00009530 = s_analysis_dat_0000341f[0];
        DAT_00009530_1._0_1_ = s_analysis_dat_0000341f[1];
        DAT_00009530_1._1_1_ = s_analysis_dat_0000341f[2];
        DAT_00009530_1._2_1_ = s_analysis_dat_0000341f[3];
        DAT_00009530_1._3_1_ = s_analysis_dat_0000341f[4];
        DAT_00009530_1._4_1_ = s_analysis_dat_0000341f[5];
        DAT_00009530_1._5_1_ = s_analysis_dat_0000341f[6];
        DAT_00009530_1._6_1_ = s_analysis_dat_0000341f[7];
        DAT_00009538 = s_analysis_dat_0000341f[8];
        DAT_00009538_1._0_1_ = s_analysis_dat_0000341f[9];
        DAT_00009538_1._1_1_ = s_analysis_dat_0000341f[10];
        DAT_00009538_1._2_1_ = s_analysis_dat_0000341f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23bb;
        _memset(&DAT_0000953c,0x20,0x208);
        DAT_00009744 = s_invoice_dat_0000342c[0];
        DAT_00009744_1._0_1_ = s_invoice_dat_0000342c[1];
        DAT_00009744_1._1_1_ = s_invoice_dat_0000342c[2];
        DAT_00009744_1._2_1_ = s_invoice_dat_0000342c[3];
        DAT_00009744_1._3_1_ = s_invoice_dat_0000342c[4];
        DAT_00009744_1._4_1_ = s_invoice_dat_0000342c[5];
        DAT_00009744_1._5_1_ = s_invoice_dat_0000342c[6];
        DAT_00009744_1._6_1_ = s_invoice_dat_0000342c[7];
        DAT_0000974c = s_invoice_dat_0000342c[8];
        DAT_0000974c_1 = s_invoice_dat_0000342c[9];
        DAT_0000974e = s_invoice_dat_0000342c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2404;
        _memset(&DAT_0000974f,0x20,0x209);
        DAT_00009958 = s_delinvno_dat_00003438[0];
        DAT_00009958_1._0_1_ = s_delinvno_dat_00003438[1];
        DAT_00009958_1._1_1_ = s_delinvno_dat_00003438[2];
        DAT_00009958_1._2_1_ = s_delinvno_dat_00003438[3];
        DAT_00009958_1._3_1_ = s_delinvno_dat_00003438[4];
        DAT_00009958_1._4_1_ = s_delinvno_dat_00003438[5];
        DAT_00009958_1._5_1_ = s_delinvno_dat_00003438[6];
        DAT_00009958_1._6_1_ = s_delinvno_dat_00003438[7];
        DAT_00009960 = s_delinvno_dat_00003438[8];
        DAT_00009960_1._0_1_ = s_delinvno_dat_00003438[9];
        DAT_00009960_1._1_1_ = s_delinvno_dat_00003438[10];
        DAT_00009960_1._2_1_ = s_delinvno_dat_00003438[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x243f;
        _memset(&DAT_00009964,0x20,0x208);
        DAT_00009b6c = s_openitm2_dat_00003445[0];
        DAT_00009b6c_1._0_1_ = s_openitm2_dat_00003445[1];
        DAT_00009b6c_1._1_1_ = s_openitm2_dat_00003445[2];
        DAT_00009b6c_1._2_1_ = s_openitm2_dat_00003445[3];
        DAT_00009b6c_1._3_1_ = s_openitm2_dat_00003445[4];
        DAT_00009b6c_1._4_1_ = s_openitm2_dat_00003445[5];
        DAT_00009b6c_1._5_1_ = s_openitm2_dat_00003445[6];
        DAT_00009b6c_1._6_1_ = s_openitm2_dat_00003445[7];
        DAT_00009b74 = s_openitm2_dat_00003445[8];
        DAT_00009b74_1._0_1_ = s_openitm2_dat_00003445[9];
        DAT_00009b74_1._1_1_ = s_openitm2_dat_00003445[10];
        DAT_00009b74_1._2_1_ = s_openitm2_dat_00003445[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x247a;
        _memset(&DAT_00009b78,0x20,0x208);
        DAT_00009d80 = s_openitm3_dat_00003452[0];
        DAT_00009d80_1._0_1_ = s_openitm3_dat_00003452[1];
        DAT_00009d80_1._1_1_ = s_openitm3_dat_00003452[2];
        DAT_00009d80_1._2_1_ = s_openitm3_dat_00003452[3];
        DAT_00009d80_1._3_1_ = s_openitm3_dat_00003452[4];
        DAT_00009d80_1._4_1_ = s_openitm3_dat_00003452[5];
        DAT_00009d80_1._5_1_ = s_openitm3_dat_00003452[6];
        DAT_00009d80_1._6_1_ = s_openitm3_dat_00003452[7];
        DAT_00009d88 = s_openitm3_dat_00003452[8];
        DAT_00009d88_1._0_1_ = s_openitm3_dat_00003452[9];
        DAT_00009d88_1._1_1_ = s_openitm3_dat_00003452[10];
        DAT_00009d88_1._2_1_ = s_openitm3_dat_00003452[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24b5;
        _memset(&DAT_00009d8c,0x20,0x208);
        DAT_00009f94 = s_oisort_wrk_0000345f[0];
        DAT_00009f94_1._0_1_ = s_oisort_wrk_0000345f[1];
        DAT_00009f94_1._1_1_ = s_oisort_wrk_0000345f[2];
        DAT_00009f94_1._2_1_ = s_oisort_wrk_0000345f[3];
        DAT_00009f94_1._3_1_ = s_oisort_wrk_0000345f[4];
        DAT_00009f94_1._4_1_ = s_oisort_wrk_0000345f[5];
        DAT_00009f94_1._5_1_ = s_oisort_wrk_0000345f[6];
        DAT_00009f94_1._6_1_ = s_oisort_wrk_0000345f[7];
        DAT_00009f9c = s_oisort_wrk_0000345f[8];
        DAT_00009f9c_1 = s_oisort_wrk_0000345f[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24f2;
        _memset(&DAT_00009f9e,0x20,0x20a);
        DAT_0000a1a8 = s_work_tmp_0000346a[0];
        DAT_0000a1a8_1._0_1_ = s_work_tmp_0000346a[1];
        DAT_0000a1a8_1._1_1_ = s_work_tmp_0000346a[2];
        DAT_0000a1a8_1._2_1_ = s_work_tmp_0000346a[3];
        DAT_0000a1a8_1._3_1_ = s_work_tmp_0000346a[4];
        DAT_0000a1a8_1._4_1_ = s_work_tmp_0000346a[5];
        DAT_0000a1a8_1._5_1_ = s_work_tmp_0000346a[6];
        DAT_0000a1a8_1._6_1_ = s_work_tmp_0000346a[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2521;
        _memset(&DAT_0000a1b0,0x20,0x20c);
        DAT_0000a3bc = s_purchled_dat_00003473[0];
        DAT_0000a3bc_1._0_1_ = s_purchled_dat_00003473[1];
        DAT_0000a3bc_1._1_1_ = s_purchled_dat_00003473[2];
        DAT_0000a3bc_1._2_1_ = s_purchled_dat_00003473[3];
        DAT_0000a3bc_1._3_1_ = s_purchled_dat_00003473[4];
        DAT_0000a3bc_1._4_1_ = s_purchled_dat_00003473[5];
        DAT_0000a3bc_1._5_1_ = s_purchled_dat_00003473[6];
        DAT_0000a3bc_1._6_1_ = s_purchled_dat_00003473[7];
        DAT_0000a3c4 = s_purchled_dat_00003473[8];
        DAT_0000a3c4_1._0_1_ = s_purchled_dat_00003473[9];
        DAT_0000a3c4_1._1_1_ = s_purchled_dat_00003473[10];
        DAT_0000a3c4_1._2_1_ = s_purchled_dat_00003473[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x255c;
        _memset(&DAT_0000a3c8,0x20,0x208);
        DAT_0000a5d0 = s_delfolio_dat_00003480[0];
        DAT_0000a5d0_1._0_1_ = s_delfolio_dat_00003480[1];
        DAT_0000a5d0_1._1_1_ = s_delfolio_dat_00003480[2];
        DAT_0000a5d0_1._2_1_ = s_delfolio_dat_00003480[3];
        DAT_0000a5d0_1._3_1_ = s_delfolio_dat_00003480[4];
        DAT_0000a5d0_1._4_1_ = s_delfolio_dat_00003480[5];
        DAT_0000a5d0_1._5_1_ = s_delfolio_dat_00003480[6];
        DAT_0000a5d0_1._6_1_ = s_delfolio_dat_00003480[7];
        DAT_0000a5d8 = s_delfolio_dat_00003480[8];
        DAT_0000a5d8_1._0_1_ = s_delfolio_dat_00003480[9];
        DAT_0000a5d8_1._1_1_ = s_delfolio_dat_00003480[10];
        DAT_0000a5d8_1._2_1_ = s_delfolio_dat_00003480[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2597;
        _memset(&DAT_0000a5dc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25b4;
        _memset(&DAT_0000a7e4,0x20,0x214);
        DAT_0000a9f8 = s_pinvoice_dat_0000348d[0];
        DAT_0000a9f8_1._0_1_ = s_pinvoice_dat_0000348d[1];
        DAT_0000a9f8_1._1_1_ = s_pinvoice_dat_0000348d[2];
        DAT_0000a9f8_1._2_1_ = s_pinvoice_dat_0000348d[3];
        DAT_0000a9f8_1._3_1_ = s_pinvoice_dat_0000348d[4];
        DAT_0000a9f8_1._4_1_ = s_pinvoice_dat_0000348d[5];
        DAT_0000a9f8_1._5_1_ = s_pinvoice_dat_0000348d[6];
        DAT_0000a9f8_1._6_1_ = s_pinvoice_dat_0000348d[7];
        DAT_0000aa00 = s_pinvoice_dat_0000348d[8];
        DAT_0000aa00_1._0_1_ = s_pinvoice_dat_0000348d[9];
        DAT_0000aa00_1._1_1_ = s_pinvoice_dat_0000348d[10];
        DAT_0000aa00_1._2_1_ = s_pinvoice_dat_0000348d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25ef;
        _memset(&DAT_0000aa04,0x20,0x208);
        DAT_0000ac0c = s_poisort_wrk_0000349a[0];
        DAT_0000ac0c_1._0_1_ = s_poisort_wrk_0000349a[1];
        DAT_0000ac0c_1._1_1_ = s_poisort_wrk_0000349a[2];
        DAT_0000ac0c_1._2_1_ = s_poisort_wrk_0000349a[3];
        DAT_0000ac0c_1._3_1_ = s_poisort_wrk_0000349a[4];
        DAT_0000ac0c_1._4_1_ = s_poisort_wrk_0000349a[5];
        DAT_0000ac0c_1._5_1_ = s_poisort_wrk_0000349a[6];
        DAT_0000ac0c_1._6_1_ = s_poisort_wrk_0000349a[7];
        DAT_0000ac14 = s_poisort_wrk_0000349a[8];
        DAT_0000ac14_1 = s_poisort_wrk_0000349a[9];
        DAT_0000ac16 = s_poisort_wrk_0000349a[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2638;
        _memset(&DAT_0000ac17,0x20,0x209);
        DAT_0000ae20 = s_openitm4_dat_000034a6[0];
        DAT_0000ae20_1._0_1_ = s_openitm4_dat_000034a6[1];
        DAT_0000ae20_1._1_1_ = s_openitm4_dat_000034a6[2];
        DAT_0000ae20_1._2_1_ = s_openitm4_dat_000034a6[3];
        DAT_0000ae20_1._3_1_ = s_openitm4_dat_000034a6[4];
        DAT_0000ae20_1._4_1_ = s_openitm4_dat_000034a6[5];
        DAT_0000ae20_1._5_1_ = s_openitm4_dat_000034a6[6];
        DAT_0000ae20_1._6_1_ = s_openitm4_dat_000034a6[7];
        DAT_0000ae28 = s_openitm4_dat_000034a6[8];
        DAT_0000ae28_1._0_1_ = s_openitm4_dat_000034a6[9];
        DAT_0000ae28_1._1_1_ = s_openitm4_dat_000034a6[10];
        DAT_0000ae28_1._2_1_ = s_openitm4_dat_000034a6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2673;
        _memset(&DAT_0000ae2c,0x20,0x208);
        DAT_0000b034 = s_openitm5_dat_000034b3[0];
        DAT_0000b034_1._0_1_ = s_openitm5_dat_000034b3[1];
        DAT_0000b034_1._1_1_ = s_openitm5_dat_000034b3[2];
        DAT_0000b034_1._2_1_ = s_openitm5_dat_000034b3[3];
        DAT_0000b034_1._3_1_ = s_openitm5_dat_000034b3[4];
        DAT_0000b034_1._4_1_ = s_openitm5_dat_000034b3[5];
        DAT_0000b034_1._5_1_ = s_openitm5_dat_000034b3[6];
        DAT_0000b034_1._6_1_ = s_openitm5_dat_000034b3[7];
        DAT_0000b03c = s_openitm5_dat_000034b3[8];
        DAT_0000b03c_1._0_1_ = s_openitm5_dat_000034b3[9];
        DAT_0000b03c_1._1_1_ = s_openitm5_dat_000034b3[10];
        DAT_0000b03c_1._2_1_ = s_openitm5_dat_000034b3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26ae;
        _memset(&DAT_0000b040,0x20,0x208);
        DAT_0000b248 = s_plautogen_dat_000034c0[0];
        DAT_0000b248_1._0_1_ = s_plautogen_dat_000034c0[1];
        DAT_0000b248_1._1_1_ = s_plautogen_dat_000034c0[2];
        DAT_0000b248_1._2_1_ = s_plautogen_dat_000034c0[3];
        DAT_0000b248_1._3_1_ = s_plautogen_dat_000034c0[4];
        DAT_0000b248_1._4_1_ = s_plautogen_dat_000034c0[5];
        DAT_0000b248_1._5_1_ = s_plautogen_dat_000034c0[6];
        DAT_0000b248_1._6_1_ = s_plautogen_dat_000034c0[7];
        DAT_0000b250 = s_plautogen_dat_000034c0[8];
        DAT_0000b250_1._0_1_ = s_plautogen_dat_000034c0[9];
        DAT_0000b250_1._1_1_ = s_plautogen_dat_000034c0[10];
        DAT_0000b250_1._2_1_ = s_plautogen_dat_000034c0[0xb];
        DAT_0000b254 = s_plautogen_dat_000034c0[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26f5;
        _memset(&DAT_0000b255,0x20,0x207);
        DAT_0000b45c = s_bostkitm_dat_000034ce[0];
        DAT_0000b45c_1._0_1_ = s_bostkitm_dat_000034ce[1];
        DAT_0000b45c_1._1_1_ = s_bostkitm_dat_000034ce[2];
        DAT_0000b45c_1._2_1_ = s_bostkitm_dat_000034ce[3];
        DAT_0000b45c_1._3_1_ = s_bostkitm_dat_000034ce[4];
        DAT_0000b45c_1._4_1_ = s_bostkitm_dat_000034ce[5];
        DAT_0000b45c_1._5_1_ = s_bostkitm_dat_000034ce[6];
        DAT_0000b45c_1._6_1_ = s_bostkitm_dat_000034ce[7];
        DAT_0000b464 = s_bostkitm_dat_000034ce[8];
        DAT_0000b464_1._0_1_ = s_bostkitm_dat_000034ce[9];
        DAT_0000b464_1._1_1_ = s_bostkitm_dat_000034ce[10];
        DAT_0000b464_1._2_1_ = s_bostkitm_dat_000034ce[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2730;
        _memset(&DAT_0000b468,0x20,0x208);
        DAT_0000b670 = s_pay_dat_000034db[0];
        DAT_0000b670_1._0_1_ = s_pay_dat_000034db[1];
        DAT_0000b670_1._1_1_ = s_pay_dat_000034db[2];
        DAT_0000b670_1._2_1_ = s_pay_dat_000034db[3];
        DAT_0000b674 = s_pay_dat_000034db[4];
        DAT_0000b674_1 = s_pay_dat_000034db[5];
        DAT_0000b676 = s_pay_dat_000034db[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2777;
        _memset(&DAT_0000b677,0x20,0x20d);
        DAT_0000b884 = s_cheque_dat_000034e3[0];
        DAT_0000b884_1._0_1_ = s_cheque_dat_000034e3[1];
        DAT_0000b884_1._1_1_ = s_cheque_dat_000034e3[2];
        DAT_0000b884_1._2_1_ = s_cheque_dat_000034e3[3];
        DAT_0000b884_1._3_1_ = s_cheque_dat_000034e3[4];
        DAT_0000b884_1._4_1_ = s_cheque_dat_000034e3[5];
        DAT_0000b884_1._5_1_ = s_cheque_dat_000034e3[6];
        DAT_0000b884_1._6_1_ = s_cheque_dat_000034e3[7];
        DAT_0000b88c = s_cheque_dat_000034e3[8];
        DAT_0000b88c_1 = s_cheque_dat_000034e3[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27b4;
        _memset(&DAT_0000b88e,0x20,0x20a);
        DAT_0000ba98 = s_irsacnts_dat_000034ee[0];
        DAT_0000ba98_1._0_1_ = s_irsacnts_dat_000034ee[1];
        DAT_0000ba98_1._1_1_ = s_irsacnts_dat_000034ee[2];
        DAT_0000ba98_1._2_1_ = s_irsacnts_dat_000034ee[3];
        DAT_0000ba98_1._3_1_ = s_irsacnts_dat_000034ee[4];
        DAT_0000ba98_1._4_1_ = s_irsacnts_dat_000034ee[5];
        DAT_0000ba98_1._5_1_ = s_irsacnts_dat_000034ee[6];
        DAT_0000ba98_1._6_1_ = s_irsacnts_dat_000034ee[7];
        DAT_0000baa0 = s_irsacnts_dat_000034ee[8];
        DAT_0000baa0_1._0_1_ = s_irsacnts_dat_000034ee[9];
        DAT_0000baa0_1._1_1_ = s_irsacnts_dat_000034ee[10];
        DAT_0000baa0_1._2_1_ = s_irsacnts_dat_000034ee[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27ef;
        _memset(&DAT_0000baa4,0x20,0x208);
        DAT_0000bcac = s_irsdflt_dat_000034fb[0];
        DAT_0000bcac_1._0_1_ = s_irsdflt_dat_000034fb[1];
        DAT_0000bcac_1._1_1_ = s_irsdflt_dat_000034fb[2];
        DAT_0000bcac_1._2_1_ = s_irsdflt_dat_000034fb[3];
        DAT_0000bcac_1._3_1_ = s_irsdflt_dat_000034fb[4];
        DAT_0000bcac_1._4_1_ = s_irsdflt_dat_000034fb[5];
        DAT_0000bcac_1._5_1_ = s_irsdflt_dat_000034fb[6];
        DAT_0000bcac_1._6_1_ = s_irsdflt_dat_000034fb[7];
        DAT_0000bcb4 = s_irsdflt_dat_000034fb[8];
        DAT_0000bcb4_1 = s_irsdflt_dat_000034fb[9];
        DAT_0000bcb6 = s_irsdflt_dat_000034fb[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2838;
        _memset(&DAT_0000bcb7,0x20,0x209);
        DAT_0000bec0 = s_irspost_dat_00003507[0];
        DAT_0000bec0_1._0_1_ = s_irspost_dat_00003507[1];
        DAT_0000bec0_1._1_1_ = s_irspost_dat_00003507[2];
        DAT_0000bec0_1._2_1_ = s_irspost_dat_00003507[3];
        DAT_0000bec0_1._3_1_ = s_irspost_dat_00003507[4];
        DAT_0000bec0_1._4_1_ = s_irspost_dat_00003507[5];
        DAT_0000bec0_1._5_1_ = s_irspost_dat_00003507[6];
        DAT_0000bec0_1._6_1_ = s_irspost_dat_00003507[7];
        DAT_0000bec8 = s_irspost_dat_00003507[8];
        DAT_0000bec8_1 = s_irspost_dat_00003507[9];
        DAT_0000beca = s_irspost_dat_00003507[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2881;
        _memset(&DAT_0000becb,0x20,0x209);
        DAT_0000c0d4 = s_irsfinal_dat_00003513[0];
        DAT_0000c0d4_1._0_1_ = s_irsfinal_dat_00003513[1];
        DAT_0000c0d4_1._1_1_ = s_irsfinal_dat_00003513[2];
        DAT_0000c0d4_1._2_1_ = s_irsfinal_dat_00003513[3];
        DAT_0000c0d4_1._3_1_ = s_irsfinal_dat_00003513[4];
        DAT_0000c0d4_1._4_1_ = s_irsfinal_dat_00003513[5];
        DAT_0000c0d4_1._5_1_ = s_irsfinal_dat_00003513[6];
        DAT_0000c0d4_1._6_1_ = s_irsfinal_dat_00003513[7];
        DAT_0000c0dc = s_irsfinal_dat_00003513[8];
        DAT_0000c0dc_1._0_1_ = s_irsfinal_dat_00003513[9];
        DAT_0000c0dc_1._1_1_ = s_irsfinal_dat_00003513[10];
        DAT_0000c0dc_1._2_1_ = s_irsfinal_dat_00003513[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28bc;
        _memset(&DAT_0000c0e0,0x20,0x208);
        DAT_0000c2e8 = s_postsort_dat_00003520[0];
        DAT_0000c2e8_1._0_1_ = s_postsort_dat_00003520[1];
        DAT_0000c2e8_1._1_1_ = s_postsort_dat_00003520[2];
        DAT_0000c2e8_1._2_1_ = s_postsort_dat_00003520[3];
        DAT_0000c2e8_1._3_1_ = s_postsort_dat_00003520[4];
        DAT_0000c2e8_1._4_1_ = s_postsort_dat_00003520[5];
        DAT_0000c2e8_1._5_1_ = s_postsort_dat_00003520[6];
        DAT_0000c2e8_1._6_1_ = s_postsort_dat_00003520[7];
        DAT_0000c2f0 = s_postsort_dat_00003520[8];
        DAT_0000c2f0_1._0_1_ = s_postsort_dat_00003520[9];
        DAT_0000c2f0_1._1_1_ = s_postsort_dat_00003520[10];
        DAT_0000c2f0_1._2_1_ = s_postsort_dat_00003520[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28f7;
        _memset(&DAT_0000c2f4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x290a;
        _cob_move(&_c_23,&_plautogenUNL__f_228);
        DAT_0000c4fe = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2927;
        _memset(&_plautogenUNL__b_230,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2941;
        _memset(&DAT_0000c518,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x295b;
        _memset(&DAT_0000c51b,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2973;
        _memcpy(&_plautogenUNL__b_238,"SY003 Problem reading plautogen file = ",0x27);
        DAT_0000c557 = s_SYS06_Write_error_on__seq_file_00003555[0];
        DAT_0000c557_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003555[1];
        DAT_0000c557_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003555[2];
        DAT_0000c557_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003555[3];
        DAT_0000c557_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003555[4];
        DAT_0000c557_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003555[5];
        DAT_0000c557_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003555[6];
        DAT_0000c557_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003555[7];
        DAT_0000c55f = s_SYS06_Write_error_on__seq_file_00003555[8];
        DAT_0000c55f_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003555[9];
        DAT_0000c55f_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003555[10];
        DAT_0000c55f_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003555[0xb];
        DAT_0000c55f_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003555[0xc];
        DAT_0000c55f_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003555[0xd];
        DAT_0000c55f_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003555[0xe];
        DAT_0000c55f_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003555[0xf];
        DAT_0000c567 = s_SYS06_Write_error_on__seq_file_00003555[0x10];
        DAT_0000c567_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x11];
        DAT_0000c567_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x12];
        DAT_0000c567_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x13];
        DAT_0000c567_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x14];
        DAT_0000c567_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x15];
        DAT_0000c567_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x16];
        DAT_0000c567_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x17];
        DAT_0000c56f = s_SYS06_Write_error_on__seq_file_00003555[0x18];
        DAT_0000c56f_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x19];
        DAT_0000c56f_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x1a];
        DAT_0000c56f_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x1b];
        DAT_0000c573 = s_SYS06_Write_error_on__seq_file_00003555[0x1c];
        DAT_0000c573_1 = s_SYS06_Write_error_on__seq_file_00003555[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29d3;
        _memcpy(&DAT_0000c575,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000c598 = s_SY008_Note_message___Hit_return_00003598[0];
        DAT_0000c598_1._0_1_ = s_SY008_Note_message___Hit_return_00003598[1];
        DAT_0000c598_1._1_1_ = s_SY008_Note_message___Hit_return_00003598[2];
        DAT_0000c598_1._2_1_ = s_SY008_Note_message___Hit_return_00003598[3];
        DAT_0000c598_1._3_1_ = s_SY008_Note_message___Hit_return_00003598[4];
        DAT_0000c598_1._4_1_ = s_SY008_Note_message___Hit_return_00003598[5];
        DAT_0000c598_1._5_1_ = s_SY008_Note_message___Hit_return_00003598[6];
        DAT_0000c598_1._6_1_ = s_SY008_Note_message___Hit_return_00003598[7];
        DAT_0000c5a0 = s_SY008_Note_message___Hit_return_00003598[8];
        DAT_0000c5a0_1._0_1_ = s_SY008_Note_message___Hit_return_00003598[9];
        DAT_0000c5a0_1._1_1_ = s_SY008_Note_message___Hit_return_00003598[10];
        DAT_0000c5a0_1._2_1_ = s_SY008_Note_message___Hit_return_00003598[0xb];
        DAT_0000c5a0_1._3_1_ = s_SY008_Note_message___Hit_return_00003598[0xc];
        DAT_0000c5a0_1._4_1_ = s_SY008_Note_message___Hit_return_00003598[0xd];
        DAT_0000c5a0_1._5_1_ = s_SY008_Note_message___Hit_return_00003598[0xe];
        DAT_0000c5a0_1._6_1_ = s_SY008_Note_message___Hit_return_00003598[0xf];
        DAT_0000c5a8 = s_SY008_Note_message___Hit_return_00003598[0x10];
        DAT_0000c5a8_1._0_1_ = s_SY008_Note_message___Hit_return_00003598[0x11];
        DAT_0000c5a8_1._1_1_ = s_SY008_Note_message___Hit_return_00003598[0x12];
        DAT_0000c5a8_1._2_1_ = s_SY008_Note_message___Hit_return_00003598[0x13];
        DAT_0000c5a8_1._3_1_ = s_SY008_Note_message___Hit_return_00003598[0x14];
        DAT_0000c5a8_1._4_1_ = s_SY008_Note_message___Hit_return_00003598[0x15];
        DAT_0000c5a8_1._5_1_ = s_SY008_Note_message___Hit_return_00003598[0x16];
        DAT_0000c5a8_1._6_1_ = s_SY008_Note_message___Hit_return_00003598[0x17];
        DAT_0000c5b0 = s_SY008_Note_message___Hit_return_00003598[0x18];
        DAT_0000c5b0_1._0_1_ = s_SY008_Note_message___Hit_return_00003598[0x19];
        DAT_0000c5b0_1._1_1_ = s_SY008_Note_message___Hit_return_00003598[0x1a];
        DAT_0000c5b0_1._2_1_ = s_SY008_Note_message___Hit_return_00003598[0x1b];
        DAT_0000c5b4 = s_SY008_Note_message___Hit_return_00003598[0x1c];
        DAT_0000c5b4_1 = s_SY008_Note_message___Hit_return_00003598[0x1d];
        DAT_0000c5b6 = s_SY008_Note_message___Hit_return_00003598[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a42;
        _memcpy(&DAT_0000c5b7,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a58;
        _memset(&_plautogenUNL__b_244,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a72;
        _cob_file_malloc(&_plautogenUNL__h_AGEN_INVOICE_FILE,&_plautogenUNL__k_AGEN_INVOICE_FILE,1,0
                        );
        *_plautogenUNL__k_AGEN_INVOICE_FILE = &_plautogenUNL__f_18;
        *(undefined4 *)((long)_plautogenUNL__k_AGEN_INVOICE_FILE + 0xc) = 0;
        *(undefined4 *)((long)_plautogenUNL__k_AGEN_INVOICE_FILE + 0x1c) = 0;
        *_plautogenUNL__h_AGEN_INVOICE_FILE = "Agen-Invoice-File";
        _plautogenUNL__h_AGEN_INVOICE_FILE[1] = &_plautogenUNL__h_AGEN_INVOICE_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ad8;
        _memset(&_plautogenUNL__h_AGEN_INVOICE_FILE_status,0x30,2);
        _plautogenUNL__h_AGEN_INVOICE_FILE[2] = &_plautogenUNL__f_217;
        _plautogenUNL__h_AGEN_INVOICE_FILE[3] = &_plautogenUNL__f_27;
        _plautogenUNL__h_AGEN_INVOICE_FILE[4] = 0;
        _plautogenUNL__h_AGEN_INVOICE_FILE[10] = 100;
        _plautogenUNL__h_AGEN_INVOICE_FILE[0xb] = 100;
        _plautogenUNL__h_AGEN_INVOICE_FILE[6] = 0;
        *(undefined1 *)((long)_plautogenUNL__h_AGEN_INVOICE_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_plautogenUNL__h_AGEN_INVOICE_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_plautogenUNL__h_AGEN_INVOICE_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_plautogenUNL__h_AGEN_INVOICE_FILE + 0x6f) = 0;
        *(undefined1 *)(_plautogenUNL__h_AGEN_INVOICE_FILE + 0xe) = 0;
        *(undefined1 *)((long)_plautogenUNL__h_AGEN_INVOICE_FILE + 0x7c) = 0;
        *(undefined1 *)(_plautogenUNL__h_AGEN_INVOICE_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b99;
        _cob_file_malloc(&_plautogenUNL__h_PLAUTOGEN_FILE_SEQ,0,0);
        *_plautogenUNL__h_PLAUTOGEN_FILE_SEQ = "plautogen-File-Seq";
        _plautogenUNL__h_PLAUTOGEN_FILE_SEQ[1] = &_plautogenUNL__h_PLAUTOGEN_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bd2;
        _memset(&_plautogenUNL__h_PLAUTOGEN_FILE_SEQ_status,0x30,2);
        _plautogenUNL__h_PLAUTOGEN_FILE_SEQ[2] = &_c_24;
        _plautogenUNL__h_PLAUTOGEN_FILE_SEQ[3] = &_plautogenUNL__f_93;
        _plautogenUNL__h_PLAUTOGEN_FILE_SEQ[4] = 0;
        _plautogenUNL__h_PLAUTOGEN_FILE_SEQ[10] = 100;
        _plautogenUNL__h_PLAUTOGEN_FILE_SEQ[0xb] = 3000;
        _plautogenUNL__h_PLAUTOGEN_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_plautogenUNL__h_PLAUTOGEN_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_plautogenUNL__h_PLAUTOGEN_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_plautogenUNL__h_PLAUTOGEN_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_plautogenUNL__h_PLAUTOGEN_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_plautogenUNL__h_PLAUTOGEN_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_plautogenUNL__h_PLAUTOGEN_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_plautogenUNL__h_PLAUTOGEN_FILE_SEQ + 0xf) = 1;
        _plautogenUNL__initialized = 1;
      }
      *(int *)(_plautogenUNL__module + 0x60) = *(int *)(_plautogenUNL__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_plautogenUNL__f_98);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_plautogenUNL__f_97);
        if ((_plautogenUNL__b_98 == ' ') || (_plautogenUNL__b_97 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_plautogenUNL__f_243,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_plautogenUNL__f_242,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_plautogenUNL__f_106,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dca;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_plautogenUNL__b_2);
        }
        if ((_plautogenUNL__b_98 == '\\') || (_plautogenUNL__b_98 == '/')) {
          _plautogenUNL__b_96 = _plautogenUNL__b_98;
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
// Function: _plautogenUNL_module_init
// Address:  00002dd0
// ========================================

void _plautogenUNL_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "plautogenUNL";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:23";
  *(char **)(param_1 + 0x20) = "plautogenUNL.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dab3;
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
