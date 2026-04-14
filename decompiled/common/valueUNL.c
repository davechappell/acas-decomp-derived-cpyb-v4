// Ghidra decompiled output for: common_valueUNL.dylib
// Decompiled at: Mon Apr 06 14:08:55 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("valueUNL.cbl","3.2",0);
  return;
}


// ========================================
// Function: _valueUNL
// Address:  00000710
// ========================================

void _valueUNL(void)

{
  _valueUNL_(0);
  return;
}


// ========================================
// Function: _valueUNL_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _valueUNL_(int param_1)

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
        if (_valueUNL__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d87;
        }
        if ((_valueUNL__module != 0) && (*(int *)(_valueUNL__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dbe;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ce1;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_valueUNL__h_VALUE_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d08;
          _cob_close(_valueUNL__h_VALUE_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d1b;
        _cob_file_free(&_valueUNL__h_VALUE_FILE,&_valueUNL__k_VALUE_FILE);
        if (*(char *)((long)_valueUNL__h_VALUE_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d42;
          _cob_close(_valueUNL__h_VALUE_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d52;
        _cob_file_free(&_valueUNL__h_VALUE_FILE_SEQ,0);
        __valueUNL__call_ACAS__Sysout = 0;
        _valueUNL__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d73;
        _cob_module_free(&_valueUNL__module);
        _valueUNL__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_valueUNL__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_valueUNL__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_valueUNL__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _valueUNL_module_init(_valueUNL__module);
        *(undefined8 *)(_valueUNL__module + 0x38) = 0;
        *(undefined **)(_valueUNL__module + 0x40) = &_valueUNL__f_199;
        *(undefined8 *)(_valueUNL__module + 0x48) = 0;
        *(undefined8 *)(_valueUNL__module + 0x98) = 0;
        *(undefined8 *)(_valueUNL__module + 0xa0) = 0;
        *(undefined8 *)(_valueUNL__module + 0xa8) = 0;
        *(undefined8 *)(_valueUNL__module + 0xb0) = 0;
        *(undefined8 *)(_valueUNL__module + 0xc0) = 0;
        *(undefined8 *)(_valueUNL__module + 0xb8) = 0;
        *(undefined8 *)(_valueUNL__module + 200) = 0;
        *(undefined8 *)(_valueUNL__module + 0xd0) = 0;
        *(undefined8 *)(_valueUNL__module + 0xd8) = 0;
        *(undefined8 *)(_valueUNL__module + 0xe0) = 0;
        *(undefined8 *)(_valueUNL__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_valueUNL__module);
        _valueUNL__b_2 = 0;
        _valueUNL__b_49 = s_valueUNL__3_02_00__0000333e[0];
        _valueUNL__b_49_1._0_1_ = s_valueUNL__3_02_00__0000333e[1];
        _valueUNL__b_49_1._1_1_ = s_valueUNL__3_02_00__0000333e[2];
        _valueUNL__b_49_1._2_1_ = s_valueUNL__3_02_00__0000333e[3];
        _valueUNL__b_49_1._3_1_ = s_valueUNL__3_02_00__0000333e[4];
        _valueUNL__b_49_1._4_1_ = s_valueUNL__3_02_00__0000333e[5];
        _valueUNL__b_49_1._5_1_ = s_valueUNL__3_02_00__0000333e[6];
        _valueUNL__b_49_1._6_1_ = s_valueUNL__3_02_00__0000333e[7];
        DAT_00005508 = s_valueUNL__3_02_00__0000333e[8];
        DAT_00005508_1._0_1_ = s_valueUNL__3_02_00__0000333e[9];
        DAT_00005508_1._1_1_ = s_valueUNL__3_02_00__0000333e[10];
        DAT_00005508_1._2_1_ = s_valueUNL__3_02_00__0000333e[0xb];
        DAT_00005508_1._3_1_ = s_valueUNL__3_02_00__0000333e[0xc];
        DAT_00005508_1._4_1_ = s_valueUNL__3_02_00__0000333e[0xd];
        DAT_00005508_1._5_1_ = s_valueUNL__3_02_00__0000333e[0xe];
        DAT_00005508_1._6_1_ = s_valueUNL__3_02_00__0000333e[0xf];
        DAT_00005510 = s_valueUNL__3_02_00__0000333e[0x10];
        DAT_00005510_1._0_1_ = s_valueUNL__3_02_00__0000333e[0x11];
        DAT_00005510_1._1_1_ = s_valueUNL__3_02_00__0000333e[0x12];
        DAT_00005510_1._2_1_ = s_valueUNL__3_02_00__0000333e[0x13];
        DAT_00005510_1._3_1_ = s_valueUNL__3_02_00__0000333e[0x14];
        DAT_00005510_1._4_1_ = s_valueUNL__3_02_00__0000333e[0x15];
        DAT_00005510_1._5_1_ = s_valueUNL__3_02_00__0000333e[0x16];
        DAT_00005510_1._6_1_ = s_valueUNL__3_02_00__0000333e[0x17];
        _valueUNL__b_50 = 0;
        _valueUNL__b_51 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c3a;
        _memset(&_valueUNL__b_52,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c50;
        _memset(&_valueUNL__b_53,0x20,500);
        _valueUNL__b_54 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c6d;
        _memset(&_valueUNL__b_55,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c83;
        _memset(&_valueUNL__b_57,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c99;
        _memset(&_valueUNL__b_58,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cb3;
        _memset(&DAT_00005f84,0x30,4);
        DAT_00005f88 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cd0;
        _memset(&_valueUNL__b_62,0x20,0xa0);
        _valueUNL__b_63 = 0x31;
        DAT_00006031 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cf8;
        _memset(&DAT_00006032,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d0e;
        _memset(&_valueUNL__b_69,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d25;
        _memset(&DAT_00006043,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d3f;
        _memset(&DAT_00006047,0x30,2);
        DAT_00006049 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d60;
        _memset(&DAT_0000604a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d7a;
        _memset(&DAT_00006052,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d97;
        _memset(&DAT_0000625f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1db4;
        _memset(&DAT_0000646c,0x20,0x16);
        DAT_00006482 = 0x20;
        DAT_00006483 = 0x30;
        DAT_00006484 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1de6;
        _memset(&DAT_00006485,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e03;
        _memset(&DAT_00006488,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e20;
        _memset(&DAT_0000648d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e3d;
        _memset(&DAT_0000668d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e5a;
        _memset(&DAT_00006692,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e77;
        _memset(&DAT_000066d2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e94;
        _memset(&DAT_000067b9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eb1;
        _memset(&DAT_000067bb,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ece;
        _memset(&DAT_000067c2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eeb;
        _memset(&DAT_000067ce,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f08;
        _memset(&DAT_000067da,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f25;
        _memset(&DAT_000067e6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f42;
        _memset(&DAT_00006806,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f5f;
        _memset(&DAT_00006846,0x20,5);
        DAT_0000684b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f83;
        _memset(&DAT_0000684c,0x30,5);
        _valueUNL__b_140 = s_pretrans_tmp_00003357[0];
        _valueUNL__b_140_1._0_1_ = s_pretrans_tmp_00003357[1];
        _valueUNL__b_140_1._1_1_ = s_pretrans_tmp_00003357[2];
        _valueUNL__b_140_1._2_1_ = s_pretrans_tmp_00003357[3];
        _valueUNL__b_140_1._3_1_ = s_pretrans_tmp_00003357[4];
        _valueUNL__b_140_1._4_1_ = s_pretrans_tmp_00003357[5];
        _valueUNL__b_140_1._5_1_ = s_pretrans_tmp_00003357[6];
        _valueUNL__b_140_1._6_1_ = s_pretrans_tmp_00003357[7];
        DAT_00006868 = s_pretrans_tmp_00003357[8];
        DAT_00006868_1._0_1_ = s_pretrans_tmp_00003357[9];
        DAT_00006868_1._1_1_ = s_pretrans_tmp_00003357[10];
        DAT_00006868_1._2_1_ = s_pretrans_tmp_00003357[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fb7;
        _memset(&DAT_0000686c,0x20,0x208);
        DAT_00006a74 = s_postrans_tmp_00003364[0];
        DAT_00006a74_1._0_1_ = s_postrans_tmp_00003364[1];
        DAT_00006a74_1._1_1_ = s_postrans_tmp_00003364[2];
        DAT_00006a74_1._2_1_ = s_postrans_tmp_00003364[3];
        DAT_00006a74_1._3_1_ = s_postrans_tmp_00003364[4];
        DAT_00006a74_1._4_1_ = s_postrans_tmp_00003364[5];
        DAT_00006a74_1._5_1_ = s_postrans_tmp_00003364[6];
        DAT_00006a74_1._6_1_ = s_postrans_tmp_00003364[7];
        DAT_00006a7c = s_postrans_tmp_00003364[8];
        DAT_00006a7c_1._0_1_ = s_postrans_tmp_00003364[9];
        DAT_00006a7c_1._1_1_ = s_postrans_tmp_00003364[10];
        DAT_00006a7c_1._2_1_ = s_postrans_tmp_00003364[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ff2;
        _memset(&DAT_00006a80,0x20,0x208);
        DAT_00006c88 = s_system_dat_00003371[0];
        DAT_00006c88_1._0_1_ = s_system_dat_00003371[1];
        DAT_00006c88_1._1_1_ = s_system_dat_00003371[2];
        DAT_00006c88_1._2_1_ = s_system_dat_00003371[3];
        DAT_00006c88_1._3_1_ = s_system_dat_00003371[4];
        DAT_00006c88_1._4_1_ = s_system_dat_00003371[5];
        DAT_00006c88_1._5_1_ = s_system_dat_00003371[6];
        DAT_00006c88_1._6_1_ = s_system_dat_00003371[7];
        DAT_00006c90 = s_system_dat_00003371[8];
        DAT_00006c90_1 = s_system_dat_00003371[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x202f;
        _memset(&DAT_00006c92,0x20,0x20a);
        DAT_00006e9c = s_archive_dat_0000337c[0];
        DAT_00006e9c_1._0_1_ = s_archive_dat_0000337c[1];
        DAT_00006e9c_1._1_1_ = s_archive_dat_0000337c[2];
        DAT_00006e9c_1._2_1_ = s_archive_dat_0000337c[3];
        DAT_00006e9c_1._3_1_ = s_archive_dat_0000337c[4];
        DAT_00006e9c_1._4_1_ = s_archive_dat_0000337c[5];
        DAT_00006e9c_1._5_1_ = s_archive_dat_0000337c[6];
        DAT_00006e9c_1._6_1_ = s_archive_dat_0000337c[7];
        DAT_00006ea4 = s_archive_dat_0000337c[8];
        DAT_00006ea4_1 = s_archive_dat_0000337c[9];
        DAT_00006ea6 = s_archive_dat_0000337c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2078;
        _memset(&DAT_00006ea7,0x20,0x209);
        DAT_000070b0 = s_final_dat_00003388[0];
        DAT_000070b0_1._0_1_ = s_final_dat_00003388[1];
        DAT_000070b0_1._1_1_ = s_final_dat_00003388[2];
        DAT_000070b0_1._2_1_ = s_final_dat_00003388[3];
        DAT_000070b0_1._3_1_ = s_final_dat_00003388[4];
        DAT_000070b0_1._4_1_ = s_final_dat_00003388[5];
        DAT_000070b0_1._5_1_ = s_final_dat_00003388[6];
        DAT_000070b0_1._6_1_ = s_final_dat_00003388[7];
        DAT_000070b8 = s_final_dat_00003388[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20b3;
        _memset(&DAT_000070b9,0x20,0x20b);
        DAT_000072c4 = s_slautogen_dat_00003392[0];
        DAT_000072c4_1._0_1_ = s_slautogen_dat_00003392[1];
        DAT_000072c4_1._1_1_ = s_slautogen_dat_00003392[2];
        DAT_000072c4_1._2_1_ = s_slautogen_dat_00003392[3];
        DAT_000072c4_1._3_1_ = s_slautogen_dat_00003392[4];
        DAT_000072c4_1._4_1_ = s_slautogen_dat_00003392[5];
        DAT_000072c4_1._5_1_ = s_slautogen_dat_00003392[6];
        DAT_000072c4_1._6_1_ = s_slautogen_dat_00003392[7];
        DAT_000072cc = s_slautogen_dat_00003392[8];
        DAT_000072cc_1._0_1_ = s_slautogen_dat_00003392[9];
        DAT_000072cc_1._1_1_ = s_slautogen_dat_00003392[10];
        DAT_000072cc_1._2_1_ = s_slautogen_dat_00003392[0xb];
        DAT_000072d0 = s_slautogen_dat_00003392[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20fa;
        _memset(&DAT_000072d1,0x20,0x207);
        DAT_000074d8 = s_ledger_dat_000033a0[0];
        DAT_000074d8_1._0_1_ = s_ledger_dat_000033a0[1];
        DAT_000074d8_1._1_1_ = s_ledger_dat_000033a0[2];
        DAT_000074d8_1._2_1_ = s_ledger_dat_000033a0[3];
        DAT_000074d8_1._3_1_ = s_ledger_dat_000033a0[4];
        DAT_000074d8_1._4_1_ = s_ledger_dat_000033a0[5];
        DAT_000074d8_1._5_1_ = s_ledger_dat_000033a0[6];
        DAT_000074d8_1._6_1_ = s_ledger_dat_000033a0[7];
        DAT_000074e0 = s_ledger_dat_000033a0[8];
        DAT_000074e0_1 = s_ledger_dat_000033a0[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2137;
        _memset(&DAT_000074e2,0x20,0x20a);
        DAT_000076ec = s_posting_dat_000033ab[0];
        DAT_000076ec_1._0_1_ = s_posting_dat_000033ab[1];
        DAT_000076ec_1._1_1_ = s_posting_dat_000033ab[2];
        DAT_000076ec_1._2_1_ = s_posting_dat_000033ab[3];
        DAT_000076ec_1._3_1_ = s_posting_dat_000033ab[4];
        DAT_000076ec_1._4_1_ = s_posting_dat_000033ab[5];
        DAT_000076ec_1._5_1_ = s_posting_dat_000033ab[6];
        DAT_000076ec_1._6_1_ = s_posting_dat_000033ab[7];
        DAT_000076f4 = s_posting_dat_000033ab[8];
        DAT_000076f4_1 = s_posting_dat_000033ab[9];
        DAT_000076f6 = s_posting_dat_000033ab[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2180;
        _memset(&DAT_000076f7,0x20,0x209);
        DAT_00007900 = s_batch_dat_000033b7[0];
        DAT_00007900_1._0_1_ = s_batch_dat_000033b7[1];
        DAT_00007900_1._1_1_ = s_batch_dat_000033b7[2];
        DAT_00007900_1._2_1_ = s_batch_dat_000033b7[3];
        DAT_00007900_1._3_1_ = s_batch_dat_000033b7[4];
        DAT_00007900_1._4_1_ = s_batch_dat_000033b7[5];
        DAT_00007900_1._5_1_ = s_batch_dat_000033b7[6];
        DAT_00007900_1._6_1_ = s_batch_dat_000033b7[7];
        DAT_00007908 = s_batch_dat_000033b7[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21bb;
        _memset(&DAT_00007909,0x20,0x20b);
        DAT_00007b14 = s_postings2irs_dat_000033c1[0];
        DAT_00007b14_1._0_1_ = s_postings2irs_dat_000033c1[1];
        DAT_00007b14_1._1_1_ = s_postings2irs_dat_000033c1[2];
        DAT_00007b14_1._2_1_ = s_postings2irs_dat_000033c1[3];
        DAT_00007b14_1._3_1_ = s_postings2irs_dat_000033c1[4];
        DAT_00007b14_1._4_1_ = s_postings2irs_dat_000033c1[5];
        DAT_00007b14_1._5_1_ = s_postings2irs_dat_000033c1[6];
        DAT_00007b14_1._6_1_ = s_postings2irs_dat_000033c1[7];
        DAT_00007b1c = s_postings2irs_dat_000033c1[8];
        DAT_00007b1c_1._0_1_ = s_postings2irs_dat_000033c1[9];
        DAT_00007b1c_1._1_1_ = s_postings2irs_dat_000033c1[10];
        DAT_00007b1c_1._2_1_ = s_postings2irs_dat_000033c1[0xb];
        DAT_00007b1c_1._3_1_ = s_postings2irs_dat_000033c1[0xc];
        DAT_00007b1c_1._4_1_ = s_postings2irs_dat_000033c1[0xd];
        DAT_00007b1c_1._5_1_ = s_postings2irs_dat_000033c1[0xe];
        DAT_00007b1c_1._6_1_ = s_postings2irs_dat_000033c1[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21f8;
        _memset(&DAT_00007b24,0x20,0x204);
        DAT_00007d28 = s_tmp_stock_dat_000033d2[0];
        DAT_00007d28_1._0_1_ = s_tmp_stock_dat_000033d2[1];
        DAT_00007d28_1._1_1_ = s_tmp_stock_dat_000033d2[2];
        DAT_00007d28_1._2_1_ = s_tmp_stock_dat_000033d2[3];
        DAT_00007d28_1._3_1_ = s_tmp_stock_dat_000033d2[4];
        DAT_00007d28_1._4_1_ = s_tmp_stock_dat_000033d2[5];
        DAT_00007d28_1._5_1_ = s_tmp_stock_dat_000033d2[6];
        DAT_00007d28_1._6_1_ = s_tmp_stock_dat_000033d2[7];
        DAT_00007d30 = s_tmp_stock_dat_000033d2[8];
        DAT_00007d30_1._0_1_ = s_tmp_stock_dat_000033d2[9];
        DAT_00007d30_1._1_1_ = s_tmp_stock_dat_000033d2[10];
        DAT_00007d30_1._2_1_ = s_tmp_stock_dat_000033d2[0xb];
        DAT_00007d34 = s_tmp_stock_dat_000033d2[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x223f;
        _memset(&DAT_00007d35,0x20,0x207);
        DAT_00007f3c = s_staudit_dat_000033e0[0];
        DAT_00007f3c_1._0_1_ = s_staudit_dat_000033e0[1];
        DAT_00007f3c_1._1_1_ = s_staudit_dat_000033e0[2];
        DAT_00007f3c_1._2_1_ = s_staudit_dat_000033e0[3];
        DAT_00007f3c_1._3_1_ = s_staudit_dat_000033e0[4];
        DAT_00007f3c_1._4_1_ = s_staudit_dat_000033e0[5];
        DAT_00007f3c_1._5_1_ = s_staudit_dat_000033e0[6];
        DAT_00007f3c_1._6_1_ = s_staudit_dat_000033e0[7];
        DAT_00007f44 = s_staudit_dat_000033e0[8];
        DAT_00007f44_1 = s_staudit_dat_000033e0[9];
        DAT_00007f46 = s_staudit_dat_000033e0[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2288;
        _memset(&DAT_00007f47,0x20,0x209);
        DAT_00008150 = s_stockctl_dat_000033ec[0];
        DAT_00008150_1._0_1_ = s_stockctl_dat_000033ec[1];
        DAT_00008150_1._1_1_ = s_stockctl_dat_000033ec[2];
        DAT_00008150_1._2_1_ = s_stockctl_dat_000033ec[3];
        DAT_00008150_1._3_1_ = s_stockctl_dat_000033ec[4];
        DAT_00008150_1._4_1_ = s_stockctl_dat_000033ec[5];
        DAT_00008150_1._5_1_ = s_stockctl_dat_000033ec[6];
        DAT_00008150_1._6_1_ = s_stockctl_dat_000033ec[7];
        DAT_00008158 = s_stockctl_dat_000033ec[8];
        DAT_00008158_1._0_1_ = s_stockctl_dat_000033ec[9];
        DAT_00008158_1._1_1_ = s_stockctl_dat_000033ec[10];
        DAT_00008158_1._2_1_ = s_stockctl_dat_000033ec[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22c3;
        _memset(&DAT_0000815c,0x20,0x208);
        DAT_00008364 = s_salesled_dat_000033f9[0];
        DAT_00008364_1._0_1_ = s_salesled_dat_000033f9[1];
        DAT_00008364_1._1_1_ = s_salesled_dat_000033f9[2];
        DAT_00008364_1._2_1_ = s_salesled_dat_000033f9[3];
        DAT_00008364_1._3_1_ = s_salesled_dat_000033f9[4];
        DAT_00008364_1._4_1_ = s_salesled_dat_000033f9[5];
        DAT_00008364_1._5_1_ = s_salesled_dat_000033f9[6];
        DAT_00008364_1._6_1_ = s_salesled_dat_000033f9[7];
        DAT_0000836c = s_salesled_dat_000033f9[8];
        DAT_0000836c_1._0_1_ = s_salesled_dat_000033f9[9];
        DAT_0000836c_1._1_1_ = s_salesled_dat_000033f9[10];
        DAT_0000836c_1._2_1_ = s_salesled_dat_000033f9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22fe;
        _memset(&DAT_00008370,0x20,0x208);
        DAT_00008578 = s_value_dat_00003406[0];
        DAT_00008578_1._0_1_ = s_value_dat_00003406[1];
        DAT_00008578_1._1_1_ = s_value_dat_00003406[2];
        DAT_00008578_1._2_1_ = s_value_dat_00003406[3];
        DAT_00008578_1._3_1_ = s_value_dat_00003406[4];
        DAT_00008578_1._4_1_ = s_value_dat_00003406[5];
        DAT_00008578_1._5_1_ = s_value_dat_00003406[6];
        DAT_00008578_1._6_1_ = s_value_dat_00003406[7];
        DAT_00008580 = s_value_dat_00003406[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2339;
        _memset(&DAT_00008581,0x20,0x20b);
        DAT_0000878c = s_delivery_dat_00003410[0];
        DAT_0000878c_1._0_1_ = s_delivery_dat_00003410[1];
        DAT_0000878c_1._1_1_ = s_delivery_dat_00003410[2];
        DAT_0000878c_1._2_1_ = s_delivery_dat_00003410[3];
        DAT_0000878c_1._3_1_ = s_delivery_dat_00003410[4];
        DAT_0000878c_1._4_1_ = s_delivery_dat_00003410[5];
        DAT_0000878c_1._5_1_ = s_delivery_dat_00003410[6];
        DAT_0000878c_1._6_1_ = s_delivery_dat_00003410[7];
        DAT_00008794 = s_delivery_dat_00003410[8];
        DAT_00008794_1._0_1_ = s_delivery_dat_00003410[9];
        DAT_00008794_1._1_1_ = s_delivery_dat_00003410[10];
        DAT_00008794_1._2_1_ = s_delivery_dat_00003410[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2374;
        _memset(&DAT_00008798,0x20,0x208);
        DAT_000089a0 = s_analysis_dat_0000341d[0];
        DAT_000089a0_1._0_1_ = s_analysis_dat_0000341d[1];
        DAT_000089a0_1._1_1_ = s_analysis_dat_0000341d[2];
        DAT_000089a0_1._2_1_ = s_analysis_dat_0000341d[3];
        DAT_000089a0_1._3_1_ = s_analysis_dat_0000341d[4];
        DAT_000089a0_1._4_1_ = s_analysis_dat_0000341d[5];
        DAT_000089a0_1._5_1_ = s_analysis_dat_0000341d[6];
        DAT_000089a0_1._6_1_ = s_analysis_dat_0000341d[7];
        DAT_000089a8 = s_analysis_dat_0000341d[8];
        DAT_000089a8_1._0_1_ = s_analysis_dat_0000341d[9];
        DAT_000089a8_1._1_1_ = s_analysis_dat_0000341d[10];
        DAT_000089a8_1._2_1_ = s_analysis_dat_0000341d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23af;
        _memset(&DAT_000089ac,0x20,0x208);
        DAT_00008bb4 = s_invoice_dat_0000342a[0];
        DAT_00008bb4_1._0_1_ = s_invoice_dat_0000342a[1];
        DAT_00008bb4_1._1_1_ = s_invoice_dat_0000342a[2];
        DAT_00008bb4_1._2_1_ = s_invoice_dat_0000342a[3];
        DAT_00008bb4_1._3_1_ = s_invoice_dat_0000342a[4];
        DAT_00008bb4_1._4_1_ = s_invoice_dat_0000342a[5];
        DAT_00008bb4_1._5_1_ = s_invoice_dat_0000342a[6];
        DAT_00008bb4_1._6_1_ = s_invoice_dat_0000342a[7];
        DAT_00008bbc = s_invoice_dat_0000342a[8];
        DAT_00008bbc_1 = s_invoice_dat_0000342a[9];
        DAT_00008bbe = s_invoice_dat_0000342a[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23f8;
        _memset(&DAT_00008bbf,0x20,0x209);
        DAT_00008dc8 = s_delinvno_dat_00003436[0];
        DAT_00008dc8_1._0_1_ = s_delinvno_dat_00003436[1];
        DAT_00008dc8_1._1_1_ = s_delinvno_dat_00003436[2];
        DAT_00008dc8_1._2_1_ = s_delinvno_dat_00003436[3];
        DAT_00008dc8_1._3_1_ = s_delinvno_dat_00003436[4];
        DAT_00008dc8_1._4_1_ = s_delinvno_dat_00003436[5];
        DAT_00008dc8_1._5_1_ = s_delinvno_dat_00003436[6];
        DAT_00008dc8_1._6_1_ = s_delinvno_dat_00003436[7];
        DAT_00008dd0 = s_delinvno_dat_00003436[8];
        DAT_00008dd0_1._0_1_ = s_delinvno_dat_00003436[9];
        DAT_00008dd0_1._1_1_ = s_delinvno_dat_00003436[10];
        DAT_00008dd0_1._2_1_ = s_delinvno_dat_00003436[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2433;
        _memset(&DAT_00008dd4,0x20,0x208);
        DAT_00008fdc = s_openitm2_dat_00003443[0];
        DAT_00008fdc_1._0_1_ = s_openitm2_dat_00003443[1];
        DAT_00008fdc_1._1_1_ = s_openitm2_dat_00003443[2];
        DAT_00008fdc_1._2_1_ = s_openitm2_dat_00003443[3];
        DAT_00008fdc_1._3_1_ = s_openitm2_dat_00003443[4];
        DAT_00008fdc_1._4_1_ = s_openitm2_dat_00003443[5];
        DAT_00008fdc_1._5_1_ = s_openitm2_dat_00003443[6];
        DAT_00008fdc_1._6_1_ = s_openitm2_dat_00003443[7];
        DAT_00008fe4 = s_openitm2_dat_00003443[8];
        DAT_00008fe4_1._0_1_ = s_openitm2_dat_00003443[9];
        DAT_00008fe4_1._1_1_ = s_openitm2_dat_00003443[10];
        DAT_00008fe4_1._2_1_ = s_openitm2_dat_00003443[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x246e;
        _memset(&DAT_00008fe8,0x20,0x208);
        DAT_000091f0 = s_openitm3_dat_00003450[0];
        DAT_000091f0_1._0_1_ = s_openitm3_dat_00003450[1];
        DAT_000091f0_1._1_1_ = s_openitm3_dat_00003450[2];
        DAT_000091f0_1._2_1_ = s_openitm3_dat_00003450[3];
        DAT_000091f0_1._3_1_ = s_openitm3_dat_00003450[4];
        DAT_000091f0_1._4_1_ = s_openitm3_dat_00003450[5];
        DAT_000091f0_1._5_1_ = s_openitm3_dat_00003450[6];
        DAT_000091f0_1._6_1_ = s_openitm3_dat_00003450[7];
        DAT_000091f8 = s_openitm3_dat_00003450[8];
        DAT_000091f8_1._0_1_ = s_openitm3_dat_00003450[9];
        DAT_000091f8_1._1_1_ = s_openitm3_dat_00003450[10];
        DAT_000091f8_1._2_1_ = s_openitm3_dat_00003450[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24a9;
        _memset(&DAT_000091fc,0x20,0x208);
        DAT_00009404 = s_oisort_wrk_0000345d[0];
        DAT_00009404_1._0_1_ = s_oisort_wrk_0000345d[1];
        DAT_00009404_1._1_1_ = s_oisort_wrk_0000345d[2];
        DAT_00009404_1._2_1_ = s_oisort_wrk_0000345d[3];
        DAT_00009404_1._3_1_ = s_oisort_wrk_0000345d[4];
        DAT_00009404_1._4_1_ = s_oisort_wrk_0000345d[5];
        DAT_00009404_1._5_1_ = s_oisort_wrk_0000345d[6];
        DAT_00009404_1._6_1_ = s_oisort_wrk_0000345d[7];
        DAT_0000940c = s_oisort_wrk_0000345d[8];
        DAT_0000940c_1 = s_oisort_wrk_0000345d[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24e6;
        _memset(&DAT_0000940e,0x20,0x20a);
        DAT_00009618 = s_work_tmp_00003468[0];
        DAT_00009618_1._0_1_ = s_work_tmp_00003468[1];
        DAT_00009618_1._1_1_ = s_work_tmp_00003468[2];
        DAT_00009618_1._2_1_ = s_work_tmp_00003468[3];
        DAT_00009618_1._3_1_ = s_work_tmp_00003468[4];
        DAT_00009618_1._4_1_ = s_work_tmp_00003468[5];
        DAT_00009618_1._5_1_ = s_work_tmp_00003468[6];
        DAT_00009618_1._6_1_ = s_work_tmp_00003468[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2515;
        _memset(&DAT_00009620,0x20,0x20c);
        DAT_0000982c = s_purchled_dat_00003471[0];
        DAT_0000982c_1._0_1_ = s_purchled_dat_00003471[1];
        DAT_0000982c_1._1_1_ = s_purchled_dat_00003471[2];
        DAT_0000982c_1._2_1_ = s_purchled_dat_00003471[3];
        DAT_0000982c_1._3_1_ = s_purchled_dat_00003471[4];
        DAT_0000982c_1._4_1_ = s_purchled_dat_00003471[5];
        DAT_0000982c_1._5_1_ = s_purchled_dat_00003471[6];
        DAT_0000982c_1._6_1_ = s_purchled_dat_00003471[7];
        DAT_00009834 = s_purchled_dat_00003471[8];
        DAT_00009834_1._0_1_ = s_purchled_dat_00003471[9];
        DAT_00009834_1._1_1_ = s_purchled_dat_00003471[10];
        DAT_00009834_1._2_1_ = s_purchled_dat_00003471[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2550;
        _memset(&DAT_00009838,0x20,0x208);
        DAT_00009a40 = s_delfolio_dat_0000347e[0];
        DAT_00009a40_1._0_1_ = s_delfolio_dat_0000347e[1];
        DAT_00009a40_1._1_1_ = s_delfolio_dat_0000347e[2];
        DAT_00009a40_1._2_1_ = s_delfolio_dat_0000347e[3];
        DAT_00009a40_1._3_1_ = s_delfolio_dat_0000347e[4];
        DAT_00009a40_1._4_1_ = s_delfolio_dat_0000347e[5];
        DAT_00009a40_1._5_1_ = s_delfolio_dat_0000347e[6];
        DAT_00009a40_1._6_1_ = s_delfolio_dat_0000347e[7];
        DAT_00009a48 = s_delfolio_dat_0000347e[8];
        DAT_00009a48_1._0_1_ = s_delfolio_dat_0000347e[9];
        DAT_00009a48_1._1_1_ = s_delfolio_dat_0000347e[10];
        DAT_00009a48_1._2_1_ = s_delfolio_dat_0000347e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x258b;
        _memset(&DAT_00009a4c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25a8;
        _memset(&DAT_00009c54,0x20,0x214);
        DAT_00009e68 = s_pinvoice_dat_0000348b[0];
        DAT_00009e68_1._0_1_ = s_pinvoice_dat_0000348b[1];
        DAT_00009e68_1._1_1_ = s_pinvoice_dat_0000348b[2];
        DAT_00009e68_1._2_1_ = s_pinvoice_dat_0000348b[3];
        DAT_00009e68_1._3_1_ = s_pinvoice_dat_0000348b[4];
        DAT_00009e68_1._4_1_ = s_pinvoice_dat_0000348b[5];
        DAT_00009e68_1._5_1_ = s_pinvoice_dat_0000348b[6];
        DAT_00009e68_1._6_1_ = s_pinvoice_dat_0000348b[7];
        DAT_00009e70 = s_pinvoice_dat_0000348b[8];
        DAT_00009e70_1._0_1_ = s_pinvoice_dat_0000348b[9];
        DAT_00009e70_1._1_1_ = s_pinvoice_dat_0000348b[10];
        DAT_00009e70_1._2_1_ = s_pinvoice_dat_0000348b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25e3;
        _memset(&DAT_00009e74,0x20,0x208);
        DAT_0000a07c = s_poisort_wrk_00003498[0];
        DAT_0000a07c_1._0_1_ = s_poisort_wrk_00003498[1];
        DAT_0000a07c_1._1_1_ = s_poisort_wrk_00003498[2];
        DAT_0000a07c_1._2_1_ = s_poisort_wrk_00003498[3];
        DAT_0000a07c_1._3_1_ = s_poisort_wrk_00003498[4];
        DAT_0000a07c_1._4_1_ = s_poisort_wrk_00003498[5];
        DAT_0000a07c_1._5_1_ = s_poisort_wrk_00003498[6];
        DAT_0000a07c_1._6_1_ = s_poisort_wrk_00003498[7];
        DAT_0000a084 = s_poisort_wrk_00003498[8];
        DAT_0000a084_1 = s_poisort_wrk_00003498[9];
        DAT_0000a086 = s_poisort_wrk_00003498[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x262c;
        _memset(&DAT_0000a087,0x20,0x209);
        DAT_0000a290 = s_openitm4_dat_000034a4[0];
        DAT_0000a290_1._0_1_ = s_openitm4_dat_000034a4[1];
        DAT_0000a290_1._1_1_ = s_openitm4_dat_000034a4[2];
        DAT_0000a290_1._2_1_ = s_openitm4_dat_000034a4[3];
        DAT_0000a290_1._3_1_ = s_openitm4_dat_000034a4[4];
        DAT_0000a290_1._4_1_ = s_openitm4_dat_000034a4[5];
        DAT_0000a290_1._5_1_ = s_openitm4_dat_000034a4[6];
        DAT_0000a290_1._6_1_ = s_openitm4_dat_000034a4[7];
        DAT_0000a298 = s_openitm4_dat_000034a4[8];
        DAT_0000a298_1._0_1_ = s_openitm4_dat_000034a4[9];
        DAT_0000a298_1._1_1_ = s_openitm4_dat_000034a4[10];
        DAT_0000a298_1._2_1_ = s_openitm4_dat_000034a4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2667;
        _memset(&DAT_0000a29c,0x20,0x208);
        DAT_0000a4a4 = s_openitm5_dat_000034b1[0];
        DAT_0000a4a4_1._0_1_ = s_openitm5_dat_000034b1[1];
        DAT_0000a4a4_1._1_1_ = s_openitm5_dat_000034b1[2];
        DAT_0000a4a4_1._2_1_ = s_openitm5_dat_000034b1[3];
        DAT_0000a4a4_1._3_1_ = s_openitm5_dat_000034b1[4];
        DAT_0000a4a4_1._4_1_ = s_openitm5_dat_000034b1[5];
        DAT_0000a4a4_1._5_1_ = s_openitm5_dat_000034b1[6];
        DAT_0000a4a4_1._6_1_ = s_openitm5_dat_000034b1[7];
        DAT_0000a4ac = s_openitm5_dat_000034b1[8];
        DAT_0000a4ac_1._0_1_ = s_openitm5_dat_000034b1[9];
        DAT_0000a4ac_1._1_1_ = s_openitm5_dat_000034b1[10];
        DAT_0000a4ac_1._2_1_ = s_openitm5_dat_000034b1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26a2;
        _memset(&DAT_0000a4b0,0x20,0x208);
        DAT_0000a6b8 = s_plautogen_dat_000034be[0];
        DAT_0000a6b8_1._0_1_ = s_plautogen_dat_000034be[1];
        DAT_0000a6b8_1._1_1_ = s_plautogen_dat_000034be[2];
        DAT_0000a6b8_1._2_1_ = s_plautogen_dat_000034be[3];
        DAT_0000a6b8_1._3_1_ = s_plautogen_dat_000034be[4];
        DAT_0000a6b8_1._4_1_ = s_plautogen_dat_000034be[5];
        DAT_0000a6b8_1._5_1_ = s_plautogen_dat_000034be[6];
        DAT_0000a6b8_1._6_1_ = s_plautogen_dat_000034be[7];
        DAT_0000a6c0 = s_plautogen_dat_000034be[8];
        DAT_0000a6c0_1._0_1_ = s_plautogen_dat_000034be[9];
        DAT_0000a6c0_1._1_1_ = s_plautogen_dat_000034be[10];
        DAT_0000a6c0_1._2_1_ = s_plautogen_dat_000034be[0xb];
        DAT_0000a6c4 = s_plautogen_dat_000034be[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26e9;
        _memset(&DAT_0000a6c5,0x20,0x207);
        DAT_0000a8cc = s_bostkitm_dat_000034cc[0];
        DAT_0000a8cc_1._0_1_ = s_bostkitm_dat_000034cc[1];
        DAT_0000a8cc_1._1_1_ = s_bostkitm_dat_000034cc[2];
        DAT_0000a8cc_1._2_1_ = s_bostkitm_dat_000034cc[3];
        DAT_0000a8cc_1._3_1_ = s_bostkitm_dat_000034cc[4];
        DAT_0000a8cc_1._4_1_ = s_bostkitm_dat_000034cc[5];
        DAT_0000a8cc_1._5_1_ = s_bostkitm_dat_000034cc[6];
        DAT_0000a8cc_1._6_1_ = s_bostkitm_dat_000034cc[7];
        DAT_0000a8d4 = s_bostkitm_dat_000034cc[8];
        DAT_0000a8d4_1._0_1_ = s_bostkitm_dat_000034cc[9];
        DAT_0000a8d4_1._1_1_ = s_bostkitm_dat_000034cc[10];
        DAT_0000a8d4_1._2_1_ = s_bostkitm_dat_000034cc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2724;
        _memset(&DAT_0000a8d8,0x20,0x208);
        DAT_0000aae0 = s_pay_dat_000034d9[0];
        DAT_0000aae0_1._0_1_ = s_pay_dat_000034d9[1];
        DAT_0000aae0_1._1_1_ = s_pay_dat_000034d9[2];
        DAT_0000aae0_1._2_1_ = s_pay_dat_000034d9[3];
        DAT_0000aae4 = s_pay_dat_000034d9[4];
        DAT_0000aae4_1 = s_pay_dat_000034d9[5];
        DAT_0000aae6 = s_pay_dat_000034d9[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x276b;
        _memset(&DAT_0000aae7,0x20,0x20d);
        DAT_0000acf4 = s_cheque_dat_000034e1[0];
        DAT_0000acf4_1._0_1_ = s_cheque_dat_000034e1[1];
        DAT_0000acf4_1._1_1_ = s_cheque_dat_000034e1[2];
        DAT_0000acf4_1._2_1_ = s_cheque_dat_000034e1[3];
        DAT_0000acf4_1._3_1_ = s_cheque_dat_000034e1[4];
        DAT_0000acf4_1._4_1_ = s_cheque_dat_000034e1[5];
        DAT_0000acf4_1._5_1_ = s_cheque_dat_000034e1[6];
        DAT_0000acf4_1._6_1_ = s_cheque_dat_000034e1[7];
        DAT_0000acfc = s_cheque_dat_000034e1[8];
        DAT_0000acfc_1 = s_cheque_dat_000034e1[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27a8;
        _memset(&DAT_0000acfe,0x20,0x20a);
        DAT_0000af08 = s_irsacnts_dat_000034ec[0];
        DAT_0000af08_1._0_1_ = s_irsacnts_dat_000034ec[1];
        DAT_0000af08_1._1_1_ = s_irsacnts_dat_000034ec[2];
        DAT_0000af08_1._2_1_ = s_irsacnts_dat_000034ec[3];
        DAT_0000af08_1._3_1_ = s_irsacnts_dat_000034ec[4];
        DAT_0000af08_1._4_1_ = s_irsacnts_dat_000034ec[5];
        DAT_0000af08_1._5_1_ = s_irsacnts_dat_000034ec[6];
        DAT_0000af08_1._6_1_ = s_irsacnts_dat_000034ec[7];
        DAT_0000af10 = s_irsacnts_dat_000034ec[8];
        DAT_0000af10_1._0_1_ = s_irsacnts_dat_000034ec[9];
        DAT_0000af10_1._1_1_ = s_irsacnts_dat_000034ec[10];
        DAT_0000af10_1._2_1_ = s_irsacnts_dat_000034ec[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27e3;
        _memset(&DAT_0000af14,0x20,0x208);
        DAT_0000b11c = s_irsdflt_dat_000034f9[0];
        DAT_0000b11c_1._0_1_ = s_irsdflt_dat_000034f9[1];
        DAT_0000b11c_1._1_1_ = s_irsdflt_dat_000034f9[2];
        DAT_0000b11c_1._2_1_ = s_irsdflt_dat_000034f9[3];
        DAT_0000b11c_1._3_1_ = s_irsdflt_dat_000034f9[4];
        DAT_0000b11c_1._4_1_ = s_irsdflt_dat_000034f9[5];
        DAT_0000b11c_1._5_1_ = s_irsdflt_dat_000034f9[6];
        DAT_0000b11c_1._6_1_ = s_irsdflt_dat_000034f9[7];
        DAT_0000b124 = s_irsdflt_dat_000034f9[8];
        DAT_0000b124_1 = s_irsdflt_dat_000034f9[9];
        DAT_0000b126 = s_irsdflt_dat_000034f9[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x282c;
        _memset(&DAT_0000b127,0x20,0x209);
        DAT_0000b330 = s_irspost_dat_00003505[0];
        DAT_0000b330_1._0_1_ = s_irspost_dat_00003505[1];
        DAT_0000b330_1._1_1_ = s_irspost_dat_00003505[2];
        DAT_0000b330_1._2_1_ = s_irspost_dat_00003505[3];
        DAT_0000b330_1._3_1_ = s_irspost_dat_00003505[4];
        DAT_0000b330_1._4_1_ = s_irspost_dat_00003505[5];
        DAT_0000b330_1._5_1_ = s_irspost_dat_00003505[6];
        DAT_0000b330_1._6_1_ = s_irspost_dat_00003505[7];
        DAT_0000b338 = s_irspost_dat_00003505[8];
        DAT_0000b338_1 = s_irspost_dat_00003505[9];
        DAT_0000b33a = s_irspost_dat_00003505[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2875;
        _memset(&DAT_0000b33b,0x20,0x209);
        DAT_0000b544 = s_irsfinal_dat_00003511[0];
        DAT_0000b544_1._0_1_ = s_irsfinal_dat_00003511[1];
        DAT_0000b544_1._1_1_ = s_irsfinal_dat_00003511[2];
        DAT_0000b544_1._2_1_ = s_irsfinal_dat_00003511[3];
        DAT_0000b544_1._3_1_ = s_irsfinal_dat_00003511[4];
        DAT_0000b544_1._4_1_ = s_irsfinal_dat_00003511[5];
        DAT_0000b544_1._5_1_ = s_irsfinal_dat_00003511[6];
        DAT_0000b544_1._6_1_ = s_irsfinal_dat_00003511[7];
        DAT_0000b54c = s_irsfinal_dat_00003511[8];
        DAT_0000b54c_1._0_1_ = s_irsfinal_dat_00003511[9];
        DAT_0000b54c_1._1_1_ = s_irsfinal_dat_00003511[10];
        DAT_0000b54c_1._2_1_ = s_irsfinal_dat_00003511[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28b0;
        _memset(&DAT_0000b550,0x20,0x208);
        DAT_0000b758 = s_postsort_dat_0000351e[0];
        DAT_0000b758_1._0_1_ = s_postsort_dat_0000351e[1];
        DAT_0000b758_1._1_1_ = s_postsort_dat_0000351e[2];
        DAT_0000b758_1._2_1_ = s_postsort_dat_0000351e[3];
        DAT_0000b758_1._3_1_ = s_postsort_dat_0000351e[4];
        DAT_0000b758_1._4_1_ = s_postsort_dat_0000351e[5];
        DAT_0000b758_1._5_1_ = s_postsort_dat_0000351e[6];
        DAT_0000b758_1._6_1_ = s_postsort_dat_0000351e[7];
        DAT_0000b760 = s_postsort_dat_0000351e[8];
        DAT_0000b760_1._0_1_ = s_postsort_dat_0000351e[9];
        DAT_0000b760_1._1_1_ = s_postsort_dat_0000351e[10];
        DAT_0000b760_1._2_1_ = s_postsort_dat_0000351e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28eb;
        _memset(&DAT_0000b764,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28fe;
        _cob_move(&_c_23,&_valueUNL__f_183);
        DAT_0000b96e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x291b;
        _memset(&_valueUNL__b_185,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2935;
        _memset(&DAT_0000b988,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x294f;
        _memset(&DAT_0000b98b,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2967;
        _memcpy(&_valueUNL__b_193,"SY003 Problem reading value file =       ",0x29);
        DAT_0000b9c9 = s_SYS06_Write_error_on__seq_file_00003555[0];
        DAT_0000b9c9_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003555[1];
        DAT_0000b9c9_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003555[2];
        DAT_0000b9c9_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003555[3];
        DAT_0000b9c9_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003555[4];
        DAT_0000b9c9_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003555[5];
        DAT_0000b9c9_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003555[6];
        DAT_0000b9c9_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003555[7];
        DAT_0000b9d1 = s_SYS06_Write_error_on__seq_file_00003555[8];
        DAT_0000b9d1_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003555[9];
        DAT_0000b9d1_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003555[10];
        DAT_0000b9d1_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003555[0xb];
        DAT_0000b9d1_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003555[0xc];
        DAT_0000b9d1_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003555[0xd];
        DAT_0000b9d1_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003555[0xe];
        DAT_0000b9d1_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003555[0xf];
        DAT_0000b9d9 = s_SYS06_Write_error_on__seq_file_00003555[0x10];
        DAT_0000b9d9_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x11];
        DAT_0000b9d9_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x12];
        DAT_0000b9d9_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x13];
        DAT_0000b9d9_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x14];
        DAT_0000b9d9_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x15];
        DAT_0000b9d9_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x16];
        DAT_0000b9d9_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x17];
        DAT_0000b9e1 = s_SYS06_Write_error_on__seq_file_00003555[0x18];
        DAT_0000b9e1_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x19];
        DAT_0000b9e1_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x1a];
        DAT_0000b9e1_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003555[0x1b];
        DAT_0000b9e5 = s_SYS06_Write_error_on__seq_file_00003555[0x1c];
        DAT_0000b9e5_1 = s_SYS06_Write_error_on__seq_file_00003555[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29c7;
        _memcpy(&DAT_0000b9e7,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000ba0a = s_SY008_Note_message___Hit_return_00003598[0];
        DAT_0000ba0a_1._0_1_ = s_SY008_Note_message___Hit_return_00003598[1];
        DAT_0000ba0a_1._1_1_ = s_SY008_Note_message___Hit_return_00003598[2];
        DAT_0000ba0a_1._2_1_ = s_SY008_Note_message___Hit_return_00003598[3];
        DAT_0000ba0a_1._3_1_ = s_SY008_Note_message___Hit_return_00003598[4];
        DAT_0000ba0a_1._4_1_ = s_SY008_Note_message___Hit_return_00003598[5];
        DAT_0000ba0a_1._5_1_ = s_SY008_Note_message___Hit_return_00003598[6];
        DAT_0000ba0a_1._6_1_ = s_SY008_Note_message___Hit_return_00003598[7];
        DAT_0000ba12 = s_SY008_Note_message___Hit_return_00003598[8];
        DAT_0000ba12_1._0_1_ = s_SY008_Note_message___Hit_return_00003598[9];
        DAT_0000ba12_1._1_1_ = s_SY008_Note_message___Hit_return_00003598[10];
        DAT_0000ba12_1._2_1_ = s_SY008_Note_message___Hit_return_00003598[0xb];
        DAT_0000ba12_1._3_1_ = s_SY008_Note_message___Hit_return_00003598[0xc];
        DAT_0000ba12_1._4_1_ = s_SY008_Note_message___Hit_return_00003598[0xd];
        DAT_0000ba12_1._5_1_ = s_SY008_Note_message___Hit_return_00003598[0xe];
        DAT_0000ba12_1._6_1_ = s_SY008_Note_message___Hit_return_00003598[0xf];
        DAT_0000ba1a = s_SY008_Note_message___Hit_return_00003598[0x10];
        DAT_0000ba1a_1._0_1_ = s_SY008_Note_message___Hit_return_00003598[0x11];
        DAT_0000ba1a_1._1_1_ = s_SY008_Note_message___Hit_return_00003598[0x12];
        DAT_0000ba1a_1._2_1_ = s_SY008_Note_message___Hit_return_00003598[0x13];
        DAT_0000ba1a_1._3_1_ = s_SY008_Note_message___Hit_return_00003598[0x14];
        DAT_0000ba1a_1._4_1_ = s_SY008_Note_message___Hit_return_00003598[0x15];
        DAT_0000ba1a_1._5_1_ = s_SY008_Note_message___Hit_return_00003598[0x16];
        DAT_0000ba1a_1._6_1_ = s_SY008_Note_message___Hit_return_00003598[0x17];
        DAT_0000ba22 = s_SY008_Note_message___Hit_return_00003598[0x18];
        DAT_0000ba22_1._0_1_ = s_SY008_Note_message___Hit_return_00003598[0x19];
        DAT_0000ba22_1._1_1_ = s_SY008_Note_message___Hit_return_00003598[0x1a];
        DAT_0000ba22_1._2_1_ = s_SY008_Note_message___Hit_return_00003598[0x1b];
        DAT_0000ba26 = s_SY008_Note_message___Hit_return_00003598[0x1c];
        DAT_0000ba26_1 = s_SY008_Note_message___Hit_return_00003598[0x1d];
        DAT_0000ba28 = s_SY008_Note_message___Hit_return_00003598[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a36;
        _memcpy(&DAT_0000ba29,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a4c;
        _memset(&_valueUNL__b_199,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a66;
        _cob_file_malloc(&_valueUNL__h_VALUE_FILE,&_valueUNL__k_VALUE_FILE,1,0);
        *_valueUNL__k_VALUE_FILE = &_valueUNL__f_18;
        *(undefined4 *)((long)_valueUNL__k_VALUE_FILE + 0xc) = 0;
        *(undefined4 *)((long)_valueUNL__k_VALUE_FILE + 0x1c) = 0;
        *_valueUNL__h_VALUE_FILE = "value-file";
        _valueUNL__h_VALUE_FILE[1] = &_valueUNL__h_VALUE_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2acc;
        _memset(&_valueUNL__h_VALUE_FILE_status,0x30,2);
        _valueUNL__h_VALUE_FILE[2] = &_valueUNL__f_156;
        _valueUNL__h_VALUE_FILE[3] = &_valueUNL__f_32;
        _valueUNL__h_VALUE_FILE[4] = 0;
        _valueUNL__h_VALUE_FILE[10] = 0x42;
        _valueUNL__h_VALUE_FILE[0xb] = 0x42;
        _valueUNL__h_VALUE_FILE[6] = 0;
        *(undefined1 *)((long)_valueUNL__h_VALUE_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_valueUNL__h_VALUE_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_valueUNL__h_VALUE_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_valueUNL__h_VALUE_FILE + 0x6f) = 0;
        *(undefined1 *)(_valueUNL__h_VALUE_FILE + 0xe) = 0;
        *(undefined1 *)((long)_valueUNL__h_VALUE_FILE + 0x7c) = 0;
        *(undefined1 *)(_valueUNL__h_VALUE_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b8d;
        _cob_file_malloc(&_valueUNL__h_VALUE_FILE_SEQ,0,0);
        *_valueUNL__h_VALUE_FILE_SEQ = "value-File-Seq";
        _valueUNL__h_VALUE_FILE_SEQ[1] = &_valueUNL__h_VALUE_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bc6;
        _memset(&_valueUNL__h_VALUE_FILE_SEQ_status,0x30,2);
        _valueUNL__h_VALUE_FILE_SEQ[2] = &_c_24;
        _valueUNL__h_VALUE_FILE_SEQ[3] = &_valueUNL__f_48;
        _valueUNL__h_VALUE_FILE_SEQ[4] = 0;
        _valueUNL__h_VALUE_FILE_SEQ[10] = 0x42;
        _valueUNL__h_VALUE_FILE_SEQ[0xb] = 0x42;
        _valueUNL__h_VALUE_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_valueUNL__h_VALUE_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_valueUNL__h_VALUE_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_valueUNL__h_VALUE_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_valueUNL__h_VALUE_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_valueUNL__h_VALUE_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_valueUNL__h_VALUE_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_valueUNL__h_VALUE_FILE_SEQ + 0xf) = 1;
        _valueUNL__initialized = 1;
      }
      *(int *)(_valueUNL__module + 0x60) = *(int *)(_valueUNL__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_valueUNL__f_53);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_valueUNL__f_52);
        if ((_valueUNL__b_53 == ' ') || (_valueUNL__b_52 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_valueUNL__f_198,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_valueUNL__f_197,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_valueUNL__f_61,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dbe;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_valueUNL__b_2);
        }
        if ((_valueUNL__b_53 == '\\') || (_valueUNL__b_53 == '/')) {
          _valueUNL__b_51 = _valueUNL__b_53;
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
// Function: _valueUNL_module_init
// Address:  00002dd0
// ========================================

void _valueUNL_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "valueUNL";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:42";
  *(char **)(param_1 + 0x20) = "valueUNL.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dac6;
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
