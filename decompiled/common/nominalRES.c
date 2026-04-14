// Ghidra decompiled output for: common_nominalRES.dylib
// Decompiled at: Mon Apr 06 13:18:06 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("nominalRES.cbl","3.2",0);
  return;
}


// ========================================
// Function: _nominalRES
// Address:  00000710
// ========================================

void _nominalRES(void)

{
  _nominalRES_(0);
  return;
}


// ========================================
// Function: _nominalRES_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _nominalRES_(int param_1)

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
        if (_nominalRES__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d93;
        }
        if ((_nominalRES__module != 0) && (*(int *)(_nominalRES__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dca;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ced;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_nominalRES__h_LEDGER_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d14;
          _cob_close(_nominalRES__h_LEDGER_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d27;
        _cob_file_free(&_nominalRES__h_LEDGER_FILE,&_nominalRES__k_LEDGER_FILE);
        if (*(char *)((long)_nominalRES__h_LEDGER_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d4e;
          _cob_close(_nominalRES__h_LEDGER_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d5e;
        _cob_file_free(&_nominalRES__h_LEDGER_FILE_SEQ,0);
        __nominalRES__call_ACAS__Sysout = 0;
        _nominalRES__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d7f;
        _cob_module_free(&_nominalRES__module);
        _nominalRES__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_nominalRES__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_nominalRES__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_nominalRES__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _nominalRES_module_init(_nominalRES__module);
        *(undefined8 *)(_nominalRES__module + 0x38) = 0;
        *(undefined **)(_nominalRES__module + 0x40) = &_nominalRES__f_215;
        *(undefined8 *)(_nominalRES__module + 0x48) = 0;
        *(undefined8 *)(_nominalRES__module + 0x98) = 0;
        *(undefined8 *)(_nominalRES__module + 0xa0) = 0;
        *(undefined8 *)(_nominalRES__module + 0xa8) = 0;
        *(undefined8 *)(_nominalRES__module + 0xb0) = 0;
        *(undefined8 *)(_nominalRES__module + 0xc0) = 0;
        *(undefined8 *)(_nominalRES__module + 0xb8) = 0;
        *(undefined8 *)(_nominalRES__module + 200) = 0;
        *(undefined8 *)(_nominalRES__module + 0xd0) = 0;
        *(undefined8 *)(_nominalRES__module + 0xd8) = 0;
        *(undefined8 *)(_nominalRES__module + 0xe0) = 0;
        *(undefined8 *)(_nominalRES__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_nominalRES__module);
        _nominalRES__b_2 = 0;
        _nominalRES__b_65 = s_nominalRES__3_02_00__0000333d[0];
        _nominalRES__b_65_1._0_1_ = s_nominalRES__3_02_00__0000333d[1];
        _nominalRES__b_65_1._1_1_ = s_nominalRES__3_02_00__0000333d[2];
        _nominalRES__b_65_1._2_1_ = s_nominalRES__3_02_00__0000333d[3];
        _nominalRES__b_65_1._3_1_ = s_nominalRES__3_02_00__0000333d[4];
        _nominalRES__b_65_1._4_1_ = s_nominalRES__3_02_00__0000333d[5];
        _nominalRES__b_65_1._5_1_ = s_nominalRES__3_02_00__0000333d[6];
        _nominalRES__b_65_1._6_1_ = s_nominalRES__3_02_00__0000333d[7];
        DAT_00005568 = s_nominalRES__3_02_00__0000333d[8];
        DAT_00005568_1._0_1_ = s_nominalRES__3_02_00__0000333d[9];
        DAT_00005568_1._1_1_ = s_nominalRES__3_02_00__0000333d[10];
        DAT_00005568_1._2_1_ = s_nominalRES__3_02_00__0000333d[0xb];
        DAT_00005568_1._3_1_ = s_nominalRES__3_02_00__0000333d[0xc];
        DAT_00005568_1._4_1_ = s_nominalRES__3_02_00__0000333d[0xd];
        DAT_00005568_1._5_1_ = s_nominalRES__3_02_00__0000333d[0xe];
        DAT_00005568_1._6_1_ = s_nominalRES__3_02_00__0000333d[0xf];
        DAT_00005570 = s_nominalRES__3_02_00__0000333d[0x10];
        DAT_00005570_1._0_1_ = s_nominalRES__3_02_00__0000333d[0x11];
        DAT_00005570_1._1_1_ = s_nominalRES__3_02_00__0000333d[0x12];
        DAT_00005570_1._2_1_ = s_nominalRES__3_02_00__0000333d[0x13];
        DAT_00005574 = s_nominalRES__3_02_00__0000333d[0x14];
        DAT_00005574_1 = s_nominalRES__3_02_00__0000333d[0x15];
        _nominalRES__b_66 = 0;
        _nominalRES__b_67 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c46;
        _memset(&_nominalRES__b_68,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c5c;
        _memset(&_nominalRES__b_69,0x20,500);
        _nominalRES__b_70 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c79;
        _memset(&_nominalRES__b_71,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c8f;
        _memset(&_nominalRES__b_73,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ca5;
        _memset(&_nominalRES__b_74,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cbf;
        _memset(&DAT_00005fe4,0x30,4);
        DAT_00005fe8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cdc;
        _memset(&_nominalRES__b_78,0x20,0xa0);
        _nominalRES__b_79 = 0x31;
        DAT_00006091 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d04;
        _memset(&DAT_00006092,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d1a;
        _memset(&_nominalRES__b_85,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d31;
        _memset(&DAT_000060a3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d4b;
        _memset(&DAT_000060a7,0x30,2);
        DAT_000060a9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d6c;
        _memset(&DAT_000060aa,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d86;
        _memset(&DAT_000060b2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1da3;
        _memset(&DAT_000062bf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1dc0;
        _memset(&DAT_000064cc,0x20,0x16);
        DAT_000064e2 = 0x20;
        DAT_000064e3 = 0x30;
        DAT_000064e4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1df2;
        _memset(&DAT_000064e5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e0f;
        _memset(&DAT_000064e8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e2c;
        _memset(&DAT_000064ed,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e49;
        _memset(&DAT_000066ed,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e66;
        _memset(&DAT_000066f2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e83;
        _memset(&DAT_00006732,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ea0;
        _memset(&DAT_00006819,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ebd;
        _memset(&DAT_0000681b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eda;
        _memset(&DAT_00006822,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ef7;
        _memset(&DAT_0000682e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f14;
        _memset(&DAT_0000683a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f31;
        _memset(&DAT_00006846,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f4e;
        _memset(&DAT_00006866,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f6b;
        _memset(&DAT_000068a6,0x20,5);
        DAT_000068ab = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f8f;
        _memset(&DAT_000068ac,0x30,5);
        _nominalRES__b_156 = s_pretrans_tmp_00003354[0];
        _nominalRES__b_156_1._0_1_ = s_pretrans_tmp_00003354[1];
        _nominalRES__b_156_1._1_1_ = s_pretrans_tmp_00003354[2];
        _nominalRES__b_156_1._2_1_ = s_pretrans_tmp_00003354[3];
        _nominalRES__b_156_1._3_1_ = s_pretrans_tmp_00003354[4];
        _nominalRES__b_156_1._4_1_ = s_pretrans_tmp_00003354[5];
        _nominalRES__b_156_1._5_1_ = s_pretrans_tmp_00003354[6];
        _nominalRES__b_156_1._6_1_ = s_pretrans_tmp_00003354[7];
        DAT_000068c8 = s_pretrans_tmp_00003354[8];
        DAT_000068c8_1._0_1_ = s_pretrans_tmp_00003354[9];
        DAT_000068c8_1._1_1_ = s_pretrans_tmp_00003354[10];
        DAT_000068c8_1._2_1_ = s_pretrans_tmp_00003354[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fc3;
        _memset(&DAT_000068cc,0x20,0x208);
        DAT_00006ad4 = s_postrans_tmp_00003361[0];
        DAT_00006ad4_1._0_1_ = s_postrans_tmp_00003361[1];
        DAT_00006ad4_1._1_1_ = s_postrans_tmp_00003361[2];
        DAT_00006ad4_1._2_1_ = s_postrans_tmp_00003361[3];
        DAT_00006ad4_1._3_1_ = s_postrans_tmp_00003361[4];
        DAT_00006ad4_1._4_1_ = s_postrans_tmp_00003361[5];
        DAT_00006ad4_1._5_1_ = s_postrans_tmp_00003361[6];
        DAT_00006ad4_1._6_1_ = s_postrans_tmp_00003361[7];
        DAT_00006adc = s_postrans_tmp_00003361[8];
        DAT_00006adc_1._0_1_ = s_postrans_tmp_00003361[9];
        DAT_00006adc_1._1_1_ = s_postrans_tmp_00003361[10];
        DAT_00006adc_1._2_1_ = s_postrans_tmp_00003361[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ffe;
        _memset(&DAT_00006ae0,0x20,0x208);
        DAT_00006ce8 = s_system_dat_0000336e[0];
        DAT_00006ce8_1._0_1_ = s_system_dat_0000336e[1];
        DAT_00006ce8_1._1_1_ = s_system_dat_0000336e[2];
        DAT_00006ce8_1._2_1_ = s_system_dat_0000336e[3];
        DAT_00006ce8_1._3_1_ = s_system_dat_0000336e[4];
        DAT_00006ce8_1._4_1_ = s_system_dat_0000336e[5];
        DAT_00006ce8_1._5_1_ = s_system_dat_0000336e[6];
        DAT_00006ce8_1._6_1_ = s_system_dat_0000336e[7];
        DAT_00006cf0 = s_system_dat_0000336e[8];
        DAT_00006cf0_1 = s_system_dat_0000336e[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x203b;
        _memset(&DAT_00006cf2,0x20,0x20a);
        DAT_00006efc = s_archive_dat_00003379[0];
        DAT_00006efc_1._0_1_ = s_archive_dat_00003379[1];
        DAT_00006efc_1._1_1_ = s_archive_dat_00003379[2];
        DAT_00006efc_1._2_1_ = s_archive_dat_00003379[3];
        DAT_00006efc_1._3_1_ = s_archive_dat_00003379[4];
        DAT_00006efc_1._4_1_ = s_archive_dat_00003379[5];
        DAT_00006efc_1._5_1_ = s_archive_dat_00003379[6];
        DAT_00006efc_1._6_1_ = s_archive_dat_00003379[7];
        DAT_00006f04 = s_archive_dat_00003379[8];
        DAT_00006f04_1 = s_archive_dat_00003379[9];
        DAT_00006f06 = s_archive_dat_00003379[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2084;
        _memset(&DAT_00006f07,0x20,0x209);
        DAT_00007110 = s_final_dat_00003385[0];
        DAT_00007110_1._0_1_ = s_final_dat_00003385[1];
        DAT_00007110_1._1_1_ = s_final_dat_00003385[2];
        DAT_00007110_1._2_1_ = s_final_dat_00003385[3];
        DAT_00007110_1._3_1_ = s_final_dat_00003385[4];
        DAT_00007110_1._4_1_ = s_final_dat_00003385[5];
        DAT_00007110_1._5_1_ = s_final_dat_00003385[6];
        DAT_00007110_1._6_1_ = s_final_dat_00003385[7];
        DAT_00007118 = s_final_dat_00003385[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20bf;
        _memset(&DAT_00007119,0x20,0x20b);
        DAT_00007324 = s_slautogen_dat_0000338f[0];
        DAT_00007324_1._0_1_ = s_slautogen_dat_0000338f[1];
        DAT_00007324_1._1_1_ = s_slautogen_dat_0000338f[2];
        DAT_00007324_1._2_1_ = s_slautogen_dat_0000338f[3];
        DAT_00007324_1._3_1_ = s_slautogen_dat_0000338f[4];
        DAT_00007324_1._4_1_ = s_slautogen_dat_0000338f[5];
        DAT_00007324_1._5_1_ = s_slautogen_dat_0000338f[6];
        DAT_00007324_1._6_1_ = s_slautogen_dat_0000338f[7];
        DAT_0000732c = s_slautogen_dat_0000338f[8];
        DAT_0000732c_1._0_1_ = s_slautogen_dat_0000338f[9];
        DAT_0000732c_1._1_1_ = s_slautogen_dat_0000338f[10];
        DAT_0000732c_1._2_1_ = s_slautogen_dat_0000338f[0xb];
        DAT_00007330 = s_slautogen_dat_0000338f[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2106;
        _memset(&DAT_00007331,0x20,0x207);
        DAT_00007538 = s_ledger_dat_0000339d[0];
        DAT_00007538_1._0_1_ = s_ledger_dat_0000339d[1];
        DAT_00007538_1._1_1_ = s_ledger_dat_0000339d[2];
        DAT_00007538_1._2_1_ = s_ledger_dat_0000339d[3];
        DAT_00007538_1._3_1_ = s_ledger_dat_0000339d[4];
        DAT_00007538_1._4_1_ = s_ledger_dat_0000339d[5];
        DAT_00007538_1._5_1_ = s_ledger_dat_0000339d[6];
        DAT_00007538_1._6_1_ = s_ledger_dat_0000339d[7];
        DAT_00007540 = s_ledger_dat_0000339d[8];
        DAT_00007540_1 = s_ledger_dat_0000339d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2143;
        _memset(&DAT_00007542,0x20,0x20a);
        DAT_0000774c = s_posting_dat_000033a8[0];
        DAT_0000774c_1._0_1_ = s_posting_dat_000033a8[1];
        DAT_0000774c_1._1_1_ = s_posting_dat_000033a8[2];
        DAT_0000774c_1._2_1_ = s_posting_dat_000033a8[3];
        DAT_0000774c_1._3_1_ = s_posting_dat_000033a8[4];
        DAT_0000774c_1._4_1_ = s_posting_dat_000033a8[5];
        DAT_0000774c_1._5_1_ = s_posting_dat_000033a8[6];
        DAT_0000774c_1._6_1_ = s_posting_dat_000033a8[7];
        DAT_00007754 = s_posting_dat_000033a8[8];
        DAT_00007754_1 = s_posting_dat_000033a8[9];
        DAT_00007756 = s_posting_dat_000033a8[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x218c;
        _memset(&DAT_00007757,0x20,0x209);
        DAT_00007960 = s_batch_dat_000033b4[0];
        DAT_00007960_1._0_1_ = s_batch_dat_000033b4[1];
        DAT_00007960_1._1_1_ = s_batch_dat_000033b4[2];
        DAT_00007960_1._2_1_ = s_batch_dat_000033b4[3];
        DAT_00007960_1._3_1_ = s_batch_dat_000033b4[4];
        DAT_00007960_1._4_1_ = s_batch_dat_000033b4[5];
        DAT_00007960_1._5_1_ = s_batch_dat_000033b4[6];
        DAT_00007960_1._6_1_ = s_batch_dat_000033b4[7];
        DAT_00007968 = s_batch_dat_000033b4[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21c7;
        _memset(&DAT_00007969,0x20,0x20b);
        DAT_00007b74 = s_postings2irs_dat_000033be[0];
        DAT_00007b74_1._0_1_ = s_postings2irs_dat_000033be[1];
        DAT_00007b74_1._1_1_ = s_postings2irs_dat_000033be[2];
        DAT_00007b74_1._2_1_ = s_postings2irs_dat_000033be[3];
        DAT_00007b74_1._3_1_ = s_postings2irs_dat_000033be[4];
        DAT_00007b74_1._4_1_ = s_postings2irs_dat_000033be[5];
        DAT_00007b74_1._5_1_ = s_postings2irs_dat_000033be[6];
        DAT_00007b74_1._6_1_ = s_postings2irs_dat_000033be[7];
        DAT_00007b7c = s_postings2irs_dat_000033be[8];
        DAT_00007b7c_1._0_1_ = s_postings2irs_dat_000033be[9];
        DAT_00007b7c_1._1_1_ = s_postings2irs_dat_000033be[10];
        DAT_00007b7c_1._2_1_ = s_postings2irs_dat_000033be[0xb];
        DAT_00007b7c_1._3_1_ = s_postings2irs_dat_000033be[0xc];
        DAT_00007b7c_1._4_1_ = s_postings2irs_dat_000033be[0xd];
        DAT_00007b7c_1._5_1_ = s_postings2irs_dat_000033be[0xe];
        DAT_00007b7c_1._6_1_ = s_postings2irs_dat_000033be[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2204;
        _memset(&DAT_00007b84,0x20,0x204);
        DAT_00007d88 = s_tmp_stock_dat_000033cf[0];
        DAT_00007d88_1._0_1_ = s_tmp_stock_dat_000033cf[1];
        DAT_00007d88_1._1_1_ = s_tmp_stock_dat_000033cf[2];
        DAT_00007d88_1._2_1_ = s_tmp_stock_dat_000033cf[3];
        DAT_00007d88_1._3_1_ = s_tmp_stock_dat_000033cf[4];
        DAT_00007d88_1._4_1_ = s_tmp_stock_dat_000033cf[5];
        DAT_00007d88_1._5_1_ = s_tmp_stock_dat_000033cf[6];
        DAT_00007d88_1._6_1_ = s_tmp_stock_dat_000033cf[7];
        DAT_00007d90 = s_tmp_stock_dat_000033cf[8];
        DAT_00007d90_1._0_1_ = s_tmp_stock_dat_000033cf[9];
        DAT_00007d90_1._1_1_ = s_tmp_stock_dat_000033cf[10];
        DAT_00007d90_1._2_1_ = s_tmp_stock_dat_000033cf[0xb];
        DAT_00007d94 = s_tmp_stock_dat_000033cf[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x224b;
        _memset(&DAT_00007d95,0x20,0x207);
        DAT_00007f9c = s_staudit_dat_000033dd[0];
        DAT_00007f9c_1._0_1_ = s_staudit_dat_000033dd[1];
        DAT_00007f9c_1._1_1_ = s_staudit_dat_000033dd[2];
        DAT_00007f9c_1._2_1_ = s_staudit_dat_000033dd[3];
        DAT_00007f9c_1._3_1_ = s_staudit_dat_000033dd[4];
        DAT_00007f9c_1._4_1_ = s_staudit_dat_000033dd[5];
        DAT_00007f9c_1._5_1_ = s_staudit_dat_000033dd[6];
        DAT_00007f9c_1._6_1_ = s_staudit_dat_000033dd[7];
        DAT_00007fa4 = s_staudit_dat_000033dd[8];
        DAT_00007fa4_1 = s_staudit_dat_000033dd[9];
        DAT_00007fa6 = s_staudit_dat_000033dd[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2294;
        _memset(&DAT_00007fa7,0x20,0x209);
        DAT_000081b0 = s_stockctl_dat_000033e9[0];
        DAT_000081b0_1._0_1_ = s_stockctl_dat_000033e9[1];
        DAT_000081b0_1._1_1_ = s_stockctl_dat_000033e9[2];
        DAT_000081b0_1._2_1_ = s_stockctl_dat_000033e9[3];
        DAT_000081b0_1._3_1_ = s_stockctl_dat_000033e9[4];
        DAT_000081b0_1._4_1_ = s_stockctl_dat_000033e9[5];
        DAT_000081b0_1._5_1_ = s_stockctl_dat_000033e9[6];
        DAT_000081b0_1._6_1_ = s_stockctl_dat_000033e9[7];
        DAT_000081b8 = s_stockctl_dat_000033e9[8];
        DAT_000081b8_1._0_1_ = s_stockctl_dat_000033e9[9];
        DAT_000081b8_1._1_1_ = s_stockctl_dat_000033e9[10];
        DAT_000081b8_1._2_1_ = s_stockctl_dat_000033e9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22cf;
        _memset(&DAT_000081bc,0x20,0x208);
        DAT_000083c4 = s_salesled_dat_000033f6[0];
        DAT_000083c4_1._0_1_ = s_salesled_dat_000033f6[1];
        DAT_000083c4_1._1_1_ = s_salesled_dat_000033f6[2];
        DAT_000083c4_1._2_1_ = s_salesled_dat_000033f6[3];
        DAT_000083c4_1._3_1_ = s_salesled_dat_000033f6[4];
        DAT_000083c4_1._4_1_ = s_salesled_dat_000033f6[5];
        DAT_000083c4_1._5_1_ = s_salesled_dat_000033f6[6];
        DAT_000083c4_1._6_1_ = s_salesled_dat_000033f6[7];
        DAT_000083cc = s_salesled_dat_000033f6[8];
        DAT_000083cc_1._0_1_ = s_salesled_dat_000033f6[9];
        DAT_000083cc_1._1_1_ = s_salesled_dat_000033f6[10];
        DAT_000083cc_1._2_1_ = s_salesled_dat_000033f6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x230a;
        _memset(&DAT_000083d0,0x20,0x208);
        DAT_000085d8 = s_value_dat_00003403[0];
        DAT_000085d8_1._0_1_ = s_value_dat_00003403[1];
        DAT_000085d8_1._1_1_ = s_value_dat_00003403[2];
        DAT_000085d8_1._2_1_ = s_value_dat_00003403[3];
        DAT_000085d8_1._3_1_ = s_value_dat_00003403[4];
        DAT_000085d8_1._4_1_ = s_value_dat_00003403[5];
        DAT_000085d8_1._5_1_ = s_value_dat_00003403[6];
        DAT_000085d8_1._6_1_ = s_value_dat_00003403[7];
        DAT_000085e0 = s_value_dat_00003403[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2345;
        _memset(&DAT_000085e1,0x20,0x20b);
        DAT_000087ec = s_delivery_dat_0000340d[0];
        DAT_000087ec_1._0_1_ = s_delivery_dat_0000340d[1];
        DAT_000087ec_1._1_1_ = s_delivery_dat_0000340d[2];
        DAT_000087ec_1._2_1_ = s_delivery_dat_0000340d[3];
        DAT_000087ec_1._3_1_ = s_delivery_dat_0000340d[4];
        DAT_000087ec_1._4_1_ = s_delivery_dat_0000340d[5];
        DAT_000087ec_1._5_1_ = s_delivery_dat_0000340d[6];
        DAT_000087ec_1._6_1_ = s_delivery_dat_0000340d[7];
        DAT_000087f4 = s_delivery_dat_0000340d[8];
        DAT_000087f4_1._0_1_ = s_delivery_dat_0000340d[9];
        DAT_000087f4_1._1_1_ = s_delivery_dat_0000340d[10];
        DAT_000087f4_1._2_1_ = s_delivery_dat_0000340d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2380;
        _memset(&DAT_000087f8,0x20,0x208);
        DAT_00008a00 = s_analysis_dat_0000341a[0];
        DAT_00008a00_1._0_1_ = s_analysis_dat_0000341a[1];
        DAT_00008a00_1._1_1_ = s_analysis_dat_0000341a[2];
        DAT_00008a00_1._2_1_ = s_analysis_dat_0000341a[3];
        DAT_00008a00_1._3_1_ = s_analysis_dat_0000341a[4];
        DAT_00008a00_1._4_1_ = s_analysis_dat_0000341a[5];
        DAT_00008a00_1._5_1_ = s_analysis_dat_0000341a[6];
        DAT_00008a00_1._6_1_ = s_analysis_dat_0000341a[7];
        DAT_00008a08 = s_analysis_dat_0000341a[8];
        DAT_00008a08_1._0_1_ = s_analysis_dat_0000341a[9];
        DAT_00008a08_1._1_1_ = s_analysis_dat_0000341a[10];
        DAT_00008a08_1._2_1_ = s_analysis_dat_0000341a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23bb;
        _memset(&DAT_00008a0c,0x20,0x208);
        DAT_00008c14 = s_invoice_dat_00003427[0];
        DAT_00008c14_1._0_1_ = s_invoice_dat_00003427[1];
        DAT_00008c14_1._1_1_ = s_invoice_dat_00003427[2];
        DAT_00008c14_1._2_1_ = s_invoice_dat_00003427[3];
        DAT_00008c14_1._3_1_ = s_invoice_dat_00003427[4];
        DAT_00008c14_1._4_1_ = s_invoice_dat_00003427[5];
        DAT_00008c14_1._5_1_ = s_invoice_dat_00003427[6];
        DAT_00008c14_1._6_1_ = s_invoice_dat_00003427[7];
        DAT_00008c1c = s_invoice_dat_00003427[8];
        DAT_00008c1c_1 = s_invoice_dat_00003427[9];
        DAT_00008c1e = s_invoice_dat_00003427[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2404;
        _memset(&DAT_00008c1f,0x20,0x209);
        DAT_00008e28 = s_delinvno_dat_00003433[0];
        DAT_00008e28_1._0_1_ = s_delinvno_dat_00003433[1];
        DAT_00008e28_1._1_1_ = s_delinvno_dat_00003433[2];
        DAT_00008e28_1._2_1_ = s_delinvno_dat_00003433[3];
        DAT_00008e28_1._3_1_ = s_delinvno_dat_00003433[4];
        DAT_00008e28_1._4_1_ = s_delinvno_dat_00003433[5];
        DAT_00008e28_1._5_1_ = s_delinvno_dat_00003433[6];
        DAT_00008e28_1._6_1_ = s_delinvno_dat_00003433[7];
        DAT_00008e30 = s_delinvno_dat_00003433[8];
        DAT_00008e30_1._0_1_ = s_delinvno_dat_00003433[9];
        DAT_00008e30_1._1_1_ = s_delinvno_dat_00003433[10];
        DAT_00008e30_1._2_1_ = s_delinvno_dat_00003433[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x243f;
        _memset(&DAT_00008e34,0x20,0x208);
        DAT_0000903c = s_openitm2_dat_00003440[0];
        DAT_0000903c_1._0_1_ = s_openitm2_dat_00003440[1];
        DAT_0000903c_1._1_1_ = s_openitm2_dat_00003440[2];
        DAT_0000903c_1._2_1_ = s_openitm2_dat_00003440[3];
        DAT_0000903c_1._3_1_ = s_openitm2_dat_00003440[4];
        DAT_0000903c_1._4_1_ = s_openitm2_dat_00003440[5];
        DAT_0000903c_1._5_1_ = s_openitm2_dat_00003440[6];
        DAT_0000903c_1._6_1_ = s_openitm2_dat_00003440[7];
        DAT_00009044 = s_openitm2_dat_00003440[8];
        DAT_00009044_1._0_1_ = s_openitm2_dat_00003440[9];
        DAT_00009044_1._1_1_ = s_openitm2_dat_00003440[10];
        DAT_00009044_1._2_1_ = s_openitm2_dat_00003440[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x247a;
        _memset(&DAT_00009048,0x20,0x208);
        DAT_00009250 = s_openitm3_dat_0000344d[0];
        DAT_00009250_1._0_1_ = s_openitm3_dat_0000344d[1];
        DAT_00009250_1._1_1_ = s_openitm3_dat_0000344d[2];
        DAT_00009250_1._2_1_ = s_openitm3_dat_0000344d[3];
        DAT_00009250_1._3_1_ = s_openitm3_dat_0000344d[4];
        DAT_00009250_1._4_1_ = s_openitm3_dat_0000344d[5];
        DAT_00009250_1._5_1_ = s_openitm3_dat_0000344d[6];
        DAT_00009250_1._6_1_ = s_openitm3_dat_0000344d[7];
        DAT_00009258 = s_openitm3_dat_0000344d[8];
        DAT_00009258_1._0_1_ = s_openitm3_dat_0000344d[9];
        DAT_00009258_1._1_1_ = s_openitm3_dat_0000344d[10];
        DAT_00009258_1._2_1_ = s_openitm3_dat_0000344d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24b5;
        _memset(&DAT_0000925c,0x20,0x208);
        DAT_00009464 = s_oisort_wrk_0000345a[0];
        DAT_00009464_1._0_1_ = s_oisort_wrk_0000345a[1];
        DAT_00009464_1._1_1_ = s_oisort_wrk_0000345a[2];
        DAT_00009464_1._2_1_ = s_oisort_wrk_0000345a[3];
        DAT_00009464_1._3_1_ = s_oisort_wrk_0000345a[4];
        DAT_00009464_1._4_1_ = s_oisort_wrk_0000345a[5];
        DAT_00009464_1._5_1_ = s_oisort_wrk_0000345a[6];
        DAT_00009464_1._6_1_ = s_oisort_wrk_0000345a[7];
        DAT_0000946c = s_oisort_wrk_0000345a[8];
        DAT_0000946c_1 = s_oisort_wrk_0000345a[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24f2;
        _memset(&DAT_0000946e,0x20,0x20a);
        DAT_00009678 = s_work_tmp_00003465[0];
        DAT_00009678_1._0_1_ = s_work_tmp_00003465[1];
        DAT_00009678_1._1_1_ = s_work_tmp_00003465[2];
        DAT_00009678_1._2_1_ = s_work_tmp_00003465[3];
        DAT_00009678_1._3_1_ = s_work_tmp_00003465[4];
        DAT_00009678_1._4_1_ = s_work_tmp_00003465[5];
        DAT_00009678_1._5_1_ = s_work_tmp_00003465[6];
        DAT_00009678_1._6_1_ = s_work_tmp_00003465[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2521;
        _memset(&DAT_00009680,0x20,0x20c);
        DAT_0000988c = s_purchled_dat_0000346e[0];
        DAT_0000988c_1._0_1_ = s_purchled_dat_0000346e[1];
        DAT_0000988c_1._1_1_ = s_purchled_dat_0000346e[2];
        DAT_0000988c_1._2_1_ = s_purchled_dat_0000346e[3];
        DAT_0000988c_1._3_1_ = s_purchled_dat_0000346e[4];
        DAT_0000988c_1._4_1_ = s_purchled_dat_0000346e[5];
        DAT_0000988c_1._5_1_ = s_purchled_dat_0000346e[6];
        DAT_0000988c_1._6_1_ = s_purchled_dat_0000346e[7];
        DAT_00009894 = s_purchled_dat_0000346e[8];
        DAT_00009894_1._0_1_ = s_purchled_dat_0000346e[9];
        DAT_00009894_1._1_1_ = s_purchled_dat_0000346e[10];
        DAT_00009894_1._2_1_ = s_purchled_dat_0000346e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x255c;
        _memset(&DAT_00009898,0x20,0x208);
        DAT_00009aa0 = s_delfolio_dat_0000347b[0];
        DAT_00009aa0_1._0_1_ = s_delfolio_dat_0000347b[1];
        DAT_00009aa0_1._1_1_ = s_delfolio_dat_0000347b[2];
        DAT_00009aa0_1._2_1_ = s_delfolio_dat_0000347b[3];
        DAT_00009aa0_1._3_1_ = s_delfolio_dat_0000347b[4];
        DAT_00009aa0_1._4_1_ = s_delfolio_dat_0000347b[5];
        DAT_00009aa0_1._5_1_ = s_delfolio_dat_0000347b[6];
        DAT_00009aa0_1._6_1_ = s_delfolio_dat_0000347b[7];
        DAT_00009aa8 = s_delfolio_dat_0000347b[8];
        DAT_00009aa8_1._0_1_ = s_delfolio_dat_0000347b[9];
        DAT_00009aa8_1._1_1_ = s_delfolio_dat_0000347b[10];
        DAT_00009aa8_1._2_1_ = s_delfolio_dat_0000347b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2597;
        _memset(&DAT_00009aac,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25b4;
        _memset(&DAT_00009cb4,0x20,0x214);
        DAT_00009ec8 = s_pinvoice_dat_00003488[0];
        DAT_00009ec8_1._0_1_ = s_pinvoice_dat_00003488[1];
        DAT_00009ec8_1._1_1_ = s_pinvoice_dat_00003488[2];
        DAT_00009ec8_1._2_1_ = s_pinvoice_dat_00003488[3];
        DAT_00009ec8_1._3_1_ = s_pinvoice_dat_00003488[4];
        DAT_00009ec8_1._4_1_ = s_pinvoice_dat_00003488[5];
        DAT_00009ec8_1._5_1_ = s_pinvoice_dat_00003488[6];
        DAT_00009ec8_1._6_1_ = s_pinvoice_dat_00003488[7];
        DAT_00009ed0 = s_pinvoice_dat_00003488[8];
        DAT_00009ed0_1._0_1_ = s_pinvoice_dat_00003488[9];
        DAT_00009ed0_1._1_1_ = s_pinvoice_dat_00003488[10];
        DAT_00009ed0_1._2_1_ = s_pinvoice_dat_00003488[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25ef;
        _memset(&DAT_00009ed4,0x20,0x208);
        DAT_0000a0dc = s_poisort_wrk_00003495[0];
        DAT_0000a0dc_1._0_1_ = s_poisort_wrk_00003495[1];
        DAT_0000a0dc_1._1_1_ = s_poisort_wrk_00003495[2];
        DAT_0000a0dc_1._2_1_ = s_poisort_wrk_00003495[3];
        DAT_0000a0dc_1._3_1_ = s_poisort_wrk_00003495[4];
        DAT_0000a0dc_1._4_1_ = s_poisort_wrk_00003495[5];
        DAT_0000a0dc_1._5_1_ = s_poisort_wrk_00003495[6];
        DAT_0000a0dc_1._6_1_ = s_poisort_wrk_00003495[7];
        DAT_0000a0e4 = s_poisort_wrk_00003495[8];
        DAT_0000a0e4_1 = s_poisort_wrk_00003495[9];
        DAT_0000a0e6 = s_poisort_wrk_00003495[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2638;
        _memset(&DAT_0000a0e7,0x20,0x209);
        DAT_0000a2f0 = s_openitm4_dat_000034a1[0];
        DAT_0000a2f0_1._0_1_ = s_openitm4_dat_000034a1[1];
        DAT_0000a2f0_1._1_1_ = s_openitm4_dat_000034a1[2];
        DAT_0000a2f0_1._2_1_ = s_openitm4_dat_000034a1[3];
        DAT_0000a2f0_1._3_1_ = s_openitm4_dat_000034a1[4];
        DAT_0000a2f0_1._4_1_ = s_openitm4_dat_000034a1[5];
        DAT_0000a2f0_1._5_1_ = s_openitm4_dat_000034a1[6];
        DAT_0000a2f0_1._6_1_ = s_openitm4_dat_000034a1[7];
        DAT_0000a2f8 = s_openitm4_dat_000034a1[8];
        DAT_0000a2f8_1._0_1_ = s_openitm4_dat_000034a1[9];
        DAT_0000a2f8_1._1_1_ = s_openitm4_dat_000034a1[10];
        DAT_0000a2f8_1._2_1_ = s_openitm4_dat_000034a1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2673;
        _memset(&DAT_0000a2fc,0x20,0x208);
        DAT_0000a504 = s_openitm5_dat_000034ae[0];
        DAT_0000a504_1._0_1_ = s_openitm5_dat_000034ae[1];
        DAT_0000a504_1._1_1_ = s_openitm5_dat_000034ae[2];
        DAT_0000a504_1._2_1_ = s_openitm5_dat_000034ae[3];
        DAT_0000a504_1._3_1_ = s_openitm5_dat_000034ae[4];
        DAT_0000a504_1._4_1_ = s_openitm5_dat_000034ae[5];
        DAT_0000a504_1._5_1_ = s_openitm5_dat_000034ae[6];
        DAT_0000a504_1._6_1_ = s_openitm5_dat_000034ae[7];
        DAT_0000a50c = s_openitm5_dat_000034ae[8];
        DAT_0000a50c_1._0_1_ = s_openitm5_dat_000034ae[9];
        DAT_0000a50c_1._1_1_ = s_openitm5_dat_000034ae[10];
        DAT_0000a50c_1._2_1_ = s_openitm5_dat_000034ae[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26ae;
        _memset(&DAT_0000a510,0x20,0x208);
        DAT_0000a718 = s_plautogen_dat_000034bb[0];
        DAT_0000a718_1._0_1_ = s_plautogen_dat_000034bb[1];
        DAT_0000a718_1._1_1_ = s_plautogen_dat_000034bb[2];
        DAT_0000a718_1._2_1_ = s_plautogen_dat_000034bb[3];
        DAT_0000a718_1._3_1_ = s_plautogen_dat_000034bb[4];
        DAT_0000a718_1._4_1_ = s_plautogen_dat_000034bb[5];
        DAT_0000a718_1._5_1_ = s_plautogen_dat_000034bb[6];
        DAT_0000a718_1._6_1_ = s_plautogen_dat_000034bb[7];
        DAT_0000a720 = s_plautogen_dat_000034bb[8];
        DAT_0000a720_1._0_1_ = s_plautogen_dat_000034bb[9];
        DAT_0000a720_1._1_1_ = s_plautogen_dat_000034bb[10];
        DAT_0000a720_1._2_1_ = s_plautogen_dat_000034bb[0xb];
        DAT_0000a724 = s_plautogen_dat_000034bb[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26f5;
        _memset(&DAT_0000a725,0x20,0x207);
        DAT_0000a92c = s_bostkitm_dat_000034c9[0];
        DAT_0000a92c_1._0_1_ = s_bostkitm_dat_000034c9[1];
        DAT_0000a92c_1._1_1_ = s_bostkitm_dat_000034c9[2];
        DAT_0000a92c_1._2_1_ = s_bostkitm_dat_000034c9[3];
        DAT_0000a92c_1._3_1_ = s_bostkitm_dat_000034c9[4];
        DAT_0000a92c_1._4_1_ = s_bostkitm_dat_000034c9[5];
        DAT_0000a92c_1._5_1_ = s_bostkitm_dat_000034c9[6];
        DAT_0000a92c_1._6_1_ = s_bostkitm_dat_000034c9[7];
        DAT_0000a934 = s_bostkitm_dat_000034c9[8];
        DAT_0000a934_1._0_1_ = s_bostkitm_dat_000034c9[9];
        DAT_0000a934_1._1_1_ = s_bostkitm_dat_000034c9[10];
        DAT_0000a934_1._2_1_ = s_bostkitm_dat_000034c9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2730;
        _memset(&DAT_0000a938,0x20,0x208);
        DAT_0000ab40 = s_pay_dat_000034d6[0];
        DAT_0000ab40_1._0_1_ = s_pay_dat_000034d6[1];
        DAT_0000ab40_1._1_1_ = s_pay_dat_000034d6[2];
        DAT_0000ab40_1._2_1_ = s_pay_dat_000034d6[3];
        DAT_0000ab44 = s_pay_dat_000034d6[4];
        DAT_0000ab44_1 = s_pay_dat_000034d6[5];
        DAT_0000ab46 = s_pay_dat_000034d6[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2777;
        _memset(&DAT_0000ab47,0x20,0x20d);
        DAT_0000ad54 = s_cheque_dat_000034de[0];
        DAT_0000ad54_1._0_1_ = s_cheque_dat_000034de[1];
        DAT_0000ad54_1._1_1_ = s_cheque_dat_000034de[2];
        DAT_0000ad54_1._2_1_ = s_cheque_dat_000034de[3];
        DAT_0000ad54_1._3_1_ = s_cheque_dat_000034de[4];
        DAT_0000ad54_1._4_1_ = s_cheque_dat_000034de[5];
        DAT_0000ad54_1._5_1_ = s_cheque_dat_000034de[6];
        DAT_0000ad54_1._6_1_ = s_cheque_dat_000034de[7];
        DAT_0000ad5c = s_cheque_dat_000034de[8];
        DAT_0000ad5c_1 = s_cheque_dat_000034de[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27b4;
        _memset(&DAT_0000ad5e,0x20,0x20a);
        DAT_0000af68 = s_irsacnts_dat_000034e9[0];
        DAT_0000af68_1._0_1_ = s_irsacnts_dat_000034e9[1];
        DAT_0000af68_1._1_1_ = s_irsacnts_dat_000034e9[2];
        DAT_0000af68_1._2_1_ = s_irsacnts_dat_000034e9[3];
        DAT_0000af68_1._3_1_ = s_irsacnts_dat_000034e9[4];
        DAT_0000af68_1._4_1_ = s_irsacnts_dat_000034e9[5];
        DAT_0000af68_1._5_1_ = s_irsacnts_dat_000034e9[6];
        DAT_0000af68_1._6_1_ = s_irsacnts_dat_000034e9[7];
        DAT_0000af70 = s_irsacnts_dat_000034e9[8];
        DAT_0000af70_1._0_1_ = s_irsacnts_dat_000034e9[9];
        DAT_0000af70_1._1_1_ = s_irsacnts_dat_000034e9[10];
        DAT_0000af70_1._2_1_ = s_irsacnts_dat_000034e9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27ef;
        _memset(&DAT_0000af74,0x20,0x208);
        DAT_0000b17c = s_irsdflt_dat_000034f6[0];
        DAT_0000b17c_1._0_1_ = s_irsdflt_dat_000034f6[1];
        DAT_0000b17c_1._1_1_ = s_irsdflt_dat_000034f6[2];
        DAT_0000b17c_1._2_1_ = s_irsdflt_dat_000034f6[3];
        DAT_0000b17c_1._3_1_ = s_irsdflt_dat_000034f6[4];
        DAT_0000b17c_1._4_1_ = s_irsdflt_dat_000034f6[5];
        DAT_0000b17c_1._5_1_ = s_irsdflt_dat_000034f6[6];
        DAT_0000b17c_1._6_1_ = s_irsdflt_dat_000034f6[7];
        DAT_0000b184 = s_irsdflt_dat_000034f6[8];
        DAT_0000b184_1 = s_irsdflt_dat_000034f6[9];
        DAT_0000b186 = s_irsdflt_dat_000034f6[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2838;
        _memset(&DAT_0000b187,0x20,0x209);
        DAT_0000b390 = s_irspost_dat_00003502[0];
        DAT_0000b390_1._0_1_ = s_irspost_dat_00003502[1];
        DAT_0000b390_1._1_1_ = s_irspost_dat_00003502[2];
        DAT_0000b390_1._2_1_ = s_irspost_dat_00003502[3];
        DAT_0000b390_1._3_1_ = s_irspost_dat_00003502[4];
        DAT_0000b390_1._4_1_ = s_irspost_dat_00003502[5];
        DAT_0000b390_1._5_1_ = s_irspost_dat_00003502[6];
        DAT_0000b390_1._6_1_ = s_irspost_dat_00003502[7];
        DAT_0000b398 = s_irspost_dat_00003502[8];
        DAT_0000b398_1 = s_irspost_dat_00003502[9];
        DAT_0000b39a = s_irspost_dat_00003502[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2881;
        _memset(&DAT_0000b39b,0x20,0x209);
        DAT_0000b5a4 = s_irsfinal_dat_0000350e[0];
        DAT_0000b5a4_1._0_1_ = s_irsfinal_dat_0000350e[1];
        DAT_0000b5a4_1._1_1_ = s_irsfinal_dat_0000350e[2];
        DAT_0000b5a4_1._2_1_ = s_irsfinal_dat_0000350e[3];
        DAT_0000b5a4_1._3_1_ = s_irsfinal_dat_0000350e[4];
        DAT_0000b5a4_1._4_1_ = s_irsfinal_dat_0000350e[5];
        DAT_0000b5a4_1._5_1_ = s_irsfinal_dat_0000350e[6];
        DAT_0000b5a4_1._6_1_ = s_irsfinal_dat_0000350e[7];
        DAT_0000b5ac = s_irsfinal_dat_0000350e[8];
        DAT_0000b5ac_1._0_1_ = s_irsfinal_dat_0000350e[9];
        DAT_0000b5ac_1._1_1_ = s_irsfinal_dat_0000350e[10];
        DAT_0000b5ac_1._2_1_ = s_irsfinal_dat_0000350e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28bc;
        _memset(&DAT_0000b5b0,0x20,0x208);
        DAT_0000b7b8 = s_postsort_dat_0000351b[0];
        DAT_0000b7b8_1._0_1_ = s_postsort_dat_0000351b[1];
        DAT_0000b7b8_1._1_1_ = s_postsort_dat_0000351b[2];
        DAT_0000b7b8_1._2_1_ = s_postsort_dat_0000351b[3];
        DAT_0000b7b8_1._3_1_ = s_postsort_dat_0000351b[4];
        DAT_0000b7b8_1._4_1_ = s_postsort_dat_0000351b[5];
        DAT_0000b7b8_1._5_1_ = s_postsort_dat_0000351b[6];
        DAT_0000b7b8_1._6_1_ = s_postsort_dat_0000351b[7];
        DAT_0000b7c0 = s_postsort_dat_0000351b[8];
        DAT_0000b7c0_1._0_1_ = s_postsort_dat_0000351b[9];
        DAT_0000b7c0_1._1_1_ = s_postsort_dat_0000351b[10];
        DAT_0000b7c0_1._2_1_ = s_postsort_dat_0000351b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28f7;
        _memset(&DAT_0000b7c4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x290a;
        _cob_move(&_c_23,&_nominalRES__f_199);
        DAT_0000b9ce = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2927;
        _memset(&_nominalRES__b_201,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2941;
        _memset(&DAT_0000b9e8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x295b;
        _memset(&DAT_0000b9eb,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2973;
        _memcpy(&_nominalRES__b_209,"SY003 Problem reading ledger file = ",0x24);
        DAT_0000ba24 = s_SYS06_Write_error_on__seq_file_0000354d[0];
        DAT_0000ba24_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354d[1];
        DAT_0000ba24_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354d[2];
        DAT_0000ba24_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354d[3];
        DAT_0000ba24_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354d[4];
        DAT_0000ba24_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354d[5];
        DAT_0000ba24_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354d[6];
        DAT_0000ba24_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354d[7];
        DAT_0000ba2c = s_SYS06_Write_error_on__seq_file_0000354d[8];
        DAT_0000ba2c_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354d[9];
        DAT_0000ba2c_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354d[10];
        DAT_0000ba2c_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xb];
        DAT_0000ba2c_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xc];
        DAT_0000ba2c_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xd];
        DAT_0000ba2c_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xe];
        DAT_0000ba2c_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0xf];
        DAT_0000ba34 = s_SYS06_Write_error_on__seq_file_0000354d[0x10];
        DAT_0000ba34_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x11];
        DAT_0000ba34_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x12];
        DAT_0000ba34_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x13];
        DAT_0000ba34_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x14];
        DAT_0000ba34_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x15];
        DAT_0000ba34_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x16];
        DAT_0000ba34_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x17];
        DAT_0000ba3c = s_SYS06_Write_error_on__seq_file_0000354d[0x18];
        DAT_0000ba3c_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x19];
        DAT_0000ba3c_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x1a];
        DAT_0000ba3c_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354d[0x1b];
        DAT_0000ba40 = s_SYS06_Write_error_on__seq_file_0000354d[0x1c];
        DAT_0000ba40_1 = s_SYS06_Write_error_on__seq_file_0000354d[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29d3;
        _memcpy(&DAT_0000ba42,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000ba65 = s_SY008_Note_message___Hit_return_00003590[0];
        DAT_0000ba65_1._0_1_ = s_SY008_Note_message___Hit_return_00003590[1];
        DAT_0000ba65_1._1_1_ = s_SY008_Note_message___Hit_return_00003590[2];
        DAT_0000ba65_1._2_1_ = s_SY008_Note_message___Hit_return_00003590[3];
        DAT_0000ba65_1._3_1_ = s_SY008_Note_message___Hit_return_00003590[4];
        DAT_0000ba65_1._4_1_ = s_SY008_Note_message___Hit_return_00003590[5];
        DAT_0000ba65_1._5_1_ = s_SY008_Note_message___Hit_return_00003590[6];
        DAT_0000ba65_1._6_1_ = s_SY008_Note_message___Hit_return_00003590[7];
        DAT_0000ba6d = s_SY008_Note_message___Hit_return_00003590[8];
        DAT_0000ba6d_1._0_1_ = s_SY008_Note_message___Hit_return_00003590[9];
        DAT_0000ba6d_1._1_1_ = s_SY008_Note_message___Hit_return_00003590[10];
        DAT_0000ba6d_1._2_1_ = s_SY008_Note_message___Hit_return_00003590[0xb];
        DAT_0000ba6d_1._3_1_ = s_SY008_Note_message___Hit_return_00003590[0xc];
        DAT_0000ba6d_1._4_1_ = s_SY008_Note_message___Hit_return_00003590[0xd];
        DAT_0000ba6d_1._5_1_ = s_SY008_Note_message___Hit_return_00003590[0xe];
        DAT_0000ba6d_1._6_1_ = s_SY008_Note_message___Hit_return_00003590[0xf];
        DAT_0000ba75 = s_SY008_Note_message___Hit_return_00003590[0x10];
        DAT_0000ba75_1._0_1_ = s_SY008_Note_message___Hit_return_00003590[0x11];
        DAT_0000ba75_1._1_1_ = s_SY008_Note_message___Hit_return_00003590[0x12];
        DAT_0000ba75_1._2_1_ = s_SY008_Note_message___Hit_return_00003590[0x13];
        DAT_0000ba75_1._3_1_ = s_SY008_Note_message___Hit_return_00003590[0x14];
        DAT_0000ba75_1._4_1_ = s_SY008_Note_message___Hit_return_00003590[0x15];
        DAT_0000ba75_1._5_1_ = s_SY008_Note_message___Hit_return_00003590[0x16];
        DAT_0000ba75_1._6_1_ = s_SY008_Note_message___Hit_return_00003590[0x17];
        DAT_0000ba7d = s_SY008_Note_message___Hit_return_00003590[0x18];
        DAT_0000ba7d_1._0_1_ = s_SY008_Note_message___Hit_return_00003590[0x19];
        DAT_0000ba7d_1._1_1_ = s_SY008_Note_message___Hit_return_00003590[0x1a];
        DAT_0000ba7d_1._2_1_ = s_SY008_Note_message___Hit_return_00003590[0x1b];
        DAT_0000ba81 = s_SY008_Note_message___Hit_return_00003590[0x1c];
        DAT_0000ba81_1 = s_SY008_Note_message___Hit_return_00003590[0x1d];
        DAT_0000ba83 = s_SY008_Note_message___Hit_return_00003590[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a42;
        _memcpy(&DAT_0000ba84,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a58;
        _memset(&_nominalRES__b_215,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a72;
        _cob_file_malloc(&_nominalRES__h_LEDGER_FILE,&_nominalRES__k_LEDGER_FILE,1,0);
        *_nominalRES__k_LEDGER_FILE = &_nominalRES__f_18;
        *(undefined4 *)((long)_nominalRES__k_LEDGER_FILE + 0xc) = 0;
        *(undefined4 *)((long)_nominalRES__k_LEDGER_FILE + 0x1c) = 0;
        *_nominalRES__h_LEDGER_FILE = "Ledger-File";
        _nominalRES__h_LEDGER_FILE[1] = &_nominalRES__h_LEDGER_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ad8;
        _memset(&_nominalRES__h_LEDGER_FILE_status,0x30,2);
        _nominalRES__h_LEDGER_FILE[2] = &_nominalRES__f_164;
        _nominalRES__h_LEDGER_FILE[3] = &_nominalRES__f_40;
        _nominalRES__h_LEDGER_FILE[4] = 0;
        _nominalRES__h_LEDGER_FILE[10] = 0x7e;
        _nominalRES__h_LEDGER_FILE[0xb] = 0x7e;
        _nominalRES__h_LEDGER_FILE[6] = 0;
        *(undefined1 *)((long)_nominalRES__h_LEDGER_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_nominalRES__h_LEDGER_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_nominalRES__h_LEDGER_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_nominalRES__h_LEDGER_FILE + 0x6f) = 0;
        *(undefined1 *)(_nominalRES__h_LEDGER_FILE + 0xe) = 0;
        *(undefined1 *)((long)_nominalRES__h_LEDGER_FILE + 0x7c) = 0;
        *(undefined1 *)(_nominalRES__h_LEDGER_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b99;
        _cob_file_malloc(&_nominalRES__h_LEDGER_FILE_SEQ,0,0);
        *_nominalRES__h_LEDGER_FILE_SEQ = "ledger-File-Seq";
        _nominalRES__h_LEDGER_FILE_SEQ[1] = &_nominalRES__h_LEDGER_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bd2;
        _memset(&_nominalRES__h_LEDGER_FILE_SEQ_status,0x30,2);
        _nominalRES__h_LEDGER_FILE_SEQ[2] = &_c_24;
        _nominalRES__h_LEDGER_FILE_SEQ[3] = &_nominalRES__f_64;
        _nominalRES__h_LEDGER_FILE_SEQ[4] = 0;
        _nominalRES__h_LEDGER_FILE_SEQ[10] = 0x7e;
        _nominalRES__h_LEDGER_FILE_SEQ[0xb] = 0x7e;
        _nominalRES__h_LEDGER_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_nominalRES__h_LEDGER_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_nominalRES__h_LEDGER_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_nominalRES__h_LEDGER_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_nominalRES__h_LEDGER_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_nominalRES__h_LEDGER_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_nominalRES__h_LEDGER_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_nominalRES__h_LEDGER_FILE_SEQ + 0xf) = 1;
        _nominalRES__initialized = 1;
      }
      *(int *)(_nominalRES__module + 0x60) = *(int *)(_nominalRES__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_nominalRES__f_69);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_nominalRES__f_68);
        if ((_nominalRES__b_69 == ' ') || (_nominalRES__b_68 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_nominalRES__f_214,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_nominalRES__f_213,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_nominalRES__f_77,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dca;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_nominalRES__b_2);
        }
        if ((_nominalRES__b_69 == '\\') || (_nominalRES__b_69 == '/')) {
          _nominalRES__b_67 = _nominalRES__b_69;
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
// Function: _nominalRES_module_init
// Address:  00002dd0
// ========================================

void _nominalRES_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "nominalRES";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:15";
  *(char **)(param_1 + 0x20) = "nominalRES.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daab;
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
