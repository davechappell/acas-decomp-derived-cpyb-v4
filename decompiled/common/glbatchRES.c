// Ghidra decompiled output for: common_glbatchRES.dylib
// Decompiled at: Mon Apr 06 12:56:16 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("glbatchRES.cbl","3.2",0);
  return;
}


// ========================================
// Function: _glbatchRES
// Address:  00000710
// ========================================

void _glbatchRES(void)

{
  _glbatchRES_(0);
  return;
}


// ========================================
// Function: _glbatchRES_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _glbatchRES_(int param_1)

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
        if (_glbatchRES__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d85;
        }
        if ((_glbatchRES__module != 0) && (*(int *)(_glbatchRES__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dbc;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2cdf;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_glbatchRES__h_BATCH_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d06;
          _cob_close(_glbatchRES__h_BATCH_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d19;
        _cob_file_free(&_glbatchRES__h_BATCH_FILE,&_glbatchRES__k_BATCH_FILE);
        if (*(char *)((long)_glbatchRES__h_GLBATCH_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d40;
          _cob_close(_glbatchRES__h_GLBATCH_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d50;
        _cob_file_free(&_glbatchRES__h_GLBATCH_FILE_SEQ,0);
        __glbatchRES__call_ACAS__Sysout = 0;
        _glbatchRES__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d71;
        _cob_module_free(&_glbatchRES__module);
        _glbatchRES__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_glbatchRES__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_glbatchRES__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_glbatchRES__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _glbatchRES_module_init(_glbatchRES__module);
        *(undefined8 *)(_glbatchRES__module + 0x38) = 0;
        *(undefined **)(_glbatchRES__module + 0x40) = &_glbatchRES__f_240;
        *(undefined8 *)(_glbatchRES__module + 0x48) = 0;
        *(undefined8 *)(_glbatchRES__module + 0x98) = 0;
        *(undefined8 *)(_glbatchRES__module + 0xa0) = 0;
        *(undefined8 *)(_glbatchRES__module + 0xa8) = 0;
        *(undefined8 *)(_glbatchRES__module + 0xb0) = 0;
        *(undefined8 *)(_glbatchRES__module + 0xc0) = 0;
        *(undefined8 *)(_glbatchRES__module + 0xb8) = 0;
        *(undefined8 *)(_glbatchRES__module + 200) = 0;
        *(undefined8 *)(_glbatchRES__module + 0xd0) = 0;
        *(undefined8 *)(_glbatchRES__module + 0xd8) = 0;
        *(undefined8 *)(_glbatchRES__module + 0xe0) = 0;
        *(undefined8 *)(_glbatchRES__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_glbatchRES__module);
        _glbatchRES__b_2 = 0;
        _glbatchRES__b_90 = s_glbatchRES__3_02_00__00003340[0];
        _glbatchRES__b_90_1._0_1_ = s_glbatchRES__3_02_00__00003340[1];
        _glbatchRES__b_90_1._1_1_ = s_glbatchRES__3_02_00__00003340[2];
        _glbatchRES__b_90_1._2_1_ = s_glbatchRES__3_02_00__00003340[3];
        _glbatchRES__b_90_1._3_1_ = s_glbatchRES__3_02_00__00003340[4];
        _glbatchRES__b_90_1._4_1_ = s_glbatchRES__3_02_00__00003340[5];
        _glbatchRES__b_90_1._5_1_ = s_glbatchRES__3_02_00__00003340[6];
        _glbatchRES__b_90_1._6_1_ = s_glbatchRES__3_02_00__00003340[7];
        DAT_00005528 = s_glbatchRES__3_02_00__00003340[8];
        DAT_00005528_1._0_1_ = s_glbatchRES__3_02_00__00003340[9];
        DAT_00005528_1._1_1_ = s_glbatchRES__3_02_00__00003340[10];
        DAT_00005528_1._2_1_ = s_glbatchRES__3_02_00__00003340[0xb];
        DAT_00005528_1._3_1_ = s_glbatchRES__3_02_00__00003340[0xc];
        DAT_00005528_1._4_1_ = s_glbatchRES__3_02_00__00003340[0xd];
        DAT_00005528_1._5_1_ = s_glbatchRES__3_02_00__00003340[0xe];
        DAT_00005528_1._6_1_ = s_glbatchRES__3_02_00__00003340[0xf];
        DAT_00005530 = s_glbatchRES__3_02_00__00003340[0x10];
        DAT_00005530_1._0_1_ = s_glbatchRES__3_02_00__00003340[0x11];
        DAT_00005530_1._1_1_ = s_glbatchRES__3_02_00__00003340[0x12];
        DAT_00005530_1._2_1_ = s_glbatchRES__3_02_00__00003340[0x13];
        _glbatchRES__b_91 = 0;
        _glbatchRES__b_92 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c38;
        _memset(&_glbatchRES__b_93,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c4e;
        _memset(&_glbatchRES__b_94,0x20,500);
        _glbatchRES__b_95 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c6b;
        _memset(&_glbatchRES__b_96,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c81;
        _memset(&_glbatchRES__b_98,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c97;
        _memset(&_glbatchRES__b_99,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cb1;
        _memset(&DAT_00005fa4,0x30,4);
        DAT_00005fa8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cce;
        _memset(&_glbatchRES__b_103,0x20,0xa0);
        _glbatchRES__b_104 = 0x31;
        DAT_00006051 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cf6;
        _memset(&DAT_00006052,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d0c;
        _memset(&_glbatchRES__b_110,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d23;
        _memset(&DAT_00006063,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d3d;
        _memset(&DAT_00006067,0x30,2);
        DAT_00006069 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d5e;
        _memset(&DAT_0000606a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d78;
        _memset(&DAT_00006072,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d95;
        _memset(&DAT_0000627f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1db2;
        _memset(&DAT_0000648c,0x20,0x16);
        DAT_000064a2 = 0x20;
        DAT_000064a3 = 0x30;
        DAT_000064a4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1de4;
        _memset(&DAT_000064a5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e01;
        _memset(&DAT_000064a8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e1e;
        _memset(&DAT_000064ad,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e3b;
        _memset(&DAT_000066ad,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e58;
        _memset(&DAT_000066b2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e75;
        _memset(&DAT_000066f2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e92;
        _memset(&DAT_000067d9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eaf;
        _memset(&DAT_000067db,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ecc;
        _memset(&DAT_000067e2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ee9;
        _memset(&DAT_000067ee,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f06;
        _memset(&DAT_000067fa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f23;
        _memset(&DAT_00006806,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 8000;
        _memset(&DAT_00006826,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f5d;
        _memset(&DAT_00006866,0x20,5);
        DAT_0000686b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f81;
        _memset(&DAT_0000686c,0x30,5);
        _glbatchRES__b_181 = s_pretrans_tmp_00003355[0];
        _glbatchRES__b_181_1._0_1_ = s_pretrans_tmp_00003355[1];
        _glbatchRES__b_181_1._1_1_ = s_pretrans_tmp_00003355[2];
        _glbatchRES__b_181_1._2_1_ = s_pretrans_tmp_00003355[3];
        _glbatchRES__b_181_1._3_1_ = s_pretrans_tmp_00003355[4];
        _glbatchRES__b_181_1._4_1_ = s_pretrans_tmp_00003355[5];
        _glbatchRES__b_181_1._5_1_ = s_pretrans_tmp_00003355[6];
        _glbatchRES__b_181_1._6_1_ = s_pretrans_tmp_00003355[7];
        DAT_00006888 = s_pretrans_tmp_00003355[8];
        DAT_00006888_1._0_1_ = s_pretrans_tmp_00003355[9];
        DAT_00006888_1._1_1_ = s_pretrans_tmp_00003355[10];
        DAT_00006888_1._2_1_ = s_pretrans_tmp_00003355[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fb5;
        _memset(&DAT_0000688c,0x20,0x208);
        DAT_00006a94 = s_postrans_tmp_00003362[0];
        DAT_00006a94_1._0_1_ = s_postrans_tmp_00003362[1];
        DAT_00006a94_1._1_1_ = s_postrans_tmp_00003362[2];
        DAT_00006a94_1._2_1_ = s_postrans_tmp_00003362[3];
        DAT_00006a94_1._3_1_ = s_postrans_tmp_00003362[4];
        DAT_00006a94_1._4_1_ = s_postrans_tmp_00003362[5];
        DAT_00006a94_1._5_1_ = s_postrans_tmp_00003362[6];
        DAT_00006a94_1._6_1_ = s_postrans_tmp_00003362[7];
        DAT_00006a9c = s_postrans_tmp_00003362[8];
        DAT_00006a9c_1._0_1_ = s_postrans_tmp_00003362[9];
        DAT_00006a9c_1._1_1_ = s_postrans_tmp_00003362[10];
        DAT_00006a9c_1._2_1_ = s_postrans_tmp_00003362[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ff0;
        _memset(&DAT_00006aa0,0x20,0x208);
        DAT_00006ca8 = s_system_dat_0000336f[0];
        DAT_00006ca8_1._0_1_ = s_system_dat_0000336f[1];
        DAT_00006ca8_1._1_1_ = s_system_dat_0000336f[2];
        DAT_00006ca8_1._2_1_ = s_system_dat_0000336f[3];
        DAT_00006ca8_1._3_1_ = s_system_dat_0000336f[4];
        DAT_00006ca8_1._4_1_ = s_system_dat_0000336f[5];
        DAT_00006ca8_1._5_1_ = s_system_dat_0000336f[6];
        DAT_00006ca8_1._6_1_ = s_system_dat_0000336f[7];
        DAT_00006cb0 = s_system_dat_0000336f[8];
        DAT_00006cb0_1 = s_system_dat_0000336f[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x202d;
        _memset(&DAT_00006cb2,0x20,0x20a);
        DAT_00006ebc = s_archive_dat_0000337a[0];
        DAT_00006ebc_1._0_1_ = s_archive_dat_0000337a[1];
        DAT_00006ebc_1._1_1_ = s_archive_dat_0000337a[2];
        DAT_00006ebc_1._2_1_ = s_archive_dat_0000337a[3];
        DAT_00006ebc_1._3_1_ = s_archive_dat_0000337a[4];
        DAT_00006ebc_1._4_1_ = s_archive_dat_0000337a[5];
        DAT_00006ebc_1._5_1_ = s_archive_dat_0000337a[6];
        DAT_00006ebc_1._6_1_ = s_archive_dat_0000337a[7];
        DAT_00006ec4 = s_archive_dat_0000337a[8];
        DAT_00006ec4_1 = s_archive_dat_0000337a[9];
        DAT_00006ec6 = s_archive_dat_0000337a[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2076;
        _memset(&DAT_00006ec7,0x20,0x209);
        DAT_000070d0 = s_final_dat_00003386[0];
        DAT_000070d0_1._0_1_ = s_final_dat_00003386[1];
        DAT_000070d0_1._1_1_ = s_final_dat_00003386[2];
        DAT_000070d0_1._2_1_ = s_final_dat_00003386[3];
        DAT_000070d0_1._3_1_ = s_final_dat_00003386[4];
        DAT_000070d0_1._4_1_ = s_final_dat_00003386[5];
        DAT_000070d0_1._5_1_ = s_final_dat_00003386[6];
        DAT_000070d0_1._6_1_ = s_final_dat_00003386[7];
        DAT_000070d8 = s_final_dat_00003386[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20b1;
        _memset(&DAT_000070d9,0x20,0x20b);
        DAT_000072e4 = s_slautogen_dat_00003390[0];
        DAT_000072e4_1._0_1_ = s_slautogen_dat_00003390[1];
        DAT_000072e4_1._1_1_ = s_slautogen_dat_00003390[2];
        DAT_000072e4_1._2_1_ = s_slautogen_dat_00003390[3];
        DAT_000072e4_1._3_1_ = s_slautogen_dat_00003390[4];
        DAT_000072e4_1._4_1_ = s_slautogen_dat_00003390[5];
        DAT_000072e4_1._5_1_ = s_slautogen_dat_00003390[6];
        DAT_000072e4_1._6_1_ = s_slautogen_dat_00003390[7];
        DAT_000072ec = s_slautogen_dat_00003390[8];
        DAT_000072ec_1._0_1_ = s_slautogen_dat_00003390[9];
        DAT_000072ec_1._1_1_ = s_slautogen_dat_00003390[10];
        DAT_000072ec_1._2_1_ = s_slautogen_dat_00003390[0xb];
        DAT_000072f0 = s_slautogen_dat_00003390[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20f8;
        _memset(&DAT_000072f1,0x20,0x207);
        DAT_000074f8 = s_ledger_dat_0000339e[0];
        DAT_000074f8_1._0_1_ = s_ledger_dat_0000339e[1];
        DAT_000074f8_1._1_1_ = s_ledger_dat_0000339e[2];
        DAT_000074f8_1._2_1_ = s_ledger_dat_0000339e[3];
        DAT_000074f8_1._3_1_ = s_ledger_dat_0000339e[4];
        DAT_000074f8_1._4_1_ = s_ledger_dat_0000339e[5];
        DAT_000074f8_1._5_1_ = s_ledger_dat_0000339e[6];
        DAT_000074f8_1._6_1_ = s_ledger_dat_0000339e[7];
        DAT_00007500 = s_ledger_dat_0000339e[8];
        DAT_00007500_1 = s_ledger_dat_0000339e[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2135;
        _memset(&DAT_00007502,0x20,0x20a);
        DAT_0000770c = s_posting_dat_000033a9[0];
        DAT_0000770c_1._0_1_ = s_posting_dat_000033a9[1];
        DAT_0000770c_1._1_1_ = s_posting_dat_000033a9[2];
        DAT_0000770c_1._2_1_ = s_posting_dat_000033a9[3];
        DAT_0000770c_1._3_1_ = s_posting_dat_000033a9[4];
        DAT_0000770c_1._4_1_ = s_posting_dat_000033a9[5];
        DAT_0000770c_1._5_1_ = s_posting_dat_000033a9[6];
        DAT_0000770c_1._6_1_ = s_posting_dat_000033a9[7];
        DAT_00007714 = s_posting_dat_000033a9[8];
        DAT_00007714_1 = s_posting_dat_000033a9[9];
        DAT_00007716 = s_posting_dat_000033a9[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x217e;
        _memset(&DAT_00007717,0x20,0x209);
        DAT_00007920 = s_batch_dat_000033b5[0];
        DAT_00007920_1._0_1_ = s_batch_dat_000033b5[1];
        DAT_00007920_1._1_1_ = s_batch_dat_000033b5[2];
        DAT_00007920_1._2_1_ = s_batch_dat_000033b5[3];
        DAT_00007920_1._3_1_ = s_batch_dat_000033b5[4];
        DAT_00007920_1._4_1_ = s_batch_dat_000033b5[5];
        DAT_00007920_1._5_1_ = s_batch_dat_000033b5[6];
        DAT_00007920_1._6_1_ = s_batch_dat_000033b5[7];
        DAT_00007928 = s_batch_dat_000033b5[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21b9;
        _memset(&DAT_00007929,0x20,0x20b);
        DAT_00007b34 = s_postings2irs_dat_000033bf[0];
        DAT_00007b34_1._0_1_ = s_postings2irs_dat_000033bf[1];
        DAT_00007b34_1._1_1_ = s_postings2irs_dat_000033bf[2];
        DAT_00007b34_1._2_1_ = s_postings2irs_dat_000033bf[3];
        DAT_00007b34_1._3_1_ = s_postings2irs_dat_000033bf[4];
        DAT_00007b34_1._4_1_ = s_postings2irs_dat_000033bf[5];
        DAT_00007b34_1._5_1_ = s_postings2irs_dat_000033bf[6];
        DAT_00007b34_1._6_1_ = s_postings2irs_dat_000033bf[7];
        DAT_00007b3c = s_postings2irs_dat_000033bf[8];
        DAT_00007b3c_1._0_1_ = s_postings2irs_dat_000033bf[9];
        DAT_00007b3c_1._1_1_ = s_postings2irs_dat_000033bf[10];
        DAT_00007b3c_1._2_1_ = s_postings2irs_dat_000033bf[0xb];
        DAT_00007b3c_1._3_1_ = s_postings2irs_dat_000033bf[0xc];
        DAT_00007b3c_1._4_1_ = s_postings2irs_dat_000033bf[0xd];
        DAT_00007b3c_1._5_1_ = s_postings2irs_dat_000033bf[0xe];
        DAT_00007b3c_1._6_1_ = s_postings2irs_dat_000033bf[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21f6;
        _memset(&DAT_00007b44,0x20,0x204);
        DAT_00007d48 = s_tmp_stock_dat_000033d0[0];
        DAT_00007d48_1._0_1_ = s_tmp_stock_dat_000033d0[1];
        DAT_00007d48_1._1_1_ = s_tmp_stock_dat_000033d0[2];
        DAT_00007d48_1._2_1_ = s_tmp_stock_dat_000033d0[3];
        DAT_00007d48_1._3_1_ = s_tmp_stock_dat_000033d0[4];
        DAT_00007d48_1._4_1_ = s_tmp_stock_dat_000033d0[5];
        DAT_00007d48_1._5_1_ = s_tmp_stock_dat_000033d0[6];
        DAT_00007d48_1._6_1_ = s_tmp_stock_dat_000033d0[7];
        DAT_00007d50 = s_tmp_stock_dat_000033d0[8];
        DAT_00007d50_1._0_1_ = s_tmp_stock_dat_000033d0[9];
        DAT_00007d50_1._1_1_ = s_tmp_stock_dat_000033d0[10];
        DAT_00007d50_1._2_1_ = s_tmp_stock_dat_000033d0[0xb];
        DAT_00007d54 = s_tmp_stock_dat_000033d0[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x223d;
        _memset(&DAT_00007d55,0x20,0x207);
        DAT_00007f5c = s_staudit_dat_000033de[0];
        DAT_00007f5c_1._0_1_ = s_staudit_dat_000033de[1];
        DAT_00007f5c_1._1_1_ = s_staudit_dat_000033de[2];
        DAT_00007f5c_1._2_1_ = s_staudit_dat_000033de[3];
        DAT_00007f5c_1._3_1_ = s_staudit_dat_000033de[4];
        DAT_00007f5c_1._4_1_ = s_staudit_dat_000033de[5];
        DAT_00007f5c_1._5_1_ = s_staudit_dat_000033de[6];
        DAT_00007f5c_1._6_1_ = s_staudit_dat_000033de[7];
        DAT_00007f64 = s_staudit_dat_000033de[8];
        DAT_00007f64_1 = s_staudit_dat_000033de[9];
        DAT_00007f66 = s_staudit_dat_000033de[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2286;
        _memset(&DAT_00007f67,0x20,0x209);
        DAT_00008170 = s_stockctl_dat_000033ea[0];
        DAT_00008170_1._0_1_ = s_stockctl_dat_000033ea[1];
        DAT_00008170_1._1_1_ = s_stockctl_dat_000033ea[2];
        DAT_00008170_1._2_1_ = s_stockctl_dat_000033ea[3];
        DAT_00008170_1._3_1_ = s_stockctl_dat_000033ea[4];
        DAT_00008170_1._4_1_ = s_stockctl_dat_000033ea[5];
        DAT_00008170_1._5_1_ = s_stockctl_dat_000033ea[6];
        DAT_00008170_1._6_1_ = s_stockctl_dat_000033ea[7];
        DAT_00008178 = s_stockctl_dat_000033ea[8];
        DAT_00008178_1._0_1_ = s_stockctl_dat_000033ea[9];
        DAT_00008178_1._1_1_ = s_stockctl_dat_000033ea[10];
        DAT_00008178_1._2_1_ = s_stockctl_dat_000033ea[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22c1;
        _memset(&DAT_0000817c,0x20,0x208);
        DAT_00008384 = s_salesled_dat_000033f7[0];
        DAT_00008384_1._0_1_ = s_salesled_dat_000033f7[1];
        DAT_00008384_1._1_1_ = s_salesled_dat_000033f7[2];
        DAT_00008384_1._2_1_ = s_salesled_dat_000033f7[3];
        DAT_00008384_1._3_1_ = s_salesled_dat_000033f7[4];
        DAT_00008384_1._4_1_ = s_salesled_dat_000033f7[5];
        DAT_00008384_1._5_1_ = s_salesled_dat_000033f7[6];
        DAT_00008384_1._6_1_ = s_salesled_dat_000033f7[7];
        DAT_0000838c = s_salesled_dat_000033f7[8];
        DAT_0000838c_1._0_1_ = s_salesled_dat_000033f7[9];
        DAT_0000838c_1._1_1_ = s_salesled_dat_000033f7[10];
        DAT_0000838c_1._2_1_ = s_salesled_dat_000033f7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22fc;
        _memset(&DAT_00008390,0x20,0x208);
        DAT_00008598 = s_value_dat_00003404[0];
        DAT_00008598_1._0_1_ = s_value_dat_00003404[1];
        DAT_00008598_1._1_1_ = s_value_dat_00003404[2];
        DAT_00008598_1._2_1_ = s_value_dat_00003404[3];
        DAT_00008598_1._3_1_ = s_value_dat_00003404[4];
        DAT_00008598_1._4_1_ = s_value_dat_00003404[5];
        DAT_00008598_1._5_1_ = s_value_dat_00003404[6];
        DAT_00008598_1._6_1_ = s_value_dat_00003404[7];
        DAT_000085a0 = s_value_dat_00003404[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2337;
        _memset(&DAT_000085a1,0x20,0x20b);
        DAT_000087ac = s_delivery_dat_0000340e[0];
        DAT_000087ac_1._0_1_ = s_delivery_dat_0000340e[1];
        DAT_000087ac_1._1_1_ = s_delivery_dat_0000340e[2];
        DAT_000087ac_1._2_1_ = s_delivery_dat_0000340e[3];
        DAT_000087ac_1._3_1_ = s_delivery_dat_0000340e[4];
        DAT_000087ac_1._4_1_ = s_delivery_dat_0000340e[5];
        DAT_000087ac_1._5_1_ = s_delivery_dat_0000340e[6];
        DAT_000087ac_1._6_1_ = s_delivery_dat_0000340e[7];
        DAT_000087b4 = s_delivery_dat_0000340e[8];
        DAT_000087b4_1._0_1_ = s_delivery_dat_0000340e[9];
        DAT_000087b4_1._1_1_ = s_delivery_dat_0000340e[10];
        DAT_000087b4_1._2_1_ = s_delivery_dat_0000340e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2372;
        _memset(&DAT_000087b8,0x20,0x208);
        DAT_000089c0 = s_analysis_dat_0000341b[0];
        DAT_000089c0_1._0_1_ = s_analysis_dat_0000341b[1];
        DAT_000089c0_1._1_1_ = s_analysis_dat_0000341b[2];
        DAT_000089c0_1._2_1_ = s_analysis_dat_0000341b[3];
        DAT_000089c0_1._3_1_ = s_analysis_dat_0000341b[4];
        DAT_000089c0_1._4_1_ = s_analysis_dat_0000341b[5];
        DAT_000089c0_1._5_1_ = s_analysis_dat_0000341b[6];
        DAT_000089c0_1._6_1_ = s_analysis_dat_0000341b[7];
        DAT_000089c8 = s_analysis_dat_0000341b[8];
        DAT_000089c8_1._0_1_ = s_analysis_dat_0000341b[9];
        DAT_000089c8_1._1_1_ = s_analysis_dat_0000341b[10];
        DAT_000089c8_1._2_1_ = s_analysis_dat_0000341b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23ad;
        _memset(&DAT_000089cc,0x20,0x208);
        DAT_00008bd4 = s_invoice_dat_00003428[0];
        DAT_00008bd4_1._0_1_ = s_invoice_dat_00003428[1];
        DAT_00008bd4_1._1_1_ = s_invoice_dat_00003428[2];
        DAT_00008bd4_1._2_1_ = s_invoice_dat_00003428[3];
        DAT_00008bd4_1._3_1_ = s_invoice_dat_00003428[4];
        DAT_00008bd4_1._4_1_ = s_invoice_dat_00003428[5];
        DAT_00008bd4_1._5_1_ = s_invoice_dat_00003428[6];
        DAT_00008bd4_1._6_1_ = s_invoice_dat_00003428[7];
        DAT_00008bdc = s_invoice_dat_00003428[8];
        DAT_00008bdc_1 = s_invoice_dat_00003428[9];
        DAT_00008bde = s_invoice_dat_00003428[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23f6;
        _memset(&DAT_00008bdf,0x20,0x209);
        DAT_00008de8 = s_delinvno_dat_00003434[0];
        DAT_00008de8_1._0_1_ = s_delinvno_dat_00003434[1];
        DAT_00008de8_1._1_1_ = s_delinvno_dat_00003434[2];
        DAT_00008de8_1._2_1_ = s_delinvno_dat_00003434[3];
        DAT_00008de8_1._3_1_ = s_delinvno_dat_00003434[4];
        DAT_00008de8_1._4_1_ = s_delinvno_dat_00003434[5];
        DAT_00008de8_1._5_1_ = s_delinvno_dat_00003434[6];
        DAT_00008de8_1._6_1_ = s_delinvno_dat_00003434[7];
        DAT_00008df0 = s_delinvno_dat_00003434[8];
        DAT_00008df0_1._0_1_ = s_delinvno_dat_00003434[9];
        DAT_00008df0_1._1_1_ = s_delinvno_dat_00003434[10];
        DAT_00008df0_1._2_1_ = s_delinvno_dat_00003434[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2431;
        _memset(&DAT_00008df4,0x20,0x208);
        DAT_00008ffc = s_openitm2_dat_00003441[0];
        DAT_00008ffc_1._0_1_ = s_openitm2_dat_00003441[1];
        DAT_00008ffc_1._1_1_ = s_openitm2_dat_00003441[2];
        DAT_00008ffc_1._2_1_ = s_openitm2_dat_00003441[3];
        DAT_00008ffc_1._3_1_ = s_openitm2_dat_00003441[4];
        DAT_00008ffc_1._4_1_ = s_openitm2_dat_00003441[5];
        DAT_00008ffc_1._5_1_ = s_openitm2_dat_00003441[6];
        DAT_00008ffc_1._6_1_ = s_openitm2_dat_00003441[7];
        DAT_00009004 = s_openitm2_dat_00003441[8];
        DAT_00009004_1._0_1_ = s_openitm2_dat_00003441[9];
        DAT_00009004_1._1_1_ = s_openitm2_dat_00003441[10];
        DAT_00009004_1._2_1_ = s_openitm2_dat_00003441[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x246c;
        _memset(&DAT_00009008,0x20,0x208);
        DAT_00009210 = s_openitm3_dat_0000344e[0];
        DAT_00009210_1._0_1_ = s_openitm3_dat_0000344e[1];
        DAT_00009210_1._1_1_ = s_openitm3_dat_0000344e[2];
        DAT_00009210_1._2_1_ = s_openitm3_dat_0000344e[3];
        DAT_00009210_1._3_1_ = s_openitm3_dat_0000344e[4];
        DAT_00009210_1._4_1_ = s_openitm3_dat_0000344e[5];
        DAT_00009210_1._5_1_ = s_openitm3_dat_0000344e[6];
        DAT_00009210_1._6_1_ = s_openitm3_dat_0000344e[7];
        DAT_00009218 = s_openitm3_dat_0000344e[8];
        DAT_00009218_1._0_1_ = s_openitm3_dat_0000344e[9];
        DAT_00009218_1._1_1_ = s_openitm3_dat_0000344e[10];
        DAT_00009218_1._2_1_ = s_openitm3_dat_0000344e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24a7;
        _memset(&DAT_0000921c,0x20,0x208);
        DAT_00009424 = s_oisort_wrk_0000345b[0];
        DAT_00009424_1._0_1_ = s_oisort_wrk_0000345b[1];
        DAT_00009424_1._1_1_ = s_oisort_wrk_0000345b[2];
        DAT_00009424_1._2_1_ = s_oisort_wrk_0000345b[3];
        DAT_00009424_1._3_1_ = s_oisort_wrk_0000345b[4];
        DAT_00009424_1._4_1_ = s_oisort_wrk_0000345b[5];
        DAT_00009424_1._5_1_ = s_oisort_wrk_0000345b[6];
        DAT_00009424_1._6_1_ = s_oisort_wrk_0000345b[7];
        DAT_0000942c = s_oisort_wrk_0000345b[8];
        DAT_0000942c_1 = s_oisort_wrk_0000345b[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24e4;
        _memset(&DAT_0000942e,0x20,0x20a);
        DAT_00009638 = s_work_tmp_00003466[0];
        DAT_00009638_1._0_1_ = s_work_tmp_00003466[1];
        DAT_00009638_1._1_1_ = s_work_tmp_00003466[2];
        DAT_00009638_1._2_1_ = s_work_tmp_00003466[3];
        DAT_00009638_1._3_1_ = s_work_tmp_00003466[4];
        DAT_00009638_1._4_1_ = s_work_tmp_00003466[5];
        DAT_00009638_1._5_1_ = s_work_tmp_00003466[6];
        DAT_00009638_1._6_1_ = s_work_tmp_00003466[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2513;
        _memset(&DAT_00009640,0x20,0x20c);
        DAT_0000984c = s_purchled_dat_0000346f[0];
        DAT_0000984c_1._0_1_ = s_purchled_dat_0000346f[1];
        DAT_0000984c_1._1_1_ = s_purchled_dat_0000346f[2];
        DAT_0000984c_1._2_1_ = s_purchled_dat_0000346f[3];
        DAT_0000984c_1._3_1_ = s_purchled_dat_0000346f[4];
        DAT_0000984c_1._4_1_ = s_purchled_dat_0000346f[5];
        DAT_0000984c_1._5_1_ = s_purchled_dat_0000346f[6];
        DAT_0000984c_1._6_1_ = s_purchled_dat_0000346f[7];
        DAT_00009854 = s_purchled_dat_0000346f[8];
        DAT_00009854_1._0_1_ = s_purchled_dat_0000346f[9];
        DAT_00009854_1._1_1_ = s_purchled_dat_0000346f[10];
        DAT_00009854_1._2_1_ = s_purchled_dat_0000346f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x254e;
        _memset(&DAT_00009858,0x20,0x208);
        DAT_00009a60 = s_delfolio_dat_0000347c[0];
        DAT_00009a60_1._0_1_ = s_delfolio_dat_0000347c[1];
        DAT_00009a60_1._1_1_ = s_delfolio_dat_0000347c[2];
        DAT_00009a60_1._2_1_ = s_delfolio_dat_0000347c[3];
        DAT_00009a60_1._3_1_ = s_delfolio_dat_0000347c[4];
        DAT_00009a60_1._4_1_ = s_delfolio_dat_0000347c[5];
        DAT_00009a60_1._5_1_ = s_delfolio_dat_0000347c[6];
        DAT_00009a60_1._6_1_ = s_delfolio_dat_0000347c[7];
        DAT_00009a68 = s_delfolio_dat_0000347c[8];
        DAT_00009a68_1._0_1_ = s_delfolio_dat_0000347c[9];
        DAT_00009a68_1._1_1_ = s_delfolio_dat_0000347c[10];
        DAT_00009a68_1._2_1_ = s_delfolio_dat_0000347c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2589;
        _memset(&DAT_00009a6c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25a6;
        _memset(&DAT_00009c74,0x20,0x214);
        DAT_00009e88 = s_pinvoice_dat_00003489[0];
        DAT_00009e88_1._0_1_ = s_pinvoice_dat_00003489[1];
        DAT_00009e88_1._1_1_ = s_pinvoice_dat_00003489[2];
        DAT_00009e88_1._2_1_ = s_pinvoice_dat_00003489[3];
        DAT_00009e88_1._3_1_ = s_pinvoice_dat_00003489[4];
        DAT_00009e88_1._4_1_ = s_pinvoice_dat_00003489[5];
        DAT_00009e88_1._5_1_ = s_pinvoice_dat_00003489[6];
        DAT_00009e88_1._6_1_ = s_pinvoice_dat_00003489[7];
        DAT_00009e90 = s_pinvoice_dat_00003489[8];
        DAT_00009e90_1._0_1_ = s_pinvoice_dat_00003489[9];
        DAT_00009e90_1._1_1_ = s_pinvoice_dat_00003489[10];
        DAT_00009e90_1._2_1_ = s_pinvoice_dat_00003489[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25e1;
        _memset(&DAT_00009e94,0x20,0x208);
        DAT_0000a09c = s_poisort_wrk_00003496[0];
        DAT_0000a09c_1._0_1_ = s_poisort_wrk_00003496[1];
        DAT_0000a09c_1._1_1_ = s_poisort_wrk_00003496[2];
        DAT_0000a09c_1._2_1_ = s_poisort_wrk_00003496[3];
        DAT_0000a09c_1._3_1_ = s_poisort_wrk_00003496[4];
        DAT_0000a09c_1._4_1_ = s_poisort_wrk_00003496[5];
        DAT_0000a09c_1._5_1_ = s_poisort_wrk_00003496[6];
        DAT_0000a09c_1._6_1_ = s_poisort_wrk_00003496[7];
        DAT_0000a0a4 = s_poisort_wrk_00003496[8];
        DAT_0000a0a4_1 = s_poisort_wrk_00003496[9];
        DAT_0000a0a6 = s_poisort_wrk_00003496[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x262a;
        _memset(&DAT_0000a0a7,0x20,0x209);
        DAT_0000a2b0 = s_openitm4_dat_000034a2[0];
        DAT_0000a2b0_1._0_1_ = s_openitm4_dat_000034a2[1];
        DAT_0000a2b0_1._1_1_ = s_openitm4_dat_000034a2[2];
        DAT_0000a2b0_1._2_1_ = s_openitm4_dat_000034a2[3];
        DAT_0000a2b0_1._3_1_ = s_openitm4_dat_000034a2[4];
        DAT_0000a2b0_1._4_1_ = s_openitm4_dat_000034a2[5];
        DAT_0000a2b0_1._5_1_ = s_openitm4_dat_000034a2[6];
        DAT_0000a2b0_1._6_1_ = s_openitm4_dat_000034a2[7];
        DAT_0000a2b8 = s_openitm4_dat_000034a2[8];
        DAT_0000a2b8_1._0_1_ = s_openitm4_dat_000034a2[9];
        DAT_0000a2b8_1._1_1_ = s_openitm4_dat_000034a2[10];
        DAT_0000a2b8_1._2_1_ = s_openitm4_dat_000034a2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2665;
        _memset(&DAT_0000a2bc,0x20,0x208);
        DAT_0000a4c4 = s_openitm5_dat_000034af[0];
        DAT_0000a4c4_1._0_1_ = s_openitm5_dat_000034af[1];
        DAT_0000a4c4_1._1_1_ = s_openitm5_dat_000034af[2];
        DAT_0000a4c4_1._2_1_ = s_openitm5_dat_000034af[3];
        DAT_0000a4c4_1._3_1_ = s_openitm5_dat_000034af[4];
        DAT_0000a4c4_1._4_1_ = s_openitm5_dat_000034af[5];
        DAT_0000a4c4_1._5_1_ = s_openitm5_dat_000034af[6];
        DAT_0000a4c4_1._6_1_ = s_openitm5_dat_000034af[7];
        DAT_0000a4cc = s_openitm5_dat_000034af[8];
        DAT_0000a4cc_1._0_1_ = s_openitm5_dat_000034af[9];
        DAT_0000a4cc_1._1_1_ = s_openitm5_dat_000034af[10];
        DAT_0000a4cc_1._2_1_ = s_openitm5_dat_000034af[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26a0;
        _memset(&DAT_0000a4d0,0x20,0x208);
        DAT_0000a6d8 = s_plautogen_dat_000034bc[0];
        DAT_0000a6d8_1._0_1_ = s_plautogen_dat_000034bc[1];
        DAT_0000a6d8_1._1_1_ = s_plautogen_dat_000034bc[2];
        DAT_0000a6d8_1._2_1_ = s_plautogen_dat_000034bc[3];
        DAT_0000a6d8_1._3_1_ = s_plautogen_dat_000034bc[4];
        DAT_0000a6d8_1._4_1_ = s_plautogen_dat_000034bc[5];
        DAT_0000a6d8_1._5_1_ = s_plautogen_dat_000034bc[6];
        DAT_0000a6d8_1._6_1_ = s_plautogen_dat_000034bc[7];
        DAT_0000a6e0 = s_plautogen_dat_000034bc[8];
        DAT_0000a6e0_1._0_1_ = s_plautogen_dat_000034bc[9];
        DAT_0000a6e0_1._1_1_ = s_plautogen_dat_000034bc[10];
        DAT_0000a6e0_1._2_1_ = s_plautogen_dat_000034bc[0xb];
        DAT_0000a6e4 = s_plautogen_dat_000034bc[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26e7;
        _memset(&DAT_0000a6e5,0x20,0x207);
        DAT_0000a8ec = s_bostkitm_dat_000034ca[0];
        DAT_0000a8ec_1._0_1_ = s_bostkitm_dat_000034ca[1];
        DAT_0000a8ec_1._1_1_ = s_bostkitm_dat_000034ca[2];
        DAT_0000a8ec_1._2_1_ = s_bostkitm_dat_000034ca[3];
        DAT_0000a8ec_1._3_1_ = s_bostkitm_dat_000034ca[4];
        DAT_0000a8ec_1._4_1_ = s_bostkitm_dat_000034ca[5];
        DAT_0000a8ec_1._5_1_ = s_bostkitm_dat_000034ca[6];
        DAT_0000a8ec_1._6_1_ = s_bostkitm_dat_000034ca[7];
        DAT_0000a8f4 = s_bostkitm_dat_000034ca[8];
        DAT_0000a8f4_1._0_1_ = s_bostkitm_dat_000034ca[9];
        DAT_0000a8f4_1._1_1_ = s_bostkitm_dat_000034ca[10];
        DAT_0000a8f4_1._2_1_ = s_bostkitm_dat_000034ca[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2722;
        _memset(&DAT_0000a8f8,0x20,0x208);
        DAT_0000ab00 = s_pay_dat_000034d7[0];
        DAT_0000ab00_1._0_1_ = s_pay_dat_000034d7[1];
        DAT_0000ab00_1._1_1_ = s_pay_dat_000034d7[2];
        DAT_0000ab00_1._2_1_ = s_pay_dat_000034d7[3];
        DAT_0000ab04 = s_pay_dat_000034d7[4];
        DAT_0000ab04_1 = s_pay_dat_000034d7[5];
        DAT_0000ab06 = s_pay_dat_000034d7[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2769;
        _memset(&DAT_0000ab07,0x20,0x20d);
        DAT_0000ad14 = s_cheque_dat_000034df[0];
        DAT_0000ad14_1._0_1_ = s_cheque_dat_000034df[1];
        DAT_0000ad14_1._1_1_ = s_cheque_dat_000034df[2];
        DAT_0000ad14_1._2_1_ = s_cheque_dat_000034df[3];
        DAT_0000ad14_1._3_1_ = s_cheque_dat_000034df[4];
        DAT_0000ad14_1._4_1_ = s_cheque_dat_000034df[5];
        DAT_0000ad14_1._5_1_ = s_cheque_dat_000034df[6];
        DAT_0000ad14_1._6_1_ = s_cheque_dat_000034df[7];
        DAT_0000ad1c = s_cheque_dat_000034df[8];
        DAT_0000ad1c_1 = s_cheque_dat_000034df[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27a6;
        _memset(&DAT_0000ad1e,0x20,0x20a);
        DAT_0000af28 = s_irsacnts_dat_000034ea[0];
        DAT_0000af28_1._0_1_ = s_irsacnts_dat_000034ea[1];
        DAT_0000af28_1._1_1_ = s_irsacnts_dat_000034ea[2];
        DAT_0000af28_1._2_1_ = s_irsacnts_dat_000034ea[3];
        DAT_0000af28_1._3_1_ = s_irsacnts_dat_000034ea[4];
        DAT_0000af28_1._4_1_ = s_irsacnts_dat_000034ea[5];
        DAT_0000af28_1._5_1_ = s_irsacnts_dat_000034ea[6];
        DAT_0000af28_1._6_1_ = s_irsacnts_dat_000034ea[7];
        DAT_0000af30 = s_irsacnts_dat_000034ea[8];
        DAT_0000af30_1._0_1_ = s_irsacnts_dat_000034ea[9];
        DAT_0000af30_1._1_1_ = s_irsacnts_dat_000034ea[10];
        DAT_0000af30_1._2_1_ = s_irsacnts_dat_000034ea[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27e1;
        _memset(&DAT_0000af34,0x20,0x208);
        DAT_0000b13c = s_irsdflt_dat_000034f7[0];
        DAT_0000b13c_1._0_1_ = s_irsdflt_dat_000034f7[1];
        DAT_0000b13c_1._1_1_ = s_irsdflt_dat_000034f7[2];
        DAT_0000b13c_1._2_1_ = s_irsdflt_dat_000034f7[3];
        DAT_0000b13c_1._3_1_ = s_irsdflt_dat_000034f7[4];
        DAT_0000b13c_1._4_1_ = s_irsdflt_dat_000034f7[5];
        DAT_0000b13c_1._5_1_ = s_irsdflt_dat_000034f7[6];
        DAT_0000b13c_1._6_1_ = s_irsdflt_dat_000034f7[7];
        DAT_0000b144 = s_irsdflt_dat_000034f7[8];
        DAT_0000b144_1 = s_irsdflt_dat_000034f7[9];
        DAT_0000b146 = s_irsdflt_dat_000034f7[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x282a;
        _memset(&DAT_0000b147,0x20,0x209);
        DAT_0000b350 = s_irspost_dat_00003503[0];
        DAT_0000b350_1._0_1_ = s_irspost_dat_00003503[1];
        DAT_0000b350_1._1_1_ = s_irspost_dat_00003503[2];
        DAT_0000b350_1._2_1_ = s_irspost_dat_00003503[3];
        DAT_0000b350_1._3_1_ = s_irspost_dat_00003503[4];
        DAT_0000b350_1._4_1_ = s_irspost_dat_00003503[5];
        DAT_0000b350_1._5_1_ = s_irspost_dat_00003503[6];
        DAT_0000b350_1._6_1_ = s_irspost_dat_00003503[7];
        DAT_0000b358 = s_irspost_dat_00003503[8];
        DAT_0000b358_1 = s_irspost_dat_00003503[9];
        DAT_0000b35a = s_irspost_dat_00003503[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2873;
        _memset(&DAT_0000b35b,0x20,0x209);
        DAT_0000b564 = s_irsfinal_dat_0000350f[0];
        DAT_0000b564_1._0_1_ = s_irsfinal_dat_0000350f[1];
        DAT_0000b564_1._1_1_ = s_irsfinal_dat_0000350f[2];
        DAT_0000b564_1._2_1_ = s_irsfinal_dat_0000350f[3];
        DAT_0000b564_1._3_1_ = s_irsfinal_dat_0000350f[4];
        DAT_0000b564_1._4_1_ = s_irsfinal_dat_0000350f[5];
        DAT_0000b564_1._5_1_ = s_irsfinal_dat_0000350f[6];
        DAT_0000b564_1._6_1_ = s_irsfinal_dat_0000350f[7];
        DAT_0000b56c = s_irsfinal_dat_0000350f[8];
        DAT_0000b56c_1._0_1_ = s_irsfinal_dat_0000350f[9];
        DAT_0000b56c_1._1_1_ = s_irsfinal_dat_0000350f[10];
        DAT_0000b56c_1._2_1_ = s_irsfinal_dat_0000350f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28ae;
        _memset(&DAT_0000b570,0x20,0x208);
        DAT_0000b778 = s_postsort_dat_0000351c[0];
        DAT_0000b778_1._0_1_ = s_postsort_dat_0000351c[1];
        DAT_0000b778_1._1_1_ = s_postsort_dat_0000351c[2];
        DAT_0000b778_1._2_1_ = s_postsort_dat_0000351c[3];
        DAT_0000b778_1._3_1_ = s_postsort_dat_0000351c[4];
        DAT_0000b778_1._4_1_ = s_postsort_dat_0000351c[5];
        DAT_0000b778_1._5_1_ = s_postsort_dat_0000351c[6];
        DAT_0000b778_1._6_1_ = s_postsort_dat_0000351c[7];
        DAT_0000b780 = s_postsort_dat_0000351c[8];
        DAT_0000b780_1._0_1_ = s_postsort_dat_0000351c[9];
        DAT_0000b780_1._1_1_ = s_postsort_dat_0000351c[10];
        DAT_0000b780_1._2_1_ = s_postsort_dat_0000351c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28e9;
        _memset(&DAT_0000b784,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28fc;
        _cob_move(&_c_23,&_glbatchRES__f_224);
        DAT_0000b98e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2919;
        _memset(&_glbatchRES__b_226,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2933;
        _memset(&DAT_0000b9a8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x294d;
        _memset(&DAT_0000b9ab,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2965;
        _memcpy(&_glbatchRES__b_234,"SY003 Problem reading batch file = ",0x23);
        DAT_0000b9e3 = s_SYS06_Write_error_on__seq_file_0000354d[0];
        DAT_0000b9e3_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354d[1];
        DAT_0000b9e3_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354d[2];
        DAT_0000b9e3_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354d[3];
        DAT_0000b9e3_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354d[4];
        DAT_0000b9e3_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354d[5];
        DAT_0000b9e3_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354d[6];
        DAT_0000b9e3_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354d[7];
        DAT_0000b9eb = s_SYS06_Write_error_on__seq_file_0000354d[8];
        DAT_0000b9eb_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354d[9];
        DAT_0000b9eb_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354d[10];
        DAT_0000b9eb_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xb];
        DAT_0000b9eb_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xc];
        DAT_0000b9eb_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xd];
        DAT_0000b9eb_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xe];
        DAT_0000b9eb_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xf];
        DAT_0000b9f3 = s_SYS06_Write_error_on__seq_file_0000354d[0x10];
        DAT_0000b9f3_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x11];
        DAT_0000b9f3_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x12];
        DAT_0000b9f3_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x13];
        DAT_0000b9f3_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x14];
        DAT_0000b9f3_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x15];
        DAT_0000b9f3_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x16];
        DAT_0000b9f3_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x17];
        DAT_0000b9fb = s_SYS06_Write_error_on__seq_file_0000354d[0x18];
        DAT_0000b9fb_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x19];
        DAT_0000b9fb_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x1a];
        DAT_0000b9fb_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x1b];
        DAT_0000b9ff = s_SYS06_Write_error_on__seq_file_0000354d[0x1c];
        DAT_0000b9ff_1 = s_SYS06_Write_error_on__seq_file_0000354d[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29c5;
        _memcpy(&DAT_0000ba01,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000ba24 = s_SY008_Note_message___Hit_return_00003590[0];
        DAT_0000ba24_1._0_1_ = s_SY008_Note_message___Hit_return_00003590[1];
        DAT_0000ba24_1._1_1_ = s_SY008_Note_message___Hit_return_00003590[2];
        DAT_0000ba24_1._2_1_ = s_SY008_Note_message___Hit_return_00003590[3];
        DAT_0000ba24_1._3_1_ = s_SY008_Note_message___Hit_return_00003590[4];
        DAT_0000ba24_1._4_1_ = s_SY008_Note_message___Hit_return_00003590[5];
        DAT_0000ba24_1._5_1_ = s_SY008_Note_message___Hit_return_00003590[6];
        DAT_0000ba24_1._6_1_ = s_SY008_Note_message___Hit_return_00003590[7];
        DAT_0000ba2c = s_SY008_Note_message___Hit_return_00003590[8];
        DAT_0000ba2c_1._0_1_ = s_SY008_Note_message___Hit_return_00003590[9];
        DAT_0000ba2c_1._1_1_ = s_SY008_Note_message___Hit_return_00003590[10];
        DAT_0000ba2c_1._2_1_ = s_SY008_Note_message___Hit_return_00003590[0xb];
        DAT_0000ba2c_1._3_1_ = s_SY008_Note_message___Hit_return_00003590[0xc];
        DAT_0000ba2c_1._4_1_ = s_SY008_Note_message___Hit_return_00003590[0xd];
        DAT_0000ba2c_1._5_1_ = s_SY008_Note_message___Hit_return_00003590[0xe];
        DAT_0000ba2c_1._6_1_ = s_SY008_Note_message___Hit_return_00003590[0xf];
        DAT_0000ba34 = s_SY008_Note_message___Hit_return_00003590[0x10];
        DAT_0000ba34_1._0_1_ = s_SY008_Note_message___Hit_return_00003590[0x11];
        DAT_0000ba34_1._1_1_ = s_SY008_Note_message___Hit_return_00003590[0x12];
        DAT_0000ba34_1._2_1_ = s_SY008_Note_message___Hit_return_00003590[0x13];
        DAT_0000ba34_1._3_1_ = s_SY008_Note_message___Hit_return_00003590[0x14];
        DAT_0000ba34_1._4_1_ = s_SY008_Note_message___Hit_return_00003590[0x15];
        DAT_0000ba34_1._5_1_ = s_SY008_Note_message___Hit_return_00003590[0x16];
        DAT_0000ba34_1._6_1_ = s_SY008_Note_message___Hit_return_00003590[0x17];
        DAT_0000ba3c = s_SY008_Note_message___Hit_return_00003590[0x18];
        DAT_0000ba3c_1._0_1_ = s_SY008_Note_message___Hit_return_00003590[0x19];
        DAT_0000ba3c_1._1_1_ = s_SY008_Note_message___Hit_return_00003590[0x1a];
        DAT_0000ba3c_1._2_1_ = s_SY008_Note_message___Hit_return_00003590[0x1b];
        DAT_0000ba40 = s_SY008_Note_message___Hit_return_00003590[0x1c];
        DAT_0000ba40_1 = s_SY008_Note_message___Hit_return_00003590[0x1d];
        DAT_0000ba42 = s_SY008_Note_message___Hit_return_00003590[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a34;
        _memcpy(&DAT_0000ba43,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a4a;
        _memset(&_glbatchRES__b_240,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a64;
        _cob_file_malloc(&_glbatchRES__h_BATCH_FILE,&_glbatchRES__k_BATCH_FILE,1,0);
        *_glbatchRES__k_BATCH_FILE = &_glbatchRES__f_18;
        *(undefined4 *)((long)_glbatchRES__k_BATCH_FILE + 0xc) = 0;
        *(undefined4 *)((long)_glbatchRES__k_BATCH_FILE + 0x1c) = 0;
        *_glbatchRES__h_BATCH_FILE = "batch-file";
        _glbatchRES__h_BATCH_FILE[1] = &_glbatchRES__h_BATCH_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2aca;
        _memset(&_glbatchRES__h_BATCH_FILE_status,0x30,2);
        _glbatchRES__h_BATCH_FILE[2] = &_glbatchRES__f_191;
        _glbatchRES__h_BATCH_FILE[3] = &_glbatchRES__f_52;
        _glbatchRES__h_BATCH_FILE[4] = 0;
        _glbatchRES__h_BATCH_FILE[10] = 0x60;
        _glbatchRES__h_BATCH_FILE[0xb] = 0x60;
        _glbatchRES__h_BATCH_FILE[6] = 0;
        *(undefined1 *)((long)_glbatchRES__h_BATCH_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_glbatchRES__h_BATCH_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_glbatchRES__h_BATCH_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_glbatchRES__h_BATCH_FILE + 0x6f) = 0;
        *(undefined1 *)(_glbatchRES__h_BATCH_FILE + 0xe) = 0;
        *(undefined1 *)((long)_glbatchRES__h_BATCH_FILE + 0x7c) = 0;
        *(undefined1 *)(_glbatchRES__h_BATCH_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b8b;
        _cob_file_malloc(&_glbatchRES__h_GLBATCH_FILE_SEQ,0,0);
        *_glbatchRES__h_GLBATCH_FILE_SEQ = "glbatch-File-Seq";
        _glbatchRES__h_GLBATCH_FILE_SEQ[1] = &_glbatchRES__h_GLBATCH_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bc4;
        _memset(&_glbatchRES__h_GLBATCH_FILE_SEQ_status,0x30,2);
        _glbatchRES__h_GLBATCH_FILE_SEQ[2] = &_c_24;
        _glbatchRES__h_GLBATCH_FILE_SEQ[3] = &_glbatchRES__f_89;
        _glbatchRES__h_GLBATCH_FILE_SEQ[4] = 0;
        _glbatchRES__h_GLBATCH_FILE_SEQ[10] = 0x60;
        _glbatchRES__h_GLBATCH_FILE_SEQ[0xb] = 0x60;
        _glbatchRES__h_GLBATCH_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_glbatchRES__h_GLBATCH_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_glbatchRES__h_GLBATCH_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_glbatchRES__h_GLBATCH_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_glbatchRES__h_GLBATCH_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_glbatchRES__h_GLBATCH_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_glbatchRES__h_GLBATCH_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_glbatchRES__h_GLBATCH_FILE_SEQ + 0xf) = 1;
        _glbatchRES__initialized = 1;
      }
      *(int *)(_glbatchRES__module + 0x60) = *(int *)(_glbatchRES__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_glbatchRES__f_94);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_glbatchRES__f_93);
        if ((_glbatchRES__b_94 == ' ') || (_glbatchRES__b_93 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_glbatchRES__f_239,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_glbatchRES__f_238,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_glbatchRES__f_102,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dbc;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_glbatchRES__b_2);
        }
        if ((_glbatchRES__b_94 == '\\') || (_glbatchRES__b_94 == '/')) {
          _glbatchRES__b_92 = _glbatchRES__b_94;
        }
        piVar1 = (int *)(local_1050 + 3);
        local_1050 = puVar4;
        if (*piVar1 == 7) {
                    /* WARNING: Could not recover jumptable at 0x00002dba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1018 = 0xffffffff;
  }
LAB_00002d85:
  if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
    return (ulong)local_1018;
  }
LAB_00002dbc:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00002dc1;
  ___stack_chk_fail();
}


// ========================================
// Function: _glbatchRES_module_init
// Address:  00002dd0
// ========================================

void _glbatchRES_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "glbatchRES";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:03";
  *(char **)(param_1 + 0x20) = "glbatchRES.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da9f;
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
