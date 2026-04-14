// Ghidra decompiled output for: common_irsnominalUNL.dylib
// Decompiled at: Mon Apr 06 13:09:39 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irsnominalUNL.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irsnominalUNL
// Address:  00000710
// ========================================

void _irsnominalUNL(void)

{
  _irsnominalUNL_(0);
  return;
}


// ========================================
// Function: _irsnominalUNL_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irsnominalUNL_(int param_1)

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
        if (_irsnominalUNL__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d9f;
        }
        if ((_irsnominalUNL__module != 0) && (*(int *)(_irsnominalUNL__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dd6;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2cf9;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irsnominalUNL__h_NOMINAL_LEDGER + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d20;
          _cob_close(_irsnominalUNL__h_NOMINAL_LEDGER,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d33;
        _cob_file_free(&_irsnominalUNL__h_NOMINAL_LEDGER,&_irsnominalUNL__k_NOMINAL_LEDGER);
        if (*(char *)((long)_irsnominalUNL__h_IRSNOMINAL_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d5a;
          _cob_close(_irsnominalUNL__h_IRSNOMINAL_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d6a;
        _cob_file_free(&_irsnominalUNL__h_IRSNOMINAL_FILE_SEQ,0);
        __irsnominalUNL__call_ACAS__Sysout = 0;
        _irsnominalUNL__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d8b;
        _cob_module_free(&_irsnominalUNL__module);
        _irsnominalUNL__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_irsnominalUNL__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_irsnominalUNL__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_irsnominalUNL__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _irsnominalUNL_module_init(_irsnominalUNL__module);
        *(undefined8 *)(_irsnominalUNL__module + 0x38) = 0;
        *(undefined **)(_irsnominalUNL__module + 0x40) = &_irsnominalUNL__f_200;
        *(undefined8 *)(_irsnominalUNL__module + 0x48) = 0;
        *(undefined8 *)(_irsnominalUNL__module + 0x98) = 0;
        *(undefined8 *)(_irsnominalUNL__module + 0xa0) = 0;
        *(undefined8 *)(_irsnominalUNL__module + 0xa8) = 0;
        *(undefined8 *)(_irsnominalUNL__module + 0xb0) = 0;
        *(undefined8 *)(_irsnominalUNL__module + 0xc0) = 0;
        *(undefined8 *)(_irsnominalUNL__module + 0xb8) = 0;
        *(undefined8 *)(_irsnominalUNL__module + 200) = 0;
        *(undefined8 *)(_irsnominalUNL__module + 0xd0) = 0;
        *(undefined8 *)(_irsnominalUNL__module + 0xd8) = 0;
        *(undefined8 *)(_irsnominalUNL__module + 0xe0) = 0;
        *(undefined8 *)(_irsnominalUNL__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_irsnominalUNL__module);
        _irsnominalUNL__b_2 = 0;
        _irsnominalUNL__b_50 = s_irsnominalUNL__3_02_00__00003350[0];
        _irsnominalUNL__b_50_1._0_1_ = s_irsnominalUNL__3_02_00__00003350[1];
        _irsnominalUNL__b_50_1._1_1_ = s_irsnominalUNL__3_02_00__00003350[2];
        _irsnominalUNL__b_50_1._2_1_ = s_irsnominalUNL__3_02_00__00003350[3];
        _irsnominalUNL__b_50_1._3_1_ = s_irsnominalUNL__3_02_00__00003350[4];
        _irsnominalUNL__b_50_1._4_1_ = s_irsnominalUNL__3_02_00__00003350[5];
        _irsnominalUNL__b_50_1._5_1_ = s_irsnominalUNL__3_02_00__00003350[6];
        _irsnominalUNL__b_50_1._6_1_ = s_irsnominalUNL__3_02_00__00003350[7];
        DAT_00005568 = s_irsnominalUNL__3_02_00__00003350[8];
        DAT_00005568_1._0_1_ = s_irsnominalUNL__3_02_00__00003350[9];
        DAT_00005568_1._1_1_ = s_irsnominalUNL__3_02_00__00003350[10];
        DAT_00005568_1._2_1_ = s_irsnominalUNL__3_02_00__00003350[0xb];
        DAT_00005568_1._3_1_ = s_irsnominalUNL__3_02_00__00003350[0xc];
        DAT_00005568_1._4_1_ = s_irsnominalUNL__3_02_00__00003350[0xd];
        DAT_00005568_1._5_1_ = s_irsnominalUNL__3_02_00__00003350[0xe];
        DAT_00005568_1._6_1_ = s_irsnominalUNL__3_02_00__00003350[0xf];
        DAT_00005570 = s_irsnominalUNL__3_02_00__00003350[0x10];
        DAT_00005570_1._0_1_ = s_irsnominalUNL__3_02_00__00003350[0x11];
        DAT_00005570_1._1_1_ = s_irsnominalUNL__3_02_00__00003350[0x12];
        DAT_00005570_1._2_1_ = s_irsnominalUNL__3_02_00__00003350[0x13];
        DAT_00005574 = s_irsnominalUNL__3_02_00__00003350[0x14];
        DAT_00005574_1 = s_irsnominalUNL__3_02_00__00003350[0x15];
        DAT_00005576 = s_irsnominalUNL__3_02_00__00003350[0x16];
        _irsnominalUNL__b_51 = 0;
        _irsnominalUNL__b_52 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c52;
        _memset(&_irsnominalUNL__b_53,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c68;
        _memset(&_irsnominalUNL__b_54,0x20,500);
        _irsnominalUNL__b_55 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c85;
        _memset(&_irsnominalUNL__b_56,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c9b;
        _memset(&_irsnominalUNL__b_58,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cb1;
        _memset(&_irsnominalUNL__b_59,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ccb;
        _memset(&DAT_00005fe4,0x30,4);
        DAT_00005fe8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ce8;
        _memset(&_irsnominalUNL__b_63,0x20,0xa0);
        _irsnominalUNL__b_64 = 0x31;
        DAT_00006091 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d10;
        _memset(&DAT_00006092,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d26;
        _memset(&_irsnominalUNL__b_70,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d3d;
        _memset(&DAT_000060a3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d57;
        _memset(&DAT_000060a7,0x30,2);
        DAT_000060a9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d78;
        _memset(&DAT_000060aa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d92;
        _memset(&DAT_000060b2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1daf;
        _memset(&DAT_000062bf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1dcc;
        _memset(&DAT_000064cc,0x20,0x16);
        DAT_000064e2 = 0x20;
        DAT_000064e3 = 0x30;
        DAT_000064e4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1dfe;
        _memset(&DAT_000064e5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e1b;
        _memset(&DAT_000064e8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e38;
        _memset(&DAT_000064ed,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e55;
        _memset(&DAT_000066ed,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e72;
        _memset(&DAT_000066f2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e8f;
        _memset(&DAT_00006732,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eac;
        _memset(&DAT_00006819,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ec9;
        _memset(&DAT_0000681b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ee6;
        _memset(&DAT_00006822,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f03;
        _memset(&DAT_0000682e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f20;
        _memset(&DAT_0000683a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f3d;
        _memset(&DAT_00006846,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f5a;
        _memset(&DAT_00006866,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f77;
        _memset(&DAT_000068a6,0x20,5);
        DAT_000068ab = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f9b;
        _memset(&DAT_000068ac,0x30,5);
        _irsnominalUNL__b_141 = s_pretrans_tmp_00003368[0];
        _irsnominalUNL__b_141_1._0_1_ = s_pretrans_tmp_00003368[1];
        _irsnominalUNL__b_141_1._1_1_ = s_pretrans_tmp_00003368[2];
        _irsnominalUNL__b_141_1._2_1_ = s_pretrans_tmp_00003368[3];
        _irsnominalUNL__b_141_1._3_1_ = s_pretrans_tmp_00003368[4];
        _irsnominalUNL__b_141_1._4_1_ = s_pretrans_tmp_00003368[5];
        _irsnominalUNL__b_141_1._5_1_ = s_pretrans_tmp_00003368[6];
        _irsnominalUNL__b_141_1._6_1_ = s_pretrans_tmp_00003368[7];
        DAT_000068c8 = s_pretrans_tmp_00003368[8];
        DAT_000068c8_1._0_1_ = s_pretrans_tmp_00003368[9];
        DAT_000068c8_1._1_1_ = s_pretrans_tmp_00003368[10];
        DAT_000068c8_1._2_1_ = s_pretrans_tmp_00003368[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fcf;
        _memset(&DAT_000068cc,0x20,0x208);
        DAT_00006ad4 = s_postrans_tmp_00003375[0];
        DAT_00006ad4_1._0_1_ = s_postrans_tmp_00003375[1];
        DAT_00006ad4_1._1_1_ = s_postrans_tmp_00003375[2];
        DAT_00006ad4_1._2_1_ = s_postrans_tmp_00003375[3];
        DAT_00006ad4_1._3_1_ = s_postrans_tmp_00003375[4];
        DAT_00006ad4_1._4_1_ = s_postrans_tmp_00003375[5];
        DAT_00006ad4_1._5_1_ = s_postrans_tmp_00003375[6];
        DAT_00006ad4_1._6_1_ = s_postrans_tmp_00003375[7];
        DAT_00006adc = s_postrans_tmp_00003375[8];
        DAT_00006adc_1._0_1_ = s_postrans_tmp_00003375[9];
        DAT_00006adc_1._1_1_ = s_postrans_tmp_00003375[10];
        DAT_00006adc_1._2_1_ = s_postrans_tmp_00003375[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x200a;
        _memset(&DAT_00006ae0,0x20,0x208);
        DAT_00006ce8 = s_system_dat_00003382[0];
        DAT_00006ce8_1._0_1_ = s_system_dat_00003382[1];
        DAT_00006ce8_1._1_1_ = s_system_dat_00003382[2];
        DAT_00006ce8_1._2_1_ = s_system_dat_00003382[3];
        DAT_00006ce8_1._3_1_ = s_system_dat_00003382[4];
        DAT_00006ce8_1._4_1_ = s_system_dat_00003382[5];
        DAT_00006ce8_1._5_1_ = s_system_dat_00003382[6];
        DAT_00006ce8_1._6_1_ = s_system_dat_00003382[7];
        DAT_00006cf0 = s_system_dat_00003382[8];
        DAT_00006cf0_1 = s_system_dat_00003382[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2047;
        _memset(&DAT_00006cf2,0x20,0x20a);
        DAT_00006efc = s_archive_dat_0000338d[0];
        DAT_00006efc_1._0_1_ = s_archive_dat_0000338d[1];
        DAT_00006efc_1._1_1_ = s_archive_dat_0000338d[2];
        DAT_00006efc_1._2_1_ = s_archive_dat_0000338d[3];
        DAT_00006efc_1._3_1_ = s_archive_dat_0000338d[4];
        DAT_00006efc_1._4_1_ = s_archive_dat_0000338d[5];
        DAT_00006efc_1._5_1_ = s_archive_dat_0000338d[6];
        DAT_00006efc_1._6_1_ = s_archive_dat_0000338d[7];
        DAT_00006f04 = s_archive_dat_0000338d[8];
        DAT_00006f04_1 = s_archive_dat_0000338d[9];
        DAT_00006f06 = s_archive_dat_0000338d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2090;
        _memset(&DAT_00006f07,0x20,0x209);
        DAT_00007110 = s_final_dat_00003399[0];
        DAT_00007110_1._0_1_ = s_final_dat_00003399[1];
        DAT_00007110_1._1_1_ = s_final_dat_00003399[2];
        DAT_00007110_1._2_1_ = s_final_dat_00003399[3];
        DAT_00007110_1._3_1_ = s_final_dat_00003399[4];
        DAT_00007110_1._4_1_ = s_final_dat_00003399[5];
        DAT_00007110_1._5_1_ = s_final_dat_00003399[6];
        DAT_00007110_1._6_1_ = s_final_dat_00003399[7];
        DAT_00007118 = s_final_dat_00003399[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20cb;
        _memset(&DAT_00007119,0x20,0x20b);
        DAT_00007324 = s_slautogen_dat_000033a3[0];
        DAT_00007324_1._0_1_ = s_slautogen_dat_000033a3[1];
        DAT_00007324_1._1_1_ = s_slautogen_dat_000033a3[2];
        DAT_00007324_1._2_1_ = s_slautogen_dat_000033a3[3];
        DAT_00007324_1._3_1_ = s_slautogen_dat_000033a3[4];
        DAT_00007324_1._4_1_ = s_slautogen_dat_000033a3[5];
        DAT_00007324_1._5_1_ = s_slautogen_dat_000033a3[6];
        DAT_00007324_1._6_1_ = s_slautogen_dat_000033a3[7];
        DAT_0000732c = s_slautogen_dat_000033a3[8];
        DAT_0000732c_1._0_1_ = s_slautogen_dat_000033a3[9];
        DAT_0000732c_1._1_1_ = s_slautogen_dat_000033a3[10];
        DAT_0000732c_1._2_1_ = s_slautogen_dat_000033a3[0xb];
        DAT_00007330 = s_slautogen_dat_000033a3[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2112;
        _memset(&DAT_00007331,0x20,0x207);
        DAT_00007538 = s_ledger_dat_000033b1[0];
        DAT_00007538_1._0_1_ = s_ledger_dat_000033b1[1];
        DAT_00007538_1._1_1_ = s_ledger_dat_000033b1[2];
        DAT_00007538_1._2_1_ = s_ledger_dat_000033b1[3];
        DAT_00007538_1._3_1_ = s_ledger_dat_000033b1[4];
        DAT_00007538_1._4_1_ = s_ledger_dat_000033b1[5];
        DAT_00007538_1._5_1_ = s_ledger_dat_000033b1[6];
        DAT_00007538_1._6_1_ = s_ledger_dat_000033b1[7];
        DAT_00007540 = s_ledger_dat_000033b1[8];
        DAT_00007540_1 = s_ledger_dat_000033b1[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x214f;
        _memset(&DAT_00007542,0x20,0x20a);
        DAT_0000774c = s_posting_dat_000033bc[0];
        DAT_0000774c_1._0_1_ = s_posting_dat_000033bc[1];
        DAT_0000774c_1._1_1_ = s_posting_dat_000033bc[2];
        DAT_0000774c_1._2_1_ = s_posting_dat_000033bc[3];
        DAT_0000774c_1._3_1_ = s_posting_dat_000033bc[4];
        DAT_0000774c_1._4_1_ = s_posting_dat_000033bc[5];
        DAT_0000774c_1._5_1_ = s_posting_dat_000033bc[6];
        DAT_0000774c_1._6_1_ = s_posting_dat_000033bc[7];
        DAT_00007754 = s_posting_dat_000033bc[8];
        DAT_00007754_1 = s_posting_dat_000033bc[9];
        DAT_00007756 = s_posting_dat_000033bc[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2198;
        _memset(&DAT_00007757,0x20,0x209);
        DAT_00007960 = s_batch_dat_000033c8[0];
        DAT_00007960_1._0_1_ = s_batch_dat_000033c8[1];
        DAT_00007960_1._1_1_ = s_batch_dat_000033c8[2];
        DAT_00007960_1._2_1_ = s_batch_dat_000033c8[3];
        DAT_00007960_1._3_1_ = s_batch_dat_000033c8[4];
        DAT_00007960_1._4_1_ = s_batch_dat_000033c8[5];
        DAT_00007960_1._5_1_ = s_batch_dat_000033c8[6];
        DAT_00007960_1._6_1_ = s_batch_dat_000033c8[7];
        DAT_00007968 = s_batch_dat_000033c8[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21d3;
        _memset(&DAT_00007969,0x20,0x20b);
        DAT_00007b74 = s_postings2irs_dat_000033d2[0];
        DAT_00007b74_1._0_1_ = s_postings2irs_dat_000033d2[1];
        DAT_00007b74_1._1_1_ = s_postings2irs_dat_000033d2[2];
        DAT_00007b74_1._2_1_ = s_postings2irs_dat_000033d2[3];
        DAT_00007b74_1._3_1_ = s_postings2irs_dat_000033d2[4];
        DAT_00007b74_1._4_1_ = s_postings2irs_dat_000033d2[5];
        DAT_00007b74_1._5_1_ = s_postings2irs_dat_000033d2[6];
        DAT_00007b74_1._6_1_ = s_postings2irs_dat_000033d2[7];
        DAT_00007b7c = s_postings2irs_dat_000033d2[8];
        DAT_00007b7c_1._0_1_ = s_postings2irs_dat_000033d2[9];
        DAT_00007b7c_1._1_1_ = s_postings2irs_dat_000033d2[10];
        DAT_00007b7c_1._2_1_ = s_postings2irs_dat_000033d2[0xb];
        DAT_00007b7c_1._3_1_ = s_postings2irs_dat_000033d2[0xc];
        DAT_00007b7c_1._4_1_ = s_postings2irs_dat_000033d2[0xd];
        DAT_00007b7c_1._5_1_ = s_postings2irs_dat_000033d2[0xe];
        DAT_00007b7c_1._6_1_ = s_postings2irs_dat_000033d2[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2210;
        _memset(&DAT_00007b84,0x20,0x204);
        DAT_00007d88 = s_tmp_stock_dat_000033e3[0];
        DAT_00007d88_1._0_1_ = s_tmp_stock_dat_000033e3[1];
        DAT_00007d88_1._1_1_ = s_tmp_stock_dat_000033e3[2];
        DAT_00007d88_1._2_1_ = s_tmp_stock_dat_000033e3[3];
        DAT_00007d88_1._3_1_ = s_tmp_stock_dat_000033e3[4];
        DAT_00007d88_1._4_1_ = s_tmp_stock_dat_000033e3[5];
        DAT_00007d88_1._5_1_ = s_tmp_stock_dat_000033e3[6];
        DAT_00007d88_1._6_1_ = s_tmp_stock_dat_000033e3[7];
        DAT_00007d90 = s_tmp_stock_dat_000033e3[8];
        DAT_00007d90_1._0_1_ = s_tmp_stock_dat_000033e3[9];
        DAT_00007d90_1._1_1_ = s_tmp_stock_dat_000033e3[10];
        DAT_00007d90_1._2_1_ = s_tmp_stock_dat_000033e3[0xb];
        DAT_00007d94 = s_tmp_stock_dat_000033e3[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2257;
        _memset(&DAT_00007d95,0x20,0x207);
        DAT_00007f9c = s_staudit_dat_000033f1[0];
        DAT_00007f9c_1._0_1_ = s_staudit_dat_000033f1[1];
        DAT_00007f9c_1._1_1_ = s_staudit_dat_000033f1[2];
        DAT_00007f9c_1._2_1_ = s_staudit_dat_000033f1[3];
        DAT_00007f9c_1._3_1_ = s_staudit_dat_000033f1[4];
        DAT_00007f9c_1._4_1_ = s_staudit_dat_000033f1[5];
        DAT_00007f9c_1._5_1_ = s_staudit_dat_000033f1[6];
        DAT_00007f9c_1._6_1_ = s_staudit_dat_000033f1[7];
        DAT_00007fa4 = s_staudit_dat_000033f1[8];
        DAT_00007fa4_1 = s_staudit_dat_000033f1[9];
        DAT_00007fa6 = s_staudit_dat_000033f1[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22a0;
        _memset(&DAT_00007fa7,0x20,0x209);
        DAT_000081b0 = s_stockctl_dat_000033fd[0];
        DAT_000081b0_1._0_1_ = s_stockctl_dat_000033fd[1];
        DAT_000081b0_1._1_1_ = s_stockctl_dat_000033fd[2];
        DAT_000081b0_1._2_1_ = s_stockctl_dat_000033fd[3];
        DAT_000081b0_1._3_1_ = s_stockctl_dat_000033fd[4];
        DAT_000081b0_1._4_1_ = s_stockctl_dat_000033fd[5];
        DAT_000081b0_1._5_1_ = s_stockctl_dat_000033fd[6];
        DAT_000081b0_1._6_1_ = s_stockctl_dat_000033fd[7];
        DAT_000081b8 = s_stockctl_dat_000033fd[8];
        DAT_000081b8_1._0_1_ = s_stockctl_dat_000033fd[9];
        DAT_000081b8_1._1_1_ = s_stockctl_dat_000033fd[10];
        DAT_000081b8_1._2_1_ = s_stockctl_dat_000033fd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22db;
        _memset(&DAT_000081bc,0x20,0x208);
        DAT_000083c4 = s_salesled_dat_0000340a[0];
        DAT_000083c4_1._0_1_ = s_salesled_dat_0000340a[1];
        DAT_000083c4_1._1_1_ = s_salesled_dat_0000340a[2];
        DAT_000083c4_1._2_1_ = s_salesled_dat_0000340a[3];
        DAT_000083c4_1._3_1_ = s_salesled_dat_0000340a[4];
        DAT_000083c4_1._4_1_ = s_salesled_dat_0000340a[5];
        DAT_000083c4_1._5_1_ = s_salesled_dat_0000340a[6];
        DAT_000083c4_1._6_1_ = s_salesled_dat_0000340a[7];
        DAT_000083cc = s_salesled_dat_0000340a[8];
        DAT_000083cc_1._0_1_ = s_salesled_dat_0000340a[9];
        DAT_000083cc_1._1_1_ = s_salesled_dat_0000340a[10];
        DAT_000083cc_1._2_1_ = s_salesled_dat_0000340a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2316;
        _memset(&DAT_000083d0,0x20,0x208);
        DAT_000085d8 = s_value_dat_00003417[0];
        DAT_000085d8_1._0_1_ = s_value_dat_00003417[1];
        DAT_000085d8_1._1_1_ = s_value_dat_00003417[2];
        DAT_000085d8_1._2_1_ = s_value_dat_00003417[3];
        DAT_000085d8_1._3_1_ = s_value_dat_00003417[4];
        DAT_000085d8_1._4_1_ = s_value_dat_00003417[5];
        DAT_000085d8_1._5_1_ = s_value_dat_00003417[6];
        DAT_000085d8_1._6_1_ = s_value_dat_00003417[7];
        DAT_000085e0 = s_value_dat_00003417[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2351;
        _memset(&DAT_000085e1,0x20,0x20b);
        DAT_000087ec = s_delivery_dat_00003421[0];
        DAT_000087ec_1._0_1_ = s_delivery_dat_00003421[1];
        DAT_000087ec_1._1_1_ = s_delivery_dat_00003421[2];
        DAT_000087ec_1._2_1_ = s_delivery_dat_00003421[3];
        DAT_000087ec_1._3_1_ = s_delivery_dat_00003421[4];
        DAT_000087ec_1._4_1_ = s_delivery_dat_00003421[5];
        DAT_000087ec_1._5_1_ = s_delivery_dat_00003421[6];
        DAT_000087ec_1._6_1_ = s_delivery_dat_00003421[7];
        DAT_000087f4 = s_delivery_dat_00003421[8];
        DAT_000087f4_1._0_1_ = s_delivery_dat_00003421[9];
        DAT_000087f4_1._1_1_ = s_delivery_dat_00003421[10];
        DAT_000087f4_1._2_1_ = s_delivery_dat_00003421[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x238c;
        _memset(&DAT_000087f8,0x20,0x208);
        DAT_00008a00 = s_analysis_dat_0000342e[0];
        DAT_00008a00_1._0_1_ = s_analysis_dat_0000342e[1];
        DAT_00008a00_1._1_1_ = s_analysis_dat_0000342e[2];
        DAT_00008a00_1._2_1_ = s_analysis_dat_0000342e[3];
        DAT_00008a00_1._3_1_ = s_analysis_dat_0000342e[4];
        DAT_00008a00_1._4_1_ = s_analysis_dat_0000342e[5];
        DAT_00008a00_1._5_1_ = s_analysis_dat_0000342e[6];
        DAT_00008a00_1._6_1_ = s_analysis_dat_0000342e[7];
        DAT_00008a08 = s_analysis_dat_0000342e[8];
        DAT_00008a08_1._0_1_ = s_analysis_dat_0000342e[9];
        DAT_00008a08_1._1_1_ = s_analysis_dat_0000342e[10];
        DAT_00008a08_1._2_1_ = s_analysis_dat_0000342e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23c7;
        _memset(&DAT_00008a0c,0x20,0x208);
        DAT_00008c14 = s_invoice_dat_0000343b[0];
        DAT_00008c14_1._0_1_ = s_invoice_dat_0000343b[1];
        DAT_00008c14_1._1_1_ = s_invoice_dat_0000343b[2];
        DAT_00008c14_1._2_1_ = s_invoice_dat_0000343b[3];
        DAT_00008c14_1._3_1_ = s_invoice_dat_0000343b[4];
        DAT_00008c14_1._4_1_ = s_invoice_dat_0000343b[5];
        DAT_00008c14_1._5_1_ = s_invoice_dat_0000343b[6];
        DAT_00008c14_1._6_1_ = s_invoice_dat_0000343b[7];
        DAT_00008c1c = s_invoice_dat_0000343b[8];
        DAT_00008c1c_1 = s_invoice_dat_0000343b[9];
        DAT_00008c1e = s_invoice_dat_0000343b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2410;
        _memset(&DAT_00008c1f,0x20,0x209);
        DAT_00008e28 = s_delinvno_dat_00003447[0];
        DAT_00008e28_1._0_1_ = s_delinvno_dat_00003447[1];
        DAT_00008e28_1._1_1_ = s_delinvno_dat_00003447[2];
        DAT_00008e28_1._2_1_ = s_delinvno_dat_00003447[3];
        DAT_00008e28_1._3_1_ = s_delinvno_dat_00003447[4];
        DAT_00008e28_1._4_1_ = s_delinvno_dat_00003447[5];
        DAT_00008e28_1._5_1_ = s_delinvno_dat_00003447[6];
        DAT_00008e28_1._6_1_ = s_delinvno_dat_00003447[7];
        DAT_00008e30 = s_delinvno_dat_00003447[8];
        DAT_00008e30_1._0_1_ = s_delinvno_dat_00003447[9];
        DAT_00008e30_1._1_1_ = s_delinvno_dat_00003447[10];
        DAT_00008e30_1._2_1_ = s_delinvno_dat_00003447[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x244b;
        _memset(&DAT_00008e34,0x20,0x208);
        DAT_0000903c = s_openitm2_dat_00003454[0];
        DAT_0000903c_1._0_1_ = s_openitm2_dat_00003454[1];
        DAT_0000903c_1._1_1_ = s_openitm2_dat_00003454[2];
        DAT_0000903c_1._2_1_ = s_openitm2_dat_00003454[3];
        DAT_0000903c_1._3_1_ = s_openitm2_dat_00003454[4];
        DAT_0000903c_1._4_1_ = s_openitm2_dat_00003454[5];
        DAT_0000903c_1._5_1_ = s_openitm2_dat_00003454[6];
        DAT_0000903c_1._6_1_ = s_openitm2_dat_00003454[7];
        DAT_00009044 = s_openitm2_dat_00003454[8];
        DAT_00009044_1._0_1_ = s_openitm2_dat_00003454[9];
        DAT_00009044_1._1_1_ = s_openitm2_dat_00003454[10];
        DAT_00009044_1._2_1_ = s_openitm2_dat_00003454[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2486;
        _memset(&DAT_00009048,0x20,0x208);
        DAT_00009250 = s_openitm3_dat_00003461[0];
        DAT_00009250_1._0_1_ = s_openitm3_dat_00003461[1];
        DAT_00009250_1._1_1_ = s_openitm3_dat_00003461[2];
        DAT_00009250_1._2_1_ = s_openitm3_dat_00003461[3];
        DAT_00009250_1._3_1_ = s_openitm3_dat_00003461[4];
        DAT_00009250_1._4_1_ = s_openitm3_dat_00003461[5];
        DAT_00009250_1._5_1_ = s_openitm3_dat_00003461[6];
        DAT_00009250_1._6_1_ = s_openitm3_dat_00003461[7];
        DAT_00009258 = s_openitm3_dat_00003461[8];
        DAT_00009258_1._0_1_ = s_openitm3_dat_00003461[9];
        DAT_00009258_1._1_1_ = s_openitm3_dat_00003461[10];
        DAT_00009258_1._2_1_ = s_openitm3_dat_00003461[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24c1;
        _memset(&DAT_0000925c,0x20,0x208);
        DAT_00009464 = s_oisort_wrk_0000346e[0];
        DAT_00009464_1._0_1_ = s_oisort_wrk_0000346e[1];
        DAT_00009464_1._1_1_ = s_oisort_wrk_0000346e[2];
        DAT_00009464_1._2_1_ = s_oisort_wrk_0000346e[3];
        DAT_00009464_1._3_1_ = s_oisort_wrk_0000346e[4];
        DAT_00009464_1._4_1_ = s_oisort_wrk_0000346e[5];
        DAT_00009464_1._5_1_ = s_oisort_wrk_0000346e[6];
        DAT_00009464_1._6_1_ = s_oisort_wrk_0000346e[7];
        DAT_0000946c = s_oisort_wrk_0000346e[8];
        DAT_0000946c_1 = s_oisort_wrk_0000346e[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24fe;
        _memset(&DAT_0000946e,0x20,0x20a);
        DAT_00009678 = s_work_tmp_00003479[0];
        DAT_00009678_1._0_1_ = s_work_tmp_00003479[1];
        DAT_00009678_1._1_1_ = s_work_tmp_00003479[2];
        DAT_00009678_1._2_1_ = s_work_tmp_00003479[3];
        DAT_00009678_1._3_1_ = s_work_tmp_00003479[4];
        DAT_00009678_1._4_1_ = s_work_tmp_00003479[5];
        DAT_00009678_1._5_1_ = s_work_tmp_00003479[6];
        DAT_00009678_1._6_1_ = s_work_tmp_00003479[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x252d;
        _memset(&DAT_00009680,0x20,0x20c);
        DAT_0000988c = s_purchled_dat_00003482[0];
        DAT_0000988c_1._0_1_ = s_purchled_dat_00003482[1];
        DAT_0000988c_1._1_1_ = s_purchled_dat_00003482[2];
        DAT_0000988c_1._2_1_ = s_purchled_dat_00003482[3];
        DAT_0000988c_1._3_1_ = s_purchled_dat_00003482[4];
        DAT_0000988c_1._4_1_ = s_purchled_dat_00003482[5];
        DAT_0000988c_1._5_1_ = s_purchled_dat_00003482[6];
        DAT_0000988c_1._6_1_ = s_purchled_dat_00003482[7];
        DAT_00009894 = s_purchled_dat_00003482[8];
        DAT_00009894_1._0_1_ = s_purchled_dat_00003482[9];
        DAT_00009894_1._1_1_ = s_purchled_dat_00003482[10];
        DAT_00009894_1._2_1_ = s_purchled_dat_00003482[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2568;
        _memset(&DAT_00009898,0x20,0x208);
        DAT_00009aa0 = s_delfolio_dat_0000348f[0];
        DAT_00009aa0_1._0_1_ = s_delfolio_dat_0000348f[1];
        DAT_00009aa0_1._1_1_ = s_delfolio_dat_0000348f[2];
        DAT_00009aa0_1._2_1_ = s_delfolio_dat_0000348f[3];
        DAT_00009aa0_1._3_1_ = s_delfolio_dat_0000348f[4];
        DAT_00009aa0_1._4_1_ = s_delfolio_dat_0000348f[5];
        DAT_00009aa0_1._5_1_ = s_delfolio_dat_0000348f[6];
        DAT_00009aa0_1._6_1_ = s_delfolio_dat_0000348f[7];
        DAT_00009aa8 = s_delfolio_dat_0000348f[8];
        DAT_00009aa8_1._0_1_ = s_delfolio_dat_0000348f[9];
        DAT_00009aa8_1._1_1_ = s_delfolio_dat_0000348f[10];
        DAT_00009aa8_1._2_1_ = s_delfolio_dat_0000348f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25a3;
        _memset(&DAT_00009aac,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25c0;
        _memset(&DAT_00009cb4,0x20,0x214);
        DAT_00009ec8 = s_pinvoice_dat_0000349c[0];
        DAT_00009ec8_1._0_1_ = s_pinvoice_dat_0000349c[1];
        DAT_00009ec8_1._1_1_ = s_pinvoice_dat_0000349c[2];
        DAT_00009ec8_1._2_1_ = s_pinvoice_dat_0000349c[3];
        DAT_00009ec8_1._3_1_ = s_pinvoice_dat_0000349c[4];
        DAT_00009ec8_1._4_1_ = s_pinvoice_dat_0000349c[5];
        DAT_00009ec8_1._5_1_ = s_pinvoice_dat_0000349c[6];
        DAT_00009ec8_1._6_1_ = s_pinvoice_dat_0000349c[7];
        DAT_00009ed0 = s_pinvoice_dat_0000349c[8];
        DAT_00009ed0_1._0_1_ = s_pinvoice_dat_0000349c[9];
        DAT_00009ed0_1._1_1_ = s_pinvoice_dat_0000349c[10];
        DAT_00009ed0_1._2_1_ = s_pinvoice_dat_0000349c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25fb;
        _memset(&DAT_00009ed4,0x20,0x208);
        DAT_0000a0dc = s_poisort_wrk_000034a9[0];
        DAT_0000a0dc_1._0_1_ = s_poisort_wrk_000034a9[1];
        DAT_0000a0dc_1._1_1_ = s_poisort_wrk_000034a9[2];
        DAT_0000a0dc_1._2_1_ = s_poisort_wrk_000034a9[3];
        DAT_0000a0dc_1._3_1_ = s_poisort_wrk_000034a9[4];
        DAT_0000a0dc_1._4_1_ = s_poisort_wrk_000034a9[5];
        DAT_0000a0dc_1._5_1_ = s_poisort_wrk_000034a9[6];
        DAT_0000a0dc_1._6_1_ = s_poisort_wrk_000034a9[7];
        DAT_0000a0e4 = s_poisort_wrk_000034a9[8];
        DAT_0000a0e4_1 = s_poisort_wrk_000034a9[9];
        DAT_0000a0e6 = s_poisort_wrk_000034a9[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2644;
        _memset(&DAT_0000a0e7,0x20,0x209);
        DAT_0000a2f0 = s_openitm4_dat_000034b5[0];
        DAT_0000a2f0_1._0_1_ = s_openitm4_dat_000034b5[1];
        DAT_0000a2f0_1._1_1_ = s_openitm4_dat_000034b5[2];
        DAT_0000a2f0_1._2_1_ = s_openitm4_dat_000034b5[3];
        DAT_0000a2f0_1._3_1_ = s_openitm4_dat_000034b5[4];
        DAT_0000a2f0_1._4_1_ = s_openitm4_dat_000034b5[5];
        DAT_0000a2f0_1._5_1_ = s_openitm4_dat_000034b5[6];
        DAT_0000a2f0_1._6_1_ = s_openitm4_dat_000034b5[7];
        DAT_0000a2f8 = s_openitm4_dat_000034b5[8];
        DAT_0000a2f8_1._0_1_ = s_openitm4_dat_000034b5[9];
        DAT_0000a2f8_1._1_1_ = s_openitm4_dat_000034b5[10];
        DAT_0000a2f8_1._2_1_ = s_openitm4_dat_000034b5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x267f;
        _memset(&DAT_0000a2fc,0x20,0x208);
        DAT_0000a504 = s_openitm5_dat_000034c2[0];
        DAT_0000a504_1._0_1_ = s_openitm5_dat_000034c2[1];
        DAT_0000a504_1._1_1_ = s_openitm5_dat_000034c2[2];
        DAT_0000a504_1._2_1_ = s_openitm5_dat_000034c2[3];
        DAT_0000a504_1._3_1_ = s_openitm5_dat_000034c2[4];
        DAT_0000a504_1._4_1_ = s_openitm5_dat_000034c2[5];
        DAT_0000a504_1._5_1_ = s_openitm5_dat_000034c2[6];
        DAT_0000a504_1._6_1_ = s_openitm5_dat_000034c2[7];
        DAT_0000a50c = s_openitm5_dat_000034c2[8];
        DAT_0000a50c_1._0_1_ = s_openitm5_dat_000034c2[9];
        DAT_0000a50c_1._1_1_ = s_openitm5_dat_000034c2[10];
        DAT_0000a50c_1._2_1_ = s_openitm5_dat_000034c2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26ba;
        _memset(&DAT_0000a510,0x20,0x208);
        DAT_0000a718 = s_plautogen_dat_000034cf[0];
        DAT_0000a718_1._0_1_ = s_plautogen_dat_000034cf[1];
        DAT_0000a718_1._1_1_ = s_plautogen_dat_000034cf[2];
        DAT_0000a718_1._2_1_ = s_plautogen_dat_000034cf[3];
        DAT_0000a718_1._3_1_ = s_plautogen_dat_000034cf[4];
        DAT_0000a718_1._4_1_ = s_plautogen_dat_000034cf[5];
        DAT_0000a718_1._5_1_ = s_plautogen_dat_000034cf[6];
        DAT_0000a718_1._6_1_ = s_plautogen_dat_000034cf[7];
        DAT_0000a720 = s_plautogen_dat_000034cf[8];
        DAT_0000a720_1._0_1_ = s_plautogen_dat_000034cf[9];
        DAT_0000a720_1._1_1_ = s_plautogen_dat_000034cf[10];
        DAT_0000a720_1._2_1_ = s_plautogen_dat_000034cf[0xb];
        DAT_0000a724 = s_plautogen_dat_000034cf[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2701;
        _memset(&DAT_0000a725,0x20,0x207);
        DAT_0000a92c = s_bostkitm_dat_000034dd[0];
        DAT_0000a92c_1._0_1_ = s_bostkitm_dat_000034dd[1];
        DAT_0000a92c_1._1_1_ = s_bostkitm_dat_000034dd[2];
        DAT_0000a92c_1._2_1_ = s_bostkitm_dat_000034dd[3];
        DAT_0000a92c_1._3_1_ = s_bostkitm_dat_000034dd[4];
        DAT_0000a92c_1._4_1_ = s_bostkitm_dat_000034dd[5];
        DAT_0000a92c_1._5_1_ = s_bostkitm_dat_000034dd[6];
        DAT_0000a92c_1._6_1_ = s_bostkitm_dat_000034dd[7];
        DAT_0000a934 = s_bostkitm_dat_000034dd[8];
        DAT_0000a934_1._0_1_ = s_bostkitm_dat_000034dd[9];
        DAT_0000a934_1._1_1_ = s_bostkitm_dat_000034dd[10];
        DAT_0000a934_1._2_1_ = s_bostkitm_dat_000034dd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x273c;
        _memset(&DAT_0000a938,0x20,0x208);
        DAT_0000ab40 = s_pay_dat_000034ea[0];
        DAT_0000ab40_1._0_1_ = s_pay_dat_000034ea[1];
        DAT_0000ab40_1._1_1_ = s_pay_dat_000034ea[2];
        DAT_0000ab40_1._2_1_ = s_pay_dat_000034ea[3];
        DAT_0000ab44 = s_pay_dat_000034ea[4];
        DAT_0000ab44_1 = s_pay_dat_000034ea[5];
        DAT_0000ab46 = s_pay_dat_000034ea[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2783;
        _memset(&DAT_0000ab47,0x20,0x20d);
        DAT_0000ad54 = s_cheque_dat_000034f2[0];
        DAT_0000ad54_1._0_1_ = s_cheque_dat_000034f2[1];
        DAT_0000ad54_1._1_1_ = s_cheque_dat_000034f2[2];
        DAT_0000ad54_1._2_1_ = s_cheque_dat_000034f2[3];
        DAT_0000ad54_1._3_1_ = s_cheque_dat_000034f2[4];
        DAT_0000ad54_1._4_1_ = s_cheque_dat_000034f2[5];
        DAT_0000ad54_1._5_1_ = s_cheque_dat_000034f2[6];
        DAT_0000ad54_1._6_1_ = s_cheque_dat_000034f2[7];
        DAT_0000ad5c = s_cheque_dat_000034f2[8];
        DAT_0000ad5c_1 = s_cheque_dat_000034f2[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27c0;
        _memset(&DAT_0000ad5e,0x20,0x20a);
        DAT_0000af68 = s_irsacnts_dat_000034fd[0];
        DAT_0000af68_1._0_1_ = s_irsacnts_dat_000034fd[1];
        DAT_0000af68_1._1_1_ = s_irsacnts_dat_000034fd[2];
        DAT_0000af68_1._2_1_ = s_irsacnts_dat_000034fd[3];
        DAT_0000af68_1._3_1_ = s_irsacnts_dat_000034fd[4];
        DAT_0000af68_1._4_1_ = s_irsacnts_dat_000034fd[5];
        DAT_0000af68_1._5_1_ = s_irsacnts_dat_000034fd[6];
        DAT_0000af68_1._6_1_ = s_irsacnts_dat_000034fd[7];
        DAT_0000af70 = s_irsacnts_dat_000034fd[8];
        DAT_0000af70_1._0_1_ = s_irsacnts_dat_000034fd[9];
        DAT_0000af70_1._1_1_ = s_irsacnts_dat_000034fd[10];
        DAT_0000af70_1._2_1_ = s_irsacnts_dat_000034fd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27fb;
        _memset(&DAT_0000af74,0x20,0x208);
        DAT_0000b17c = s_irsdflt_dat_0000350a[0];
        DAT_0000b17c_1._0_1_ = s_irsdflt_dat_0000350a[1];
        DAT_0000b17c_1._1_1_ = s_irsdflt_dat_0000350a[2];
        DAT_0000b17c_1._2_1_ = s_irsdflt_dat_0000350a[3];
        DAT_0000b17c_1._3_1_ = s_irsdflt_dat_0000350a[4];
        DAT_0000b17c_1._4_1_ = s_irsdflt_dat_0000350a[5];
        DAT_0000b17c_1._5_1_ = s_irsdflt_dat_0000350a[6];
        DAT_0000b17c_1._6_1_ = s_irsdflt_dat_0000350a[7];
        DAT_0000b184 = s_irsdflt_dat_0000350a[8];
        DAT_0000b184_1 = s_irsdflt_dat_0000350a[9];
        DAT_0000b186 = s_irsdflt_dat_0000350a[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2844;
        _memset(&DAT_0000b187,0x20,0x209);
        DAT_0000b390 = s_irspost_dat_00003516[0];
        DAT_0000b390_1._0_1_ = s_irspost_dat_00003516[1];
        DAT_0000b390_1._1_1_ = s_irspost_dat_00003516[2];
        DAT_0000b390_1._2_1_ = s_irspost_dat_00003516[3];
        DAT_0000b390_1._3_1_ = s_irspost_dat_00003516[4];
        DAT_0000b390_1._4_1_ = s_irspost_dat_00003516[5];
        DAT_0000b390_1._5_1_ = s_irspost_dat_00003516[6];
        DAT_0000b390_1._6_1_ = s_irspost_dat_00003516[7];
        DAT_0000b398 = s_irspost_dat_00003516[8];
        DAT_0000b398_1 = s_irspost_dat_00003516[9];
        DAT_0000b39a = s_irspost_dat_00003516[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x288d;
        _memset(&DAT_0000b39b,0x20,0x209);
        DAT_0000b5a4 = s_irsfinal_dat_00003522[0];
        DAT_0000b5a4_1._0_1_ = s_irsfinal_dat_00003522[1];
        DAT_0000b5a4_1._1_1_ = s_irsfinal_dat_00003522[2];
        DAT_0000b5a4_1._2_1_ = s_irsfinal_dat_00003522[3];
        DAT_0000b5a4_1._3_1_ = s_irsfinal_dat_00003522[4];
        DAT_0000b5a4_1._4_1_ = s_irsfinal_dat_00003522[5];
        DAT_0000b5a4_1._5_1_ = s_irsfinal_dat_00003522[6];
        DAT_0000b5a4_1._6_1_ = s_irsfinal_dat_00003522[7];
        DAT_0000b5ac = s_irsfinal_dat_00003522[8];
        DAT_0000b5ac_1._0_1_ = s_irsfinal_dat_00003522[9];
        DAT_0000b5ac_1._1_1_ = s_irsfinal_dat_00003522[10];
        DAT_0000b5ac_1._2_1_ = s_irsfinal_dat_00003522[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28c8;
        _memset(&DAT_0000b5b0,0x20,0x208);
        DAT_0000b7b8 = s_postsort_dat_0000352f[0];
        DAT_0000b7b8_1._0_1_ = s_postsort_dat_0000352f[1];
        DAT_0000b7b8_1._1_1_ = s_postsort_dat_0000352f[2];
        DAT_0000b7b8_1._2_1_ = s_postsort_dat_0000352f[3];
        DAT_0000b7b8_1._3_1_ = s_postsort_dat_0000352f[4];
        DAT_0000b7b8_1._4_1_ = s_postsort_dat_0000352f[5];
        DAT_0000b7b8_1._5_1_ = s_postsort_dat_0000352f[6];
        DAT_0000b7b8_1._6_1_ = s_postsort_dat_0000352f[7];
        DAT_0000b7c0 = s_postsort_dat_0000352f[8];
        DAT_0000b7c0_1._0_1_ = s_postsort_dat_0000352f[9];
        DAT_0000b7c0_1._1_1_ = s_postsort_dat_0000352f[10];
        DAT_0000b7c0_1._2_1_ = s_postsort_dat_0000352f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2903;
        _memset(&DAT_0000b7c4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2916;
        _cob_move(&_c_23,&_irsnominalUNL__f_184);
        DAT_0000b9ce = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2933;
        _memset(&_irsnominalUNL__b_186,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x294d;
        _memset(&DAT_0000b9e8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2967;
        _memset(&DAT_0000b9eb,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x297f;
        _memcpy(&_irsnominalUNL__b_194,"SY003 Problem reading irsnominal file = ",0x28);
        DAT_0000ba28 = s_SYS06_Write_error_on__seq_file_00003565[0];
        DAT_0000ba28_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003565[1];
        DAT_0000ba28_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003565[2];
        DAT_0000ba28_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003565[3];
        DAT_0000ba28_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003565[4];
        DAT_0000ba28_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003565[5];
        DAT_0000ba28_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003565[6];
        DAT_0000ba28_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003565[7];
        DAT_0000ba30 = s_SYS06_Write_error_on__seq_file_00003565[8];
        DAT_0000ba30_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003565[9];
        DAT_0000ba30_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003565[10];
        DAT_0000ba30_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003565[0xb];
        DAT_0000ba30_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003565[0xc];
        DAT_0000ba30_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003565[0xd];
        DAT_0000ba30_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003565[0xe];
        DAT_0000ba30_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003565[0xf];
        DAT_0000ba38 = s_SYS06_Write_error_on__seq_file_00003565[0x10];
        DAT_0000ba38_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003565[0x11];
        DAT_0000ba38_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003565[0x12];
        DAT_0000ba38_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003565[0x13];
        DAT_0000ba38_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003565[0x14];
        DAT_0000ba38_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003565[0x15];
        DAT_0000ba38_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003565[0x16];
        DAT_0000ba38_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003565[0x17];
        DAT_0000ba40 = s_SYS06_Write_error_on__seq_file_00003565[0x18];
        DAT_0000ba40_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003565[0x19];
        DAT_0000ba40_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003565[0x1a];
        DAT_0000ba40_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003565[0x1b];
        DAT_0000ba44 = s_SYS06_Write_error_on__seq_file_00003565[0x1c];
        DAT_0000ba44_1 = s_SYS06_Write_error_on__seq_file_00003565[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29df;
        _memcpy(&DAT_0000ba46,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000ba69 = s_SY008_Note_message___Hit_return_000035a8[0];
        DAT_0000ba69_1._0_1_ = s_SY008_Note_message___Hit_return_000035a8[1];
        DAT_0000ba69_1._1_1_ = s_SY008_Note_message___Hit_return_000035a8[2];
        DAT_0000ba69_1._2_1_ = s_SY008_Note_message___Hit_return_000035a8[3];
        DAT_0000ba69_1._3_1_ = s_SY008_Note_message___Hit_return_000035a8[4];
        DAT_0000ba69_1._4_1_ = s_SY008_Note_message___Hit_return_000035a8[5];
        DAT_0000ba69_1._5_1_ = s_SY008_Note_message___Hit_return_000035a8[6];
        DAT_0000ba69_1._6_1_ = s_SY008_Note_message___Hit_return_000035a8[7];
        DAT_0000ba71 = s_SY008_Note_message___Hit_return_000035a8[8];
        DAT_0000ba71_1._0_1_ = s_SY008_Note_message___Hit_return_000035a8[9];
        DAT_0000ba71_1._1_1_ = s_SY008_Note_message___Hit_return_000035a8[10];
        DAT_0000ba71_1._2_1_ = s_SY008_Note_message___Hit_return_000035a8[0xb];
        DAT_0000ba71_1._3_1_ = s_SY008_Note_message___Hit_return_000035a8[0xc];
        DAT_0000ba71_1._4_1_ = s_SY008_Note_message___Hit_return_000035a8[0xd];
        DAT_0000ba71_1._5_1_ = s_SY008_Note_message___Hit_return_000035a8[0xe];
        DAT_0000ba71_1._6_1_ = s_SY008_Note_message___Hit_return_000035a8[0xf];
        DAT_0000ba79 = s_SY008_Note_message___Hit_return_000035a8[0x10];
        DAT_0000ba79_1._0_1_ = s_SY008_Note_message___Hit_return_000035a8[0x11];
        DAT_0000ba79_1._1_1_ = s_SY008_Note_message___Hit_return_000035a8[0x12];
        DAT_0000ba79_1._2_1_ = s_SY008_Note_message___Hit_return_000035a8[0x13];
        DAT_0000ba79_1._3_1_ = s_SY008_Note_message___Hit_return_000035a8[0x14];
        DAT_0000ba79_1._4_1_ = s_SY008_Note_message___Hit_return_000035a8[0x15];
        DAT_0000ba79_1._5_1_ = s_SY008_Note_message___Hit_return_000035a8[0x16];
        DAT_0000ba79_1._6_1_ = s_SY008_Note_message___Hit_return_000035a8[0x17];
        DAT_0000ba81 = s_SY008_Note_message___Hit_return_000035a8[0x18];
        DAT_0000ba81_1._0_1_ = s_SY008_Note_message___Hit_return_000035a8[0x19];
        DAT_0000ba81_1._1_1_ = s_SY008_Note_message___Hit_return_000035a8[0x1a];
        DAT_0000ba81_1._2_1_ = s_SY008_Note_message___Hit_return_000035a8[0x1b];
        DAT_0000ba85 = s_SY008_Note_message___Hit_return_000035a8[0x1c];
        DAT_0000ba85_1 = s_SY008_Note_message___Hit_return_000035a8[0x1d];
        DAT_0000ba87 = s_SY008_Note_message___Hit_return_000035a8[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a4e;
        _memcpy(&DAT_0000ba88,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a64;
        _memset(&_irsnominalUNL__b_200,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a7e;
        _cob_file_malloc(&_irsnominalUNL__h_NOMINAL_LEDGER,&_irsnominalUNL__k_NOMINAL_LEDGER,1,0);
        *_irsnominalUNL__k_NOMINAL_LEDGER = &_irsnominalUNL__f_18;
        *(undefined4 *)((long)_irsnominalUNL__k_NOMINAL_LEDGER + 0xc) = 0;
        *(undefined4 *)((long)_irsnominalUNL__k_NOMINAL_LEDGER + 0x1c) = 0;
        *_irsnominalUNL__h_NOMINAL_LEDGER = "nominal-ledger";
        _irsnominalUNL__h_NOMINAL_LEDGER[1] = &_irsnominalUNL__h_NOMINAL_LEDGER_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ae4;
        _memset(&_irsnominalUNL__h_NOMINAL_LEDGER_status,0x30,2);
        _irsnominalUNL__h_NOMINAL_LEDGER[2] = &_irsnominalUNL__f_177;
        _irsnominalUNL__h_NOMINAL_LEDGER[3] = &_irsnominalUNL__f_32;
        _irsnominalUNL__h_NOMINAL_LEDGER[4] = 0;
        _irsnominalUNL__h_NOMINAL_LEDGER[10] = 0x74;
        _irsnominalUNL__h_NOMINAL_LEDGER[0xb] = 0x74;
        _irsnominalUNL__h_NOMINAL_LEDGER[6] = 0;
        *(undefined1 *)((long)_irsnominalUNL__h_NOMINAL_LEDGER + 0x6c) = 3;
        *(undefined1 *)((long)_irsnominalUNL__h_NOMINAL_LEDGER + 0x6d) = 2;
        *(undefined1 *)((long)_irsnominalUNL__h_NOMINAL_LEDGER + 0x6e) = 0;
        *(undefined1 *)((long)_irsnominalUNL__h_NOMINAL_LEDGER + 0x6f) = 0;
        *(undefined1 *)(_irsnominalUNL__h_NOMINAL_LEDGER + 0xe) = 0;
        *(undefined1 *)((long)_irsnominalUNL__h_NOMINAL_LEDGER + 0x7c) = 0;
        *(undefined1 *)(_irsnominalUNL__h_NOMINAL_LEDGER + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ba5;
        _cob_file_malloc(&_irsnominalUNL__h_IRSNOMINAL_FILE_SEQ,0,0);
        *_irsnominalUNL__h_IRSNOMINAL_FILE_SEQ = "irsnominal-File-Seq";
        _irsnominalUNL__h_IRSNOMINAL_FILE_SEQ[1] = &_irsnominalUNL__h_IRSNOMINAL_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bde;
        _memset(&_irsnominalUNL__h_IRSNOMINAL_FILE_SEQ_status,0x30,2);
        _irsnominalUNL__h_IRSNOMINAL_FILE_SEQ[2] = &_c_24;
        _irsnominalUNL__h_IRSNOMINAL_FILE_SEQ[3] = &_irsnominalUNL__f_49;
        _irsnominalUNL__h_IRSNOMINAL_FILE_SEQ[4] = 0;
        _irsnominalUNL__h_IRSNOMINAL_FILE_SEQ[10] = 0x74;
        _irsnominalUNL__h_IRSNOMINAL_FILE_SEQ[0xb] = 0x74;
        _irsnominalUNL__h_IRSNOMINAL_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_irsnominalUNL__h_IRSNOMINAL_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_irsnominalUNL__h_IRSNOMINAL_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_irsnominalUNL__h_IRSNOMINAL_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_irsnominalUNL__h_IRSNOMINAL_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_irsnominalUNL__h_IRSNOMINAL_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_irsnominalUNL__h_IRSNOMINAL_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_irsnominalUNL__h_IRSNOMINAL_FILE_SEQ + 0xf) = 1;
        _irsnominalUNL__initialized = 1;
      }
      *(int *)(_irsnominalUNL__module + 0x60) = *(int *)(_irsnominalUNL__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_irsnominalUNL__f_54);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_irsnominalUNL__f_53);
        if ((_irsnominalUNL__b_54 == ' ') || (_irsnominalUNL__b_53 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_irsnominalUNL__f_199,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_irsnominalUNL__f_198,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_irsnominalUNL__f_62,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dd6;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_irsnominalUNL__b_2);
        }
        if ((_irsnominalUNL__b_54 == '\\') || (_irsnominalUNL__b_54 == '/')) {
          _irsnominalUNL__b_52 = _irsnominalUNL__b_54;
        }
        piVar1 = (int *)(local_1050 + 3);
        local_1050 = puVar4;
        if (*piVar1 == 7) {
                    /* WARNING: Could not recover jumptable at 0x00002dd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1018 = 0xffffffff;
  }
LAB_00002d9f:
  if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
    return (ulong)local_1018;
  }
LAB_00002dd6:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00002ddb;
  ___stack_chk_fail();
}


// ========================================
// Function: _irsnominalUNL_module_init
// Address:  00002de0
// ========================================

void _irsnominalUNL_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irsnominalUNL";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:10";
  *(char **)(param_1 + 0x20) = "irsnominalUNL.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa6;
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
// Address:  00002f4f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00002f55
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00002f5b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00002f61
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00005018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00002f67
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002f6d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00005028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00002f73
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00002f79
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00002f7f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00005040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00002f85
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00002f8b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005050)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00002f91
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005058)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00002f97
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005060)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00002f9d
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005068)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00002fa3
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00005070)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00002fa9
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fa9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00005078)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00002faf
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002faf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00002fb5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00002fbb
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00002fc1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00002fc7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00002fcd
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00002fd3
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00002fd9
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00002fdf
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00002fe5
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fe5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00002feb
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002feb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00002ff1
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ff1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00002ff7
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ff7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00002ffd
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ffd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00003003
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00003009
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003009. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000300f
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000300f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00005100)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00003015
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003015. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00005108)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000301b
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000301b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_00005110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00003021
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003021. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00003027
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003027. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000302d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000302d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00005128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
