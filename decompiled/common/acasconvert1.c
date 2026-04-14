// Ghidra decompiled output for: common_acasconvert1.dylib
// Decompiled at: Mon Apr 06 12:35:17 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acasconvert1.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acasconvert1
// Address:  00000710
// ========================================

void _acasconvert1(void)

{
  _acasconvert1_(0);
  return;
}


// ========================================
// Function: _acasconvert1_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acasconvert1_(int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *local_1050;
  undefined8 local_1048;
  undefined *local_1040;
  undefined *local_1038;
  long local_1030;
  long *local_1028;
  int local_1020;
  uint local_101c;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined *local_28;
  undefined *local_20;
  long local_10;
  
  local_10 = 0x72e;
  local_1020 = param_1;
  lVar3 = ____chkstk_darwin();
  lVar3 = -lVar3;
  local_10 = *(long *)PTR____stack_chk_guard_00003000;
  local_1030 = 0;
  if (local_1020 < 0) {
    if (local_1020 == -10) {
      local_101c = 0;
    }
    else {
      if (local_1020 != -0x14) {
        if (_acasconvert1__initialized == 0) {
          local_101c = 0;
          goto LAB_000023a9;
        }
        if ((_acasconvert1__module != 0) && (*(int *)(_acasconvert1__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000023e0;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2311;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acasconvert1__h_OLD_DEFAULT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2338;
          _cob_close(_acasconvert1__h_OLD_DEFAULT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2348;
        _cob_file_free(&_acasconvert1__h_OLD_DEFAULT_FILE,0);
        if (*(char *)((long)_acasconvert1__h_NEW_DEFAULT_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x236f;
          _cob_close(_acasconvert1__h_NEW_DEFAULT_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x237f;
        _cob_file_free(&_acasconvert1__h_NEW_DEFAULT_FILE,0);
        _acasconvert1__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2395;
        _cob_module_free(&_acasconvert1__module);
        _acasconvert1__initialized = 0;
      }
      local_101c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_acasconvert1__module,&local_1028,0,local_1020,0);
    if (iVar2 == 0) {
      *(undefined ***)(_acasconvert1__module + 8) = &local_28;
      local_1050 = &local_1018;
      local_1010 = 0;
      local_1018 = 0x14e6;
      if (_acasconvert1__initialized != 0) goto LAB_0000081e;
      do {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1513;
        _acasconvert1_module_init(_acasconvert1__module);
        *(undefined8 *)(_acasconvert1__module + 0x38) = 0;
        *(undefined8 *)(_acasconvert1__module + 0x40) = 0;
        *(undefined8 *)(_acasconvert1__module + 0x48) = 0;
        *(undefined8 *)(_acasconvert1__module + 0x98) = 0;
        *(undefined8 *)(_acasconvert1__module + 0xa0) = 0;
        *(undefined8 *)(_acasconvert1__module + 0xa8) = 0;
        *(undefined8 *)(_acasconvert1__module + 0xb0) = 0;
        *(undefined8 *)(_acasconvert1__module + 0xc0) = 0;
        *(undefined8 *)(_acasconvert1__module + 0xb8) = 0;
        *(undefined8 *)(_acasconvert1__module + 200) = 0;
        *(undefined8 *)(_acasconvert1__module + 0xd0) = 0;
        *(undefined8 *)(_acasconvert1__module + 0xd8) = 0;
        *(undefined8 *)(_acasconvert1__module + 0xe0) = 0;
        *(undefined8 *)(_acasconvert1__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1612;
        _cob_set_cancel(_acasconvert1__module);
        _acasconvert1__b_2 = 0;
        _acasconvert1__b_28 = s_IRSconv1__1_01_03__0000277c[0];
        _acasconvert1__b_28_1._0_1_ = s_IRSconv1__1_01_03__0000277c[1];
        _acasconvert1__b_28_1._1_1_ = s_IRSconv1__1_01_03__0000277c[2];
        _acasconvert1__b_28_1._2_1_ = s_IRSconv1__1_01_03__0000277c[3];
        _acasconvert1__b_28_1._3_1_ = s_IRSconv1__1_01_03__0000277c[4];
        _acasconvert1__b_28_1._4_1_ = s_IRSconv1__1_01_03__0000277c[5];
        _acasconvert1__b_28_1._5_1_ = s_IRSconv1__1_01_03__0000277c[6];
        _acasconvert1__b_28_1._6_1_ = s_IRSconv1__1_01_03__0000277c[7];
        DAT_00004458 = s_IRSconv1__1_01_03__0000277c[8];
        DAT_00004458_1._0_1_ = s_IRSconv1__1_01_03__0000277c[9];
        DAT_00004458_1._1_1_ = s_IRSconv1__1_01_03__0000277c[10];
        DAT_00004458_1._2_1_ = s_IRSconv1__1_01_03__0000277c[0xb];
        DAT_00004458_1._3_1_ = s_IRSconv1__1_01_03__0000277c[0xc];
        DAT_00004458_1._4_1_ = s_IRSconv1__1_01_03__0000277c[0xd];
        DAT_00004458_1._5_1_ = s_IRSconv1__1_01_03__0000277c[0xe];
        DAT_00004458_1._6_1_ = s_IRSconv1__1_01_03__0000277c[0xf];
        DAT_00004460 = s_IRSconv1__1_01_03__0000277c[0x10];
        DAT_00004460_1 = s_IRSconv1__1_01_03__0000277c[0x11];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x165c;
        _memset(&_acasconvert1__b_29,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1672;
        _memset(&_acasconvert1__b_30,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1685;
        _memset(&_acasconvert1__b_31,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1698;
        _memset(&_acasconvert1__b_32,0,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x16ae;
        _memset(&_acasconvert1__b_33,0x20,0x4e);
        _acasconvert1__b_34 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x16c8;
        _memset(&_acasconvert1__b_35,0,0x10);
        _acasconvert1__b_44 = s_SY991_Fix_and_Press_Enter_0000278f[0];
        _acasconvert1__b_44_1._0_1_ = s_SY991_Fix_and_Press_Enter_0000278f[1];
        _acasconvert1__b_44_1._1_1_ = s_SY991_Fix_and_Press_Enter_0000278f[2];
        _acasconvert1__b_44_1._2_1_ = s_SY991_Fix_and_Press_Enter_0000278f[3];
        _acasconvert1__b_44_1._3_1_ = s_SY991_Fix_and_Press_Enter_0000278f[4];
        _acasconvert1__b_44_1._4_1_ = s_SY991_Fix_and_Press_Enter_0000278f[5];
        _acasconvert1__b_44_1._5_1_ = s_SY991_Fix_and_Press_Enter_0000278f[6];
        _acasconvert1__b_44_1._6_1_ = s_SY991_Fix_and_Press_Enter_0000278f[7];
        DAT_00004528 = s_SY991_Fix_and_Press_Enter_0000278f[8];
        DAT_00004528_1._0_1_ = s_SY991_Fix_and_Press_Enter_0000278f[9];
        DAT_00004528_1._1_1_ = s_SY991_Fix_and_Press_Enter_0000278f[10];
        DAT_00004528_1._2_1_ = s_SY991_Fix_and_Press_Enter_0000278f[0xb];
        DAT_00004528_1._3_1_ = s_SY991_Fix_and_Press_Enter_0000278f[0xc];
        DAT_00004528_1._4_1_ = s_SY991_Fix_and_Press_Enter_0000278f[0xd];
        DAT_00004528_1._5_1_ = s_SY991_Fix_and_Press_Enter_0000278f[0xe];
        DAT_00004528_1._6_1_ = s_SY991_Fix_and_Press_Enter_0000278f[0xf];
        DAT_00004530 = s_SY991_Fix_and_Press_Enter_0000278f[0x10];
        DAT_00004530_1._0_1_ = s_SY991_Fix_and_Press_Enter_0000278f[0x11];
        DAT_00004530_1._1_1_ = s_SY991_Fix_and_Press_Enter_0000278f[0x12];
        DAT_00004530_1._2_1_ = s_SY991_Fix_and_Press_Enter_0000278f[0x13];
        DAT_00004530_1._3_1_ = s_SY991_Fix_and_Press_Enter_0000278f[0x14];
        DAT_00004530_1._4_1_ = s_SY991_Fix_and_Press_Enter_0000278f[0x15];
        DAT_00004530_1._5_1_ = s_SY991_Fix_and_Press_Enter_0000278f[0x16];
        DAT_00004530_1._6_1_ = s_SY991_Fix_and_Press_Enter_0000278f[0x17];
        DAT_00004538 = s_SY991_Fix_and_Press_Enter_0000278f[0x18];
        DAT_00004538_1 = s_SY991_Fix_and_Press_Enter_0000278f[0x19];
        _acasconvert1__b_46 = s_pretrans_tmp_000027aa[0];
        _acasconvert1__b_46_1._0_1_ = s_pretrans_tmp_000027aa[1];
        _acasconvert1__b_46_1._1_1_ = s_pretrans_tmp_000027aa[2];
        _acasconvert1__b_46_1._2_1_ = s_pretrans_tmp_000027aa[3];
        _acasconvert1__b_46_1._3_1_ = s_pretrans_tmp_000027aa[4];
        _acasconvert1__b_46_1._4_1_ = s_pretrans_tmp_000027aa[5];
        _acasconvert1__b_46_1._5_1_ = s_pretrans_tmp_000027aa[6];
        _acasconvert1__b_46_1._6_1_ = s_pretrans_tmp_000027aa[7];
        DAT_00004548 = s_pretrans_tmp_000027aa[8];
        DAT_00004548_1._0_1_ = s_pretrans_tmp_000027aa[9];
        DAT_00004548_1._1_1_ = s_pretrans_tmp_000027aa[10];
        DAT_00004548_1._2_1_ = s_pretrans_tmp_000027aa[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1734;
        _memset(&DAT_0000454c,0x20,0x208);
        DAT_00004754 = s_postrans_tmp_000027b7[0];
        DAT_00004754_1._0_1_ = s_postrans_tmp_000027b7[1];
        DAT_00004754_1._1_1_ = s_postrans_tmp_000027b7[2];
        DAT_00004754_1._2_1_ = s_postrans_tmp_000027b7[3];
        DAT_00004754_1._3_1_ = s_postrans_tmp_000027b7[4];
        DAT_00004754_1._4_1_ = s_postrans_tmp_000027b7[5];
        DAT_00004754_1._5_1_ = s_postrans_tmp_000027b7[6];
        DAT_00004754_1._6_1_ = s_postrans_tmp_000027b7[7];
        DAT_0000475c = s_postrans_tmp_000027b7[8];
        DAT_0000475c_1._0_1_ = s_postrans_tmp_000027b7[9];
        DAT_0000475c_1._1_1_ = s_postrans_tmp_000027b7[10];
        DAT_0000475c_1._2_1_ = s_postrans_tmp_000027b7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 5999;
        _memset(&DAT_00004760,0x20,0x208);
        DAT_00004968 = s_system_dat_000027c4[0];
        DAT_00004968_1._0_1_ = s_system_dat_000027c4[1];
        DAT_00004968_1._1_1_ = s_system_dat_000027c4[2];
        DAT_00004968_1._2_1_ = s_system_dat_000027c4[3];
        DAT_00004968_1._3_1_ = s_system_dat_000027c4[4];
        DAT_00004968_1._4_1_ = s_system_dat_000027c4[5];
        DAT_00004968_1._5_1_ = s_system_dat_000027c4[6];
        DAT_00004968_1._6_1_ = s_system_dat_000027c4[7];
        DAT_00004970 = s_system_dat_000027c4[8];
        DAT_00004970_1 = s_system_dat_000027c4[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x17ac;
        _memset(&DAT_00004972,0x20,0x20a);
        DAT_00004b7c = s_archive_dat_000027cf[0];
        DAT_00004b7c_1._0_1_ = s_archive_dat_000027cf[1];
        DAT_00004b7c_1._1_1_ = s_archive_dat_000027cf[2];
        DAT_00004b7c_1._2_1_ = s_archive_dat_000027cf[3];
        DAT_00004b7c_1._3_1_ = s_archive_dat_000027cf[4];
        DAT_00004b7c_1._4_1_ = s_archive_dat_000027cf[5];
        DAT_00004b7c_1._5_1_ = s_archive_dat_000027cf[6];
        DAT_00004b7c_1._6_1_ = s_archive_dat_000027cf[7];
        DAT_00004b84 = s_archive_dat_000027cf[8];
        DAT_00004b84_1 = s_archive_dat_000027cf[9];
        DAT_00004b86 = s_archive_dat_000027cf[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x17f5;
        _memset(&DAT_00004b87,0x20,0x209);
        DAT_00004d90 = s_final_dat_000027db[0];
        DAT_00004d90_1._0_1_ = s_final_dat_000027db[1];
        DAT_00004d90_1._1_1_ = s_final_dat_000027db[2];
        DAT_00004d90_1._2_1_ = s_final_dat_000027db[3];
        DAT_00004d90_1._3_1_ = s_final_dat_000027db[4];
        DAT_00004d90_1._4_1_ = s_final_dat_000027db[5];
        DAT_00004d90_1._5_1_ = s_final_dat_000027db[6];
        DAT_00004d90_1._6_1_ = s_final_dat_000027db[7];
        DAT_00004d98 = s_final_dat_000027db[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1830;
        _memset(&DAT_00004d99,0x20,0x20b);
        DAT_00004fa4 = s_slautogen_dat_000027e5[0];
        DAT_00004fa4_1._0_1_ = s_slautogen_dat_000027e5[1];
        DAT_00004fa4_1._1_1_ = s_slautogen_dat_000027e5[2];
        DAT_00004fa4_1._2_1_ = s_slautogen_dat_000027e5[3];
        DAT_00004fa4_1._3_1_ = s_slautogen_dat_000027e5[4];
        DAT_00004fa4_1._4_1_ = s_slautogen_dat_000027e5[5];
        DAT_00004fa4_1._5_1_ = s_slautogen_dat_000027e5[6];
        DAT_00004fa4_1._6_1_ = s_slautogen_dat_000027e5[7];
        DAT_00004fac = s_slautogen_dat_000027e5[8];
        DAT_00004fac_1._0_1_ = s_slautogen_dat_000027e5[9];
        DAT_00004fac_1._1_1_ = s_slautogen_dat_000027e5[10];
        DAT_00004fac_1._2_1_ = s_slautogen_dat_000027e5[0xb];
        DAT_00004fb0 = s_slautogen_dat_000027e5[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1877;
        _memset(&DAT_00004fb1,0x20,0x207);
        DAT_000051b8 = s_ledger_dat_000027f3[0];
        DAT_000051b8_1._0_1_ = s_ledger_dat_000027f3[1];
        DAT_000051b8_1._1_1_ = s_ledger_dat_000027f3[2];
        DAT_000051b8_1._2_1_ = s_ledger_dat_000027f3[3];
        DAT_000051b8_1._3_1_ = s_ledger_dat_000027f3[4];
        DAT_000051b8_1._4_1_ = s_ledger_dat_000027f3[5];
        DAT_000051b8_1._5_1_ = s_ledger_dat_000027f3[6];
        DAT_000051b8_1._6_1_ = s_ledger_dat_000027f3[7];
        DAT_000051c0 = s_ledger_dat_000027f3[8];
        DAT_000051c0_1 = s_ledger_dat_000027f3[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x18b4;
        _memset(&DAT_000051c2,0x20,0x20a);
        DAT_000053cc = s_posting_dat_000027fe[0];
        DAT_000053cc_1._0_1_ = s_posting_dat_000027fe[1];
        DAT_000053cc_1._1_1_ = s_posting_dat_000027fe[2];
        DAT_000053cc_1._2_1_ = s_posting_dat_000027fe[3];
        DAT_000053cc_1._3_1_ = s_posting_dat_000027fe[4];
        DAT_000053cc_1._4_1_ = s_posting_dat_000027fe[5];
        DAT_000053cc_1._5_1_ = s_posting_dat_000027fe[6];
        DAT_000053cc_1._6_1_ = s_posting_dat_000027fe[7];
        DAT_000053d4 = s_posting_dat_000027fe[8];
        DAT_000053d4_1 = s_posting_dat_000027fe[9];
        DAT_000053d6 = s_posting_dat_000027fe[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x18fd;
        _memset(&DAT_000053d7,0x20,0x209);
        DAT_000055e0 = s_batch_dat_0000280a[0];
        DAT_000055e0_1._0_1_ = s_batch_dat_0000280a[1];
        DAT_000055e0_1._1_1_ = s_batch_dat_0000280a[2];
        DAT_000055e0_1._2_1_ = s_batch_dat_0000280a[3];
        DAT_000055e0_1._3_1_ = s_batch_dat_0000280a[4];
        DAT_000055e0_1._4_1_ = s_batch_dat_0000280a[5];
        DAT_000055e0_1._5_1_ = s_batch_dat_0000280a[6];
        DAT_000055e0_1._6_1_ = s_batch_dat_0000280a[7];
        DAT_000055e8 = s_batch_dat_0000280a[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1938;
        _memset(&DAT_000055e9,0x20,0x20b);
        DAT_000057f4 = s_postings2irs_dat_00002814[0];
        DAT_000057f4_1._0_1_ = s_postings2irs_dat_00002814[1];
        DAT_000057f4_1._1_1_ = s_postings2irs_dat_00002814[2];
        DAT_000057f4_1._2_1_ = s_postings2irs_dat_00002814[3];
        DAT_000057f4_1._3_1_ = s_postings2irs_dat_00002814[4];
        DAT_000057f4_1._4_1_ = s_postings2irs_dat_00002814[5];
        DAT_000057f4_1._5_1_ = s_postings2irs_dat_00002814[6];
        DAT_000057f4_1._6_1_ = s_postings2irs_dat_00002814[7];
        DAT_000057fc = s_postings2irs_dat_00002814[8];
        DAT_000057fc_1._0_1_ = s_postings2irs_dat_00002814[9];
        DAT_000057fc_1._1_1_ = s_postings2irs_dat_00002814[10];
        DAT_000057fc_1._2_1_ = s_postings2irs_dat_00002814[0xb];
        DAT_000057fc_1._3_1_ = s_postings2irs_dat_00002814[0xc];
        DAT_000057fc_1._4_1_ = s_postings2irs_dat_00002814[0xd];
        DAT_000057fc_1._5_1_ = s_postings2irs_dat_00002814[0xe];
        DAT_000057fc_1._6_1_ = s_postings2irs_dat_00002814[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1975;
        _memset(&DAT_00005804,0x20,0x204);
        DAT_00005a08 = s_tmp_stock_dat_00002825[0];
        DAT_00005a08_1._0_1_ = s_tmp_stock_dat_00002825[1];
        DAT_00005a08_1._1_1_ = s_tmp_stock_dat_00002825[2];
        DAT_00005a08_1._2_1_ = s_tmp_stock_dat_00002825[3];
        DAT_00005a08_1._3_1_ = s_tmp_stock_dat_00002825[4];
        DAT_00005a08_1._4_1_ = s_tmp_stock_dat_00002825[5];
        DAT_00005a08_1._5_1_ = s_tmp_stock_dat_00002825[6];
        DAT_00005a08_1._6_1_ = s_tmp_stock_dat_00002825[7];
        DAT_00005a10 = s_tmp_stock_dat_00002825[8];
        DAT_00005a10_1._0_1_ = s_tmp_stock_dat_00002825[9];
        DAT_00005a10_1._1_1_ = s_tmp_stock_dat_00002825[10];
        DAT_00005a10_1._2_1_ = s_tmp_stock_dat_00002825[0xb];
        DAT_00005a14 = s_tmp_stock_dat_00002825[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x19bc;
        _memset(&DAT_00005a15,0x20,0x207);
        DAT_00005c1c = s_staudit_dat_00002833[0];
        DAT_00005c1c_1._0_1_ = s_staudit_dat_00002833[1];
        DAT_00005c1c_1._1_1_ = s_staudit_dat_00002833[2];
        DAT_00005c1c_1._2_1_ = s_staudit_dat_00002833[3];
        DAT_00005c1c_1._3_1_ = s_staudit_dat_00002833[4];
        DAT_00005c1c_1._4_1_ = s_staudit_dat_00002833[5];
        DAT_00005c1c_1._5_1_ = s_staudit_dat_00002833[6];
        DAT_00005c1c_1._6_1_ = s_staudit_dat_00002833[7];
        DAT_00005c24 = s_staudit_dat_00002833[8];
        DAT_00005c24_1 = s_staudit_dat_00002833[9];
        DAT_00005c26 = s_staudit_dat_00002833[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1a05;
        _memset(&DAT_00005c27,0x20,0x209);
        DAT_00005e30 = s_stockctl_dat_0000283f[0];
        DAT_00005e30_1._0_1_ = s_stockctl_dat_0000283f[1];
        DAT_00005e30_1._1_1_ = s_stockctl_dat_0000283f[2];
        DAT_00005e30_1._2_1_ = s_stockctl_dat_0000283f[3];
        DAT_00005e30_1._3_1_ = s_stockctl_dat_0000283f[4];
        DAT_00005e30_1._4_1_ = s_stockctl_dat_0000283f[5];
        DAT_00005e30_1._5_1_ = s_stockctl_dat_0000283f[6];
        DAT_00005e30_1._6_1_ = s_stockctl_dat_0000283f[7];
        DAT_00005e38 = s_stockctl_dat_0000283f[8];
        DAT_00005e38_1._0_1_ = s_stockctl_dat_0000283f[9];
        DAT_00005e38_1._1_1_ = s_stockctl_dat_0000283f[10];
        DAT_00005e38_1._2_1_ = s_stockctl_dat_0000283f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1a40;
        _memset(&DAT_00005e3c,0x20,0x208);
        DAT_00006044 = s_salesled_dat_0000284c[0];
        DAT_00006044_1._0_1_ = s_salesled_dat_0000284c[1];
        DAT_00006044_1._1_1_ = s_salesled_dat_0000284c[2];
        DAT_00006044_1._2_1_ = s_salesled_dat_0000284c[3];
        DAT_00006044_1._3_1_ = s_salesled_dat_0000284c[4];
        DAT_00006044_1._4_1_ = s_salesled_dat_0000284c[5];
        DAT_00006044_1._5_1_ = s_salesled_dat_0000284c[6];
        DAT_00006044_1._6_1_ = s_salesled_dat_0000284c[7];
        DAT_0000604c = s_salesled_dat_0000284c[8];
        DAT_0000604c_1._0_1_ = s_salesled_dat_0000284c[9];
        DAT_0000604c_1._1_1_ = s_salesled_dat_0000284c[10];
        DAT_0000604c_1._2_1_ = s_salesled_dat_0000284c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1a7b;
        _memset(&DAT_00006050,0x20,0x208);
        DAT_00006258 = s_value_dat_00002859[0];
        DAT_00006258_1._0_1_ = s_value_dat_00002859[1];
        DAT_00006258_1._1_1_ = s_value_dat_00002859[2];
        DAT_00006258_1._2_1_ = s_value_dat_00002859[3];
        DAT_00006258_1._3_1_ = s_value_dat_00002859[4];
        DAT_00006258_1._4_1_ = s_value_dat_00002859[5];
        DAT_00006258_1._5_1_ = s_value_dat_00002859[6];
        DAT_00006258_1._6_1_ = s_value_dat_00002859[7];
        DAT_00006260 = s_value_dat_00002859[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ab6;
        _memset(&DAT_00006261,0x20,0x20b);
        DAT_0000646c = s_delivery_dat_00002863[0];
        DAT_0000646c_1._0_1_ = s_delivery_dat_00002863[1];
        DAT_0000646c_1._1_1_ = s_delivery_dat_00002863[2];
        DAT_0000646c_1._2_1_ = s_delivery_dat_00002863[3];
        DAT_0000646c_1._3_1_ = s_delivery_dat_00002863[4];
        DAT_0000646c_1._4_1_ = s_delivery_dat_00002863[5];
        DAT_0000646c_1._5_1_ = s_delivery_dat_00002863[6];
        DAT_0000646c_1._6_1_ = s_delivery_dat_00002863[7];
        DAT_00006474 = s_delivery_dat_00002863[8];
        DAT_00006474_1._0_1_ = s_delivery_dat_00002863[9];
        DAT_00006474_1._1_1_ = s_delivery_dat_00002863[10];
        DAT_00006474_1._2_1_ = s_delivery_dat_00002863[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1af1;
        _memset(&DAT_00006478,0x20,0x208);
        DAT_00006680 = s_analysis_dat_00002870[0];
        DAT_00006680_1._0_1_ = s_analysis_dat_00002870[1];
        DAT_00006680_1._1_1_ = s_analysis_dat_00002870[2];
        DAT_00006680_1._2_1_ = s_analysis_dat_00002870[3];
        DAT_00006680_1._3_1_ = s_analysis_dat_00002870[4];
        DAT_00006680_1._4_1_ = s_analysis_dat_00002870[5];
        DAT_00006680_1._5_1_ = s_analysis_dat_00002870[6];
        DAT_00006680_1._6_1_ = s_analysis_dat_00002870[7];
        DAT_00006688 = s_analysis_dat_00002870[8];
        DAT_00006688_1._0_1_ = s_analysis_dat_00002870[9];
        DAT_00006688_1._1_1_ = s_analysis_dat_00002870[10];
        DAT_00006688_1._2_1_ = s_analysis_dat_00002870[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1b2c;
        _memset(&DAT_0000668c,0x20,0x208);
        DAT_00006894 = s_invoice_dat_0000287d[0];
        DAT_00006894_1._0_1_ = s_invoice_dat_0000287d[1];
        DAT_00006894_1._1_1_ = s_invoice_dat_0000287d[2];
        DAT_00006894_1._2_1_ = s_invoice_dat_0000287d[3];
        DAT_00006894_1._3_1_ = s_invoice_dat_0000287d[4];
        DAT_00006894_1._4_1_ = s_invoice_dat_0000287d[5];
        DAT_00006894_1._5_1_ = s_invoice_dat_0000287d[6];
        DAT_00006894_1._6_1_ = s_invoice_dat_0000287d[7];
        DAT_0000689c = s_invoice_dat_0000287d[8];
        DAT_0000689c_1 = s_invoice_dat_0000287d[9];
        DAT_0000689e = s_invoice_dat_0000287d[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1b75;
        _memset(&DAT_0000689f,0x20,0x209);
        DAT_00006aa8 = s_delinvno_dat_00002889[0];
        DAT_00006aa8_1._0_1_ = s_delinvno_dat_00002889[1];
        DAT_00006aa8_1._1_1_ = s_delinvno_dat_00002889[2];
        DAT_00006aa8_1._2_1_ = s_delinvno_dat_00002889[3];
        DAT_00006aa8_1._3_1_ = s_delinvno_dat_00002889[4];
        DAT_00006aa8_1._4_1_ = s_delinvno_dat_00002889[5];
        DAT_00006aa8_1._5_1_ = s_delinvno_dat_00002889[6];
        DAT_00006aa8_1._6_1_ = s_delinvno_dat_00002889[7];
        DAT_00006ab0 = s_delinvno_dat_00002889[8];
        DAT_00006ab0_1._0_1_ = s_delinvno_dat_00002889[9];
        DAT_00006ab0_1._1_1_ = s_delinvno_dat_00002889[10];
        DAT_00006ab0_1._2_1_ = s_delinvno_dat_00002889[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1bb0;
        _memset(&DAT_00006ab4,0x20,0x208);
        DAT_00006cbc = s_openitm2_dat_00002896[0];
        DAT_00006cbc_1._0_1_ = s_openitm2_dat_00002896[1];
        DAT_00006cbc_1._1_1_ = s_openitm2_dat_00002896[2];
        DAT_00006cbc_1._2_1_ = s_openitm2_dat_00002896[3];
        DAT_00006cbc_1._3_1_ = s_openitm2_dat_00002896[4];
        DAT_00006cbc_1._4_1_ = s_openitm2_dat_00002896[5];
        DAT_00006cbc_1._5_1_ = s_openitm2_dat_00002896[6];
        DAT_00006cbc_1._6_1_ = s_openitm2_dat_00002896[7];
        DAT_00006cc4 = s_openitm2_dat_00002896[8];
        DAT_00006cc4_1._0_1_ = s_openitm2_dat_00002896[9];
        DAT_00006cc4_1._1_1_ = s_openitm2_dat_00002896[10];
        DAT_00006cc4_1._2_1_ = s_openitm2_dat_00002896[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1beb;
        _memset(&DAT_00006cc8,0x20,0x208);
        DAT_00006ed0 = s_openitm3_dat_000028a3[0];
        DAT_00006ed0_1._0_1_ = s_openitm3_dat_000028a3[1];
        DAT_00006ed0_1._1_1_ = s_openitm3_dat_000028a3[2];
        DAT_00006ed0_1._2_1_ = s_openitm3_dat_000028a3[3];
        DAT_00006ed0_1._3_1_ = s_openitm3_dat_000028a3[4];
        DAT_00006ed0_1._4_1_ = s_openitm3_dat_000028a3[5];
        DAT_00006ed0_1._5_1_ = s_openitm3_dat_000028a3[6];
        DAT_00006ed0_1._6_1_ = s_openitm3_dat_000028a3[7];
        DAT_00006ed8 = s_openitm3_dat_000028a3[8];
        DAT_00006ed8_1._0_1_ = s_openitm3_dat_000028a3[9];
        DAT_00006ed8_1._1_1_ = s_openitm3_dat_000028a3[10];
        DAT_00006ed8_1._2_1_ = s_openitm3_dat_000028a3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c26;
        _memset(&DAT_00006edc,0x20,0x208);
        DAT_000070e4 = s_oisort_wrk_000028b0[0];
        DAT_000070e4_1._0_1_ = s_oisort_wrk_000028b0[1];
        DAT_000070e4_1._1_1_ = s_oisort_wrk_000028b0[2];
        DAT_000070e4_1._2_1_ = s_oisort_wrk_000028b0[3];
        DAT_000070e4_1._3_1_ = s_oisort_wrk_000028b0[4];
        DAT_000070e4_1._4_1_ = s_oisort_wrk_000028b0[5];
        DAT_000070e4_1._5_1_ = s_oisort_wrk_000028b0[6];
        DAT_000070e4_1._6_1_ = s_oisort_wrk_000028b0[7];
        DAT_000070ec = s_oisort_wrk_000028b0[8];
        DAT_000070ec_1 = s_oisort_wrk_000028b0[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c63;
        _memset(&DAT_000070ee,0x20,0x20a);
        DAT_000072f8 = s_work_tmp_000028bb[0];
        DAT_000072f8_1._0_1_ = s_work_tmp_000028bb[1];
        DAT_000072f8_1._1_1_ = s_work_tmp_000028bb[2];
        DAT_000072f8_1._2_1_ = s_work_tmp_000028bb[3];
        DAT_000072f8_1._3_1_ = s_work_tmp_000028bb[4];
        DAT_000072f8_1._4_1_ = s_work_tmp_000028bb[5];
        DAT_000072f8_1._5_1_ = s_work_tmp_000028bb[6];
        DAT_000072f8_1._6_1_ = s_work_tmp_000028bb[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c92;
        _memset(&DAT_00007300,0x20,0x20c);
        DAT_0000750c = s_purchled_dat_000028c4[0];
        DAT_0000750c_1._0_1_ = s_purchled_dat_000028c4[1];
        DAT_0000750c_1._1_1_ = s_purchled_dat_000028c4[2];
        DAT_0000750c_1._2_1_ = s_purchled_dat_000028c4[3];
        DAT_0000750c_1._3_1_ = s_purchled_dat_000028c4[4];
        DAT_0000750c_1._4_1_ = s_purchled_dat_000028c4[5];
        DAT_0000750c_1._5_1_ = s_purchled_dat_000028c4[6];
        DAT_0000750c_1._6_1_ = s_purchled_dat_000028c4[7];
        DAT_00007514 = s_purchled_dat_000028c4[8];
        DAT_00007514_1._0_1_ = s_purchled_dat_000028c4[9];
        DAT_00007514_1._1_1_ = s_purchled_dat_000028c4[10];
        DAT_00007514_1._2_1_ = s_purchled_dat_000028c4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ccd;
        _memset(&DAT_00007518,0x20,0x208);
        DAT_00007720 = s_delfolio_dat_000028d1[0];
        DAT_00007720_1._0_1_ = s_delfolio_dat_000028d1[1];
        DAT_00007720_1._1_1_ = s_delfolio_dat_000028d1[2];
        DAT_00007720_1._2_1_ = s_delfolio_dat_000028d1[3];
        DAT_00007720_1._3_1_ = s_delfolio_dat_000028d1[4];
        DAT_00007720_1._4_1_ = s_delfolio_dat_000028d1[5];
        DAT_00007720_1._5_1_ = s_delfolio_dat_000028d1[6];
        DAT_00007720_1._6_1_ = s_delfolio_dat_000028d1[7];
        DAT_00007728 = s_delfolio_dat_000028d1[8];
        DAT_00007728_1._0_1_ = s_delfolio_dat_000028d1[9];
        DAT_00007728_1._1_1_ = s_delfolio_dat_000028d1[10];
        DAT_00007728_1._2_1_ = s_delfolio_dat_000028d1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d08;
        _memset(&DAT_0000772c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d25;
        _memset(&DAT_00007934,0x20,0x214);
        DAT_00007b48 = s_pinvoice_dat_000028de[0];
        DAT_00007b48_1._0_1_ = s_pinvoice_dat_000028de[1];
        DAT_00007b48_1._1_1_ = s_pinvoice_dat_000028de[2];
        DAT_00007b48_1._2_1_ = s_pinvoice_dat_000028de[3];
        DAT_00007b48_1._3_1_ = s_pinvoice_dat_000028de[4];
        DAT_00007b48_1._4_1_ = s_pinvoice_dat_000028de[5];
        DAT_00007b48_1._5_1_ = s_pinvoice_dat_000028de[6];
        DAT_00007b48_1._6_1_ = s_pinvoice_dat_000028de[7];
        DAT_00007b50 = s_pinvoice_dat_000028de[8];
        DAT_00007b50_1._0_1_ = s_pinvoice_dat_000028de[9];
        DAT_00007b50_1._1_1_ = s_pinvoice_dat_000028de[10];
        DAT_00007b50_1._2_1_ = s_pinvoice_dat_000028de[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d60;
        _memset(&DAT_00007b54,0x20,0x208);
        DAT_00007d5c = s_poisort_wrk_000028eb[0];
        DAT_00007d5c_1._0_1_ = s_poisort_wrk_000028eb[1];
        DAT_00007d5c_1._1_1_ = s_poisort_wrk_000028eb[2];
        DAT_00007d5c_1._2_1_ = s_poisort_wrk_000028eb[3];
        DAT_00007d5c_1._3_1_ = s_poisort_wrk_000028eb[4];
        DAT_00007d5c_1._4_1_ = s_poisort_wrk_000028eb[5];
        DAT_00007d5c_1._5_1_ = s_poisort_wrk_000028eb[6];
        DAT_00007d5c_1._6_1_ = s_poisort_wrk_000028eb[7];
        DAT_00007d64 = s_poisort_wrk_000028eb[8];
        DAT_00007d64_1 = s_poisort_wrk_000028eb[9];
        DAT_00007d66 = s_poisort_wrk_000028eb[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1da9;
        _memset(&DAT_00007d67,0x20,0x209);
        DAT_00007f70 = s_openitm4_dat_000028f7[0];
        DAT_00007f70_1._0_1_ = s_openitm4_dat_000028f7[1];
        DAT_00007f70_1._1_1_ = s_openitm4_dat_000028f7[2];
        DAT_00007f70_1._2_1_ = s_openitm4_dat_000028f7[3];
        DAT_00007f70_1._3_1_ = s_openitm4_dat_000028f7[4];
        DAT_00007f70_1._4_1_ = s_openitm4_dat_000028f7[5];
        DAT_00007f70_1._5_1_ = s_openitm4_dat_000028f7[6];
        DAT_00007f70_1._6_1_ = s_openitm4_dat_000028f7[7];
        DAT_00007f78 = s_openitm4_dat_000028f7[8];
        DAT_00007f78_1._0_1_ = s_openitm4_dat_000028f7[9];
        DAT_00007f78_1._1_1_ = s_openitm4_dat_000028f7[10];
        DAT_00007f78_1._2_1_ = s_openitm4_dat_000028f7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1de4;
        _memset(&DAT_00007f7c,0x20,0x208);
        DAT_00008184 = s_openitm5_dat_00002904[0];
        DAT_00008184_1._0_1_ = s_openitm5_dat_00002904[1];
        DAT_00008184_1._1_1_ = s_openitm5_dat_00002904[2];
        DAT_00008184_1._2_1_ = s_openitm5_dat_00002904[3];
        DAT_00008184_1._3_1_ = s_openitm5_dat_00002904[4];
        DAT_00008184_1._4_1_ = s_openitm5_dat_00002904[5];
        DAT_00008184_1._5_1_ = s_openitm5_dat_00002904[6];
        DAT_00008184_1._6_1_ = s_openitm5_dat_00002904[7];
        DAT_0000818c = s_openitm5_dat_00002904[8];
        DAT_0000818c_1._0_1_ = s_openitm5_dat_00002904[9];
        DAT_0000818c_1._1_1_ = s_openitm5_dat_00002904[10];
        DAT_0000818c_1._2_1_ = s_openitm5_dat_00002904[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e1f;
        _memset(&DAT_00008190,0x20,0x208);
        DAT_00008398 = s_plautogen_dat_00002911[0];
        DAT_00008398_1._0_1_ = s_plautogen_dat_00002911[1];
        DAT_00008398_1._1_1_ = s_plautogen_dat_00002911[2];
        DAT_00008398_1._2_1_ = s_plautogen_dat_00002911[3];
        DAT_00008398_1._3_1_ = s_plautogen_dat_00002911[4];
        DAT_00008398_1._4_1_ = s_plautogen_dat_00002911[5];
        DAT_00008398_1._5_1_ = s_plautogen_dat_00002911[6];
        DAT_00008398_1._6_1_ = s_plautogen_dat_00002911[7];
        DAT_000083a0 = s_plautogen_dat_00002911[8];
        DAT_000083a0_1._0_1_ = s_plautogen_dat_00002911[9];
        DAT_000083a0_1._1_1_ = s_plautogen_dat_00002911[10];
        DAT_000083a0_1._2_1_ = s_plautogen_dat_00002911[0xb];
        DAT_000083a4 = s_plautogen_dat_00002911[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e66;
        _memset(&DAT_000083a5,0x20,0x207);
        DAT_000085ac = s_bostkitm_dat_0000291f[0];
        DAT_000085ac_1._0_1_ = s_bostkitm_dat_0000291f[1];
        DAT_000085ac_1._1_1_ = s_bostkitm_dat_0000291f[2];
        DAT_000085ac_1._2_1_ = s_bostkitm_dat_0000291f[3];
        DAT_000085ac_1._3_1_ = s_bostkitm_dat_0000291f[4];
        DAT_000085ac_1._4_1_ = s_bostkitm_dat_0000291f[5];
        DAT_000085ac_1._5_1_ = s_bostkitm_dat_0000291f[6];
        DAT_000085ac_1._6_1_ = s_bostkitm_dat_0000291f[7];
        DAT_000085b4 = s_bostkitm_dat_0000291f[8];
        DAT_000085b4_1._0_1_ = s_bostkitm_dat_0000291f[9];
        DAT_000085b4_1._1_1_ = s_bostkitm_dat_0000291f[10];
        DAT_000085b4_1._2_1_ = s_bostkitm_dat_0000291f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ea1;
        _memset(&DAT_000085b8,0x20,0x208);
        DAT_000087c0 = s_pay_dat_0000292c[0];
        DAT_000087c0_1._0_1_ = s_pay_dat_0000292c[1];
        DAT_000087c0_1._1_1_ = s_pay_dat_0000292c[2];
        DAT_000087c0_1._2_1_ = s_pay_dat_0000292c[3];
        DAT_000087c4 = s_pay_dat_0000292c[4];
        DAT_000087c4_1 = s_pay_dat_0000292c[5];
        DAT_000087c6 = s_pay_dat_0000292c[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ee8;
        _memset(&DAT_000087c7,0x20,0x20d);
        DAT_000089d4 = s_cheque_dat_00002934[0];
        DAT_000089d4_1._0_1_ = s_cheque_dat_00002934[1];
        DAT_000089d4_1._1_1_ = s_cheque_dat_00002934[2];
        DAT_000089d4_1._2_1_ = s_cheque_dat_00002934[3];
        DAT_000089d4_1._3_1_ = s_cheque_dat_00002934[4];
        DAT_000089d4_1._4_1_ = s_cheque_dat_00002934[5];
        DAT_000089d4_1._5_1_ = s_cheque_dat_00002934[6];
        DAT_000089d4_1._6_1_ = s_cheque_dat_00002934[7];
        DAT_000089dc = s_cheque_dat_00002934[8];
        DAT_000089dc_1 = s_cheque_dat_00002934[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f25;
        _memset(&DAT_000089de,0x20,0x20a);
        DAT_00008be8 = s_irsacnts_dat_0000293f[0];
        DAT_00008be8_1._0_1_ = s_irsacnts_dat_0000293f[1];
        DAT_00008be8_1._1_1_ = s_irsacnts_dat_0000293f[2];
        DAT_00008be8_1._2_1_ = s_irsacnts_dat_0000293f[3];
        DAT_00008be8_1._3_1_ = s_irsacnts_dat_0000293f[4];
        DAT_00008be8_1._4_1_ = s_irsacnts_dat_0000293f[5];
        DAT_00008be8_1._5_1_ = s_irsacnts_dat_0000293f[6];
        DAT_00008be8_1._6_1_ = s_irsacnts_dat_0000293f[7];
        DAT_00008bf0 = s_irsacnts_dat_0000293f[8];
        DAT_00008bf0_1._0_1_ = s_irsacnts_dat_0000293f[9];
        DAT_00008bf0_1._1_1_ = s_irsacnts_dat_0000293f[10];
        DAT_00008bf0_1._2_1_ = s_irsacnts_dat_0000293f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f60;
        _memset(&DAT_00008bf4,0x20,0x208);
        DAT_00008dfc = s_irsdflt_dat_0000276b[0];
        DAT_00008dfc_1._0_1_ = s_irsdflt_dat_0000276b[1];
        DAT_00008dfc_1._1_1_ = s_irsdflt_dat_0000276b[2];
        DAT_00008dfc_1._2_1_ = s_irsdflt_dat_0000276b[3];
        DAT_00008dfc_1._3_1_ = s_irsdflt_dat_0000276b[4];
        DAT_00008dfc_1._4_1_ = s_irsdflt_dat_0000276b[5];
        DAT_00008dfc_1._5_1_ = s_irsdflt_dat_0000276b[6];
        DAT_00008dfc_1._6_1_ = s_irsdflt_dat_0000276b[7];
        DAT_00008e04 = s_irsdflt_dat_0000276b[8];
        DAT_00008e04_1 = s_irsdflt_dat_0000276b[9];
        DAT_00008e06 = s_irsdflt_dat_0000276b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fa9;
        _memset(&DAT_00008e07,0x20,0x209);
        DAT_00009010 = s_irspost_dat_0000294c[0];
        DAT_00009010_1._0_1_ = s_irspost_dat_0000294c[1];
        DAT_00009010_1._1_1_ = s_irspost_dat_0000294c[2];
        DAT_00009010_1._2_1_ = s_irspost_dat_0000294c[3];
        DAT_00009010_1._3_1_ = s_irspost_dat_0000294c[4];
        DAT_00009010_1._4_1_ = s_irspost_dat_0000294c[5];
        DAT_00009010_1._5_1_ = s_irspost_dat_0000294c[6];
        DAT_00009010_1._6_1_ = s_irspost_dat_0000294c[7];
        DAT_00009018 = s_irspost_dat_0000294c[8];
        DAT_00009018_1 = s_irspost_dat_0000294c[9];
        DAT_0000901a = s_irspost_dat_0000294c[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ff2;
        _memset(&DAT_0000901b,0x20,0x209);
        DAT_00009224 = s_irsfinal_dat_00002958[0];
        DAT_00009224_1._0_1_ = s_irsfinal_dat_00002958[1];
        DAT_00009224_1._1_1_ = s_irsfinal_dat_00002958[2];
        DAT_00009224_1._2_1_ = s_irsfinal_dat_00002958[3];
        DAT_00009224_1._3_1_ = s_irsfinal_dat_00002958[4];
        DAT_00009224_1._4_1_ = s_irsfinal_dat_00002958[5];
        DAT_00009224_1._5_1_ = s_irsfinal_dat_00002958[6];
        DAT_00009224_1._6_1_ = s_irsfinal_dat_00002958[7];
        DAT_0000922c = s_irsfinal_dat_00002958[8];
        DAT_0000922c_1._0_1_ = s_irsfinal_dat_00002958[9];
        DAT_0000922c_1._1_1_ = s_irsfinal_dat_00002958[10];
        DAT_0000922c_1._2_1_ = s_irsfinal_dat_00002958[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x202d;
        _memset(&DAT_00009230,0x20,0x208);
        DAT_00009438 = s_postsort_dat_00002965[0];
        DAT_00009438_1._0_1_ = s_postsort_dat_00002965[1];
        DAT_00009438_1._1_1_ = s_postsort_dat_00002965[2];
        DAT_00009438_1._2_1_ = s_postsort_dat_00002965[3];
        DAT_00009438_1._3_1_ = s_postsort_dat_00002965[4];
        DAT_00009438_1._4_1_ = s_postsort_dat_00002965[5];
        DAT_00009438_1._5_1_ = s_postsort_dat_00002965[6];
        DAT_00009438_1._6_1_ = s_postsort_dat_00002965[7];
        DAT_00009440 = s_postsort_dat_00002965[8];
        DAT_00009440_1._0_1_ = s_postsort_dat_00002965[9];
        DAT_00009440_1._1_1_ = s_postsort_dat_00002965[10];
        DAT_00009440_1._2_1_ = s_postsort_dat_00002965[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2068;
        _memset(&DAT_00009444,0x20,0x208);
        local_1048 = 2;
        local_1040 = &DAT_0000964c;
        local_1038 = &_a_11;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20a8;
        _cob_move(&_c_15,&local_1048);
        DAT_0000964e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20c3;
        _cob_file_malloc(&_acasconvert1__h_OLD_DEFAULT_FILE,0,0);
        *_acasconvert1__h_OLD_DEFAULT_FILE = "Old-Default-File";
        _acasconvert1__h_OLD_DEFAULT_FILE[1] = &_acasconvert1__h_OLD_DEFAULT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20fc;
        _memset(&_acasconvert1__h_OLD_DEFAULT_FILE_status,0x30,2);
        _acasconvert1__h_OLD_DEFAULT_FILE[2] = &_c_1;
        _acasconvert1__h_OLD_DEFAULT_FILE[3] = &_acasconvert1__f_21;
        _acasconvert1__h_OLD_DEFAULT_FILE[4] = 0;
        _acasconvert1__h_OLD_DEFAULT_FILE[10] = 0;
        _acasconvert1__h_OLD_DEFAULT_FILE[0xb] = 0x100;
        _acasconvert1__h_OLD_DEFAULT_FILE[6] = 0;
        *(undefined1 *)((long)_acasconvert1__h_OLD_DEFAULT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_acasconvert1__h_OLD_DEFAULT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_acasconvert1__h_OLD_DEFAULT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acasconvert1__h_OLD_DEFAULT_FILE + 0x6f) = 0;
        *(undefined1 *)(_acasconvert1__h_OLD_DEFAULT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acasconvert1__h_OLD_DEFAULT_FILE + 0x7c) = 0;
        *(undefined1 *)(_acasconvert1__h_OLD_DEFAULT_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21bd;
        _cob_file_malloc(&_acasconvert1__h_NEW_DEFAULT_FILE,0,0);
        *_acasconvert1__h_NEW_DEFAULT_FILE = "New-Default-File";
        _acasconvert1__h_NEW_DEFAULT_FILE[1] = &_acasconvert1__h_NEW_DEFAULT_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21f6;
        _memset(&_acasconvert1__h_NEW_DEFAULT_FILE_status,0x30,2);
        _acasconvert1__h_NEW_DEFAULT_FILE[2] = &_c_3;
        _acasconvert1__h_NEW_DEFAULT_FILE[3] = &_acasconvert1__f_27;
        _acasconvert1__h_NEW_DEFAULT_FILE[4] = 0;
        _acasconvert1__h_NEW_DEFAULT_FILE[10] = 0;
        _acasconvert1__h_NEW_DEFAULT_FILE[0xb] = 0x108;
        _acasconvert1__h_NEW_DEFAULT_FILE[6] = 0;
        *(undefined1 *)((long)_acasconvert1__h_NEW_DEFAULT_FILE + 0x6c) = 1;
        *(undefined1 *)((long)_acasconvert1__h_NEW_DEFAULT_FILE + 0x6d) = 1;
        *(undefined1 *)((long)_acasconvert1__h_NEW_DEFAULT_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acasconvert1__h_NEW_DEFAULT_FILE + 0x6f) = 0;
        *(undefined1 *)(_acasconvert1__h_NEW_DEFAULT_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acasconvert1__h_NEW_DEFAULT_FILE + 0x7c) = 0;
        *(undefined1 *)(_acasconvert1__h_NEW_DEFAULT_FILE + 0xf) = 1;
        _acasconvert1__initialized = 1;
LAB_0000081e:
        puVar1 = local_1050;
        *(int *)(_acasconvert1__module + 0x60) = *(int *)(_acasconvert1__module + 0x60) + 1;
        local_28 = &_c_1;
        local_20 = &_acasconvert1__f_35;
        *(undefined4 *)((long)local_1028 + 0x7c) = 2;
        *(undefined4 *)((long)local_1028 + 0xac) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x876;
        _acasconvert1__b_2 = _cob_sys_check_file_exist("irsdflt.saved",&_acasconvert1__b_35);
        if (_acasconvert1__b_2 == 0) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x8ab;
          _cob_display(0,1,2,&_c_2,&_acasconvert1__f_2);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x8c2;
          _cob_display(0,1,1,&_acasconvert1__f_45);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x8ce;
          _cob_accept(&_acasconvert1__f_34);
          if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000023e0;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x8fc;
          _cob_stop_run(_acasconvert1__b_2);
        }
        local_28 = &_c_3;
        local_20 = &_c_1;
        *(undefined4 *)((long)local_1028 + 0x7c) = 2;
        *(undefined4 *)((long)local_1028 + 0xac) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x944;
        _acasconvert1__b_2 = _cob_sys_rename_file("irsdflt.dat","irsdflt.saved");
        if (_acasconvert1__b_2 != 0) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x979;
          _cob_display(0,1,2,&_c_4,&_acasconvert1__f_2);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x990;
          _cob_display(0,1,1,&_acasconvert1__f_45);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x99c;
          _cob_accept(&_acasconvert1__f_34);
          if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000023e0;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x9ca;
          _cob_stop_run(_acasconvert1__b_2);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x9e4;
        _cob_open(_acasconvert1__h_OLD_DEFAULT_FILE,1,0,&_acasconvert1__f_29);
        if ((int)local_1028[0xf] == 0) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0xa5e;
          iVar2 = _cob_cmp(&_acasconvert1__f_29,&_c_5);
          if (iVar2 != 0) {
            *(undefined8 *)((long)&local_10 + lVar3) = 0xa84;
            _cob_display(0,1,2,&_c_6,&_acasconvert1__f_29);
            if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000023e0;
            *(undefined8 *)((long)&local_10 + lVar3) = 0xab2;
            _cob_stop_run(_acasconvert1__b_2);
          }
          *(undefined8 *)((long)&local_10 + lVar3) = 0xad5;
          _cob_display_field(&_acasconvert1__f_28,0,"lc",&_c_7);
          *(undefined8 *)((long)&local_10 + lVar3) = 0xaf6;
          _cob_display_field(&_c_8,0x400,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0xb10;
          _cob_open(_acasconvert1__h_NEW_DEFAULT_FILE,2,0,&_acasconvert1__f_29);
          if ((int)local_1028[0xf] == 0) {
            *(undefined8 *)((long)&local_10 + lVar3) = 0xb8e;
            iVar2 = _cob_cmp_numdisp(&_acasconvert1__b_29,2,0,0);
            if (iVar2 != 0) {
              *(undefined8 *)((long)&local_10 + lVar3) = 3000;
              _cob_display(0,1,2,&_c_10,&_acasconvert1__f_29);
              *(undefined8 *)((long)&local_10 + lVar3) = 0xbcf;
              _cob_close(_acasconvert1__h_OLD_DEFAULT_FILE,&_acasconvert1__f_29,0);
              if ((int)local_1028[0xf] != 0) {
                *(undefined4 *)(local_1050 + 3) = 1;
                local_1050[2] = 0xc24;
                goto LAB_0000146b;
              }
              if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000023e0;
              *(undefined8 *)((long)&local_10 + lVar3) = 0xc64;
              _cob_stop_run(_acasconvert1__b_2);
            }
            *(undefined8 *)((long)&local_10 + lVar3) = 0xc7c;
            _cob_read_next(_acasconvert1__h_OLD_DEFAULT_FILE,&_acasconvert1__f_29,1);
            if ((int)local_1028[0xf] == 0) {
              *(undefined8 *)((long)&local_10 + lVar3) = 0xcfa;
              iVar2 = _cob_cmp_numdisp(&_acasconvert1__b_29,2,0,0);
              if (iVar2 != 0) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0xd24;
                _cob_display(0,1,2,&_c_11,&_acasconvert1__f_29);
                *(undefined8 *)((long)&local_10 + lVar3) = 0xd3b;
                _cob_close(_acasconvert1__h_OLD_DEFAULT_FILE,&_acasconvert1__f_29,0);
                if ((int)local_1028[0xf] != 0) {
                  *(undefined4 *)(local_1050 + 3) = 1;
                  local_1050[2] = 0xd90;
                  goto LAB_0000146b;
                }
                *(undefined8 *)((long)&local_10 + lVar3) = 0xdb9;
                _cob_display(0,1,1,&_acasconvert1__f_45);
                *(undefined8 *)((long)&local_10 + lVar3) = 0xdc5;
                _cob_accept(&_acasconvert1__f_34);
                if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000023e0;
                *(undefined8 *)((long)&local_10 + lVar3) = 0xdf3;
                _cob_stop_run(_acasconvert1__b_2);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0xe09;
              _memset(&_acasconvert1__b_27,0x30,5);
              *(undefined8 *)((long)&local_10 + lVar3) = 0xe23;
              _memset(&DAT_00004345,0x20,3);
              *(undefined8 *)((long)&local_10 + lVar3) = 0xe54;
              ___memcpy_chk(&DAT_00004348,&_acasconvert1__b_27,8,0xffffffffffffffff);
              *(undefined8 *)((long)&local_10 + lVar3) = 0xe77;
              ___memcpy_chk(&DAT_00004350,&_acasconvert1__b_27,0x10,0xffffffffffffffff);
              *(undefined8 *)((long)&local_10 + lVar3) = 0xe9a;
              ___memcpy_chk(&DAT_00004360,&_acasconvert1__b_27,0x20,0xffffffffffffffff);
              *(undefined8 *)((long)&local_10 + lVar3) = 0xebd;
              ___memcpy_chk(&DAT_00004380,&_acasconvert1__b_27,0x40,0xffffffffffffffff);
              *(undefined8 *)((long)&local_10 + lVar3) = 0xee3;
              ___memcpy_chk(&DAT_000043c0,&_acasconvert1__b_27,0x80,0xffffffffffffffff);
              *(undefined8 *)((long)&local_10 + lVar3) = 0xf09;
              ___memcpy_chk(&DAT_00004440,&_acasconvert1__b_27,8,0xffffffffffffffff);
              *(undefined8 *)((long)&local_10 + lVar3) = 0xf1c;
              _memset(&_acasconvert1__b_31,0,2);
              for (local_1030 = 0x20; 0 < local_1030; local_1030 = local_1030 + -1) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0xf4d;
                _cob_add(&_acasconvert1__f_31,&_c_12,4);
                *(undefined8 *)((long)&local_10 + lVar3) = 0xfcc;
                ___memcpy_chk(&_acasconvert1__b_27 +
                              ((long)(short)(_acasconvert1__b_31 << 8 | _acasconvert1__b_31 >> 8) +
                              -1) * 8,&_acasconvert1__b_21 +
                                      ((long)(short)(_acasconvert1__b_31 << 8 |
                                                    _acasconvert1__b_31 >> 8) + -1) * 5,5,
                              0xffffffffffffffff);
                *(undefined8 *)((long)&local_10 + lVar3) = 0x1055;
                ___memcpy_chk(&DAT_00004345 +
                              ((long)(short)(_acasconvert1__b_31 << 8 | _acasconvert1__b_31 >> 8) +
                              -1) * 8,((long)(short)(_acasconvert1__b_31 << 8 |
                                                    _acasconvert1__b_31 >> 8) + -1) * 2 + 0x42e0,2,
                              0xffffffffffffffff);
                (&DAT_00004347)
                [((long)(short)(_acasconvert1__b_31 << 8 | _acasconvert1__b_31 >> 8) + -1) * 8] =
                     *(undefined1 *)
                      ((long)(short)(_acasconvert1__b_31 << 8 | _acasconvert1__b_31 >> 8) + 0x431f);
              }
              *(undefined8 *)((long)&local_10 + lVar3) = 0x10fd;
              _cob_write(_acasconvert1__h_NEW_DEFAULT_FILE,&_acasconvert1__f_22,0x210001,
                         &_acasconvert1__f_29,0);
              if ((int)local_1028[0xf] == 0) {
                *(undefined8 *)((long)&local_10 + lVar3) = 0x117b;
                iVar2 = _cob_cmp_numdisp(&_acasconvert1__b_29,2,0,0);
                if (iVar2 == 0) {
LAB_000012f2:
                  *(undefined8 *)((long)&local_10 + lVar3) = 0x1309;
                  _cob_close(_acasconvert1__h_OLD_DEFAULT_FILE,&_acasconvert1__f_29,0);
                  if ((int)local_1028[0xf] == 0) {
                    *(undefined8 *)((long)&local_10 + lVar3) = 4999;
                    _cob_close(_acasconvert1__h_NEW_DEFAULT_FILE,&_acasconvert1__f_29,0);
                    if ((int)local_1028[0xf] == 0) {
                      *(undefined8 *)((long)&local_10 + lVar3) = 0x1411;
                      _cob_display_field(&_acasconvert1__f_28,0,"lc",&_c_7);
                      *(undefined8 *)((long)&local_10 + lVar3) = 0x1431;
                      _cob_display_field(&_c_14,0,"p",&_c_9);
                      if (*(int *)(_acasconvert1__module + 0x60) != 0) {
                        *(int *)(_acasconvert1__module + 0x60) =
                             *(int *)(_acasconvert1__module + 0x60) + -1;
                      }
                      *(undefined8 *)((long)&local_10 + lVar3) = 0x145a;
                      _cob_module_leave(_acasconvert1__module);
                      local_101c = _acasconvert1__b_2;
                      goto LAB_000023a9;
                    }
                    *(undefined4 *)(local_1050 + 3) = 1;
                    local_1050[2] = &LAB_000013dc;
                  }
                  else {
                    *(undefined4 *)(local_1050 + 3) = 1;
                    local_1050[2] = &LAB_0000135e;
                  }
                }
                else {
                  *(undefined8 *)((long)&local_10 + lVar3) = 0x11a5;
                  _cob_display(0,1,2,&_c_13,&_acasconvert1__f_29);
                  *(undefined8 *)((long)&local_10 + lVar3) = 0x11bc;
                  _cob_close(_acasconvert1__h_OLD_DEFAULT_FILE,&_acasconvert1__f_29,0);
                  if ((int)local_1028[0xf] == 0) {
                    *(undefined8 *)((long)&local_10 + lVar3) = 0x123a;
                    _cob_close(_acasconvert1__h_NEW_DEFAULT_FILE,&_acasconvert1__f_29,0);
                    if ((int)local_1028[0xf] == 0) {
                      *(undefined8 *)((long)&local_10 + lVar3) = 0x12b8;
                      _cob_display(0,1,1,&_acasconvert1__f_45);
                      *(undefined8 *)((long)&local_10 + lVar3) = 0x12c4;
                      _cob_accept(&_acasconvert1__f_34);
                      if (*(long *)PTR____stack_chk_guard_00003000 == local_10) {
                        *(undefined8 *)((long)&local_10 + lVar3) = 0x12f2;
                        _cob_stop_run(_acasconvert1__b_2);
                        goto LAB_000012f2;
                      }
                      goto LAB_000023e0;
                    }
                    *(undefined4 *)(local_1050 + 3) = 1;
                    local_1050[2] = &LAB_0000128f;
                  }
                  else {
                    *(undefined4 *)(local_1050 + 3) = 1;
                    local_1050[2] = &LAB_00001211;
                  }
                }
              }
              else {
                *(undefined4 *)(local_1050 + 3) = 1;
                local_1050[2] = &LAB_00001152;
              }
            }
            else {
              *(undefined4 *)(local_1050 + 3) = 1;
              local_1050[2] = 0xcd1;
            }
          }
          else {
            *(undefined4 *)(local_1050 + 3) = 1;
            local_1050[2] = 0xb65;
          }
        }
        else {
          *(undefined4 *)(local_1050 + 3) = 1;
          local_1050[2] = 0xa39;
        }
LAB_0000146b:
        local_1050 = local_1050 + 2;
        if ((*(byte *)(*local_1028 + 0x78) & 1) == 0) {
          if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000023e0;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x14a2;
          _cob_fatal_error(0xb);
        }
        if (*(int *)(puVar1 + 3) == 1) {
                    /* WARNING: Could not recover jumptable at 0x000023de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar4 = (*(code *)*local_1050)();
          return uVar4;
        }
        if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000023e0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x14e6;
        _cob_fatal_error(3);
        if (*(long *)PTR____stack_chk_guard_00003000 != local_10) goto LAB_000023e0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1507;
        _cob_fatal_error(3);
      } while( true );
    }
    local_101c = 0xffffffff;
  }
LAB_000023a9:
  if (*(long *)PTR____stack_chk_guard_00003000 == local_10) {
    return (ulong)local_101c;
  }
LAB_000023e0:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_000023e5;
  ___stack_chk_fail();
}


// ========================================
// Function: _acasconvert1_module_init
// Address:  000023f0
// ========================================

void _acasconvert1_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acasconvert1";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:48";
  *(char **)(param_1 + 0x20) = "acasconvert1.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da68;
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
// Address:  0000255f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000255f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00004000)();
  return;
}


// ========================================
// Function: ___memcpy_chk
// Address:  00002565
// ========================================

void ___memcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002565. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00004008)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  0000256b
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000256b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____memcpy_chk_5_00004010)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00002571
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002571. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00004018)();
  return;
}


// ========================================
// Function: _cob_add
// Address:  00002577
// ========================================

void _cob_add(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002577. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00004020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  0000257d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000257d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_5_00004028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00002583
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002583. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00004030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00002589
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002589. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00004038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  0000258f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000258f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00004040)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00002595
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002595. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00004048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  0000259b
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000259b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00004050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  000025a1
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x000025a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00004058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  000025a7
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000025a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00004060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  000025ad
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x000025ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00004068)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  000025b3
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000025b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00004070)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  000025b9
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x000025b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00004078)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  000025bf
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x000025bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00004080)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  000025c5
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x000025c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_00004088)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  000025cb
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x000025cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00004090)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  000025d1
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x000025d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00004098)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  000025d7
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x000025d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_000040a0)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  000025dd
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x000025dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000040a8)();
  return;
}


// ========================================
// Function: _cob_sys_check_file_exist
// Address:  000025e3
// ========================================

void _cob_sys_check_file_exist(void)

{
                    /* WARNING: Could not recover jumptable at 0x000025e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000040b0)();
  return;
}


// ========================================
// Function: _cob_sys_rename_file
// Address:  000025e9
// ========================================

void _cob_sys_rename_file(void)

{
                    /* WARNING: Could not recover jumptable at 0x000025e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_check_file_exist_5_000040b8)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  000025ef
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x000025ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_rename_file_5_000040c0)();
  return;
}


// ========================================
// Function: _memset
// Address:  000025f5
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000025f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_000040c8)();
  return pvVar1;
}



// Summary: 30 functions decompiled, 0 failed
