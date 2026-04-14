// Ghidra decompiled output for: common_sldelinvnosRES.dylib
// Decompiled at: Mon Apr 06 13:47:23 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("sldelinvnosRES.cbl","3.2",0);
  return;
}


// ========================================
// Function: _sldelinvnosRES
// Address:  00000710
// ========================================

void _sldelinvnosRES(void)

{
  _sldelinvnosRES_(0);
  return;
}


// ========================================
// Function: _sldelinvnosRES_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _sldelinvnosRES_(int param_1)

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
        if (_sldelinvnosRES__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002da5;
        }
        if ((_sldelinvnosRES__module != 0) && (*(int *)(_sldelinvnosRES__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002ddc;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2cff;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_sldelinvnosRES__h_DEL_INV_NOS_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d26;
          _cob_close(_sldelinvnosRES__h_DEL_INV_NOS_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d39;
        _cob_file_free(&_sldelinvnosRES__h_DEL_INV_NOS_FILE,&_sldelinvnosRES__k_DEL_INV_NOS_FILE);
        if (*(char *)((long)_sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d60;
          _cob_close(_sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d70;
        _cob_file_free(&_sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ,0);
        __sldelinvnosRES__call_ACAS__Sysout = 0;
        _sldelinvnosRES__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d91;
        _cob_module_free(&_sldelinvnosRES__module);
        _sldelinvnosRES__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_sldelinvnosRES__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_sldelinvnosRES__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ad1;
      if (_sldelinvnosRES__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1afe;
        _sldelinvnosRES_module_init(_sldelinvnosRES__module);
        *(undefined8 *)(_sldelinvnosRES__module + 0x38) = 0;
        *(undefined **)(_sldelinvnosRES__module + 0x40) = &_sldelinvnosRES__f_177;
        *(undefined8 *)(_sldelinvnosRES__module + 0x48) = 0;
        *(undefined8 *)(_sldelinvnosRES__module + 0x98) = 0;
        *(undefined8 *)(_sldelinvnosRES__module + 0xa0) = 0;
        *(undefined8 *)(_sldelinvnosRES__module + 0xa8) = 0;
        *(undefined8 *)(_sldelinvnosRES__module + 0xb0) = 0;
        *(undefined8 *)(_sldelinvnosRES__module + 0xc0) = 0;
        *(undefined8 *)(_sldelinvnosRES__module + 0xb8) = 0;
        *(undefined8 *)(_sldelinvnosRES__module + 200) = 0;
        *(undefined8 *)(_sldelinvnosRES__module + 0xd0) = 0;
        *(undefined8 *)(_sldelinvnosRES__module + 0xd8) = 0;
        *(undefined8 *)(_sldelinvnosRES__module + 0xe0) = 0;
        *(undefined8 *)(_sldelinvnosRES__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c00;
        _cob_set_cancel(_sldelinvnosRES__module);
        _sldelinvnosRES__b_2 = 0;
        _sldelinvnosRES__b_27 = s_sldelinvnosRES__3_02_00__00003374[0];
        _sldelinvnosRES__b_27_1._0_1_ = s_sldelinvnosRES__3_02_00__00003374[1];
        _sldelinvnosRES__b_27_1._1_1_ = s_sldelinvnosRES__3_02_00__00003374[2];
        _sldelinvnosRES__b_27_1._2_1_ = s_sldelinvnosRES__3_02_00__00003374[3];
        _sldelinvnosRES__b_27_1._3_1_ = s_sldelinvnosRES__3_02_00__00003374[4];
        _sldelinvnosRES__b_27_1._4_1_ = s_sldelinvnosRES__3_02_00__00003374[5];
        _sldelinvnosRES__b_27_1._5_1_ = s_sldelinvnosRES__3_02_00__00003374[6];
        _sldelinvnosRES__b_27_1._6_1_ = s_sldelinvnosRES__3_02_00__00003374[7];
        DAT_000054a8 = s_sldelinvnosRES__3_02_00__00003374[8];
        DAT_000054a8_1._0_1_ = s_sldelinvnosRES__3_02_00__00003374[9];
        DAT_000054a8_1._1_1_ = s_sldelinvnosRES__3_02_00__00003374[10];
        DAT_000054a8_1._2_1_ = s_sldelinvnosRES__3_02_00__00003374[0xb];
        DAT_000054a8_1._3_1_ = s_sldelinvnosRES__3_02_00__00003374[0xc];
        DAT_000054a8_1._4_1_ = s_sldelinvnosRES__3_02_00__00003374[0xd];
        DAT_000054a8_1._5_1_ = s_sldelinvnosRES__3_02_00__00003374[0xe];
        DAT_000054a8_1._6_1_ = s_sldelinvnosRES__3_02_00__00003374[0xf];
        DAT_000054b0 = s_sldelinvnosRES__3_02_00__00003374[0x10];
        DAT_000054b0_1._0_1_ = s_sldelinvnosRES__3_02_00__00003374[0x11];
        DAT_000054b0_1._1_1_ = s_sldelinvnosRES__3_02_00__00003374[0x12];
        DAT_000054b0_1._2_1_ = s_sldelinvnosRES__3_02_00__00003374[0x13];
        DAT_000054b0_1._3_1_ = s_sldelinvnosRES__3_02_00__00003374[0x14];
        DAT_000054b0_1._4_1_ = s_sldelinvnosRES__3_02_00__00003374[0x15];
        DAT_000054b0_1._5_1_ = s_sldelinvnosRES__3_02_00__00003374[0x16];
        DAT_000054b0_1._6_1_ = s_sldelinvnosRES__3_02_00__00003374[0x17];
        _sldelinvnosRES__b_28 = 0;
        _sldelinvnosRES__b_29 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c58;
        _memset(&_sldelinvnosRES__b_30,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c6e;
        _memset(&_sldelinvnosRES__b_31,0x20,500);
        _sldelinvnosRES__b_32 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c8b;
        _memset(&_sldelinvnosRES__b_33,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ca1;
        _memset(&_sldelinvnosRES__b_35,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cb7;
        _memset(&_sldelinvnosRES__b_36,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cd1;
        _memset(&DAT_00005f24,0x30,4);
        DAT_00005f28 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cee;
        _memset(&_sldelinvnosRES__b_40,0x20,0xa0);
        _sldelinvnosRES__b_41 = 0x31;
        DAT_00005fd1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d16;
        _memset(&DAT_00005fd2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d2c;
        _memset(&_sldelinvnosRES__b_47,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d43;
        _memset(&DAT_00005fe3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d5d;
        _memset(&DAT_00005fe7,0x30,2);
        DAT_00005fe9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d7e;
        _memset(&DAT_00005fea,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d98;
        _memset(&DAT_00005ff2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1db5;
        _memset(&DAT_000061ff,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1dd2;
        _memset(&DAT_0000640c,0x20,0x16);
        DAT_00006422 = 0x20;
        DAT_00006423 = 0x30;
        DAT_00006424 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e04;
        _memset(&DAT_00006425,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e21;
        _memset(&DAT_00006428,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e3e;
        _memset(&DAT_0000642d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e5b;
        _memset(&DAT_0000662d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e78;
        _memset(&DAT_00006632,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e95;
        _memset(&DAT_00006672,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eb2;
        _memset(&DAT_00006759,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ecf;
        _memset(&DAT_0000675b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eec;
        _memset(&DAT_00006762,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f09;
        _memset(&DAT_0000676e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f26;
        _memset(&DAT_0000677a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f43;
        _memset(&DAT_00006786,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f60;
        _memset(&DAT_000067a6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f7d;
        _memset(&DAT_000067e6,0x20,5);
        DAT_000067eb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fa1;
        _memset(&DAT_000067ec,0x30,5);
        _sldelinvnosRES__b_118 = s_pretrans_tmp_0000338d[0];
        _sldelinvnosRES__b_118_1._0_1_ = s_pretrans_tmp_0000338d[1];
        _sldelinvnosRES__b_118_1._1_1_ = s_pretrans_tmp_0000338d[2];
        _sldelinvnosRES__b_118_1._2_1_ = s_pretrans_tmp_0000338d[3];
        _sldelinvnosRES__b_118_1._3_1_ = s_pretrans_tmp_0000338d[4];
        _sldelinvnosRES__b_118_1._4_1_ = s_pretrans_tmp_0000338d[5];
        _sldelinvnosRES__b_118_1._5_1_ = s_pretrans_tmp_0000338d[6];
        _sldelinvnosRES__b_118_1._6_1_ = s_pretrans_tmp_0000338d[7];
        DAT_00006808 = s_pretrans_tmp_0000338d[8];
        DAT_00006808_1._0_1_ = s_pretrans_tmp_0000338d[9];
        DAT_00006808_1._1_1_ = s_pretrans_tmp_0000338d[10];
        DAT_00006808_1._2_1_ = s_pretrans_tmp_0000338d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fd5;
        _memset(&DAT_0000680c,0x20,0x208);
        DAT_00006a14 = s_postrans_tmp_0000339a[0];
        DAT_00006a14_1._0_1_ = s_postrans_tmp_0000339a[1];
        DAT_00006a14_1._1_1_ = s_postrans_tmp_0000339a[2];
        DAT_00006a14_1._2_1_ = s_postrans_tmp_0000339a[3];
        DAT_00006a14_1._3_1_ = s_postrans_tmp_0000339a[4];
        DAT_00006a14_1._4_1_ = s_postrans_tmp_0000339a[5];
        DAT_00006a14_1._5_1_ = s_postrans_tmp_0000339a[6];
        DAT_00006a14_1._6_1_ = s_postrans_tmp_0000339a[7];
        DAT_00006a1c = s_postrans_tmp_0000339a[8];
        DAT_00006a1c_1._0_1_ = s_postrans_tmp_0000339a[9];
        DAT_00006a1c_1._1_1_ = s_postrans_tmp_0000339a[10];
        DAT_00006a1c_1._2_1_ = s_postrans_tmp_0000339a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2010;
        _memset(&DAT_00006a20,0x20,0x208);
        DAT_00006c28 = s_system_dat_000033a7[0];
        DAT_00006c28_1._0_1_ = s_system_dat_000033a7[1];
        DAT_00006c28_1._1_1_ = s_system_dat_000033a7[2];
        DAT_00006c28_1._2_1_ = s_system_dat_000033a7[3];
        DAT_00006c28_1._3_1_ = s_system_dat_000033a7[4];
        DAT_00006c28_1._4_1_ = s_system_dat_000033a7[5];
        DAT_00006c28_1._5_1_ = s_system_dat_000033a7[6];
        DAT_00006c28_1._6_1_ = s_system_dat_000033a7[7];
        DAT_00006c30 = s_system_dat_000033a7[8];
        DAT_00006c30_1 = s_system_dat_000033a7[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x204d;
        _memset(&DAT_00006c32,0x20,0x20a);
        DAT_00006e3c = s_archive_dat_000033b2[0];
        DAT_00006e3c_1._0_1_ = s_archive_dat_000033b2[1];
        DAT_00006e3c_1._1_1_ = s_archive_dat_000033b2[2];
        DAT_00006e3c_1._2_1_ = s_archive_dat_000033b2[3];
        DAT_00006e3c_1._3_1_ = s_archive_dat_000033b2[4];
        DAT_00006e3c_1._4_1_ = s_archive_dat_000033b2[5];
        DAT_00006e3c_1._5_1_ = s_archive_dat_000033b2[6];
        DAT_00006e3c_1._6_1_ = s_archive_dat_000033b2[7];
        DAT_00006e44 = s_archive_dat_000033b2[8];
        DAT_00006e44_1 = s_archive_dat_000033b2[9];
        DAT_00006e46 = s_archive_dat_000033b2[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2096;
        _memset(&DAT_00006e47,0x20,0x209);
        DAT_00007050 = s_final_dat_000033be[0];
        DAT_00007050_1._0_1_ = s_final_dat_000033be[1];
        DAT_00007050_1._1_1_ = s_final_dat_000033be[2];
        DAT_00007050_1._2_1_ = s_final_dat_000033be[3];
        DAT_00007050_1._3_1_ = s_final_dat_000033be[4];
        DAT_00007050_1._4_1_ = s_final_dat_000033be[5];
        DAT_00007050_1._5_1_ = s_final_dat_000033be[6];
        DAT_00007050_1._6_1_ = s_final_dat_000033be[7];
        DAT_00007058 = s_final_dat_000033be[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20d1;
        _memset(&DAT_00007059,0x20,0x20b);
        DAT_00007264 = s_slautogen_dat_000033c8[0];
        DAT_00007264_1._0_1_ = s_slautogen_dat_000033c8[1];
        DAT_00007264_1._1_1_ = s_slautogen_dat_000033c8[2];
        DAT_00007264_1._2_1_ = s_slautogen_dat_000033c8[3];
        DAT_00007264_1._3_1_ = s_slautogen_dat_000033c8[4];
        DAT_00007264_1._4_1_ = s_slautogen_dat_000033c8[5];
        DAT_00007264_1._5_1_ = s_slautogen_dat_000033c8[6];
        DAT_00007264_1._6_1_ = s_slautogen_dat_000033c8[7];
        DAT_0000726c = s_slautogen_dat_000033c8[8];
        DAT_0000726c_1._0_1_ = s_slautogen_dat_000033c8[9];
        DAT_0000726c_1._1_1_ = s_slautogen_dat_000033c8[10];
        DAT_0000726c_1._2_1_ = s_slautogen_dat_000033c8[0xb];
        DAT_00007270 = s_slautogen_dat_000033c8[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2118;
        _memset(&DAT_00007271,0x20,0x207);
        DAT_00007478 = s_ledger_dat_000033d6[0];
        DAT_00007478_1._0_1_ = s_ledger_dat_000033d6[1];
        DAT_00007478_1._1_1_ = s_ledger_dat_000033d6[2];
        DAT_00007478_1._2_1_ = s_ledger_dat_000033d6[3];
        DAT_00007478_1._3_1_ = s_ledger_dat_000033d6[4];
        DAT_00007478_1._4_1_ = s_ledger_dat_000033d6[5];
        DAT_00007478_1._5_1_ = s_ledger_dat_000033d6[6];
        DAT_00007478_1._6_1_ = s_ledger_dat_000033d6[7];
        DAT_00007480 = s_ledger_dat_000033d6[8];
        DAT_00007480_1 = s_ledger_dat_000033d6[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2155;
        _memset(&DAT_00007482,0x20,0x20a);
        DAT_0000768c = s_posting_dat_000033e1[0];
        DAT_0000768c_1._0_1_ = s_posting_dat_000033e1[1];
        DAT_0000768c_1._1_1_ = s_posting_dat_000033e1[2];
        DAT_0000768c_1._2_1_ = s_posting_dat_000033e1[3];
        DAT_0000768c_1._3_1_ = s_posting_dat_000033e1[4];
        DAT_0000768c_1._4_1_ = s_posting_dat_000033e1[5];
        DAT_0000768c_1._5_1_ = s_posting_dat_000033e1[6];
        DAT_0000768c_1._6_1_ = s_posting_dat_000033e1[7];
        DAT_00007694 = s_posting_dat_000033e1[8];
        DAT_00007694_1 = s_posting_dat_000033e1[9];
        DAT_00007696 = s_posting_dat_000033e1[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x219e;
        _memset(&DAT_00007697,0x20,0x209);
        DAT_000078a0 = s_batch_dat_000033ed[0];
        DAT_000078a0_1._0_1_ = s_batch_dat_000033ed[1];
        DAT_000078a0_1._1_1_ = s_batch_dat_000033ed[2];
        DAT_000078a0_1._2_1_ = s_batch_dat_000033ed[3];
        DAT_000078a0_1._3_1_ = s_batch_dat_000033ed[4];
        DAT_000078a0_1._4_1_ = s_batch_dat_000033ed[5];
        DAT_000078a0_1._5_1_ = s_batch_dat_000033ed[6];
        DAT_000078a0_1._6_1_ = s_batch_dat_000033ed[7];
        DAT_000078a8 = s_batch_dat_000033ed[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21d9;
        _memset(&DAT_000078a9,0x20,0x20b);
        DAT_00007ab4 = s_postings2irs_dat_000033f7[0];
        DAT_00007ab4_1._0_1_ = s_postings2irs_dat_000033f7[1];
        DAT_00007ab4_1._1_1_ = s_postings2irs_dat_000033f7[2];
        DAT_00007ab4_1._2_1_ = s_postings2irs_dat_000033f7[3];
        DAT_00007ab4_1._3_1_ = s_postings2irs_dat_000033f7[4];
        DAT_00007ab4_1._4_1_ = s_postings2irs_dat_000033f7[5];
        DAT_00007ab4_1._5_1_ = s_postings2irs_dat_000033f7[6];
        DAT_00007ab4_1._6_1_ = s_postings2irs_dat_000033f7[7];
        DAT_00007abc = s_postings2irs_dat_000033f7[8];
        DAT_00007abc_1._0_1_ = s_postings2irs_dat_000033f7[9];
        DAT_00007abc_1._1_1_ = s_postings2irs_dat_000033f7[10];
        DAT_00007abc_1._2_1_ = s_postings2irs_dat_000033f7[0xb];
        DAT_00007abc_1._3_1_ = s_postings2irs_dat_000033f7[0xc];
        DAT_00007abc_1._4_1_ = s_postings2irs_dat_000033f7[0xd];
        DAT_00007abc_1._5_1_ = s_postings2irs_dat_000033f7[0xe];
        DAT_00007abc_1._6_1_ = s_postings2irs_dat_000033f7[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2216;
        _memset(&DAT_00007ac4,0x20,0x204);
        DAT_00007cc8 = s_tmp_stock_dat_00003408[0];
        DAT_00007cc8_1._0_1_ = s_tmp_stock_dat_00003408[1];
        DAT_00007cc8_1._1_1_ = s_tmp_stock_dat_00003408[2];
        DAT_00007cc8_1._2_1_ = s_tmp_stock_dat_00003408[3];
        DAT_00007cc8_1._3_1_ = s_tmp_stock_dat_00003408[4];
        DAT_00007cc8_1._4_1_ = s_tmp_stock_dat_00003408[5];
        DAT_00007cc8_1._5_1_ = s_tmp_stock_dat_00003408[6];
        DAT_00007cc8_1._6_1_ = s_tmp_stock_dat_00003408[7];
        DAT_00007cd0 = s_tmp_stock_dat_00003408[8];
        DAT_00007cd0_1._0_1_ = s_tmp_stock_dat_00003408[9];
        DAT_00007cd0_1._1_1_ = s_tmp_stock_dat_00003408[10];
        DAT_00007cd0_1._2_1_ = s_tmp_stock_dat_00003408[0xb];
        DAT_00007cd4 = s_tmp_stock_dat_00003408[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x225d;
        _memset(&DAT_00007cd5,0x20,0x207);
        DAT_00007edc = s_staudit_dat_00003416[0];
        DAT_00007edc_1._0_1_ = s_staudit_dat_00003416[1];
        DAT_00007edc_1._1_1_ = s_staudit_dat_00003416[2];
        DAT_00007edc_1._2_1_ = s_staudit_dat_00003416[3];
        DAT_00007edc_1._3_1_ = s_staudit_dat_00003416[4];
        DAT_00007edc_1._4_1_ = s_staudit_dat_00003416[5];
        DAT_00007edc_1._5_1_ = s_staudit_dat_00003416[6];
        DAT_00007edc_1._6_1_ = s_staudit_dat_00003416[7];
        DAT_00007ee4 = s_staudit_dat_00003416[8];
        DAT_00007ee4_1 = s_staudit_dat_00003416[9];
        DAT_00007ee6 = s_staudit_dat_00003416[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22a6;
        _memset(&DAT_00007ee7,0x20,0x209);
        DAT_000080f0 = s_stockctl_dat_00003422[0];
        DAT_000080f0_1._0_1_ = s_stockctl_dat_00003422[1];
        DAT_000080f0_1._1_1_ = s_stockctl_dat_00003422[2];
        DAT_000080f0_1._2_1_ = s_stockctl_dat_00003422[3];
        DAT_000080f0_1._3_1_ = s_stockctl_dat_00003422[4];
        DAT_000080f0_1._4_1_ = s_stockctl_dat_00003422[5];
        DAT_000080f0_1._5_1_ = s_stockctl_dat_00003422[6];
        DAT_000080f0_1._6_1_ = s_stockctl_dat_00003422[7];
        DAT_000080f8 = s_stockctl_dat_00003422[8];
        DAT_000080f8_1._0_1_ = s_stockctl_dat_00003422[9];
        DAT_000080f8_1._1_1_ = s_stockctl_dat_00003422[10];
        DAT_000080f8_1._2_1_ = s_stockctl_dat_00003422[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22e1;
        _memset(&DAT_000080fc,0x20,0x208);
        DAT_00008304 = s_salesled_dat_0000342f[0];
        DAT_00008304_1._0_1_ = s_salesled_dat_0000342f[1];
        DAT_00008304_1._1_1_ = s_salesled_dat_0000342f[2];
        DAT_00008304_1._2_1_ = s_salesled_dat_0000342f[3];
        DAT_00008304_1._3_1_ = s_salesled_dat_0000342f[4];
        DAT_00008304_1._4_1_ = s_salesled_dat_0000342f[5];
        DAT_00008304_1._5_1_ = s_salesled_dat_0000342f[6];
        DAT_00008304_1._6_1_ = s_salesled_dat_0000342f[7];
        DAT_0000830c = s_salesled_dat_0000342f[8];
        DAT_0000830c_1._0_1_ = s_salesled_dat_0000342f[9];
        DAT_0000830c_1._1_1_ = s_salesled_dat_0000342f[10];
        DAT_0000830c_1._2_1_ = s_salesled_dat_0000342f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x231c;
        _memset(&DAT_00008310,0x20,0x208);
        DAT_00008518 = s_value_dat_0000343c[0];
        DAT_00008518_1._0_1_ = s_value_dat_0000343c[1];
        DAT_00008518_1._1_1_ = s_value_dat_0000343c[2];
        DAT_00008518_1._2_1_ = s_value_dat_0000343c[3];
        DAT_00008518_1._3_1_ = s_value_dat_0000343c[4];
        DAT_00008518_1._4_1_ = s_value_dat_0000343c[5];
        DAT_00008518_1._5_1_ = s_value_dat_0000343c[6];
        DAT_00008518_1._6_1_ = s_value_dat_0000343c[7];
        DAT_00008520 = s_value_dat_0000343c[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2357;
        _memset(&DAT_00008521,0x20,0x20b);
        DAT_0000872c = s_delivery_dat_00003446[0];
        DAT_0000872c_1._0_1_ = s_delivery_dat_00003446[1];
        DAT_0000872c_1._1_1_ = s_delivery_dat_00003446[2];
        DAT_0000872c_1._2_1_ = s_delivery_dat_00003446[3];
        DAT_0000872c_1._3_1_ = s_delivery_dat_00003446[4];
        DAT_0000872c_1._4_1_ = s_delivery_dat_00003446[5];
        DAT_0000872c_1._5_1_ = s_delivery_dat_00003446[6];
        DAT_0000872c_1._6_1_ = s_delivery_dat_00003446[7];
        DAT_00008734 = s_delivery_dat_00003446[8];
        DAT_00008734_1._0_1_ = s_delivery_dat_00003446[9];
        DAT_00008734_1._1_1_ = s_delivery_dat_00003446[10];
        DAT_00008734_1._2_1_ = s_delivery_dat_00003446[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2392;
        _memset(&DAT_00008738,0x20,0x208);
        DAT_00008940 = s_analysis_dat_00003453[0];
        DAT_00008940_1._0_1_ = s_analysis_dat_00003453[1];
        DAT_00008940_1._1_1_ = s_analysis_dat_00003453[2];
        DAT_00008940_1._2_1_ = s_analysis_dat_00003453[3];
        DAT_00008940_1._3_1_ = s_analysis_dat_00003453[4];
        DAT_00008940_1._4_1_ = s_analysis_dat_00003453[5];
        DAT_00008940_1._5_1_ = s_analysis_dat_00003453[6];
        DAT_00008940_1._6_1_ = s_analysis_dat_00003453[7];
        DAT_00008948 = s_analysis_dat_00003453[8];
        DAT_00008948_1._0_1_ = s_analysis_dat_00003453[9];
        DAT_00008948_1._1_1_ = s_analysis_dat_00003453[10];
        DAT_00008948_1._2_1_ = s_analysis_dat_00003453[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23cd;
        _memset(&DAT_0000894c,0x20,0x208);
        DAT_00008b54 = s_invoice_dat_00003460[0];
        DAT_00008b54_1._0_1_ = s_invoice_dat_00003460[1];
        DAT_00008b54_1._1_1_ = s_invoice_dat_00003460[2];
        DAT_00008b54_1._2_1_ = s_invoice_dat_00003460[3];
        DAT_00008b54_1._3_1_ = s_invoice_dat_00003460[4];
        DAT_00008b54_1._4_1_ = s_invoice_dat_00003460[5];
        DAT_00008b54_1._5_1_ = s_invoice_dat_00003460[6];
        DAT_00008b54_1._6_1_ = s_invoice_dat_00003460[7];
        DAT_00008b5c = s_invoice_dat_00003460[8];
        DAT_00008b5c_1 = s_invoice_dat_00003460[9];
        DAT_00008b5e = s_invoice_dat_00003460[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2416;
        _memset(&DAT_00008b5f,0x20,0x209);
        DAT_00008d68 = s_delinvno_dat_0000346c[0];
        DAT_00008d68_1._0_1_ = s_delinvno_dat_0000346c[1];
        DAT_00008d68_1._1_1_ = s_delinvno_dat_0000346c[2];
        DAT_00008d68_1._2_1_ = s_delinvno_dat_0000346c[3];
        DAT_00008d68_1._3_1_ = s_delinvno_dat_0000346c[4];
        DAT_00008d68_1._4_1_ = s_delinvno_dat_0000346c[5];
        DAT_00008d68_1._5_1_ = s_delinvno_dat_0000346c[6];
        DAT_00008d68_1._6_1_ = s_delinvno_dat_0000346c[7];
        DAT_00008d70 = s_delinvno_dat_0000346c[8];
        DAT_00008d70_1._0_1_ = s_delinvno_dat_0000346c[9];
        DAT_00008d70_1._1_1_ = s_delinvno_dat_0000346c[10];
        DAT_00008d70_1._2_1_ = s_delinvno_dat_0000346c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2451;
        _memset(&DAT_00008d74,0x20,0x208);
        DAT_00008f7c = s_openitm2_dat_00003479[0];
        DAT_00008f7c_1._0_1_ = s_openitm2_dat_00003479[1];
        DAT_00008f7c_1._1_1_ = s_openitm2_dat_00003479[2];
        DAT_00008f7c_1._2_1_ = s_openitm2_dat_00003479[3];
        DAT_00008f7c_1._3_1_ = s_openitm2_dat_00003479[4];
        DAT_00008f7c_1._4_1_ = s_openitm2_dat_00003479[5];
        DAT_00008f7c_1._5_1_ = s_openitm2_dat_00003479[6];
        DAT_00008f7c_1._6_1_ = s_openitm2_dat_00003479[7];
        DAT_00008f84 = s_openitm2_dat_00003479[8];
        DAT_00008f84_1._0_1_ = s_openitm2_dat_00003479[9];
        DAT_00008f84_1._1_1_ = s_openitm2_dat_00003479[10];
        DAT_00008f84_1._2_1_ = s_openitm2_dat_00003479[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x248c;
        _memset(&DAT_00008f88,0x20,0x208);
        DAT_00009190 = s_openitm3_dat_00003486[0];
        DAT_00009190_1._0_1_ = s_openitm3_dat_00003486[1];
        DAT_00009190_1._1_1_ = s_openitm3_dat_00003486[2];
        DAT_00009190_1._2_1_ = s_openitm3_dat_00003486[3];
        DAT_00009190_1._3_1_ = s_openitm3_dat_00003486[4];
        DAT_00009190_1._4_1_ = s_openitm3_dat_00003486[5];
        DAT_00009190_1._5_1_ = s_openitm3_dat_00003486[6];
        DAT_00009190_1._6_1_ = s_openitm3_dat_00003486[7];
        DAT_00009198 = s_openitm3_dat_00003486[8];
        DAT_00009198_1._0_1_ = s_openitm3_dat_00003486[9];
        DAT_00009198_1._1_1_ = s_openitm3_dat_00003486[10];
        DAT_00009198_1._2_1_ = s_openitm3_dat_00003486[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24c7;
        _memset(&DAT_0000919c,0x20,0x208);
        DAT_000093a4 = s_oisort_wrk_00003493[0];
        DAT_000093a4_1._0_1_ = s_oisort_wrk_00003493[1];
        DAT_000093a4_1._1_1_ = s_oisort_wrk_00003493[2];
        DAT_000093a4_1._2_1_ = s_oisort_wrk_00003493[3];
        DAT_000093a4_1._3_1_ = s_oisort_wrk_00003493[4];
        DAT_000093a4_1._4_1_ = s_oisort_wrk_00003493[5];
        DAT_000093a4_1._5_1_ = s_oisort_wrk_00003493[6];
        DAT_000093a4_1._6_1_ = s_oisort_wrk_00003493[7];
        DAT_000093ac = s_oisort_wrk_00003493[8];
        DAT_000093ac_1 = s_oisort_wrk_00003493[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2504;
        _memset(&DAT_000093ae,0x20,0x20a);
        DAT_000095b8 = s_work_tmp_0000349e[0];
        DAT_000095b8_1._0_1_ = s_work_tmp_0000349e[1];
        DAT_000095b8_1._1_1_ = s_work_tmp_0000349e[2];
        DAT_000095b8_1._2_1_ = s_work_tmp_0000349e[3];
        DAT_000095b8_1._3_1_ = s_work_tmp_0000349e[4];
        DAT_000095b8_1._4_1_ = s_work_tmp_0000349e[5];
        DAT_000095b8_1._5_1_ = s_work_tmp_0000349e[6];
        DAT_000095b8_1._6_1_ = s_work_tmp_0000349e[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2533;
        _memset(&DAT_000095c0,0x20,0x20c);
        DAT_000097cc = s_purchled_dat_000034a7[0];
        DAT_000097cc_1._0_1_ = s_purchled_dat_000034a7[1];
        DAT_000097cc_1._1_1_ = s_purchled_dat_000034a7[2];
        DAT_000097cc_1._2_1_ = s_purchled_dat_000034a7[3];
        DAT_000097cc_1._3_1_ = s_purchled_dat_000034a7[4];
        DAT_000097cc_1._4_1_ = s_purchled_dat_000034a7[5];
        DAT_000097cc_1._5_1_ = s_purchled_dat_000034a7[6];
        DAT_000097cc_1._6_1_ = s_purchled_dat_000034a7[7];
        DAT_000097d4 = s_purchled_dat_000034a7[8];
        DAT_000097d4_1._0_1_ = s_purchled_dat_000034a7[9];
        DAT_000097d4_1._1_1_ = s_purchled_dat_000034a7[10];
        DAT_000097d4_1._2_1_ = s_purchled_dat_000034a7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x256e;
        _memset(&DAT_000097d8,0x20,0x208);
        DAT_000099e0 = s_delfolio_dat_000034b4[0];
        DAT_000099e0_1._0_1_ = s_delfolio_dat_000034b4[1];
        DAT_000099e0_1._1_1_ = s_delfolio_dat_000034b4[2];
        DAT_000099e0_1._2_1_ = s_delfolio_dat_000034b4[3];
        DAT_000099e0_1._3_1_ = s_delfolio_dat_000034b4[4];
        DAT_000099e0_1._4_1_ = s_delfolio_dat_000034b4[5];
        DAT_000099e0_1._5_1_ = s_delfolio_dat_000034b4[6];
        DAT_000099e0_1._6_1_ = s_delfolio_dat_000034b4[7];
        DAT_000099e8 = s_delfolio_dat_000034b4[8];
        DAT_000099e8_1._0_1_ = s_delfolio_dat_000034b4[9];
        DAT_000099e8_1._1_1_ = s_delfolio_dat_000034b4[10];
        DAT_000099e8_1._2_1_ = s_delfolio_dat_000034b4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25a9;
        _memset(&DAT_000099ec,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25c6;
        _memset(&DAT_00009bf4,0x20,0x214);
        DAT_00009e08 = s_pinvoice_dat_000034c1[0];
        DAT_00009e08_1._0_1_ = s_pinvoice_dat_000034c1[1];
        DAT_00009e08_1._1_1_ = s_pinvoice_dat_000034c1[2];
        DAT_00009e08_1._2_1_ = s_pinvoice_dat_000034c1[3];
        DAT_00009e08_1._3_1_ = s_pinvoice_dat_000034c1[4];
        DAT_00009e08_1._4_1_ = s_pinvoice_dat_000034c1[5];
        DAT_00009e08_1._5_1_ = s_pinvoice_dat_000034c1[6];
        DAT_00009e08_1._6_1_ = s_pinvoice_dat_000034c1[7];
        DAT_00009e10 = s_pinvoice_dat_000034c1[8];
        DAT_00009e10_1._0_1_ = s_pinvoice_dat_000034c1[9];
        DAT_00009e10_1._1_1_ = s_pinvoice_dat_000034c1[10];
        DAT_00009e10_1._2_1_ = s_pinvoice_dat_000034c1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2601;
        _memset(&DAT_00009e14,0x20,0x208);
        DAT_0000a01c = s_poisort_wrk_000034ce[0];
        DAT_0000a01c_1._0_1_ = s_poisort_wrk_000034ce[1];
        DAT_0000a01c_1._1_1_ = s_poisort_wrk_000034ce[2];
        DAT_0000a01c_1._2_1_ = s_poisort_wrk_000034ce[3];
        DAT_0000a01c_1._3_1_ = s_poisort_wrk_000034ce[4];
        DAT_0000a01c_1._4_1_ = s_poisort_wrk_000034ce[5];
        DAT_0000a01c_1._5_1_ = s_poisort_wrk_000034ce[6];
        DAT_0000a01c_1._6_1_ = s_poisort_wrk_000034ce[7];
        DAT_0000a024 = s_poisort_wrk_000034ce[8];
        DAT_0000a024_1 = s_poisort_wrk_000034ce[9];
        DAT_0000a026 = s_poisort_wrk_000034ce[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x264a;
        _memset(&DAT_0000a027,0x20,0x209);
        DAT_0000a230 = s_openitm4_dat_000034da[0];
        DAT_0000a230_1._0_1_ = s_openitm4_dat_000034da[1];
        DAT_0000a230_1._1_1_ = s_openitm4_dat_000034da[2];
        DAT_0000a230_1._2_1_ = s_openitm4_dat_000034da[3];
        DAT_0000a230_1._3_1_ = s_openitm4_dat_000034da[4];
        DAT_0000a230_1._4_1_ = s_openitm4_dat_000034da[5];
        DAT_0000a230_1._5_1_ = s_openitm4_dat_000034da[6];
        DAT_0000a230_1._6_1_ = s_openitm4_dat_000034da[7];
        DAT_0000a238 = s_openitm4_dat_000034da[8];
        DAT_0000a238_1._0_1_ = s_openitm4_dat_000034da[9];
        DAT_0000a238_1._1_1_ = s_openitm4_dat_000034da[10];
        DAT_0000a238_1._2_1_ = s_openitm4_dat_000034da[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2685;
        _memset(&DAT_0000a23c,0x20,0x208);
        DAT_0000a444 = s_openitm5_dat_000034e7[0];
        DAT_0000a444_1._0_1_ = s_openitm5_dat_000034e7[1];
        DAT_0000a444_1._1_1_ = s_openitm5_dat_000034e7[2];
        DAT_0000a444_1._2_1_ = s_openitm5_dat_000034e7[3];
        DAT_0000a444_1._3_1_ = s_openitm5_dat_000034e7[4];
        DAT_0000a444_1._4_1_ = s_openitm5_dat_000034e7[5];
        DAT_0000a444_1._5_1_ = s_openitm5_dat_000034e7[6];
        DAT_0000a444_1._6_1_ = s_openitm5_dat_000034e7[7];
        DAT_0000a44c = s_openitm5_dat_000034e7[8];
        DAT_0000a44c_1._0_1_ = s_openitm5_dat_000034e7[9];
        DAT_0000a44c_1._1_1_ = s_openitm5_dat_000034e7[10];
        DAT_0000a44c_1._2_1_ = s_openitm5_dat_000034e7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26c0;
        _memset(&DAT_0000a450,0x20,0x208);
        DAT_0000a658 = s_plautogen_dat_000034f4[0];
        DAT_0000a658_1._0_1_ = s_plautogen_dat_000034f4[1];
        DAT_0000a658_1._1_1_ = s_plautogen_dat_000034f4[2];
        DAT_0000a658_1._2_1_ = s_plautogen_dat_000034f4[3];
        DAT_0000a658_1._3_1_ = s_plautogen_dat_000034f4[4];
        DAT_0000a658_1._4_1_ = s_plautogen_dat_000034f4[5];
        DAT_0000a658_1._5_1_ = s_plautogen_dat_000034f4[6];
        DAT_0000a658_1._6_1_ = s_plautogen_dat_000034f4[7];
        DAT_0000a660 = s_plautogen_dat_000034f4[8];
        DAT_0000a660_1._0_1_ = s_plautogen_dat_000034f4[9];
        DAT_0000a660_1._1_1_ = s_plautogen_dat_000034f4[10];
        DAT_0000a660_1._2_1_ = s_plautogen_dat_000034f4[0xb];
        DAT_0000a664 = s_plautogen_dat_000034f4[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2707;
        _memset(&DAT_0000a665,0x20,0x207);
        DAT_0000a86c = s_bostkitm_dat_00003502[0];
        DAT_0000a86c_1._0_1_ = s_bostkitm_dat_00003502[1];
        DAT_0000a86c_1._1_1_ = s_bostkitm_dat_00003502[2];
        DAT_0000a86c_1._2_1_ = s_bostkitm_dat_00003502[3];
        DAT_0000a86c_1._3_1_ = s_bostkitm_dat_00003502[4];
        DAT_0000a86c_1._4_1_ = s_bostkitm_dat_00003502[5];
        DAT_0000a86c_1._5_1_ = s_bostkitm_dat_00003502[6];
        DAT_0000a86c_1._6_1_ = s_bostkitm_dat_00003502[7];
        DAT_0000a874 = s_bostkitm_dat_00003502[8];
        DAT_0000a874_1._0_1_ = s_bostkitm_dat_00003502[9];
        DAT_0000a874_1._1_1_ = s_bostkitm_dat_00003502[10];
        DAT_0000a874_1._2_1_ = s_bostkitm_dat_00003502[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2742;
        _memset(&DAT_0000a878,0x20,0x208);
        DAT_0000aa80 = s_pay_dat_0000350f[0];
        DAT_0000aa80_1._0_1_ = s_pay_dat_0000350f[1];
        DAT_0000aa80_1._1_1_ = s_pay_dat_0000350f[2];
        DAT_0000aa80_1._2_1_ = s_pay_dat_0000350f[3];
        DAT_0000aa84 = s_pay_dat_0000350f[4];
        DAT_0000aa84_1 = s_pay_dat_0000350f[5];
        DAT_0000aa86 = s_pay_dat_0000350f[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2789;
        _memset(&DAT_0000aa87,0x20,0x20d);
        DAT_0000ac94 = s_cheque_dat_00003517[0];
        DAT_0000ac94_1._0_1_ = s_cheque_dat_00003517[1];
        DAT_0000ac94_1._1_1_ = s_cheque_dat_00003517[2];
        DAT_0000ac94_1._2_1_ = s_cheque_dat_00003517[3];
        DAT_0000ac94_1._3_1_ = s_cheque_dat_00003517[4];
        DAT_0000ac94_1._4_1_ = s_cheque_dat_00003517[5];
        DAT_0000ac94_1._5_1_ = s_cheque_dat_00003517[6];
        DAT_0000ac94_1._6_1_ = s_cheque_dat_00003517[7];
        DAT_0000ac9c = s_cheque_dat_00003517[8];
        DAT_0000ac9c_1 = s_cheque_dat_00003517[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27c6;
        _memset(&DAT_0000ac9e,0x20,0x20a);
        DAT_0000aea8 = s_irsacnts_dat_00003522[0];
        DAT_0000aea8_1._0_1_ = s_irsacnts_dat_00003522[1];
        DAT_0000aea8_1._1_1_ = s_irsacnts_dat_00003522[2];
        DAT_0000aea8_1._2_1_ = s_irsacnts_dat_00003522[3];
        DAT_0000aea8_1._3_1_ = s_irsacnts_dat_00003522[4];
        DAT_0000aea8_1._4_1_ = s_irsacnts_dat_00003522[5];
        DAT_0000aea8_1._5_1_ = s_irsacnts_dat_00003522[6];
        DAT_0000aea8_1._6_1_ = s_irsacnts_dat_00003522[7];
        DAT_0000aeb0 = s_irsacnts_dat_00003522[8];
        DAT_0000aeb0_1._0_1_ = s_irsacnts_dat_00003522[9];
        DAT_0000aeb0_1._1_1_ = s_irsacnts_dat_00003522[10];
        DAT_0000aeb0_1._2_1_ = s_irsacnts_dat_00003522[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2801;
        _memset(&DAT_0000aeb4,0x20,0x208);
        DAT_0000b0bc = s_irsdflt_dat_0000352f[0];
        DAT_0000b0bc_1._0_1_ = s_irsdflt_dat_0000352f[1];
        DAT_0000b0bc_1._1_1_ = s_irsdflt_dat_0000352f[2];
        DAT_0000b0bc_1._2_1_ = s_irsdflt_dat_0000352f[3];
        DAT_0000b0bc_1._3_1_ = s_irsdflt_dat_0000352f[4];
        DAT_0000b0bc_1._4_1_ = s_irsdflt_dat_0000352f[5];
        DAT_0000b0bc_1._5_1_ = s_irsdflt_dat_0000352f[6];
        DAT_0000b0bc_1._6_1_ = s_irsdflt_dat_0000352f[7];
        DAT_0000b0c4 = s_irsdflt_dat_0000352f[8];
        DAT_0000b0c4_1 = s_irsdflt_dat_0000352f[9];
        DAT_0000b0c6 = s_irsdflt_dat_0000352f[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x284a;
        _memset(&DAT_0000b0c7,0x20,0x209);
        DAT_0000b2d0 = s_irspost_dat_0000353b[0];
        DAT_0000b2d0_1._0_1_ = s_irspost_dat_0000353b[1];
        DAT_0000b2d0_1._1_1_ = s_irspost_dat_0000353b[2];
        DAT_0000b2d0_1._2_1_ = s_irspost_dat_0000353b[3];
        DAT_0000b2d0_1._3_1_ = s_irspost_dat_0000353b[4];
        DAT_0000b2d0_1._4_1_ = s_irspost_dat_0000353b[5];
        DAT_0000b2d0_1._5_1_ = s_irspost_dat_0000353b[6];
        DAT_0000b2d0_1._6_1_ = s_irspost_dat_0000353b[7];
        DAT_0000b2d8 = s_irspost_dat_0000353b[8];
        DAT_0000b2d8_1 = s_irspost_dat_0000353b[9];
        DAT_0000b2da = s_irspost_dat_0000353b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2893;
        _memset(&DAT_0000b2db,0x20,0x209);
        DAT_0000b4e4 = s_irsfinal_dat_00003547[0];
        DAT_0000b4e4_1._0_1_ = s_irsfinal_dat_00003547[1];
        DAT_0000b4e4_1._1_1_ = s_irsfinal_dat_00003547[2];
        DAT_0000b4e4_1._2_1_ = s_irsfinal_dat_00003547[3];
        DAT_0000b4e4_1._3_1_ = s_irsfinal_dat_00003547[4];
        DAT_0000b4e4_1._4_1_ = s_irsfinal_dat_00003547[5];
        DAT_0000b4e4_1._5_1_ = s_irsfinal_dat_00003547[6];
        DAT_0000b4e4_1._6_1_ = s_irsfinal_dat_00003547[7];
        DAT_0000b4ec = s_irsfinal_dat_00003547[8];
        DAT_0000b4ec_1._0_1_ = s_irsfinal_dat_00003547[9];
        DAT_0000b4ec_1._1_1_ = s_irsfinal_dat_00003547[10];
        DAT_0000b4ec_1._2_1_ = s_irsfinal_dat_00003547[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28ce;
        _memset(&DAT_0000b4f0,0x20,0x208);
        DAT_0000b6f8 = s_postsort_dat_00003554[0];
        DAT_0000b6f8_1._0_1_ = s_postsort_dat_00003554[1];
        DAT_0000b6f8_1._1_1_ = s_postsort_dat_00003554[2];
        DAT_0000b6f8_1._2_1_ = s_postsort_dat_00003554[3];
        DAT_0000b6f8_1._3_1_ = s_postsort_dat_00003554[4];
        DAT_0000b6f8_1._4_1_ = s_postsort_dat_00003554[5];
        DAT_0000b6f8_1._5_1_ = s_postsort_dat_00003554[6];
        DAT_0000b6f8_1._6_1_ = s_postsort_dat_00003554[7];
        DAT_0000b700 = s_postsort_dat_00003554[8];
        DAT_0000b700_1._0_1_ = s_postsort_dat_00003554[9];
        DAT_0000b700_1._1_1_ = s_postsort_dat_00003554[10];
        DAT_0000b700_1._2_1_ = s_postsort_dat_00003554[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2909;
        _memset(&DAT_0000b704,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x291c;
        _cob_move(&_c_23,&_sldelinvnosRES__f_161);
        DAT_0000b90e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2939;
        _memset(&_sldelinvnosRES__b_163,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2953;
        _memset(&DAT_0000b928,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x296d;
        _memset(&DAT_0000b92b,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2985;
        _memcpy(&_sldelinvnosRES__b_171,"SY003 Problem reading sldelinvnos file = ",0x29);
        DAT_0000b969 = s_SYS06_Write_error_on__seq_file_0000358b[0];
        DAT_0000b969_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000358b[1];
        DAT_0000b969_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000358b[2];
        DAT_0000b969_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000358b[3];
        DAT_0000b969_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000358b[4];
        DAT_0000b969_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000358b[5];
        DAT_0000b969_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000358b[6];
        DAT_0000b969_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000358b[7];
        DAT_0000b971 = s_SYS06_Write_error_on__seq_file_0000358b[8];
        DAT_0000b971_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000358b[9];
        DAT_0000b971_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000358b[10];
        DAT_0000b971_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0xb];
        DAT_0000b971_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0xc];
        DAT_0000b971_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0xd];
        DAT_0000b971_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0xe];
        DAT_0000b971_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0xf];
        DAT_0000b979 = s_SYS06_Write_error_on__seq_file_0000358b[0x10];
        DAT_0000b979_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0x11];
        DAT_0000b979_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0x12];
        DAT_0000b979_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0x13];
        DAT_0000b979_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0x14];
        DAT_0000b979_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0x15];
        DAT_0000b979_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0x16];
        DAT_0000b979_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0x17];
        DAT_0000b981 = s_SYS06_Write_error_on__seq_file_0000358b[0x18];
        DAT_0000b981_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0x19];
        DAT_0000b981_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0x1a];
        DAT_0000b981_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000358b[0x1b];
        DAT_0000b985 = s_SYS06_Write_error_on__seq_file_0000358b[0x1c];
        DAT_0000b985_1 = s_SYS06_Write_error_on__seq_file_0000358b[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29e5;
        _memcpy(&DAT_0000b987,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000b9aa = s_SY008_Note_message___Hit_return_000035ce[0];
        DAT_0000b9aa_1._0_1_ = s_SY008_Note_message___Hit_return_000035ce[1];
        DAT_0000b9aa_1._1_1_ = s_SY008_Note_message___Hit_return_000035ce[2];
        DAT_0000b9aa_1._2_1_ = s_SY008_Note_message___Hit_return_000035ce[3];
        DAT_0000b9aa_1._3_1_ = s_SY008_Note_message___Hit_return_000035ce[4];
        DAT_0000b9aa_1._4_1_ = s_SY008_Note_message___Hit_return_000035ce[5];
        DAT_0000b9aa_1._5_1_ = s_SY008_Note_message___Hit_return_000035ce[6];
        DAT_0000b9aa_1._6_1_ = s_SY008_Note_message___Hit_return_000035ce[7];
        DAT_0000b9b2 = s_SY008_Note_message___Hit_return_000035ce[8];
        DAT_0000b9b2_1._0_1_ = s_SY008_Note_message___Hit_return_000035ce[9];
        DAT_0000b9b2_1._1_1_ = s_SY008_Note_message___Hit_return_000035ce[10];
        DAT_0000b9b2_1._2_1_ = s_SY008_Note_message___Hit_return_000035ce[0xb];
        DAT_0000b9b2_1._3_1_ = s_SY008_Note_message___Hit_return_000035ce[0xc];
        DAT_0000b9b2_1._4_1_ = s_SY008_Note_message___Hit_return_000035ce[0xd];
        DAT_0000b9b2_1._5_1_ = s_SY008_Note_message___Hit_return_000035ce[0xe];
        DAT_0000b9b2_1._6_1_ = s_SY008_Note_message___Hit_return_000035ce[0xf];
        DAT_0000b9ba = s_SY008_Note_message___Hit_return_000035ce[0x10];
        DAT_0000b9ba_1._0_1_ = s_SY008_Note_message___Hit_return_000035ce[0x11];
        DAT_0000b9ba_1._1_1_ = s_SY008_Note_message___Hit_return_000035ce[0x12];
        DAT_0000b9ba_1._2_1_ = s_SY008_Note_message___Hit_return_000035ce[0x13];
        DAT_0000b9ba_1._3_1_ = s_SY008_Note_message___Hit_return_000035ce[0x14];
        DAT_0000b9ba_1._4_1_ = s_SY008_Note_message___Hit_return_000035ce[0x15];
        DAT_0000b9ba_1._5_1_ = s_SY008_Note_message___Hit_return_000035ce[0x16];
        DAT_0000b9ba_1._6_1_ = s_SY008_Note_message___Hit_return_000035ce[0x17];
        DAT_0000b9c2 = s_SY008_Note_message___Hit_return_000035ce[0x18];
        DAT_0000b9c2_1._0_1_ = s_SY008_Note_message___Hit_return_000035ce[0x19];
        DAT_0000b9c2_1._1_1_ = s_SY008_Note_message___Hit_return_000035ce[0x1a];
        DAT_0000b9c2_1._2_1_ = s_SY008_Note_message___Hit_return_000035ce[0x1b];
        DAT_0000b9c6 = s_SY008_Note_message___Hit_return_000035ce[0x1c];
        DAT_0000b9c6_1 = s_SY008_Note_message___Hit_return_000035ce[0x1d];
        DAT_0000b9c8 = s_SY008_Note_message___Hit_return_000035ce[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a54;
        _memcpy(&DAT_0000b9c9,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a6a;
        _memset(&_sldelinvnosRES__b_177,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a84;
        _cob_file_malloc(&_sldelinvnosRES__h_DEL_INV_NOS_FILE,&_sldelinvnosRES__k_DEL_INV_NOS_FILE,1
                         ,0);
        *_sldelinvnosRES__k_DEL_INV_NOS_FILE = &_sldelinvnosRES__f_18;
        *(undefined4 *)((long)_sldelinvnosRES__k_DEL_INV_NOS_FILE + 0xc) = 0;
        *(undefined4 *)((long)_sldelinvnosRES__k_DEL_INV_NOS_FILE + 0x1c) = 0;
        *_sldelinvnosRES__h_DEL_INV_NOS_FILE = "Del-Inv-Nos-File";
        _sldelinvnosRES__h_DEL_INV_NOS_FILE[1] = &_sldelinvnosRES__h_DEL_INV_NOS_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2aea;
        _memset(&_sldelinvnosRES__h_DEL_INV_NOS_FILE_status,0x30,2);
        _sldelinvnosRES__h_DEL_INV_NOS_FILE[2] = &_sldelinvnosRES__f_138;
        _sldelinvnosRES__h_DEL_INV_NOS_FILE[3] = &_sldelinvnosRES__f_21;
        _sldelinvnosRES__h_DEL_INV_NOS_FILE[4] = 0;
        _sldelinvnosRES__h_DEL_INV_NOS_FILE[10] = 0x13;
        _sldelinvnosRES__h_DEL_INV_NOS_FILE[0xb] = 0x13;
        _sldelinvnosRES__h_DEL_INV_NOS_FILE[6] = 0;
        *(undefined1 *)((long)_sldelinvnosRES__h_DEL_INV_NOS_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_sldelinvnosRES__h_DEL_INV_NOS_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_sldelinvnosRES__h_DEL_INV_NOS_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_sldelinvnosRES__h_DEL_INV_NOS_FILE + 0x6f) = 0;
        *(undefined1 *)(_sldelinvnosRES__h_DEL_INV_NOS_FILE + 0xe) = 0;
        *(undefined1 *)((long)_sldelinvnosRES__h_DEL_INV_NOS_FILE + 0x7c) = 0;
        *(undefined1 *)(_sldelinvnosRES__h_DEL_INV_NOS_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bab;
        _cob_file_malloc(&_sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ,0,0);
        *_sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ = "Del-Inv-Nos-File-Seq";
        _sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ[1] = &_sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ_status
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2be4;
        _memset(&_sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ_status,0x30,2);
        _sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ[2] = &_c_24;
        _sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ[3] = &_sldelinvnosRES__f_26;
        _sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ[4] = 0;
        _sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ[10] = 0x13;
        _sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ[0xb] = 0x13;
        _sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_sldelinvnosRES__h_DEL_INV_NOS_FILE_SEQ + 0xf) = 1;
        _sldelinvnosRES__initialized = 1;
      }
      *(int *)(_sldelinvnosRES__module + 0x60) = *(int *)(_sldelinvnosRES__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_00001269;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1116;
        _cob_get_environment(&_c_7,&_sldelinvnosRES__f_31);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1129;
        _cob_get_environment(&_c_8,&_sldelinvnosRES__f_30);
        if ((_sldelinvnosRES__b_31 == ' ') || (_sldelinvnosRES__b_30 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x116c;
          _cob_display_field(&_sldelinvnosRES__f_176,&LAB_000013ff_1,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1194;
          _cob_display_field(&_sldelinvnosRES__f_175,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11b4;
          _cob_accept_field(&_sldelinvnosRES__f_39,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002ddc;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11e2;
          _cob_stop_run(_sldelinvnosRES__b_2);
        }
        if ((_sldelinvnosRES__b_31 == '\\') || (_sldelinvnosRES__b_31 == '/')) {
          _sldelinvnosRES__b_29 = _sldelinvnosRES__b_31;
        }
        piVar1 = (int *)(local_1050 + 3);
        local_1050 = puVar4;
        if (*piVar1 == 7) {
                    /* WARNING: Could not recover jumptable at 0x00002dda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1018 = 0xffffffff;
  }
LAB_00002da5:
  if (*(long *)PTR____stack_chk_guard_00004008 == local_10) {
    return (ulong)local_1018;
  }
LAB_00002ddc:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00002de1;
  ___stack_chk_fail();
}


// ========================================
// Function: _sldelinvnosRES_module_init
// Address:  00002df0
// ========================================

void _sldelinvnosRES_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "sldelinvnosRES";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:31";
  *(char **)(param_1 + 0x20) = "sldelinvnosRES.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dabb;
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
// Address:  00002f5f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00002f65
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00002f6b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00002f71
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00005018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00002f77
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00005020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002f7d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00005028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00002f83
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00002f89
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00002f8f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00005040)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00002f95
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005048)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00002f9b
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002f9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00005050)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00002fa1
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fa1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005058)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00002fa7
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005060)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00002fad
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005068)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00002fb3
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00005070)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00002fb9
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00005078)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00002fbf
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00005080)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00002fc5
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00005088)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00002fcb
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005090)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00002fd1
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005098)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00002fd7
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000050a0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00002fdd
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000050a8)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00002fe3
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fe3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000050b0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00002fe9
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fe9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000050b8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00002fef
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002fef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000050c0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00002ff5
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ff5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000050c8)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00002ffb
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002ffb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000050d0)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00003001
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003001. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000050d8)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00003007
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003007. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000050e0)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  0000300d
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000300d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000050e8)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00003013
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003013. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000050f0)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00003019
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003019. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_000050f8)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  0000301f
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000301f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00005100)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00003025
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00003025. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00005108)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  0000302b
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000302b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_into_5_00005110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00003031
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003031. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_write_5_00005118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00003037
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00003037. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00005120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000303d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000303d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00005128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
