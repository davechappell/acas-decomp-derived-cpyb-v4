// Ghidra decompiled output for: common_analUNL.dylib
// Decompiled at: Mon Apr 06 12:38:46 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("analUNL.cbl","3.2",0);
  return;
}


// ========================================
// Function: _analUNL
// Address:  00000710
// ========================================

void _analUNL(void)

{
  _analUNL_(0);
  return;
}


// ========================================
// Function: _analUNL_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _analUNL_(int param_1)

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
        if (_analUNL__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d85;
        }
        if ((_analUNL__module != 0) && (*(int *)(_analUNL__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dbc;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2cdf;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_analUNL__h_ANALYSIS_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d06;
          _cob_close(_analUNL__h_ANALYSIS_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d19;
        _cob_file_free(&_analUNL__h_ANALYSIS_FILE,&_analUNL__k_ANALYSIS_FILE);
        if (*(char *)((long)_analUNL__h_ANALYSIS_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d40;
          _cob_close(_analUNL__h_ANALYSIS_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d50;
        _cob_file_free(&_analUNL__h_ANALYSIS_FILE_SEQ,0);
        __analUNL__call_ACAS__Sysout = 0;
        _analUNL__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d71;
        _cob_module_free(&_analUNL__module);
        _analUNL__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_analUNL__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_analUNL__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_analUNL__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _analUNL_module_init(_analUNL__module);
        *(undefined8 *)(_analUNL__module + 0x38) = 0;
        *(undefined **)(_analUNL__module + 0x40) = &_analUNL__f_187;
        *(undefined8 *)(_analUNL__module + 0x48) = 0;
        *(undefined8 *)(_analUNL__module + 0x98) = 0;
        *(undefined8 *)(_analUNL__module + 0xa0) = 0;
        *(undefined8 *)(_analUNL__module + 0xa8) = 0;
        *(undefined8 *)(_analUNL__module + 0xb0) = 0;
        *(undefined8 *)(_analUNL__module + 0xc0) = 0;
        *(undefined8 *)(_analUNL__module + 0xb8) = 0;
        *(undefined8 *)(_analUNL__module + 200) = 0;
        *(undefined8 *)(_analUNL__module + 0xd0) = 0;
        *(undefined8 *)(_analUNL__module + 0xd8) = 0;
        *(undefined8 *)(_analUNL__module + 0xe0) = 0;
        *(undefined8 *)(_analUNL__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_analUNL__module);
        _analUNL__b_2 = 0;
        _analUNL__b_37 = s_analUNL__3_02_00__0000333d[0];
        _analUNL__b_37_1._0_1_ = s_analUNL__3_02_00__0000333d[1];
        _analUNL__b_37_1._1_1_ = s_analUNL__3_02_00__0000333d[2];
        _analUNL__b_37_1._2_1_ = s_analUNL__3_02_00__0000333d[3];
        _analUNL__b_37_1._3_1_ = s_analUNL__3_02_00__0000333d[4];
        _analUNL__b_37_1._4_1_ = s_analUNL__3_02_00__0000333d[5];
        _analUNL__b_37_1._5_1_ = s_analUNL__3_02_00__0000333d[6];
        _analUNL__b_37_1._6_1_ = s_analUNL__3_02_00__0000333d[7];
        DAT_000054c8 = s_analUNL__3_02_00__0000333d[8];
        DAT_000054c8_1._0_1_ = s_analUNL__3_02_00__0000333d[9];
        DAT_000054c8_1._1_1_ = s_analUNL__3_02_00__0000333d[10];
        DAT_000054c8_1._2_1_ = s_analUNL__3_02_00__0000333d[0xb];
        DAT_000054c8_1._3_1_ = s_analUNL__3_02_00__0000333d[0xc];
        DAT_000054c8_1._4_1_ = s_analUNL__3_02_00__0000333d[0xd];
        DAT_000054c8_1._5_1_ = s_analUNL__3_02_00__0000333d[0xe];
        DAT_000054c8_1._6_1_ = s_analUNL__3_02_00__0000333d[0xf];
        DAT_000054d0 = s_analUNL__3_02_00__0000333d[0x10];
        DAT_000054d0_1._0_1_ = s_analUNL__3_02_00__0000333d[0x11];
        DAT_000054d0_1._1_1_ = s_analUNL__3_02_00__0000333d[0x12];
        DAT_000054d0_1._2_1_ = s_analUNL__3_02_00__0000333d[0x13];
        _analUNL__b_38 = 0;
        _analUNL__b_39 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c38;
        _memset(&_analUNL__b_40,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c4e;
        _memset(&_analUNL__b_41,0x20,500);
        _analUNL__b_42 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c6b;
        _memset(&_analUNL__b_43,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c81;
        _memset(&_analUNL__b_45,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c97;
        _memset(&_analUNL__b_46,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cb1;
        _memset(&DAT_00005f44,0x30,4);
        DAT_00005f48 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cce;
        _memset(&_analUNL__b_50,0x20,0xa0);
        _analUNL__b_51 = 0x31;
        DAT_00005ff1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cf6;
        _memset(&DAT_00005ff2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d0c;
        _memset(&_analUNL__b_57,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d23;
        _memset(&DAT_00006003,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d3d;
        _memset(&DAT_00006007,0x30,2);
        DAT_00006009 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d5e;
        _memset(&DAT_0000600a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d78;
        _memset(&DAT_00006012,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d95;
        _memset(&DAT_0000621f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1db2;
        _memset(&DAT_0000642c,0x20,0x16);
        DAT_00006442 = 0x20;
        DAT_00006443 = 0x30;
        DAT_00006444 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1de4;
        _memset(&DAT_00006445,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e01;
        _memset(&DAT_00006448,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e1e;
        _memset(&DAT_0000644d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e3b;
        _memset(&DAT_0000664d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e58;
        _memset(&DAT_00006652,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e75;
        _memset(&DAT_00006692,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e92;
        _memset(&DAT_00006779,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eaf;
        _memset(&DAT_0000677b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ecc;
        _memset(&DAT_00006782,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ee9;
        _memset(&DAT_0000678e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f06;
        _memset(&DAT_0000679a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f23;
        _memset(&DAT_000067a6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 8000;
        _memset(&DAT_000067c6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f5d;
        _memset(&DAT_00006806,0x20,5);
        DAT_0000680b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f81;
        _memset(&DAT_0000680c,0x30,5);
        _analUNL__b_128 = s_pretrans_tmp_00003352[0];
        _analUNL__b_128_1._0_1_ = s_pretrans_tmp_00003352[1];
        _analUNL__b_128_1._1_1_ = s_pretrans_tmp_00003352[2];
        _analUNL__b_128_1._2_1_ = s_pretrans_tmp_00003352[3];
        _analUNL__b_128_1._3_1_ = s_pretrans_tmp_00003352[4];
        _analUNL__b_128_1._4_1_ = s_pretrans_tmp_00003352[5];
        _analUNL__b_128_1._5_1_ = s_pretrans_tmp_00003352[6];
        _analUNL__b_128_1._6_1_ = s_pretrans_tmp_00003352[7];
        DAT_00006828 = s_pretrans_tmp_00003352[8];
        DAT_00006828_1._0_1_ = s_pretrans_tmp_00003352[9];
        DAT_00006828_1._1_1_ = s_pretrans_tmp_00003352[10];
        DAT_00006828_1._2_1_ = s_pretrans_tmp_00003352[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fb5;
        _memset(&DAT_0000682c,0x20,0x208);
        DAT_00006a34 = s_postrans_tmp_0000335f[0];
        DAT_00006a34_1._0_1_ = s_postrans_tmp_0000335f[1];
        DAT_00006a34_1._1_1_ = s_postrans_tmp_0000335f[2];
        DAT_00006a34_1._2_1_ = s_postrans_tmp_0000335f[3];
        DAT_00006a34_1._3_1_ = s_postrans_tmp_0000335f[4];
        DAT_00006a34_1._4_1_ = s_postrans_tmp_0000335f[5];
        DAT_00006a34_1._5_1_ = s_postrans_tmp_0000335f[6];
        DAT_00006a34_1._6_1_ = s_postrans_tmp_0000335f[7];
        DAT_00006a3c = s_postrans_tmp_0000335f[8];
        DAT_00006a3c_1._0_1_ = s_postrans_tmp_0000335f[9];
        DAT_00006a3c_1._1_1_ = s_postrans_tmp_0000335f[10];
        DAT_00006a3c_1._2_1_ = s_postrans_tmp_0000335f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ff0;
        _memset(&DAT_00006a40,0x20,0x208);
        DAT_00006c48 = s_system_dat_0000336c[0];
        DAT_00006c48_1._0_1_ = s_system_dat_0000336c[1];
        DAT_00006c48_1._1_1_ = s_system_dat_0000336c[2];
        DAT_00006c48_1._2_1_ = s_system_dat_0000336c[3];
        DAT_00006c48_1._3_1_ = s_system_dat_0000336c[4];
        DAT_00006c48_1._4_1_ = s_system_dat_0000336c[5];
        DAT_00006c48_1._5_1_ = s_system_dat_0000336c[6];
        DAT_00006c48_1._6_1_ = s_system_dat_0000336c[7];
        DAT_00006c50 = s_system_dat_0000336c[8];
        DAT_00006c50_1 = s_system_dat_0000336c[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x202d;
        _memset(&DAT_00006c52,0x20,0x20a);
        DAT_00006e5c = s_archive_dat_00003377[0];
        DAT_00006e5c_1._0_1_ = s_archive_dat_00003377[1];
        DAT_00006e5c_1._1_1_ = s_archive_dat_00003377[2];
        DAT_00006e5c_1._2_1_ = s_archive_dat_00003377[3];
        DAT_00006e5c_1._3_1_ = s_archive_dat_00003377[4];
        DAT_00006e5c_1._4_1_ = s_archive_dat_00003377[5];
        DAT_00006e5c_1._5_1_ = s_archive_dat_00003377[6];
        DAT_00006e5c_1._6_1_ = s_archive_dat_00003377[7];
        DAT_00006e64 = s_archive_dat_00003377[8];
        DAT_00006e64_1 = s_archive_dat_00003377[9];
        DAT_00006e66 = s_archive_dat_00003377[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2076;
        _memset(&DAT_00006e67,0x20,0x209);
        DAT_00007070 = s_final_dat_00003383[0];
        DAT_00007070_1._0_1_ = s_final_dat_00003383[1];
        DAT_00007070_1._1_1_ = s_final_dat_00003383[2];
        DAT_00007070_1._2_1_ = s_final_dat_00003383[3];
        DAT_00007070_1._3_1_ = s_final_dat_00003383[4];
        DAT_00007070_1._4_1_ = s_final_dat_00003383[5];
        DAT_00007070_1._5_1_ = s_final_dat_00003383[6];
        DAT_00007070_1._6_1_ = s_final_dat_00003383[7];
        DAT_00007078 = s_final_dat_00003383[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20b1;
        _memset(&DAT_00007079,0x20,0x20b);
        DAT_00007284 = s_slautogen_dat_0000338d[0];
        DAT_00007284_1._0_1_ = s_slautogen_dat_0000338d[1];
        DAT_00007284_1._1_1_ = s_slautogen_dat_0000338d[2];
        DAT_00007284_1._2_1_ = s_slautogen_dat_0000338d[3];
        DAT_00007284_1._3_1_ = s_slautogen_dat_0000338d[4];
        DAT_00007284_1._4_1_ = s_slautogen_dat_0000338d[5];
        DAT_00007284_1._5_1_ = s_slautogen_dat_0000338d[6];
        DAT_00007284_1._6_1_ = s_slautogen_dat_0000338d[7];
        DAT_0000728c = s_slautogen_dat_0000338d[8];
        DAT_0000728c_1._0_1_ = s_slautogen_dat_0000338d[9];
        DAT_0000728c_1._1_1_ = s_slautogen_dat_0000338d[10];
        DAT_0000728c_1._2_1_ = s_slautogen_dat_0000338d[0xb];
        DAT_00007290 = s_slautogen_dat_0000338d[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20f8;
        _memset(&DAT_00007291,0x20,0x207);
        DAT_00007498 = s_ledger_dat_0000339b[0];
        DAT_00007498_1._0_1_ = s_ledger_dat_0000339b[1];
        DAT_00007498_1._1_1_ = s_ledger_dat_0000339b[2];
        DAT_00007498_1._2_1_ = s_ledger_dat_0000339b[3];
        DAT_00007498_1._3_1_ = s_ledger_dat_0000339b[4];
        DAT_00007498_1._4_1_ = s_ledger_dat_0000339b[5];
        DAT_00007498_1._5_1_ = s_ledger_dat_0000339b[6];
        DAT_00007498_1._6_1_ = s_ledger_dat_0000339b[7];
        DAT_000074a0 = s_ledger_dat_0000339b[8];
        DAT_000074a0_1 = s_ledger_dat_0000339b[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2135;
        _memset(&DAT_000074a2,0x20,0x20a);
        DAT_000076ac = s_posting_dat_000033a6[0];
        DAT_000076ac_1._0_1_ = s_posting_dat_000033a6[1];
        DAT_000076ac_1._1_1_ = s_posting_dat_000033a6[2];
        DAT_000076ac_1._2_1_ = s_posting_dat_000033a6[3];
        DAT_000076ac_1._3_1_ = s_posting_dat_000033a6[4];
        DAT_000076ac_1._4_1_ = s_posting_dat_000033a6[5];
        DAT_000076ac_1._5_1_ = s_posting_dat_000033a6[6];
        DAT_000076ac_1._6_1_ = s_posting_dat_000033a6[7];
        DAT_000076b4 = s_posting_dat_000033a6[8];
        DAT_000076b4_1 = s_posting_dat_000033a6[9];
        DAT_000076b6 = s_posting_dat_000033a6[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x217e;
        _memset(&DAT_000076b7,0x20,0x209);
        DAT_000078c0 = s_batch_dat_000033b2[0];
        DAT_000078c0_1._0_1_ = s_batch_dat_000033b2[1];
        DAT_000078c0_1._1_1_ = s_batch_dat_000033b2[2];
        DAT_000078c0_1._2_1_ = s_batch_dat_000033b2[3];
        DAT_000078c0_1._3_1_ = s_batch_dat_000033b2[4];
        DAT_000078c0_1._4_1_ = s_batch_dat_000033b2[5];
        DAT_000078c0_1._5_1_ = s_batch_dat_000033b2[6];
        DAT_000078c0_1._6_1_ = s_batch_dat_000033b2[7];
        DAT_000078c8 = s_batch_dat_000033b2[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21b9;
        _memset(&DAT_000078c9,0x20,0x20b);
        DAT_00007ad4 = s_postings2irs_dat_000033bc[0];
        DAT_00007ad4_1._0_1_ = s_postings2irs_dat_000033bc[1];
        DAT_00007ad4_1._1_1_ = s_postings2irs_dat_000033bc[2];
        DAT_00007ad4_1._2_1_ = s_postings2irs_dat_000033bc[3];
        DAT_00007ad4_1._3_1_ = s_postings2irs_dat_000033bc[4];
        DAT_00007ad4_1._4_1_ = s_postings2irs_dat_000033bc[5];
        DAT_00007ad4_1._5_1_ = s_postings2irs_dat_000033bc[6];
        DAT_00007ad4_1._6_1_ = s_postings2irs_dat_000033bc[7];
        DAT_00007adc = s_postings2irs_dat_000033bc[8];
        DAT_00007adc_1._0_1_ = s_postings2irs_dat_000033bc[9];
        DAT_00007adc_1._1_1_ = s_postings2irs_dat_000033bc[10];
        DAT_00007adc_1._2_1_ = s_postings2irs_dat_000033bc[0xb];
        DAT_00007adc_1._3_1_ = s_postings2irs_dat_000033bc[0xc];
        DAT_00007adc_1._4_1_ = s_postings2irs_dat_000033bc[0xd];
        DAT_00007adc_1._5_1_ = s_postings2irs_dat_000033bc[0xe];
        DAT_00007adc_1._6_1_ = s_postings2irs_dat_000033bc[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21f6;
        _memset(&DAT_00007ae4,0x20,0x204);
        DAT_00007ce8 = s_tmp_stock_dat_000033cd[0];
        DAT_00007ce8_1._0_1_ = s_tmp_stock_dat_000033cd[1];
        DAT_00007ce8_1._1_1_ = s_tmp_stock_dat_000033cd[2];
        DAT_00007ce8_1._2_1_ = s_tmp_stock_dat_000033cd[3];
        DAT_00007ce8_1._3_1_ = s_tmp_stock_dat_000033cd[4];
        DAT_00007ce8_1._4_1_ = s_tmp_stock_dat_000033cd[5];
        DAT_00007ce8_1._5_1_ = s_tmp_stock_dat_000033cd[6];
        DAT_00007ce8_1._6_1_ = s_tmp_stock_dat_000033cd[7];
        DAT_00007cf0 = s_tmp_stock_dat_000033cd[8];
        DAT_00007cf0_1._0_1_ = s_tmp_stock_dat_000033cd[9];
        DAT_00007cf0_1._1_1_ = s_tmp_stock_dat_000033cd[10];
        DAT_00007cf0_1._2_1_ = s_tmp_stock_dat_000033cd[0xb];
        DAT_00007cf4 = s_tmp_stock_dat_000033cd[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x223d;
        _memset(&DAT_00007cf5,0x20,0x207);
        DAT_00007efc = s_staudit_dat_000033db[0];
        DAT_00007efc_1._0_1_ = s_staudit_dat_000033db[1];
        DAT_00007efc_1._1_1_ = s_staudit_dat_000033db[2];
        DAT_00007efc_1._2_1_ = s_staudit_dat_000033db[3];
        DAT_00007efc_1._3_1_ = s_staudit_dat_000033db[4];
        DAT_00007efc_1._4_1_ = s_staudit_dat_000033db[5];
        DAT_00007efc_1._5_1_ = s_staudit_dat_000033db[6];
        DAT_00007efc_1._6_1_ = s_staudit_dat_000033db[7];
        DAT_00007f04 = s_staudit_dat_000033db[8];
        DAT_00007f04_1 = s_staudit_dat_000033db[9];
        DAT_00007f06 = s_staudit_dat_000033db[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2286;
        _memset(&DAT_00007f07,0x20,0x209);
        DAT_00008110 = s_stockctl_dat_000033e7[0];
        DAT_00008110_1._0_1_ = s_stockctl_dat_000033e7[1];
        DAT_00008110_1._1_1_ = s_stockctl_dat_000033e7[2];
        DAT_00008110_1._2_1_ = s_stockctl_dat_000033e7[3];
        DAT_00008110_1._3_1_ = s_stockctl_dat_000033e7[4];
        DAT_00008110_1._4_1_ = s_stockctl_dat_000033e7[5];
        DAT_00008110_1._5_1_ = s_stockctl_dat_000033e7[6];
        DAT_00008110_1._6_1_ = s_stockctl_dat_000033e7[7];
        DAT_00008118 = s_stockctl_dat_000033e7[8];
        DAT_00008118_1._0_1_ = s_stockctl_dat_000033e7[9];
        DAT_00008118_1._1_1_ = s_stockctl_dat_000033e7[10];
        DAT_00008118_1._2_1_ = s_stockctl_dat_000033e7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22c1;
        _memset(&DAT_0000811c,0x20,0x208);
        DAT_00008324 = s_salesled_dat_000033f4[0];
        DAT_00008324_1._0_1_ = s_salesled_dat_000033f4[1];
        DAT_00008324_1._1_1_ = s_salesled_dat_000033f4[2];
        DAT_00008324_1._2_1_ = s_salesled_dat_000033f4[3];
        DAT_00008324_1._3_1_ = s_salesled_dat_000033f4[4];
        DAT_00008324_1._4_1_ = s_salesled_dat_000033f4[5];
        DAT_00008324_1._5_1_ = s_salesled_dat_000033f4[6];
        DAT_00008324_1._6_1_ = s_salesled_dat_000033f4[7];
        DAT_0000832c = s_salesled_dat_000033f4[8];
        DAT_0000832c_1._0_1_ = s_salesled_dat_000033f4[9];
        DAT_0000832c_1._1_1_ = s_salesled_dat_000033f4[10];
        DAT_0000832c_1._2_1_ = s_salesled_dat_000033f4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22fc;
        _memset(&DAT_00008330,0x20,0x208);
        DAT_00008538 = s_value_dat_00003401[0];
        DAT_00008538_1._0_1_ = s_value_dat_00003401[1];
        DAT_00008538_1._1_1_ = s_value_dat_00003401[2];
        DAT_00008538_1._2_1_ = s_value_dat_00003401[3];
        DAT_00008538_1._3_1_ = s_value_dat_00003401[4];
        DAT_00008538_1._4_1_ = s_value_dat_00003401[5];
        DAT_00008538_1._5_1_ = s_value_dat_00003401[6];
        DAT_00008538_1._6_1_ = s_value_dat_00003401[7];
        DAT_00008540 = s_value_dat_00003401[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2337;
        _memset(&DAT_00008541,0x20,0x20b);
        DAT_0000874c = s_delivery_dat_0000340b[0];
        DAT_0000874c_1._0_1_ = s_delivery_dat_0000340b[1];
        DAT_0000874c_1._1_1_ = s_delivery_dat_0000340b[2];
        DAT_0000874c_1._2_1_ = s_delivery_dat_0000340b[3];
        DAT_0000874c_1._3_1_ = s_delivery_dat_0000340b[4];
        DAT_0000874c_1._4_1_ = s_delivery_dat_0000340b[5];
        DAT_0000874c_1._5_1_ = s_delivery_dat_0000340b[6];
        DAT_0000874c_1._6_1_ = s_delivery_dat_0000340b[7];
        DAT_00008754 = s_delivery_dat_0000340b[8];
        DAT_00008754_1._0_1_ = s_delivery_dat_0000340b[9];
        DAT_00008754_1._1_1_ = s_delivery_dat_0000340b[10];
        DAT_00008754_1._2_1_ = s_delivery_dat_0000340b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2372;
        _memset(&DAT_00008758,0x20,0x208);
        DAT_00008960 = s_analysis_dat_00003418[0];
        DAT_00008960_1._0_1_ = s_analysis_dat_00003418[1];
        DAT_00008960_1._1_1_ = s_analysis_dat_00003418[2];
        DAT_00008960_1._2_1_ = s_analysis_dat_00003418[3];
        DAT_00008960_1._3_1_ = s_analysis_dat_00003418[4];
        DAT_00008960_1._4_1_ = s_analysis_dat_00003418[5];
        DAT_00008960_1._5_1_ = s_analysis_dat_00003418[6];
        DAT_00008960_1._6_1_ = s_analysis_dat_00003418[7];
        DAT_00008968 = s_analysis_dat_00003418[8];
        DAT_00008968_1._0_1_ = s_analysis_dat_00003418[9];
        DAT_00008968_1._1_1_ = s_analysis_dat_00003418[10];
        DAT_00008968_1._2_1_ = s_analysis_dat_00003418[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23ad;
        _memset(&DAT_0000896c,0x20,0x208);
        DAT_00008b74 = s_invoice_dat_00003425[0];
        DAT_00008b74_1._0_1_ = s_invoice_dat_00003425[1];
        DAT_00008b74_1._1_1_ = s_invoice_dat_00003425[2];
        DAT_00008b74_1._2_1_ = s_invoice_dat_00003425[3];
        DAT_00008b74_1._3_1_ = s_invoice_dat_00003425[4];
        DAT_00008b74_1._4_1_ = s_invoice_dat_00003425[5];
        DAT_00008b74_1._5_1_ = s_invoice_dat_00003425[6];
        DAT_00008b74_1._6_1_ = s_invoice_dat_00003425[7];
        DAT_00008b7c = s_invoice_dat_00003425[8];
        DAT_00008b7c_1 = s_invoice_dat_00003425[9];
        DAT_00008b7e = s_invoice_dat_00003425[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23f6;
        _memset(&DAT_00008b7f,0x20,0x209);
        DAT_00008d88 = s_delinvno_dat_00003431[0];
        DAT_00008d88_1._0_1_ = s_delinvno_dat_00003431[1];
        DAT_00008d88_1._1_1_ = s_delinvno_dat_00003431[2];
        DAT_00008d88_1._2_1_ = s_delinvno_dat_00003431[3];
        DAT_00008d88_1._3_1_ = s_delinvno_dat_00003431[4];
        DAT_00008d88_1._4_1_ = s_delinvno_dat_00003431[5];
        DAT_00008d88_1._5_1_ = s_delinvno_dat_00003431[6];
        DAT_00008d88_1._6_1_ = s_delinvno_dat_00003431[7];
        DAT_00008d90 = s_delinvno_dat_00003431[8];
        DAT_00008d90_1._0_1_ = s_delinvno_dat_00003431[9];
        DAT_00008d90_1._1_1_ = s_delinvno_dat_00003431[10];
        DAT_00008d90_1._2_1_ = s_delinvno_dat_00003431[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2431;
        _memset(&DAT_00008d94,0x20,0x208);
        DAT_00008f9c = s_openitm2_dat_0000343e[0];
        DAT_00008f9c_1._0_1_ = s_openitm2_dat_0000343e[1];
        DAT_00008f9c_1._1_1_ = s_openitm2_dat_0000343e[2];
        DAT_00008f9c_1._2_1_ = s_openitm2_dat_0000343e[3];
        DAT_00008f9c_1._3_1_ = s_openitm2_dat_0000343e[4];
        DAT_00008f9c_1._4_1_ = s_openitm2_dat_0000343e[5];
        DAT_00008f9c_1._5_1_ = s_openitm2_dat_0000343e[6];
        DAT_00008f9c_1._6_1_ = s_openitm2_dat_0000343e[7];
        DAT_00008fa4 = s_openitm2_dat_0000343e[8];
        DAT_00008fa4_1._0_1_ = s_openitm2_dat_0000343e[9];
        DAT_00008fa4_1._1_1_ = s_openitm2_dat_0000343e[10];
        DAT_00008fa4_1._2_1_ = s_openitm2_dat_0000343e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x246c;
        _memset(&DAT_00008fa8,0x20,0x208);
        DAT_000091b0 = s_openitm3_dat_0000344b[0];
        DAT_000091b0_1._0_1_ = s_openitm3_dat_0000344b[1];
        DAT_000091b0_1._1_1_ = s_openitm3_dat_0000344b[2];
        DAT_000091b0_1._2_1_ = s_openitm3_dat_0000344b[3];
        DAT_000091b0_1._3_1_ = s_openitm3_dat_0000344b[4];
        DAT_000091b0_1._4_1_ = s_openitm3_dat_0000344b[5];
        DAT_000091b0_1._5_1_ = s_openitm3_dat_0000344b[6];
        DAT_000091b0_1._6_1_ = s_openitm3_dat_0000344b[7];
        DAT_000091b8 = s_openitm3_dat_0000344b[8];
        DAT_000091b8_1._0_1_ = s_openitm3_dat_0000344b[9];
        DAT_000091b8_1._1_1_ = s_openitm3_dat_0000344b[10];
        DAT_000091b8_1._2_1_ = s_openitm3_dat_0000344b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24a7;
        _memset(&DAT_000091bc,0x20,0x208);
        DAT_000093c4 = s_oisort_wrk_00003458[0];
        DAT_000093c4_1._0_1_ = s_oisort_wrk_00003458[1];
        DAT_000093c4_1._1_1_ = s_oisort_wrk_00003458[2];
        DAT_000093c4_1._2_1_ = s_oisort_wrk_00003458[3];
        DAT_000093c4_1._3_1_ = s_oisort_wrk_00003458[4];
        DAT_000093c4_1._4_1_ = s_oisort_wrk_00003458[5];
        DAT_000093c4_1._5_1_ = s_oisort_wrk_00003458[6];
        DAT_000093c4_1._6_1_ = s_oisort_wrk_00003458[7];
        DAT_000093cc = s_oisort_wrk_00003458[8];
        DAT_000093cc_1 = s_oisort_wrk_00003458[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24e4;
        _memset(&DAT_000093ce,0x20,0x20a);
        DAT_000095d8 = s_work_tmp_00003463[0];
        DAT_000095d8_1._0_1_ = s_work_tmp_00003463[1];
        DAT_000095d8_1._1_1_ = s_work_tmp_00003463[2];
        DAT_000095d8_1._2_1_ = s_work_tmp_00003463[3];
        DAT_000095d8_1._3_1_ = s_work_tmp_00003463[4];
        DAT_000095d8_1._4_1_ = s_work_tmp_00003463[5];
        DAT_000095d8_1._5_1_ = s_work_tmp_00003463[6];
        DAT_000095d8_1._6_1_ = s_work_tmp_00003463[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2513;
        _memset(&DAT_000095e0,0x20,0x20c);
        DAT_000097ec = s_purchled_dat_0000346c[0];
        DAT_000097ec_1._0_1_ = s_purchled_dat_0000346c[1];
        DAT_000097ec_1._1_1_ = s_purchled_dat_0000346c[2];
        DAT_000097ec_1._2_1_ = s_purchled_dat_0000346c[3];
        DAT_000097ec_1._3_1_ = s_purchled_dat_0000346c[4];
        DAT_000097ec_1._4_1_ = s_purchled_dat_0000346c[5];
        DAT_000097ec_1._5_1_ = s_purchled_dat_0000346c[6];
        DAT_000097ec_1._6_1_ = s_purchled_dat_0000346c[7];
        DAT_000097f4 = s_purchled_dat_0000346c[8];
        DAT_000097f4_1._0_1_ = s_purchled_dat_0000346c[9];
        DAT_000097f4_1._1_1_ = s_purchled_dat_0000346c[10];
        DAT_000097f4_1._2_1_ = s_purchled_dat_0000346c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x254e;
        _memset(&DAT_000097f8,0x20,0x208);
        DAT_00009a00 = s_delfolio_dat_00003479[0];
        DAT_00009a00_1._0_1_ = s_delfolio_dat_00003479[1];
        DAT_00009a00_1._1_1_ = s_delfolio_dat_00003479[2];
        DAT_00009a00_1._2_1_ = s_delfolio_dat_00003479[3];
        DAT_00009a00_1._3_1_ = s_delfolio_dat_00003479[4];
        DAT_00009a00_1._4_1_ = s_delfolio_dat_00003479[5];
        DAT_00009a00_1._5_1_ = s_delfolio_dat_00003479[6];
        DAT_00009a00_1._6_1_ = s_delfolio_dat_00003479[7];
        DAT_00009a08 = s_delfolio_dat_00003479[8];
        DAT_00009a08_1._0_1_ = s_delfolio_dat_00003479[9];
        DAT_00009a08_1._1_1_ = s_delfolio_dat_00003479[10];
        DAT_00009a08_1._2_1_ = s_delfolio_dat_00003479[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2589;
        _memset(&DAT_00009a0c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25a6;
        _memset(&DAT_00009c14,0x20,0x214);
        DAT_00009e28 = s_pinvoice_dat_00003486[0];
        DAT_00009e28_1._0_1_ = s_pinvoice_dat_00003486[1];
        DAT_00009e28_1._1_1_ = s_pinvoice_dat_00003486[2];
        DAT_00009e28_1._2_1_ = s_pinvoice_dat_00003486[3];
        DAT_00009e28_1._3_1_ = s_pinvoice_dat_00003486[4];
        DAT_00009e28_1._4_1_ = s_pinvoice_dat_00003486[5];
        DAT_00009e28_1._5_1_ = s_pinvoice_dat_00003486[6];
        DAT_00009e28_1._6_1_ = s_pinvoice_dat_00003486[7];
        DAT_00009e30 = s_pinvoice_dat_00003486[8];
        DAT_00009e30_1._0_1_ = s_pinvoice_dat_00003486[9];
        DAT_00009e30_1._1_1_ = s_pinvoice_dat_00003486[10];
        DAT_00009e30_1._2_1_ = s_pinvoice_dat_00003486[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25e1;
        _memset(&DAT_00009e34,0x20,0x208);
        DAT_0000a03c = s_poisort_wrk_00003493[0];
        DAT_0000a03c_1._0_1_ = s_poisort_wrk_00003493[1];
        DAT_0000a03c_1._1_1_ = s_poisort_wrk_00003493[2];
        DAT_0000a03c_1._2_1_ = s_poisort_wrk_00003493[3];
        DAT_0000a03c_1._3_1_ = s_poisort_wrk_00003493[4];
        DAT_0000a03c_1._4_1_ = s_poisort_wrk_00003493[5];
        DAT_0000a03c_1._5_1_ = s_poisort_wrk_00003493[6];
        DAT_0000a03c_1._6_1_ = s_poisort_wrk_00003493[7];
        DAT_0000a044 = s_poisort_wrk_00003493[8];
        DAT_0000a044_1 = s_poisort_wrk_00003493[9];
        DAT_0000a046 = s_poisort_wrk_00003493[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x262a;
        _memset(&DAT_0000a047,0x20,0x209);
        DAT_0000a250 = s_openitm4_dat_0000349f[0];
        DAT_0000a250_1._0_1_ = s_openitm4_dat_0000349f[1];
        DAT_0000a250_1._1_1_ = s_openitm4_dat_0000349f[2];
        DAT_0000a250_1._2_1_ = s_openitm4_dat_0000349f[3];
        DAT_0000a250_1._3_1_ = s_openitm4_dat_0000349f[4];
        DAT_0000a250_1._4_1_ = s_openitm4_dat_0000349f[5];
        DAT_0000a250_1._5_1_ = s_openitm4_dat_0000349f[6];
        DAT_0000a250_1._6_1_ = s_openitm4_dat_0000349f[7];
        DAT_0000a258 = s_openitm4_dat_0000349f[8];
        DAT_0000a258_1._0_1_ = s_openitm4_dat_0000349f[9];
        DAT_0000a258_1._1_1_ = s_openitm4_dat_0000349f[10];
        DAT_0000a258_1._2_1_ = s_openitm4_dat_0000349f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2665;
        _memset(&DAT_0000a25c,0x20,0x208);
        DAT_0000a464 = s_openitm5_dat_000034ac[0];
        DAT_0000a464_1._0_1_ = s_openitm5_dat_000034ac[1];
        DAT_0000a464_1._1_1_ = s_openitm5_dat_000034ac[2];
        DAT_0000a464_1._2_1_ = s_openitm5_dat_000034ac[3];
        DAT_0000a464_1._3_1_ = s_openitm5_dat_000034ac[4];
        DAT_0000a464_1._4_1_ = s_openitm5_dat_000034ac[5];
        DAT_0000a464_1._5_1_ = s_openitm5_dat_000034ac[6];
        DAT_0000a464_1._6_1_ = s_openitm5_dat_000034ac[7];
        DAT_0000a46c = s_openitm5_dat_000034ac[8];
        DAT_0000a46c_1._0_1_ = s_openitm5_dat_000034ac[9];
        DAT_0000a46c_1._1_1_ = s_openitm5_dat_000034ac[10];
        DAT_0000a46c_1._2_1_ = s_openitm5_dat_000034ac[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26a0;
        _memset(&DAT_0000a470,0x20,0x208);
        DAT_0000a678 = s_plautogen_dat_000034b9[0];
        DAT_0000a678_1._0_1_ = s_plautogen_dat_000034b9[1];
        DAT_0000a678_1._1_1_ = s_plautogen_dat_000034b9[2];
        DAT_0000a678_1._2_1_ = s_plautogen_dat_000034b9[3];
        DAT_0000a678_1._3_1_ = s_plautogen_dat_000034b9[4];
        DAT_0000a678_1._4_1_ = s_plautogen_dat_000034b9[5];
        DAT_0000a678_1._5_1_ = s_plautogen_dat_000034b9[6];
        DAT_0000a678_1._6_1_ = s_plautogen_dat_000034b9[7];
        DAT_0000a680 = s_plautogen_dat_000034b9[8];
        DAT_0000a680_1._0_1_ = s_plautogen_dat_000034b9[9];
        DAT_0000a680_1._1_1_ = s_plautogen_dat_000034b9[10];
        DAT_0000a680_1._2_1_ = s_plautogen_dat_000034b9[0xb];
        DAT_0000a684 = s_plautogen_dat_000034b9[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26e7;
        _memset(&DAT_0000a685,0x20,0x207);
        DAT_0000a88c = s_bostkitm_dat_000034c7[0];
        DAT_0000a88c_1._0_1_ = s_bostkitm_dat_000034c7[1];
        DAT_0000a88c_1._1_1_ = s_bostkitm_dat_000034c7[2];
        DAT_0000a88c_1._2_1_ = s_bostkitm_dat_000034c7[3];
        DAT_0000a88c_1._3_1_ = s_bostkitm_dat_000034c7[4];
        DAT_0000a88c_1._4_1_ = s_bostkitm_dat_000034c7[5];
        DAT_0000a88c_1._5_1_ = s_bostkitm_dat_000034c7[6];
        DAT_0000a88c_1._6_1_ = s_bostkitm_dat_000034c7[7];
        DAT_0000a894 = s_bostkitm_dat_000034c7[8];
        DAT_0000a894_1._0_1_ = s_bostkitm_dat_000034c7[9];
        DAT_0000a894_1._1_1_ = s_bostkitm_dat_000034c7[10];
        DAT_0000a894_1._2_1_ = s_bostkitm_dat_000034c7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2722;
        _memset(&DAT_0000a898,0x20,0x208);
        DAT_0000aaa0 = s_pay_dat_000034d4[0];
        DAT_0000aaa0_1._0_1_ = s_pay_dat_000034d4[1];
        DAT_0000aaa0_1._1_1_ = s_pay_dat_000034d4[2];
        DAT_0000aaa0_1._2_1_ = s_pay_dat_000034d4[3];
        DAT_0000aaa4 = s_pay_dat_000034d4[4];
        DAT_0000aaa4_1 = s_pay_dat_000034d4[5];
        DAT_0000aaa6 = s_pay_dat_000034d4[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2769;
        _memset(&DAT_0000aaa7,0x20,0x20d);
        DAT_0000acb4 = s_cheque_dat_000034dc[0];
        DAT_0000acb4_1._0_1_ = s_cheque_dat_000034dc[1];
        DAT_0000acb4_1._1_1_ = s_cheque_dat_000034dc[2];
        DAT_0000acb4_1._2_1_ = s_cheque_dat_000034dc[3];
        DAT_0000acb4_1._3_1_ = s_cheque_dat_000034dc[4];
        DAT_0000acb4_1._4_1_ = s_cheque_dat_000034dc[5];
        DAT_0000acb4_1._5_1_ = s_cheque_dat_000034dc[6];
        DAT_0000acb4_1._6_1_ = s_cheque_dat_000034dc[7];
        DAT_0000acbc = s_cheque_dat_000034dc[8];
        DAT_0000acbc_1 = s_cheque_dat_000034dc[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27a6;
        _memset(&DAT_0000acbe,0x20,0x20a);
        DAT_0000aec8 = s_irsacnts_dat_000034e7[0];
        DAT_0000aec8_1._0_1_ = s_irsacnts_dat_000034e7[1];
        DAT_0000aec8_1._1_1_ = s_irsacnts_dat_000034e7[2];
        DAT_0000aec8_1._2_1_ = s_irsacnts_dat_000034e7[3];
        DAT_0000aec8_1._3_1_ = s_irsacnts_dat_000034e7[4];
        DAT_0000aec8_1._4_1_ = s_irsacnts_dat_000034e7[5];
        DAT_0000aec8_1._5_1_ = s_irsacnts_dat_000034e7[6];
        DAT_0000aec8_1._6_1_ = s_irsacnts_dat_000034e7[7];
        DAT_0000aed0 = s_irsacnts_dat_000034e7[8];
        DAT_0000aed0_1._0_1_ = s_irsacnts_dat_000034e7[9];
        DAT_0000aed0_1._1_1_ = s_irsacnts_dat_000034e7[10];
        DAT_0000aed0_1._2_1_ = s_irsacnts_dat_000034e7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27e1;
        _memset(&DAT_0000aed4,0x20,0x208);
        DAT_0000b0dc = s_irsdflt_dat_000034f4[0];
        DAT_0000b0dc_1._0_1_ = s_irsdflt_dat_000034f4[1];
        DAT_0000b0dc_1._1_1_ = s_irsdflt_dat_000034f4[2];
        DAT_0000b0dc_1._2_1_ = s_irsdflt_dat_000034f4[3];
        DAT_0000b0dc_1._3_1_ = s_irsdflt_dat_000034f4[4];
        DAT_0000b0dc_1._4_1_ = s_irsdflt_dat_000034f4[5];
        DAT_0000b0dc_1._5_1_ = s_irsdflt_dat_000034f4[6];
        DAT_0000b0dc_1._6_1_ = s_irsdflt_dat_000034f4[7];
        DAT_0000b0e4 = s_irsdflt_dat_000034f4[8];
        DAT_0000b0e4_1 = s_irsdflt_dat_000034f4[9];
        DAT_0000b0e6 = s_irsdflt_dat_000034f4[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x282a;
        _memset(&DAT_0000b0e7,0x20,0x209);
        DAT_0000b2f0 = s_irspost_dat_00003500[0];
        DAT_0000b2f0_1._0_1_ = s_irspost_dat_00003500[1];
        DAT_0000b2f0_1._1_1_ = s_irspost_dat_00003500[2];
        DAT_0000b2f0_1._2_1_ = s_irspost_dat_00003500[3];
        DAT_0000b2f0_1._3_1_ = s_irspost_dat_00003500[4];
        DAT_0000b2f0_1._4_1_ = s_irspost_dat_00003500[5];
        DAT_0000b2f0_1._5_1_ = s_irspost_dat_00003500[6];
        DAT_0000b2f0_1._6_1_ = s_irspost_dat_00003500[7];
        DAT_0000b2f8 = s_irspost_dat_00003500[8];
        DAT_0000b2f8_1 = s_irspost_dat_00003500[9];
        DAT_0000b2fa = s_irspost_dat_00003500[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2873;
        _memset(&DAT_0000b2fb,0x20,0x209);
        DAT_0000b504 = s_irsfinal_dat_0000350c[0];
        DAT_0000b504_1._0_1_ = s_irsfinal_dat_0000350c[1];
        DAT_0000b504_1._1_1_ = s_irsfinal_dat_0000350c[2];
        DAT_0000b504_1._2_1_ = s_irsfinal_dat_0000350c[3];
        DAT_0000b504_1._3_1_ = s_irsfinal_dat_0000350c[4];
        DAT_0000b504_1._4_1_ = s_irsfinal_dat_0000350c[5];
        DAT_0000b504_1._5_1_ = s_irsfinal_dat_0000350c[6];
        DAT_0000b504_1._6_1_ = s_irsfinal_dat_0000350c[7];
        DAT_0000b50c = s_irsfinal_dat_0000350c[8];
        DAT_0000b50c_1._0_1_ = s_irsfinal_dat_0000350c[9];
        DAT_0000b50c_1._1_1_ = s_irsfinal_dat_0000350c[10];
        DAT_0000b50c_1._2_1_ = s_irsfinal_dat_0000350c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28ae;
        _memset(&DAT_0000b510,0x20,0x208);
        DAT_0000b718 = s_postsort_dat_00003519[0];
        DAT_0000b718_1._0_1_ = s_postsort_dat_00003519[1];
        DAT_0000b718_1._1_1_ = s_postsort_dat_00003519[2];
        DAT_0000b718_1._2_1_ = s_postsort_dat_00003519[3];
        DAT_0000b718_1._3_1_ = s_postsort_dat_00003519[4];
        DAT_0000b718_1._4_1_ = s_postsort_dat_00003519[5];
        DAT_0000b718_1._5_1_ = s_postsort_dat_00003519[6];
        DAT_0000b718_1._6_1_ = s_postsort_dat_00003519[7];
        DAT_0000b720 = s_postsort_dat_00003519[8];
        DAT_0000b720_1._0_1_ = s_postsort_dat_00003519[9];
        DAT_0000b720_1._1_1_ = s_postsort_dat_00003519[10];
        DAT_0000b720_1._2_1_ = s_postsort_dat_00003519[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28e9;
        _memset(&DAT_0000b724,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28fc;
        _cob_move(&_c_23,&_analUNL__f_171);
        DAT_0000b92e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2919;
        _memset(&_analUNL__b_173,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2933;
        _memset(&DAT_0000b948,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x294d;
        _memset(&DAT_0000b94b,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2965;
        _memcpy(&_analUNL__b_181,"SY003 Problem reading Analysis file = ",0x26);
        DAT_0000b986 = s_SYS06_Write_error_on__seq_file_0000354d[0];
        DAT_0000b986_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354d[1];
        DAT_0000b986_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354d[2];
        DAT_0000b986_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354d[3];
        DAT_0000b986_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354d[4];
        DAT_0000b986_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354d[5];
        DAT_0000b986_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354d[6];
        DAT_0000b986_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354d[7];
        DAT_0000b98e = s_SYS06_Write_error_on__seq_file_0000354d[8];
        DAT_0000b98e_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354d[9];
        DAT_0000b98e_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354d[10];
        DAT_0000b98e_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xb];
        DAT_0000b98e_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xc];
        DAT_0000b98e_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xd];
        DAT_0000b98e_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xe];
        DAT_0000b98e_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xf];
        DAT_0000b996 = s_SYS06_Write_error_on__seq_file_0000354d[0x10];
        DAT_0000b996_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x11];
        DAT_0000b996_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x12];
        DAT_0000b996_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x13];
        DAT_0000b996_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x14];
        DAT_0000b996_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x15];
        DAT_0000b996_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x16];
        DAT_0000b996_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x17];
        DAT_0000b99e = s_SYS06_Write_error_on__seq_file_0000354d[0x18];
        DAT_0000b99e_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x19];
        DAT_0000b99e_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x1a];
        DAT_0000b99e_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x1b];
        DAT_0000b9a2 = s_SYS06_Write_error_on__seq_file_0000354d[0x1c];
        DAT_0000b9a2_1 = s_SYS06_Write_error_on__seq_file_0000354d[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29c5;
        _memcpy(&DAT_0000b9a4,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000b9c7 = s_SY008_Note_message___Hit_return_00003590[0];
        DAT_0000b9c7_1._0_1_ = s_SY008_Note_message___Hit_return_00003590[1];
        DAT_0000b9c7_1._1_1_ = s_SY008_Note_message___Hit_return_00003590[2];
        DAT_0000b9c7_1._2_1_ = s_SY008_Note_message___Hit_return_00003590[3];
        DAT_0000b9c7_1._3_1_ = s_SY008_Note_message___Hit_return_00003590[4];
        DAT_0000b9c7_1._4_1_ = s_SY008_Note_message___Hit_return_00003590[5];
        DAT_0000b9c7_1._5_1_ = s_SY008_Note_message___Hit_return_00003590[6];
        DAT_0000b9c7_1._6_1_ = s_SY008_Note_message___Hit_return_00003590[7];
        DAT_0000b9cf = s_SY008_Note_message___Hit_return_00003590[8];
        DAT_0000b9cf_1._0_1_ = s_SY008_Note_message___Hit_return_00003590[9];
        DAT_0000b9cf_1._1_1_ = s_SY008_Note_message___Hit_return_00003590[10];
        DAT_0000b9cf_1._2_1_ = s_SY008_Note_message___Hit_return_00003590[0xb];
        DAT_0000b9cf_1._3_1_ = s_SY008_Note_message___Hit_return_00003590[0xc];
        DAT_0000b9cf_1._4_1_ = s_SY008_Note_message___Hit_return_00003590[0xd];
        DAT_0000b9cf_1._5_1_ = s_SY008_Note_message___Hit_return_00003590[0xe];
        DAT_0000b9cf_1._6_1_ = s_SY008_Note_message___Hit_return_00003590[0xf];
        DAT_0000b9d7 = s_SY008_Note_message___Hit_return_00003590[0x10];
        DAT_0000b9d7_1._0_1_ = s_SY008_Note_message___Hit_return_00003590[0x11];
        DAT_0000b9d7_1._1_1_ = s_SY008_Note_message___Hit_return_00003590[0x12];
        DAT_0000b9d7_1._2_1_ = s_SY008_Note_message___Hit_return_00003590[0x13];
        DAT_0000b9d7_1._3_1_ = s_SY008_Note_message___Hit_return_00003590[0x14];
        DAT_0000b9d7_1._4_1_ = s_SY008_Note_message___Hit_return_00003590[0x15];
        DAT_0000b9d7_1._5_1_ = s_SY008_Note_message___Hit_return_00003590[0x16];
        DAT_0000b9d7_1._6_1_ = s_SY008_Note_message___Hit_return_00003590[0x17];
        DAT_0000b9df = s_SY008_Note_message___Hit_return_00003590[0x18];
        DAT_0000b9df_1._0_1_ = s_SY008_Note_message___Hit_return_00003590[0x19];
        DAT_0000b9df_1._1_1_ = s_SY008_Note_message___Hit_return_00003590[0x1a];
        DAT_0000b9df_1._2_1_ = s_SY008_Note_message___Hit_return_00003590[0x1b];
        DAT_0000b9e3 = s_SY008_Note_message___Hit_return_00003590[0x1c];
        DAT_0000b9e3_1 = s_SY008_Note_message___Hit_return_00003590[0x1d];
        DAT_0000b9e5 = s_SY008_Note_message___Hit_return_00003590[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a34;
        _memcpy(&DAT_0000b9e6,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a4a;
        _memset(&_analUNL__b_187,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a64;
        _cob_file_malloc(&_analUNL__h_ANALYSIS_FILE,&_analUNL__k_ANALYSIS_FILE,1,0);
        *_analUNL__k_ANALYSIS_FILE = &_analUNL__f_18;
        *(undefined4 *)((long)_analUNL__k_ANALYSIS_FILE + 0xc) = 0;
        *(undefined4 *)((long)_analUNL__k_ANALYSIS_FILE + 0x1c) = 0;
        *_analUNL__h_ANALYSIS_FILE = "Analysis-File";
        _analUNL__h_ANALYSIS_FILE[1] = &_analUNL__h_ANALYSIS_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2aca;
        _memset(&_analUNL__h_ANALYSIS_FILE_status,0x30,2);
        _analUNL__h_ANALYSIS_FILE[2] = &_analUNL__f_146;
        _analUNL__h_ANALYSIS_FILE[3] = &_analUNL__f_26;
        _analUNL__h_ANALYSIS_FILE[4] = 0;
        _analUNL__h_ANALYSIS_FILE[10] = 0x24;
        _analUNL__h_ANALYSIS_FILE[0xb] = 0x24;
        _analUNL__h_ANALYSIS_FILE[6] = 0;
        *(undefined1 *)((long)_analUNL__h_ANALYSIS_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_analUNL__h_ANALYSIS_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_analUNL__h_ANALYSIS_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_analUNL__h_ANALYSIS_FILE + 0x6f) = 0;
        *(undefined1 *)(_analUNL__h_ANALYSIS_FILE + 0xe) = 0;
        *(undefined1 *)((long)_analUNL__h_ANALYSIS_FILE + 0x7c) = 0;
        *(undefined1 *)(_analUNL__h_ANALYSIS_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b8b;
        _cob_file_malloc(&_analUNL__h_ANALYSIS_FILE_SEQ,0,0);
        *_analUNL__h_ANALYSIS_FILE_SEQ = "Analysis-File-Seq";
        _analUNL__h_ANALYSIS_FILE_SEQ[1] = &_analUNL__h_ANALYSIS_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bc4;
        _memset(&_analUNL__h_ANALYSIS_FILE_SEQ_status,0x30,2);
        _analUNL__h_ANALYSIS_FILE_SEQ[2] = &_c_24;
        _analUNL__h_ANALYSIS_FILE_SEQ[3] = &_analUNL__f_36;
        _analUNL__h_ANALYSIS_FILE_SEQ[4] = 0;
        _analUNL__h_ANALYSIS_FILE_SEQ[10] = 0x24;
        _analUNL__h_ANALYSIS_FILE_SEQ[0xb] = 0x24;
        _analUNL__h_ANALYSIS_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_analUNL__h_ANALYSIS_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_analUNL__h_ANALYSIS_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_analUNL__h_ANALYSIS_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_analUNL__h_ANALYSIS_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_analUNL__h_ANALYSIS_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_analUNL__h_ANALYSIS_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_analUNL__h_ANALYSIS_FILE_SEQ + 0xf) = 1;
        _analUNL__initialized = 1;
      }
      *(int *)(_analUNL__module + 0x60) = *(int *)(_analUNL__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_analUNL__f_41);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_analUNL__f_40);
        if ((_analUNL__b_41 == ' ') || (_analUNL__b_40 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_analUNL__f_186,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_analUNL__f_185,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_analUNL__f_49,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dbc;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_analUNL__b_2);
        }
        if ((_analUNL__b_41 == '\\') || (_analUNL__b_41 == '/')) {
          _analUNL__b_39 = _analUNL__b_41;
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
// Function: _analUNL_module_init
// Address:  00002dd0
// ========================================

void _analUNL_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "analUNL";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:53";
  *(char **)(param_1 + 0x20) = "analUNL.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da6d;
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
