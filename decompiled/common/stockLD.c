// Ghidra decompiled output for: common_stockLD.dylib
// Decompiled at: Mon Apr 06 13:54:38 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("stockLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _StockLD
// Address:  00000710
// ========================================

void _StockLD(void)

{
  _StockLD_(0);
  return;
}


// ========================================
// Function: _StockLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _StockLD_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *local_1070;
  undefined8 local_1068;
  undefined *local_1060;
  undefined *local_1058;
  undefined8 local_1050;
  undefined1 local_1048 [12];
  int local_103c;
  uint local_1038;
  undefined *local_1028;
  undefined4 local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined1 local_38 [40];
  long local_10;
  
  local_10 = 0x72e;
  local_103c = param_1;
  lVar3 = ____chkstk_darwin();
  lVar3 = -lVar3;
  local_10 = *(long *)PTR____stack_chk_guard_00006008;
  local_1050 = 0;
  if (local_103c < 0) {
    if (local_103c == -10) {
      local_1038 = 0;
    }
    else {
      if (local_103c != -0x14) {
        if (_StockLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004e8b;
        }
        if ((_StockLD__module != 0) && (*(int *)(_StockLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004ec2;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4df0;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_StockLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4e17;
          _cob_close(_StockLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e2a;
        _cob_file_free(&_StockLD__h_SYSTEM_FILE,&_StockLD__k_SYSTEM_FILE);
        __StockLD__call_ACAS__Sysout = 0;
        __StockLD__call_MySQL_commit = 0;
        __StockLD__call_MySQL_rollback = 0;
        __StockLD__call_acas011 = 0;
        __StockLD__call_acas__get__params = 0;
        _StockLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4e77;
        _cob_module_free(&_StockLD__module);
        _StockLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_StockLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_StockLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_000038e8;
      if (_StockLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3915;
        _StockLD_module_init(_StockLD__module);
        *(undefined8 *)(_StockLD__module + 0x38) = 0;
        *(undefined **)(_StockLD__module + 0x40) = &_StockLD__f_499;
        *(undefined8 *)(_StockLD__module + 0x48) = 0;
        *(undefined8 *)(_StockLD__module + 0x98) = 0;
        *(undefined8 *)(_StockLD__module + 0xa0) = 0;
        *(undefined8 *)(_StockLD__module + 0xa8) = 0;
        *(undefined8 *)(_StockLD__module + 0xb0) = 0;
        *(undefined8 *)(_StockLD__module + 0xc0) = 0;
        *(undefined8 *)(_StockLD__module + 0xb8) = 0;
        *(undefined8 *)(_StockLD__module + 200) = 0;
        *(undefined8 *)(_StockLD__module + 0xd0) = 0;
        *(undefined8 *)(_StockLD__module + 0xd8) = 0;
        *(undefined8 *)(_StockLD__module + 0xe0) = 0;
        *(undefined8 *)(_StockLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a17;
        _cob_set_cancel(_StockLD__module);
        _StockLD__b_2 = 0;
        _StockLD__b_276 = s_stockLD__3_02_14__00005504[0];
        _StockLD__b_276_1._0_1_ = s_stockLD__3_02_14__00005504[1];
        _StockLD__b_276_1._1_1_ = s_stockLD__3_02_14__00005504[2];
        _StockLD__b_276_1._2_1_ = s_stockLD__3_02_14__00005504[3];
        _StockLD__b_276_1._3_1_ = s_stockLD__3_02_14__00005504[4];
        _StockLD__b_276_1._4_1_ = s_stockLD__3_02_14__00005504[5];
        _StockLD__b_276_1._5_1_ = s_stockLD__3_02_14__00005504[6];
        _StockLD__b_276_1._6_1_ = s_stockLD__3_02_14__00005504[7];
        DAT_00007b08 = s_stockLD__3_02_14__00005504[8];
        DAT_00007b08_1._0_1_ = s_stockLD__3_02_14__00005504[9];
        DAT_00007b08_1._1_1_ = s_stockLD__3_02_14__00005504[10];
        DAT_00007b08_1._2_1_ = s_stockLD__3_02_14__00005504[0xb];
        DAT_00007b08_1._3_1_ = s_stockLD__3_02_14__00005504[0xc];
        DAT_00007b08_1._4_1_ = s_stockLD__3_02_14__00005504[0xd];
        DAT_00007b08_1._5_1_ = s_stockLD__3_02_14__00005504[0xe];
        DAT_00007b08_1._6_1_ = s_stockLD__3_02_14__00005504[0xf];
        DAT_00007b10 = s_stockLD__3_02_14__00005504[0x10];
        _StockLD__b_277 = 0;
        _StockLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a6d;
        _memset(&_StockLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a83;
        _memset(&_StockLD__b_280,0x20,500);
        _StockLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aa0;
        _memset(&_StockLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ab6;
        _memset(&_StockLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3acc;
        _memset(&_StockLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ae6;
        _memset(&DAT_00008584,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b00;
        _memset(&DAT_00008588,0x30,6);
        DAT_0000858e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b1d;
        _memset(&_StockLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b33;
        _memset(&_StockLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b49;
        _memset(&_StockLD__b_292,0x20,0x144);
        _StockLD__b_299 = 0x31;
        DAT_00008791 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b71;
        _memset(&DAT_00008792,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b87;
        _memset(&_StockLD__b_305,0x20,0x67);
        local_1068 = 5;
        local_1060 = &DAT_00008807;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bbe;
        _cob_set_packed_zero(&local_1068);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bd5;
        _memset(&DAT_0000880c,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bef;
        _memset(&DAT_00008810,0x20,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c06;
        _memset(&DAT_00008814,0,0x24);
        local_1068 = 5;
        local_1060 = &DAT_00008838;
        local_1058 = &_a_13;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c3f;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_0000883d;
        local_1058 = &_a_14;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c78;
        _cob_set_packed_zero(&local_1068);
        local_1068 = 6;
        local_1060 = &DAT_00008843;
        local_1058 = &_a_15;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cb1;
        _cob_set_packed_zero(&local_1068);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ccb;
        _memset(&DAT_00008849,0,0xd8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ce8;
        _memset(&DAT_00008921,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cfe;
        _memset(&_StockLD__b_358,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d15;
        _memset(&DAT_00008933,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d2f;
        _memset(&DAT_00008937,0x30,2);
        DAT_00008939 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d50;
        _memset(&DAT_0000893a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d6a;
        _memset(&DAT_00008942,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d87;
        _memset(&DAT_00008b4f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3da4;
        _memset(&DAT_00008d5c,0x20,0x16);
        DAT_00008d72 = 0x20;
        DAT_00008d73 = 0x30;
        DAT_00008d74 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dd6;
        _memset(&DAT_00008d75,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3df3;
        _memset(&DAT_00008d78,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e10;
        _memset(&DAT_00008d7d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e2d;
        _memset(&DAT_00008f7d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e4a;
        _memset(&DAT_00008f82,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e67;
        _memset(&DAT_00008fc2,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e84;
        _memset(&DAT_000090a9,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ea1;
        _memset(&DAT_000090ab,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ebe;
        _memset(&DAT_000090b2,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3edb;
        _memset(&DAT_000090be,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ef8;
        _memset(&DAT_000090ca,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f15;
        _memset(&DAT_000090d6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f32;
        _memset(&DAT_000090f6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f4f;
        _memset(&DAT_00009136,0x20,5);
        DAT_0000913b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f73;
        _memset(&DAT_0000913c,0x30,5);
        _StockLD__b_429 = s_pretrans_tmp_00005516[0];
        _StockLD__b_429_1._0_1_ = s_pretrans_tmp_00005516[1];
        _StockLD__b_429_1._1_1_ = s_pretrans_tmp_00005516[2];
        _StockLD__b_429_1._2_1_ = s_pretrans_tmp_00005516[3];
        _StockLD__b_429_1._3_1_ = s_pretrans_tmp_00005516[4];
        _StockLD__b_429_1._4_1_ = s_pretrans_tmp_00005516[5];
        _StockLD__b_429_1._5_1_ = s_pretrans_tmp_00005516[6];
        _StockLD__b_429_1._6_1_ = s_pretrans_tmp_00005516[7];
        DAT_00009158 = s_pretrans_tmp_00005516[8];
        DAT_00009158_1._0_1_ = s_pretrans_tmp_00005516[9];
        DAT_00009158_1._1_1_ = s_pretrans_tmp_00005516[10];
        DAT_00009158_1._2_1_ = s_pretrans_tmp_00005516[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fa7;
        _memset(&DAT_0000915c,0x20,0x208);
        DAT_00009364 = s_postrans_tmp_00005523[0];
        DAT_00009364_1._0_1_ = s_postrans_tmp_00005523[1];
        DAT_00009364_1._1_1_ = s_postrans_tmp_00005523[2];
        DAT_00009364_1._2_1_ = s_postrans_tmp_00005523[3];
        DAT_00009364_1._3_1_ = s_postrans_tmp_00005523[4];
        DAT_00009364_1._4_1_ = s_postrans_tmp_00005523[5];
        DAT_00009364_1._5_1_ = s_postrans_tmp_00005523[6];
        DAT_00009364_1._6_1_ = s_postrans_tmp_00005523[7];
        DAT_0000936c = s_postrans_tmp_00005523[8];
        DAT_0000936c_1._0_1_ = s_postrans_tmp_00005523[9];
        DAT_0000936c_1._1_1_ = s_postrans_tmp_00005523[10];
        DAT_0000936c_1._2_1_ = s_postrans_tmp_00005523[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fe2;
        _memset(&DAT_00009370,0x20,0x208);
        DAT_00009578 = s_system_dat_00005530[0];
        DAT_00009578_1._0_1_ = s_system_dat_00005530[1];
        DAT_00009578_1._1_1_ = s_system_dat_00005530[2];
        DAT_00009578_1._2_1_ = s_system_dat_00005530[3];
        DAT_00009578_1._3_1_ = s_system_dat_00005530[4];
        DAT_00009578_1._4_1_ = s_system_dat_00005530[5];
        DAT_00009578_1._5_1_ = s_system_dat_00005530[6];
        DAT_00009578_1._6_1_ = s_system_dat_00005530[7];
        DAT_00009580 = s_system_dat_00005530[8];
        DAT_00009580_1 = s_system_dat_00005530[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x401f;
        _memset(&DAT_00009582,0x20,0x20a);
        DAT_0000978c = s_archive_dat_0000553b[0];
        DAT_0000978c_1._0_1_ = s_archive_dat_0000553b[1];
        DAT_0000978c_1._1_1_ = s_archive_dat_0000553b[2];
        DAT_0000978c_1._2_1_ = s_archive_dat_0000553b[3];
        DAT_0000978c_1._3_1_ = s_archive_dat_0000553b[4];
        DAT_0000978c_1._4_1_ = s_archive_dat_0000553b[5];
        DAT_0000978c_1._5_1_ = s_archive_dat_0000553b[6];
        DAT_0000978c_1._6_1_ = s_archive_dat_0000553b[7];
        DAT_00009794 = s_archive_dat_0000553b[8];
        DAT_00009794_1 = s_archive_dat_0000553b[9];
        DAT_00009796 = s_archive_dat_0000553b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4068;
        _memset(&DAT_00009797,0x20,0x209);
        DAT_000099a0 = s_final_dat_00005547[0];
        DAT_000099a0_1._0_1_ = s_final_dat_00005547[1];
        DAT_000099a0_1._1_1_ = s_final_dat_00005547[2];
        DAT_000099a0_1._2_1_ = s_final_dat_00005547[3];
        DAT_000099a0_1._3_1_ = s_final_dat_00005547[4];
        DAT_000099a0_1._4_1_ = s_final_dat_00005547[5];
        DAT_000099a0_1._5_1_ = s_final_dat_00005547[6];
        DAT_000099a0_1._6_1_ = s_final_dat_00005547[7];
        DAT_000099a8 = s_final_dat_00005547[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40a3;
        _memset(&DAT_000099a9,0x20,0x20b);
        DAT_00009bb4 = s_slautogen_dat_00005551[0];
        DAT_00009bb4_1._0_1_ = s_slautogen_dat_00005551[1];
        DAT_00009bb4_1._1_1_ = s_slautogen_dat_00005551[2];
        DAT_00009bb4_1._2_1_ = s_slautogen_dat_00005551[3];
        DAT_00009bb4_1._3_1_ = s_slautogen_dat_00005551[4];
        DAT_00009bb4_1._4_1_ = s_slautogen_dat_00005551[5];
        DAT_00009bb4_1._5_1_ = s_slautogen_dat_00005551[6];
        DAT_00009bb4_1._6_1_ = s_slautogen_dat_00005551[7];
        DAT_00009bbc = s_slautogen_dat_00005551[8];
        DAT_00009bbc_1._0_1_ = s_slautogen_dat_00005551[9];
        DAT_00009bbc_1._1_1_ = s_slautogen_dat_00005551[10];
        DAT_00009bbc_1._2_1_ = s_slautogen_dat_00005551[0xb];
        DAT_00009bc0 = s_slautogen_dat_00005551[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40ea;
        _memset(&DAT_00009bc1,0x20,0x207);
        DAT_00009dc8 = s_ledger_dat_0000555f[0];
        DAT_00009dc8_1._0_1_ = s_ledger_dat_0000555f[1];
        DAT_00009dc8_1._1_1_ = s_ledger_dat_0000555f[2];
        DAT_00009dc8_1._2_1_ = s_ledger_dat_0000555f[3];
        DAT_00009dc8_1._3_1_ = s_ledger_dat_0000555f[4];
        DAT_00009dc8_1._4_1_ = s_ledger_dat_0000555f[5];
        DAT_00009dc8_1._5_1_ = s_ledger_dat_0000555f[6];
        DAT_00009dc8_1._6_1_ = s_ledger_dat_0000555f[7];
        DAT_00009dd0 = s_ledger_dat_0000555f[8];
        DAT_00009dd0_1 = s_ledger_dat_0000555f[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4127;
        _memset(&DAT_00009dd2,0x20,0x20a);
        DAT_00009fdc = s_posting_dat_0000556a[0];
        DAT_00009fdc_1._0_1_ = s_posting_dat_0000556a[1];
        DAT_00009fdc_1._1_1_ = s_posting_dat_0000556a[2];
        DAT_00009fdc_1._2_1_ = s_posting_dat_0000556a[3];
        DAT_00009fdc_1._3_1_ = s_posting_dat_0000556a[4];
        DAT_00009fdc_1._4_1_ = s_posting_dat_0000556a[5];
        DAT_00009fdc_1._5_1_ = s_posting_dat_0000556a[6];
        DAT_00009fdc_1._6_1_ = s_posting_dat_0000556a[7];
        DAT_00009fe4 = s_posting_dat_0000556a[8];
        DAT_00009fe4_1 = s_posting_dat_0000556a[9];
        DAT_00009fe6 = s_posting_dat_0000556a[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4170;
        _memset(&DAT_00009fe7,0x20,0x209);
        DAT_0000a1f0 = s_batch_dat_00005576[0];
        DAT_0000a1f0_1._0_1_ = s_batch_dat_00005576[1];
        DAT_0000a1f0_1._1_1_ = s_batch_dat_00005576[2];
        DAT_0000a1f0_1._2_1_ = s_batch_dat_00005576[3];
        DAT_0000a1f0_1._3_1_ = s_batch_dat_00005576[4];
        DAT_0000a1f0_1._4_1_ = s_batch_dat_00005576[5];
        DAT_0000a1f0_1._5_1_ = s_batch_dat_00005576[6];
        DAT_0000a1f0_1._6_1_ = s_batch_dat_00005576[7];
        DAT_0000a1f8 = s_batch_dat_00005576[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41ab;
        _memset(&DAT_0000a1f9,0x20,0x20b);
        DAT_0000a404 = s_postings2irs_dat_00005580[0];
        DAT_0000a404_1._0_1_ = s_postings2irs_dat_00005580[1];
        DAT_0000a404_1._1_1_ = s_postings2irs_dat_00005580[2];
        DAT_0000a404_1._2_1_ = s_postings2irs_dat_00005580[3];
        DAT_0000a404_1._3_1_ = s_postings2irs_dat_00005580[4];
        DAT_0000a404_1._4_1_ = s_postings2irs_dat_00005580[5];
        DAT_0000a404_1._5_1_ = s_postings2irs_dat_00005580[6];
        DAT_0000a404_1._6_1_ = s_postings2irs_dat_00005580[7];
        DAT_0000a40c = s_postings2irs_dat_00005580[8];
        DAT_0000a40c_1._0_1_ = s_postings2irs_dat_00005580[9];
        DAT_0000a40c_1._1_1_ = s_postings2irs_dat_00005580[10];
        DAT_0000a40c_1._2_1_ = s_postings2irs_dat_00005580[0xb];
        DAT_0000a40c_1._3_1_ = s_postings2irs_dat_00005580[0xc];
        DAT_0000a40c_1._4_1_ = s_postings2irs_dat_00005580[0xd];
        DAT_0000a40c_1._5_1_ = s_postings2irs_dat_00005580[0xe];
        DAT_0000a40c_1._6_1_ = s_postings2irs_dat_00005580[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41e8;
        _memset(&DAT_0000a414,0x20,0x204);
        DAT_0000a618 = s_tmp_stock_dat_00005591[0];
        DAT_0000a618_1._0_1_ = s_tmp_stock_dat_00005591[1];
        DAT_0000a618_1._1_1_ = s_tmp_stock_dat_00005591[2];
        DAT_0000a618_1._2_1_ = s_tmp_stock_dat_00005591[3];
        DAT_0000a618_1._3_1_ = s_tmp_stock_dat_00005591[4];
        DAT_0000a618_1._4_1_ = s_tmp_stock_dat_00005591[5];
        DAT_0000a618_1._5_1_ = s_tmp_stock_dat_00005591[6];
        DAT_0000a618_1._6_1_ = s_tmp_stock_dat_00005591[7];
        DAT_0000a620 = s_tmp_stock_dat_00005591[8];
        DAT_0000a620_1._0_1_ = s_tmp_stock_dat_00005591[9];
        DAT_0000a620_1._1_1_ = s_tmp_stock_dat_00005591[10];
        DAT_0000a620_1._2_1_ = s_tmp_stock_dat_00005591[0xb];
        DAT_0000a624 = s_tmp_stock_dat_00005591[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x422f;
        _memset(&DAT_0000a625,0x20,0x207);
        DAT_0000a82c = s_staudit_dat_0000559f[0];
        DAT_0000a82c_1._0_1_ = s_staudit_dat_0000559f[1];
        DAT_0000a82c_1._1_1_ = s_staudit_dat_0000559f[2];
        DAT_0000a82c_1._2_1_ = s_staudit_dat_0000559f[3];
        DAT_0000a82c_1._3_1_ = s_staudit_dat_0000559f[4];
        DAT_0000a82c_1._4_1_ = s_staudit_dat_0000559f[5];
        DAT_0000a82c_1._5_1_ = s_staudit_dat_0000559f[6];
        DAT_0000a82c_1._6_1_ = s_staudit_dat_0000559f[7];
        DAT_0000a834 = s_staudit_dat_0000559f[8];
        DAT_0000a834_1 = s_staudit_dat_0000559f[9];
        DAT_0000a836 = s_staudit_dat_0000559f[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4278;
        _memset(&DAT_0000a837,0x20,0x209);
        DAT_0000aa40 = s_stockctl_dat_000055ab[0];
        DAT_0000aa40_1._0_1_ = s_stockctl_dat_000055ab[1];
        DAT_0000aa40_1._1_1_ = s_stockctl_dat_000055ab[2];
        DAT_0000aa40_1._2_1_ = s_stockctl_dat_000055ab[3];
        DAT_0000aa40_1._3_1_ = s_stockctl_dat_000055ab[4];
        DAT_0000aa40_1._4_1_ = s_stockctl_dat_000055ab[5];
        DAT_0000aa40_1._5_1_ = s_stockctl_dat_000055ab[6];
        DAT_0000aa40_1._6_1_ = s_stockctl_dat_000055ab[7];
        DAT_0000aa48 = s_stockctl_dat_000055ab[8];
        DAT_0000aa48_1._0_1_ = s_stockctl_dat_000055ab[9];
        DAT_0000aa48_1._1_1_ = s_stockctl_dat_000055ab[10];
        DAT_0000aa48_1._2_1_ = s_stockctl_dat_000055ab[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42b3;
        _memset(&DAT_0000aa4c,0x20,0x208);
        DAT_0000ac54 = s_salesled_dat_000055b8[0];
        DAT_0000ac54_1._0_1_ = s_salesled_dat_000055b8[1];
        DAT_0000ac54_1._1_1_ = s_salesled_dat_000055b8[2];
        DAT_0000ac54_1._2_1_ = s_salesled_dat_000055b8[3];
        DAT_0000ac54_1._3_1_ = s_salesled_dat_000055b8[4];
        DAT_0000ac54_1._4_1_ = s_salesled_dat_000055b8[5];
        DAT_0000ac54_1._5_1_ = s_salesled_dat_000055b8[6];
        DAT_0000ac54_1._6_1_ = s_salesled_dat_000055b8[7];
        DAT_0000ac5c = s_salesled_dat_000055b8[8];
        DAT_0000ac5c_1._0_1_ = s_salesled_dat_000055b8[9];
        DAT_0000ac5c_1._1_1_ = s_salesled_dat_000055b8[10];
        DAT_0000ac5c_1._2_1_ = s_salesled_dat_000055b8[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42ee;
        _memset(&DAT_0000ac60,0x20,0x208);
        DAT_0000ae68 = s_value_dat_000055c5[0];
        DAT_0000ae68_1._0_1_ = s_value_dat_000055c5[1];
        DAT_0000ae68_1._1_1_ = s_value_dat_000055c5[2];
        DAT_0000ae68_1._2_1_ = s_value_dat_000055c5[3];
        DAT_0000ae68_1._3_1_ = s_value_dat_000055c5[4];
        DAT_0000ae68_1._4_1_ = s_value_dat_000055c5[5];
        DAT_0000ae68_1._5_1_ = s_value_dat_000055c5[6];
        DAT_0000ae68_1._6_1_ = s_value_dat_000055c5[7];
        DAT_0000ae70 = s_value_dat_000055c5[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4329;
        _memset(&DAT_0000ae71,0x20,0x20b);
        DAT_0000b07c = s_delivery_dat_000055cf[0];
        DAT_0000b07c_1._0_1_ = s_delivery_dat_000055cf[1];
        DAT_0000b07c_1._1_1_ = s_delivery_dat_000055cf[2];
        DAT_0000b07c_1._2_1_ = s_delivery_dat_000055cf[3];
        DAT_0000b07c_1._3_1_ = s_delivery_dat_000055cf[4];
        DAT_0000b07c_1._4_1_ = s_delivery_dat_000055cf[5];
        DAT_0000b07c_1._5_1_ = s_delivery_dat_000055cf[6];
        DAT_0000b07c_1._6_1_ = s_delivery_dat_000055cf[7];
        DAT_0000b084 = s_delivery_dat_000055cf[8];
        DAT_0000b084_1._0_1_ = s_delivery_dat_000055cf[9];
        DAT_0000b084_1._1_1_ = s_delivery_dat_000055cf[10];
        DAT_0000b084_1._2_1_ = s_delivery_dat_000055cf[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4364;
        _memset(&DAT_0000b088,0x20,0x208);
        DAT_0000b290 = s_analysis_dat_000055dc[0];
        DAT_0000b290_1._0_1_ = s_analysis_dat_000055dc[1];
        DAT_0000b290_1._1_1_ = s_analysis_dat_000055dc[2];
        DAT_0000b290_1._2_1_ = s_analysis_dat_000055dc[3];
        DAT_0000b290_1._3_1_ = s_analysis_dat_000055dc[4];
        DAT_0000b290_1._4_1_ = s_analysis_dat_000055dc[5];
        DAT_0000b290_1._5_1_ = s_analysis_dat_000055dc[6];
        DAT_0000b290_1._6_1_ = s_analysis_dat_000055dc[7];
        DAT_0000b298 = s_analysis_dat_000055dc[8];
        DAT_0000b298_1._0_1_ = s_analysis_dat_000055dc[9];
        DAT_0000b298_1._1_1_ = s_analysis_dat_000055dc[10];
        DAT_0000b298_1._2_1_ = s_analysis_dat_000055dc[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x439f;
        _memset(&DAT_0000b29c,0x20,0x208);
        DAT_0000b4a4 = s_invoice_dat_000055e9[0];
        DAT_0000b4a4_1._0_1_ = s_invoice_dat_000055e9[1];
        DAT_0000b4a4_1._1_1_ = s_invoice_dat_000055e9[2];
        DAT_0000b4a4_1._2_1_ = s_invoice_dat_000055e9[3];
        DAT_0000b4a4_1._3_1_ = s_invoice_dat_000055e9[4];
        DAT_0000b4a4_1._4_1_ = s_invoice_dat_000055e9[5];
        DAT_0000b4a4_1._5_1_ = s_invoice_dat_000055e9[6];
        DAT_0000b4a4_1._6_1_ = s_invoice_dat_000055e9[7];
        DAT_0000b4ac = s_invoice_dat_000055e9[8];
        DAT_0000b4ac_1 = s_invoice_dat_000055e9[9];
        DAT_0000b4ae = s_invoice_dat_000055e9[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43e8;
        _memset(&DAT_0000b4af,0x20,0x209);
        DAT_0000b6b8 = s_delinvno_dat_000055f5[0];
        DAT_0000b6b8_1._0_1_ = s_delinvno_dat_000055f5[1];
        DAT_0000b6b8_1._1_1_ = s_delinvno_dat_000055f5[2];
        DAT_0000b6b8_1._2_1_ = s_delinvno_dat_000055f5[3];
        DAT_0000b6b8_1._3_1_ = s_delinvno_dat_000055f5[4];
        DAT_0000b6b8_1._4_1_ = s_delinvno_dat_000055f5[5];
        DAT_0000b6b8_1._5_1_ = s_delinvno_dat_000055f5[6];
        DAT_0000b6b8_1._6_1_ = s_delinvno_dat_000055f5[7];
        DAT_0000b6c0 = s_delinvno_dat_000055f5[8];
        DAT_0000b6c0_1._0_1_ = s_delinvno_dat_000055f5[9];
        DAT_0000b6c0_1._1_1_ = s_delinvno_dat_000055f5[10];
        DAT_0000b6c0_1._2_1_ = s_delinvno_dat_000055f5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4423;
        _memset(&DAT_0000b6c4,0x20,0x208);
        DAT_0000b8cc = s_openitm2_dat_00005602[0];
        DAT_0000b8cc_1._0_1_ = s_openitm2_dat_00005602[1];
        DAT_0000b8cc_1._1_1_ = s_openitm2_dat_00005602[2];
        DAT_0000b8cc_1._2_1_ = s_openitm2_dat_00005602[3];
        DAT_0000b8cc_1._3_1_ = s_openitm2_dat_00005602[4];
        DAT_0000b8cc_1._4_1_ = s_openitm2_dat_00005602[5];
        DAT_0000b8cc_1._5_1_ = s_openitm2_dat_00005602[6];
        DAT_0000b8cc_1._6_1_ = s_openitm2_dat_00005602[7];
        DAT_0000b8d4 = s_openitm2_dat_00005602[8];
        DAT_0000b8d4_1._0_1_ = s_openitm2_dat_00005602[9];
        DAT_0000b8d4_1._1_1_ = s_openitm2_dat_00005602[10];
        DAT_0000b8d4_1._2_1_ = s_openitm2_dat_00005602[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x445e;
        _memset(&DAT_0000b8d8,0x20,0x208);
        DAT_0000bae0 = s_openitm3_dat_0000560f[0];
        DAT_0000bae0_1._0_1_ = s_openitm3_dat_0000560f[1];
        DAT_0000bae0_1._1_1_ = s_openitm3_dat_0000560f[2];
        DAT_0000bae0_1._2_1_ = s_openitm3_dat_0000560f[3];
        DAT_0000bae0_1._3_1_ = s_openitm3_dat_0000560f[4];
        DAT_0000bae0_1._4_1_ = s_openitm3_dat_0000560f[5];
        DAT_0000bae0_1._5_1_ = s_openitm3_dat_0000560f[6];
        DAT_0000bae0_1._6_1_ = s_openitm3_dat_0000560f[7];
        DAT_0000bae8 = s_openitm3_dat_0000560f[8];
        DAT_0000bae8_1._0_1_ = s_openitm3_dat_0000560f[9];
        DAT_0000bae8_1._1_1_ = s_openitm3_dat_0000560f[10];
        DAT_0000bae8_1._2_1_ = s_openitm3_dat_0000560f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4499;
        _memset(&DAT_0000baec,0x20,0x208);
        DAT_0000bcf4 = s_oisort_wrk_0000561c[0];
        DAT_0000bcf4_1._0_1_ = s_oisort_wrk_0000561c[1];
        DAT_0000bcf4_1._1_1_ = s_oisort_wrk_0000561c[2];
        DAT_0000bcf4_1._2_1_ = s_oisort_wrk_0000561c[3];
        DAT_0000bcf4_1._3_1_ = s_oisort_wrk_0000561c[4];
        DAT_0000bcf4_1._4_1_ = s_oisort_wrk_0000561c[5];
        DAT_0000bcf4_1._5_1_ = s_oisort_wrk_0000561c[6];
        DAT_0000bcf4_1._6_1_ = s_oisort_wrk_0000561c[7];
        DAT_0000bcfc = s_oisort_wrk_0000561c[8];
        DAT_0000bcfc_1 = s_oisort_wrk_0000561c[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44d6;
        _memset(&DAT_0000bcfe,0x20,0x20a);
        DAT_0000bf08 = s_work_tmp_00005627[0];
        DAT_0000bf08_1._0_1_ = s_work_tmp_00005627[1];
        DAT_0000bf08_1._1_1_ = s_work_tmp_00005627[2];
        DAT_0000bf08_1._2_1_ = s_work_tmp_00005627[3];
        DAT_0000bf08_1._3_1_ = s_work_tmp_00005627[4];
        DAT_0000bf08_1._4_1_ = s_work_tmp_00005627[5];
        DAT_0000bf08_1._5_1_ = s_work_tmp_00005627[6];
        DAT_0000bf08_1._6_1_ = s_work_tmp_00005627[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4505;
        _memset(&DAT_0000bf10,0x20,0x20c);
        DAT_0000c11c = s_purchled_dat_00005630[0];
        DAT_0000c11c_1._0_1_ = s_purchled_dat_00005630[1];
        DAT_0000c11c_1._1_1_ = s_purchled_dat_00005630[2];
        DAT_0000c11c_1._2_1_ = s_purchled_dat_00005630[3];
        DAT_0000c11c_1._3_1_ = s_purchled_dat_00005630[4];
        DAT_0000c11c_1._4_1_ = s_purchled_dat_00005630[5];
        DAT_0000c11c_1._5_1_ = s_purchled_dat_00005630[6];
        DAT_0000c11c_1._6_1_ = s_purchled_dat_00005630[7];
        DAT_0000c124 = s_purchled_dat_00005630[8];
        DAT_0000c124_1._0_1_ = s_purchled_dat_00005630[9];
        DAT_0000c124_1._1_1_ = s_purchled_dat_00005630[10];
        DAT_0000c124_1._2_1_ = s_purchled_dat_00005630[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4540;
        _memset(&DAT_0000c128,0x20,0x208);
        DAT_0000c330 = s_delfolio_dat_0000563d[0];
        DAT_0000c330_1._0_1_ = s_delfolio_dat_0000563d[1];
        DAT_0000c330_1._1_1_ = s_delfolio_dat_0000563d[2];
        DAT_0000c330_1._2_1_ = s_delfolio_dat_0000563d[3];
        DAT_0000c330_1._3_1_ = s_delfolio_dat_0000563d[4];
        DAT_0000c330_1._4_1_ = s_delfolio_dat_0000563d[5];
        DAT_0000c330_1._5_1_ = s_delfolio_dat_0000563d[6];
        DAT_0000c330_1._6_1_ = s_delfolio_dat_0000563d[7];
        DAT_0000c338 = s_delfolio_dat_0000563d[8];
        DAT_0000c338_1._0_1_ = s_delfolio_dat_0000563d[9];
        DAT_0000c338_1._1_1_ = s_delfolio_dat_0000563d[10];
        DAT_0000c338_1._2_1_ = s_delfolio_dat_0000563d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x457b;
        _memset(&DAT_0000c33c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4598;
        _memset(&DAT_0000c544,0x20,0x214);
        DAT_0000c758 = s_pinvoice_dat_0000564a[0];
        DAT_0000c758_1._0_1_ = s_pinvoice_dat_0000564a[1];
        DAT_0000c758_1._1_1_ = s_pinvoice_dat_0000564a[2];
        DAT_0000c758_1._2_1_ = s_pinvoice_dat_0000564a[3];
        DAT_0000c758_1._3_1_ = s_pinvoice_dat_0000564a[4];
        DAT_0000c758_1._4_1_ = s_pinvoice_dat_0000564a[5];
        DAT_0000c758_1._5_1_ = s_pinvoice_dat_0000564a[6];
        DAT_0000c758_1._6_1_ = s_pinvoice_dat_0000564a[7];
        DAT_0000c760 = s_pinvoice_dat_0000564a[8];
        DAT_0000c760_1._0_1_ = s_pinvoice_dat_0000564a[9];
        DAT_0000c760_1._1_1_ = s_pinvoice_dat_0000564a[10];
        DAT_0000c760_1._2_1_ = s_pinvoice_dat_0000564a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45d3;
        _memset(&DAT_0000c764,0x20,0x208);
        DAT_0000c96c = s_poisort_wrk_00005657[0];
        DAT_0000c96c_1._0_1_ = s_poisort_wrk_00005657[1];
        DAT_0000c96c_1._1_1_ = s_poisort_wrk_00005657[2];
        DAT_0000c96c_1._2_1_ = s_poisort_wrk_00005657[3];
        DAT_0000c96c_1._3_1_ = s_poisort_wrk_00005657[4];
        DAT_0000c96c_1._4_1_ = s_poisort_wrk_00005657[5];
        DAT_0000c96c_1._5_1_ = s_poisort_wrk_00005657[6];
        DAT_0000c96c_1._6_1_ = s_poisort_wrk_00005657[7];
        DAT_0000c974 = s_poisort_wrk_00005657[8];
        DAT_0000c974_1 = s_poisort_wrk_00005657[9];
        DAT_0000c976 = s_poisort_wrk_00005657[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x461c;
        _memset(&DAT_0000c977,0x20,0x209);
        DAT_0000cb80 = s_openitm4_dat_00005663[0];
        DAT_0000cb80_1._0_1_ = s_openitm4_dat_00005663[1];
        DAT_0000cb80_1._1_1_ = s_openitm4_dat_00005663[2];
        DAT_0000cb80_1._2_1_ = s_openitm4_dat_00005663[3];
        DAT_0000cb80_1._3_1_ = s_openitm4_dat_00005663[4];
        DAT_0000cb80_1._4_1_ = s_openitm4_dat_00005663[5];
        DAT_0000cb80_1._5_1_ = s_openitm4_dat_00005663[6];
        DAT_0000cb80_1._6_1_ = s_openitm4_dat_00005663[7];
        DAT_0000cb88 = s_openitm4_dat_00005663[8];
        DAT_0000cb88_1._0_1_ = s_openitm4_dat_00005663[9];
        DAT_0000cb88_1._1_1_ = s_openitm4_dat_00005663[10];
        DAT_0000cb88_1._2_1_ = s_openitm4_dat_00005663[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4657;
        _memset(&DAT_0000cb8c,0x20,0x208);
        DAT_0000cd94 = s_openitm5_dat_00005670[0];
        DAT_0000cd94_1._0_1_ = s_openitm5_dat_00005670[1];
        DAT_0000cd94_1._1_1_ = s_openitm5_dat_00005670[2];
        DAT_0000cd94_1._2_1_ = s_openitm5_dat_00005670[3];
        DAT_0000cd94_1._3_1_ = s_openitm5_dat_00005670[4];
        DAT_0000cd94_1._4_1_ = s_openitm5_dat_00005670[5];
        DAT_0000cd94_1._5_1_ = s_openitm5_dat_00005670[6];
        DAT_0000cd94_1._6_1_ = s_openitm5_dat_00005670[7];
        DAT_0000cd9c = s_openitm5_dat_00005670[8];
        DAT_0000cd9c_1._0_1_ = s_openitm5_dat_00005670[9];
        DAT_0000cd9c_1._1_1_ = s_openitm5_dat_00005670[10];
        DAT_0000cd9c_1._2_1_ = s_openitm5_dat_00005670[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4692;
        _memset(&DAT_0000cda0,0x20,0x208);
        DAT_0000cfa8 = s_plautogen_dat_0000567d[0];
        DAT_0000cfa8_1._0_1_ = s_plautogen_dat_0000567d[1];
        DAT_0000cfa8_1._1_1_ = s_plautogen_dat_0000567d[2];
        DAT_0000cfa8_1._2_1_ = s_plautogen_dat_0000567d[3];
        DAT_0000cfa8_1._3_1_ = s_plautogen_dat_0000567d[4];
        DAT_0000cfa8_1._4_1_ = s_plautogen_dat_0000567d[5];
        DAT_0000cfa8_1._5_1_ = s_plautogen_dat_0000567d[6];
        DAT_0000cfa8_1._6_1_ = s_plautogen_dat_0000567d[7];
        DAT_0000cfb0 = s_plautogen_dat_0000567d[8];
        DAT_0000cfb0_1._0_1_ = s_plautogen_dat_0000567d[9];
        DAT_0000cfb0_1._1_1_ = s_plautogen_dat_0000567d[10];
        DAT_0000cfb0_1._2_1_ = s_plautogen_dat_0000567d[0xb];
        DAT_0000cfb4 = s_plautogen_dat_0000567d[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46d9;
        _memset(&DAT_0000cfb5,0x20,0x207);
        DAT_0000d1bc = s_bostkitm_dat_0000568b[0];
        DAT_0000d1bc_1._0_1_ = s_bostkitm_dat_0000568b[1];
        DAT_0000d1bc_1._1_1_ = s_bostkitm_dat_0000568b[2];
        DAT_0000d1bc_1._2_1_ = s_bostkitm_dat_0000568b[3];
        DAT_0000d1bc_1._3_1_ = s_bostkitm_dat_0000568b[4];
        DAT_0000d1bc_1._4_1_ = s_bostkitm_dat_0000568b[5];
        DAT_0000d1bc_1._5_1_ = s_bostkitm_dat_0000568b[6];
        DAT_0000d1bc_1._6_1_ = s_bostkitm_dat_0000568b[7];
        DAT_0000d1c4 = s_bostkitm_dat_0000568b[8];
        DAT_0000d1c4_1._0_1_ = s_bostkitm_dat_0000568b[9];
        DAT_0000d1c4_1._1_1_ = s_bostkitm_dat_0000568b[10];
        DAT_0000d1c4_1._2_1_ = s_bostkitm_dat_0000568b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4714;
        _memset(&DAT_0000d1c8,0x20,0x208);
        DAT_0000d3d0 = s_pay_dat_00005698[0];
        DAT_0000d3d0_1._0_1_ = s_pay_dat_00005698[1];
        DAT_0000d3d0_1._1_1_ = s_pay_dat_00005698[2];
        DAT_0000d3d0_1._2_1_ = s_pay_dat_00005698[3];
        DAT_0000d3d4 = s_pay_dat_00005698[4];
        DAT_0000d3d4_1 = s_pay_dat_00005698[5];
        DAT_0000d3d6 = s_pay_dat_00005698[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x475b;
        _memset(&DAT_0000d3d7,0x20,0x20d);
        DAT_0000d5e4 = s_cheque_dat_000056a0[0];
        DAT_0000d5e4_1._0_1_ = s_cheque_dat_000056a0[1];
        DAT_0000d5e4_1._1_1_ = s_cheque_dat_000056a0[2];
        DAT_0000d5e4_1._2_1_ = s_cheque_dat_000056a0[3];
        DAT_0000d5e4_1._3_1_ = s_cheque_dat_000056a0[4];
        DAT_0000d5e4_1._4_1_ = s_cheque_dat_000056a0[5];
        DAT_0000d5e4_1._5_1_ = s_cheque_dat_000056a0[6];
        DAT_0000d5e4_1._6_1_ = s_cheque_dat_000056a0[7];
        DAT_0000d5ec = s_cheque_dat_000056a0[8];
        DAT_0000d5ec_1 = s_cheque_dat_000056a0[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4798;
        _memset(&DAT_0000d5ee,0x20,0x20a);
        DAT_0000d7f8 = s_irsacnts_dat_000056ab[0];
        DAT_0000d7f8_1._0_1_ = s_irsacnts_dat_000056ab[1];
        DAT_0000d7f8_1._1_1_ = s_irsacnts_dat_000056ab[2];
        DAT_0000d7f8_1._2_1_ = s_irsacnts_dat_000056ab[3];
        DAT_0000d7f8_1._3_1_ = s_irsacnts_dat_000056ab[4];
        DAT_0000d7f8_1._4_1_ = s_irsacnts_dat_000056ab[5];
        DAT_0000d7f8_1._5_1_ = s_irsacnts_dat_000056ab[6];
        DAT_0000d7f8_1._6_1_ = s_irsacnts_dat_000056ab[7];
        DAT_0000d800 = s_irsacnts_dat_000056ab[8];
        DAT_0000d800_1._0_1_ = s_irsacnts_dat_000056ab[9];
        DAT_0000d800_1._1_1_ = s_irsacnts_dat_000056ab[10];
        DAT_0000d800_1._2_1_ = s_irsacnts_dat_000056ab[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47d3;
        _memset(&DAT_0000d804,0x20,0x208);
        DAT_0000da0c = s_irsdflt_dat_000056b8[0];
        DAT_0000da0c_1._0_1_ = s_irsdflt_dat_000056b8[1];
        DAT_0000da0c_1._1_1_ = s_irsdflt_dat_000056b8[2];
        DAT_0000da0c_1._2_1_ = s_irsdflt_dat_000056b8[3];
        DAT_0000da0c_1._3_1_ = s_irsdflt_dat_000056b8[4];
        DAT_0000da0c_1._4_1_ = s_irsdflt_dat_000056b8[5];
        DAT_0000da0c_1._5_1_ = s_irsdflt_dat_000056b8[6];
        DAT_0000da0c_1._6_1_ = s_irsdflt_dat_000056b8[7];
        DAT_0000da14 = s_irsdflt_dat_000056b8[8];
        DAT_0000da14_1 = s_irsdflt_dat_000056b8[9];
        DAT_0000da16 = s_irsdflt_dat_000056b8[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x481c;
        _memset(&DAT_0000da17,0x20,0x209);
        DAT_0000dc20 = s_irspost_dat_000056c4[0];
        DAT_0000dc20_1._0_1_ = s_irspost_dat_000056c4[1];
        DAT_0000dc20_1._1_1_ = s_irspost_dat_000056c4[2];
        DAT_0000dc20_1._2_1_ = s_irspost_dat_000056c4[3];
        DAT_0000dc20_1._3_1_ = s_irspost_dat_000056c4[4];
        DAT_0000dc20_1._4_1_ = s_irspost_dat_000056c4[5];
        DAT_0000dc20_1._5_1_ = s_irspost_dat_000056c4[6];
        DAT_0000dc20_1._6_1_ = s_irspost_dat_000056c4[7];
        DAT_0000dc28 = s_irspost_dat_000056c4[8];
        DAT_0000dc28_1 = s_irspost_dat_000056c4[9];
        DAT_0000dc2a = s_irspost_dat_000056c4[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4865;
        _memset(&DAT_0000dc2b,0x20,0x209);
        DAT_0000de34 = s_irsfinal_dat_000056d0[0];
        DAT_0000de34_1._0_1_ = s_irsfinal_dat_000056d0[1];
        DAT_0000de34_1._1_1_ = s_irsfinal_dat_000056d0[2];
        DAT_0000de34_1._2_1_ = s_irsfinal_dat_000056d0[3];
        DAT_0000de34_1._3_1_ = s_irsfinal_dat_000056d0[4];
        DAT_0000de34_1._4_1_ = s_irsfinal_dat_000056d0[5];
        DAT_0000de34_1._5_1_ = s_irsfinal_dat_000056d0[6];
        DAT_0000de34_1._6_1_ = s_irsfinal_dat_000056d0[7];
        DAT_0000de3c = s_irsfinal_dat_000056d0[8];
        DAT_0000de3c_1._0_1_ = s_irsfinal_dat_000056d0[9];
        DAT_0000de3c_1._1_1_ = s_irsfinal_dat_000056d0[10];
        DAT_0000de3c_1._2_1_ = s_irsfinal_dat_000056d0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48a0;
        _memset(&DAT_0000de40,0x20,0x208);
        DAT_0000e048 = s_postsort_dat_000056dd[0];
        DAT_0000e048_1._0_1_ = s_postsort_dat_000056dd[1];
        DAT_0000e048_1._1_1_ = s_postsort_dat_000056dd[2];
        DAT_0000e048_1._2_1_ = s_postsort_dat_000056dd[3];
        DAT_0000e048_1._3_1_ = s_postsort_dat_000056dd[4];
        DAT_0000e048_1._4_1_ = s_postsort_dat_000056dd[5];
        DAT_0000e048_1._5_1_ = s_postsort_dat_000056dd[6];
        DAT_0000e048_1._6_1_ = s_postsort_dat_000056dd[7];
        DAT_0000e050 = s_postsort_dat_000056dd[8];
        DAT_0000e050_1._0_1_ = s_postsort_dat_000056dd[9];
        DAT_0000e050_1._1_1_ = s_postsort_dat_000056dd[10];
        DAT_0000e050_1._2_1_ = s_postsort_dat_000056dd[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48db;
        _memset(&DAT_0000e054,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48ee;
        _cob_move(&_c_42,&_StockLD__f_472);
        DAT_0000e25e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x490b;
        _memset(&_StockLD__b_474,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4925;
        _memset(&DAT_0000e278,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x493f;
        _memset(&DAT_0000e27b,0x20,0xd);
        _StockLD__b_482 = s_SY001_System_1_read_err___000056ea[0];
        _StockLD__b_482_1._0_1_ = s_SY001_System_1_read_err___000056ea[1];
        _StockLD__b_482_1._1_1_ = s_SY001_System_1_read_err___000056ea[2];
        _StockLD__b_482_1._2_1_ = s_SY001_System_1_read_err___000056ea[3];
        _StockLD__b_482_1._3_1_ = s_SY001_System_1_read_err___000056ea[4];
        _StockLD__b_482_1._4_1_ = s_SY001_System_1_read_err___000056ea[5];
        _StockLD__b_482_1._5_1_ = s_SY001_System_1_read_err___000056ea[6];
        _StockLD__b_482_1._6_1_ = s_SY001_System_1_read_err___000056ea[7];
        DAT_0000e298 = s_SY001_System_1_read_err___000056ea[8];
        DAT_0000e298_1._0_1_ = s_SY001_System_1_read_err___000056ea[9];
        DAT_0000e298_1._1_1_ = s_SY001_System_1_read_err___000056ea[10];
        DAT_0000e298_1._2_1_ = s_SY001_System_1_read_err___000056ea[0xb];
        DAT_0000e298_1._3_1_ = s_SY001_System_1_read_err___000056ea[0xc];
        DAT_0000e298_1._4_1_ = s_SY001_System_1_read_err___000056ea[0xd];
        DAT_0000e298_1._5_1_ = s_SY001_System_1_read_err___000056ea[0xe];
        DAT_0000e298_1._6_1_ = s_SY001_System_1_read_err___000056ea[0xf];
        DAT_0000e2a0 = s_SY001_System_1_read_err___000056ea[0x10];
        DAT_0000e2a0_1._0_1_ = s_SY001_System_1_read_err___000056ea[0x11];
        DAT_0000e2a0_1._1_1_ = s_SY001_System_1_read_err___000056ea[0x12];
        DAT_0000e2a0_1._2_1_ = s_SY001_System_1_read_err___000056ea[0x13];
        DAT_0000e2a0_1._3_1_ = s_SY001_System_1_read_err___000056ea[0x14];
        DAT_0000e2a0_1._4_1_ = s_SY001_System_1_read_err___000056ea[0x15];
        DAT_0000e2a0_1._5_1_ = s_SY001_System_1_read_err___000056ea[0x16];
        DAT_0000e2a0_1._6_1_ = s_SY001_System_1_read_err___000056ea[0x17];
        DAT_0000e2a8 = s_SY001_System_1_read_err___000056ea[0x18];
        DAT_0000e2a8_1 = s_SY001_System_1_read_err___000056ea[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4993;
        _memcpy(&DAT_0000e2aa,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49af;
        _memcpy(&DAT_0000e2e5,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49ce;
        _memcpy(&DAT_0000e323,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e346 = s_SY008_Note_message___Hit_return_000057a4[0];
        DAT_0000e346_1._0_1_ = s_SY008_Note_message___Hit_return_000057a4[1];
        DAT_0000e346_1._1_1_ = s_SY008_Note_message___Hit_return_000057a4[2];
        DAT_0000e346_1._2_1_ = s_SY008_Note_message___Hit_return_000057a4[3];
        DAT_0000e346_1._3_1_ = s_SY008_Note_message___Hit_return_000057a4[4];
        DAT_0000e346_1._4_1_ = s_SY008_Note_message___Hit_return_000057a4[5];
        DAT_0000e346_1._5_1_ = s_SY008_Note_message___Hit_return_000057a4[6];
        DAT_0000e346_1._6_1_ = s_SY008_Note_message___Hit_return_000057a4[7];
        DAT_0000e34e = s_SY008_Note_message___Hit_return_000057a4[8];
        DAT_0000e34e_1._0_1_ = s_SY008_Note_message___Hit_return_000057a4[9];
        DAT_0000e34e_1._1_1_ = s_SY008_Note_message___Hit_return_000057a4[10];
        DAT_0000e34e_1._2_1_ = s_SY008_Note_message___Hit_return_000057a4[0xb];
        DAT_0000e34e_1._3_1_ = s_SY008_Note_message___Hit_return_000057a4[0xc];
        DAT_0000e34e_1._4_1_ = s_SY008_Note_message___Hit_return_000057a4[0xd];
        DAT_0000e34e_1._5_1_ = s_SY008_Note_message___Hit_return_000057a4[0xe];
        DAT_0000e34e_1._6_1_ = s_SY008_Note_message___Hit_return_000057a4[0xf];
        DAT_0000e356 = s_SY008_Note_message___Hit_return_000057a4[0x10];
        DAT_0000e356_1._0_1_ = s_SY008_Note_message___Hit_return_000057a4[0x11];
        DAT_0000e356_1._1_1_ = s_SY008_Note_message___Hit_return_000057a4[0x12];
        DAT_0000e356_1._2_1_ = s_SY008_Note_message___Hit_return_000057a4[0x13];
        DAT_0000e356_1._3_1_ = s_SY008_Note_message___Hit_return_000057a4[0x14];
        DAT_0000e356_1._4_1_ = s_SY008_Note_message___Hit_return_000057a4[0x15];
        DAT_0000e356_1._5_1_ = s_SY008_Note_message___Hit_return_000057a4[0x16];
        DAT_0000e356_1._6_1_ = s_SY008_Note_message___Hit_return_000057a4[0x17];
        DAT_0000e35e = s_SY008_Note_message___Hit_return_000057a4[0x18];
        DAT_0000e35e_1._0_1_ = s_SY008_Note_message___Hit_return_000057a4[0x19];
        DAT_0000e35e_1._1_1_ = s_SY008_Note_message___Hit_return_000057a4[0x1a];
        DAT_0000e35e_1._2_1_ = s_SY008_Note_message___Hit_return_000057a4[0x1b];
        DAT_0000e362 = s_SY008_Note_message___Hit_return_000057a4[0x1c];
        DAT_0000e362_1 = s_SY008_Note_message___Hit_return_000057a4[0x1d];
        DAT_0000e364 = s_SY008_Note_message___Hit_return_000057a4[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a3d;
        _memcpy(&DAT_0000e365,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a5c;
        _memcpy(&DAT_0000e39a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e3c0 = s_ST010_Duplicate_key_s_found___00005821[0];
        DAT_0000e3c0_1._0_1_ = s_ST010_Duplicate_key_s_found___00005821[1];
        DAT_0000e3c0_1._1_1_ = s_ST010_Duplicate_key_s_found___00005821[2];
        DAT_0000e3c0_1._2_1_ = s_ST010_Duplicate_key_s_found___00005821[3];
        DAT_0000e3c0_1._3_1_ = s_ST010_Duplicate_key_s_found___00005821[4];
        DAT_0000e3c0_1._4_1_ = s_ST010_Duplicate_key_s_found___00005821[5];
        DAT_0000e3c0_1._5_1_ = s_ST010_Duplicate_key_s_found___00005821[6];
        DAT_0000e3c0_1._6_1_ = s_ST010_Duplicate_key_s_found___00005821[7];
        DAT_0000e3c8 = s_ST010_Duplicate_key_s_found___00005821[8];
        DAT_0000e3c8_1._0_1_ = s_ST010_Duplicate_key_s_found___00005821[9];
        DAT_0000e3c8_1._1_1_ = s_ST010_Duplicate_key_s_found___00005821[10];
        DAT_0000e3c8_1._2_1_ = s_ST010_Duplicate_key_s_found___00005821[0xb];
        DAT_0000e3c8_1._3_1_ = s_ST010_Duplicate_key_s_found___00005821[0xc];
        DAT_0000e3c8_1._4_1_ = s_ST010_Duplicate_key_s_found___00005821[0xd];
        DAT_0000e3c8_1._5_1_ = s_ST010_Duplicate_key_s_found___00005821[0xe];
        DAT_0000e3c8_1._6_1_ = s_ST010_Duplicate_key_s_found___00005821[0xf];
        DAT_0000e3d0 = s_ST010_Duplicate_key_s_found___00005821[0x10];
        DAT_0000e3d0_1._0_1_ = s_ST010_Duplicate_key_s_found___00005821[0x11];
        DAT_0000e3d0_1._1_1_ = s_ST010_Duplicate_key_s_found___00005821[0x12];
        DAT_0000e3d0_1._2_1_ = s_ST010_Duplicate_key_s_found___00005821[0x13];
        DAT_0000e3d0_1._3_1_ = s_ST010_Duplicate_key_s_found___00005821[0x14];
        DAT_0000e3d0_1._4_1_ = s_ST010_Duplicate_key_s_found___00005821[0x15];
        DAT_0000e3d0_1._5_1_ = s_ST010_Duplicate_key_s_found___00005821[0x16];
        DAT_0000e3d0_1._6_1_ = s_ST010_Duplicate_key_s_found___00005821[0x17];
        DAT_0000e3d8 = s_ST010_Duplicate_key_s_found___00005821[0x18];
        DAT_0000e3d8_1._0_1_ = s_ST010_Duplicate_key_s_found___00005821[0x19];
        DAT_0000e3d8_1._1_1_ = s_ST010_Duplicate_key_s_found___00005821[0x1a];
        DAT_0000e3d8_1._2_1_ = s_ST010_Duplicate_key_s_found___00005821[0x1b];
        DAT_0000e3dc = s_ST010_Duplicate_key_s_found___00005821[0x1c];
        DAT_0000e3dc_1 = s_ST010_Duplicate_key_s_found___00005821[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4abf;
        _memcpy(&DAT_0000e3de,"ST011 Error on stockMT processing",0x21);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4ade;
        _memcpy(&DAT_0000e3ff,"ST012 Error opening Stock File = ",0x21);
        DAT_0000e420 = s_ST013_Error_on_reading_file___00005884[0];
        DAT_0000e420_1._0_1_ = s_ST013_Error_on_reading_file___00005884[1];
        DAT_0000e420_1._1_1_ = s_ST013_Error_on_reading_file___00005884[2];
        DAT_0000e420_1._2_1_ = s_ST013_Error_on_reading_file___00005884[3];
        DAT_0000e420_1._3_1_ = s_ST013_Error_on_reading_file___00005884[4];
        DAT_0000e420_1._4_1_ = s_ST013_Error_on_reading_file___00005884[5];
        DAT_0000e420_1._5_1_ = s_ST013_Error_on_reading_file___00005884[6];
        DAT_0000e420_1._6_1_ = s_ST013_Error_on_reading_file___00005884[7];
        DAT_0000e428 = s_ST013_Error_on_reading_file___00005884[8];
        DAT_0000e428_1._0_1_ = s_ST013_Error_on_reading_file___00005884[9];
        DAT_0000e428_1._1_1_ = s_ST013_Error_on_reading_file___00005884[10];
        DAT_0000e428_1._2_1_ = s_ST013_Error_on_reading_file___00005884[0xb];
        DAT_0000e428_1._3_1_ = s_ST013_Error_on_reading_file___00005884[0xc];
        DAT_0000e428_1._4_1_ = s_ST013_Error_on_reading_file___00005884[0xd];
        DAT_0000e428_1._5_1_ = s_ST013_Error_on_reading_file___00005884[0xe];
        DAT_0000e428_1._6_1_ = s_ST013_Error_on_reading_file___00005884[0xf];
        DAT_0000e430 = s_ST013_Error_on_reading_file___00005884[0x10];
        DAT_0000e430_1._0_1_ = s_ST013_Error_on_reading_file___00005884[0x11];
        DAT_0000e430_1._1_1_ = s_ST013_Error_on_reading_file___00005884[0x12];
        DAT_0000e430_1._2_1_ = s_ST013_Error_on_reading_file___00005884[0x13];
        DAT_0000e430_1._3_1_ = s_ST013_Error_on_reading_file___00005884[0x14];
        DAT_0000e430_1._4_1_ = s_ST013_Error_on_reading_file___00005884[0x15];
        DAT_0000e430_1._5_1_ = s_ST013_Error_on_reading_file___00005884[0x16];
        DAT_0000e430_1._6_1_ = s_ST013_Error_on_reading_file___00005884[0x17];
        DAT_0000e438 = s_ST013_Error_on_reading_file___00005884[0x18];
        DAT_0000e438_1._0_1_ = s_ST013_Error_on_reading_file___00005884[0x19];
        DAT_0000e438_1._1_1_ = s_ST013_Error_on_reading_file___00005884[0x1a];
        DAT_0000e438_1._2_1_ = s_ST013_Error_on_reading_file___00005884[0x1b];
        DAT_0000e43c = s_ST013_Error_on_reading_file___00005884[0x1c];
        DAT_0000e43c_1 = s_ST013_Error_on_reading_file___00005884[0x1d];
        DAT_0000e43e = s_ST014_Error_on_writing_table___000058a3[0];
        DAT_0000e43e_1._0_1_ = s_ST014_Error_on_writing_table___000058a3[1];
        DAT_0000e43e_1._1_1_ = s_ST014_Error_on_writing_table___000058a3[2];
        DAT_0000e43e_1._2_1_ = s_ST014_Error_on_writing_table___000058a3[3];
        DAT_0000e43e_1._3_1_ = s_ST014_Error_on_writing_table___000058a3[4];
        DAT_0000e43e_1._4_1_ = s_ST014_Error_on_writing_table___000058a3[5];
        DAT_0000e43e_1._5_1_ = s_ST014_Error_on_writing_table___000058a3[6];
        DAT_0000e43e_1._6_1_ = s_ST014_Error_on_writing_table___000058a3[7];
        DAT_0000e446 = s_ST014_Error_on_writing_table___000058a3[8];
        DAT_0000e446_1._0_1_ = s_ST014_Error_on_writing_table___000058a3[9];
        DAT_0000e446_1._1_1_ = s_ST014_Error_on_writing_table___000058a3[10];
        DAT_0000e446_1._2_1_ = s_ST014_Error_on_writing_table___000058a3[0xb];
        DAT_0000e446_1._3_1_ = s_ST014_Error_on_writing_table___000058a3[0xc];
        DAT_0000e446_1._4_1_ = s_ST014_Error_on_writing_table___000058a3[0xd];
        DAT_0000e446_1._5_1_ = s_ST014_Error_on_writing_table___000058a3[0xe];
        DAT_0000e446_1._6_1_ = s_ST014_Error_on_writing_table___000058a3[0xf];
        DAT_0000e44e = s_ST014_Error_on_writing_table___000058a3[0x10];
        DAT_0000e44e_1._0_1_ = s_ST014_Error_on_writing_table___000058a3[0x11];
        DAT_0000e44e_1._1_1_ = s_ST014_Error_on_writing_table___000058a3[0x12];
        DAT_0000e44e_1._2_1_ = s_ST014_Error_on_writing_table___000058a3[0x13];
        DAT_0000e44e_1._3_1_ = s_ST014_Error_on_writing_table___000058a3[0x14];
        DAT_0000e44e_1._4_1_ = s_ST014_Error_on_writing_table___000058a3[0x15];
        DAT_0000e44e_1._5_1_ = s_ST014_Error_on_writing_table___000058a3[0x16];
        DAT_0000e44e_1._6_1_ = s_ST014_Error_on_writing_table___000058a3[0x17];
        DAT_0000e456 = s_ST014_Error_on_writing_table___000058a3[0x18];
        DAT_0000e456_1._0_1_ = s_ST014_Error_on_writing_table___000058a3[0x19];
        DAT_0000e456_1._1_1_ = s_ST014_Error_on_writing_table___000058a3[0x1a];
        DAT_0000e456_1._2_1_ = s_ST014_Error_on_writing_table___000058a3[0x1b];
        DAT_0000e45a = s_ST014_Error_on_writing_table___000058a3[0x1c];
        DAT_0000e45a_1 = s_ST014_Error_on_writing_table___000058a3[0x1d];
        DAT_0000e45c = s_ST014_Error_on_writing_table___000058a3[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b91;
        _memcpy(&DAT_0000e45d,"ST015 Error opening Stock Table = ",0x22);
        DAT_0000e47f = s_ST018_RDBMS_details___000058e6[0];
        DAT_0000e47f_1._0_1_ = s_ST018_RDBMS_details___000058e6[1];
        DAT_0000e47f_1._1_1_ = s_ST018_RDBMS_details___000058e6[2];
        DAT_0000e47f_1._2_1_ = s_ST018_RDBMS_details___000058e6[3];
        DAT_0000e47f_1._3_1_ = s_ST018_RDBMS_details___000058e6[4];
        DAT_0000e47f_1._4_1_ = s_ST018_RDBMS_details___000058e6[5];
        DAT_0000e47f_1._5_1_ = s_ST018_RDBMS_details___000058e6[6];
        DAT_0000e47f_1._6_1_ = s_ST018_RDBMS_details___000058e6[7];
        DAT_0000e487 = s_ST018_RDBMS_details___000058e6[8];
        DAT_0000e487_1._0_1_ = s_ST018_RDBMS_details___000058e6[9];
        DAT_0000e487_1._1_1_ = s_ST018_RDBMS_details___000058e6[10];
        DAT_0000e487_1._2_1_ = s_ST018_RDBMS_details___000058e6[0xb];
        DAT_0000e487_1._3_1_ = s_ST018_RDBMS_details___000058e6[0xc];
        DAT_0000e487_1._4_1_ = s_ST018_RDBMS_details___000058e6[0xd];
        DAT_0000e487_1._5_1_ = s_ST018_RDBMS_details___000058e6[0xe];
        DAT_0000e487_1._6_1_ = s_ST018_RDBMS_details___000058e6[0xf];
        DAT_0000e48f = s_ST018_RDBMS_details___000058e6[0x10];
        DAT_0000e48f_1._0_1_ = s_ST018_RDBMS_details___000058e6[0x11];
        DAT_0000e48f_1._1_1_ = s_ST018_RDBMS_details___000058e6[0x12];
        DAT_0000e48f_1._2_1_ = s_ST018_RDBMS_details___000058e6[0x13];
        DAT_0000e493 = s_ST018_RDBMS_details___000058e6[0x14];
        DAT_0000e493_1 = s_ST018_RDBMS_details___000058e6[0x15];
        DAT_0000e495 = s_ST097_No_Stock_file_present_000058fd[0];
        DAT_0000e495_1._0_1_ = s_ST097_No_Stock_file_present_000058fd[1];
        DAT_0000e495_1._1_1_ = s_ST097_No_Stock_file_present_000058fd[2];
        DAT_0000e495_1._2_1_ = s_ST097_No_Stock_file_present_000058fd[3];
        DAT_0000e495_1._3_1_ = s_ST097_No_Stock_file_present_000058fd[4];
        DAT_0000e495_1._4_1_ = s_ST097_No_Stock_file_present_000058fd[5];
        DAT_0000e495_1._5_1_ = s_ST097_No_Stock_file_present_000058fd[6];
        DAT_0000e495_1._6_1_ = s_ST097_No_Stock_file_present_000058fd[7];
        DAT_0000e49d = s_ST097_No_Stock_file_present_000058fd[8];
        DAT_0000e49d_1._0_1_ = s_ST097_No_Stock_file_present_000058fd[9];
        DAT_0000e49d_1._1_1_ = s_ST097_No_Stock_file_present_000058fd[10];
        DAT_0000e49d_1._2_1_ = s_ST097_No_Stock_file_present_000058fd[0xb];
        DAT_0000e49d_1._3_1_ = s_ST097_No_Stock_file_present_000058fd[0xc];
        DAT_0000e49d_1._4_1_ = s_ST097_No_Stock_file_present_000058fd[0xd];
        DAT_0000e49d_1._5_1_ = s_ST097_No_Stock_file_present_000058fd[0xe];
        DAT_0000e49d_1._6_1_ = s_ST097_No_Stock_file_present_000058fd[0xf];
        DAT_0000e4a5 = s_ST097_No_Stock_file_present_000058fd[0x10];
        DAT_0000e4a5_1._0_1_ = s_ST097_No_Stock_file_present_000058fd[0x11];
        DAT_0000e4a5_1._1_1_ = s_ST097_No_Stock_file_present_000058fd[0x12];
        DAT_0000e4a5_1._2_1_ = s_ST097_No_Stock_file_present_000058fd[0x13];
        DAT_0000e4a5_1._3_1_ = s_ST097_No_Stock_file_present_000058fd[0x14];
        DAT_0000e4a5_1._4_1_ = s_ST097_No_Stock_file_present_000058fd[0x15];
        DAT_0000e4a5_1._5_1_ = s_ST097_No_Stock_file_present_000058fd[0x16];
        DAT_0000e4a5_1._6_1_ = s_ST097_No_Stock_file_present_000058fd[0x17];
        DAT_0000e4ad = s_ST097_No_Stock_file_present_000058fd[0x18];
        DAT_0000e4ad_1._0_1_ = s_ST097_No_Stock_file_present_000058fd[0x19];
        DAT_0000e4ad_1._1_1_ = s_ST097_No_Stock_file_present_000058fd[0x1a];
        DAT_0000e4ad_1._2_1_ = s_ST097_No_Stock_file_present_000058fd[0x1b];
        DAT_0000e4b1 = s_ST097_No_Stock_file_present_000058fd[0x1c];
        DAT_0000e4b1_1 = s_ST097_No_Stock_file_present_000058fd[0x1d];
        DAT_0000e4b3 = s_ST099_Ignoring__0000591c[0];
        DAT_0000e4b3_1._0_1_ = s_ST099_Ignoring__0000591c[1];
        DAT_0000e4b3_1._1_1_ = s_ST099_Ignoring__0000591c[2];
        DAT_0000e4b3_1._2_1_ = s_ST099_Ignoring__0000591c[3];
        DAT_0000e4b3_1._3_1_ = s_ST099_Ignoring__0000591c[4];
        DAT_0000e4b3_1._4_1_ = s_ST099_Ignoring__0000591c[5];
        DAT_0000e4b3_1._5_1_ = s_ST099_Ignoring__0000591c[6];
        DAT_0000e4b3_1._6_1_ = s_ST099_Ignoring__0000591c[7];
        DAT_0000e4bb = s_ST099_Ignoring__0000591c[8];
        DAT_0000e4bb_1._0_1_ = s_ST099_Ignoring__0000591c[9];
        DAT_0000e4bb_1._1_1_ = s_ST099_Ignoring__0000591c[10];
        DAT_0000e4bb_1._2_1_ = s_ST099_Ignoring__0000591c[0xb];
        DAT_0000e4bf = s_ST099_Ignoring__0000591c[0xc];
        DAT_0000e4bf_1 = s_ST099_Ignoring__0000591c[0xd];
        DAT_0000e4c1 = s_ST099_Ignoring__0000591c[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c55;
        _memset(&_StockLD__b_499,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4c6f;
        _cob_file_malloc(&_StockLD__h_SYSTEM_FILE,&_StockLD__k_SYSTEM_FILE,1,0);
        *_StockLD__k_SYSTEM_FILE = &_StockLD__f_360;
        *(undefined4 *)((long)_StockLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_StockLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_StockLD__h_SYSTEM_FILE = "system-file";
        _StockLD__h_SYSTEM_FILE[1] = &_StockLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cd5;
        _memset(&_StockLD__h_SYSTEM_FILE_status,0x30,2);
        _StockLD__h_SYSTEM_FILE[2] = &_StockLD__f_433;
        _StockLD__h_SYSTEM_FILE[3] = &_StockLD__f_275;
        _StockLD__h_SYSTEM_FILE[4] = 0;
        _StockLD__h_SYSTEM_FILE[10] = 0x400;
        _StockLD__h_SYSTEM_FILE[0xb] = 0x400;
        _StockLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_StockLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_StockLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_StockLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_StockLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_StockLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_StockLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_StockLD__h_SYSTEM_FILE + 0xf) = 1;
        _StockLD__initialized = 1;
      }
      *(int *)(_StockLD__module + 0x60) = *(int *)(_StockLD__module + 0x60) + 1;
      local_1010 = 0x16;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x12;
        *puVar4 = &LAB_00003080;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f2d;
        _cob_get_environment(&_c_28,&_StockLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f40;
        _cob_get_environment(&_c_29,&_StockLD__f_279);
        if ((_StockLD__b_280 == ' ') || (_StockLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f83;
          _cob_display_field(&_StockLD__f_488,&DAT_00001400,"p",&_c_30);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2fab;
          _cob_display_field(&_StockLD__f_487,0x1000,"pf",&_c_31,&_c_32);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2fcb;
          _cob_accept_field(&_StockLD__f_289,0,"p",&_c_33);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004ec2;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ff9;
          _cob_stop_run(_StockLD__b_2);
        }
        if ((_StockLD__b_280 == '\\') || (_StockLD__b_280 == '/')) {
          _StockLD__b_278 = _StockLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x12) {
                    /* WARNING: Could not recover jumptable at 0x00004ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004e8b:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004ec2:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004ec7;
  ___stack_chk_fail();
}


// ========================================
// Function: _StockLD_module_init
// Address:  00004ed0
// ========================================

void _StockLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "StockLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:35";
  *(char **)(param_1 + 0x20) = "stockLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dabf;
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
// Address:  0000503f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000503f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00005045
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005045. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  0000504b
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000504b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00005051
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005051. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00007018)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00005057
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005057. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007020)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  0000505d
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000505d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007028)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00005063
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005063. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007030)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00005069
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005069. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  0000506f
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000506f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007040)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00005075
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005075. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  0000507b
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000507b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007050)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00005081
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005081. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007058)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00005087
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005087. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  0000508d
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000508d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007068)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00005093
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005093. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007070)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00005099
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005099. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  0000509f
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000509f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  000050a5
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007088)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  000050ab
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000050b1
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000050b7
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000050bd
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000050c3
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000050c9
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  000050cf
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  000050d5
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000050db
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  000050e1
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  000050e7
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  000050ed
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  000050f3
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  000050f9
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  000050ff
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x000050ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00005105
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005105. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000510b
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000510b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007110)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00005111
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005111. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007118)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00005117
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005117. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007120)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  0000511d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000511d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007128)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00005123
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005123. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007130)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00005129
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005129. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007138)();
  return pvVar1;
}



// Summary: 44 functions decompiled, 0 failed
