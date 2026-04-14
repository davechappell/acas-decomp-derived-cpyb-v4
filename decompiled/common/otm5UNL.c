// Ghidra decompiled output for: common_otm5UNL.dylib
// Decompiled at: Mon Apr 06 13:25:15 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("otm5UNL.cbl","3.2",0);
  return;
}


// ========================================
// Function: _otm5UNL
// Address:  00000710
// ========================================

void _otm5UNL(void)

{
  _otm5UNL_(0);
  return;
}


// ========================================
// Function: _otm5UNL_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _otm5UNL_(int param_1)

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
        if (_otm5UNL__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d8e;
        }
        if ((_otm5UNL__module != 0) && (*(int *)(_otm5UNL__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dc5;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ce8;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_otm5UNL__h_OPEN_ITEM_FILE_5 + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d0f;
          _cob_close(_otm5UNL__h_OPEN_ITEM_FILE_5,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d22;
        _cob_file_free(&_otm5UNL__h_OPEN_ITEM_FILE_5,&_otm5UNL__k_OPEN_ITEM_FILE_5);
        if (*(char *)((long)_otm5UNL__h_OTM5_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d49;
          _cob_close(_otm5UNL__h_OTM5_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d59;
        _cob_file_free(&_otm5UNL__h_OTM5_FILE_SEQ,0);
        __otm5UNL__call_ACAS__Sysout = 0;
        _otm5UNL__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d7a;
        _cob_module_free(&_otm5UNL__module);
        _otm5UNL__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_otm5UNL__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_otm5UNL__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001aae;
      if (_otm5UNL__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1adb;
        _otm5UNL_module_init(_otm5UNL__module);
        *(undefined8 *)(_otm5UNL__module + 0x38) = 0;
        *(undefined **)(_otm5UNL__module + 0x40) = &_otm5UNL__f_214;
        *(undefined8 *)(_otm5UNL__module + 0x48) = 0;
        *(undefined8 *)(_otm5UNL__module + 0x98) = 0;
        *(undefined8 *)(_otm5UNL__module + 0xa0) = 0;
        *(undefined8 *)(_otm5UNL__module + 0xa8) = 0;
        *(undefined8 *)(_otm5UNL__module + 0xb0) = 0;
        *(undefined8 *)(_otm5UNL__module + 0xc0) = 0;
        *(undefined8 *)(_otm5UNL__module + 0xb8) = 0;
        *(undefined8 *)(_otm5UNL__module + 200) = 0;
        *(undefined8 *)(_otm5UNL__module + 0xd0) = 0;
        *(undefined8 *)(_otm5UNL__module + 0xd8) = 0;
        *(undefined8 *)(_otm5UNL__module + 0xe0) = 0;
        *(undefined8 *)(_otm5UNL__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1bdd;
        _cob_set_cancel(_otm5UNL__module);
        _otm5UNL__b_2 = 0;
        _otm5UNL__b_64 = s_otm5UNL__3_02_00__0000333d[0];
        _otm5UNL__b_64_1._0_1_ = s_otm5UNL__3_02_00__0000333d[1];
        _otm5UNL__b_64_1._1_1_ = s_otm5UNL__3_02_00__0000333d[2];
        _otm5UNL__b_64_1._2_1_ = s_otm5UNL__3_02_00__0000333d[3];
        _otm5UNL__b_64_1._3_1_ = s_otm5UNL__3_02_00__0000333d[4];
        _otm5UNL__b_64_1._4_1_ = s_otm5UNL__3_02_00__0000333d[5];
        _otm5UNL__b_64_1._5_1_ = s_otm5UNL__3_02_00__0000333d[6];
        _otm5UNL__b_64_1._6_1_ = s_otm5UNL__3_02_00__0000333d[7];
        DAT_00005578 = s_otm5UNL__3_02_00__0000333d[8];
        DAT_00005578_1._0_1_ = s_otm5UNL__3_02_00__0000333d[9];
        DAT_00005578_1._1_1_ = s_otm5UNL__3_02_00__0000333d[10];
        DAT_00005578_1._2_1_ = s_otm5UNL__3_02_00__0000333d[0xb];
        DAT_00005578_1._3_1_ = s_otm5UNL__3_02_00__0000333d[0xc];
        DAT_00005578_1._4_1_ = s_otm5UNL__3_02_00__0000333d[0xd];
        DAT_00005578_1._5_1_ = s_otm5UNL__3_02_00__0000333d[0xe];
        DAT_00005578_1._6_1_ = s_otm5UNL__3_02_00__0000333d[0xf];
        DAT_00005580 = s_otm5UNL__3_02_00__0000333d[0x10];
        DAT_00005580_1._0_1_ = s_otm5UNL__3_02_00__0000333d[0x11];
        DAT_00005580_1._1_1_ = s_otm5UNL__3_02_00__0000333d[0x12];
        DAT_00005580_1._2_1_ = s_otm5UNL__3_02_00__0000333d[0x13];
        DAT_00005584 = s_otm5UNL__3_02_00__0000333d[0x14];
        DAT_00005584_1 = s_otm5UNL__3_02_00__0000333d[0x15];
        _otm5UNL__b_65 = 0;
        _otm5UNL__b_66 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c41;
        _memset(&_otm5UNL__b_67,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c57;
        _memset(&_otm5UNL__b_68,0x20,500);
        _otm5UNL__b_69 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c74;
        _memset(&_otm5UNL__b_70,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c8a;
        _memset(&_otm5UNL__b_72,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ca0;
        _memset(&_otm5UNL__b_73,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cba;
        _memset(&DAT_00005ff4,0x30,4);
        DAT_00005ff8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cd7;
        _memset(&_otm5UNL__b_77,0x20,0xa0);
        _otm5UNL__b_78 = 0x31;
        DAT_000060a1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cff;
        _memset(&DAT_000060a2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d15;
        _memset(&_otm5UNL__b_84,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d2c;
        _memset(&DAT_000060b3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d46;
        _memset(&DAT_000060b7,0x30,2);
        DAT_000060b9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d67;
        _memset(&DAT_000060ba,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d81;
        _memset(&DAT_000060c2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d9e;
        _memset(&DAT_000062cf,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1dbb;
        _memset(&DAT_000064dc,0x20,0x16);
        DAT_000064f2 = 0x20;
        DAT_000064f3 = 0x30;
        DAT_000064f4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ded;
        _memset(&DAT_000064f5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e0a;
        _memset(&DAT_000064f8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e27;
        _memset(&DAT_000064fd,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e44;
        _memset(&DAT_000066fd,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e61;
        _memset(&DAT_00006702,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e7e;
        _memset(&DAT_00006742,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e9b;
        _memset(&DAT_00006829,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eb8;
        _memset(&DAT_0000682b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ed5;
        _memset(&DAT_00006832,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ef2;
        _memset(&DAT_0000683e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f0f;
        _memset(&DAT_0000684a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f2c;
        _memset(&DAT_00006856,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f49;
        _memset(&DAT_00006876,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f66;
        _memset(&DAT_000068b6,0x20,5);
        DAT_000068bb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f8a;
        _memset(&DAT_000068bc,0x30,5);
        _otm5UNL__b_155 = s_pretrans_tmp_00003354[0];
        _otm5UNL__b_155_1._0_1_ = s_pretrans_tmp_00003354[1];
        _otm5UNL__b_155_1._1_1_ = s_pretrans_tmp_00003354[2];
        _otm5UNL__b_155_1._2_1_ = s_pretrans_tmp_00003354[3];
        _otm5UNL__b_155_1._3_1_ = s_pretrans_tmp_00003354[4];
        _otm5UNL__b_155_1._4_1_ = s_pretrans_tmp_00003354[5];
        _otm5UNL__b_155_1._5_1_ = s_pretrans_tmp_00003354[6];
        _otm5UNL__b_155_1._6_1_ = s_pretrans_tmp_00003354[7];
        DAT_000068d8 = s_pretrans_tmp_00003354[8];
        DAT_000068d8_1._0_1_ = s_pretrans_tmp_00003354[9];
        DAT_000068d8_1._1_1_ = s_pretrans_tmp_00003354[10];
        DAT_000068d8_1._2_1_ = s_pretrans_tmp_00003354[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fbe;
        _memset(&DAT_000068dc,0x20,0x208);
        DAT_00006ae4 = s_postrans_tmp_00003361[0];
        DAT_00006ae4_1._0_1_ = s_postrans_tmp_00003361[1];
        DAT_00006ae4_1._1_1_ = s_postrans_tmp_00003361[2];
        DAT_00006ae4_1._2_1_ = s_postrans_tmp_00003361[3];
        DAT_00006ae4_1._3_1_ = s_postrans_tmp_00003361[4];
        DAT_00006ae4_1._4_1_ = s_postrans_tmp_00003361[5];
        DAT_00006ae4_1._5_1_ = s_postrans_tmp_00003361[6];
        DAT_00006ae4_1._6_1_ = s_postrans_tmp_00003361[7];
        DAT_00006aec = s_postrans_tmp_00003361[8];
        DAT_00006aec_1._0_1_ = s_postrans_tmp_00003361[9];
        DAT_00006aec_1._1_1_ = s_postrans_tmp_00003361[10];
        DAT_00006aec_1._2_1_ = s_postrans_tmp_00003361[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ff9;
        _memset(&DAT_00006af0,0x20,0x208);
        DAT_00006cf8 = s_system_dat_0000336e[0];
        DAT_00006cf8_1._0_1_ = s_system_dat_0000336e[1];
        DAT_00006cf8_1._1_1_ = s_system_dat_0000336e[2];
        DAT_00006cf8_1._2_1_ = s_system_dat_0000336e[3];
        DAT_00006cf8_1._3_1_ = s_system_dat_0000336e[4];
        DAT_00006cf8_1._4_1_ = s_system_dat_0000336e[5];
        DAT_00006cf8_1._5_1_ = s_system_dat_0000336e[6];
        DAT_00006cf8_1._6_1_ = s_system_dat_0000336e[7];
        DAT_00006d00 = s_system_dat_0000336e[8];
        DAT_00006d00_1 = s_system_dat_0000336e[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2036;
        _memset(&DAT_00006d02,0x20,0x20a);
        DAT_00006f0c = s_archive_dat_00003379[0];
        DAT_00006f0c_1._0_1_ = s_archive_dat_00003379[1];
        DAT_00006f0c_1._1_1_ = s_archive_dat_00003379[2];
        DAT_00006f0c_1._2_1_ = s_archive_dat_00003379[3];
        DAT_00006f0c_1._3_1_ = s_archive_dat_00003379[4];
        DAT_00006f0c_1._4_1_ = s_archive_dat_00003379[5];
        DAT_00006f0c_1._5_1_ = s_archive_dat_00003379[6];
        DAT_00006f0c_1._6_1_ = s_archive_dat_00003379[7];
        DAT_00006f14 = s_archive_dat_00003379[8];
        DAT_00006f14_1 = s_archive_dat_00003379[9];
        DAT_00006f16 = s_archive_dat_00003379[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x207f;
        _memset(&DAT_00006f17,0x20,0x209);
        DAT_00007120 = s_final_dat_00003385[0];
        DAT_00007120_1._0_1_ = s_final_dat_00003385[1];
        DAT_00007120_1._1_1_ = s_final_dat_00003385[2];
        DAT_00007120_1._2_1_ = s_final_dat_00003385[3];
        DAT_00007120_1._3_1_ = s_final_dat_00003385[4];
        DAT_00007120_1._4_1_ = s_final_dat_00003385[5];
        DAT_00007120_1._5_1_ = s_final_dat_00003385[6];
        DAT_00007120_1._6_1_ = s_final_dat_00003385[7];
        DAT_00007128 = s_final_dat_00003385[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20ba;
        _memset(&DAT_00007129,0x20,0x20b);
        DAT_00007334 = s_slautogen_dat_0000338f[0];
        DAT_00007334_1._0_1_ = s_slautogen_dat_0000338f[1];
        DAT_00007334_1._1_1_ = s_slautogen_dat_0000338f[2];
        DAT_00007334_1._2_1_ = s_slautogen_dat_0000338f[3];
        DAT_00007334_1._3_1_ = s_slautogen_dat_0000338f[4];
        DAT_00007334_1._4_1_ = s_slautogen_dat_0000338f[5];
        DAT_00007334_1._5_1_ = s_slautogen_dat_0000338f[6];
        DAT_00007334_1._6_1_ = s_slautogen_dat_0000338f[7];
        DAT_0000733c = s_slautogen_dat_0000338f[8];
        DAT_0000733c_1._0_1_ = s_slautogen_dat_0000338f[9];
        DAT_0000733c_1._1_1_ = s_slautogen_dat_0000338f[10];
        DAT_0000733c_1._2_1_ = s_slautogen_dat_0000338f[0xb];
        DAT_00007340 = s_slautogen_dat_0000338f[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2101;
        _memset(&DAT_00007341,0x20,0x207);
        DAT_00007548 = s_ledger_dat_0000339d[0];
        DAT_00007548_1._0_1_ = s_ledger_dat_0000339d[1];
        DAT_00007548_1._1_1_ = s_ledger_dat_0000339d[2];
        DAT_00007548_1._2_1_ = s_ledger_dat_0000339d[3];
        DAT_00007548_1._3_1_ = s_ledger_dat_0000339d[4];
        DAT_00007548_1._4_1_ = s_ledger_dat_0000339d[5];
        DAT_00007548_1._5_1_ = s_ledger_dat_0000339d[6];
        DAT_00007548_1._6_1_ = s_ledger_dat_0000339d[7];
        DAT_00007550 = s_ledger_dat_0000339d[8];
        DAT_00007550_1 = s_ledger_dat_0000339d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x213e;
        _memset(&DAT_00007552,0x20,0x20a);
        DAT_0000775c = s_posting_dat_000033a8[0];
        DAT_0000775c_1._0_1_ = s_posting_dat_000033a8[1];
        DAT_0000775c_1._1_1_ = s_posting_dat_000033a8[2];
        DAT_0000775c_1._2_1_ = s_posting_dat_000033a8[3];
        DAT_0000775c_1._3_1_ = s_posting_dat_000033a8[4];
        DAT_0000775c_1._4_1_ = s_posting_dat_000033a8[5];
        DAT_0000775c_1._5_1_ = s_posting_dat_000033a8[6];
        DAT_0000775c_1._6_1_ = s_posting_dat_000033a8[7];
        DAT_00007764 = s_posting_dat_000033a8[8];
        DAT_00007764_1 = s_posting_dat_000033a8[9];
        DAT_00007766 = s_posting_dat_000033a8[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2187;
        _memset(&DAT_00007767,0x20,0x209);
        DAT_00007970 = s_batch_dat_000033b4[0];
        DAT_00007970_1._0_1_ = s_batch_dat_000033b4[1];
        DAT_00007970_1._1_1_ = s_batch_dat_000033b4[2];
        DAT_00007970_1._2_1_ = s_batch_dat_000033b4[3];
        DAT_00007970_1._3_1_ = s_batch_dat_000033b4[4];
        DAT_00007970_1._4_1_ = s_batch_dat_000033b4[5];
        DAT_00007970_1._5_1_ = s_batch_dat_000033b4[6];
        DAT_00007970_1._6_1_ = s_batch_dat_000033b4[7];
        DAT_00007978 = s_batch_dat_000033b4[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21c2;
        _memset(&DAT_00007979,0x20,0x20b);
        DAT_00007b84 = s_postings2irs_dat_000033be[0];
        DAT_00007b84_1._0_1_ = s_postings2irs_dat_000033be[1];
        DAT_00007b84_1._1_1_ = s_postings2irs_dat_000033be[2];
        DAT_00007b84_1._2_1_ = s_postings2irs_dat_000033be[3];
        DAT_00007b84_1._3_1_ = s_postings2irs_dat_000033be[4];
        DAT_00007b84_1._4_1_ = s_postings2irs_dat_000033be[5];
        DAT_00007b84_1._5_1_ = s_postings2irs_dat_000033be[6];
        DAT_00007b84_1._6_1_ = s_postings2irs_dat_000033be[7];
        DAT_00007b8c = s_postings2irs_dat_000033be[8];
        DAT_00007b8c_1._0_1_ = s_postings2irs_dat_000033be[9];
        DAT_00007b8c_1._1_1_ = s_postings2irs_dat_000033be[10];
        DAT_00007b8c_1._2_1_ = s_postings2irs_dat_000033be[0xb];
        DAT_00007b8c_1._3_1_ = s_postings2irs_dat_000033be[0xc];
        DAT_00007b8c_1._4_1_ = s_postings2irs_dat_000033be[0xd];
        DAT_00007b8c_1._5_1_ = s_postings2irs_dat_000033be[0xe];
        DAT_00007b8c_1._6_1_ = s_postings2irs_dat_000033be[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21ff;
        _memset(&DAT_00007b94,0x20,0x204);
        DAT_00007d98 = s_tmp_stock_dat_000033cf[0];
        DAT_00007d98_1._0_1_ = s_tmp_stock_dat_000033cf[1];
        DAT_00007d98_1._1_1_ = s_tmp_stock_dat_000033cf[2];
        DAT_00007d98_1._2_1_ = s_tmp_stock_dat_000033cf[3];
        DAT_00007d98_1._3_1_ = s_tmp_stock_dat_000033cf[4];
        DAT_00007d98_1._4_1_ = s_tmp_stock_dat_000033cf[5];
        DAT_00007d98_1._5_1_ = s_tmp_stock_dat_000033cf[6];
        DAT_00007d98_1._6_1_ = s_tmp_stock_dat_000033cf[7];
        DAT_00007da0 = s_tmp_stock_dat_000033cf[8];
        DAT_00007da0_1._0_1_ = s_tmp_stock_dat_000033cf[9];
        DAT_00007da0_1._1_1_ = s_tmp_stock_dat_000033cf[10];
        DAT_00007da0_1._2_1_ = s_tmp_stock_dat_000033cf[0xb];
        DAT_00007da4 = s_tmp_stock_dat_000033cf[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2246;
        _memset(&DAT_00007da5,0x20,0x207);
        DAT_00007fac = s_staudit_dat_000033dd[0];
        DAT_00007fac_1._0_1_ = s_staudit_dat_000033dd[1];
        DAT_00007fac_1._1_1_ = s_staudit_dat_000033dd[2];
        DAT_00007fac_1._2_1_ = s_staudit_dat_000033dd[3];
        DAT_00007fac_1._3_1_ = s_staudit_dat_000033dd[4];
        DAT_00007fac_1._4_1_ = s_staudit_dat_000033dd[5];
        DAT_00007fac_1._5_1_ = s_staudit_dat_000033dd[6];
        DAT_00007fac_1._6_1_ = s_staudit_dat_000033dd[7];
        DAT_00007fb4 = s_staudit_dat_000033dd[8];
        DAT_00007fb4_1 = s_staudit_dat_000033dd[9];
        DAT_00007fb6 = s_staudit_dat_000033dd[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x228f;
        _memset(&DAT_00007fb7,0x20,0x209);
        DAT_000081c0 = s_stockctl_dat_000033e9[0];
        DAT_000081c0_1._0_1_ = s_stockctl_dat_000033e9[1];
        DAT_000081c0_1._1_1_ = s_stockctl_dat_000033e9[2];
        DAT_000081c0_1._2_1_ = s_stockctl_dat_000033e9[3];
        DAT_000081c0_1._3_1_ = s_stockctl_dat_000033e9[4];
        DAT_000081c0_1._4_1_ = s_stockctl_dat_000033e9[5];
        DAT_000081c0_1._5_1_ = s_stockctl_dat_000033e9[6];
        DAT_000081c0_1._6_1_ = s_stockctl_dat_000033e9[7];
        DAT_000081c8 = s_stockctl_dat_000033e9[8];
        DAT_000081c8_1._0_1_ = s_stockctl_dat_000033e9[9];
        DAT_000081c8_1._1_1_ = s_stockctl_dat_000033e9[10];
        DAT_000081c8_1._2_1_ = s_stockctl_dat_000033e9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22ca;
        _memset(&DAT_000081cc,0x20,0x208);
        DAT_000083d4 = s_salesled_dat_000033f6[0];
        DAT_000083d4_1._0_1_ = s_salesled_dat_000033f6[1];
        DAT_000083d4_1._1_1_ = s_salesled_dat_000033f6[2];
        DAT_000083d4_1._2_1_ = s_salesled_dat_000033f6[3];
        DAT_000083d4_1._3_1_ = s_salesled_dat_000033f6[4];
        DAT_000083d4_1._4_1_ = s_salesled_dat_000033f6[5];
        DAT_000083d4_1._5_1_ = s_salesled_dat_000033f6[6];
        DAT_000083d4_1._6_1_ = s_salesled_dat_000033f6[7];
        DAT_000083dc = s_salesled_dat_000033f6[8];
        DAT_000083dc_1._0_1_ = s_salesled_dat_000033f6[9];
        DAT_000083dc_1._1_1_ = s_salesled_dat_000033f6[10];
        DAT_000083dc_1._2_1_ = s_salesled_dat_000033f6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2305;
        _memset(&DAT_000083e0,0x20,0x208);
        DAT_000085e8 = s_value_dat_00003403[0];
        DAT_000085e8_1._0_1_ = s_value_dat_00003403[1];
        DAT_000085e8_1._1_1_ = s_value_dat_00003403[2];
        DAT_000085e8_1._2_1_ = s_value_dat_00003403[3];
        DAT_000085e8_1._3_1_ = s_value_dat_00003403[4];
        DAT_000085e8_1._4_1_ = s_value_dat_00003403[5];
        DAT_000085e8_1._5_1_ = s_value_dat_00003403[6];
        DAT_000085e8_1._6_1_ = s_value_dat_00003403[7];
        DAT_000085f0 = s_value_dat_00003403[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2340;
        _memset(&DAT_000085f1,0x20,0x20b);
        DAT_000087fc = s_delivery_dat_0000340d[0];
        DAT_000087fc_1._0_1_ = s_delivery_dat_0000340d[1];
        DAT_000087fc_1._1_1_ = s_delivery_dat_0000340d[2];
        DAT_000087fc_1._2_1_ = s_delivery_dat_0000340d[3];
        DAT_000087fc_1._3_1_ = s_delivery_dat_0000340d[4];
        DAT_000087fc_1._4_1_ = s_delivery_dat_0000340d[5];
        DAT_000087fc_1._5_1_ = s_delivery_dat_0000340d[6];
        DAT_000087fc_1._6_1_ = s_delivery_dat_0000340d[7];
        DAT_00008804 = s_delivery_dat_0000340d[8];
        DAT_00008804_1._0_1_ = s_delivery_dat_0000340d[9];
        DAT_00008804_1._1_1_ = s_delivery_dat_0000340d[10];
        DAT_00008804_1._2_1_ = s_delivery_dat_0000340d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x237b;
        _memset(&DAT_00008808,0x20,0x208);
        DAT_00008a10 = s_analysis_dat_0000341a[0];
        DAT_00008a10_1._0_1_ = s_analysis_dat_0000341a[1];
        DAT_00008a10_1._1_1_ = s_analysis_dat_0000341a[2];
        DAT_00008a10_1._2_1_ = s_analysis_dat_0000341a[3];
        DAT_00008a10_1._3_1_ = s_analysis_dat_0000341a[4];
        DAT_00008a10_1._4_1_ = s_analysis_dat_0000341a[5];
        DAT_00008a10_1._5_1_ = s_analysis_dat_0000341a[6];
        DAT_00008a10_1._6_1_ = s_analysis_dat_0000341a[7];
        DAT_00008a18 = s_analysis_dat_0000341a[8];
        DAT_00008a18_1._0_1_ = s_analysis_dat_0000341a[9];
        DAT_00008a18_1._1_1_ = s_analysis_dat_0000341a[10];
        DAT_00008a18_1._2_1_ = s_analysis_dat_0000341a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23b6;
        _memset(&DAT_00008a1c,0x20,0x208);
        DAT_00008c24 = s_invoice_dat_00003427[0];
        DAT_00008c24_1._0_1_ = s_invoice_dat_00003427[1];
        DAT_00008c24_1._1_1_ = s_invoice_dat_00003427[2];
        DAT_00008c24_1._2_1_ = s_invoice_dat_00003427[3];
        DAT_00008c24_1._3_1_ = s_invoice_dat_00003427[4];
        DAT_00008c24_1._4_1_ = s_invoice_dat_00003427[5];
        DAT_00008c24_1._5_1_ = s_invoice_dat_00003427[6];
        DAT_00008c24_1._6_1_ = s_invoice_dat_00003427[7];
        DAT_00008c2c = s_invoice_dat_00003427[8];
        DAT_00008c2c_1 = s_invoice_dat_00003427[9];
        DAT_00008c2e = s_invoice_dat_00003427[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23ff;
        _memset(&DAT_00008c2f,0x20,0x209);
        DAT_00008e38 = s_delinvno_dat_00003433[0];
        DAT_00008e38_1._0_1_ = s_delinvno_dat_00003433[1];
        DAT_00008e38_1._1_1_ = s_delinvno_dat_00003433[2];
        DAT_00008e38_1._2_1_ = s_delinvno_dat_00003433[3];
        DAT_00008e38_1._3_1_ = s_delinvno_dat_00003433[4];
        DAT_00008e38_1._4_1_ = s_delinvno_dat_00003433[5];
        DAT_00008e38_1._5_1_ = s_delinvno_dat_00003433[6];
        DAT_00008e38_1._6_1_ = s_delinvno_dat_00003433[7];
        DAT_00008e40 = s_delinvno_dat_00003433[8];
        DAT_00008e40_1._0_1_ = s_delinvno_dat_00003433[9];
        DAT_00008e40_1._1_1_ = s_delinvno_dat_00003433[10];
        DAT_00008e40_1._2_1_ = s_delinvno_dat_00003433[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x243a;
        _memset(&DAT_00008e44,0x20,0x208);
        DAT_0000904c = s_openitm2_dat_00003440[0];
        DAT_0000904c_1._0_1_ = s_openitm2_dat_00003440[1];
        DAT_0000904c_1._1_1_ = s_openitm2_dat_00003440[2];
        DAT_0000904c_1._2_1_ = s_openitm2_dat_00003440[3];
        DAT_0000904c_1._3_1_ = s_openitm2_dat_00003440[4];
        DAT_0000904c_1._4_1_ = s_openitm2_dat_00003440[5];
        DAT_0000904c_1._5_1_ = s_openitm2_dat_00003440[6];
        DAT_0000904c_1._6_1_ = s_openitm2_dat_00003440[7];
        DAT_00009054 = s_openitm2_dat_00003440[8];
        DAT_00009054_1._0_1_ = s_openitm2_dat_00003440[9];
        DAT_00009054_1._1_1_ = s_openitm2_dat_00003440[10];
        DAT_00009054_1._2_1_ = s_openitm2_dat_00003440[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2475;
        _memset(&DAT_00009058,0x20,0x208);
        DAT_00009260 = s_openitm3_dat_0000344d[0];
        DAT_00009260_1._0_1_ = s_openitm3_dat_0000344d[1];
        DAT_00009260_1._1_1_ = s_openitm3_dat_0000344d[2];
        DAT_00009260_1._2_1_ = s_openitm3_dat_0000344d[3];
        DAT_00009260_1._3_1_ = s_openitm3_dat_0000344d[4];
        DAT_00009260_1._4_1_ = s_openitm3_dat_0000344d[5];
        DAT_00009260_1._5_1_ = s_openitm3_dat_0000344d[6];
        DAT_00009260_1._6_1_ = s_openitm3_dat_0000344d[7];
        DAT_00009268 = s_openitm3_dat_0000344d[8];
        DAT_00009268_1._0_1_ = s_openitm3_dat_0000344d[9];
        DAT_00009268_1._1_1_ = s_openitm3_dat_0000344d[10];
        DAT_00009268_1._2_1_ = s_openitm3_dat_0000344d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24b0;
        _memset(&DAT_0000926c,0x20,0x208);
        DAT_00009474 = s_oisort_wrk_0000345a[0];
        DAT_00009474_1._0_1_ = s_oisort_wrk_0000345a[1];
        DAT_00009474_1._1_1_ = s_oisort_wrk_0000345a[2];
        DAT_00009474_1._2_1_ = s_oisort_wrk_0000345a[3];
        DAT_00009474_1._3_1_ = s_oisort_wrk_0000345a[4];
        DAT_00009474_1._4_1_ = s_oisort_wrk_0000345a[5];
        DAT_00009474_1._5_1_ = s_oisort_wrk_0000345a[6];
        DAT_00009474_1._6_1_ = s_oisort_wrk_0000345a[7];
        DAT_0000947c = s_oisort_wrk_0000345a[8];
        DAT_0000947c_1 = s_oisort_wrk_0000345a[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24ed;
        _memset(&DAT_0000947e,0x20,0x20a);
        DAT_00009688 = s_work_tmp_00003465[0];
        DAT_00009688_1._0_1_ = s_work_tmp_00003465[1];
        DAT_00009688_1._1_1_ = s_work_tmp_00003465[2];
        DAT_00009688_1._2_1_ = s_work_tmp_00003465[3];
        DAT_00009688_1._3_1_ = s_work_tmp_00003465[4];
        DAT_00009688_1._4_1_ = s_work_tmp_00003465[5];
        DAT_00009688_1._5_1_ = s_work_tmp_00003465[6];
        DAT_00009688_1._6_1_ = s_work_tmp_00003465[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x251c;
        _memset(&DAT_00009690,0x20,0x20c);
        DAT_0000989c = s_purchled_dat_0000346e[0];
        DAT_0000989c_1._0_1_ = s_purchled_dat_0000346e[1];
        DAT_0000989c_1._1_1_ = s_purchled_dat_0000346e[2];
        DAT_0000989c_1._2_1_ = s_purchled_dat_0000346e[3];
        DAT_0000989c_1._3_1_ = s_purchled_dat_0000346e[4];
        DAT_0000989c_1._4_1_ = s_purchled_dat_0000346e[5];
        DAT_0000989c_1._5_1_ = s_purchled_dat_0000346e[6];
        DAT_0000989c_1._6_1_ = s_purchled_dat_0000346e[7];
        DAT_000098a4 = s_purchled_dat_0000346e[8];
        DAT_000098a4_1._0_1_ = s_purchled_dat_0000346e[9];
        DAT_000098a4_1._1_1_ = s_purchled_dat_0000346e[10];
        DAT_000098a4_1._2_1_ = s_purchled_dat_0000346e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2557;
        _memset(&DAT_000098a8,0x20,0x208);
        DAT_00009ab0 = s_delfolio_dat_0000347b[0];
        DAT_00009ab0_1._0_1_ = s_delfolio_dat_0000347b[1];
        DAT_00009ab0_1._1_1_ = s_delfolio_dat_0000347b[2];
        DAT_00009ab0_1._2_1_ = s_delfolio_dat_0000347b[3];
        DAT_00009ab0_1._3_1_ = s_delfolio_dat_0000347b[4];
        DAT_00009ab0_1._4_1_ = s_delfolio_dat_0000347b[5];
        DAT_00009ab0_1._5_1_ = s_delfolio_dat_0000347b[6];
        DAT_00009ab0_1._6_1_ = s_delfolio_dat_0000347b[7];
        DAT_00009ab8 = s_delfolio_dat_0000347b[8];
        DAT_00009ab8_1._0_1_ = s_delfolio_dat_0000347b[9];
        DAT_00009ab8_1._1_1_ = s_delfolio_dat_0000347b[10];
        DAT_00009ab8_1._2_1_ = s_delfolio_dat_0000347b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2592;
        _memset(&DAT_00009abc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25af;
        _memset(&DAT_00009cc4,0x20,0x214);
        DAT_00009ed8 = s_pinvoice_dat_00003488[0];
        DAT_00009ed8_1._0_1_ = s_pinvoice_dat_00003488[1];
        DAT_00009ed8_1._1_1_ = s_pinvoice_dat_00003488[2];
        DAT_00009ed8_1._2_1_ = s_pinvoice_dat_00003488[3];
        DAT_00009ed8_1._3_1_ = s_pinvoice_dat_00003488[4];
        DAT_00009ed8_1._4_1_ = s_pinvoice_dat_00003488[5];
        DAT_00009ed8_1._5_1_ = s_pinvoice_dat_00003488[6];
        DAT_00009ed8_1._6_1_ = s_pinvoice_dat_00003488[7];
        DAT_00009ee0 = s_pinvoice_dat_00003488[8];
        DAT_00009ee0_1._0_1_ = s_pinvoice_dat_00003488[9];
        DAT_00009ee0_1._1_1_ = s_pinvoice_dat_00003488[10];
        DAT_00009ee0_1._2_1_ = s_pinvoice_dat_00003488[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25ea;
        _memset(&DAT_00009ee4,0x20,0x208);
        DAT_0000a0ec = s_poisort_wrk_00003495[0];
        DAT_0000a0ec_1._0_1_ = s_poisort_wrk_00003495[1];
        DAT_0000a0ec_1._1_1_ = s_poisort_wrk_00003495[2];
        DAT_0000a0ec_1._2_1_ = s_poisort_wrk_00003495[3];
        DAT_0000a0ec_1._3_1_ = s_poisort_wrk_00003495[4];
        DAT_0000a0ec_1._4_1_ = s_poisort_wrk_00003495[5];
        DAT_0000a0ec_1._5_1_ = s_poisort_wrk_00003495[6];
        DAT_0000a0ec_1._6_1_ = s_poisort_wrk_00003495[7];
        DAT_0000a0f4 = s_poisort_wrk_00003495[8];
        DAT_0000a0f4_1 = s_poisort_wrk_00003495[9];
        DAT_0000a0f6 = s_poisort_wrk_00003495[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2633;
        _memset(&DAT_0000a0f7,0x20,0x209);
        DAT_0000a300 = s_openitm4_dat_000034a1[0];
        DAT_0000a300_1._0_1_ = s_openitm4_dat_000034a1[1];
        DAT_0000a300_1._1_1_ = s_openitm4_dat_000034a1[2];
        DAT_0000a300_1._2_1_ = s_openitm4_dat_000034a1[3];
        DAT_0000a300_1._3_1_ = s_openitm4_dat_000034a1[4];
        DAT_0000a300_1._4_1_ = s_openitm4_dat_000034a1[5];
        DAT_0000a300_1._5_1_ = s_openitm4_dat_000034a1[6];
        DAT_0000a300_1._6_1_ = s_openitm4_dat_000034a1[7];
        DAT_0000a308 = s_openitm4_dat_000034a1[8];
        DAT_0000a308_1._0_1_ = s_openitm4_dat_000034a1[9];
        DAT_0000a308_1._1_1_ = s_openitm4_dat_000034a1[10];
        DAT_0000a308_1._2_1_ = s_openitm4_dat_000034a1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x266e;
        _memset(&DAT_0000a30c,0x20,0x208);
        DAT_0000a514 = s_openitm5_dat_000034ae[0];
        DAT_0000a514_1._0_1_ = s_openitm5_dat_000034ae[1];
        DAT_0000a514_1._1_1_ = s_openitm5_dat_000034ae[2];
        DAT_0000a514_1._2_1_ = s_openitm5_dat_000034ae[3];
        DAT_0000a514_1._3_1_ = s_openitm5_dat_000034ae[4];
        DAT_0000a514_1._4_1_ = s_openitm5_dat_000034ae[5];
        DAT_0000a514_1._5_1_ = s_openitm5_dat_000034ae[6];
        DAT_0000a514_1._6_1_ = s_openitm5_dat_000034ae[7];
        DAT_0000a51c = s_openitm5_dat_000034ae[8];
        DAT_0000a51c_1._0_1_ = s_openitm5_dat_000034ae[9];
        DAT_0000a51c_1._1_1_ = s_openitm5_dat_000034ae[10];
        DAT_0000a51c_1._2_1_ = s_openitm5_dat_000034ae[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26a9;
        _memset(&DAT_0000a520,0x20,0x208);
        DAT_0000a728 = s_plautogen_dat_000034bb[0];
        DAT_0000a728_1._0_1_ = s_plautogen_dat_000034bb[1];
        DAT_0000a728_1._1_1_ = s_plautogen_dat_000034bb[2];
        DAT_0000a728_1._2_1_ = s_plautogen_dat_000034bb[3];
        DAT_0000a728_1._3_1_ = s_plautogen_dat_000034bb[4];
        DAT_0000a728_1._4_1_ = s_plautogen_dat_000034bb[5];
        DAT_0000a728_1._5_1_ = s_plautogen_dat_000034bb[6];
        DAT_0000a728_1._6_1_ = s_plautogen_dat_000034bb[7];
        DAT_0000a730 = s_plautogen_dat_000034bb[8];
        DAT_0000a730_1._0_1_ = s_plautogen_dat_000034bb[9];
        DAT_0000a730_1._1_1_ = s_plautogen_dat_000034bb[10];
        DAT_0000a730_1._2_1_ = s_plautogen_dat_000034bb[0xb];
        DAT_0000a734 = s_plautogen_dat_000034bb[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26f0;
        _memset(&DAT_0000a735,0x20,0x207);
        DAT_0000a93c = s_bostkitm_dat_000034c9[0];
        DAT_0000a93c_1._0_1_ = s_bostkitm_dat_000034c9[1];
        DAT_0000a93c_1._1_1_ = s_bostkitm_dat_000034c9[2];
        DAT_0000a93c_1._2_1_ = s_bostkitm_dat_000034c9[3];
        DAT_0000a93c_1._3_1_ = s_bostkitm_dat_000034c9[4];
        DAT_0000a93c_1._4_1_ = s_bostkitm_dat_000034c9[5];
        DAT_0000a93c_1._5_1_ = s_bostkitm_dat_000034c9[6];
        DAT_0000a93c_1._6_1_ = s_bostkitm_dat_000034c9[7];
        DAT_0000a944 = s_bostkitm_dat_000034c9[8];
        DAT_0000a944_1._0_1_ = s_bostkitm_dat_000034c9[9];
        DAT_0000a944_1._1_1_ = s_bostkitm_dat_000034c9[10];
        DAT_0000a944_1._2_1_ = s_bostkitm_dat_000034c9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x272b;
        _memset(&DAT_0000a948,0x20,0x208);
        DAT_0000ab50 = s_pay_dat_000034d6[0];
        DAT_0000ab50_1._0_1_ = s_pay_dat_000034d6[1];
        DAT_0000ab50_1._1_1_ = s_pay_dat_000034d6[2];
        DAT_0000ab50_1._2_1_ = s_pay_dat_000034d6[3];
        DAT_0000ab54 = s_pay_dat_000034d6[4];
        DAT_0000ab54_1 = s_pay_dat_000034d6[5];
        DAT_0000ab56 = s_pay_dat_000034d6[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2772;
        _memset(&DAT_0000ab57,0x20,0x20d);
        DAT_0000ad64 = s_cheque_dat_000034de[0];
        DAT_0000ad64_1._0_1_ = s_cheque_dat_000034de[1];
        DAT_0000ad64_1._1_1_ = s_cheque_dat_000034de[2];
        DAT_0000ad64_1._2_1_ = s_cheque_dat_000034de[3];
        DAT_0000ad64_1._3_1_ = s_cheque_dat_000034de[4];
        DAT_0000ad64_1._4_1_ = s_cheque_dat_000034de[5];
        DAT_0000ad64_1._5_1_ = s_cheque_dat_000034de[6];
        DAT_0000ad64_1._6_1_ = s_cheque_dat_000034de[7];
        DAT_0000ad6c = s_cheque_dat_000034de[8];
        DAT_0000ad6c_1 = s_cheque_dat_000034de[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27af;
        _memset(&DAT_0000ad6e,0x20,0x20a);
        DAT_0000af78 = s_irsacnts_dat_000034e9[0];
        DAT_0000af78_1._0_1_ = s_irsacnts_dat_000034e9[1];
        DAT_0000af78_1._1_1_ = s_irsacnts_dat_000034e9[2];
        DAT_0000af78_1._2_1_ = s_irsacnts_dat_000034e9[3];
        DAT_0000af78_1._3_1_ = s_irsacnts_dat_000034e9[4];
        DAT_0000af78_1._4_1_ = s_irsacnts_dat_000034e9[5];
        DAT_0000af78_1._5_1_ = s_irsacnts_dat_000034e9[6];
        DAT_0000af78_1._6_1_ = s_irsacnts_dat_000034e9[7];
        DAT_0000af80 = s_irsacnts_dat_000034e9[8];
        DAT_0000af80_1._0_1_ = s_irsacnts_dat_000034e9[9];
        DAT_0000af80_1._1_1_ = s_irsacnts_dat_000034e9[10];
        DAT_0000af80_1._2_1_ = s_irsacnts_dat_000034e9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27ea;
        _memset(&DAT_0000af84,0x20,0x208);
        DAT_0000b18c = s_irsdflt_dat_000034f6[0];
        DAT_0000b18c_1._0_1_ = s_irsdflt_dat_000034f6[1];
        DAT_0000b18c_1._1_1_ = s_irsdflt_dat_000034f6[2];
        DAT_0000b18c_1._2_1_ = s_irsdflt_dat_000034f6[3];
        DAT_0000b18c_1._3_1_ = s_irsdflt_dat_000034f6[4];
        DAT_0000b18c_1._4_1_ = s_irsdflt_dat_000034f6[5];
        DAT_0000b18c_1._5_1_ = s_irsdflt_dat_000034f6[6];
        DAT_0000b18c_1._6_1_ = s_irsdflt_dat_000034f6[7];
        DAT_0000b194 = s_irsdflt_dat_000034f6[8];
        DAT_0000b194_1 = s_irsdflt_dat_000034f6[9];
        DAT_0000b196 = s_irsdflt_dat_000034f6[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2833;
        _memset(&DAT_0000b197,0x20,0x209);
        DAT_0000b3a0 = s_irspost_dat_00003502[0];
        DAT_0000b3a0_1._0_1_ = s_irspost_dat_00003502[1];
        DAT_0000b3a0_1._1_1_ = s_irspost_dat_00003502[2];
        DAT_0000b3a0_1._2_1_ = s_irspost_dat_00003502[3];
        DAT_0000b3a0_1._3_1_ = s_irspost_dat_00003502[4];
        DAT_0000b3a0_1._4_1_ = s_irspost_dat_00003502[5];
        DAT_0000b3a0_1._5_1_ = s_irspost_dat_00003502[6];
        DAT_0000b3a0_1._6_1_ = s_irspost_dat_00003502[7];
        DAT_0000b3a8 = s_irspost_dat_00003502[8];
        DAT_0000b3a8_1 = s_irspost_dat_00003502[9];
        DAT_0000b3aa = s_irspost_dat_00003502[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x287c;
        _memset(&DAT_0000b3ab,0x20,0x209);
        DAT_0000b5b4 = s_irsfinal_dat_0000350e[0];
        DAT_0000b5b4_1._0_1_ = s_irsfinal_dat_0000350e[1];
        DAT_0000b5b4_1._1_1_ = s_irsfinal_dat_0000350e[2];
        DAT_0000b5b4_1._2_1_ = s_irsfinal_dat_0000350e[3];
        DAT_0000b5b4_1._3_1_ = s_irsfinal_dat_0000350e[4];
        DAT_0000b5b4_1._4_1_ = s_irsfinal_dat_0000350e[5];
        DAT_0000b5b4_1._5_1_ = s_irsfinal_dat_0000350e[6];
        DAT_0000b5b4_1._6_1_ = s_irsfinal_dat_0000350e[7];
        DAT_0000b5bc = s_irsfinal_dat_0000350e[8];
        DAT_0000b5bc_1._0_1_ = s_irsfinal_dat_0000350e[9];
        DAT_0000b5bc_1._1_1_ = s_irsfinal_dat_0000350e[10];
        DAT_0000b5bc_1._2_1_ = s_irsfinal_dat_0000350e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28b7;
        _memset(&DAT_0000b5c0,0x20,0x208);
        DAT_0000b7c8 = s_postsort_dat_0000351b[0];
        DAT_0000b7c8_1._0_1_ = s_postsort_dat_0000351b[1];
        DAT_0000b7c8_1._1_1_ = s_postsort_dat_0000351b[2];
        DAT_0000b7c8_1._2_1_ = s_postsort_dat_0000351b[3];
        DAT_0000b7c8_1._3_1_ = s_postsort_dat_0000351b[4];
        DAT_0000b7c8_1._4_1_ = s_postsort_dat_0000351b[5];
        DAT_0000b7c8_1._5_1_ = s_postsort_dat_0000351b[6];
        DAT_0000b7c8_1._6_1_ = s_postsort_dat_0000351b[7];
        DAT_0000b7d0 = s_postsort_dat_0000351b[8];
        DAT_0000b7d0_1._0_1_ = s_postsort_dat_0000351b[9];
        DAT_0000b7d0_1._1_1_ = s_postsort_dat_0000351b[10];
        DAT_0000b7d0_1._2_1_ = s_postsort_dat_0000351b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28f2;
        _memset(&DAT_0000b7d4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2905;
        _cob_move(&_c_23,&_otm5UNL__f_198);
        DAT_0000b9de = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2922;
        _memset(&_otm5UNL__b_200,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x293c;
        _memset(&DAT_0000b9f8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2956;
        _memset(&DAT_0000b9fb,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x296e;
        _memcpy(&_otm5UNL__b_208,"SY003 Problem reading otm5 file =    ",0x25);
        DAT_0000ba35 = s_SYS06_Write_error_on__seq_file_0000354e[0];
        DAT_0000ba35_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354e[1];
        DAT_0000ba35_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354e[2];
        DAT_0000ba35_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354e[3];
        DAT_0000ba35_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354e[4];
        DAT_0000ba35_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354e[5];
        DAT_0000ba35_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354e[6];
        DAT_0000ba35_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354e[7];
        DAT_0000ba3d = s_SYS06_Write_error_on__seq_file_0000354e[8];
        DAT_0000ba3d_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354e[9];
        DAT_0000ba3d_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354e[10];
        DAT_0000ba3d_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0xb];
        DAT_0000ba3d_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0xc];
        DAT_0000ba3d_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0xd];
        DAT_0000ba3d_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0xe];
        DAT_0000ba3d_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0xf];
        DAT_0000ba45 = s_SYS06_Write_error_on__seq_file_0000354e[0x10];
        DAT_0000ba45_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x11];
        DAT_0000ba45_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x12];
        DAT_0000ba45_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x13];
        DAT_0000ba45_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x14];
        DAT_0000ba45_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x15];
        DAT_0000ba45_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x16];
        DAT_0000ba45_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x17];
        DAT_0000ba4d = s_SYS06_Write_error_on__seq_file_0000354e[0x18];
        DAT_0000ba4d_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x19];
        DAT_0000ba4d_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x1a];
        DAT_0000ba4d_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x1b];
        DAT_0000ba51 = s_SYS06_Write_error_on__seq_file_0000354e[0x1c];
        DAT_0000ba51_1 = s_SYS06_Write_error_on__seq_file_0000354e[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29ce;
        _memcpy(&DAT_0000ba53,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000ba76 = s_SY008_Note_message___Hit_return_00003591[0];
        DAT_0000ba76_1._0_1_ = s_SY008_Note_message___Hit_return_00003591[1];
        DAT_0000ba76_1._1_1_ = s_SY008_Note_message___Hit_return_00003591[2];
        DAT_0000ba76_1._2_1_ = s_SY008_Note_message___Hit_return_00003591[3];
        DAT_0000ba76_1._3_1_ = s_SY008_Note_message___Hit_return_00003591[4];
        DAT_0000ba76_1._4_1_ = s_SY008_Note_message___Hit_return_00003591[5];
        DAT_0000ba76_1._5_1_ = s_SY008_Note_message___Hit_return_00003591[6];
        DAT_0000ba76_1._6_1_ = s_SY008_Note_message___Hit_return_00003591[7];
        DAT_0000ba7e = s_SY008_Note_message___Hit_return_00003591[8];
        DAT_0000ba7e_1._0_1_ = s_SY008_Note_message___Hit_return_00003591[9];
        DAT_0000ba7e_1._1_1_ = s_SY008_Note_message___Hit_return_00003591[10];
        DAT_0000ba7e_1._2_1_ = s_SY008_Note_message___Hit_return_00003591[0xb];
        DAT_0000ba7e_1._3_1_ = s_SY008_Note_message___Hit_return_00003591[0xc];
        DAT_0000ba7e_1._4_1_ = s_SY008_Note_message___Hit_return_00003591[0xd];
        DAT_0000ba7e_1._5_1_ = s_SY008_Note_message___Hit_return_00003591[0xe];
        DAT_0000ba7e_1._6_1_ = s_SY008_Note_message___Hit_return_00003591[0xf];
        DAT_0000ba86 = s_SY008_Note_message___Hit_return_00003591[0x10];
        DAT_0000ba86_1._0_1_ = s_SY008_Note_message___Hit_return_00003591[0x11];
        DAT_0000ba86_1._1_1_ = s_SY008_Note_message___Hit_return_00003591[0x12];
        DAT_0000ba86_1._2_1_ = s_SY008_Note_message___Hit_return_00003591[0x13];
        DAT_0000ba86_1._3_1_ = s_SY008_Note_message___Hit_return_00003591[0x14];
        DAT_0000ba86_1._4_1_ = s_SY008_Note_message___Hit_return_00003591[0x15];
        DAT_0000ba86_1._5_1_ = s_SY008_Note_message___Hit_return_00003591[0x16];
        DAT_0000ba86_1._6_1_ = s_SY008_Note_message___Hit_return_00003591[0x17];
        DAT_0000ba8e = s_SY008_Note_message___Hit_return_00003591[0x18];
        DAT_0000ba8e_1._0_1_ = s_SY008_Note_message___Hit_return_00003591[0x19];
        DAT_0000ba8e_1._1_1_ = s_SY008_Note_message___Hit_return_00003591[0x1a];
        DAT_0000ba8e_1._2_1_ = s_SY008_Note_message___Hit_return_00003591[0x1b];
        DAT_0000ba92 = s_SY008_Note_message___Hit_return_00003591[0x1c];
        DAT_0000ba92_1 = s_SY008_Note_message___Hit_return_00003591[0x1d];
        DAT_0000ba94 = s_SY008_Note_message___Hit_return_00003591[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a3d;
        _memcpy(&DAT_0000ba95,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a53;
        _memset(&_otm5UNL__b_214,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a6d;
        _cob_file_malloc(&_otm5UNL__h_OPEN_ITEM_FILE_5,&_otm5UNL__k_OPEN_ITEM_FILE_5,1,0);
        *_otm5UNL__k_OPEN_ITEM_FILE_5 = &_otm5UNL__f_18;
        *(undefined4 *)((long)_otm5UNL__k_OPEN_ITEM_FILE_5 + 0xc) = 0;
        *(undefined4 *)((long)_otm5UNL__k_OPEN_ITEM_FILE_5 + 0x1c) = 0;
        *_otm5UNL__h_OPEN_ITEM_FILE_5 = "open-item-file-5";
        _otm5UNL__h_OPEN_ITEM_FILE_5[1] = &_otm5UNL__h_OPEN_ITEM_FILE_5_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ad3;
        _memset(&_otm5UNL__h_OPEN_ITEM_FILE_5_status,0x30,2);
        _otm5UNL__h_OPEN_ITEM_FILE_5[2] = &_otm5UNL__f_186;
        _otm5UNL__h_OPEN_ITEM_FILE_5[3] = &_otm5UNL__f_23;
        _otm5UNL__h_OPEN_ITEM_FILE_5[4] = 0;
        _otm5UNL__h_OPEN_ITEM_FILE_5[10] = 0x71;
        _otm5UNL__h_OPEN_ITEM_FILE_5[0xb] = 0x71;
        _otm5UNL__h_OPEN_ITEM_FILE_5[6] = 0;
        *(undefined1 *)((long)_otm5UNL__h_OPEN_ITEM_FILE_5 + 0x6c) = 3;
        *(undefined1 *)((long)_otm5UNL__h_OPEN_ITEM_FILE_5 + 0x6d) = 2;
        *(undefined1 *)((long)_otm5UNL__h_OPEN_ITEM_FILE_5 + 0x6e) = 0;
        *(undefined1 *)((long)_otm5UNL__h_OPEN_ITEM_FILE_5 + 0x6f) = 0;
        *(undefined1 *)(_otm5UNL__h_OPEN_ITEM_FILE_5 + 0xe) = 0;
        *(undefined1 *)((long)_otm5UNL__h_OPEN_ITEM_FILE_5 + 0x7c) = 0;
        *(undefined1 *)(_otm5UNL__h_OPEN_ITEM_FILE_5 + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b94;
        _cob_file_malloc(&_otm5UNL__h_OTM5_FILE_SEQ,0,0);
        *_otm5UNL__h_OTM5_FILE_SEQ = "otm5-File-Seq";
        _otm5UNL__h_OTM5_FILE_SEQ[1] = &_otm5UNL__h_OTM5_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bcd;
        _memset(&_otm5UNL__h_OTM5_FILE_SEQ_status,0x30,2);
        _otm5UNL__h_OTM5_FILE_SEQ[2] = &_c_24;
        _otm5UNL__h_OTM5_FILE_SEQ[3] = &_otm5UNL__f_63;
        _otm5UNL__h_OTM5_FILE_SEQ[4] = 0;
        _otm5UNL__h_OTM5_FILE_SEQ[10] = 0x71;
        _otm5UNL__h_OTM5_FILE_SEQ[0xb] = 0x76;
        _otm5UNL__h_OTM5_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_otm5UNL__h_OTM5_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_otm5UNL__h_OTM5_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_otm5UNL__h_OTM5_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_otm5UNL__h_OTM5_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_otm5UNL__h_OTM5_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_otm5UNL__h_OTM5_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_otm5UNL__h_OTM5_FILE_SEQ + 0xf) = 1;
        _otm5UNL__initialized = 1;
      }
      *(int *)(_otm5UNL__module + 0x60) = *(int *)(_otm5UNL__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_00001246;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f3;
        _cob_get_environment(&_c_7,&_otm5UNL__f_68);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1106;
        _cob_get_environment(&_c_8,&_otm5UNL__f_67);
        if ((_otm5UNL__b_68 == ' ') || (_otm5UNL__b_67 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1149;
          _cob_display_field(&_otm5UNL__f_213,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1171;
          _cob_display_field(&_otm5UNL__f_212,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1191;
          _cob_accept_field(&_otm5UNL__f_76,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dc5;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11bf;
          _cob_stop_run(_otm5UNL__b_2);
        }
        if ((_otm5UNL__b_68 == '\\') || (_otm5UNL__b_68 == '/')) {
          _otm5UNL__b_66 = _otm5UNL__b_68;
        }
        piVar1 = (int *)(local_1050 + 3);
        local_1050 = puVar4;
        if (*piVar1 == 7) {
                    /* WARNING: Could not recover jumptable at 0x00002dc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1018 = 0xffffffff;
  }
LAB_00002d8e:
  if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
    return (ulong)local_1018;
  }
LAB_00002dc5:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00002dca;
  ___stack_chk_fail();
}


// ========================================
// Function: _otm5UNL_module_init
// Address:  00002dd0
// ========================================

void _otm5UNL_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "otm5UNL";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:19";
  *(char **)(param_1 + 0x20) = "otm5UNL.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daaf;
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
