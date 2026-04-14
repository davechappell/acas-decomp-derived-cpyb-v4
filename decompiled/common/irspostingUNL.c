// Ghidra decompiled output for: common_irspostingUNL.dylib
// Decompiled at: Mon Apr 06 13:13:21 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irspostingUNL.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irspostingUNL
// Address:  00000710
// ========================================

void _irspostingUNL(void)

{
  _irspostingUNL_(0);
  return;
}


// ========================================
// Function: _irspostingUNL_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irspostingUNL_(int param_1)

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
        if (_irspostingUNL__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d9f;
        }
        if ((_irspostingUNL__module != 0) && (*(int *)(_irspostingUNL__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dd6;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2cf9;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irspostingUNL__h_POSTING_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d20;
          _cob_close(_irspostingUNL__h_POSTING_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d33;
        _cob_file_free(&_irspostingUNL__h_POSTING_FILE,&_irspostingUNL__k_POSTING_FILE);
        if (*(char *)((long)_irspostingUNL__h_IRSPOSTING_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d5a;
          _cob_close(_irspostingUNL__h_IRSPOSTING_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d6a;
        _cob_file_free(&_irspostingUNL__h_IRSPOSTING_FILE_SEQ,0);
        __irspostingUNL__call_ACAS__Sysout = 0;
        _irspostingUNL__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d8b;
        _cob_module_free(&_irspostingUNL__module);
        _irspostingUNL__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_irspostingUNL__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_irspostingUNL__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_irspostingUNL__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _irspostingUNL_module_init(_irspostingUNL__module);
        *(undefined8 *)(_irspostingUNL__module + 0x38) = 0;
        *(undefined **)(_irspostingUNL__module + 0x40) = &_irspostingUNL__f_192;
        *(undefined8 *)(_irspostingUNL__module + 0x48) = 0;
        *(undefined8 *)(_irspostingUNL__module + 0x98) = 0;
        *(undefined8 *)(_irspostingUNL__module + 0xa0) = 0;
        *(undefined8 *)(_irspostingUNL__module + 0xa8) = 0;
        *(undefined8 *)(_irspostingUNL__module + 0xb0) = 0;
        *(undefined8 *)(_irspostingUNL__module + 0xc0) = 0;
        *(undefined8 *)(_irspostingUNL__module + 0xb8) = 0;
        *(undefined8 *)(_irspostingUNL__module + 200) = 0;
        *(undefined8 *)(_irspostingUNL__module + 0xd0) = 0;
        *(undefined8 *)(_irspostingUNL__module + 0xd8) = 0;
        *(undefined8 *)(_irspostingUNL__module + 0xe0) = 0;
        *(undefined8 *)(_irspostingUNL__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_irspostingUNL__module);
        _irspostingUNL__b_2 = 0;
        _irspostingUNL__b_42 = s_irspostingUNL__3_02_00__00003353[0];
        _irspostingUNL__b_42_1._0_1_ = s_irspostingUNL__3_02_00__00003353[1];
        _irspostingUNL__b_42_1._1_1_ = s_irspostingUNL__3_02_00__00003353[2];
        _irspostingUNL__b_42_1._2_1_ = s_irspostingUNL__3_02_00__00003353[3];
        _irspostingUNL__b_42_1._3_1_ = s_irspostingUNL__3_02_00__00003353[4];
        _irspostingUNL__b_42_1._4_1_ = s_irspostingUNL__3_02_00__00003353[5];
        _irspostingUNL__b_42_1._5_1_ = s_irspostingUNL__3_02_00__00003353[6];
        _irspostingUNL__b_42_1._6_1_ = s_irspostingUNL__3_02_00__00003353[7];
        DAT_00005508 = s_irspostingUNL__3_02_00__00003353[8];
        DAT_00005508_1._0_1_ = s_irspostingUNL__3_02_00__00003353[9];
        DAT_00005508_1._1_1_ = s_irspostingUNL__3_02_00__00003353[10];
        DAT_00005508_1._2_1_ = s_irspostingUNL__3_02_00__00003353[0xb];
        DAT_00005508_1._3_1_ = s_irspostingUNL__3_02_00__00003353[0xc];
        DAT_00005508_1._4_1_ = s_irspostingUNL__3_02_00__00003353[0xd];
        DAT_00005508_1._5_1_ = s_irspostingUNL__3_02_00__00003353[0xe];
        DAT_00005508_1._6_1_ = s_irspostingUNL__3_02_00__00003353[0xf];
        DAT_00005510 = s_irspostingUNL__3_02_00__00003353[0x10];
        DAT_00005510_1._0_1_ = s_irspostingUNL__3_02_00__00003353[0x11];
        DAT_00005510_1._1_1_ = s_irspostingUNL__3_02_00__00003353[0x12];
        DAT_00005510_1._2_1_ = s_irspostingUNL__3_02_00__00003353[0x13];
        DAT_00005514 = s_irspostingUNL__3_02_00__00003353[0x14];
        DAT_00005514_1 = s_irspostingUNL__3_02_00__00003353[0x15];
        DAT_00005516 = s_irspostingUNL__3_02_00__00003353[0x16];
        _irspostingUNL__b_43 = 0;
        _irspostingUNL__b_44 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c52;
        _memset(&_irspostingUNL__b_45,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c68;
        _memset(&_irspostingUNL__b_46,0x20,500);
        _irspostingUNL__b_47 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c85;
        _memset(&_irspostingUNL__b_48,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c9b;
        _memset(&_irspostingUNL__b_50,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cb1;
        _memset(&_irspostingUNL__b_51,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ccb;
        _memset(&DAT_00005f84,0x30,4);
        DAT_00005f88 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ce8;
        _memset(&_irspostingUNL__b_55,0x20,0xa0);
        _irspostingUNL__b_56 = 0x31;
        DAT_00006031 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d10;
        _memset(&DAT_00006032,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d26;
        _memset(&_irspostingUNL__b_62,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d3d;
        _memset(&DAT_00006043,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d57;
        _memset(&DAT_00006047,0x30,2);
        DAT_00006049 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d78;
        _memset(&DAT_0000604a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d92;
        _memset(&DAT_00006052,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1daf;
        _memset(&DAT_0000625f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1dcc;
        _memset(&DAT_0000646c,0x20,0x16);
        DAT_00006482 = 0x20;
        DAT_00006483 = 0x30;
        DAT_00006484 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1dfe;
        _memset(&DAT_00006485,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e1b;
        _memset(&DAT_00006488,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e38;
        _memset(&DAT_0000648d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e55;
        _memset(&DAT_0000668d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e72;
        _memset(&DAT_00006692,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e8f;
        _memset(&DAT_000066d2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eac;
        _memset(&DAT_000067b9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ec9;
        _memset(&DAT_000067bb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ee6;
        _memset(&DAT_000067c2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f03;
        _memset(&DAT_000067ce,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f20;
        _memset(&DAT_000067da,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f3d;
        _memset(&DAT_000067e6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f5a;
        _memset(&DAT_00006806,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f77;
        _memset(&DAT_00006846,0x20,5);
        DAT_0000684b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f9b;
        _memset(&DAT_0000684c,0x30,5);
        _irspostingUNL__b_133 = s_pretrans_tmp_0000336b[0];
        _irspostingUNL__b_133_1._0_1_ = s_pretrans_tmp_0000336b[1];
        _irspostingUNL__b_133_1._1_1_ = s_pretrans_tmp_0000336b[2];
        _irspostingUNL__b_133_1._2_1_ = s_pretrans_tmp_0000336b[3];
        _irspostingUNL__b_133_1._3_1_ = s_pretrans_tmp_0000336b[4];
        _irspostingUNL__b_133_1._4_1_ = s_pretrans_tmp_0000336b[5];
        _irspostingUNL__b_133_1._5_1_ = s_pretrans_tmp_0000336b[6];
        _irspostingUNL__b_133_1._6_1_ = s_pretrans_tmp_0000336b[7];
        DAT_00006868 = s_pretrans_tmp_0000336b[8];
        DAT_00006868_1._0_1_ = s_pretrans_tmp_0000336b[9];
        DAT_00006868_1._1_1_ = s_pretrans_tmp_0000336b[10];
        DAT_00006868_1._2_1_ = s_pretrans_tmp_0000336b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fcf;
        _memset(&DAT_0000686c,0x20,0x208);
        DAT_00006a74 = s_postrans_tmp_00003378[0];
        DAT_00006a74_1._0_1_ = s_postrans_tmp_00003378[1];
        DAT_00006a74_1._1_1_ = s_postrans_tmp_00003378[2];
        DAT_00006a74_1._2_1_ = s_postrans_tmp_00003378[3];
        DAT_00006a74_1._3_1_ = s_postrans_tmp_00003378[4];
        DAT_00006a74_1._4_1_ = s_postrans_tmp_00003378[5];
        DAT_00006a74_1._5_1_ = s_postrans_tmp_00003378[6];
        DAT_00006a74_1._6_1_ = s_postrans_tmp_00003378[7];
        DAT_00006a7c = s_postrans_tmp_00003378[8];
        DAT_00006a7c_1._0_1_ = s_postrans_tmp_00003378[9];
        DAT_00006a7c_1._1_1_ = s_postrans_tmp_00003378[10];
        DAT_00006a7c_1._2_1_ = s_postrans_tmp_00003378[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x200a;
        _memset(&DAT_00006a80,0x20,0x208);
        DAT_00006c88 = s_system_dat_00003385[0];
        DAT_00006c88_1._0_1_ = s_system_dat_00003385[1];
        DAT_00006c88_1._1_1_ = s_system_dat_00003385[2];
        DAT_00006c88_1._2_1_ = s_system_dat_00003385[3];
        DAT_00006c88_1._3_1_ = s_system_dat_00003385[4];
        DAT_00006c88_1._4_1_ = s_system_dat_00003385[5];
        DAT_00006c88_1._5_1_ = s_system_dat_00003385[6];
        DAT_00006c88_1._6_1_ = s_system_dat_00003385[7];
        DAT_00006c90 = s_system_dat_00003385[8];
        DAT_00006c90_1 = s_system_dat_00003385[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2047;
        _memset(&DAT_00006c92,0x20,0x20a);
        DAT_00006e9c = s_archive_dat_00003390[0];
        DAT_00006e9c_1._0_1_ = s_archive_dat_00003390[1];
        DAT_00006e9c_1._1_1_ = s_archive_dat_00003390[2];
        DAT_00006e9c_1._2_1_ = s_archive_dat_00003390[3];
        DAT_00006e9c_1._3_1_ = s_archive_dat_00003390[4];
        DAT_00006e9c_1._4_1_ = s_archive_dat_00003390[5];
        DAT_00006e9c_1._5_1_ = s_archive_dat_00003390[6];
        DAT_00006e9c_1._6_1_ = s_archive_dat_00003390[7];
        DAT_00006ea4 = s_archive_dat_00003390[8];
        DAT_00006ea4_1 = s_archive_dat_00003390[9];
        DAT_00006ea6 = s_archive_dat_00003390[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2090;
        _memset(&DAT_00006ea7,0x20,0x209);
        DAT_000070b0 = s_final_dat_0000339c[0];
        DAT_000070b0_1._0_1_ = s_final_dat_0000339c[1];
        DAT_000070b0_1._1_1_ = s_final_dat_0000339c[2];
        DAT_000070b0_1._2_1_ = s_final_dat_0000339c[3];
        DAT_000070b0_1._3_1_ = s_final_dat_0000339c[4];
        DAT_000070b0_1._4_1_ = s_final_dat_0000339c[5];
        DAT_000070b0_1._5_1_ = s_final_dat_0000339c[6];
        DAT_000070b0_1._6_1_ = s_final_dat_0000339c[7];
        DAT_000070b8 = s_final_dat_0000339c[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20cb;
        _memset(&DAT_000070b9,0x20,0x20b);
        DAT_000072c4 = s_slautogen_dat_000033a6[0];
        DAT_000072c4_1._0_1_ = s_slautogen_dat_000033a6[1];
        DAT_000072c4_1._1_1_ = s_slautogen_dat_000033a6[2];
        DAT_000072c4_1._2_1_ = s_slautogen_dat_000033a6[3];
        DAT_000072c4_1._3_1_ = s_slautogen_dat_000033a6[4];
        DAT_000072c4_1._4_1_ = s_slautogen_dat_000033a6[5];
        DAT_000072c4_1._5_1_ = s_slautogen_dat_000033a6[6];
        DAT_000072c4_1._6_1_ = s_slautogen_dat_000033a6[7];
        DAT_000072cc = s_slautogen_dat_000033a6[8];
        DAT_000072cc_1._0_1_ = s_slautogen_dat_000033a6[9];
        DAT_000072cc_1._1_1_ = s_slautogen_dat_000033a6[10];
        DAT_000072cc_1._2_1_ = s_slautogen_dat_000033a6[0xb];
        DAT_000072d0 = s_slautogen_dat_000033a6[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2112;
        _memset(&DAT_000072d1,0x20,0x207);
        DAT_000074d8 = s_ledger_dat_000033b4[0];
        DAT_000074d8_1._0_1_ = s_ledger_dat_000033b4[1];
        DAT_000074d8_1._1_1_ = s_ledger_dat_000033b4[2];
        DAT_000074d8_1._2_1_ = s_ledger_dat_000033b4[3];
        DAT_000074d8_1._3_1_ = s_ledger_dat_000033b4[4];
        DAT_000074d8_1._4_1_ = s_ledger_dat_000033b4[5];
        DAT_000074d8_1._5_1_ = s_ledger_dat_000033b4[6];
        DAT_000074d8_1._6_1_ = s_ledger_dat_000033b4[7];
        DAT_000074e0 = s_ledger_dat_000033b4[8];
        DAT_000074e0_1 = s_ledger_dat_000033b4[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x214f;
        _memset(&DAT_000074e2,0x20,0x20a);
        DAT_000076ec = s_posting_dat_000033bf[0];
        DAT_000076ec_1._0_1_ = s_posting_dat_000033bf[1];
        DAT_000076ec_1._1_1_ = s_posting_dat_000033bf[2];
        DAT_000076ec_1._2_1_ = s_posting_dat_000033bf[3];
        DAT_000076ec_1._3_1_ = s_posting_dat_000033bf[4];
        DAT_000076ec_1._4_1_ = s_posting_dat_000033bf[5];
        DAT_000076ec_1._5_1_ = s_posting_dat_000033bf[6];
        DAT_000076ec_1._6_1_ = s_posting_dat_000033bf[7];
        DAT_000076f4 = s_posting_dat_000033bf[8];
        DAT_000076f4_1 = s_posting_dat_000033bf[9];
        DAT_000076f6 = s_posting_dat_000033bf[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2198;
        _memset(&DAT_000076f7,0x20,0x209);
        DAT_00007900 = s_batch_dat_000033cb[0];
        DAT_00007900_1._0_1_ = s_batch_dat_000033cb[1];
        DAT_00007900_1._1_1_ = s_batch_dat_000033cb[2];
        DAT_00007900_1._2_1_ = s_batch_dat_000033cb[3];
        DAT_00007900_1._3_1_ = s_batch_dat_000033cb[4];
        DAT_00007900_1._4_1_ = s_batch_dat_000033cb[5];
        DAT_00007900_1._5_1_ = s_batch_dat_000033cb[6];
        DAT_00007900_1._6_1_ = s_batch_dat_000033cb[7];
        DAT_00007908 = s_batch_dat_000033cb[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21d3;
        _memset(&DAT_00007909,0x20,0x20b);
        DAT_00007b14 = s_postings2irs_dat_000033d5[0];
        DAT_00007b14_1._0_1_ = s_postings2irs_dat_000033d5[1];
        DAT_00007b14_1._1_1_ = s_postings2irs_dat_000033d5[2];
        DAT_00007b14_1._2_1_ = s_postings2irs_dat_000033d5[3];
        DAT_00007b14_1._3_1_ = s_postings2irs_dat_000033d5[4];
        DAT_00007b14_1._4_1_ = s_postings2irs_dat_000033d5[5];
        DAT_00007b14_1._5_1_ = s_postings2irs_dat_000033d5[6];
        DAT_00007b14_1._6_1_ = s_postings2irs_dat_000033d5[7];
        DAT_00007b1c = s_postings2irs_dat_000033d5[8];
        DAT_00007b1c_1._0_1_ = s_postings2irs_dat_000033d5[9];
        DAT_00007b1c_1._1_1_ = s_postings2irs_dat_000033d5[10];
        DAT_00007b1c_1._2_1_ = s_postings2irs_dat_000033d5[0xb];
        DAT_00007b1c_1._3_1_ = s_postings2irs_dat_000033d5[0xc];
        DAT_00007b1c_1._4_1_ = s_postings2irs_dat_000033d5[0xd];
        DAT_00007b1c_1._5_1_ = s_postings2irs_dat_000033d5[0xe];
        DAT_00007b1c_1._6_1_ = s_postings2irs_dat_000033d5[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2210;
        _memset(&DAT_00007b24,0x20,0x204);
        DAT_00007d28 = s_tmp_stock_dat_000033e6[0];
        DAT_00007d28_1._0_1_ = s_tmp_stock_dat_000033e6[1];
        DAT_00007d28_1._1_1_ = s_tmp_stock_dat_000033e6[2];
        DAT_00007d28_1._2_1_ = s_tmp_stock_dat_000033e6[3];
        DAT_00007d28_1._3_1_ = s_tmp_stock_dat_000033e6[4];
        DAT_00007d28_1._4_1_ = s_tmp_stock_dat_000033e6[5];
        DAT_00007d28_1._5_1_ = s_tmp_stock_dat_000033e6[6];
        DAT_00007d28_1._6_1_ = s_tmp_stock_dat_000033e6[7];
        DAT_00007d30 = s_tmp_stock_dat_000033e6[8];
        DAT_00007d30_1._0_1_ = s_tmp_stock_dat_000033e6[9];
        DAT_00007d30_1._1_1_ = s_tmp_stock_dat_000033e6[10];
        DAT_00007d30_1._2_1_ = s_tmp_stock_dat_000033e6[0xb];
        DAT_00007d34 = s_tmp_stock_dat_000033e6[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2257;
        _memset(&DAT_00007d35,0x20,0x207);
        DAT_00007f3c = s_staudit_dat_000033f4[0];
        DAT_00007f3c_1._0_1_ = s_staudit_dat_000033f4[1];
        DAT_00007f3c_1._1_1_ = s_staudit_dat_000033f4[2];
        DAT_00007f3c_1._2_1_ = s_staudit_dat_000033f4[3];
        DAT_00007f3c_1._3_1_ = s_staudit_dat_000033f4[4];
        DAT_00007f3c_1._4_1_ = s_staudit_dat_000033f4[5];
        DAT_00007f3c_1._5_1_ = s_staudit_dat_000033f4[6];
        DAT_00007f3c_1._6_1_ = s_staudit_dat_000033f4[7];
        DAT_00007f44 = s_staudit_dat_000033f4[8];
        DAT_00007f44_1 = s_staudit_dat_000033f4[9];
        DAT_00007f46 = s_staudit_dat_000033f4[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22a0;
        _memset(&DAT_00007f47,0x20,0x209);
        DAT_00008150 = s_stockctl_dat_00003400[0];
        DAT_00008150_1._0_1_ = s_stockctl_dat_00003400[1];
        DAT_00008150_1._1_1_ = s_stockctl_dat_00003400[2];
        DAT_00008150_1._2_1_ = s_stockctl_dat_00003400[3];
        DAT_00008150_1._3_1_ = s_stockctl_dat_00003400[4];
        DAT_00008150_1._4_1_ = s_stockctl_dat_00003400[5];
        DAT_00008150_1._5_1_ = s_stockctl_dat_00003400[6];
        DAT_00008150_1._6_1_ = s_stockctl_dat_00003400[7];
        DAT_00008158 = s_stockctl_dat_00003400[8];
        DAT_00008158_1._0_1_ = s_stockctl_dat_00003400[9];
        DAT_00008158_1._1_1_ = s_stockctl_dat_00003400[10];
        DAT_00008158_1._2_1_ = s_stockctl_dat_00003400[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22db;
        _memset(&DAT_0000815c,0x20,0x208);
        DAT_00008364 = s_salesled_dat_0000340d[0];
        DAT_00008364_1._0_1_ = s_salesled_dat_0000340d[1];
        DAT_00008364_1._1_1_ = s_salesled_dat_0000340d[2];
        DAT_00008364_1._2_1_ = s_salesled_dat_0000340d[3];
        DAT_00008364_1._3_1_ = s_salesled_dat_0000340d[4];
        DAT_00008364_1._4_1_ = s_salesled_dat_0000340d[5];
        DAT_00008364_1._5_1_ = s_salesled_dat_0000340d[6];
        DAT_00008364_1._6_1_ = s_salesled_dat_0000340d[7];
        DAT_0000836c = s_salesled_dat_0000340d[8];
        DAT_0000836c_1._0_1_ = s_salesled_dat_0000340d[9];
        DAT_0000836c_1._1_1_ = s_salesled_dat_0000340d[10];
        DAT_0000836c_1._2_1_ = s_salesled_dat_0000340d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2316;
        _memset(&DAT_00008370,0x20,0x208);
        DAT_00008578 = s_value_dat_0000341a[0];
        DAT_00008578_1._0_1_ = s_value_dat_0000341a[1];
        DAT_00008578_1._1_1_ = s_value_dat_0000341a[2];
        DAT_00008578_1._2_1_ = s_value_dat_0000341a[3];
        DAT_00008578_1._3_1_ = s_value_dat_0000341a[4];
        DAT_00008578_1._4_1_ = s_value_dat_0000341a[5];
        DAT_00008578_1._5_1_ = s_value_dat_0000341a[6];
        DAT_00008578_1._6_1_ = s_value_dat_0000341a[7];
        DAT_00008580 = s_value_dat_0000341a[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2351;
        _memset(&DAT_00008581,0x20,0x20b);
        DAT_0000878c = s_delivery_dat_00003424[0];
        DAT_0000878c_1._0_1_ = s_delivery_dat_00003424[1];
        DAT_0000878c_1._1_1_ = s_delivery_dat_00003424[2];
        DAT_0000878c_1._2_1_ = s_delivery_dat_00003424[3];
        DAT_0000878c_1._3_1_ = s_delivery_dat_00003424[4];
        DAT_0000878c_1._4_1_ = s_delivery_dat_00003424[5];
        DAT_0000878c_1._5_1_ = s_delivery_dat_00003424[6];
        DAT_0000878c_1._6_1_ = s_delivery_dat_00003424[7];
        DAT_00008794 = s_delivery_dat_00003424[8];
        DAT_00008794_1._0_1_ = s_delivery_dat_00003424[9];
        DAT_00008794_1._1_1_ = s_delivery_dat_00003424[10];
        DAT_00008794_1._2_1_ = s_delivery_dat_00003424[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x238c;
        _memset(&DAT_00008798,0x20,0x208);
        DAT_000089a0 = s_analysis_dat_00003431[0];
        DAT_000089a0_1._0_1_ = s_analysis_dat_00003431[1];
        DAT_000089a0_1._1_1_ = s_analysis_dat_00003431[2];
        DAT_000089a0_1._2_1_ = s_analysis_dat_00003431[3];
        DAT_000089a0_1._3_1_ = s_analysis_dat_00003431[4];
        DAT_000089a0_1._4_1_ = s_analysis_dat_00003431[5];
        DAT_000089a0_1._5_1_ = s_analysis_dat_00003431[6];
        DAT_000089a0_1._6_1_ = s_analysis_dat_00003431[7];
        DAT_000089a8 = s_analysis_dat_00003431[8];
        DAT_000089a8_1._0_1_ = s_analysis_dat_00003431[9];
        DAT_000089a8_1._1_1_ = s_analysis_dat_00003431[10];
        DAT_000089a8_1._2_1_ = s_analysis_dat_00003431[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23c7;
        _memset(&DAT_000089ac,0x20,0x208);
        DAT_00008bb4 = s_invoice_dat_0000343e[0];
        DAT_00008bb4_1._0_1_ = s_invoice_dat_0000343e[1];
        DAT_00008bb4_1._1_1_ = s_invoice_dat_0000343e[2];
        DAT_00008bb4_1._2_1_ = s_invoice_dat_0000343e[3];
        DAT_00008bb4_1._3_1_ = s_invoice_dat_0000343e[4];
        DAT_00008bb4_1._4_1_ = s_invoice_dat_0000343e[5];
        DAT_00008bb4_1._5_1_ = s_invoice_dat_0000343e[6];
        DAT_00008bb4_1._6_1_ = s_invoice_dat_0000343e[7];
        DAT_00008bbc = s_invoice_dat_0000343e[8];
        DAT_00008bbc_1 = s_invoice_dat_0000343e[9];
        DAT_00008bbe = s_invoice_dat_0000343e[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2410;
        _memset(&DAT_00008bbf,0x20,0x209);
        DAT_00008dc8 = s_delinvno_dat_0000344a[0];
        DAT_00008dc8_1._0_1_ = s_delinvno_dat_0000344a[1];
        DAT_00008dc8_1._1_1_ = s_delinvno_dat_0000344a[2];
        DAT_00008dc8_1._2_1_ = s_delinvno_dat_0000344a[3];
        DAT_00008dc8_1._3_1_ = s_delinvno_dat_0000344a[4];
        DAT_00008dc8_1._4_1_ = s_delinvno_dat_0000344a[5];
        DAT_00008dc8_1._5_1_ = s_delinvno_dat_0000344a[6];
        DAT_00008dc8_1._6_1_ = s_delinvno_dat_0000344a[7];
        DAT_00008dd0 = s_delinvno_dat_0000344a[8];
        DAT_00008dd0_1._0_1_ = s_delinvno_dat_0000344a[9];
        DAT_00008dd0_1._1_1_ = s_delinvno_dat_0000344a[10];
        DAT_00008dd0_1._2_1_ = s_delinvno_dat_0000344a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x244b;
        _memset(&DAT_00008dd4,0x20,0x208);
        DAT_00008fdc = s_openitm2_dat_00003457[0];
        DAT_00008fdc_1._0_1_ = s_openitm2_dat_00003457[1];
        DAT_00008fdc_1._1_1_ = s_openitm2_dat_00003457[2];
        DAT_00008fdc_1._2_1_ = s_openitm2_dat_00003457[3];
        DAT_00008fdc_1._3_1_ = s_openitm2_dat_00003457[4];
        DAT_00008fdc_1._4_1_ = s_openitm2_dat_00003457[5];
        DAT_00008fdc_1._5_1_ = s_openitm2_dat_00003457[6];
        DAT_00008fdc_1._6_1_ = s_openitm2_dat_00003457[7];
        DAT_00008fe4 = s_openitm2_dat_00003457[8];
        DAT_00008fe4_1._0_1_ = s_openitm2_dat_00003457[9];
        DAT_00008fe4_1._1_1_ = s_openitm2_dat_00003457[10];
        DAT_00008fe4_1._2_1_ = s_openitm2_dat_00003457[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2486;
        _memset(&DAT_00008fe8,0x20,0x208);
        DAT_000091f0 = s_openitm3_dat_00003464[0];
        DAT_000091f0_1._0_1_ = s_openitm3_dat_00003464[1];
        DAT_000091f0_1._1_1_ = s_openitm3_dat_00003464[2];
        DAT_000091f0_1._2_1_ = s_openitm3_dat_00003464[3];
        DAT_000091f0_1._3_1_ = s_openitm3_dat_00003464[4];
        DAT_000091f0_1._4_1_ = s_openitm3_dat_00003464[5];
        DAT_000091f0_1._5_1_ = s_openitm3_dat_00003464[6];
        DAT_000091f0_1._6_1_ = s_openitm3_dat_00003464[7];
        DAT_000091f8 = s_openitm3_dat_00003464[8];
        DAT_000091f8_1._0_1_ = s_openitm3_dat_00003464[9];
        DAT_000091f8_1._1_1_ = s_openitm3_dat_00003464[10];
        DAT_000091f8_1._2_1_ = s_openitm3_dat_00003464[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24c1;
        _memset(&DAT_000091fc,0x20,0x208);
        DAT_00009404 = s_oisort_wrk_00003471[0];
        DAT_00009404_1._0_1_ = s_oisort_wrk_00003471[1];
        DAT_00009404_1._1_1_ = s_oisort_wrk_00003471[2];
        DAT_00009404_1._2_1_ = s_oisort_wrk_00003471[3];
        DAT_00009404_1._3_1_ = s_oisort_wrk_00003471[4];
        DAT_00009404_1._4_1_ = s_oisort_wrk_00003471[5];
        DAT_00009404_1._5_1_ = s_oisort_wrk_00003471[6];
        DAT_00009404_1._6_1_ = s_oisort_wrk_00003471[7];
        DAT_0000940c = s_oisort_wrk_00003471[8];
        DAT_0000940c_1 = s_oisort_wrk_00003471[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24fe;
        _memset(&DAT_0000940e,0x20,0x20a);
        DAT_00009618 = s_work_tmp_0000347c[0];
        DAT_00009618_1._0_1_ = s_work_tmp_0000347c[1];
        DAT_00009618_1._1_1_ = s_work_tmp_0000347c[2];
        DAT_00009618_1._2_1_ = s_work_tmp_0000347c[3];
        DAT_00009618_1._3_1_ = s_work_tmp_0000347c[4];
        DAT_00009618_1._4_1_ = s_work_tmp_0000347c[5];
        DAT_00009618_1._5_1_ = s_work_tmp_0000347c[6];
        DAT_00009618_1._6_1_ = s_work_tmp_0000347c[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x252d;
        _memset(&DAT_00009620,0x20,0x20c);
        DAT_0000982c = s_purchled_dat_00003485[0];
        DAT_0000982c_1._0_1_ = s_purchled_dat_00003485[1];
        DAT_0000982c_1._1_1_ = s_purchled_dat_00003485[2];
        DAT_0000982c_1._2_1_ = s_purchled_dat_00003485[3];
        DAT_0000982c_1._3_1_ = s_purchled_dat_00003485[4];
        DAT_0000982c_1._4_1_ = s_purchled_dat_00003485[5];
        DAT_0000982c_1._5_1_ = s_purchled_dat_00003485[6];
        DAT_0000982c_1._6_1_ = s_purchled_dat_00003485[7];
        DAT_00009834 = s_purchled_dat_00003485[8];
        DAT_00009834_1._0_1_ = s_purchled_dat_00003485[9];
        DAT_00009834_1._1_1_ = s_purchled_dat_00003485[10];
        DAT_00009834_1._2_1_ = s_purchled_dat_00003485[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2568;
        _memset(&DAT_00009838,0x20,0x208);
        DAT_00009a40 = s_delfolio_dat_00003492[0];
        DAT_00009a40_1._0_1_ = s_delfolio_dat_00003492[1];
        DAT_00009a40_1._1_1_ = s_delfolio_dat_00003492[2];
        DAT_00009a40_1._2_1_ = s_delfolio_dat_00003492[3];
        DAT_00009a40_1._3_1_ = s_delfolio_dat_00003492[4];
        DAT_00009a40_1._4_1_ = s_delfolio_dat_00003492[5];
        DAT_00009a40_1._5_1_ = s_delfolio_dat_00003492[6];
        DAT_00009a40_1._6_1_ = s_delfolio_dat_00003492[7];
        DAT_00009a48 = s_delfolio_dat_00003492[8];
        DAT_00009a48_1._0_1_ = s_delfolio_dat_00003492[9];
        DAT_00009a48_1._1_1_ = s_delfolio_dat_00003492[10];
        DAT_00009a48_1._2_1_ = s_delfolio_dat_00003492[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25a3;
        _memset(&DAT_00009a4c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25c0;
        _memset(&DAT_00009c54,0x20,0x214);
        DAT_00009e68 = s_pinvoice_dat_0000349f[0];
        DAT_00009e68_1._0_1_ = s_pinvoice_dat_0000349f[1];
        DAT_00009e68_1._1_1_ = s_pinvoice_dat_0000349f[2];
        DAT_00009e68_1._2_1_ = s_pinvoice_dat_0000349f[3];
        DAT_00009e68_1._3_1_ = s_pinvoice_dat_0000349f[4];
        DAT_00009e68_1._4_1_ = s_pinvoice_dat_0000349f[5];
        DAT_00009e68_1._5_1_ = s_pinvoice_dat_0000349f[6];
        DAT_00009e68_1._6_1_ = s_pinvoice_dat_0000349f[7];
        DAT_00009e70 = s_pinvoice_dat_0000349f[8];
        DAT_00009e70_1._0_1_ = s_pinvoice_dat_0000349f[9];
        DAT_00009e70_1._1_1_ = s_pinvoice_dat_0000349f[10];
        DAT_00009e70_1._2_1_ = s_pinvoice_dat_0000349f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25fb;
        _memset(&DAT_00009e74,0x20,0x208);
        DAT_0000a07c = s_poisort_wrk_000034ac[0];
        DAT_0000a07c_1._0_1_ = s_poisort_wrk_000034ac[1];
        DAT_0000a07c_1._1_1_ = s_poisort_wrk_000034ac[2];
        DAT_0000a07c_1._2_1_ = s_poisort_wrk_000034ac[3];
        DAT_0000a07c_1._3_1_ = s_poisort_wrk_000034ac[4];
        DAT_0000a07c_1._4_1_ = s_poisort_wrk_000034ac[5];
        DAT_0000a07c_1._5_1_ = s_poisort_wrk_000034ac[6];
        DAT_0000a07c_1._6_1_ = s_poisort_wrk_000034ac[7];
        DAT_0000a084 = s_poisort_wrk_000034ac[8];
        DAT_0000a084_1 = s_poisort_wrk_000034ac[9];
        DAT_0000a086 = s_poisort_wrk_000034ac[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2644;
        _memset(&DAT_0000a087,0x20,0x209);
        DAT_0000a290 = s_openitm4_dat_000034b8[0];
        DAT_0000a290_1._0_1_ = s_openitm4_dat_000034b8[1];
        DAT_0000a290_1._1_1_ = s_openitm4_dat_000034b8[2];
        DAT_0000a290_1._2_1_ = s_openitm4_dat_000034b8[3];
        DAT_0000a290_1._3_1_ = s_openitm4_dat_000034b8[4];
        DAT_0000a290_1._4_1_ = s_openitm4_dat_000034b8[5];
        DAT_0000a290_1._5_1_ = s_openitm4_dat_000034b8[6];
        DAT_0000a290_1._6_1_ = s_openitm4_dat_000034b8[7];
        DAT_0000a298 = s_openitm4_dat_000034b8[8];
        DAT_0000a298_1._0_1_ = s_openitm4_dat_000034b8[9];
        DAT_0000a298_1._1_1_ = s_openitm4_dat_000034b8[10];
        DAT_0000a298_1._2_1_ = s_openitm4_dat_000034b8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x267f;
        _memset(&DAT_0000a29c,0x20,0x208);
        DAT_0000a4a4 = s_openitm5_dat_000034c5[0];
        DAT_0000a4a4_1._0_1_ = s_openitm5_dat_000034c5[1];
        DAT_0000a4a4_1._1_1_ = s_openitm5_dat_000034c5[2];
        DAT_0000a4a4_1._2_1_ = s_openitm5_dat_000034c5[3];
        DAT_0000a4a4_1._3_1_ = s_openitm5_dat_000034c5[4];
        DAT_0000a4a4_1._4_1_ = s_openitm5_dat_000034c5[5];
        DAT_0000a4a4_1._5_1_ = s_openitm5_dat_000034c5[6];
        DAT_0000a4a4_1._6_1_ = s_openitm5_dat_000034c5[7];
        DAT_0000a4ac = s_openitm5_dat_000034c5[8];
        DAT_0000a4ac_1._0_1_ = s_openitm5_dat_000034c5[9];
        DAT_0000a4ac_1._1_1_ = s_openitm5_dat_000034c5[10];
        DAT_0000a4ac_1._2_1_ = s_openitm5_dat_000034c5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26ba;
        _memset(&DAT_0000a4b0,0x20,0x208);
        DAT_0000a6b8 = s_plautogen_dat_000034d2[0];
        DAT_0000a6b8_1._0_1_ = s_plautogen_dat_000034d2[1];
        DAT_0000a6b8_1._1_1_ = s_plautogen_dat_000034d2[2];
        DAT_0000a6b8_1._2_1_ = s_plautogen_dat_000034d2[3];
        DAT_0000a6b8_1._3_1_ = s_plautogen_dat_000034d2[4];
        DAT_0000a6b8_1._4_1_ = s_plautogen_dat_000034d2[5];
        DAT_0000a6b8_1._5_1_ = s_plautogen_dat_000034d2[6];
        DAT_0000a6b8_1._6_1_ = s_plautogen_dat_000034d2[7];
        DAT_0000a6c0 = s_plautogen_dat_000034d2[8];
        DAT_0000a6c0_1._0_1_ = s_plautogen_dat_000034d2[9];
        DAT_0000a6c0_1._1_1_ = s_plautogen_dat_000034d2[10];
        DAT_0000a6c0_1._2_1_ = s_plautogen_dat_000034d2[0xb];
        DAT_0000a6c4 = s_plautogen_dat_000034d2[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2701;
        _memset(&DAT_0000a6c5,0x20,0x207);
        DAT_0000a8cc = s_bostkitm_dat_000034e0[0];
        DAT_0000a8cc_1._0_1_ = s_bostkitm_dat_000034e0[1];
        DAT_0000a8cc_1._1_1_ = s_bostkitm_dat_000034e0[2];
        DAT_0000a8cc_1._2_1_ = s_bostkitm_dat_000034e0[3];
        DAT_0000a8cc_1._3_1_ = s_bostkitm_dat_000034e0[4];
        DAT_0000a8cc_1._4_1_ = s_bostkitm_dat_000034e0[5];
        DAT_0000a8cc_1._5_1_ = s_bostkitm_dat_000034e0[6];
        DAT_0000a8cc_1._6_1_ = s_bostkitm_dat_000034e0[7];
        DAT_0000a8d4 = s_bostkitm_dat_000034e0[8];
        DAT_0000a8d4_1._0_1_ = s_bostkitm_dat_000034e0[9];
        DAT_0000a8d4_1._1_1_ = s_bostkitm_dat_000034e0[10];
        DAT_0000a8d4_1._2_1_ = s_bostkitm_dat_000034e0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x273c;
        _memset(&DAT_0000a8d8,0x20,0x208);
        DAT_0000aae0 = s_pay_dat_000034ed[0];
        DAT_0000aae0_1._0_1_ = s_pay_dat_000034ed[1];
        DAT_0000aae0_1._1_1_ = s_pay_dat_000034ed[2];
        DAT_0000aae0_1._2_1_ = s_pay_dat_000034ed[3];
        DAT_0000aae4 = s_pay_dat_000034ed[4];
        DAT_0000aae4_1 = s_pay_dat_000034ed[5];
        DAT_0000aae6 = s_pay_dat_000034ed[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2783;
        _memset(&DAT_0000aae7,0x20,0x20d);
        DAT_0000acf4 = s_cheque_dat_000034f5[0];
        DAT_0000acf4_1._0_1_ = s_cheque_dat_000034f5[1];
        DAT_0000acf4_1._1_1_ = s_cheque_dat_000034f5[2];
        DAT_0000acf4_1._2_1_ = s_cheque_dat_000034f5[3];
        DAT_0000acf4_1._3_1_ = s_cheque_dat_000034f5[4];
        DAT_0000acf4_1._4_1_ = s_cheque_dat_000034f5[5];
        DAT_0000acf4_1._5_1_ = s_cheque_dat_000034f5[6];
        DAT_0000acf4_1._6_1_ = s_cheque_dat_000034f5[7];
        DAT_0000acfc = s_cheque_dat_000034f5[8];
        DAT_0000acfc_1 = s_cheque_dat_000034f5[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27c0;
        _memset(&DAT_0000acfe,0x20,0x20a);
        DAT_0000af08 = s_irsacnts_dat_00003500[0];
        DAT_0000af08_1._0_1_ = s_irsacnts_dat_00003500[1];
        DAT_0000af08_1._1_1_ = s_irsacnts_dat_00003500[2];
        DAT_0000af08_1._2_1_ = s_irsacnts_dat_00003500[3];
        DAT_0000af08_1._3_1_ = s_irsacnts_dat_00003500[4];
        DAT_0000af08_1._4_1_ = s_irsacnts_dat_00003500[5];
        DAT_0000af08_1._5_1_ = s_irsacnts_dat_00003500[6];
        DAT_0000af08_1._6_1_ = s_irsacnts_dat_00003500[7];
        DAT_0000af10 = s_irsacnts_dat_00003500[8];
        DAT_0000af10_1._0_1_ = s_irsacnts_dat_00003500[9];
        DAT_0000af10_1._1_1_ = s_irsacnts_dat_00003500[10];
        DAT_0000af10_1._2_1_ = s_irsacnts_dat_00003500[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27fb;
        _memset(&DAT_0000af14,0x20,0x208);
        DAT_0000b11c = s_irsdflt_dat_0000350d[0];
        DAT_0000b11c_1._0_1_ = s_irsdflt_dat_0000350d[1];
        DAT_0000b11c_1._1_1_ = s_irsdflt_dat_0000350d[2];
        DAT_0000b11c_1._2_1_ = s_irsdflt_dat_0000350d[3];
        DAT_0000b11c_1._3_1_ = s_irsdflt_dat_0000350d[4];
        DAT_0000b11c_1._4_1_ = s_irsdflt_dat_0000350d[5];
        DAT_0000b11c_1._5_1_ = s_irsdflt_dat_0000350d[6];
        DAT_0000b11c_1._6_1_ = s_irsdflt_dat_0000350d[7];
        DAT_0000b124 = s_irsdflt_dat_0000350d[8];
        DAT_0000b124_1 = s_irsdflt_dat_0000350d[9];
        DAT_0000b126 = s_irsdflt_dat_0000350d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2844;
        _memset(&DAT_0000b127,0x20,0x209);
        DAT_0000b330 = s_irspost_dat_00003519[0];
        DAT_0000b330_1._0_1_ = s_irspost_dat_00003519[1];
        DAT_0000b330_1._1_1_ = s_irspost_dat_00003519[2];
        DAT_0000b330_1._2_1_ = s_irspost_dat_00003519[3];
        DAT_0000b330_1._3_1_ = s_irspost_dat_00003519[4];
        DAT_0000b330_1._4_1_ = s_irspost_dat_00003519[5];
        DAT_0000b330_1._5_1_ = s_irspost_dat_00003519[6];
        DAT_0000b330_1._6_1_ = s_irspost_dat_00003519[7];
        DAT_0000b338 = s_irspost_dat_00003519[8];
        DAT_0000b338_1 = s_irspost_dat_00003519[9];
        DAT_0000b33a = s_irspost_dat_00003519[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x288d;
        _memset(&DAT_0000b33b,0x20,0x209);
        DAT_0000b544 = s_irsfinal_dat_00003525[0];
        DAT_0000b544_1._0_1_ = s_irsfinal_dat_00003525[1];
        DAT_0000b544_1._1_1_ = s_irsfinal_dat_00003525[2];
        DAT_0000b544_1._2_1_ = s_irsfinal_dat_00003525[3];
        DAT_0000b544_1._3_1_ = s_irsfinal_dat_00003525[4];
        DAT_0000b544_1._4_1_ = s_irsfinal_dat_00003525[5];
        DAT_0000b544_1._5_1_ = s_irsfinal_dat_00003525[6];
        DAT_0000b544_1._6_1_ = s_irsfinal_dat_00003525[7];
        DAT_0000b54c = s_irsfinal_dat_00003525[8];
        DAT_0000b54c_1._0_1_ = s_irsfinal_dat_00003525[9];
        DAT_0000b54c_1._1_1_ = s_irsfinal_dat_00003525[10];
        DAT_0000b54c_1._2_1_ = s_irsfinal_dat_00003525[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28c8;
        _memset(&DAT_0000b550,0x20,0x208);
        DAT_0000b758 = s_postsort_dat_00003532[0];
        DAT_0000b758_1._0_1_ = s_postsort_dat_00003532[1];
        DAT_0000b758_1._1_1_ = s_postsort_dat_00003532[2];
        DAT_0000b758_1._2_1_ = s_postsort_dat_00003532[3];
        DAT_0000b758_1._3_1_ = s_postsort_dat_00003532[4];
        DAT_0000b758_1._4_1_ = s_postsort_dat_00003532[5];
        DAT_0000b758_1._5_1_ = s_postsort_dat_00003532[6];
        DAT_0000b758_1._6_1_ = s_postsort_dat_00003532[7];
        DAT_0000b760 = s_postsort_dat_00003532[8];
        DAT_0000b760_1._0_1_ = s_postsort_dat_00003532[9];
        DAT_0000b760_1._1_1_ = s_postsort_dat_00003532[10];
        DAT_0000b760_1._2_1_ = s_postsort_dat_00003532[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2903;
        _memset(&DAT_0000b764,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2916;
        _cob_move(&_c_23,&_irspostingUNL__f_176);
        DAT_0000b96e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2933;
        _memset(&_irspostingUNL__b_178,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x294d;
        _memset(&DAT_0000b988,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2967;
        _memset(&DAT_0000b98b,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x297f;
        _memcpy(&_irspostingUNL__b_186,"SY003 Problem reading irsposting file = ",0x28);
        DAT_0000b9c8 = s_SYS06_Write_error_on__seq_file_00003568[0];
        DAT_0000b9c8_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003568[1];
        DAT_0000b9c8_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003568[2];
        DAT_0000b9c8_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003568[3];
        DAT_0000b9c8_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003568[4];
        DAT_0000b9c8_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003568[5];
        DAT_0000b9c8_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003568[6];
        DAT_0000b9c8_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003568[7];
        DAT_0000b9d0 = s_SYS06_Write_error_on__seq_file_00003568[8];
        DAT_0000b9d0_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003568[9];
        DAT_0000b9d0_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003568[10];
        DAT_0000b9d0_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003568[0xb];
        DAT_0000b9d0_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003568[0xc];
        DAT_0000b9d0_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003568[0xd];
        DAT_0000b9d0_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003568[0xe];
        DAT_0000b9d0_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003568[0xf];
        DAT_0000b9d8 = s_SYS06_Write_error_on__seq_file_00003568[0x10];
        DAT_0000b9d8_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003568[0x11];
        DAT_0000b9d8_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003568[0x12];
        DAT_0000b9d8_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003568[0x13];
        DAT_0000b9d8_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003568[0x14];
        DAT_0000b9d8_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003568[0x15];
        DAT_0000b9d8_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003568[0x16];
        DAT_0000b9d8_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003568[0x17];
        DAT_0000b9e0 = s_SYS06_Write_error_on__seq_file_00003568[0x18];
        DAT_0000b9e0_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003568[0x19];
        DAT_0000b9e0_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003568[0x1a];
        DAT_0000b9e0_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003568[0x1b];
        DAT_0000b9e4 = s_SYS06_Write_error_on__seq_file_00003568[0x1c];
        DAT_0000b9e4_1 = s_SYS06_Write_error_on__seq_file_00003568[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29df;
        _memcpy(&DAT_0000b9e6,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000ba09 = s_SY008_Note_message___Hit_return_000035ab[0];
        DAT_0000ba09_1._0_1_ = s_SY008_Note_message___Hit_return_000035ab[1];
        DAT_0000ba09_1._1_1_ = s_SY008_Note_message___Hit_return_000035ab[2];
        DAT_0000ba09_1._2_1_ = s_SY008_Note_message___Hit_return_000035ab[3];
        DAT_0000ba09_1._3_1_ = s_SY008_Note_message___Hit_return_000035ab[4];
        DAT_0000ba09_1._4_1_ = s_SY008_Note_message___Hit_return_000035ab[5];
        DAT_0000ba09_1._5_1_ = s_SY008_Note_message___Hit_return_000035ab[6];
        DAT_0000ba09_1._6_1_ = s_SY008_Note_message___Hit_return_000035ab[7];
        DAT_0000ba11 = s_SY008_Note_message___Hit_return_000035ab[8];
        DAT_0000ba11_1._0_1_ = s_SY008_Note_message___Hit_return_000035ab[9];
        DAT_0000ba11_1._1_1_ = s_SY008_Note_message___Hit_return_000035ab[10];
        DAT_0000ba11_1._2_1_ = s_SY008_Note_message___Hit_return_000035ab[0xb];
        DAT_0000ba11_1._3_1_ = s_SY008_Note_message___Hit_return_000035ab[0xc];
        DAT_0000ba11_1._4_1_ = s_SY008_Note_message___Hit_return_000035ab[0xd];
        DAT_0000ba11_1._5_1_ = s_SY008_Note_message___Hit_return_000035ab[0xe];
        DAT_0000ba11_1._6_1_ = s_SY008_Note_message___Hit_return_000035ab[0xf];
        DAT_0000ba19 = s_SY008_Note_message___Hit_return_000035ab[0x10];
        DAT_0000ba19_1._0_1_ = s_SY008_Note_message___Hit_return_000035ab[0x11];
        DAT_0000ba19_1._1_1_ = s_SY008_Note_message___Hit_return_000035ab[0x12];
        DAT_0000ba19_1._2_1_ = s_SY008_Note_message___Hit_return_000035ab[0x13];
        DAT_0000ba19_1._3_1_ = s_SY008_Note_message___Hit_return_000035ab[0x14];
        DAT_0000ba19_1._4_1_ = s_SY008_Note_message___Hit_return_000035ab[0x15];
        DAT_0000ba19_1._5_1_ = s_SY008_Note_message___Hit_return_000035ab[0x16];
        DAT_0000ba19_1._6_1_ = s_SY008_Note_message___Hit_return_000035ab[0x17];
        DAT_0000ba21 = s_SY008_Note_message___Hit_return_000035ab[0x18];
        DAT_0000ba21_1._0_1_ = s_SY008_Note_message___Hit_return_000035ab[0x19];
        DAT_0000ba21_1._1_1_ = s_SY008_Note_message___Hit_return_000035ab[0x1a];
        DAT_0000ba21_1._2_1_ = s_SY008_Note_message___Hit_return_000035ab[0x1b];
        DAT_0000ba25 = s_SY008_Note_message___Hit_return_000035ab[0x1c];
        DAT_0000ba25_1 = s_SY008_Note_message___Hit_return_000035ab[0x1d];
        DAT_0000ba27 = s_SY008_Note_message___Hit_return_000035ab[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a4e;
        _memcpy(&DAT_0000ba28,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a64;
        _memset(&_irspostingUNL__b_192,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a7e;
        _cob_file_malloc(&_irspostingUNL__h_POSTING_FILE,&_irspostingUNL__k_POSTING_FILE,1,0);
        *_irspostingUNL__k_POSTING_FILE = &_irspostingUNL__f_18;
        *(undefined4 *)((long)_irspostingUNL__k_POSTING_FILE + 0xc) = 0;
        *(undefined4 *)((long)_irspostingUNL__k_POSTING_FILE + 0x1c) = 0;
        *_irspostingUNL__h_POSTING_FILE = "Posting-File";
        _irspostingUNL__h_POSTING_FILE[1] = &_irspostingUNL__h_POSTING_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ae4;
        _memset(&_irspostingUNL__h_POSTING_FILE_status,0x30,2);
        _irspostingUNL__h_POSTING_FILE[2] = &_irspostingUNL__f_171;
        _irspostingUNL__h_POSTING_FILE[3] = &_irspostingUNL__f_29;
        _irspostingUNL__h_POSTING_FILE[4] = 0;
        _irspostingUNL__h_POSTING_FILE[10] = 0x4f;
        _irspostingUNL__h_POSTING_FILE[0xb] = 0x4f;
        _irspostingUNL__h_POSTING_FILE[6] = 0;
        *(undefined1 *)((long)_irspostingUNL__h_POSTING_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_irspostingUNL__h_POSTING_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_irspostingUNL__h_POSTING_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irspostingUNL__h_POSTING_FILE + 0x6f) = 0;
        *(undefined1 *)(_irspostingUNL__h_POSTING_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irspostingUNL__h_POSTING_FILE + 0x7c) = 0;
        *(undefined1 *)(_irspostingUNL__h_POSTING_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ba5;
        _cob_file_malloc(&_irspostingUNL__h_IRSPOSTING_FILE_SEQ,0,0);
        *_irspostingUNL__h_IRSPOSTING_FILE_SEQ = "irsposting-File-Seq";
        _irspostingUNL__h_IRSPOSTING_FILE_SEQ[1] = &_irspostingUNL__h_IRSPOSTING_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bde;
        _memset(&_irspostingUNL__h_IRSPOSTING_FILE_SEQ_status,0x30,2);
        _irspostingUNL__h_IRSPOSTING_FILE_SEQ[2] = &_c_24;
        _irspostingUNL__h_IRSPOSTING_FILE_SEQ[3] = &_irspostingUNL__f_41;
        _irspostingUNL__h_IRSPOSTING_FILE_SEQ[4] = 0;
        _irspostingUNL__h_IRSPOSTING_FILE_SEQ[10] = 0x4f;
        _irspostingUNL__h_IRSPOSTING_FILE_SEQ[0xb] = 0x4f;
        _irspostingUNL__h_IRSPOSTING_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_irspostingUNL__h_IRSPOSTING_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_irspostingUNL__h_IRSPOSTING_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_irspostingUNL__h_IRSPOSTING_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_irspostingUNL__h_IRSPOSTING_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_irspostingUNL__h_IRSPOSTING_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_irspostingUNL__h_IRSPOSTING_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_irspostingUNL__h_IRSPOSTING_FILE_SEQ + 0xf) = 1;
        _irspostingUNL__initialized = 1;
      }
      *(int *)(_irspostingUNL__module + 0x60) = *(int *)(_irspostingUNL__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_irspostingUNL__f_46);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_irspostingUNL__f_45);
        if ((_irspostingUNL__b_46 == ' ') || (_irspostingUNL__b_45 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_irspostingUNL__f_191,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_irspostingUNL__f_190,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_irspostingUNL__f_54,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dd6;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_irspostingUNL__b_2);
        }
        if ((_irspostingUNL__b_46 == '\\') || (_irspostingUNL__b_46 == '/')) {
          _irspostingUNL__b_44 = _irspostingUNL__b_46;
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
// Function: _irspostingUNL_module_init
// Address:  00002de0
// ========================================

void _irspostingUNL_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irspostingUNL";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:12";
  *(char **)(param_1 + 0x20) = "irspostingUNL.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa8;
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
