// Ghidra decompiled output for: common_irsfinalRES.dylib
// Decompiled at: Mon Apr 06 13:05:59 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irsfinalRES.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irsfinalRES
// Address:  00000710
// ========================================

void _irsfinalRES(void)

{
  _irsfinalRES_(0);
  return;
}


// ========================================
// Function: _irsfinalRES_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irsfinalRES_(int param_1)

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
        if (_irsfinalRES__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d5f;
        }
        if ((_irsfinalRES__module != 0) && (*(int *)(_irsfinalRES__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002d96;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2cbc;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irsfinalRES__h_FINAL_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ce3;
          _cob_close(_irsfinalRES__h_FINAL_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2cf3;
        _cob_file_free(&_irsfinalRES__h_FINAL_FILE,0);
        if (*(char *)((long)_irsfinalRES__h_IRSFINAL_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d1a;
          _cob_close(_irsfinalRES__h_IRSFINAL_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d2a;
        _cob_file_free(&_irsfinalRES__h_IRSFINAL_FILE_SEQ,0);
        __irsfinalRES__call_ACAS__Sysout = 0;
        _irsfinalRES__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d4b;
        _cob_module_free(&_irsfinalRES__module);
        _irsfinalRES__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_irsfinalRES__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_irsfinalRES__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab5;
      if (_irsfinalRES__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae2;
        _irsfinalRES_module_init(_irsfinalRES__module);
        *(undefined8 *)(_irsfinalRES__module + 0x38) = 0;
        *(undefined **)(_irsfinalRES__module + 0x40) = &_irsfinalRES__f_230;
        *(undefined8 *)(_irsfinalRES__module + 0x48) = 0;
        *(undefined8 *)(_irsfinalRES__module + 0x98) = 0;
        *(undefined8 *)(_irsfinalRES__module + 0xa0) = 0;
        *(undefined8 *)(_irsfinalRES__module + 0xa8) = 0;
        *(undefined8 *)(_irsfinalRES__module + 0xb0) = 0;
        *(undefined8 *)(_irsfinalRES__module + 0xc0) = 0;
        *(undefined8 *)(_irsfinalRES__module + 0xb8) = 0;
        *(undefined8 *)(_irsfinalRES__module + 200) = 0;
        *(undefined8 *)(_irsfinalRES__module + 0xd0) = 0;
        *(undefined8 *)(_irsfinalRES__module + 0xd8) = 0;
        *(undefined8 *)(_irsfinalRES__module + 0xe0) = 0;
        *(undefined8 *)(_irsfinalRES__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be4;
        _cob_set_cancel(_irsfinalRES__module);
        _irsfinalRES__b_2 = 0;
        _irsfinalRES__b_80 = s_irsfinalRES__3_02_00__00003311[0];
        _irsfinalRES__b_80_1._0_1_ = s_irsfinalRES__3_02_00__00003311[1];
        _irsfinalRES__b_80_1._1_1_ = s_irsfinalRES__3_02_00__00003311[2];
        _irsfinalRES__b_80_1._2_1_ = s_irsfinalRES__3_02_00__00003311[3];
        _irsfinalRES__b_80_1._3_1_ = s_irsfinalRES__3_02_00__00003311[4];
        _irsfinalRES__b_80_1._4_1_ = s_irsfinalRES__3_02_00__00003311[5];
        _irsfinalRES__b_80_1._5_1_ = s_irsfinalRES__3_02_00__00003311[6];
        _irsfinalRES__b_80_1._6_1_ = s_irsfinalRES__3_02_00__00003311[7];
        DAT_00005958 = s_irsfinalRES__3_02_00__00003311[8];
        DAT_00005958_1._0_1_ = s_irsfinalRES__3_02_00__00003311[9];
        DAT_00005958_1._1_1_ = s_irsfinalRES__3_02_00__00003311[10];
        DAT_00005958_1._2_1_ = s_irsfinalRES__3_02_00__00003311[0xb];
        DAT_00005958_1._3_1_ = s_irsfinalRES__3_02_00__00003311[0xc];
        DAT_00005958_1._4_1_ = s_irsfinalRES__3_02_00__00003311[0xd];
        DAT_00005958_1._5_1_ = s_irsfinalRES__3_02_00__00003311[0xe];
        DAT_00005958_1._6_1_ = s_irsfinalRES__3_02_00__00003311[0xf];
        DAT_00005960 = s_irsfinalRES__3_02_00__00003311[0x10];
        DAT_00005960_1._0_1_ = s_irsfinalRES__3_02_00__00003311[0x11];
        DAT_00005960_1._1_1_ = s_irsfinalRES__3_02_00__00003311[0x12];
        DAT_00005960_1._2_1_ = s_irsfinalRES__3_02_00__00003311[0x13];
        DAT_00005964 = s_irsfinalRES__3_02_00__00003311[0x14];
        DAT_00005964_1 = s_irsfinalRES__3_02_00__00003311[0x15];
        _irsfinalRES__b_81 = 0;
        _irsfinalRES__b_82 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c48;
        _memset(&_irsfinalRES__b_83,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c5e;
        _memset(&_irsfinalRES__b_84,0x20,500);
        _irsfinalRES__b_85 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c7b;
        _memset(&_irsfinalRES__b_86,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c91;
        _memset(&_irsfinalRES__b_88,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ca7;
        _memset(&_irsfinalRES__b_89,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cc1;
        _memset(&DAT_000063d4,0x30,4);
        DAT_000063d8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cde;
        _memset(&_irsfinalRES__b_93,0x20,0xa0);
        _irsfinalRES__b_94 = 0x31;
        DAT_00006481 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d06;
        _memset(&DAT_00006482,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d1c;
        _memset(&_irsfinalRES__b_100,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d33;
        _memset(&DAT_00006493,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d4d;
        _memset(&DAT_00006497,0x30,2);
        DAT_00006499 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d6e;
        _memset(&DAT_0000649a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d88;
        _memset(&DAT_000064a2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1da5;
        _memset(&DAT_000066af,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1dc2;
        _memset(&DAT_000068bc,0x20,0x16);
        DAT_000068d2 = 0x20;
        DAT_000068d3 = 0x30;
        DAT_000068d4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1df4;
        _memset(&DAT_000068d5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e11;
        _memset(&DAT_000068d8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e2e;
        _memset(&DAT_000068dd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e4b;
        _memset(&DAT_00006add,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e68;
        _memset(&DAT_00006ae2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e85;
        _memset(&DAT_00006b22,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ea2;
        _memset(&DAT_00006c09,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ebf;
        _memset(&DAT_00006c0b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1edc;
        _memset(&DAT_00006c12,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ef9;
        _memset(&DAT_00006c1e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f16;
        _memset(&DAT_00006c2a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f33;
        _memset(&DAT_00006c36,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f50;
        _memset(&DAT_00006c56,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f6d;
        _memset(&DAT_00006c96,0x20,5);
        DAT_00006c9b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f91;
        _memset(&DAT_00006c9c,0x30,5);
        _irsfinalRES__b_171 = s_pretrans_tmp_00003328[0];
        _irsfinalRES__b_171_1._0_1_ = s_pretrans_tmp_00003328[1];
        _irsfinalRES__b_171_1._1_1_ = s_pretrans_tmp_00003328[2];
        _irsfinalRES__b_171_1._2_1_ = s_pretrans_tmp_00003328[3];
        _irsfinalRES__b_171_1._3_1_ = s_pretrans_tmp_00003328[4];
        _irsfinalRES__b_171_1._4_1_ = s_pretrans_tmp_00003328[5];
        _irsfinalRES__b_171_1._5_1_ = s_pretrans_tmp_00003328[6];
        _irsfinalRES__b_171_1._6_1_ = s_pretrans_tmp_00003328[7];
        DAT_00006cb8 = s_pretrans_tmp_00003328[8];
        DAT_00006cb8_1._0_1_ = s_pretrans_tmp_00003328[9];
        DAT_00006cb8_1._1_1_ = s_pretrans_tmp_00003328[10];
        DAT_00006cb8_1._2_1_ = s_pretrans_tmp_00003328[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fc5;
        _memset(&DAT_00006cbc,0x20,0x208);
        DAT_00006ec4 = s_postrans_tmp_00003335[0];
        DAT_00006ec4_1._0_1_ = s_postrans_tmp_00003335[1];
        DAT_00006ec4_1._1_1_ = s_postrans_tmp_00003335[2];
        DAT_00006ec4_1._2_1_ = s_postrans_tmp_00003335[3];
        DAT_00006ec4_1._3_1_ = s_postrans_tmp_00003335[4];
        DAT_00006ec4_1._4_1_ = s_postrans_tmp_00003335[5];
        DAT_00006ec4_1._5_1_ = s_postrans_tmp_00003335[6];
        DAT_00006ec4_1._6_1_ = s_postrans_tmp_00003335[7];
        DAT_00006ecc = s_postrans_tmp_00003335[8];
        DAT_00006ecc_1._0_1_ = s_postrans_tmp_00003335[9];
        DAT_00006ecc_1._1_1_ = s_postrans_tmp_00003335[10];
        DAT_00006ecc_1._2_1_ = s_postrans_tmp_00003335[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2000;
        _memset(&DAT_00006ed0,0x20,0x208);
        DAT_000070d8 = s_system_dat_00003342[0];
        DAT_000070d8_1._0_1_ = s_system_dat_00003342[1];
        DAT_000070d8_1._1_1_ = s_system_dat_00003342[2];
        DAT_000070d8_1._2_1_ = s_system_dat_00003342[3];
        DAT_000070d8_1._3_1_ = s_system_dat_00003342[4];
        DAT_000070d8_1._4_1_ = s_system_dat_00003342[5];
        DAT_000070d8_1._5_1_ = s_system_dat_00003342[6];
        DAT_000070d8_1._6_1_ = s_system_dat_00003342[7];
        DAT_000070e0 = s_system_dat_00003342[8];
        DAT_000070e0_1 = s_system_dat_00003342[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x203d;
        _memset(&DAT_000070e2,0x20,0x20a);
        DAT_000072ec = s_archive_dat_0000334d[0];
        DAT_000072ec_1._0_1_ = s_archive_dat_0000334d[1];
        DAT_000072ec_1._1_1_ = s_archive_dat_0000334d[2];
        DAT_000072ec_1._2_1_ = s_archive_dat_0000334d[3];
        DAT_000072ec_1._3_1_ = s_archive_dat_0000334d[4];
        DAT_000072ec_1._4_1_ = s_archive_dat_0000334d[5];
        DAT_000072ec_1._5_1_ = s_archive_dat_0000334d[6];
        DAT_000072ec_1._6_1_ = s_archive_dat_0000334d[7];
        DAT_000072f4 = s_archive_dat_0000334d[8];
        DAT_000072f4_1 = s_archive_dat_0000334d[9];
        DAT_000072f6 = s_archive_dat_0000334d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2086;
        _memset(&DAT_000072f7,0x20,0x209);
        DAT_00007500 = s_final_dat_00003359[0];
        DAT_00007500_1._0_1_ = s_final_dat_00003359[1];
        DAT_00007500_1._1_1_ = s_final_dat_00003359[2];
        DAT_00007500_1._2_1_ = s_final_dat_00003359[3];
        DAT_00007500_1._3_1_ = s_final_dat_00003359[4];
        DAT_00007500_1._4_1_ = s_final_dat_00003359[5];
        DAT_00007500_1._5_1_ = s_final_dat_00003359[6];
        DAT_00007500_1._6_1_ = s_final_dat_00003359[7];
        DAT_00007508 = s_final_dat_00003359[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20c1;
        _memset(&DAT_00007509,0x20,0x20b);
        DAT_00007714 = s_slautogen_dat_00003363[0];
        DAT_00007714_1._0_1_ = s_slautogen_dat_00003363[1];
        DAT_00007714_1._1_1_ = s_slautogen_dat_00003363[2];
        DAT_00007714_1._2_1_ = s_slautogen_dat_00003363[3];
        DAT_00007714_1._3_1_ = s_slautogen_dat_00003363[4];
        DAT_00007714_1._4_1_ = s_slautogen_dat_00003363[5];
        DAT_00007714_1._5_1_ = s_slautogen_dat_00003363[6];
        DAT_00007714_1._6_1_ = s_slautogen_dat_00003363[7];
        DAT_0000771c = s_slautogen_dat_00003363[8];
        DAT_0000771c_1._0_1_ = s_slautogen_dat_00003363[9];
        DAT_0000771c_1._1_1_ = s_slautogen_dat_00003363[10];
        DAT_0000771c_1._2_1_ = s_slautogen_dat_00003363[0xb];
        DAT_00007720 = s_slautogen_dat_00003363[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2108;
        _memset(&DAT_00007721,0x20,0x207);
        DAT_00007928 = s_ledger_dat_00003371[0];
        DAT_00007928_1._0_1_ = s_ledger_dat_00003371[1];
        DAT_00007928_1._1_1_ = s_ledger_dat_00003371[2];
        DAT_00007928_1._2_1_ = s_ledger_dat_00003371[3];
        DAT_00007928_1._3_1_ = s_ledger_dat_00003371[4];
        DAT_00007928_1._4_1_ = s_ledger_dat_00003371[5];
        DAT_00007928_1._5_1_ = s_ledger_dat_00003371[6];
        DAT_00007928_1._6_1_ = s_ledger_dat_00003371[7];
        DAT_00007930 = s_ledger_dat_00003371[8];
        DAT_00007930_1 = s_ledger_dat_00003371[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2145;
        _memset(&DAT_00007932,0x20,0x20a);
        DAT_00007b3c = s_posting_dat_0000337c[0];
        DAT_00007b3c_1._0_1_ = s_posting_dat_0000337c[1];
        DAT_00007b3c_1._1_1_ = s_posting_dat_0000337c[2];
        DAT_00007b3c_1._2_1_ = s_posting_dat_0000337c[3];
        DAT_00007b3c_1._3_1_ = s_posting_dat_0000337c[4];
        DAT_00007b3c_1._4_1_ = s_posting_dat_0000337c[5];
        DAT_00007b3c_1._5_1_ = s_posting_dat_0000337c[6];
        DAT_00007b3c_1._6_1_ = s_posting_dat_0000337c[7];
        DAT_00007b44 = s_posting_dat_0000337c[8];
        DAT_00007b44_1 = s_posting_dat_0000337c[9];
        DAT_00007b46 = s_posting_dat_0000337c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x218e;
        _memset(&DAT_00007b47,0x20,0x209);
        DAT_00007d50 = s_batch_dat_00003388[0];
        DAT_00007d50_1._0_1_ = s_batch_dat_00003388[1];
        DAT_00007d50_1._1_1_ = s_batch_dat_00003388[2];
        DAT_00007d50_1._2_1_ = s_batch_dat_00003388[3];
        DAT_00007d50_1._3_1_ = s_batch_dat_00003388[4];
        DAT_00007d50_1._4_1_ = s_batch_dat_00003388[5];
        DAT_00007d50_1._5_1_ = s_batch_dat_00003388[6];
        DAT_00007d50_1._6_1_ = s_batch_dat_00003388[7];
        DAT_00007d58 = s_batch_dat_00003388[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21c9;
        _memset(&DAT_00007d59,0x20,0x20b);
        DAT_00007f64 = s_postings2irs_dat_00003392[0];
        DAT_00007f64_1._0_1_ = s_postings2irs_dat_00003392[1];
        DAT_00007f64_1._1_1_ = s_postings2irs_dat_00003392[2];
        DAT_00007f64_1._2_1_ = s_postings2irs_dat_00003392[3];
        DAT_00007f64_1._3_1_ = s_postings2irs_dat_00003392[4];
        DAT_00007f64_1._4_1_ = s_postings2irs_dat_00003392[5];
        DAT_00007f64_1._5_1_ = s_postings2irs_dat_00003392[6];
        DAT_00007f64_1._6_1_ = s_postings2irs_dat_00003392[7];
        DAT_00007f6c = s_postings2irs_dat_00003392[8];
        DAT_00007f6c_1._0_1_ = s_postings2irs_dat_00003392[9];
        DAT_00007f6c_1._1_1_ = s_postings2irs_dat_00003392[10];
        DAT_00007f6c_1._2_1_ = s_postings2irs_dat_00003392[0xb];
        DAT_00007f6c_1._3_1_ = s_postings2irs_dat_00003392[0xc];
        DAT_00007f6c_1._4_1_ = s_postings2irs_dat_00003392[0xd];
        DAT_00007f6c_1._5_1_ = s_postings2irs_dat_00003392[0xe];
        DAT_00007f6c_1._6_1_ = s_postings2irs_dat_00003392[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2206;
        _memset(&DAT_00007f74,0x20,0x204);
        DAT_00008178 = s_tmp_stock_dat_000033a3[0];
        DAT_00008178_1._0_1_ = s_tmp_stock_dat_000033a3[1];
        DAT_00008178_1._1_1_ = s_tmp_stock_dat_000033a3[2];
        DAT_00008178_1._2_1_ = s_tmp_stock_dat_000033a3[3];
        DAT_00008178_1._3_1_ = s_tmp_stock_dat_000033a3[4];
        DAT_00008178_1._4_1_ = s_tmp_stock_dat_000033a3[5];
        DAT_00008178_1._5_1_ = s_tmp_stock_dat_000033a3[6];
        DAT_00008178_1._6_1_ = s_tmp_stock_dat_000033a3[7];
        DAT_00008180 = s_tmp_stock_dat_000033a3[8];
        DAT_00008180_1._0_1_ = s_tmp_stock_dat_000033a3[9];
        DAT_00008180_1._1_1_ = s_tmp_stock_dat_000033a3[10];
        DAT_00008180_1._2_1_ = s_tmp_stock_dat_000033a3[0xb];
        DAT_00008184 = s_tmp_stock_dat_000033a3[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x224d;
        _memset(&DAT_00008185,0x20,0x207);
        DAT_0000838c = s_staudit_dat_000033b1[0];
        DAT_0000838c_1._0_1_ = s_staudit_dat_000033b1[1];
        DAT_0000838c_1._1_1_ = s_staudit_dat_000033b1[2];
        DAT_0000838c_1._2_1_ = s_staudit_dat_000033b1[3];
        DAT_0000838c_1._3_1_ = s_staudit_dat_000033b1[4];
        DAT_0000838c_1._4_1_ = s_staudit_dat_000033b1[5];
        DAT_0000838c_1._5_1_ = s_staudit_dat_000033b1[6];
        DAT_0000838c_1._6_1_ = s_staudit_dat_000033b1[7];
        DAT_00008394 = s_staudit_dat_000033b1[8];
        DAT_00008394_1 = s_staudit_dat_000033b1[9];
        DAT_00008396 = s_staudit_dat_000033b1[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2296;
        _memset(&DAT_00008397,0x20,0x209);
        DAT_000085a0 = s_stockctl_dat_000033bd[0];
        DAT_000085a0_1._0_1_ = s_stockctl_dat_000033bd[1];
        DAT_000085a0_1._1_1_ = s_stockctl_dat_000033bd[2];
        DAT_000085a0_1._2_1_ = s_stockctl_dat_000033bd[3];
        DAT_000085a0_1._3_1_ = s_stockctl_dat_000033bd[4];
        DAT_000085a0_1._4_1_ = s_stockctl_dat_000033bd[5];
        DAT_000085a0_1._5_1_ = s_stockctl_dat_000033bd[6];
        DAT_000085a0_1._6_1_ = s_stockctl_dat_000033bd[7];
        DAT_000085a8 = s_stockctl_dat_000033bd[8];
        DAT_000085a8_1._0_1_ = s_stockctl_dat_000033bd[9];
        DAT_000085a8_1._1_1_ = s_stockctl_dat_000033bd[10];
        DAT_000085a8_1._2_1_ = s_stockctl_dat_000033bd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22d1;
        _memset(&DAT_000085ac,0x20,0x208);
        DAT_000087b4 = s_salesled_dat_000033ca[0];
        DAT_000087b4_1._0_1_ = s_salesled_dat_000033ca[1];
        DAT_000087b4_1._1_1_ = s_salesled_dat_000033ca[2];
        DAT_000087b4_1._2_1_ = s_salesled_dat_000033ca[3];
        DAT_000087b4_1._3_1_ = s_salesled_dat_000033ca[4];
        DAT_000087b4_1._4_1_ = s_salesled_dat_000033ca[5];
        DAT_000087b4_1._5_1_ = s_salesled_dat_000033ca[6];
        DAT_000087b4_1._6_1_ = s_salesled_dat_000033ca[7];
        DAT_000087bc = s_salesled_dat_000033ca[8];
        DAT_000087bc_1._0_1_ = s_salesled_dat_000033ca[9];
        DAT_000087bc_1._1_1_ = s_salesled_dat_000033ca[10];
        DAT_000087bc_1._2_1_ = s_salesled_dat_000033ca[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x230c;
        _memset(&DAT_000087c0,0x20,0x208);
        DAT_000089c8 = s_value_dat_000033d7[0];
        DAT_000089c8_1._0_1_ = s_value_dat_000033d7[1];
        DAT_000089c8_1._1_1_ = s_value_dat_000033d7[2];
        DAT_000089c8_1._2_1_ = s_value_dat_000033d7[3];
        DAT_000089c8_1._3_1_ = s_value_dat_000033d7[4];
        DAT_000089c8_1._4_1_ = s_value_dat_000033d7[5];
        DAT_000089c8_1._5_1_ = s_value_dat_000033d7[6];
        DAT_000089c8_1._6_1_ = s_value_dat_000033d7[7];
        DAT_000089d0 = s_value_dat_000033d7[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2347;
        _memset(&DAT_000089d1,0x20,0x20b);
        DAT_00008bdc = s_delivery_dat_000033e1[0];
        DAT_00008bdc_1._0_1_ = s_delivery_dat_000033e1[1];
        DAT_00008bdc_1._1_1_ = s_delivery_dat_000033e1[2];
        DAT_00008bdc_1._2_1_ = s_delivery_dat_000033e1[3];
        DAT_00008bdc_1._3_1_ = s_delivery_dat_000033e1[4];
        DAT_00008bdc_1._4_1_ = s_delivery_dat_000033e1[5];
        DAT_00008bdc_1._5_1_ = s_delivery_dat_000033e1[6];
        DAT_00008bdc_1._6_1_ = s_delivery_dat_000033e1[7];
        DAT_00008be4 = s_delivery_dat_000033e1[8];
        DAT_00008be4_1._0_1_ = s_delivery_dat_000033e1[9];
        DAT_00008be4_1._1_1_ = s_delivery_dat_000033e1[10];
        DAT_00008be4_1._2_1_ = s_delivery_dat_000033e1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2382;
        _memset(&DAT_00008be8,0x20,0x208);
        DAT_00008df0 = s_analysis_dat_000033ee[0];
        DAT_00008df0_1._0_1_ = s_analysis_dat_000033ee[1];
        DAT_00008df0_1._1_1_ = s_analysis_dat_000033ee[2];
        DAT_00008df0_1._2_1_ = s_analysis_dat_000033ee[3];
        DAT_00008df0_1._3_1_ = s_analysis_dat_000033ee[4];
        DAT_00008df0_1._4_1_ = s_analysis_dat_000033ee[5];
        DAT_00008df0_1._5_1_ = s_analysis_dat_000033ee[6];
        DAT_00008df0_1._6_1_ = s_analysis_dat_000033ee[7];
        DAT_00008df8 = s_analysis_dat_000033ee[8];
        DAT_00008df8_1._0_1_ = s_analysis_dat_000033ee[9];
        DAT_00008df8_1._1_1_ = s_analysis_dat_000033ee[10];
        DAT_00008df8_1._2_1_ = s_analysis_dat_000033ee[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23bd;
        _memset(&DAT_00008dfc,0x20,0x208);
        DAT_00009004 = s_invoice_dat_000033fb[0];
        DAT_00009004_1._0_1_ = s_invoice_dat_000033fb[1];
        DAT_00009004_1._1_1_ = s_invoice_dat_000033fb[2];
        DAT_00009004_1._2_1_ = s_invoice_dat_000033fb[3];
        DAT_00009004_1._3_1_ = s_invoice_dat_000033fb[4];
        DAT_00009004_1._4_1_ = s_invoice_dat_000033fb[5];
        DAT_00009004_1._5_1_ = s_invoice_dat_000033fb[6];
        DAT_00009004_1._6_1_ = s_invoice_dat_000033fb[7];
        DAT_0000900c = s_invoice_dat_000033fb[8];
        DAT_0000900c_1 = s_invoice_dat_000033fb[9];
        DAT_0000900e = s_invoice_dat_000033fb[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2406;
        _memset(&DAT_0000900f,0x20,0x209);
        DAT_00009218 = s_delinvno_dat_00003407[0];
        DAT_00009218_1._0_1_ = s_delinvno_dat_00003407[1];
        DAT_00009218_1._1_1_ = s_delinvno_dat_00003407[2];
        DAT_00009218_1._2_1_ = s_delinvno_dat_00003407[3];
        DAT_00009218_1._3_1_ = s_delinvno_dat_00003407[4];
        DAT_00009218_1._4_1_ = s_delinvno_dat_00003407[5];
        DAT_00009218_1._5_1_ = s_delinvno_dat_00003407[6];
        DAT_00009218_1._6_1_ = s_delinvno_dat_00003407[7];
        DAT_00009220 = s_delinvno_dat_00003407[8];
        DAT_00009220_1._0_1_ = s_delinvno_dat_00003407[9];
        DAT_00009220_1._1_1_ = s_delinvno_dat_00003407[10];
        DAT_00009220_1._2_1_ = s_delinvno_dat_00003407[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2441;
        _memset(&DAT_00009224,0x20,0x208);
        DAT_0000942c = s_openitm2_dat_00003414[0];
        DAT_0000942c_1._0_1_ = s_openitm2_dat_00003414[1];
        DAT_0000942c_1._1_1_ = s_openitm2_dat_00003414[2];
        DAT_0000942c_1._2_1_ = s_openitm2_dat_00003414[3];
        DAT_0000942c_1._3_1_ = s_openitm2_dat_00003414[4];
        DAT_0000942c_1._4_1_ = s_openitm2_dat_00003414[5];
        DAT_0000942c_1._5_1_ = s_openitm2_dat_00003414[6];
        DAT_0000942c_1._6_1_ = s_openitm2_dat_00003414[7];
        DAT_00009434 = s_openitm2_dat_00003414[8];
        DAT_00009434_1._0_1_ = s_openitm2_dat_00003414[9];
        DAT_00009434_1._1_1_ = s_openitm2_dat_00003414[10];
        DAT_00009434_1._2_1_ = s_openitm2_dat_00003414[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x247c;
        _memset(&DAT_00009438,0x20,0x208);
        DAT_00009640 = s_openitm3_dat_00003421[0];
        DAT_00009640_1._0_1_ = s_openitm3_dat_00003421[1];
        DAT_00009640_1._1_1_ = s_openitm3_dat_00003421[2];
        DAT_00009640_1._2_1_ = s_openitm3_dat_00003421[3];
        DAT_00009640_1._3_1_ = s_openitm3_dat_00003421[4];
        DAT_00009640_1._4_1_ = s_openitm3_dat_00003421[5];
        DAT_00009640_1._5_1_ = s_openitm3_dat_00003421[6];
        DAT_00009640_1._6_1_ = s_openitm3_dat_00003421[7];
        DAT_00009648 = s_openitm3_dat_00003421[8];
        DAT_00009648_1._0_1_ = s_openitm3_dat_00003421[9];
        DAT_00009648_1._1_1_ = s_openitm3_dat_00003421[10];
        DAT_00009648_1._2_1_ = s_openitm3_dat_00003421[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24b7;
        _memset(&DAT_0000964c,0x20,0x208);
        DAT_00009854 = s_oisort_wrk_0000342e[0];
        DAT_00009854_1._0_1_ = s_oisort_wrk_0000342e[1];
        DAT_00009854_1._1_1_ = s_oisort_wrk_0000342e[2];
        DAT_00009854_1._2_1_ = s_oisort_wrk_0000342e[3];
        DAT_00009854_1._3_1_ = s_oisort_wrk_0000342e[4];
        DAT_00009854_1._4_1_ = s_oisort_wrk_0000342e[5];
        DAT_00009854_1._5_1_ = s_oisort_wrk_0000342e[6];
        DAT_00009854_1._6_1_ = s_oisort_wrk_0000342e[7];
        DAT_0000985c = s_oisort_wrk_0000342e[8];
        DAT_0000985c_1 = s_oisort_wrk_0000342e[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24f4;
        _memset(&DAT_0000985e,0x20,0x20a);
        DAT_00009a68 = s_work_tmp_00003439[0];
        DAT_00009a68_1._0_1_ = s_work_tmp_00003439[1];
        DAT_00009a68_1._1_1_ = s_work_tmp_00003439[2];
        DAT_00009a68_1._2_1_ = s_work_tmp_00003439[3];
        DAT_00009a68_1._3_1_ = s_work_tmp_00003439[4];
        DAT_00009a68_1._4_1_ = s_work_tmp_00003439[5];
        DAT_00009a68_1._5_1_ = s_work_tmp_00003439[6];
        DAT_00009a68_1._6_1_ = s_work_tmp_00003439[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2523;
        _memset(&DAT_00009a70,0x20,0x20c);
        DAT_00009c7c = s_purchled_dat_00003442[0];
        DAT_00009c7c_1._0_1_ = s_purchled_dat_00003442[1];
        DAT_00009c7c_1._1_1_ = s_purchled_dat_00003442[2];
        DAT_00009c7c_1._2_1_ = s_purchled_dat_00003442[3];
        DAT_00009c7c_1._3_1_ = s_purchled_dat_00003442[4];
        DAT_00009c7c_1._4_1_ = s_purchled_dat_00003442[5];
        DAT_00009c7c_1._5_1_ = s_purchled_dat_00003442[6];
        DAT_00009c7c_1._6_1_ = s_purchled_dat_00003442[7];
        DAT_00009c84 = s_purchled_dat_00003442[8];
        DAT_00009c84_1._0_1_ = s_purchled_dat_00003442[9];
        DAT_00009c84_1._1_1_ = s_purchled_dat_00003442[10];
        DAT_00009c84_1._2_1_ = s_purchled_dat_00003442[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x255e;
        _memset(&DAT_00009c88,0x20,0x208);
        DAT_00009e90 = s_delfolio_dat_0000344f[0];
        DAT_00009e90_1._0_1_ = s_delfolio_dat_0000344f[1];
        DAT_00009e90_1._1_1_ = s_delfolio_dat_0000344f[2];
        DAT_00009e90_1._2_1_ = s_delfolio_dat_0000344f[3];
        DAT_00009e90_1._3_1_ = s_delfolio_dat_0000344f[4];
        DAT_00009e90_1._4_1_ = s_delfolio_dat_0000344f[5];
        DAT_00009e90_1._5_1_ = s_delfolio_dat_0000344f[6];
        DAT_00009e90_1._6_1_ = s_delfolio_dat_0000344f[7];
        DAT_00009e98 = s_delfolio_dat_0000344f[8];
        DAT_00009e98_1._0_1_ = s_delfolio_dat_0000344f[9];
        DAT_00009e98_1._1_1_ = s_delfolio_dat_0000344f[10];
        DAT_00009e98_1._2_1_ = s_delfolio_dat_0000344f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2599;
        _memset(&DAT_00009e9c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25b6;
        _memset(&DAT_0000a0a4,0x20,0x214);
        DAT_0000a2b8 = s_pinvoice_dat_0000345c[0];
        DAT_0000a2b8_1._0_1_ = s_pinvoice_dat_0000345c[1];
        DAT_0000a2b8_1._1_1_ = s_pinvoice_dat_0000345c[2];
        DAT_0000a2b8_1._2_1_ = s_pinvoice_dat_0000345c[3];
        DAT_0000a2b8_1._3_1_ = s_pinvoice_dat_0000345c[4];
        DAT_0000a2b8_1._4_1_ = s_pinvoice_dat_0000345c[5];
        DAT_0000a2b8_1._5_1_ = s_pinvoice_dat_0000345c[6];
        DAT_0000a2b8_1._6_1_ = s_pinvoice_dat_0000345c[7];
        DAT_0000a2c0 = s_pinvoice_dat_0000345c[8];
        DAT_0000a2c0_1._0_1_ = s_pinvoice_dat_0000345c[9];
        DAT_0000a2c0_1._1_1_ = s_pinvoice_dat_0000345c[10];
        DAT_0000a2c0_1._2_1_ = s_pinvoice_dat_0000345c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25f1;
        _memset(&DAT_0000a2c4,0x20,0x208);
        DAT_0000a4cc = s_poisort_wrk_00003469[0];
        DAT_0000a4cc_1._0_1_ = s_poisort_wrk_00003469[1];
        DAT_0000a4cc_1._1_1_ = s_poisort_wrk_00003469[2];
        DAT_0000a4cc_1._2_1_ = s_poisort_wrk_00003469[3];
        DAT_0000a4cc_1._3_1_ = s_poisort_wrk_00003469[4];
        DAT_0000a4cc_1._4_1_ = s_poisort_wrk_00003469[5];
        DAT_0000a4cc_1._5_1_ = s_poisort_wrk_00003469[6];
        DAT_0000a4cc_1._6_1_ = s_poisort_wrk_00003469[7];
        DAT_0000a4d4 = s_poisort_wrk_00003469[8];
        DAT_0000a4d4_1 = s_poisort_wrk_00003469[9];
        DAT_0000a4d6 = s_poisort_wrk_00003469[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x263a;
        _memset(&DAT_0000a4d7,0x20,0x209);
        DAT_0000a6e0 = s_openitm4_dat_00003475[0];
        DAT_0000a6e0_1._0_1_ = s_openitm4_dat_00003475[1];
        DAT_0000a6e0_1._1_1_ = s_openitm4_dat_00003475[2];
        DAT_0000a6e0_1._2_1_ = s_openitm4_dat_00003475[3];
        DAT_0000a6e0_1._3_1_ = s_openitm4_dat_00003475[4];
        DAT_0000a6e0_1._4_1_ = s_openitm4_dat_00003475[5];
        DAT_0000a6e0_1._5_1_ = s_openitm4_dat_00003475[6];
        DAT_0000a6e0_1._6_1_ = s_openitm4_dat_00003475[7];
        DAT_0000a6e8 = s_openitm4_dat_00003475[8];
        DAT_0000a6e8_1._0_1_ = s_openitm4_dat_00003475[9];
        DAT_0000a6e8_1._1_1_ = s_openitm4_dat_00003475[10];
        DAT_0000a6e8_1._2_1_ = s_openitm4_dat_00003475[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2675;
        _memset(&DAT_0000a6ec,0x20,0x208);
        DAT_0000a8f4 = s_openitm5_dat_00003482[0];
        DAT_0000a8f4_1._0_1_ = s_openitm5_dat_00003482[1];
        DAT_0000a8f4_1._1_1_ = s_openitm5_dat_00003482[2];
        DAT_0000a8f4_1._2_1_ = s_openitm5_dat_00003482[3];
        DAT_0000a8f4_1._3_1_ = s_openitm5_dat_00003482[4];
        DAT_0000a8f4_1._4_1_ = s_openitm5_dat_00003482[5];
        DAT_0000a8f4_1._5_1_ = s_openitm5_dat_00003482[6];
        DAT_0000a8f4_1._6_1_ = s_openitm5_dat_00003482[7];
        DAT_0000a8fc = s_openitm5_dat_00003482[8];
        DAT_0000a8fc_1._0_1_ = s_openitm5_dat_00003482[9];
        DAT_0000a8fc_1._1_1_ = s_openitm5_dat_00003482[10];
        DAT_0000a8fc_1._2_1_ = s_openitm5_dat_00003482[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26b0;
        _memset(&DAT_0000a900,0x20,0x208);
        DAT_0000ab08 = s_plautogen_dat_0000348f[0];
        DAT_0000ab08_1._0_1_ = s_plautogen_dat_0000348f[1];
        DAT_0000ab08_1._1_1_ = s_plautogen_dat_0000348f[2];
        DAT_0000ab08_1._2_1_ = s_plautogen_dat_0000348f[3];
        DAT_0000ab08_1._3_1_ = s_plautogen_dat_0000348f[4];
        DAT_0000ab08_1._4_1_ = s_plautogen_dat_0000348f[5];
        DAT_0000ab08_1._5_1_ = s_plautogen_dat_0000348f[6];
        DAT_0000ab08_1._6_1_ = s_plautogen_dat_0000348f[7];
        DAT_0000ab10 = s_plautogen_dat_0000348f[8];
        DAT_0000ab10_1._0_1_ = s_plautogen_dat_0000348f[9];
        DAT_0000ab10_1._1_1_ = s_plautogen_dat_0000348f[10];
        DAT_0000ab10_1._2_1_ = s_plautogen_dat_0000348f[0xb];
        DAT_0000ab14 = s_plautogen_dat_0000348f[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26f7;
        _memset(&DAT_0000ab15,0x20,0x207);
        DAT_0000ad1c = s_bostkitm_dat_0000349d[0];
        DAT_0000ad1c_1._0_1_ = s_bostkitm_dat_0000349d[1];
        DAT_0000ad1c_1._1_1_ = s_bostkitm_dat_0000349d[2];
        DAT_0000ad1c_1._2_1_ = s_bostkitm_dat_0000349d[3];
        DAT_0000ad1c_1._3_1_ = s_bostkitm_dat_0000349d[4];
        DAT_0000ad1c_1._4_1_ = s_bostkitm_dat_0000349d[5];
        DAT_0000ad1c_1._5_1_ = s_bostkitm_dat_0000349d[6];
        DAT_0000ad1c_1._6_1_ = s_bostkitm_dat_0000349d[7];
        DAT_0000ad24 = s_bostkitm_dat_0000349d[8];
        DAT_0000ad24_1._0_1_ = s_bostkitm_dat_0000349d[9];
        DAT_0000ad24_1._1_1_ = s_bostkitm_dat_0000349d[10];
        DAT_0000ad24_1._2_1_ = s_bostkitm_dat_0000349d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2732;
        _memset(&DAT_0000ad28,0x20,0x208);
        DAT_0000af30 = s_pay_dat_000034aa[0];
        DAT_0000af30_1._0_1_ = s_pay_dat_000034aa[1];
        DAT_0000af30_1._1_1_ = s_pay_dat_000034aa[2];
        DAT_0000af30_1._2_1_ = s_pay_dat_000034aa[3];
        DAT_0000af34 = s_pay_dat_000034aa[4];
        DAT_0000af34_1 = s_pay_dat_000034aa[5];
        DAT_0000af36 = s_pay_dat_000034aa[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2779;
        _memset(&DAT_0000af37,0x20,0x20d);
        DAT_0000b144 = s_cheque_dat_000034b2[0];
        DAT_0000b144_1._0_1_ = s_cheque_dat_000034b2[1];
        DAT_0000b144_1._1_1_ = s_cheque_dat_000034b2[2];
        DAT_0000b144_1._2_1_ = s_cheque_dat_000034b2[3];
        DAT_0000b144_1._3_1_ = s_cheque_dat_000034b2[4];
        DAT_0000b144_1._4_1_ = s_cheque_dat_000034b2[5];
        DAT_0000b144_1._5_1_ = s_cheque_dat_000034b2[6];
        DAT_0000b144_1._6_1_ = s_cheque_dat_000034b2[7];
        DAT_0000b14c = s_cheque_dat_000034b2[8];
        DAT_0000b14c_1 = s_cheque_dat_000034b2[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27b6;
        _memset(&DAT_0000b14e,0x20,0x20a);
        DAT_0000b358 = s_irsacnts_dat_000034bd[0];
        DAT_0000b358_1._0_1_ = s_irsacnts_dat_000034bd[1];
        DAT_0000b358_1._1_1_ = s_irsacnts_dat_000034bd[2];
        DAT_0000b358_1._2_1_ = s_irsacnts_dat_000034bd[3];
        DAT_0000b358_1._3_1_ = s_irsacnts_dat_000034bd[4];
        DAT_0000b358_1._4_1_ = s_irsacnts_dat_000034bd[5];
        DAT_0000b358_1._5_1_ = s_irsacnts_dat_000034bd[6];
        DAT_0000b358_1._6_1_ = s_irsacnts_dat_000034bd[7];
        DAT_0000b360 = s_irsacnts_dat_000034bd[8];
        DAT_0000b360_1._0_1_ = s_irsacnts_dat_000034bd[9];
        DAT_0000b360_1._1_1_ = s_irsacnts_dat_000034bd[10];
        DAT_0000b360_1._2_1_ = s_irsacnts_dat_000034bd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27f1;
        _memset(&DAT_0000b364,0x20,0x208);
        DAT_0000b56c = s_irsdflt_dat_000034ca[0];
        DAT_0000b56c_1._0_1_ = s_irsdflt_dat_000034ca[1];
        DAT_0000b56c_1._1_1_ = s_irsdflt_dat_000034ca[2];
        DAT_0000b56c_1._2_1_ = s_irsdflt_dat_000034ca[3];
        DAT_0000b56c_1._3_1_ = s_irsdflt_dat_000034ca[4];
        DAT_0000b56c_1._4_1_ = s_irsdflt_dat_000034ca[5];
        DAT_0000b56c_1._5_1_ = s_irsdflt_dat_000034ca[6];
        DAT_0000b56c_1._6_1_ = s_irsdflt_dat_000034ca[7];
        DAT_0000b574 = s_irsdflt_dat_000034ca[8];
        DAT_0000b574_1 = s_irsdflt_dat_000034ca[9];
        DAT_0000b576 = s_irsdflt_dat_000034ca[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x283a;
        _memset(&DAT_0000b577,0x20,0x209);
        DAT_0000b780 = s_irspost_dat_000034d6[0];
        DAT_0000b780_1._0_1_ = s_irspost_dat_000034d6[1];
        DAT_0000b780_1._1_1_ = s_irspost_dat_000034d6[2];
        DAT_0000b780_1._2_1_ = s_irspost_dat_000034d6[3];
        DAT_0000b780_1._3_1_ = s_irspost_dat_000034d6[4];
        DAT_0000b780_1._4_1_ = s_irspost_dat_000034d6[5];
        DAT_0000b780_1._5_1_ = s_irspost_dat_000034d6[6];
        DAT_0000b780_1._6_1_ = s_irspost_dat_000034d6[7];
        DAT_0000b788 = s_irspost_dat_000034d6[8];
        DAT_0000b788_1 = s_irspost_dat_000034d6[9];
        DAT_0000b78a = s_irspost_dat_000034d6[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2883;
        _memset(&DAT_0000b78b,0x20,0x209);
        DAT_0000b994 = s_irsfinal_dat_000034e2[0];
        DAT_0000b994_1._0_1_ = s_irsfinal_dat_000034e2[1];
        DAT_0000b994_1._1_1_ = s_irsfinal_dat_000034e2[2];
        DAT_0000b994_1._2_1_ = s_irsfinal_dat_000034e2[3];
        DAT_0000b994_1._3_1_ = s_irsfinal_dat_000034e2[4];
        DAT_0000b994_1._4_1_ = s_irsfinal_dat_000034e2[5];
        DAT_0000b994_1._5_1_ = s_irsfinal_dat_000034e2[6];
        DAT_0000b994_1._6_1_ = s_irsfinal_dat_000034e2[7];
        DAT_0000b99c = s_irsfinal_dat_000034e2[8];
        DAT_0000b99c_1._0_1_ = s_irsfinal_dat_000034e2[9];
        DAT_0000b99c_1._1_1_ = s_irsfinal_dat_000034e2[10];
        DAT_0000b99c_1._2_1_ = s_irsfinal_dat_000034e2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28be;
        _memset(&DAT_0000b9a0,0x20,0x208);
        DAT_0000bba8 = s_postsort_dat_000034ef[0];
        DAT_0000bba8_1._0_1_ = s_postsort_dat_000034ef[1];
        DAT_0000bba8_1._1_1_ = s_postsort_dat_000034ef[2];
        DAT_0000bba8_1._2_1_ = s_postsort_dat_000034ef[3];
        DAT_0000bba8_1._3_1_ = s_postsort_dat_000034ef[4];
        DAT_0000bba8_1._4_1_ = s_postsort_dat_000034ef[5];
        DAT_0000bba8_1._5_1_ = s_postsort_dat_000034ef[6];
        DAT_0000bba8_1._6_1_ = s_postsort_dat_000034ef[7];
        DAT_0000bbb0 = s_postsort_dat_000034ef[8];
        DAT_0000bbb0_1._0_1_ = s_postsort_dat_000034ef[9];
        DAT_0000bbb0_1._1_1_ = s_postsort_dat_000034ef[10];
        DAT_0000bbb0_1._2_1_ = s_postsort_dat_000034ef[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28f9;
        _memset(&DAT_0000bbb4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x290c;
        _cob_move(&_c_23,&_irsfinalRES__f_214);
        DAT_0000bdbe = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2929;
        _memset(&_irsfinalRES__b_216,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2943;
        _memset(&DAT_0000bdd8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x295d;
        _memset(&DAT_0000bddb,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2975;
        _memcpy(&_irsfinalRES__b_224,"SY003 Problem reading irsfinal file = ",0x26);
        DAT_0000be16 = s_SYS06_Write_error_on__seq_file_00003523[0];
        DAT_0000be16_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003523[1];
        DAT_0000be16_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003523[2];
        DAT_0000be16_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003523[3];
        DAT_0000be16_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003523[4];
        DAT_0000be16_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003523[5];
        DAT_0000be16_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003523[6];
        DAT_0000be16_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003523[7];
        DAT_0000be1e = s_SYS06_Write_error_on__seq_file_00003523[8];
        DAT_0000be1e_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003523[9];
        DAT_0000be1e_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003523[10];
        DAT_0000be1e_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003523[0xb];
        DAT_0000be1e_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003523[0xc];
        DAT_0000be1e_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003523[0xd];
        DAT_0000be1e_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003523[0xe];
        DAT_0000be1e_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003523[0xf];
        DAT_0000be26 = s_SYS06_Write_error_on__seq_file_00003523[0x10];
        DAT_0000be26_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003523[0x11];
        DAT_0000be26_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003523[0x12];
        DAT_0000be26_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003523[0x13];
        DAT_0000be26_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003523[0x14];
        DAT_0000be26_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003523[0x15];
        DAT_0000be26_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003523[0x16];
        DAT_0000be26_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003523[0x17];
        DAT_0000be2e = s_SYS06_Write_error_on__seq_file_00003523[0x18];
        DAT_0000be2e_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003523[0x19];
        DAT_0000be2e_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003523[0x1a];
        DAT_0000be2e_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003523[0x1b];
        DAT_0000be32 = s_SYS06_Write_error_on__seq_file_00003523[0x1c];
        DAT_0000be32_1 = s_SYS06_Write_error_on__seq_file_00003523[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29d5;
        _memcpy(&DAT_0000be34,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000be57 = s_SY008_Note_message___Hit_return_00003566[0];
        DAT_0000be57_1._0_1_ = s_SY008_Note_message___Hit_return_00003566[1];
        DAT_0000be57_1._1_1_ = s_SY008_Note_message___Hit_return_00003566[2];
        DAT_0000be57_1._2_1_ = s_SY008_Note_message___Hit_return_00003566[3];
        DAT_0000be57_1._3_1_ = s_SY008_Note_message___Hit_return_00003566[4];
        DAT_0000be57_1._4_1_ = s_SY008_Note_message___Hit_return_00003566[5];
        DAT_0000be57_1._5_1_ = s_SY008_Note_message___Hit_return_00003566[6];
        DAT_0000be57_1._6_1_ = s_SY008_Note_message___Hit_return_00003566[7];
        DAT_0000be5f = s_SY008_Note_message___Hit_return_00003566[8];
        DAT_0000be5f_1._0_1_ = s_SY008_Note_message___Hit_return_00003566[9];
        DAT_0000be5f_1._1_1_ = s_SY008_Note_message___Hit_return_00003566[10];
        DAT_0000be5f_1._2_1_ = s_SY008_Note_message___Hit_return_00003566[0xb];
        DAT_0000be5f_1._3_1_ = s_SY008_Note_message___Hit_return_00003566[0xc];
        DAT_0000be5f_1._4_1_ = s_SY008_Note_message___Hit_return_00003566[0xd];
        DAT_0000be5f_1._5_1_ = s_SY008_Note_message___Hit_return_00003566[0xe];
        DAT_0000be5f_1._6_1_ = s_SY008_Note_message___Hit_return_00003566[0xf];
        DAT_0000be67 = s_SY008_Note_message___Hit_return_00003566[0x10];
        DAT_0000be67_1._0_1_ = s_SY008_Note_message___Hit_return_00003566[0x11];
        DAT_0000be67_1._1_1_ = s_SY008_Note_message___Hit_return_00003566[0x12];
        DAT_0000be67_1._2_1_ = s_SY008_Note_message___Hit_return_00003566[0x13];
        DAT_0000be67_1._3_1_ = s_SY008_Note_message___Hit_return_00003566[0x14];
        DAT_0000be67_1._4_1_ = s_SY008_Note_message___Hit_return_00003566[0x15];
        DAT_0000be67_1._5_1_ = s_SY008_Note_message___Hit_return_00003566[0x16];
        DAT_0000be67_1._6_1_ = s_SY008_Note_message___Hit_return_00003566[0x17];
        DAT_0000be6f = s_SY008_Note_message___Hit_return_00003566[0x18];
        DAT_0000be6f_1._0_1_ = s_SY008_Note_message___Hit_return_00003566[0x19];
        DAT_0000be6f_1._1_1_ = s_SY008_Note_message___Hit_return_00003566[0x1a];
        DAT_0000be6f_1._2_1_ = s_SY008_Note_message___Hit_return_00003566[0x1b];
        DAT_0000be73 = s_SY008_Note_message___Hit_return_00003566[0x1c];
        DAT_0000be73_1 = s_SY008_Note_message___Hit_return_00003566[0x1d];
        DAT_0000be75 = s_SY008_Note_message___Hit_return_00003566[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a44;
        _memcpy(&DAT_0000be76,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a5a;
        _memset(&_irsfinalRES__b_230,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a6e;
        _cob_file_malloc(&_irsfinalRES__h_FINAL_FILE,0,0);
        *_irsfinalRES__h_FINAL_FILE = "Final-File";
        _irsfinalRES__h_FINAL_FILE[1] = &_irsfinalRES__h_FINAL_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2aa7;
        _memset(&_irsfinalRES__h_FINAL_FILE_status,0x30,2);
        _irsfinalRES__h_FINAL_FILE[2] = &_irsfinalRES__f_210;
        _irsfinalRES__h_FINAL_FILE[3] = &_irsfinalRES__f_18;
        _irsfinalRES__h_FINAL_FILE[4] = 0;
        _irsfinalRES__h_FINAL_FILE[10] = 0;
        _irsfinalRES__h_FINAL_FILE[0xb] = 0x28f;
        _irsfinalRES__h_FINAL_FILE[6] = 0;
        *(undefined1 *)((long)_irsfinalRES__h_FINAL_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_irsfinalRES__h_FINAL_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_irsfinalRES__h_FINAL_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irsfinalRES__h_FINAL_FILE + 0x6f) = 0;
        *(undefined1 *)(_irsfinalRES__h_FINAL_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irsfinalRES__h_FINAL_FILE + 0x7c) = 0;
        *(undefined1 *)(_irsfinalRES__h_FINAL_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b68;
        _cob_file_malloc(&_irsfinalRES__h_IRSFINAL_FILE_SEQ,0,0);
        *_irsfinalRES__h_IRSFINAL_FILE_SEQ = "irsfinal-File-Seq";
        _irsfinalRES__h_IRSFINAL_FILE_SEQ[1] = &_irsfinalRES__h_IRSFINAL_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ba1;
        _memset(&_irsfinalRES__h_IRSFINAL_FILE_SEQ_status,0x30,2);
        _irsfinalRES__h_IRSFINAL_FILE_SEQ[2] = &_c_24;
        _irsfinalRES__h_IRSFINAL_FILE_SEQ[3] = &_irsfinalRES__f_79;
        _irsfinalRES__h_IRSFINAL_FILE_SEQ[4] = 0;
        _irsfinalRES__h_IRSFINAL_FILE_SEQ[10] = 0x28f;
        _irsfinalRES__h_IRSFINAL_FILE_SEQ[0xb] = 0x28f;
        _irsfinalRES__h_IRSFINAL_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_irsfinalRES__h_IRSFINAL_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_irsfinalRES__h_IRSFINAL_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_irsfinalRES__h_IRSFINAL_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_irsfinalRES__h_IRSFINAL_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_irsfinalRES__h_IRSFINAL_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_irsfinalRES__h_IRSFINAL_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_irsfinalRES__h_IRSFINAL_FILE_SEQ + 0xf) = 1;
        _irsfinalRES__initialized = 1;
      }
      *(int *)(_irsfinalRES__module + 0x60) = *(int *)(_irsfinalRES__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124d;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10fa;
        _cob_get_environment(&_c_7,&_irsfinalRES__f_84);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110d;
        _cob_get_environment(&_c_8,&_irsfinalRES__f_83);
        if ((_irsfinalRES__b_84 == ' ') || (_irsfinalRES__b_83 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1150;
          _cob_display_field(&_irsfinalRES__f_229,&LAB_000013fe_2,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1178;
          _cob_display_field(&_irsfinalRES__f_228,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1198;
          _cob_accept_field(&_irsfinalRES__f_92,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002d96;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c6;
          _cob_stop_run(_irsfinalRES__b_2);
        }
        if ((_irsfinalRES__b_84 == '\\') || (_irsfinalRES__b_84 == '/')) {
          _irsfinalRES__b_82 = _irsfinalRES__b_84;
        }
        piVar1 = (int *)(local_1050 + 3);
        local_1050 = puVar4;
        if (*piVar1 == 7) {
                    /* WARNING: Could not recover jumptable at 0x00002d94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1018 = 0xffffffff;
  }
LAB_00002d5f:
  if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
    return (ulong)local_1018;
  }
LAB_00002d96:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00002d9b;
  ___stack_chk_fail();
}


// ========================================
// Function: _irsfinalRES_module_init
// Address:  00002da0
// ========================================

void _irsfinalRES_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irsfinalRES";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:08";
  *(char **)(param_1 + 0x20) = "irsfinalRES.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa4;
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
