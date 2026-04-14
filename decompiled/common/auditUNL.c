// Ghidra decompiled output for: common_auditUNL.dylib
// Decompiled at: Mon Apr 06 12:41:36 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("auditUNL.cbl","3.2",0);
  return;
}


// ========================================
// Function: _auditUNL
// Address:  00000710
// ========================================

void _auditUNL(void)

{
  _auditUNL_(0);
  return;
}


// ========================================
// Function: _auditUNL_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _auditUNL_(int param_1)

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
        if (_auditUNL__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d4f;
        }
        if ((_auditUNL__module != 0) && (*(int *)(_auditUNL__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002d86;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2cac;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_auditUNL__h_STOCK_AUDIT + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2cd3;
          _cob_close(_auditUNL__h_STOCK_AUDIT,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ce3;
        _cob_file_free(&_auditUNL__h_STOCK_AUDIT,0);
        if (*(char *)((long)_auditUNL__h_AUDIT_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d0a;
          _cob_close(_auditUNL__h_AUDIT_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d1a;
        _cob_file_free(&_auditUNL__h_AUDIT_FILE_SEQ,0);
        __auditUNL__call_ACAS__Sysout = 0;
        _auditUNL__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d3b;
        _cob_module_free(&_auditUNL__module);
        _auditUNL__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_auditUNL__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_auditUNL__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_auditUNL__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _auditUNL_module_init(_auditUNL__module);
        *(undefined8 *)(_auditUNL__module + 0x38) = 0;
        *(undefined **)(_auditUNL__module + 0x40) = &_auditUNL__f_206;
        *(undefined8 *)(_auditUNL__module + 0x48) = 0;
        *(undefined8 *)(_auditUNL__module + 0x98) = 0;
        *(undefined8 *)(_auditUNL__module + 0xa0) = 0;
        *(undefined8 *)(_auditUNL__module + 0xa8) = 0;
        *(undefined8 *)(_auditUNL__module + 0xb0) = 0;
        *(undefined8 *)(_auditUNL__module + 0xc0) = 0;
        *(undefined8 *)(_auditUNL__module + 0xb8) = 0;
        *(undefined8 *)(_auditUNL__module + 200) = 0;
        *(undefined8 *)(_auditUNL__module + 0xd0) = 0;
        *(undefined8 *)(_auditUNL__module + 0xd8) = 0;
        *(undefined8 *)(_auditUNL__module + 0xe0) = 0;
        *(undefined8 *)(_auditUNL__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_auditUNL__module);
        _auditUNL__b_2 = 0;
        _auditUNL__b_56 = s_auditUNL__3_02_00__000032fe[0];
        _auditUNL__b_56_1._0_1_ = s_auditUNL__3_02_00__000032fe[1];
        _auditUNL__b_56_1._1_1_ = s_auditUNL__3_02_00__000032fe[2];
        _auditUNL__b_56_1._2_1_ = s_auditUNL__3_02_00__000032fe[3];
        _auditUNL__b_56_1._3_1_ = s_auditUNL__3_02_00__000032fe[4];
        _auditUNL__b_56_1._4_1_ = s_auditUNL__3_02_00__000032fe[5];
        _auditUNL__b_56_1._5_1_ = s_auditUNL__3_02_00__000032fe[6];
        _auditUNL__b_56_1._6_1_ = s_auditUNL__3_02_00__000032fe[7];
        DAT_00005518 = s_auditUNL__3_02_00__000032fe[8];
        DAT_00005518_1._0_1_ = s_auditUNL__3_02_00__000032fe[9];
        DAT_00005518_1._1_1_ = s_auditUNL__3_02_00__000032fe[10];
        DAT_00005518_1._2_1_ = s_auditUNL__3_02_00__000032fe[0xb];
        DAT_00005518_1._3_1_ = s_auditUNL__3_02_00__000032fe[0xc];
        DAT_00005518_1._4_1_ = s_auditUNL__3_02_00__000032fe[0xd];
        DAT_00005518_1._5_1_ = s_auditUNL__3_02_00__000032fe[0xe];
        DAT_00005518_1._6_1_ = s_auditUNL__3_02_00__000032fe[0xf];
        DAT_00005520 = s_auditUNL__3_02_00__000032fe[0x10];
        DAT_00005520_1._0_1_ = s_auditUNL__3_02_00__000032fe[0x11];
        DAT_00005520_1._1_1_ = s_auditUNL__3_02_00__000032fe[0x12];
        DAT_00005520_1._2_1_ = s_auditUNL__3_02_00__000032fe[0x13];
        _auditUNL__b_57 = 0;
        _auditUNL__b_58 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c38;
        _memset(&_auditUNL__b_59,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c4e;
        _memset(&_auditUNL__b_60,0x20,500);
        _auditUNL__b_61 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c6b;
        _memset(&_auditUNL__b_62,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c81;
        _memset(&_auditUNL__b_64,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c97;
        _memset(&_auditUNL__b_65,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cb1;
        _memset(&DAT_00005f94,0x30,4);
        DAT_00005f98 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cce;
        _memset(&_auditUNL__b_69,0x20,0xa0);
        _auditUNL__b_70 = 0x31;
        DAT_00006041 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cf6;
        _memset(&DAT_00006042,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d0c;
        _memset(&_auditUNL__b_76,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d23;
        _memset(&DAT_00006053,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d3d;
        _memset(&DAT_00006057,0x30,2);
        DAT_00006059 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d5e;
        _memset(&DAT_0000605a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d78;
        _memset(&DAT_00006062,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d95;
        _memset(&DAT_0000626f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1db2;
        _memset(&DAT_0000647c,0x20,0x16);
        DAT_00006492 = 0x20;
        DAT_00006493 = 0x30;
        DAT_00006494 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1de4;
        _memset(&DAT_00006495,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e01;
        _memset(&DAT_00006498,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e1e;
        _memset(&DAT_0000649d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e3b;
        _memset(&DAT_0000669d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e58;
        _memset(&DAT_000066a2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e75;
        _memset(&DAT_000066e2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e92;
        _memset(&DAT_000067c9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eaf;
        _memset(&DAT_000067cb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ecc;
        _memset(&DAT_000067d2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ee9;
        _memset(&DAT_000067de,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f06;
        _memset(&DAT_000067ea,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f23;
        _memset(&DAT_000067f6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 8000;
        _memset(&DAT_00006816,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f5d;
        _memset(&DAT_00006856,0x20,5);
        DAT_0000685b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f81;
        _memset(&DAT_0000685c,0x30,5);
        _auditUNL__b_147 = s_pretrans_tmp_00003313[0];
        _auditUNL__b_147_1._0_1_ = s_pretrans_tmp_00003313[1];
        _auditUNL__b_147_1._1_1_ = s_pretrans_tmp_00003313[2];
        _auditUNL__b_147_1._2_1_ = s_pretrans_tmp_00003313[3];
        _auditUNL__b_147_1._3_1_ = s_pretrans_tmp_00003313[4];
        _auditUNL__b_147_1._4_1_ = s_pretrans_tmp_00003313[5];
        _auditUNL__b_147_1._5_1_ = s_pretrans_tmp_00003313[6];
        _auditUNL__b_147_1._6_1_ = s_pretrans_tmp_00003313[7];
        DAT_00006878 = s_pretrans_tmp_00003313[8];
        DAT_00006878_1._0_1_ = s_pretrans_tmp_00003313[9];
        DAT_00006878_1._1_1_ = s_pretrans_tmp_00003313[10];
        DAT_00006878_1._2_1_ = s_pretrans_tmp_00003313[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fb5;
        _memset(&DAT_0000687c,0x20,0x208);
        DAT_00006a84 = s_postrans_tmp_00003320[0];
        DAT_00006a84_1._0_1_ = s_postrans_tmp_00003320[1];
        DAT_00006a84_1._1_1_ = s_postrans_tmp_00003320[2];
        DAT_00006a84_1._2_1_ = s_postrans_tmp_00003320[3];
        DAT_00006a84_1._3_1_ = s_postrans_tmp_00003320[4];
        DAT_00006a84_1._4_1_ = s_postrans_tmp_00003320[5];
        DAT_00006a84_1._5_1_ = s_postrans_tmp_00003320[6];
        DAT_00006a84_1._6_1_ = s_postrans_tmp_00003320[7];
        DAT_00006a8c = s_postrans_tmp_00003320[8];
        DAT_00006a8c_1._0_1_ = s_postrans_tmp_00003320[9];
        DAT_00006a8c_1._1_1_ = s_postrans_tmp_00003320[10];
        DAT_00006a8c_1._2_1_ = s_postrans_tmp_00003320[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ff0;
        _memset(&DAT_00006a90,0x20,0x208);
        DAT_00006c98 = s_system_dat_0000332d[0];
        DAT_00006c98_1._0_1_ = s_system_dat_0000332d[1];
        DAT_00006c98_1._1_1_ = s_system_dat_0000332d[2];
        DAT_00006c98_1._2_1_ = s_system_dat_0000332d[3];
        DAT_00006c98_1._3_1_ = s_system_dat_0000332d[4];
        DAT_00006c98_1._4_1_ = s_system_dat_0000332d[5];
        DAT_00006c98_1._5_1_ = s_system_dat_0000332d[6];
        DAT_00006c98_1._6_1_ = s_system_dat_0000332d[7];
        DAT_00006ca0 = s_system_dat_0000332d[8];
        DAT_00006ca0_1 = s_system_dat_0000332d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x202d;
        _memset(&DAT_00006ca2,0x20,0x20a);
        DAT_00006eac = s_archive_dat_00003338[0];
        DAT_00006eac_1._0_1_ = s_archive_dat_00003338[1];
        DAT_00006eac_1._1_1_ = s_archive_dat_00003338[2];
        DAT_00006eac_1._2_1_ = s_archive_dat_00003338[3];
        DAT_00006eac_1._3_1_ = s_archive_dat_00003338[4];
        DAT_00006eac_1._4_1_ = s_archive_dat_00003338[5];
        DAT_00006eac_1._5_1_ = s_archive_dat_00003338[6];
        DAT_00006eac_1._6_1_ = s_archive_dat_00003338[7];
        DAT_00006eb4 = s_archive_dat_00003338[8];
        DAT_00006eb4_1 = s_archive_dat_00003338[9];
        DAT_00006eb6 = s_archive_dat_00003338[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2076;
        _memset(&DAT_00006eb7,0x20,0x209);
        DAT_000070c0 = s_final_dat_00003344[0];
        DAT_000070c0_1._0_1_ = s_final_dat_00003344[1];
        DAT_000070c0_1._1_1_ = s_final_dat_00003344[2];
        DAT_000070c0_1._2_1_ = s_final_dat_00003344[3];
        DAT_000070c0_1._3_1_ = s_final_dat_00003344[4];
        DAT_000070c0_1._4_1_ = s_final_dat_00003344[5];
        DAT_000070c0_1._5_1_ = s_final_dat_00003344[6];
        DAT_000070c0_1._6_1_ = s_final_dat_00003344[7];
        DAT_000070c8 = s_final_dat_00003344[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20b1;
        _memset(&DAT_000070c9,0x20,0x20b);
        DAT_000072d4 = s_slautogen_dat_0000334e[0];
        DAT_000072d4_1._0_1_ = s_slautogen_dat_0000334e[1];
        DAT_000072d4_1._1_1_ = s_slautogen_dat_0000334e[2];
        DAT_000072d4_1._2_1_ = s_slautogen_dat_0000334e[3];
        DAT_000072d4_1._3_1_ = s_slautogen_dat_0000334e[4];
        DAT_000072d4_1._4_1_ = s_slautogen_dat_0000334e[5];
        DAT_000072d4_1._5_1_ = s_slautogen_dat_0000334e[6];
        DAT_000072d4_1._6_1_ = s_slautogen_dat_0000334e[7];
        DAT_000072dc = s_slautogen_dat_0000334e[8];
        DAT_000072dc_1._0_1_ = s_slautogen_dat_0000334e[9];
        DAT_000072dc_1._1_1_ = s_slautogen_dat_0000334e[10];
        DAT_000072dc_1._2_1_ = s_slautogen_dat_0000334e[0xb];
        DAT_000072e0 = s_slautogen_dat_0000334e[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20f8;
        _memset(&DAT_000072e1,0x20,0x207);
        DAT_000074e8 = s_ledger_dat_0000335c[0];
        DAT_000074e8_1._0_1_ = s_ledger_dat_0000335c[1];
        DAT_000074e8_1._1_1_ = s_ledger_dat_0000335c[2];
        DAT_000074e8_1._2_1_ = s_ledger_dat_0000335c[3];
        DAT_000074e8_1._3_1_ = s_ledger_dat_0000335c[4];
        DAT_000074e8_1._4_1_ = s_ledger_dat_0000335c[5];
        DAT_000074e8_1._5_1_ = s_ledger_dat_0000335c[6];
        DAT_000074e8_1._6_1_ = s_ledger_dat_0000335c[7];
        DAT_000074f0 = s_ledger_dat_0000335c[8];
        DAT_000074f0_1 = s_ledger_dat_0000335c[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2135;
        _memset(&DAT_000074f2,0x20,0x20a);
        DAT_000076fc = s_posting_dat_00003367[0];
        DAT_000076fc_1._0_1_ = s_posting_dat_00003367[1];
        DAT_000076fc_1._1_1_ = s_posting_dat_00003367[2];
        DAT_000076fc_1._2_1_ = s_posting_dat_00003367[3];
        DAT_000076fc_1._3_1_ = s_posting_dat_00003367[4];
        DAT_000076fc_1._4_1_ = s_posting_dat_00003367[5];
        DAT_000076fc_1._5_1_ = s_posting_dat_00003367[6];
        DAT_000076fc_1._6_1_ = s_posting_dat_00003367[7];
        DAT_00007704 = s_posting_dat_00003367[8];
        DAT_00007704_1 = s_posting_dat_00003367[9];
        DAT_00007706 = s_posting_dat_00003367[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x217e;
        _memset(&DAT_00007707,0x20,0x209);
        DAT_00007910 = s_batch_dat_00003373[0];
        DAT_00007910_1._0_1_ = s_batch_dat_00003373[1];
        DAT_00007910_1._1_1_ = s_batch_dat_00003373[2];
        DAT_00007910_1._2_1_ = s_batch_dat_00003373[3];
        DAT_00007910_1._3_1_ = s_batch_dat_00003373[4];
        DAT_00007910_1._4_1_ = s_batch_dat_00003373[5];
        DAT_00007910_1._5_1_ = s_batch_dat_00003373[6];
        DAT_00007910_1._6_1_ = s_batch_dat_00003373[7];
        DAT_00007918 = s_batch_dat_00003373[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21b9;
        _memset(&DAT_00007919,0x20,0x20b);
        DAT_00007b24 = s_postings2irs_dat_0000337d[0];
        DAT_00007b24_1._0_1_ = s_postings2irs_dat_0000337d[1];
        DAT_00007b24_1._1_1_ = s_postings2irs_dat_0000337d[2];
        DAT_00007b24_1._2_1_ = s_postings2irs_dat_0000337d[3];
        DAT_00007b24_1._3_1_ = s_postings2irs_dat_0000337d[4];
        DAT_00007b24_1._4_1_ = s_postings2irs_dat_0000337d[5];
        DAT_00007b24_1._5_1_ = s_postings2irs_dat_0000337d[6];
        DAT_00007b24_1._6_1_ = s_postings2irs_dat_0000337d[7];
        DAT_00007b2c = s_postings2irs_dat_0000337d[8];
        DAT_00007b2c_1._0_1_ = s_postings2irs_dat_0000337d[9];
        DAT_00007b2c_1._1_1_ = s_postings2irs_dat_0000337d[10];
        DAT_00007b2c_1._2_1_ = s_postings2irs_dat_0000337d[0xb];
        DAT_00007b2c_1._3_1_ = s_postings2irs_dat_0000337d[0xc];
        DAT_00007b2c_1._4_1_ = s_postings2irs_dat_0000337d[0xd];
        DAT_00007b2c_1._5_1_ = s_postings2irs_dat_0000337d[0xe];
        DAT_00007b2c_1._6_1_ = s_postings2irs_dat_0000337d[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21f6;
        _memset(&DAT_00007b34,0x20,0x204);
        DAT_00007d38 = s_tmp_stock_dat_0000338e[0];
        DAT_00007d38_1._0_1_ = s_tmp_stock_dat_0000338e[1];
        DAT_00007d38_1._1_1_ = s_tmp_stock_dat_0000338e[2];
        DAT_00007d38_1._2_1_ = s_tmp_stock_dat_0000338e[3];
        DAT_00007d38_1._3_1_ = s_tmp_stock_dat_0000338e[4];
        DAT_00007d38_1._4_1_ = s_tmp_stock_dat_0000338e[5];
        DAT_00007d38_1._5_1_ = s_tmp_stock_dat_0000338e[6];
        DAT_00007d38_1._6_1_ = s_tmp_stock_dat_0000338e[7];
        DAT_00007d40 = s_tmp_stock_dat_0000338e[8];
        DAT_00007d40_1._0_1_ = s_tmp_stock_dat_0000338e[9];
        DAT_00007d40_1._1_1_ = s_tmp_stock_dat_0000338e[10];
        DAT_00007d40_1._2_1_ = s_tmp_stock_dat_0000338e[0xb];
        DAT_00007d44 = s_tmp_stock_dat_0000338e[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x223d;
        _memset(&DAT_00007d45,0x20,0x207);
        DAT_00007f4c = s_staudit_dat_0000339c[0];
        DAT_00007f4c_1._0_1_ = s_staudit_dat_0000339c[1];
        DAT_00007f4c_1._1_1_ = s_staudit_dat_0000339c[2];
        DAT_00007f4c_1._2_1_ = s_staudit_dat_0000339c[3];
        DAT_00007f4c_1._3_1_ = s_staudit_dat_0000339c[4];
        DAT_00007f4c_1._4_1_ = s_staudit_dat_0000339c[5];
        DAT_00007f4c_1._5_1_ = s_staudit_dat_0000339c[6];
        DAT_00007f4c_1._6_1_ = s_staudit_dat_0000339c[7];
        DAT_00007f54 = s_staudit_dat_0000339c[8];
        DAT_00007f54_1 = s_staudit_dat_0000339c[9];
        DAT_00007f56 = s_staudit_dat_0000339c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2286;
        _memset(&DAT_00007f57,0x20,0x209);
        DAT_00008160 = s_stockctl_dat_000033a8[0];
        DAT_00008160_1._0_1_ = s_stockctl_dat_000033a8[1];
        DAT_00008160_1._1_1_ = s_stockctl_dat_000033a8[2];
        DAT_00008160_1._2_1_ = s_stockctl_dat_000033a8[3];
        DAT_00008160_1._3_1_ = s_stockctl_dat_000033a8[4];
        DAT_00008160_1._4_1_ = s_stockctl_dat_000033a8[5];
        DAT_00008160_1._5_1_ = s_stockctl_dat_000033a8[6];
        DAT_00008160_1._6_1_ = s_stockctl_dat_000033a8[7];
        DAT_00008168 = s_stockctl_dat_000033a8[8];
        DAT_00008168_1._0_1_ = s_stockctl_dat_000033a8[9];
        DAT_00008168_1._1_1_ = s_stockctl_dat_000033a8[10];
        DAT_00008168_1._2_1_ = s_stockctl_dat_000033a8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22c1;
        _memset(&DAT_0000816c,0x20,0x208);
        DAT_00008374 = s_salesled_dat_000033b5[0];
        DAT_00008374_1._0_1_ = s_salesled_dat_000033b5[1];
        DAT_00008374_1._1_1_ = s_salesled_dat_000033b5[2];
        DAT_00008374_1._2_1_ = s_salesled_dat_000033b5[3];
        DAT_00008374_1._3_1_ = s_salesled_dat_000033b5[4];
        DAT_00008374_1._4_1_ = s_salesled_dat_000033b5[5];
        DAT_00008374_1._5_1_ = s_salesled_dat_000033b5[6];
        DAT_00008374_1._6_1_ = s_salesled_dat_000033b5[7];
        DAT_0000837c = s_salesled_dat_000033b5[8];
        DAT_0000837c_1._0_1_ = s_salesled_dat_000033b5[9];
        DAT_0000837c_1._1_1_ = s_salesled_dat_000033b5[10];
        DAT_0000837c_1._2_1_ = s_salesled_dat_000033b5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22fc;
        _memset(&DAT_00008380,0x20,0x208);
        DAT_00008588 = s_value_dat_000033c2[0];
        DAT_00008588_1._0_1_ = s_value_dat_000033c2[1];
        DAT_00008588_1._1_1_ = s_value_dat_000033c2[2];
        DAT_00008588_1._2_1_ = s_value_dat_000033c2[3];
        DAT_00008588_1._3_1_ = s_value_dat_000033c2[4];
        DAT_00008588_1._4_1_ = s_value_dat_000033c2[5];
        DAT_00008588_1._5_1_ = s_value_dat_000033c2[6];
        DAT_00008588_1._6_1_ = s_value_dat_000033c2[7];
        DAT_00008590 = s_value_dat_000033c2[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2337;
        _memset(&DAT_00008591,0x20,0x20b);
        DAT_0000879c = s_delivery_dat_000033cc[0];
        DAT_0000879c_1._0_1_ = s_delivery_dat_000033cc[1];
        DAT_0000879c_1._1_1_ = s_delivery_dat_000033cc[2];
        DAT_0000879c_1._2_1_ = s_delivery_dat_000033cc[3];
        DAT_0000879c_1._3_1_ = s_delivery_dat_000033cc[4];
        DAT_0000879c_1._4_1_ = s_delivery_dat_000033cc[5];
        DAT_0000879c_1._5_1_ = s_delivery_dat_000033cc[6];
        DAT_0000879c_1._6_1_ = s_delivery_dat_000033cc[7];
        DAT_000087a4 = s_delivery_dat_000033cc[8];
        DAT_000087a4_1._0_1_ = s_delivery_dat_000033cc[9];
        DAT_000087a4_1._1_1_ = s_delivery_dat_000033cc[10];
        DAT_000087a4_1._2_1_ = s_delivery_dat_000033cc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2372;
        _memset(&DAT_000087a8,0x20,0x208);
        DAT_000089b0 = s_analysis_dat_000033d9[0];
        DAT_000089b0_1._0_1_ = s_analysis_dat_000033d9[1];
        DAT_000089b0_1._1_1_ = s_analysis_dat_000033d9[2];
        DAT_000089b0_1._2_1_ = s_analysis_dat_000033d9[3];
        DAT_000089b0_1._3_1_ = s_analysis_dat_000033d9[4];
        DAT_000089b0_1._4_1_ = s_analysis_dat_000033d9[5];
        DAT_000089b0_1._5_1_ = s_analysis_dat_000033d9[6];
        DAT_000089b0_1._6_1_ = s_analysis_dat_000033d9[7];
        DAT_000089b8 = s_analysis_dat_000033d9[8];
        DAT_000089b8_1._0_1_ = s_analysis_dat_000033d9[9];
        DAT_000089b8_1._1_1_ = s_analysis_dat_000033d9[10];
        DAT_000089b8_1._2_1_ = s_analysis_dat_000033d9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23ad;
        _memset(&DAT_000089bc,0x20,0x208);
        DAT_00008bc4 = s_invoice_dat_000033e6[0];
        DAT_00008bc4_1._0_1_ = s_invoice_dat_000033e6[1];
        DAT_00008bc4_1._1_1_ = s_invoice_dat_000033e6[2];
        DAT_00008bc4_1._2_1_ = s_invoice_dat_000033e6[3];
        DAT_00008bc4_1._3_1_ = s_invoice_dat_000033e6[4];
        DAT_00008bc4_1._4_1_ = s_invoice_dat_000033e6[5];
        DAT_00008bc4_1._5_1_ = s_invoice_dat_000033e6[6];
        DAT_00008bc4_1._6_1_ = s_invoice_dat_000033e6[7];
        DAT_00008bcc = s_invoice_dat_000033e6[8];
        DAT_00008bcc_1 = s_invoice_dat_000033e6[9];
        DAT_00008bce = s_invoice_dat_000033e6[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23f6;
        _memset(&DAT_00008bcf,0x20,0x209);
        DAT_00008dd8 = s_delinvno_dat_000033f2[0];
        DAT_00008dd8_1._0_1_ = s_delinvno_dat_000033f2[1];
        DAT_00008dd8_1._1_1_ = s_delinvno_dat_000033f2[2];
        DAT_00008dd8_1._2_1_ = s_delinvno_dat_000033f2[3];
        DAT_00008dd8_1._3_1_ = s_delinvno_dat_000033f2[4];
        DAT_00008dd8_1._4_1_ = s_delinvno_dat_000033f2[5];
        DAT_00008dd8_1._5_1_ = s_delinvno_dat_000033f2[6];
        DAT_00008dd8_1._6_1_ = s_delinvno_dat_000033f2[7];
        DAT_00008de0 = s_delinvno_dat_000033f2[8];
        DAT_00008de0_1._0_1_ = s_delinvno_dat_000033f2[9];
        DAT_00008de0_1._1_1_ = s_delinvno_dat_000033f2[10];
        DAT_00008de0_1._2_1_ = s_delinvno_dat_000033f2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2431;
        _memset(&DAT_00008de4,0x20,0x208);
        DAT_00008fec = s_openitm2_dat_000033ff[0];
        DAT_00008fec_1._0_1_ = s_openitm2_dat_000033ff[1];
        DAT_00008fec_1._1_1_ = s_openitm2_dat_000033ff[2];
        DAT_00008fec_1._2_1_ = s_openitm2_dat_000033ff[3];
        DAT_00008fec_1._3_1_ = s_openitm2_dat_000033ff[4];
        DAT_00008fec_1._4_1_ = s_openitm2_dat_000033ff[5];
        DAT_00008fec_1._5_1_ = s_openitm2_dat_000033ff[6];
        DAT_00008fec_1._6_1_ = s_openitm2_dat_000033ff[7];
        DAT_00008ff4 = s_openitm2_dat_000033ff[8];
        DAT_00008ff4_1._0_1_ = s_openitm2_dat_000033ff[9];
        DAT_00008ff4_1._1_1_ = s_openitm2_dat_000033ff[10];
        DAT_00008ff4_1._2_1_ = s_openitm2_dat_000033ff[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x246c;
        _memset(&DAT_00008ff8,0x20,0x208);
        DAT_00009200 = s_openitm3_dat_0000340c[0];
        DAT_00009200_1._0_1_ = s_openitm3_dat_0000340c[1];
        DAT_00009200_1._1_1_ = s_openitm3_dat_0000340c[2];
        DAT_00009200_1._2_1_ = s_openitm3_dat_0000340c[3];
        DAT_00009200_1._3_1_ = s_openitm3_dat_0000340c[4];
        DAT_00009200_1._4_1_ = s_openitm3_dat_0000340c[5];
        DAT_00009200_1._5_1_ = s_openitm3_dat_0000340c[6];
        DAT_00009200_1._6_1_ = s_openitm3_dat_0000340c[7];
        DAT_00009208 = s_openitm3_dat_0000340c[8];
        DAT_00009208_1._0_1_ = s_openitm3_dat_0000340c[9];
        DAT_00009208_1._1_1_ = s_openitm3_dat_0000340c[10];
        DAT_00009208_1._2_1_ = s_openitm3_dat_0000340c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24a7;
        _memset(&DAT_0000920c,0x20,0x208);
        DAT_00009414 = s_oisort_wrk_00003419[0];
        DAT_00009414_1._0_1_ = s_oisort_wrk_00003419[1];
        DAT_00009414_1._1_1_ = s_oisort_wrk_00003419[2];
        DAT_00009414_1._2_1_ = s_oisort_wrk_00003419[3];
        DAT_00009414_1._3_1_ = s_oisort_wrk_00003419[4];
        DAT_00009414_1._4_1_ = s_oisort_wrk_00003419[5];
        DAT_00009414_1._5_1_ = s_oisort_wrk_00003419[6];
        DAT_00009414_1._6_1_ = s_oisort_wrk_00003419[7];
        DAT_0000941c = s_oisort_wrk_00003419[8];
        DAT_0000941c_1 = s_oisort_wrk_00003419[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24e4;
        _memset(&DAT_0000941e,0x20,0x20a);
        DAT_00009628 = s_work_tmp_00003424[0];
        DAT_00009628_1._0_1_ = s_work_tmp_00003424[1];
        DAT_00009628_1._1_1_ = s_work_tmp_00003424[2];
        DAT_00009628_1._2_1_ = s_work_tmp_00003424[3];
        DAT_00009628_1._3_1_ = s_work_tmp_00003424[4];
        DAT_00009628_1._4_1_ = s_work_tmp_00003424[5];
        DAT_00009628_1._5_1_ = s_work_tmp_00003424[6];
        DAT_00009628_1._6_1_ = s_work_tmp_00003424[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2513;
        _memset(&DAT_00009630,0x20,0x20c);
        DAT_0000983c = s_purchled_dat_0000342d[0];
        DAT_0000983c_1._0_1_ = s_purchled_dat_0000342d[1];
        DAT_0000983c_1._1_1_ = s_purchled_dat_0000342d[2];
        DAT_0000983c_1._2_1_ = s_purchled_dat_0000342d[3];
        DAT_0000983c_1._3_1_ = s_purchled_dat_0000342d[4];
        DAT_0000983c_1._4_1_ = s_purchled_dat_0000342d[5];
        DAT_0000983c_1._5_1_ = s_purchled_dat_0000342d[6];
        DAT_0000983c_1._6_1_ = s_purchled_dat_0000342d[7];
        DAT_00009844 = s_purchled_dat_0000342d[8];
        DAT_00009844_1._0_1_ = s_purchled_dat_0000342d[9];
        DAT_00009844_1._1_1_ = s_purchled_dat_0000342d[10];
        DAT_00009844_1._2_1_ = s_purchled_dat_0000342d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x254e;
        _memset(&DAT_00009848,0x20,0x208);
        DAT_00009a50 = s_delfolio_dat_0000343a[0];
        DAT_00009a50_1._0_1_ = s_delfolio_dat_0000343a[1];
        DAT_00009a50_1._1_1_ = s_delfolio_dat_0000343a[2];
        DAT_00009a50_1._2_1_ = s_delfolio_dat_0000343a[3];
        DAT_00009a50_1._3_1_ = s_delfolio_dat_0000343a[4];
        DAT_00009a50_1._4_1_ = s_delfolio_dat_0000343a[5];
        DAT_00009a50_1._5_1_ = s_delfolio_dat_0000343a[6];
        DAT_00009a50_1._6_1_ = s_delfolio_dat_0000343a[7];
        DAT_00009a58 = s_delfolio_dat_0000343a[8];
        DAT_00009a58_1._0_1_ = s_delfolio_dat_0000343a[9];
        DAT_00009a58_1._1_1_ = s_delfolio_dat_0000343a[10];
        DAT_00009a58_1._2_1_ = s_delfolio_dat_0000343a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2589;
        _memset(&DAT_00009a5c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25a6;
        _memset(&DAT_00009c64,0x20,0x214);
        DAT_00009e78 = s_pinvoice_dat_00003447[0];
        DAT_00009e78_1._0_1_ = s_pinvoice_dat_00003447[1];
        DAT_00009e78_1._1_1_ = s_pinvoice_dat_00003447[2];
        DAT_00009e78_1._2_1_ = s_pinvoice_dat_00003447[3];
        DAT_00009e78_1._3_1_ = s_pinvoice_dat_00003447[4];
        DAT_00009e78_1._4_1_ = s_pinvoice_dat_00003447[5];
        DAT_00009e78_1._5_1_ = s_pinvoice_dat_00003447[6];
        DAT_00009e78_1._6_1_ = s_pinvoice_dat_00003447[7];
        DAT_00009e80 = s_pinvoice_dat_00003447[8];
        DAT_00009e80_1._0_1_ = s_pinvoice_dat_00003447[9];
        DAT_00009e80_1._1_1_ = s_pinvoice_dat_00003447[10];
        DAT_00009e80_1._2_1_ = s_pinvoice_dat_00003447[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25e1;
        _memset(&DAT_00009e84,0x20,0x208);
        DAT_0000a08c = s_poisort_wrk_00003454[0];
        DAT_0000a08c_1._0_1_ = s_poisort_wrk_00003454[1];
        DAT_0000a08c_1._1_1_ = s_poisort_wrk_00003454[2];
        DAT_0000a08c_1._2_1_ = s_poisort_wrk_00003454[3];
        DAT_0000a08c_1._3_1_ = s_poisort_wrk_00003454[4];
        DAT_0000a08c_1._4_1_ = s_poisort_wrk_00003454[5];
        DAT_0000a08c_1._5_1_ = s_poisort_wrk_00003454[6];
        DAT_0000a08c_1._6_1_ = s_poisort_wrk_00003454[7];
        DAT_0000a094 = s_poisort_wrk_00003454[8];
        DAT_0000a094_1 = s_poisort_wrk_00003454[9];
        DAT_0000a096 = s_poisort_wrk_00003454[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x262a;
        _memset(&DAT_0000a097,0x20,0x209);
        DAT_0000a2a0 = s_openitm4_dat_00003460[0];
        DAT_0000a2a0_1._0_1_ = s_openitm4_dat_00003460[1];
        DAT_0000a2a0_1._1_1_ = s_openitm4_dat_00003460[2];
        DAT_0000a2a0_1._2_1_ = s_openitm4_dat_00003460[3];
        DAT_0000a2a0_1._3_1_ = s_openitm4_dat_00003460[4];
        DAT_0000a2a0_1._4_1_ = s_openitm4_dat_00003460[5];
        DAT_0000a2a0_1._5_1_ = s_openitm4_dat_00003460[6];
        DAT_0000a2a0_1._6_1_ = s_openitm4_dat_00003460[7];
        DAT_0000a2a8 = s_openitm4_dat_00003460[8];
        DAT_0000a2a8_1._0_1_ = s_openitm4_dat_00003460[9];
        DAT_0000a2a8_1._1_1_ = s_openitm4_dat_00003460[10];
        DAT_0000a2a8_1._2_1_ = s_openitm4_dat_00003460[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2665;
        _memset(&DAT_0000a2ac,0x20,0x208);
        DAT_0000a4b4 = s_openitm5_dat_0000346d[0];
        DAT_0000a4b4_1._0_1_ = s_openitm5_dat_0000346d[1];
        DAT_0000a4b4_1._1_1_ = s_openitm5_dat_0000346d[2];
        DAT_0000a4b4_1._2_1_ = s_openitm5_dat_0000346d[3];
        DAT_0000a4b4_1._3_1_ = s_openitm5_dat_0000346d[4];
        DAT_0000a4b4_1._4_1_ = s_openitm5_dat_0000346d[5];
        DAT_0000a4b4_1._5_1_ = s_openitm5_dat_0000346d[6];
        DAT_0000a4b4_1._6_1_ = s_openitm5_dat_0000346d[7];
        DAT_0000a4bc = s_openitm5_dat_0000346d[8];
        DAT_0000a4bc_1._0_1_ = s_openitm5_dat_0000346d[9];
        DAT_0000a4bc_1._1_1_ = s_openitm5_dat_0000346d[10];
        DAT_0000a4bc_1._2_1_ = s_openitm5_dat_0000346d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26a0;
        _memset(&DAT_0000a4c0,0x20,0x208);
        DAT_0000a6c8 = s_plautogen_dat_0000347a[0];
        DAT_0000a6c8_1._0_1_ = s_plautogen_dat_0000347a[1];
        DAT_0000a6c8_1._1_1_ = s_plautogen_dat_0000347a[2];
        DAT_0000a6c8_1._2_1_ = s_plautogen_dat_0000347a[3];
        DAT_0000a6c8_1._3_1_ = s_plautogen_dat_0000347a[4];
        DAT_0000a6c8_1._4_1_ = s_plautogen_dat_0000347a[5];
        DAT_0000a6c8_1._5_1_ = s_plautogen_dat_0000347a[6];
        DAT_0000a6c8_1._6_1_ = s_plautogen_dat_0000347a[7];
        DAT_0000a6d0 = s_plautogen_dat_0000347a[8];
        DAT_0000a6d0_1._0_1_ = s_plautogen_dat_0000347a[9];
        DAT_0000a6d0_1._1_1_ = s_plautogen_dat_0000347a[10];
        DAT_0000a6d0_1._2_1_ = s_plautogen_dat_0000347a[0xb];
        DAT_0000a6d4 = s_plautogen_dat_0000347a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26e7;
        _memset(&DAT_0000a6d5,0x20,0x207);
        DAT_0000a8dc = s_bostkitm_dat_00003488[0];
        DAT_0000a8dc_1._0_1_ = s_bostkitm_dat_00003488[1];
        DAT_0000a8dc_1._1_1_ = s_bostkitm_dat_00003488[2];
        DAT_0000a8dc_1._2_1_ = s_bostkitm_dat_00003488[3];
        DAT_0000a8dc_1._3_1_ = s_bostkitm_dat_00003488[4];
        DAT_0000a8dc_1._4_1_ = s_bostkitm_dat_00003488[5];
        DAT_0000a8dc_1._5_1_ = s_bostkitm_dat_00003488[6];
        DAT_0000a8dc_1._6_1_ = s_bostkitm_dat_00003488[7];
        DAT_0000a8e4 = s_bostkitm_dat_00003488[8];
        DAT_0000a8e4_1._0_1_ = s_bostkitm_dat_00003488[9];
        DAT_0000a8e4_1._1_1_ = s_bostkitm_dat_00003488[10];
        DAT_0000a8e4_1._2_1_ = s_bostkitm_dat_00003488[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2722;
        _memset(&DAT_0000a8e8,0x20,0x208);
        DAT_0000aaf0 = s_pay_dat_00003495[0];
        DAT_0000aaf0_1._0_1_ = s_pay_dat_00003495[1];
        DAT_0000aaf0_1._1_1_ = s_pay_dat_00003495[2];
        DAT_0000aaf0_1._2_1_ = s_pay_dat_00003495[3];
        DAT_0000aaf4 = s_pay_dat_00003495[4];
        DAT_0000aaf4_1 = s_pay_dat_00003495[5];
        DAT_0000aaf6 = s_pay_dat_00003495[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2769;
        _memset(&DAT_0000aaf7,0x20,0x20d);
        DAT_0000ad04 = s_cheque_dat_0000349d[0];
        DAT_0000ad04_1._0_1_ = s_cheque_dat_0000349d[1];
        DAT_0000ad04_1._1_1_ = s_cheque_dat_0000349d[2];
        DAT_0000ad04_1._2_1_ = s_cheque_dat_0000349d[3];
        DAT_0000ad04_1._3_1_ = s_cheque_dat_0000349d[4];
        DAT_0000ad04_1._4_1_ = s_cheque_dat_0000349d[5];
        DAT_0000ad04_1._5_1_ = s_cheque_dat_0000349d[6];
        DAT_0000ad04_1._6_1_ = s_cheque_dat_0000349d[7];
        DAT_0000ad0c = s_cheque_dat_0000349d[8];
        DAT_0000ad0c_1 = s_cheque_dat_0000349d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27a6;
        _memset(&DAT_0000ad0e,0x20,0x20a);
        DAT_0000af18 = s_irsacnts_dat_000034a8[0];
        DAT_0000af18_1._0_1_ = s_irsacnts_dat_000034a8[1];
        DAT_0000af18_1._1_1_ = s_irsacnts_dat_000034a8[2];
        DAT_0000af18_1._2_1_ = s_irsacnts_dat_000034a8[3];
        DAT_0000af18_1._3_1_ = s_irsacnts_dat_000034a8[4];
        DAT_0000af18_1._4_1_ = s_irsacnts_dat_000034a8[5];
        DAT_0000af18_1._5_1_ = s_irsacnts_dat_000034a8[6];
        DAT_0000af18_1._6_1_ = s_irsacnts_dat_000034a8[7];
        DAT_0000af20 = s_irsacnts_dat_000034a8[8];
        DAT_0000af20_1._0_1_ = s_irsacnts_dat_000034a8[9];
        DAT_0000af20_1._1_1_ = s_irsacnts_dat_000034a8[10];
        DAT_0000af20_1._2_1_ = s_irsacnts_dat_000034a8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27e1;
        _memset(&DAT_0000af24,0x20,0x208);
        DAT_0000b12c = s_irsdflt_dat_000034b5[0];
        DAT_0000b12c_1._0_1_ = s_irsdflt_dat_000034b5[1];
        DAT_0000b12c_1._1_1_ = s_irsdflt_dat_000034b5[2];
        DAT_0000b12c_1._2_1_ = s_irsdflt_dat_000034b5[3];
        DAT_0000b12c_1._3_1_ = s_irsdflt_dat_000034b5[4];
        DAT_0000b12c_1._4_1_ = s_irsdflt_dat_000034b5[5];
        DAT_0000b12c_1._5_1_ = s_irsdflt_dat_000034b5[6];
        DAT_0000b12c_1._6_1_ = s_irsdflt_dat_000034b5[7];
        DAT_0000b134 = s_irsdflt_dat_000034b5[8];
        DAT_0000b134_1 = s_irsdflt_dat_000034b5[9];
        DAT_0000b136 = s_irsdflt_dat_000034b5[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x282a;
        _memset(&DAT_0000b137,0x20,0x209);
        DAT_0000b340 = s_irspost_dat_000034c1[0];
        DAT_0000b340_1._0_1_ = s_irspost_dat_000034c1[1];
        DAT_0000b340_1._1_1_ = s_irspost_dat_000034c1[2];
        DAT_0000b340_1._2_1_ = s_irspost_dat_000034c1[3];
        DAT_0000b340_1._3_1_ = s_irspost_dat_000034c1[4];
        DAT_0000b340_1._4_1_ = s_irspost_dat_000034c1[5];
        DAT_0000b340_1._5_1_ = s_irspost_dat_000034c1[6];
        DAT_0000b340_1._6_1_ = s_irspost_dat_000034c1[7];
        DAT_0000b348 = s_irspost_dat_000034c1[8];
        DAT_0000b348_1 = s_irspost_dat_000034c1[9];
        DAT_0000b34a = s_irspost_dat_000034c1[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2873;
        _memset(&DAT_0000b34b,0x20,0x209);
        DAT_0000b554 = s_irsfinal_dat_000034cd[0];
        DAT_0000b554_1._0_1_ = s_irsfinal_dat_000034cd[1];
        DAT_0000b554_1._1_1_ = s_irsfinal_dat_000034cd[2];
        DAT_0000b554_1._2_1_ = s_irsfinal_dat_000034cd[3];
        DAT_0000b554_1._3_1_ = s_irsfinal_dat_000034cd[4];
        DAT_0000b554_1._4_1_ = s_irsfinal_dat_000034cd[5];
        DAT_0000b554_1._5_1_ = s_irsfinal_dat_000034cd[6];
        DAT_0000b554_1._6_1_ = s_irsfinal_dat_000034cd[7];
        DAT_0000b55c = s_irsfinal_dat_000034cd[8];
        DAT_0000b55c_1._0_1_ = s_irsfinal_dat_000034cd[9];
        DAT_0000b55c_1._1_1_ = s_irsfinal_dat_000034cd[10];
        DAT_0000b55c_1._2_1_ = s_irsfinal_dat_000034cd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28ae;
        _memset(&DAT_0000b560,0x20,0x208);
        DAT_0000b768 = s_postsort_dat_000034da[0];
        DAT_0000b768_1._0_1_ = s_postsort_dat_000034da[1];
        DAT_0000b768_1._1_1_ = s_postsort_dat_000034da[2];
        DAT_0000b768_1._2_1_ = s_postsort_dat_000034da[3];
        DAT_0000b768_1._3_1_ = s_postsort_dat_000034da[4];
        DAT_0000b768_1._4_1_ = s_postsort_dat_000034da[5];
        DAT_0000b768_1._5_1_ = s_postsort_dat_000034da[6];
        DAT_0000b768_1._6_1_ = s_postsort_dat_000034da[7];
        DAT_0000b770 = s_postsort_dat_000034da[8];
        DAT_0000b770_1._0_1_ = s_postsort_dat_000034da[9];
        DAT_0000b770_1._1_1_ = s_postsort_dat_000034da[10];
        DAT_0000b770_1._2_1_ = s_postsort_dat_000034da[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28e9;
        _memset(&DAT_0000b774,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28fc;
        _cob_move(&_c_23,&_auditUNL__f_190);
        DAT_0000b97e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2919;
        _memset(&_auditUNL__b_192,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2933;
        _memset(&DAT_0000b998,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x294d;
        _memset(&DAT_0000b99b,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2965;
        _memcpy(&_auditUNL__b_200,"SY003 Problem reading Audit file = ",0x23);
        DAT_0000b9d3 = s_SYS06_Write_error_on__seq_file_0000350b[0];
        DAT_0000b9d3_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000350b[1];
        DAT_0000b9d3_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000350b[2];
        DAT_0000b9d3_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000350b[3];
        DAT_0000b9d3_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000350b[4];
        DAT_0000b9d3_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000350b[5];
        DAT_0000b9d3_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000350b[6];
        DAT_0000b9d3_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000350b[7];
        DAT_0000b9db = s_SYS06_Write_error_on__seq_file_0000350b[8];
        DAT_0000b9db_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000350b[9];
        DAT_0000b9db_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000350b[10];
        DAT_0000b9db_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0xb];
        DAT_0000b9db_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0xc];
        DAT_0000b9db_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0xd];
        DAT_0000b9db_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0xe];
        DAT_0000b9db_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0xf];
        DAT_0000b9e3 = s_SYS06_Write_error_on__seq_file_0000350b[0x10];
        DAT_0000b9e3_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0x11];
        DAT_0000b9e3_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0x12];
        DAT_0000b9e3_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0x13];
        DAT_0000b9e3_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0x14];
        DAT_0000b9e3_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0x15];
        DAT_0000b9e3_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0x16];
        DAT_0000b9e3_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0x17];
        DAT_0000b9eb = s_SYS06_Write_error_on__seq_file_0000350b[0x18];
        DAT_0000b9eb_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0x19];
        DAT_0000b9eb_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0x1a];
        DAT_0000b9eb_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000350b[0x1b];
        DAT_0000b9ef = s_SYS06_Write_error_on__seq_file_0000350b[0x1c];
        DAT_0000b9ef_1 = s_SYS06_Write_error_on__seq_file_0000350b[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29c5;
        _memcpy(&DAT_0000b9f1,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000ba14 = s_SY008_Note_message___Hit_return_0000354e[0];
        DAT_0000ba14_1._0_1_ = s_SY008_Note_message___Hit_return_0000354e[1];
        DAT_0000ba14_1._1_1_ = s_SY008_Note_message___Hit_return_0000354e[2];
        DAT_0000ba14_1._2_1_ = s_SY008_Note_message___Hit_return_0000354e[3];
        DAT_0000ba14_1._3_1_ = s_SY008_Note_message___Hit_return_0000354e[4];
        DAT_0000ba14_1._4_1_ = s_SY008_Note_message___Hit_return_0000354e[5];
        DAT_0000ba14_1._5_1_ = s_SY008_Note_message___Hit_return_0000354e[6];
        DAT_0000ba14_1._6_1_ = s_SY008_Note_message___Hit_return_0000354e[7];
        DAT_0000ba1c = s_SY008_Note_message___Hit_return_0000354e[8];
        DAT_0000ba1c_1._0_1_ = s_SY008_Note_message___Hit_return_0000354e[9];
        DAT_0000ba1c_1._1_1_ = s_SY008_Note_message___Hit_return_0000354e[10];
        DAT_0000ba1c_1._2_1_ = s_SY008_Note_message___Hit_return_0000354e[0xb];
        DAT_0000ba1c_1._3_1_ = s_SY008_Note_message___Hit_return_0000354e[0xc];
        DAT_0000ba1c_1._4_1_ = s_SY008_Note_message___Hit_return_0000354e[0xd];
        DAT_0000ba1c_1._5_1_ = s_SY008_Note_message___Hit_return_0000354e[0xe];
        DAT_0000ba1c_1._6_1_ = s_SY008_Note_message___Hit_return_0000354e[0xf];
        DAT_0000ba24 = s_SY008_Note_message___Hit_return_0000354e[0x10];
        DAT_0000ba24_1._0_1_ = s_SY008_Note_message___Hit_return_0000354e[0x11];
        DAT_0000ba24_1._1_1_ = s_SY008_Note_message___Hit_return_0000354e[0x12];
        DAT_0000ba24_1._2_1_ = s_SY008_Note_message___Hit_return_0000354e[0x13];
        DAT_0000ba24_1._3_1_ = s_SY008_Note_message___Hit_return_0000354e[0x14];
        DAT_0000ba24_1._4_1_ = s_SY008_Note_message___Hit_return_0000354e[0x15];
        DAT_0000ba24_1._5_1_ = s_SY008_Note_message___Hit_return_0000354e[0x16];
        DAT_0000ba24_1._6_1_ = s_SY008_Note_message___Hit_return_0000354e[0x17];
        DAT_0000ba2c = s_SY008_Note_message___Hit_return_0000354e[0x18];
        DAT_0000ba2c_1._0_1_ = s_SY008_Note_message___Hit_return_0000354e[0x19];
        DAT_0000ba2c_1._1_1_ = s_SY008_Note_message___Hit_return_0000354e[0x1a];
        DAT_0000ba2c_1._2_1_ = s_SY008_Note_message___Hit_return_0000354e[0x1b];
        DAT_0000ba30 = s_SY008_Note_message___Hit_return_0000354e[0x1c];
        DAT_0000ba30_1 = s_SY008_Note_message___Hit_return_0000354e[0x1d];
        DAT_0000ba32 = s_SY008_Note_message___Hit_return_0000354e[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a34;
        _memcpy(&DAT_0000ba33,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a4a;
        _memset(&_auditUNL__b_206,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a5e;
        _cob_file_malloc(&_auditUNL__h_STOCK_AUDIT,0,0);
        *_auditUNL__h_STOCK_AUDIT = "Stock-Audit";
        _auditUNL__h_STOCK_AUDIT[1] = &_auditUNL__h_STOCK_AUDIT_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a97;
        _memset(&_auditUNL__h_STOCK_AUDIT_status,0x30,2);
        _auditUNL__h_STOCK_AUDIT[2] = &_auditUNL__f_160;
        _auditUNL__h_STOCK_AUDIT[3] = &_auditUNL__f_35;
        _auditUNL__h_STOCK_AUDIT[4] = 0;
        _auditUNL__h_STOCK_AUDIT[10] = 0x68;
        _auditUNL__h_STOCK_AUDIT[0xb] = 0x68;
        _auditUNL__h_STOCK_AUDIT[6] = 0;
        *(undefined1 *)((long)_auditUNL__h_STOCK_AUDIT + 0x6c) = 0;
        *(undefined1 *)((long)_auditUNL__h_STOCK_AUDIT + 0x6d) = 1;
        *(undefined1 *)((long)_auditUNL__h_STOCK_AUDIT + 0x6e) = 0;
        *(undefined1 *)((long)_auditUNL__h_STOCK_AUDIT + 0x6f) = 0;
        *(undefined1 *)(_auditUNL__h_STOCK_AUDIT + 0xe) = 1;
        *(undefined1 *)((long)_auditUNL__h_STOCK_AUDIT + 0x7c) = 0;
        *(undefined1 *)(_auditUNL__h_STOCK_AUDIT + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b58;
        _cob_file_malloc(&_auditUNL__h_AUDIT_FILE_SEQ,0,0);
        *_auditUNL__h_AUDIT_FILE_SEQ = "Audit-File-Seq";
        _auditUNL__h_AUDIT_FILE_SEQ[1] = &_auditUNL__h_AUDIT_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b91;
        _memset(&_auditUNL__h_AUDIT_FILE_SEQ_status,0x30,2);
        _auditUNL__h_AUDIT_FILE_SEQ[2] = &_c_24;
        _auditUNL__h_AUDIT_FILE_SEQ[3] = &_auditUNL__f_55;
        _auditUNL__h_AUDIT_FILE_SEQ[4] = 0;
        _auditUNL__h_AUDIT_FILE_SEQ[10] = 0x68;
        _auditUNL__h_AUDIT_FILE_SEQ[0xb] = 0x68;
        _auditUNL__h_AUDIT_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_auditUNL__h_AUDIT_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_auditUNL__h_AUDIT_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_auditUNL__h_AUDIT_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_auditUNL__h_AUDIT_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_auditUNL__h_AUDIT_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_auditUNL__h_AUDIT_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_auditUNL__h_AUDIT_FILE_SEQ + 0xf) = 1;
        _auditUNL__initialized = 1;
      }
      *(int *)(_auditUNL__module + 0x60) = *(int *)(_auditUNL__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_auditUNL__f_60);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_auditUNL__f_59);
        if ((_auditUNL__b_60 == ' ') || (_auditUNL__b_59 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_auditUNL__f_205,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_auditUNL__f_204,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_auditUNL__f_68,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002d86;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_auditUNL__b_2);
        }
        if ((_auditUNL__b_60 == '\\') || (_auditUNL__b_60 == '/')) {
          _auditUNL__b_58 = _auditUNL__b_60;
        }
        piVar1 = (int *)(local_1050 + 3);
        local_1050 = puVar4;
        if (*piVar1 == 7) {
                    /* WARNING: Could not recover jumptable at 0x00002d84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1018 = 0xffffffff;
  }
LAB_00002d4f:
  if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
    return (ulong)local_1018;
  }
LAB_00002d86:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00002d8b;
  ___stack_chk_fail();
}


// ========================================
// Function: _auditUNL_module_init
// Address:  00002d90
// ========================================

void _auditUNL_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "auditUNL";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:55";
  *(char **)(param_1 + 0x20) = "auditUNL.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da6f;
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
// Address:  00002eff
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002eff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00002f05
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00002f0b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00002f11
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00005018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00002f17
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002f1d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00005028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00002f23
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00002f29
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00002f2f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00005040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00002f35
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00002f3b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005050)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00002f41
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005058)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00002f47
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005060)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00002f4d
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005068)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00002f53
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00005070)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00002f59
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00005078)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00002f5f
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00002f65
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00002f6b
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00002f71
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00002f77
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00002f7d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00002f83
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00002f89
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00002f8f
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00002f95
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00002f9b
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00002fa1
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fa1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00002fa7
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00002fad
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00002fb3
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00002fb9
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00002fbf
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00005100)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00002fc5
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00005108)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00002fcb
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_00005110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00002fd1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002fd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00002fd7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002fd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00002fdd
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002fdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00005128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
