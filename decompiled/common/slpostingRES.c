// Ghidra decompiled output for: common_slpostingRES.dylib
// Decompiled at: Mon Apr 06 13:53:45 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("slpostingRES.cbl","3.2",0);
  return;
}


// ========================================
// Function: _slpostingRES
// Address:  00000710
// ========================================

void _slpostingRES(void)

{
  _slpostingRES_(0);
  return;
}


// ========================================
// Function: _slpostingRES_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _slpostingRES_(int param_1)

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
        if (_slpostingRES__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d87;
        }
        if ((_slpostingRES__module != 0) && (*(int *)(_slpostingRES__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dbe;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ce1;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_slpostingRES__h_IRS_POST_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d08;
          _cob_close(_slpostingRES__h_IRS_POST_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d1b;
        _cob_file_free(&_slpostingRES__h_IRS_POST_FILE,&_slpostingRES__k_IRS_POST_FILE);
        if (*(char *)((long)_slpostingRES__h_IRS_POST_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d42;
          _cob_close(_slpostingRES__h_IRS_POST_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d52;
        _cob_file_free(&_slpostingRES__h_IRS_POST_FILE_SEQ,0);
        __slpostingRES__call_ACAS__Sysout = 0;
        _slpostingRES__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d73;
        _cob_module_free(&_slpostingRES__module);
        _slpostingRES__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_slpostingRES__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_slpostingRES__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_slpostingRES__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _slpostingRES_module_init(_slpostingRES__module);
        *(undefined8 *)(_slpostingRES__module + 0x38) = 0;
        *(undefined **)(_slpostingRES__module + 0x40) = &_slpostingRES__f_195;
        *(undefined8 *)(_slpostingRES__module + 0x48) = 0;
        *(undefined8 *)(_slpostingRES__module + 0x98) = 0;
        *(undefined8 *)(_slpostingRES__module + 0xa0) = 0;
        *(undefined8 *)(_slpostingRES__module + 0xa8) = 0;
        *(undefined8 *)(_slpostingRES__module + 0xb0) = 0;
        *(undefined8 *)(_slpostingRES__module + 0xc0) = 0;
        *(undefined8 *)(_slpostingRES__module + 0xb8) = 0;
        *(undefined8 *)(_slpostingRES__module + 200) = 0;
        *(undefined8 *)(_slpostingRES__module + 0xd0) = 0;
        *(undefined8 *)(_slpostingRES__module + 0xd8) = 0;
        *(undefined8 *)(_slpostingRES__module + 0xe0) = 0;
        *(undefined8 *)(_slpostingRES__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_slpostingRES__module);
        _slpostingRES__b_2 = 0;
        _slpostingRES__b_45 = s_slpostingRES__3_02_00__00003342[0];
        _slpostingRES__b_45_1._0_1_ = s_slpostingRES__3_02_00__00003342[1];
        _slpostingRES__b_45_1._1_1_ = s_slpostingRES__3_02_00__00003342[2];
        _slpostingRES__b_45_1._2_1_ = s_slpostingRES__3_02_00__00003342[3];
        _slpostingRES__b_45_1._3_1_ = s_slpostingRES__3_02_00__00003342[4];
        _slpostingRES__b_45_1._4_1_ = s_slpostingRES__3_02_00__00003342[5];
        _slpostingRES__b_45_1._5_1_ = s_slpostingRES__3_02_00__00003342[6];
        _slpostingRES__b_45_1._6_1_ = s_slpostingRES__3_02_00__00003342[7];
        DAT_00005528 = s_slpostingRES__3_02_00__00003342[8];
        DAT_00005528_1._0_1_ = s_slpostingRES__3_02_00__00003342[9];
        DAT_00005528_1._1_1_ = s_slpostingRES__3_02_00__00003342[10];
        DAT_00005528_1._2_1_ = s_slpostingRES__3_02_00__00003342[0xb];
        DAT_00005528_1._3_1_ = s_slpostingRES__3_02_00__00003342[0xc];
        DAT_00005528_1._4_1_ = s_slpostingRES__3_02_00__00003342[0xd];
        DAT_00005528_1._5_1_ = s_slpostingRES__3_02_00__00003342[0xe];
        DAT_00005528_1._6_1_ = s_slpostingRES__3_02_00__00003342[0xf];
        DAT_00005530 = s_slpostingRES__3_02_00__00003342[0x10];
        DAT_00005530_1._0_1_ = s_slpostingRES__3_02_00__00003342[0x11];
        DAT_00005530_1._1_1_ = s_slpostingRES__3_02_00__00003342[0x12];
        DAT_00005530_1._2_1_ = s_slpostingRES__3_02_00__00003342[0x13];
        DAT_00005530_1._3_1_ = s_slpostingRES__3_02_00__00003342[0x14];
        DAT_00005530_1._4_1_ = s_slpostingRES__3_02_00__00003342[0x15];
        DAT_00005530_1._5_1_ = s_slpostingRES__3_02_00__00003342[0x16];
        DAT_00005530_1._6_1_ = s_slpostingRES__3_02_00__00003342[0x17];
        _slpostingRES__b_46 = 0;
        _slpostingRES__b_47 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c3a;
        _memset(&_slpostingRES__b_48,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c50;
        _memset(&_slpostingRES__b_49,0x20,500);
        _slpostingRES__b_50 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c6d;
        _memset(&_slpostingRES__b_51,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c83;
        _memset(&_slpostingRES__b_53,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c99;
        _memset(&_slpostingRES__b_54,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cb3;
        _memset(&DAT_00005fa4,0x30,4);
        DAT_00005fa8 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cd0;
        _memset(&_slpostingRES__b_58,0x20,0xa0);
        _slpostingRES__b_59 = 0x31;
        DAT_00006051 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cf8;
        _memset(&DAT_00006052,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d0e;
        _memset(&_slpostingRES__b_65,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d25;
        _memset(&DAT_00006063,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d3f;
        _memset(&DAT_00006067,0x30,2);
        DAT_00006069 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d60;
        _memset(&DAT_0000606a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d7a;
        _memset(&DAT_00006072,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d97;
        _memset(&DAT_0000627f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1db4;
        _memset(&DAT_0000648c,0x20,0x16);
        DAT_000064a2 = 0x20;
        DAT_000064a3 = 0x30;
        DAT_000064a4 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1de6;
        _memset(&DAT_000064a5,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e03;
        _memset(&DAT_000064a8,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e20;
        _memset(&DAT_000064ad,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e3d;
        _memset(&DAT_000066ad,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e5a;
        _memset(&DAT_000066b2,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e77;
        _memset(&DAT_000066f2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e94;
        _memset(&DAT_000067d9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eb1;
        _memset(&DAT_000067db,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ece;
        _memset(&DAT_000067e2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eeb;
        _memset(&DAT_000067ee,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f08;
        _memset(&DAT_000067fa,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f25;
        _memset(&DAT_00006806,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f42;
        _memset(&DAT_00006826,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f5f;
        _memset(&DAT_00006866,0x20,5);
        DAT_0000686b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f83;
        _memset(&DAT_0000686c,0x30,5);
        _slpostingRES__b_136 = s_pretrans_tmp_0000335b[0];
        _slpostingRES__b_136_1._0_1_ = s_pretrans_tmp_0000335b[1];
        _slpostingRES__b_136_1._1_1_ = s_pretrans_tmp_0000335b[2];
        _slpostingRES__b_136_1._2_1_ = s_pretrans_tmp_0000335b[3];
        _slpostingRES__b_136_1._3_1_ = s_pretrans_tmp_0000335b[4];
        _slpostingRES__b_136_1._4_1_ = s_pretrans_tmp_0000335b[5];
        _slpostingRES__b_136_1._5_1_ = s_pretrans_tmp_0000335b[6];
        _slpostingRES__b_136_1._6_1_ = s_pretrans_tmp_0000335b[7];
        DAT_00006888 = s_pretrans_tmp_0000335b[8];
        DAT_00006888_1._0_1_ = s_pretrans_tmp_0000335b[9];
        DAT_00006888_1._1_1_ = s_pretrans_tmp_0000335b[10];
        DAT_00006888_1._2_1_ = s_pretrans_tmp_0000335b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fb7;
        _memset(&DAT_0000688c,0x20,0x208);
        DAT_00006a94 = s_postrans_tmp_00003368[0];
        DAT_00006a94_1._0_1_ = s_postrans_tmp_00003368[1];
        DAT_00006a94_1._1_1_ = s_postrans_tmp_00003368[2];
        DAT_00006a94_1._2_1_ = s_postrans_tmp_00003368[3];
        DAT_00006a94_1._3_1_ = s_postrans_tmp_00003368[4];
        DAT_00006a94_1._4_1_ = s_postrans_tmp_00003368[5];
        DAT_00006a94_1._5_1_ = s_postrans_tmp_00003368[6];
        DAT_00006a94_1._6_1_ = s_postrans_tmp_00003368[7];
        DAT_00006a9c = s_postrans_tmp_00003368[8];
        DAT_00006a9c_1._0_1_ = s_postrans_tmp_00003368[9];
        DAT_00006a9c_1._1_1_ = s_postrans_tmp_00003368[10];
        DAT_00006a9c_1._2_1_ = s_postrans_tmp_00003368[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ff2;
        _memset(&DAT_00006aa0,0x20,0x208);
        DAT_00006ca8 = s_system_dat_00003375[0];
        DAT_00006ca8_1._0_1_ = s_system_dat_00003375[1];
        DAT_00006ca8_1._1_1_ = s_system_dat_00003375[2];
        DAT_00006ca8_1._2_1_ = s_system_dat_00003375[3];
        DAT_00006ca8_1._3_1_ = s_system_dat_00003375[4];
        DAT_00006ca8_1._4_1_ = s_system_dat_00003375[5];
        DAT_00006ca8_1._5_1_ = s_system_dat_00003375[6];
        DAT_00006ca8_1._6_1_ = s_system_dat_00003375[7];
        DAT_00006cb0 = s_system_dat_00003375[8];
        DAT_00006cb0_1 = s_system_dat_00003375[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x202f;
        _memset(&DAT_00006cb2,0x20,0x20a);
        DAT_00006ebc = s_archive_dat_00003380[0];
        DAT_00006ebc_1._0_1_ = s_archive_dat_00003380[1];
        DAT_00006ebc_1._1_1_ = s_archive_dat_00003380[2];
        DAT_00006ebc_1._2_1_ = s_archive_dat_00003380[3];
        DAT_00006ebc_1._3_1_ = s_archive_dat_00003380[4];
        DAT_00006ebc_1._4_1_ = s_archive_dat_00003380[5];
        DAT_00006ebc_1._5_1_ = s_archive_dat_00003380[6];
        DAT_00006ebc_1._6_1_ = s_archive_dat_00003380[7];
        DAT_00006ec4 = s_archive_dat_00003380[8];
        DAT_00006ec4_1 = s_archive_dat_00003380[9];
        DAT_00006ec6 = s_archive_dat_00003380[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2078;
        _memset(&DAT_00006ec7,0x20,0x209);
        DAT_000070d0 = s_final_dat_0000338c[0];
        DAT_000070d0_1._0_1_ = s_final_dat_0000338c[1];
        DAT_000070d0_1._1_1_ = s_final_dat_0000338c[2];
        DAT_000070d0_1._2_1_ = s_final_dat_0000338c[3];
        DAT_000070d0_1._3_1_ = s_final_dat_0000338c[4];
        DAT_000070d0_1._4_1_ = s_final_dat_0000338c[5];
        DAT_000070d0_1._5_1_ = s_final_dat_0000338c[6];
        DAT_000070d0_1._6_1_ = s_final_dat_0000338c[7];
        DAT_000070d8 = s_final_dat_0000338c[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20b3;
        _memset(&DAT_000070d9,0x20,0x20b);
        DAT_000072e4 = s_slautogen_dat_00003396[0];
        DAT_000072e4_1._0_1_ = s_slautogen_dat_00003396[1];
        DAT_000072e4_1._1_1_ = s_slautogen_dat_00003396[2];
        DAT_000072e4_1._2_1_ = s_slautogen_dat_00003396[3];
        DAT_000072e4_1._3_1_ = s_slautogen_dat_00003396[4];
        DAT_000072e4_1._4_1_ = s_slautogen_dat_00003396[5];
        DAT_000072e4_1._5_1_ = s_slautogen_dat_00003396[6];
        DAT_000072e4_1._6_1_ = s_slautogen_dat_00003396[7];
        DAT_000072ec = s_slautogen_dat_00003396[8];
        DAT_000072ec_1._0_1_ = s_slautogen_dat_00003396[9];
        DAT_000072ec_1._1_1_ = s_slautogen_dat_00003396[10];
        DAT_000072ec_1._2_1_ = s_slautogen_dat_00003396[0xb];
        DAT_000072f0 = s_slautogen_dat_00003396[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20fa;
        _memset(&DAT_000072f1,0x20,0x207);
        DAT_000074f8 = s_ledger_dat_000033a4[0];
        DAT_000074f8_1._0_1_ = s_ledger_dat_000033a4[1];
        DAT_000074f8_1._1_1_ = s_ledger_dat_000033a4[2];
        DAT_000074f8_1._2_1_ = s_ledger_dat_000033a4[3];
        DAT_000074f8_1._3_1_ = s_ledger_dat_000033a4[4];
        DAT_000074f8_1._4_1_ = s_ledger_dat_000033a4[5];
        DAT_000074f8_1._5_1_ = s_ledger_dat_000033a4[6];
        DAT_000074f8_1._6_1_ = s_ledger_dat_000033a4[7];
        DAT_00007500 = s_ledger_dat_000033a4[8];
        DAT_00007500_1 = s_ledger_dat_000033a4[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2137;
        _memset(&DAT_00007502,0x20,0x20a);
        DAT_0000770c = s_posting_dat_000033af[0];
        DAT_0000770c_1._0_1_ = s_posting_dat_000033af[1];
        DAT_0000770c_1._1_1_ = s_posting_dat_000033af[2];
        DAT_0000770c_1._2_1_ = s_posting_dat_000033af[3];
        DAT_0000770c_1._3_1_ = s_posting_dat_000033af[4];
        DAT_0000770c_1._4_1_ = s_posting_dat_000033af[5];
        DAT_0000770c_1._5_1_ = s_posting_dat_000033af[6];
        DAT_0000770c_1._6_1_ = s_posting_dat_000033af[7];
        DAT_00007714 = s_posting_dat_000033af[8];
        DAT_00007714_1 = s_posting_dat_000033af[9];
        DAT_00007716 = s_posting_dat_000033af[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2180;
        _memset(&DAT_00007717,0x20,0x209);
        DAT_00007920 = s_batch_dat_000033bb[0];
        DAT_00007920_1._0_1_ = s_batch_dat_000033bb[1];
        DAT_00007920_1._1_1_ = s_batch_dat_000033bb[2];
        DAT_00007920_1._2_1_ = s_batch_dat_000033bb[3];
        DAT_00007920_1._3_1_ = s_batch_dat_000033bb[4];
        DAT_00007920_1._4_1_ = s_batch_dat_000033bb[5];
        DAT_00007920_1._5_1_ = s_batch_dat_000033bb[6];
        DAT_00007920_1._6_1_ = s_batch_dat_000033bb[7];
        DAT_00007928 = s_batch_dat_000033bb[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21bb;
        _memset(&DAT_00007929,0x20,0x20b);
        DAT_00007b34 = s_postings2irs_dat_000033c5[0];
        DAT_00007b34_1._0_1_ = s_postings2irs_dat_000033c5[1];
        DAT_00007b34_1._1_1_ = s_postings2irs_dat_000033c5[2];
        DAT_00007b34_1._2_1_ = s_postings2irs_dat_000033c5[3];
        DAT_00007b34_1._3_1_ = s_postings2irs_dat_000033c5[4];
        DAT_00007b34_1._4_1_ = s_postings2irs_dat_000033c5[5];
        DAT_00007b34_1._5_1_ = s_postings2irs_dat_000033c5[6];
        DAT_00007b34_1._6_1_ = s_postings2irs_dat_000033c5[7];
        DAT_00007b3c = s_postings2irs_dat_000033c5[8];
        DAT_00007b3c_1._0_1_ = s_postings2irs_dat_000033c5[9];
        DAT_00007b3c_1._1_1_ = s_postings2irs_dat_000033c5[10];
        DAT_00007b3c_1._2_1_ = s_postings2irs_dat_000033c5[0xb];
        DAT_00007b3c_1._3_1_ = s_postings2irs_dat_000033c5[0xc];
        DAT_00007b3c_1._4_1_ = s_postings2irs_dat_000033c5[0xd];
        DAT_00007b3c_1._5_1_ = s_postings2irs_dat_000033c5[0xe];
        DAT_00007b3c_1._6_1_ = s_postings2irs_dat_000033c5[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21f8;
        _memset(&DAT_00007b44,0x20,0x204);
        DAT_00007d48 = s_tmp_stock_dat_000033d6[0];
        DAT_00007d48_1._0_1_ = s_tmp_stock_dat_000033d6[1];
        DAT_00007d48_1._1_1_ = s_tmp_stock_dat_000033d6[2];
        DAT_00007d48_1._2_1_ = s_tmp_stock_dat_000033d6[3];
        DAT_00007d48_1._3_1_ = s_tmp_stock_dat_000033d6[4];
        DAT_00007d48_1._4_1_ = s_tmp_stock_dat_000033d6[5];
        DAT_00007d48_1._5_1_ = s_tmp_stock_dat_000033d6[6];
        DAT_00007d48_1._6_1_ = s_tmp_stock_dat_000033d6[7];
        DAT_00007d50 = s_tmp_stock_dat_000033d6[8];
        DAT_00007d50_1._0_1_ = s_tmp_stock_dat_000033d6[9];
        DAT_00007d50_1._1_1_ = s_tmp_stock_dat_000033d6[10];
        DAT_00007d50_1._2_1_ = s_tmp_stock_dat_000033d6[0xb];
        DAT_00007d54 = s_tmp_stock_dat_000033d6[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x223f;
        _memset(&DAT_00007d55,0x20,0x207);
        DAT_00007f5c = s_staudit_dat_000033e4[0];
        DAT_00007f5c_1._0_1_ = s_staudit_dat_000033e4[1];
        DAT_00007f5c_1._1_1_ = s_staudit_dat_000033e4[2];
        DAT_00007f5c_1._2_1_ = s_staudit_dat_000033e4[3];
        DAT_00007f5c_1._3_1_ = s_staudit_dat_000033e4[4];
        DAT_00007f5c_1._4_1_ = s_staudit_dat_000033e4[5];
        DAT_00007f5c_1._5_1_ = s_staudit_dat_000033e4[6];
        DAT_00007f5c_1._6_1_ = s_staudit_dat_000033e4[7];
        DAT_00007f64 = s_staudit_dat_000033e4[8];
        DAT_00007f64_1 = s_staudit_dat_000033e4[9];
        DAT_00007f66 = s_staudit_dat_000033e4[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2288;
        _memset(&DAT_00007f67,0x20,0x209);
        DAT_00008170 = s_stockctl_dat_000033f0[0];
        DAT_00008170_1._0_1_ = s_stockctl_dat_000033f0[1];
        DAT_00008170_1._1_1_ = s_stockctl_dat_000033f0[2];
        DAT_00008170_1._2_1_ = s_stockctl_dat_000033f0[3];
        DAT_00008170_1._3_1_ = s_stockctl_dat_000033f0[4];
        DAT_00008170_1._4_1_ = s_stockctl_dat_000033f0[5];
        DAT_00008170_1._5_1_ = s_stockctl_dat_000033f0[6];
        DAT_00008170_1._6_1_ = s_stockctl_dat_000033f0[7];
        DAT_00008178 = s_stockctl_dat_000033f0[8];
        DAT_00008178_1._0_1_ = s_stockctl_dat_000033f0[9];
        DAT_00008178_1._1_1_ = s_stockctl_dat_000033f0[10];
        DAT_00008178_1._2_1_ = s_stockctl_dat_000033f0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22c3;
        _memset(&DAT_0000817c,0x20,0x208);
        DAT_00008384 = s_salesled_dat_000033fd[0];
        DAT_00008384_1._0_1_ = s_salesled_dat_000033fd[1];
        DAT_00008384_1._1_1_ = s_salesled_dat_000033fd[2];
        DAT_00008384_1._2_1_ = s_salesled_dat_000033fd[3];
        DAT_00008384_1._3_1_ = s_salesled_dat_000033fd[4];
        DAT_00008384_1._4_1_ = s_salesled_dat_000033fd[5];
        DAT_00008384_1._5_1_ = s_salesled_dat_000033fd[6];
        DAT_00008384_1._6_1_ = s_salesled_dat_000033fd[7];
        DAT_0000838c = s_salesled_dat_000033fd[8];
        DAT_0000838c_1._0_1_ = s_salesled_dat_000033fd[9];
        DAT_0000838c_1._1_1_ = s_salesled_dat_000033fd[10];
        DAT_0000838c_1._2_1_ = s_salesled_dat_000033fd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22fe;
        _memset(&DAT_00008390,0x20,0x208);
        DAT_00008598 = s_value_dat_0000340a[0];
        DAT_00008598_1._0_1_ = s_value_dat_0000340a[1];
        DAT_00008598_1._1_1_ = s_value_dat_0000340a[2];
        DAT_00008598_1._2_1_ = s_value_dat_0000340a[3];
        DAT_00008598_1._3_1_ = s_value_dat_0000340a[4];
        DAT_00008598_1._4_1_ = s_value_dat_0000340a[5];
        DAT_00008598_1._5_1_ = s_value_dat_0000340a[6];
        DAT_00008598_1._6_1_ = s_value_dat_0000340a[7];
        DAT_000085a0 = s_value_dat_0000340a[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2339;
        _memset(&DAT_000085a1,0x20,0x20b);
        DAT_000087ac = s_delivery_dat_00003414[0];
        DAT_000087ac_1._0_1_ = s_delivery_dat_00003414[1];
        DAT_000087ac_1._1_1_ = s_delivery_dat_00003414[2];
        DAT_000087ac_1._2_1_ = s_delivery_dat_00003414[3];
        DAT_000087ac_1._3_1_ = s_delivery_dat_00003414[4];
        DAT_000087ac_1._4_1_ = s_delivery_dat_00003414[5];
        DAT_000087ac_1._5_1_ = s_delivery_dat_00003414[6];
        DAT_000087ac_1._6_1_ = s_delivery_dat_00003414[7];
        DAT_000087b4 = s_delivery_dat_00003414[8];
        DAT_000087b4_1._0_1_ = s_delivery_dat_00003414[9];
        DAT_000087b4_1._1_1_ = s_delivery_dat_00003414[10];
        DAT_000087b4_1._2_1_ = s_delivery_dat_00003414[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2374;
        _memset(&DAT_000087b8,0x20,0x208);
        DAT_000089c0 = s_analysis_dat_00003421[0];
        DAT_000089c0_1._0_1_ = s_analysis_dat_00003421[1];
        DAT_000089c0_1._1_1_ = s_analysis_dat_00003421[2];
        DAT_000089c0_1._2_1_ = s_analysis_dat_00003421[3];
        DAT_000089c0_1._3_1_ = s_analysis_dat_00003421[4];
        DAT_000089c0_1._4_1_ = s_analysis_dat_00003421[5];
        DAT_000089c0_1._5_1_ = s_analysis_dat_00003421[6];
        DAT_000089c0_1._6_1_ = s_analysis_dat_00003421[7];
        DAT_000089c8 = s_analysis_dat_00003421[8];
        DAT_000089c8_1._0_1_ = s_analysis_dat_00003421[9];
        DAT_000089c8_1._1_1_ = s_analysis_dat_00003421[10];
        DAT_000089c8_1._2_1_ = s_analysis_dat_00003421[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23af;
        _memset(&DAT_000089cc,0x20,0x208);
        DAT_00008bd4 = s_invoice_dat_0000342e[0];
        DAT_00008bd4_1._0_1_ = s_invoice_dat_0000342e[1];
        DAT_00008bd4_1._1_1_ = s_invoice_dat_0000342e[2];
        DAT_00008bd4_1._2_1_ = s_invoice_dat_0000342e[3];
        DAT_00008bd4_1._3_1_ = s_invoice_dat_0000342e[4];
        DAT_00008bd4_1._4_1_ = s_invoice_dat_0000342e[5];
        DAT_00008bd4_1._5_1_ = s_invoice_dat_0000342e[6];
        DAT_00008bd4_1._6_1_ = s_invoice_dat_0000342e[7];
        DAT_00008bdc = s_invoice_dat_0000342e[8];
        DAT_00008bdc_1 = s_invoice_dat_0000342e[9];
        DAT_00008bde = s_invoice_dat_0000342e[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23f8;
        _memset(&DAT_00008bdf,0x20,0x209);
        DAT_00008de8 = s_delinvno_dat_0000343a[0];
        DAT_00008de8_1._0_1_ = s_delinvno_dat_0000343a[1];
        DAT_00008de8_1._1_1_ = s_delinvno_dat_0000343a[2];
        DAT_00008de8_1._2_1_ = s_delinvno_dat_0000343a[3];
        DAT_00008de8_1._3_1_ = s_delinvno_dat_0000343a[4];
        DAT_00008de8_1._4_1_ = s_delinvno_dat_0000343a[5];
        DAT_00008de8_1._5_1_ = s_delinvno_dat_0000343a[6];
        DAT_00008de8_1._6_1_ = s_delinvno_dat_0000343a[7];
        DAT_00008df0 = s_delinvno_dat_0000343a[8];
        DAT_00008df0_1._0_1_ = s_delinvno_dat_0000343a[9];
        DAT_00008df0_1._1_1_ = s_delinvno_dat_0000343a[10];
        DAT_00008df0_1._2_1_ = s_delinvno_dat_0000343a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2433;
        _memset(&DAT_00008df4,0x20,0x208);
        DAT_00008ffc = s_openitm2_dat_00003447[0];
        DAT_00008ffc_1._0_1_ = s_openitm2_dat_00003447[1];
        DAT_00008ffc_1._1_1_ = s_openitm2_dat_00003447[2];
        DAT_00008ffc_1._2_1_ = s_openitm2_dat_00003447[3];
        DAT_00008ffc_1._3_1_ = s_openitm2_dat_00003447[4];
        DAT_00008ffc_1._4_1_ = s_openitm2_dat_00003447[5];
        DAT_00008ffc_1._5_1_ = s_openitm2_dat_00003447[6];
        DAT_00008ffc_1._6_1_ = s_openitm2_dat_00003447[7];
        DAT_00009004 = s_openitm2_dat_00003447[8];
        DAT_00009004_1._0_1_ = s_openitm2_dat_00003447[9];
        DAT_00009004_1._1_1_ = s_openitm2_dat_00003447[10];
        DAT_00009004_1._2_1_ = s_openitm2_dat_00003447[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x246e;
        _memset(&DAT_00009008,0x20,0x208);
        DAT_00009210 = s_openitm3_dat_00003454[0];
        DAT_00009210_1._0_1_ = s_openitm3_dat_00003454[1];
        DAT_00009210_1._1_1_ = s_openitm3_dat_00003454[2];
        DAT_00009210_1._2_1_ = s_openitm3_dat_00003454[3];
        DAT_00009210_1._3_1_ = s_openitm3_dat_00003454[4];
        DAT_00009210_1._4_1_ = s_openitm3_dat_00003454[5];
        DAT_00009210_1._5_1_ = s_openitm3_dat_00003454[6];
        DAT_00009210_1._6_1_ = s_openitm3_dat_00003454[7];
        DAT_00009218 = s_openitm3_dat_00003454[8];
        DAT_00009218_1._0_1_ = s_openitm3_dat_00003454[9];
        DAT_00009218_1._1_1_ = s_openitm3_dat_00003454[10];
        DAT_00009218_1._2_1_ = s_openitm3_dat_00003454[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24a9;
        _memset(&DAT_0000921c,0x20,0x208);
        DAT_00009424 = s_oisort_wrk_00003461[0];
        DAT_00009424_1._0_1_ = s_oisort_wrk_00003461[1];
        DAT_00009424_1._1_1_ = s_oisort_wrk_00003461[2];
        DAT_00009424_1._2_1_ = s_oisort_wrk_00003461[3];
        DAT_00009424_1._3_1_ = s_oisort_wrk_00003461[4];
        DAT_00009424_1._4_1_ = s_oisort_wrk_00003461[5];
        DAT_00009424_1._5_1_ = s_oisort_wrk_00003461[6];
        DAT_00009424_1._6_1_ = s_oisort_wrk_00003461[7];
        DAT_0000942c = s_oisort_wrk_00003461[8];
        DAT_0000942c_1 = s_oisort_wrk_00003461[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24e6;
        _memset(&DAT_0000942e,0x20,0x20a);
        DAT_00009638 = s_work_tmp_0000346c[0];
        DAT_00009638_1._0_1_ = s_work_tmp_0000346c[1];
        DAT_00009638_1._1_1_ = s_work_tmp_0000346c[2];
        DAT_00009638_1._2_1_ = s_work_tmp_0000346c[3];
        DAT_00009638_1._3_1_ = s_work_tmp_0000346c[4];
        DAT_00009638_1._4_1_ = s_work_tmp_0000346c[5];
        DAT_00009638_1._5_1_ = s_work_tmp_0000346c[6];
        DAT_00009638_1._6_1_ = s_work_tmp_0000346c[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2515;
        _memset(&DAT_00009640,0x20,0x20c);
        DAT_0000984c = s_purchled_dat_00003475[0];
        DAT_0000984c_1._0_1_ = s_purchled_dat_00003475[1];
        DAT_0000984c_1._1_1_ = s_purchled_dat_00003475[2];
        DAT_0000984c_1._2_1_ = s_purchled_dat_00003475[3];
        DAT_0000984c_1._3_1_ = s_purchled_dat_00003475[4];
        DAT_0000984c_1._4_1_ = s_purchled_dat_00003475[5];
        DAT_0000984c_1._5_1_ = s_purchled_dat_00003475[6];
        DAT_0000984c_1._6_1_ = s_purchled_dat_00003475[7];
        DAT_00009854 = s_purchled_dat_00003475[8];
        DAT_00009854_1._0_1_ = s_purchled_dat_00003475[9];
        DAT_00009854_1._1_1_ = s_purchled_dat_00003475[10];
        DAT_00009854_1._2_1_ = s_purchled_dat_00003475[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2550;
        _memset(&DAT_00009858,0x20,0x208);
        DAT_00009a60 = s_delfolio_dat_00003482[0];
        DAT_00009a60_1._0_1_ = s_delfolio_dat_00003482[1];
        DAT_00009a60_1._1_1_ = s_delfolio_dat_00003482[2];
        DAT_00009a60_1._2_1_ = s_delfolio_dat_00003482[3];
        DAT_00009a60_1._3_1_ = s_delfolio_dat_00003482[4];
        DAT_00009a60_1._4_1_ = s_delfolio_dat_00003482[5];
        DAT_00009a60_1._5_1_ = s_delfolio_dat_00003482[6];
        DAT_00009a60_1._6_1_ = s_delfolio_dat_00003482[7];
        DAT_00009a68 = s_delfolio_dat_00003482[8];
        DAT_00009a68_1._0_1_ = s_delfolio_dat_00003482[9];
        DAT_00009a68_1._1_1_ = s_delfolio_dat_00003482[10];
        DAT_00009a68_1._2_1_ = s_delfolio_dat_00003482[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x258b;
        _memset(&DAT_00009a6c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25a8;
        _memset(&DAT_00009c74,0x20,0x214);
        DAT_00009e88 = s_pinvoice_dat_0000348f[0];
        DAT_00009e88_1._0_1_ = s_pinvoice_dat_0000348f[1];
        DAT_00009e88_1._1_1_ = s_pinvoice_dat_0000348f[2];
        DAT_00009e88_1._2_1_ = s_pinvoice_dat_0000348f[3];
        DAT_00009e88_1._3_1_ = s_pinvoice_dat_0000348f[4];
        DAT_00009e88_1._4_1_ = s_pinvoice_dat_0000348f[5];
        DAT_00009e88_1._5_1_ = s_pinvoice_dat_0000348f[6];
        DAT_00009e88_1._6_1_ = s_pinvoice_dat_0000348f[7];
        DAT_00009e90 = s_pinvoice_dat_0000348f[8];
        DAT_00009e90_1._0_1_ = s_pinvoice_dat_0000348f[9];
        DAT_00009e90_1._1_1_ = s_pinvoice_dat_0000348f[10];
        DAT_00009e90_1._2_1_ = s_pinvoice_dat_0000348f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25e3;
        _memset(&DAT_00009e94,0x20,0x208);
        DAT_0000a09c = s_poisort_wrk_0000349c[0];
        DAT_0000a09c_1._0_1_ = s_poisort_wrk_0000349c[1];
        DAT_0000a09c_1._1_1_ = s_poisort_wrk_0000349c[2];
        DAT_0000a09c_1._2_1_ = s_poisort_wrk_0000349c[3];
        DAT_0000a09c_1._3_1_ = s_poisort_wrk_0000349c[4];
        DAT_0000a09c_1._4_1_ = s_poisort_wrk_0000349c[5];
        DAT_0000a09c_1._5_1_ = s_poisort_wrk_0000349c[6];
        DAT_0000a09c_1._6_1_ = s_poisort_wrk_0000349c[7];
        DAT_0000a0a4 = s_poisort_wrk_0000349c[8];
        DAT_0000a0a4_1 = s_poisort_wrk_0000349c[9];
        DAT_0000a0a6 = s_poisort_wrk_0000349c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x262c;
        _memset(&DAT_0000a0a7,0x20,0x209);
        DAT_0000a2b0 = s_openitm4_dat_000034a8[0];
        DAT_0000a2b0_1._0_1_ = s_openitm4_dat_000034a8[1];
        DAT_0000a2b0_1._1_1_ = s_openitm4_dat_000034a8[2];
        DAT_0000a2b0_1._2_1_ = s_openitm4_dat_000034a8[3];
        DAT_0000a2b0_1._3_1_ = s_openitm4_dat_000034a8[4];
        DAT_0000a2b0_1._4_1_ = s_openitm4_dat_000034a8[5];
        DAT_0000a2b0_1._5_1_ = s_openitm4_dat_000034a8[6];
        DAT_0000a2b0_1._6_1_ = s_openitm4_dat_000034a8[7];
        DAT_0000a2b8 = s_openitm4_dat_000034a8[8];
        DAT_0000a2b8_1._0_1_ = s_openitm4_dat_000034a8[9];
        DAT_0000a2b8_1._1_1_ = s_openitm4_dat_000034a8[10];
        DAT_0000a2b8_1._2_1_ = s_openitm4_dat_000034a8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2667;
        _memset(&DAT_0000a2bc,0x20,0x208);
        DAT_0000a4c4 = s_openitm5_dat_000034b5[0];
        DAT_0000a4c4_1._0_1_ = s_openitm5_dat_000034b5[1];
        DAT_0000a4c4_1._1_1_ = s_openitm5_dat_000034b5[2];
        DAT_0000a4c4_1._2_1_ = s_openitm5_dat_000034b5[3];
        DAT_0000a4c4_1._3_1_ = s_openitm5_dat_000034b5[4];
        DAT_0000a4c4_1._4_1_ = s_openitm5_dat_000034b5[5];
        DAT_0000a4c4_1._5_1_ = s_openitm5_dat_000034b5[6];
        DAT_0000a4c4_1._6_1_ = s_openitm5_dat_000034b5[7];
        DAT_0000a4cc = s_openitm5_dat_000034b5[8];
        DAT_0000a4cc_1._0_1_ = s_openitm5_dat_000034b5[9];
        DAT_0000a4cc_1._1_1_ = s_openitm5_dat_000034b5[10];
        DAT_0000a4cc_1._2_1_ = s_openitm5_dat_000034b5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26a2;
        _memset(&DAT_0000a4d0,0x20,0x208);
        DAT_0000a6d8 = s_plautogen_dat_000034c2[0];
        DAT_0000a6d8_1._0_1_ = s_plautogen_dat_000034c2[1];
        DAT_0000a6d8_1._1_1_ = s_plautogen_dat_000034c2[2];
        DAT_0000a6d8_1._2_1_ = s_plautogen_dat_000034c2[3];
        DAT_0000a6d8_1._3_1_ = s_plautogen_dat_000034c2[4];
        DAT_0000a6d8_1._4_1_ = s_plautogen_dat_000034c2[5];
        DAT_0000a6d8_1._5_1_ = s_plautogen_dat_000034c2[6];
        DAT_0000a6d8_1._6_1_ = s_plautogen_dat_000034c2[7];
        DAT_0000a6e0 = s_plautogen_dat_000034c2[8];
        DAT_0000a6e0_1._0_1_ = s_plautogen_dat_000034c2[9];
        DAT_0000a6e0_1._1_1_ = s_plautogen_dat_000034c2[10];
        DAT_0000a6e0_1._2_1_ = s_plautogen_dat_000034c2[0xb];
        DAT_0000a6e4 = s_plautogen_dat_000034c2[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26e9;
        _memset(&DAT_0000a6e5,0x20,0x207);
        DAT_0000a8ec = s_bostkitm_dat_000034d0[0];
        DAT_0000a8ec_1._0_1_ = s_bostkitm_dat_000034d0[1];
        DAT_0000a8ec_1._1_1_ = s_bostkitm_dat_000034d0[2];
        DAT_0000a8ec_1._2_1_ = s_bostkitm_dat_000034d0[3];
        DAT_0000a8ec_1._3_1_ = s_bostkitm_dat_000034d0[4];
        DAT_0000a8ec_1._4_1_ = s_bostkitm_dat_000034d0[5];
        DAT_0000a8ec_1._5_1_ = s_bostkitm_dat_000034d0[6];
        DAT_0000a8ec_1._6_1_ = s_bostkitm_dat_000034d0[7];
        DAT_0000a8f4 = s_bostkitm_dat_000034d0[8];
        DAT_0000a8f4_1._0_1_ = s_bostkitm_dat_000034d0[9];
        DAT_0000a8f4_1._1_1_ = s_bostkitm_dat_000034d0[10];
        DAT_0000a8f4_1._2_1_ = s_bostkitm_dat_000034d0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2724;
        _memset(&DAT_0000a8f8,0x20,0x208);
        DAT_0000ab00 = s_pay_dat_000034dd[0];
        DAT_0000ab00_1._0_1_ = s_pay_dat_000034dd[1];
        DAT_0000ab00_1._1_1_ = s_pay_dat_000034dd[2];
        DAT_0000ab00_1._2_1_ = s_pay_dat_000034dd[3];
        DAT_0000ab04 = s_pay_dat_000034dd[4];
        DAT_0000ab04_1 = s_pay_dat_000034dd[5];
        DAT_0000ab06 = s_pay_dat_000034dd[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x276b;
        _memset(&DAT_0000ab07,0x20,0x20d);
        DAT_0000ad14 = s_cheque_dat_000034e5[0];
        DAT_0000ad14_1._0_1_ = s_cheque_dat_000034e5[1];
        DAT_0000ad14_1._1_1_ = s_cheque_dat_000034e5[2];
        DAT_0000ad14_1._2_1_ = s_cheque_dat_000034e5[3];
        DAT_0000ad14_1._3_1_ = s_cheque_dat_000034e5[4];
        DAT_0000ad14_1._4_1_ = s_cheque_dat_000034e5[5];
        DAT_0000ad14_1._5_1_ = s_cheque_dat_000034e5[6];
        DAT_0000ad14_1._6_1_ = s_cheque_dat_000034e5[7];
        DAT_0000ad1c = s_cheque_dat_000034e5[8];
        DAT_0000ad1c_1 = s_cheque_dat_000034e5[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27a8;
        _memset(&DAT_0000ad1e,0x20,0x20a);
        DAT_0000af28 = s_irsacnts_dat_000034f0[0];
        DAT_0000af28_1._0_1_ = s_irsacnts_dat_000034f0[1];
        DAT_0000af28_1._1_1_ = s_irsacnts_dat_000034f0[2];
        DAT_0000af28_1._2_1_ = s_irsacnts_dat_000034f0[3];
        DAT_0000af28_1._3_1_ = s_irsacnts_dat_000034f0[4];
        DAT_0000af28_1._4_1_ = s_irsacnts_dat_000034f0[5];
        DAT_0000af28_1._5_1_ = s_irsacnts_dat_000034f0[6];
        DAT_0000af28_1._6_1_ = s_irsacnts_dat_000034f0[7];
        DAT_0000af30 = s_irsacnts_dat_000034f0[8];
        DAT_0000af30_1._0_1_ = s_irsacnts_dat_000034f0[9];
        DAT_0000af30_1._1_1_ = s_irsacnts_dat_000034f0[10];
        DAT_0000af30_1._2_1_ = s_irsacnts_dat_000034f0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27e3;
        _memset(&DAT_0000af34,0x20,0x208);
        DAT_0000b13c = s_irsdflt_dat_000034fd[0];
        DAT_0000b13c_1._0_1_ = s_irsdflt_dat_000034fd[1];
        DAT_0000b13c_1._1_1_ = s_irsdflt_dat_000034fd[2];
        DAT_0000b13c_1._2_1_ = s_irsdflt_dat_000034fd[3];
        DAT_0000b13c_1._3_1_ = s_irsdflt_dat_000034fd[4];
        DAT_0000b13c_1._4_1_ = s_irsdflt_dat_000034fd[5];
        DAT_0000b13c_1._5_1_ = s_irsdflt_dat_000034fd[6];
        DAT_0000b13c_1._6_1_ = s_irsdflt_dat_000034fd[7];
        DAT_0000b144 = s_irsdflt_dat_000034fd[8];
        DAT_0000b144_1 = s_irsdflt_dat_000034fd[9];
        DAT_0000b146 = s_irsdflt_dat_000034fd[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x282c;
        _memset(&DAT_0000b147,0x20,0x209);
        DAT_0000b350 = s_irspost_dat_00003509[0];
        DAT_0000b350_1._0_1_ = s_irspost_dat_00003509[1];
        DAT_0000b350_1._1_1_ = s_irspost_dat_00003509[2];
        DAT_0000b350_1._2_1_ = s_irspost_dat_00003509[3];
        DAT_0000b350_1._3_1_ = s_irspost_dat_00003509[4];
        DAT_0000b350_1._4_1_ = s_irspost_dat_00003509[5];
        DAT_0000b350_1._5_1_ = s_irspost_dat_00003509[6];
        DAT_0000b350_1._6_1_ = s_irspost_dat_00003509[7];
        DAT_0000b358 = s_irspost_dat_00003509[8];
        DAT_0000b358_1 = s_irspost_dat_00003509[9];
        DAT_0000b35a = s_irspost_dat_00003509[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2875;
        _memset(&DAT_0000b35b,0x20,0x209);
        DAT_0000b564 = s_irsfinal_dat_00003515[0];
        DAT_0000b564_1._0_1_ = s_irsfinal_dat_00003515[1];
        DAT_0000b564_1._1_1_ = s_irsfinal_dat_00003515[2];
        DAT_0000b564_1._2_1_ = s_irsfinal_dat_00003515[3];
        DAT_0000b564_1._3_1_ = s_irsfinal_dat_00003515[4];
        DAT_0000b564_1._4_1_ = s_irsfinal_dat_00003515[5];
        DAT_0000b564_1._5_1_ = s_irsfinal_dat_00003515[6];
        DAT_0000b564_1._6_1_ = s_irsfinal_dat_00003515[7];
        DAT_0000b56c = s_irsfinal_dat_00003515[8];
        DAT_0000b56c_1._0_1_ = s_irsfinal_dat_00003515[9];
        DAT_0000b56c_1._1_1_ = s_irsfinal_dat_00003515[10];
        DAT_0000b56c_1._2_1_ = s_irsfinal_dat_00003515[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28b0;
        _memset(&DAT_0000b570,0x20,0x208);
        DAT_0000b778 = s_postsort_dat_00003522[0];
        DAT_0000b778_1._0_1_ = s_postsort_dat_00003522[1];
        DAT_0000b778_1._1_1_ = s_postsort_dat_00003522[2];
        DAT_0000b778_1._2_1_ = s_postsort_dat_00003522[3];
        DAT_0000b778_1._3_1_ = s_postsort_dat_00003522[4];
        DAT_0000b778_1._4_1_ = s_postsort_dat_00003522[5];
        DAT_0000b778_1._5_1_ = s_postsort_dat_00003522[6];
        DAT_0000b778_1._6_1_ = s_postsort_dat_00003522[7];
        DAT_0000b780 = s_postsort_dat_00003522[8];
        DAT_0000b780_1._0_1_ = s_postsort_dat_00003522[9];
        DAT_0000b780_1._1_1_ = s_postsort_dat_00003522[10];
        DAT_0000b780_1._2_1_ = s_postsort_dat_00003522[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28eb;
        _memset(&DAT_0000b784,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28fe;
        _cob_move(&_c_23,&_slpostingRES__f_179);
        DAT_0000b98e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x291b;
        _memset(&_slpostingRES__b_181,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2935;
        _memset(&DAT_0000b9a8,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x294f;
        _memset(&DAT_0000b9ab,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2967;
        _memcpy(&_slpostingRES__b_189,"SY003 Problem reading slposting file =   ",0x29);
        DAT_0000b9e9 = s_SYS06_Write_error_on__seq_file_00003559[0];
        DAT_0000b9e9_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003559[1];
        DAT_0000b9e9_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003559[2];
        DAT_0000b9e9_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003559[3];
        DAT_0000b9e9_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003559[4];
        DAT_0000b9e9_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003559[5];
        DAT_0000b9e9_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003559[6];
        DAT_0000b9e9_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003559[7];
        DAT_0000b9f1 = s_SYS06_Write_error_on__seq_file_00003559[8];
        DAT_0000b9f1_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003559[9];
        DAT_0000b9f1_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003559[10];
        DAT_0000b9f1_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003559[0xb];
        DAT_0000b9f1_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003559[0xc];
        DAT_0000b9f1_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003559[0xd];
        DAT_0000b9f1_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003559[0xe];
        DAT_0000b9f1_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003559[0xf];
        DAT_0000b9f9 = s_SYS06_Write_error_on__seq_file_00003559[0x10];
        DAT_0000b9f9_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x11];
        DAT_0000b9f9_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x12];
        DAT_0000b9f9_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x13];
        DAT_0000b9f9_1._3_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x14];
        DAT_0000b9f9_1._4_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x15];
        DAT_0000b9f9_1._5_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x16];
        DAT_0000b9f9_1._6_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x17];
        DAT_0000ba01 = s_SYS06_Write_error_on__seq_file_00003559[0x18];
        DAT_0000ba01_1._0_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x19];
        DAT_0000ba01_1._1_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x1a];
        DAT_0000ba01_1._2_1_ = s_SYS06_Write_error_on__seq_file_00003559[0x1b];
        DAT_0000ba05 = s_SYS06_Write_error_on__seq_file_00003559[0x1c];
        DAT_0000ba05_1 = s_SYS06_Write_error_on__seq_file_00003559[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29c7;
        _memcpy(&DAT_0000ba07,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000ba2a = s_SY008_Note_message___Hit_return_0000359c[0];
        DAT_0000ba2a_1._0_1_ = s_SY008_Note_message___Hit_return_0000359c[1];
        DAT_0000ba2a_1._1_1_ = s_SY008_Note_message___Hit_return_0000359c[2];
        DAT_0000ba2a_1._2_1_ = s_SY008_Note_message___Hit_return_0000359c[3];
        DAT_0000ba2a_1._3_1_ = s_SY008_Note_message___Hit_return_0000359c[4];
        DAT_0000ba2a_1._4_1_ = s_SY008_Note_message___Hit_return_0000359c[5];
        DAT_0000ba2a_1._5_1_ = s_SY008_Note_message___Hit_return_0000359c[6];
        DAT_0000ba2a_1._6_1_ = s_SY008_Note_message___Hit_return_0000359c[7];
        DAT_0000ba32 = s_SY008_Note_message___Hit_return_0000359c[8];
        DAT_0000ba32_1._0_1_ = s_SY008_Note_message___Hit_return_0000359c[9];
        DAT_0000ba32_1._1_1_ = s_SY008_Note_message___Hit_return_0000359c[10];
        DAT_0000ba32_1._2_1_ = s_SY008_Note_message___Hit_return_0000359c[0xb];
        DAT_0000ba32_1._3_1_ = s_SY008_Note_message___Hit_return_0000359c[0xc];
        DAT_0000ba32_1._4_1_ = s_SY008_Note_message___Hit_return_0000359c[0xd];
        DAT_0000ba32_1._5_1_ = s_SY008_Note_message___Hit_return_0000359c[0xe];
        DAT_0000ba32_1._6_1_ = s_SY008_Note_message___Hit_return_0000359c[0xf];
        DAT_0000ba3a = s_SY008_Note_message___Hit_return_0000359c[0x10];
        DAT_0000ba3a_1._0_1_ = s_SY008_Note_message___Hit_return_0000359c[0x11];
        DAT_0000ba3a_1._1_1_ = s_SY008_Note_message___Hit_return_0000359c[0x12];
        DAT_0000ba3a_1._2_1_ = s_SY008_Note_message___Hit_return_0000359c[0x13];
        DAT_0000ba3a_1._3_1_ = s_SY008_Note_message___Hit_return_0000359c[0x14];
        DAT_0000ba3a_1._4_1_ = s_SY008_Note_message___Hit_return_0000359c[0x15];
        DAT_0000ba3a_1._5_1_ = s_SY008_Note_message___Hit_return_0000359c[0x16];
        DAT_0000ba3a_1._6_1_ = s_SY008_Note_message___Hit_return_0000359c[0x17];
        DAT_0000ba42 = s_SY008_Note_message___Hit_return_0000359c[0x18];
        DAT_0000ba42_1._0_1_ = s_SY008_Note_message___Hit_return_0000359c[0x19];
        DAT_0000ba42_1._1_1_ = s_SY008_Note_message___Hit_return_0000359c[0x1a];
        DAT_0000ba42_1._2_1_ = s_SY008_Note_message___Hit_return_0000359c[0x1b];
        DAT_0000ba46 = s_SY008_Note_message___Hit_return_0000359c[0x1c];
        DAT_0000ba46_1 = s_SY008_Note_message___Hit_return_0000359c[0x1d];
        DAT_0000ba48 = s_SY008_Note_message___Hit_return_0000359c[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a36;
        _memcpy(&DAT_0000ba49,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a4c;
        _memset(&_slpostingRES__b_195,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a66;
        _cob_file_malloc(&_slpostingRES__h_IRS_POST_FILE,&_slpostingRES__k_IRS_POST_FILE,1,0);
        *_slpostingRES__k_IRS_POST_FILE = &_slpostingRES__f_18;
        *(undefined4 *)((long)_slpostingRES__k_IRS_POST_FILE + 0xc) = 0;
        *(undefined4 *)((long)_slpostingRES__k_IRS_POST_FILE + 0x1c) = 0;
        *_slpostingRES__h_IRS_POST_FILE = "irs-post-file";
        _slpostingRES__h_IRS_POST_FILE[1] = &_slpostingRES__h_IRS_POST_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2acc;
        _memset(&_slpostingRES__h_IRS_POST_FILE_status,0x30,2);
        _slpostingRES__h_IRS_POST_FILE[2] = &_slpostingRES__f_147;
        _slpostingRES__h_IRS_POST_FILE[3] = &_slpostingRES__f_30;
        _slpostingRES__h_IRS_POST_FILE[4] = 0;
        _slpostingRES__h_IRS_POST_FILE[10] = 0x54;
        _slpostingRES__h_IRS_POST_FILE[0xb] = 0x54;
        _slpostingRES__h_IRS_POST_FILE[6] = 0;
        *(undefined1 *)((long)_slpostingRES__h_IRS_POST_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_slpostingRES__h_IRS_POST_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_slpostingRES__h_IRS_POST_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_slpostingRES__h_IRS_POST_FILE + 0x6f) = 0;
        *(undefined1 *)(_slpostingRES__h_IRS_POST_FILE + 0xe) = 1;
        *(undefined1 *)((long)_slpostingRES__h_IRS_POST_FILE + 0x7c) = 0;
        *(undefined1 *)(_slpostingRES__h_IRS_POST_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b8d;
        _cob_file_malloc(&_slpostingRES__h_IRS_POST_FILE_SEQ,0,0);
        *_slpostingRES__h_IRS_POST_FILE_SEQ = "IRS-Post-File-Seq";
        _slpostingRES__h_IRS_POST_FILE_SEQ[1] = &_slpostingRES__h_IRS_POST_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bc6;
        _memset(&_slpostingRES__h_IRS_POST_FILE_SEQ_status,0x30,2);
        _slpostingRES__h_IRS_POST_FILE_SEQ[2] = &_c_24;
        _slpostingRES__h_IRS_POST_FILE_SEQ[3] = &_slpostingRES__f_44;
        _slpostingRES__h_IRS_POST_FILE_SEQ[4] = 0;
        _slpostingRES__h_IRS_POST_FILE_SEQ[10] = 0x54;
        _slpostingRES__h_IRS_POST_FILE_SEQ[0xb] = 0x54;
        _slpostingRES__h_IRS_POST_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_slpostingRES__h_IRS_POST_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_slpostingRES__h_IRS_POST_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_slpostingRES__h_IRS_POST_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_slpostingRES__h_IRS_POST_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_slpostingRES__h_IRS_POST_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_slpostingRES__h_IRS_POST_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_slpostingRES__h_IRS_POST_FILE_SEQ + 0xf) = 1;
        _slpostingRES__initialized = 1;
      }
      *(int *)(_slpostingRES__module + 0x60) = *(int *)(_slpostingRES__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_slpostingRES__f_49);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_slpostingRES__f_48);
        if ((_slpostingRES__b_49 == ' ') || (_slpostingRES__b_48 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_slpostingRES__f_194,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_slpostingRES__f_193,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_slpostingRES__f_57,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dbe;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_slpostingRES__b_2);
        }
        if ((_slpostingRES__b_49 == '\\') || (_slpostingRES__b_49 == '/')) {
          _slpostingRES__b_47 = _slpostingRES__b_49;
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
// Function: _slpostingRES_module_init
// Address:  00002dd0
// ========================================

void _slpostingRES_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "slpostingRES";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:34";
  *(char **)(param_1 + 0x20) = "slpostingRES.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dabe;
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
