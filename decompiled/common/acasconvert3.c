// Ghidra decompiled output for: common_acasconvert3.dylib
// Decompiled at: Mon Apr 06 12:35:36 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("acasconvert3.cbl","3.2",0);
  return;
}


// ========================================
// Function: _acasconvert3
// Address:  00000710
// ========================================

void _acasconvert3(void)

{
  _acasconvert3_(0);
  return;
}


// ========================================
// Function: _acasconvert3_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _acasconvert3_(int param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  uint local_1068;
  undefined8 *local_1058;
  undefined8 local_1050;
  undefined *local_1048;
  undefined *local_1040;
  long *local_1038;
  int local_1030;
  uint local_102c;
  undefined8 local_1028;
  undefined1 *local_1020;
  undefined8 local_1018;
  undefined4 local_1010;
  undefined *local_28;
  undefined *local_20;
  long local_10;
  
  local_10 = 0x72e;
  local_1030 = param_1;
  lVar2 = ____chkstk_darwin();
  lVar2 = -lVar2;
  local_10 = *(long *)PTR____stack_chk_guard_00004000;
  if (local_1030 < 0) {
    if (local_1030 == -10) {
      local_102c = 0;
    }
    else {
      if (local_1030 != -0x14) {
        if (_acasconvert3__initialized == 0) {
          local_102c = 0;
          goto LAB_00002a08;
        }
        if ((_acasconvert3__module != 0) && (*(int *)(_acasconvert3__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_00002a3f;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x296a;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_acasconvert3__h_INVOICE_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x2991;
          _cob_close(_acasconvert3__h_INVOICE_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x29a4;
        _cob_file_free(&_acasconvert3__h_INVOICE_FILE,&_acasconvert3__k_INVOICE_FILE);
        if (*(char *)((long)_acasconvert3__h_OLD_INVOICE_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x29cb;
          _cob_close(_acasconvert3__h_OLD_INVOICE_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x29de;
        _cob_file_free(&_acasconvert3__h_OLD_INVOICE_FILE,&_acasconvert3__k_OLD_INVOICE_FILE);
        _acasconvert3__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x29f4;
        _cob_module_free(&_acasconvert3__module);
        _acasconvert3__initialized = 0;
      }
      local_102c = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar2) = 0x7a1;
    iVar1 = _cob_module_global_enter(&_acasconvert3__module,&local_1038,0,local_1030,0);
    if (iVar1 == 0) {
      *(undefined ***)(_acasconvert3__module + 8) = &local_28;
      local_1058 = &local_1018;
      local_1010 = 0;
      local_1018 = 0x168b;
      if (_acasconvert3__initialized != 0) goto LAB_00000813;
      do {
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16b8;
        _acasconvert3_module_init(_acasconvert3__module);
        *(undefined8 *)(_acasconvert3__module + 0x38) = 0;
        *(undefined8 *)(_acasconvert3__module + 0x40) = 0;
        *(undefined8 *)(_acasconvert3__module + 0x48) = 0;
        *(undefined8 *)(_acasconvert3__module + 0x98) = 0;
        *(undefined8 *)(_acasconvert3__module + 0xa0) = 0;
        *(undefined8 *)(_acasconvert3__module + 0xa8) = 0;
        *(undefined8 *)(_acasconvert3__module + 0xb0) = 0;
        *(undefined8 *)(_acasconvert3__module + 0xc0) = 0;
        *(undefined8 *)(_acasconvert3__module + 0xb8) = 0;
        *(undefined8 *)(_acasconvert3__module + 200) = 0;
        *(undefined8 *)(_acasconvert3__module + 0xd0) = 0;
        *(undefined8 *)(_acasconvert3__module + 0xd8) = 0;
        *(undefined8 *)(_acasconvert3__module + 0xe0) = 0;
        *(undefined8 *)(_acasconvert3__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x17b7;
        _cob_set_cancel(_acasconvert3__module);
        _acasconvert3__b_2 = 0;
        _acasconvert3__b_98 = s_IRSconv3__3_02_01__00002d89[0];
        _acasconvert3__b_98_1._0_1_ = s_IRSconv3__3_02_01__00002d89[1];
        _acasconvert3__b_98_1._1_1_ = s_IRSconv3__3_02_01__00002d89[2];
        _acasconvert3__b_98_1._2_1_ = s_IRSconv3__3_02_01__00002d89[3];
        _acasconvert3__b_98_1._3_1_ = s_IRSconv3__3_02_01__00002d89[4];
        _acasconvert3__b_98_1._4_1_ = s_IRSconv3__3_02_01__00002d89[5];
        _acasconvert3__b_98_1._5_1_ = s_IRSconv3__3_02_01__00002d89[6];
        _acasconvert3__b_98_1._6_1_ = s_IRSconv3__3_02_01__00002d89[7];
        DAT_000053b8 = s_IRSconv3__3_02_01__00002d89[8];
        DAT_000053b8_1._0_1_ = s_IRSconv3__3_02_01__00002d89[9];
        DAT_000053b8_1._1_1_ = s_IRSconv3__3_02_01__00002d89[10];
        DAT_000053b8_1._2_1_ = s_IRSconv3__3_02_01__00002d89[0xb];
        DAT_000053b8_1._3_1_ = s_IRSconv3__3_02_01__00002d89[0xc];
        DAT_000053b8_1._4_1_ = s_IRSconv3__3_02_01__00002d89[0xd];
        DAT_000053b8_1._5_1_ = s_IRSconv3__3_02_01__00002d89[0xe];
        DAT_000053b8_1._6_1_ = s_IRSconv3__3_02_01__00002d89[0xf];
        DAT_000053c0 = s_IRSconv3__3_02_01__00002d89[0x10];
        DAT_000053c0_1 = s_IRSconv3__3_02_01__00002d89[0x11];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1801;
        _memset(&_acasconvert3__b_99,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1817;
        _memset(&_acasconvert3__b_100,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x182a;
        _memset(&_acasconvert3__b_101,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x183d;
        _memset(&_acasconvert3__b_102,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1850;
        _memset(&_acasconvert3__b_103,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1866;
        _memset(&_acasconvert3__b_104,0x20,0x4e);
        _acasconvert3__b_105 = s_invoice_dat_OLD_00002d9c[0];
        _acasconvert3__b_105_1._0_1_ = s_invoice_dat_OLD_00002d9c[1];
        _acasconvert3__b_105_1._1_1_ = s_invoice_dat_OLD_00002d9c[2];
        _acasconvert3__b_105_1._2_1_ = s_invoice_dat_OLD_00002d9c[3];
        _acasconvert3__b_105_1._3_1_ = s_invoice_dat_OLD_00002d9c[4];
        _acasconvert3__b_105_1._4_1_ = s_invoice_dat_OLD_00002d9c[5];
        _acasconvert3__b_105_1._5_1_ = s_invoice_dat_OLD_00002d9c[6];
        _acasconvert3__b_105_1._6_1_ = s_invoice_dat_OLD_00002d9c[7];
        DAT_00005478 = s_invoice_dat_OLD_00002d9c[8];
        DAT_00005478_1._0_1_ = s_invoice_dat_OLD_00002d9c[9];
        DAT_00005478_1._1_1_ = s_invoice_dat_OLD_00002d9c[10];
        DAT_00005478_1._2_1_ = s_invoice_dat_OLD_00002d9c[0xb];
        DAT_00005478_1._3_1_ = s_invoice_dat_OLD_00002d9c[0xc];
        DAT_00005478_1._4_1_ = s_invoice_dat_OLD_00002d9c[0xd];
        DAT_00005478_1._5_1_ = s_invoice_dat_OLD_00002d9c[0xe];
        DAT_00005478_1._6_1_ = s_invoice_dat_OLD_00002d9c[0xf];
        _acasconvert3__b_106 = s_SY103_Rewrite_Err_1___00002dad[0];
        _acasconvert3__b_106_1._0_1_ = s_SY103_Rewrite_Err_1___00002dad[1];
        _acasconvert3__b_106_1._1_1_ = s_SY103_Rewrite_Err_1___00002dad[2];
        _acasconvert3__b_106_1._2_1_ = s_SY103_Rewrite_Err_1___00002dad[3];
        _acasconvert3__b_106_1._3_1_ = s_SY103_Rewrite_Err_1___00002dad[4];
        _acasconvert3__b_106_1._4_1_ = s_SY103_Rewrite_Err_1___00002dad[5];
        _acasconvert3__b_106_1._5_1_ = s_SY103_Rewrite_Err_1___00002dad[6];
        _acasconvert3__b_106_1._6_1_ = s_SY103_Rewrite_Err_1___00002dad[7];
        DAT_00005488 = s_SY103_Rewrite_Err_1___00002dad[8];
        DAT_00005488_1._0_1_ = s_SY103_Rewrite_Err_1___00002dad[9];
        DAT_00005488_1._1_1_ = s_SY103_Rewrite_Err_1___00002dad[10];
        DAT_00005488_1._2_1_ = s_SY103_Rewrite_Err_1___00002dad[0xb];
        DAT_00005488_1._3_1_ = s_SY103_Rewrite_Err_1___00002dad[0xc];
        DAT_00005488_1._4_1_ = s_SY103_Rewrite_Err_1___00002dad[0xd];
        DAT_00005488_1._5_1_ = s_SY103_Rewrite_Err_1___00002dad[0xe];
        DAT_00005488_1._6_1_ = s_SY103_Rewrite_Err_1___00002dad[0xf];
        DAT_00005490 = s_SY103_Rewrite_Err_1___00002dad[0x10];
        DAT_00005490_1._0_1_ = s_SY103_Rewrite_Err_1___00002dad[0x11];
        DAT_00005490_1._1_1_ = s_SY103_Rewrite_Err_1___00002dad[0x12];
        DAT_00005490_1._2_1_ = s_SY103_Rewrite_Err_1___00002dad[0x13];
        DAT_00005494 = s_SY103_Rewrite_Err_1___00002dad[0x14];
        DAT_00005494_1 = s_SY103_Rewrite_Err_1___00002dad[0x15];
        DAT_00005496 = s_SY104_Fix_and_Press_Enter_00002dc4[0];
        DAT_00005496_1._0_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[1];
        DAT_00005496_1._1_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[2];
        DAT_00005496_1._2_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[3];
        DAT_00005496_1._3_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[4];
        DAT_00005496_1._4_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[5];
        DAT_00005496_1._5_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[6];
        DAT_00005496_1._6_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[7];
        DAT_0000549e = s_SY104_Fix_and_Press_Enter_00002dc4[8];
        DAT_0000549e_1._0_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[9];
        DAT_0000549e_1._1_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[10];
        DAT_0000549e_1._2_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[0xb];
        DAT_0000549e_1._3_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[0xc];
        DAT_0000549e_1._4_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[0xd];
        DAT_0000549e_1._5_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[0xe];
        DAT_0000549e_1._6_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[0xf];
        DAT_000054a6 = s_SY104_Fix_and_Press_Enter_00002dc4[0x10];
        DAT_000054a6_1._0_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[0x11];
        DAT_000054a6_1._1_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[0x12];
        DAT_000054a6_1._2_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[0x13];
        DAT_000054a6_1._3_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[0x14];
        DAT_000054a6_1._4_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[0x15];
        DAT_000054a6_1._5_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[0x16];
        DAT_000054a6_1._6_1_ = s_SY104_Fix_and_Press_Enter_00002dc4[0x17];
        DAT_000054ae = s_SY104_Fix_and_Press_Enter_00002dc4[0x18];
        DAT_000054ae_1 = s_SY104_Fix_and_Press_Enter_00002dc4[0x19];
        _acasconvert3__b_109 = s_pretrans_tmp_00002ddf[0];
        _acasconvert3__b_109_1._0_1_ = s_pretrans_tmp_00002ddf[1];
        _acasconvert3__b_109_1._1_1_ = s_pretrans_tmp_00002ddf[2];
        _acasconvert3__b_109_1._2_1_ = s_pretrans_tmp_00002ddf[3];
        _acasconvert3__b_109_1._3_1_ = s_pretrans_tmp_00002ddf[4];
        _acasconvert3__b_109_1._4_1_ = s_pretrans_tmp_00002ddf[5];
        _acasconvert3__b_109_1._5_1_ = s_pretrans_tmp_00002ddf[6];
        _acasconvert3__b_109_1._6_1_ = s_pretrans_tmp_00002ddf[7];
        DAT_000054b8 = s_pretrans_tmp_00002ddf[8];
        DAT_000054b8_1._0_1_ = s_pretrans_tmp_00002ddf[9];
        DAT_000054b8_1._1_1_ = s_pretrans_tmp_00002ddf[10];
        DAT_000054b8_1._2_1_ = s_pretrans_tmp_00002ddf[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1924;
        _memset(&DAT_000054bc,0x20,0x208);
        DAT_000056c4 = s_postrans_tmp_00002dec[0];
        DAT_000056c4_1._0_1_ = s_postrans_tmp_00002dec[1];
        DAT_000056c4_1._1_1_ = s_postrans_tmp_00002dec[2];
        DAT_000056c4_1._2_1_ = s_postrans_tmp_00002dec[3];
        DAT_000056c4_1._3_1_ = s_postrans_tmp_00002dec[4];
        DAT_000056c4_1._4_1_ = s_postrans_tmp_00002dec[5];
        DAT_000056c4_1._5_1_ = s_postrans_tmp_00002dec[6];
        DAT_000056c4_1._6_1_ = s_postrans_tmp_00002dec[7];
        DAT_000056cc = s_postrans_tmp_00002dec[8];
        DAT_000056cc_1._0_1_ = s_postrans_tmp_00002dec[9];
        DAT_000056cc_1._1_1_ = s_postrans_tmp_00002dec[10];
        DAT_000056cc_1._2_1_ = s_postrans_tmp_00002dec[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x195f;
        _memset(&DAT_000056d0,0x20,0x208);
        DAT_000058d8 = s_system_dat_00002df9[0];
        DAT_000058d8_1._0_1_ = s_system_dat_00002df9[1];
        DAT_000058d8_1._1_1_ = s_system_dat_00002df9[2];
        DAT_000058d8_1._2_1_ = s_system_dat_00002df9[3];
        DAT_000058d8_1._3_1_ = s_system_dat_00002df9[4];
        DAT_000058d8_1._4_1_ = s_system_dat_00002df9[5];
        DAT_000058d8_1._5_1_ = s_system_dat_00002df9[6];
        DAT_000058d8_1._6_1_ = s_system_dat_00002df9[7];
        DAT_000058e0 = s_system_dat_00002df9[8];
        DAT_000058e0_1 = s_system_dat_00002df9[9];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x199c;
        _memset(&DAT_000058e2,0x20,0x20a);
        DAT_00005aec = s_archive_dat_00002e04[0];
        DAT_00005aec_1._0_1_ = s_archive_dat_00002e04[1];
        DAT_00005aec_1._1_1_ = s_archive_dat_00002e04[2];
        DAT_00005aec_1._2_1_ = s_archive_dat_00002e04[3];
        DAT_00005aec_1._3_1_ = s_archive_dat_00002e04[4];
        DAT_00005aec_1._4_1_ = s_archive_dat_00002e04[5];
        DAT_00005aec_1._5_1_ = s_archive_dat_00002e04[6];
        DAT_00005aec_1._6_1_ = s_archive_dat_00002e04[7];
        DAT_00005af4 = s_archive_dat_00002e04[8];
        DAT_00005af4_1 = s_archive_dat_00002e04[9];
        DAT_00005af6 = s_archive_dat_00002e04[10];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x19e5;
        _memset(&DAT_00005af7,0x20,0x209);
        DAT_00005d00 = s_final_dat_00002e10[0];
        DAT_00005d00_1._0_1_ = s_final_dat_00002e10[1];
        DAT_00005d00_1._1_1_ = s_final_dat_00002e10[2];
        DAT_00005d00_1._2_1_ = s_final_dat_00002e10[3];
        DAT_00005d00_1._3_1_ = s_final_dat_00002e10[4];
        DAT_00005d00_1._4_1_ = s_final_dat_00002e10[5];
        DAT_00005d00_1._5_1_ = s_final_dat_00002e10[6];
        DAT_00005d00_1._6_1_ = s_final_dat_00002e10[7];
        DAT_00005d08 = s_final_dat_00002e10[8];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1a20;
        _memset(&DAT_00005d09,0x20,0x20b);
        DAT_00005f14 = s_slautogen_dat_00002e1a[0];
        DAT_00005f14_1._0_1_ = s_slautogen_dat_00002e1a[1];
        DAT_00005f14_1._1_1_ = s_slautogen_dat_00002e1a[2];
        DAT_00005f14_1._2_1_ = s_slautogen_dat_00002e1a[3];
        DAT_00005f14_1._3_1_ = s_slautogen_dat_00002e1a[4];
        DAT_00005f14_1._4_1_ = s_slautogen_dat_00002e1a[5];
        DAT_00005f14_1._5_1_ = s_slautogen_dat_00002e1a[6];
        DAT_00005f14_1._6_1_ = s_slautogen_dat_00002e1a[7];
        DAT_00005f1c = s_slautogen_dat_00002e1a[8];
        DAT_00005f1c_1._0_1_ = s_slautogen_dat_00002e1a[9];
        DAT_00005f1c_1._1_1_ = s_slautogen_dat_00002e1a[10];
        DAT_00005f1c_1._2_1_ = s_slautogen_dat_00002e1a[0xb];
        DAT_00005f20 = s_slautogen_dat_00002e1a[0xc];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1a67;
        _memset(&DAT_00005f21,0x20,0x207);
        DAT_00006128 = s_ledger_dat_00002e28[0];
        DAT_00006128_1._0_1_ = s_ledger_dat_00002e28[1];
        DAT_00006128_1._1_1_ = s_ledger_dat_00002e28[2];
        DAT_00006128_1._2_1_ = s_ledger_dat_00002e28[3];
        DAT_00006128_1._3_1_ = s_ledger_dat_00002e28[4];
        DAT_00006128_1._4_1_ = s_ledger_dat_00002e28[5];
        DAT_00006128_1._5_1_ = s_ledger_dat_00002e28[6];
        DAT_00006128_1._6_1_ = s_ledger_dat_00002e28[7];
        DAT_00006130 = s_ledger_dat_00002e28[8];
        DAT_00006130_1 = s_ledger_dat_00002e28[9];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1aa4;
        _memset(&DAT_00006132,0x20,0x20a);
        DAT_0000633c = s_posting_dat_00002e33[0];
        DAT_0000633c_1._0_1_ = s_posting_dat_00002e33[1];
        DAT_0000633c_1._1_1_ = s_posting_dat_00002e33[2];
        DAT_0000633c_1._2_1_ = s_posting_dat_00002e33[3];
        DAT_0000633c_1._3_1_ = s_posting_dat_00002e33[4];
        DAT_0000633c_1._4_1_ = s_posting_dat_00002e33[5];
        DAT_0000633c_1._5_1_ = s_posting_dat_00002e33[6];
        DAT_0000633c_1._6_1_ = s_posting_dat_00002e33[7];
        DAT_00006344 = s_posting_dat_00002e33[8];
        DAT_00006344_1 = s_posting_dat_00002e33[9];
        DAT_00006346 = s_posting_dat_00002e33[10];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1aed;
        _memset(&DAT_00006347,0x20,0x209);
        DAT_00006550 = s_batch_dat_00002e3f[0];
        DAT_00006550_1._0_1_ = s_batch_dat_00002e3f[1];
        DAT_00006550_1._1_1_ = s_batch_dat_00002e3f[2];
        DAT_00006550_1._2_1_ = s_batch_dat_00002e3f[3];
        DAT_00006550_1._3_1_ = s_batch_dat_00002e3f[4];
        DAT_00006550_1._4_1_ = s_batch_dat_00002e3f[5];
        DAT_00006550_1._5_1_ = s_batch_dat_00002e3f[6];
        DAT_00006550_1._6_1_ = s_batch_dat_00002e3f[7];
        DAT_00006558 = s_batch_dat_00002e3f[8];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1b28;
        _memset(&DAT_00006559,0x20,0x20b);
        DAT_00006764 = s_postings2irs_dat_00002e49[0];
        DAT_00006764_1._0_1_ = s_postings2irs_dat_00002e49[1];
        DAT_00006764_1._1_1_ = s_postings2irs_dat_00002e49[2];
        DAT_00006764_1._2_1_ = s_postings2irs_dat_00002e49[3];
        DAT_00006764_1._3_1_ = s_postings2irs_dat_00002e49[4];
        DAT_00006764_1._4_1_ = s_postings2irs_dat_00002e49[5];
        DAT_00006764_1._5_1_ = s_postings2irs_dat_00002e49[6];
        DAT_00006764_1._6_1_ = s_postings2irs_dat_00002e49[7];
        DAT_0000676c = s_postings2irs_dat_00002e49[8];
        DAT_0000676c_1._0_1_ = s_postings2irs_dat_00002e49[9];
        DAT_0000676c_1._1_1_ = s_postings2irs_dat_00002e49[10];
        DAT_0000676c_1._2_1_ = s_postings2irs_dat_00002e49[0xb];
        DAT_0000676c_1._3_1_ = s_postings2irs_dat_00002e49[0xc];
        DAT_0000676c_1._4_1_ = s_postings2irs_dat_00002e49[0xd];
        DAT_0000676c_1._5_1_ = s_postings2irs_dat_00002e49[0xe];
        DAT_0000676c_1._6_1_ = s_postings2irs_dat_00002e49[0xf];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1b65;
        _memset(&DAT_00006774,0x20,0x204);
        DAT_00006978 = s_tmp_stock_dat_00002e5a[0];
        DAT_00006978_1._0_1_ = s_tmp_stock_dat_00002e5a[1];
        DAT_00006978_1._1_1_ = s_tmp_stock_dat_00002e5a[2];
        DAT_00006978_1._2_1_ = s_tmp_stock_dat_00002e5a[3];
        DAT_00006978_1._3_1_ = s_tmp_stock_dat_00002e5a[4];
        DAT_00006978_1._4_1_ = s_tmp_stock_dat_00002e5a[5];
        DAT_00006978_1._5_1_ = s_tmp_stock_dat_00002e5a[6];
        DAT_00006978_1._6_1_ = s_tmp_stock_dat_00002e5a[7];
        DAT_00006980 = s_tmp_stock_dat_00002e5a[8];
        DAT_00006980_1._0_1_ = s_tmp_stock_dat_00002e5a[9];
        DAT_00006980_1._1_1_ = s_tmp_stock_dat_00002e5a[10];
        DAT_00006980_1._2_1_ = s_tmp_stock_dat_00002e5a[0xb];
        DAT_00006984 = s_tmp_stock_dat_00002e5a[0xc];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1bac;
        _memset(&DAT_00006985,0x20,0x207);
        DAT_00006b8c = s_staudit_dat_00002e68[0];
        DAT_00006b8c_1._0_1_ = s_staudit_dat_00002e68[1];
        DAT_00006b8c_1._1_1_ = s_staudit_dat_00002e68[2];
        DAT_00006b8c_1._2_1_ = s_staudit_dat_00002e68[3];
        DAT_00006b8c_1._3_1_ = s_staudit_dat_00002e68[4];
        DAT_00006b8c_1._4_1_ = s_staudit_dat_00002e68[5];
        DAT_00006b8c_1._5_1_ = s_staudit_dat_00002e68[6];
        DAT_00006b8c_1._6_1_ = s_staudit_dat_00002e68[7];
        DAT_00006b94 = s_staudit_dat_00002e68[8];
        DAT_00006b94_1 = s_staudit_dat_00002e68[9];
        DAT_00006b96 = s_staudit_dat_00002e68[10];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1bf5;
        _memset(&DAT_00006b97,0x20,0x209);
        DAT_00006da0 = s_stockctl_dat_00002e74[0];
        DAT_00006da0_1._0_1_ = s_stockctl_dat_00002e74[1];
        DAT_00006da0_1._1_1_ = s_stockctl_dat_00002e74[2];
        DAT_00006da0_1._2_1_ = s_stockctl_dat_00002e74[3];
        DAT_00006da0_1._3_1_ = s_stockctl_dat_00002e74[4];
        DAT_00006da0_1._4_1_ = s_stockctl_dat_00002e74[5];
        DAT_00006da0_1._5_1_ = s_stockctl_dat_00002e74[6];
        DAT_00006da0_1._6_1_ = s_stockctl_dat_00002e74[7];
        DAT_00006da8 = s_stockctl_dat_00002e74[8];
        DAT_00006da8_1._0_1_ = s_stockctl_dat_00002e74[9];
        DAT_00006da8_1._1_1_ = s_stockctl_dat_00002e74[10];
        DAT_00006da8_1._2_1_ = s_stockctl_dat_00002e74[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1c30;
        _memset(&DAT_00006dac,0x20,0x208);
        DAT_00006fb4 = s_salesled_dat_00002e81[0];
        DAT_00006fb4_1._0_1_ = s_salesled_dat_00002e81[1];
        DAT_00006fb4_1._1_1_ = s_salesled_dat_00002e81[2];
        DAT_00006fb4_1._2_1_ = s_salesled_dat_00002e81[3];
        DAT_00006fb4_1._3_1_ = s_salesled_dat_00002e81[4];
        DAT_00006fb4_1._4_1_ = s_salesled_dat_00002e81[5];
        DAT_00006fb4_1._5_1_ = s_salesled_dat_00002e81[6];
        DAT_00006fb4_1._6_1_ = s_salesled_dat_00002e81[7];
        DAT_00006fbc = s_salesled_dat_00002e81[8];
        DAT_00006fbc_1._0_1_ = s_salesled_dat_00002e81[9];
        DAT_00006fbc_1._1_1_ = s_salesled_dat_00002e81[10];
        DAT_00006fbc_1._2_1_ = s_salesled_dat_00002e81[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1c6b;
        _memset(&DAT_00006fc0,0x20,0x208);
        DAT_000071c8 = s_value_dat_00002e8e[0];
        DAT_000071c8_1._0_1_ = s_value_dat_00002e8e[1];
        DAT_000071c8_1._1_1_ = s_value_dat_00002e8e[2];
        DAT_000071c8_1._2_1_ = s_value_dat_00002e8e[3];
        DAT_000071c8_1._3_1_ = s_value_dat_00002e8e[4];
        DAT_000071c8_1._4_1_ = s_value_dat_00002e8e[5];
        DAT_000071c8_1._5_1_ = s_value_dat_00002e8e[6];
        DAT_000071c8_1._6_1_ = s_value_dat_00002e8e[7];
        DAT_000071d0 = s_value_dat_00002e8e[8];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1ca6;
        _memset(&DAT_000071d1,0x20,0x20b);
        DAT_000073dc = s_delivery_dat_00002e98[0];
        DAT_000073dc_1._0_1_ = s_delivery_dat_00002e98[1];
        DAT_000073dc_1._1_1_ = s_delivery_dat_00002e98[2];
        DAT_000073dc_1._2_1_ = s_delivery_dat_00002e98[3];
        DAT_000073dc_1._3_1_ = s_delivery_dat_00002e98[4];
        DAT_000073dc_1._4_1_ = s_delivery_dat_00002e98[5];
        DAT_000073dc_1._5_1_ = s_delivery_dat_00002e98[6];
        DAT_000073dc_1._6_1_ = s_delivery_dat_00002e98[7];
        DAT_000073e4 = s_delivery_dat_00002e98[8];
        DAT_000073e4_1._0_1_ = s_delivery_dat_00002e98[9];
        DAT_000073e4_1._1_1_ = s_delivery_dat_00002e98[10];
        DAT_000073e4_1._2_1_ = s_delivery_dat_00002e98[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1ce1;
        _memset(&DAT_000073e8,0x20,0x208);
        DAT_000075f0 = s_analysis_dat_00002ea5[0];
        DAT_000075f0_1._0_1_ = s_analysis_dat_00002ea5[1];
        DAT_000075f0_1._1_1_ = s_analysis_dat_00002ea5[2];
        DAT_000075f0_1._2_1_ = s_analysis_dat_00002ea5[3];
        DAT_000075f0_1._3_1_ = s_analysis_dat_00002ea5[4];
        DAT_000075f0_1._4_1_ = s_analysis_dat_00002ea5[5];
        DAT_000075f0_1._5_1_ = s_analysis_dat_00002ea5[6];
        DAT_000075f0_1._6_1_ = s_analysis_dat_00002ea5[7];
        DAT_000075f8 = s_analysis_dat_00002ea5[8];
        DAT_000075f8_1._0_1_ = s_analysis_dat_00002ea5[9];
        DAT_000075f8_1._1_1_ = s_analysis_dat_00002ea5[10];
        DAT_000075f8_1._2_1_ = s_analysis_dat_00002ea5[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1d1c;
        _memset(&DAT_000075fc,0x20,0x208);
        DAT_00007804 = s_invoice_dat_00002eb2[0];
        DAT_00007804_1._0_1_ = s_invoice_dat_00002eb2[1];
        DAT_00007804_1._1_1_ = s_invoice_dat_00002eb2[2];
        DAT_00007804_1._2_1_ = s_invoice_dat_00002eb2[3];
        DAT_00007804_1._3_1_ = s_invoice_dat_00002eb2[4];
        DAT_00007804_1._4_1_ = s_invoice_dat_00002eb2[5];
        DAT_00007804_1._5_1_ = s_invoice_dat_00002eb2[6];
        DAT_00007804_1._6_1_ = s_invoice_dat_00002eb2[7];
        DAT_0000780c = s_invoice_dat_00002eb2[8];
        DAT_0000780c_1 = s_invoice_dat_00002eb2[9];
        DAT_0000780e = s_invoice_dat_00002eb2[10];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1d65;
        _memset(&DAT_0000780f,0x20,0x209);
        DAT_00007a18 = s_delinvno_dat_00002ebe[0];
        DAT_00007a18_1._0_1_ = s_delinvno_dat_00002ebe[1];
        DAT_00007a18_1._1_1_ = s_delinvno_dat_00002ebe[2];
        DAT_00007a18_1._2_1_ = s_delinvno_dat_00002ebe[3];
        DAT_00007a18_1._3_1_ = s_delinvno_dat_00002ebe[4];
        DAT_00007a18_1._4_1_ = s_delinvno_dat_00002ebe[5];
        DAT_00007a18_1._5_1_ = s_delinvno_dat_00002ebe[6];
        DAT_00007a18_1._6_1_ = s_delinvno_dat_00002ebe[7];
        DAT_00007a20 = s_delinvno_dat_00002ebe[8];
        DAT_00007a20_1._0_1_ = s_delinvno_dat_00002ebe[9];
        DAT_00007a20_1._1_1_ = s_delinvno_dat_00002ebe[10];
        DAT_00007a20_1._2_1_ = s_delinvno_dat_00002ebe[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1da0;
        _memset(&DAT_00007a24,0x20,0x208);
        DAT_00007c2c = s_openitm2_dat_00002ecb[0];
        DAT_00007c2c_1._0_1_ = s_openitm2_dat_00002ecb[1];
        DAT_00007c2c_1._1_1_ = s_openitm2_dat_00002ecb[2];
        DAT_00007c2c_1._2_1_ = s_openitm2_dat_00002ecb[3];
        DAT_00007c2c_1._3_1_ = s_openitm2_dat_00002ecb[4];
        DAT_00007c2c_1._4_1_ = s_openitm2_dat_00002ecb[5];
        DAT_00007c2c_1._5_1_ = s_openitm2_dat_00002ecb[6];
        DAT_00007c2c_1._6_1_ = s_openitm2_dat_00002ecb[7];
        DAT_00007c34 = s_openitm2_dat_00002ecb[8];
        DAT_00007c34_1._0_1_ = s_openitm2_dat_00002ecb[9];
        DAT_00007c34_1._1_1_ = s_openitm2_dat_00002ecb[10];
        DAT_00007c34_1._2_1_ = s_openitm2_dat_00002ecb[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1ddb;
        _memset(&DAT_00007c38,0x20,0x208);
        DAT_00007e40 = s_openitm3_dat_00002ed8[0];
        DAT_00007e40_1._0_1_ = s_openitm3_dat_00002ed8[1];
        DAT_00007e40_1._1_1_ = s_openitm3_dat_00002ed8[2];
        DAT_00007e40_1._2_1_ = s_openitm3_dat_00002ed8[3];
        DAT_00007e40_1._3_1_ = s_openitm3_dat_00002ed8[4];
        DAT_00007e40_1._4_1_ = s_openitm3_dat_00002ed8[5];
        DAT_00007e40_1._5_1_ = s_openitm3_dat_00002ed8[6];
        DAT_00007e40_1._6_1_ = s_openitm3_dat_00002ed8[7];
        DAT_00007e48 = s_openitm3_dat_00002ed8[8];
        DAT_00007e48_1._0_1_ = s_openitm3_dat_00002ed8[9];
        DAT_00007e48_1._1_1_ = s_openitm3_dat_00002ed8[10];
        DAT_00007e48_1._2_1_ = s_openitm3_dat_00002ed8[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1e16;
        _memset(&DAT_00007e4c,0x20,0x208);
        DAT_00008054 = s_oisort_wrk_00002ee5[0];
        DAT_00008054_1._0_1_ = s_oisort_wrk_00002ee5[1];
        DAT_00008054_1._1_1_ = s_oisort_wrk_00002ee5[2];
        DAT_00008054_1._2_1_ = s_oisort_wrk_00002ee5[3];
        DAT_00008054_1._3_1_ = s_oisort_wrk_00002ee5[4];
        DAT_00008054_1._4_1_ = s_oisort_wrk_00002ee5[5];
        DAT_00008054_1._5_1_ = s_oisort_wrk_00002ee5[6];
        DAT_00008054_1._6_1_ = s_oisort_wrk_00002ee5[7];
        DAT_0000805c = s_oisort_wrk_00002ee5[8];
        DAT_0000805c_1 = s_oisort_wrk_00002ee5[9];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1e53;
        _memset(&DAT_0000805e,0x20,0x20a);
        DAT_00008268 = s_work_tmp_00002ef0[0];
        DAT_00008268_1._0_1_ = s_work_tmp_00002ef0[1];
        DAT_00008268_1._1_1_ = s_work_tmp_00002ef0[2];
        DAT_00008268_1._2_1_ = s_work_tmp_00002ef0[3];
        DAT_00008268_1._3_1_ = s_work_tmp_00002ef0[4];
        DAT_00008268_1._4_1_ = s_work_tmp_00002ef0[5];
        DAT_00008268_1._5_1_ = s_work_tmp_00002ef0[6];
        DAT_00008268_1._6_1_ = s_work_tmp_00002ef0[7];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1e82;
        _memset(&DAT_00008270,0x20,0x20c);
        DAT_0000847c = s_purchled_dat_00002ef9[0];
        DAT_0000847c_1._0_1_ = s_purchled_dat_00002ef9[1];
        DAT_0000847c_1._1_1_ = s_purchled_dat_00002ef9[2];
        DAT_0000847c_1._2_1_ = s_purchled_dat_00002ef9[3];
        DAT_0000847c_1._3_1_ = s_purchled_dat_00002ef9[4];
        DAT_0000847c_1._4_1_ = s_purchled_dat_00002ef9[5];
        DAT_0000847c_1._5_1_ = s_purchled_dat_00002ef9[6];
        DAT_0000847c_1._6_1_ = s_purchled_dat_00002ef9[7];
        DAT_00008484 = s_purchled_dat_00002ef9[8];
        DAT_00008484_1._0_1_ = s_purchled_dat_00002ef9[9];
        DAT_00008484_1._1_1_ = s_purchled_dat_00002ef9[10];
        DAT_00008484_1._2_1_ = s_purchled_dat_00002ef9[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1ebd;
        _memset(&DAT_00008488,0x20,0x208);
        DAT_00008690 = s_delfolio_dat_00002f06[0];
        DAT_00008690_1._0_1_ = s_delfolio_dat_00002f06[1];
        DAT_00008690_1._1_1_ = s_delfolio_dat_00002f06[2];
        DAT_00008690_1._2_1_ = s_delfolio_dat_00002f06[3];
        DAT_00008690_1._3_1_ = s_delfolio_dat_00002f06[4];
        DAT_00008690_1._4_1_ = s_delfolio_dat_00002f06[5];
        DAT_00008690_1._5_1_ = s_delfolio_dat_00002f06[6];
        DAT_00008690_1._6_1_ = s_delfolio_dat_00002f06[7];
        DAT_00008698 = s_delfolio_dat_00002f06[8];
        DAT_00008698_1._0_1_ = s_delfolio_dat_00002f06[9];
        DAT_00008698_1._1_1_ = s_delfolio_dat_00002f06[10];
        DAT_00008698_1._2_1_ = s_delfolio_dat_00002f06[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1ef8;
        _memset(&DAT_0000869c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1f15;
        _memset(&DAT_000088a4,0x20,0x214);
        DAT_00008ab8 = s_pinvoice_dat_00002f13[0];
        DAT_00008ab8_1._0_1_ = s_pinvoice_dat_00002f13[1];
        DAT_00008ab8_1._1_1_ = s_pinvoice_dat_00002f13[2];
        DAT_00008ab8_1._2_1_ = s_pinvoice_dat_00002f13[3];
        DAT_00008ab8_1._3_1_ = s_pinvoice_dat_00002f13[4];
        DAT_00008ab8_1._4_1_ = s_pinvoice_dat_00002f13[5];
        DAT_00008ab8_1._5_1_ = s_pinvoice_dat_00002f13[6];
        DAT_00008ab8_1._6_1_ = s_pinvoice_dat_00002f13[7];
        DAT_00008ac0 = s_pinvoice_dat_00002f13[8];
        DAT_00008ac0_1._0_1_ = s_pinvoice_dat_00002f13[9];
        DAT_00008ac0_1._1_1_ = s_pinvoice_dat_00002f13[10];
        DAT_00008ac0_1._2_1_ = s_pinvoice_dat_00002f13[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1f50;
        _memset(&DAT_00008ac4,0x20,0x208);
        DAT_00008ccc = s_poisort_wrk_00002f20[0];
        DAT_00008ccc_1._0_1_ = s_poisort_wrk_00002f20[1];
        DAT_00008ccc_1._1_1_ = s_poisort_wrk_00002f20[2];
        DAT_00008ccc_1._2_1_ = s_poisort_wrk_00002f20[3];
        DAT_00008ccc_1._3_1_ = s_poisort_wrk_00002f20[4];
        DAT_00008ccc_1._4_1_ = s_poisort_wrk_00002f20[5];
        DAT_00008ccc_1._5_1_ = s_poisort_wrk_00002f20[6];
        DAT_00008ccc_1._6_1_ = s_poisort_wrk_00002f20[7];
        DAT_00008cd4 = s_poisort_wrk_00002f20[8];
        DAT_00008cd4_1 = s_poisort_wrk_00002f20[9];
        DAT_00008cd6 = s_poisort_wrk_00002f20[10];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1f99;
        _memset(&DAT_00008cd7,0x20,0x209);
        DAT_00008ee0 = s_openitm4_dat_00002f2c[0];
        DAT_00008ee0_1._0_1_ = s_openitm4_dat_00002f2c[1];
        DAT_00008ee0_1._1_1_ = s_openitm4_dat_00002f2c[2];
        DAT_00008ee0_1._2_1_ = s_openitm4_dat_00002f2c[3];
        DAT_00008ee0_1._3_1_ = s_openitm4_dat_00002f2c[4];
        DAT_00008ee0_1._4_1_ = s_openitm4_dat_00002f2c[5];
        DAT_00008ee0_1._5_1_ = s_openitm4_dat_00002f2c[6];
        DAT_00008ee0_1._6_1_ = s_openitm4_dat_00002f2c[7];
        DAT_00008ee8 = s_openitm4_dat_00002f2c[8];
        DAT_00008ee8_1._0_1_ = s_openitm4_dat_00002f2c[9];
        DAT_00008ee8_1._1_1_ = s_openitm4_dat_00002f2c[10];
        DAT_00008ee8_1._2_1_ = s_openitm4_dat_00002f2c[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x1fd4;
        _memset(&DAT_00008eec,0x20,0x208);
        DAT_000090f4 = s_openitm5_dat_00002f39[0];
        DAT_000090f4_1._0_1_ = s_openitm5_dat_00002f39[1];
        DAT_000090f4_1._1_1_ = s_openitm5_dat_00002f39[2];
        DAT_000090f4_1._2_1_ = s_openitm5_dat_00002f39[3];
        DAT_000090f4_1._3_1_ = s_openitm5_dat_00002f39[4];
        DAT_000090f4_1._4_1_ = s_openitm5_dat_00002f39[5];
        DAT_000090f4_1._5_1_ = s_openitm5_dat_00002f39[6];
        DAT_000090f4_1._6_1_ = s_openitm5_dat_00002f39[7];
        DAT_000090fc = s_openitm5_dat_00002f39[8];
        DAT_000090fc_1._0_1_ = s_openitm5_dat_00002f39[9];
        DAT_000090fc_1._1_1_ = s_openitm5_dat_00002f39[10];
        DAT_000090fc_1._2_1_ = s_openitm5_dat_00002f39[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x200f;
        _memset(&DAT_00009100,0x20,0x208);
        DAT_00009308 = s_plautogen_dat_00002f46[0];
        DAT_00009308_1._0_1_ = s_plautogen_dat_00002f46[1];
        DAT_00009308_1._1_1_ = s_plautogen_dat_00002f46[2];
        DAT_00009308_1._2_1_ = s_plautogen_dat_00002f46[3];
        DAT_00009308_1._3_1_ = s_plautogen_dat_00002f46[4];
        DAT_00009308_1._4_1_ = s_plautogen_dat_00002f46[5];
        DAT_00009308_1._5_1_ = s_plautogen_dat_00002f46[6];
        DAT_00009308_1._6_1_ = s_plautogen_dat_00002f46[7];
        DAT_00009310 = s_plautogen_dat_00002f46[8];
        DAT_00009310_1._0_1_ = s_plautogen_dat_00002f46[9];
        DAT_00009310_1._1_1_ = s_plautogen_dat_00002f46[10];
        DAT_00009310_1._2_1_ = s_plautogen_dat_00002f46[0xb];
        DAT_00009314 = s_plautogen_dat_00002f46[0xc];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2056;
        _memset(&DAT_00009315,0x20,0x207);
        DAT_0000951c = s_bostkitm_dat_00002f54[0];
        DAT_0000951c_1._0_1_ = s_bostkitm_dat_00002f54[1];
        DAT_0000951c_1._1_1_ = s_bostkitm_dat_00002f54[2];
        DAT_0000951c_1._2_1_ = s_bostkitm_dat_00002f54[3];
        DAT_0000951c_1._3_1_ = s_bostkitm_dat_00002f54[4];
        DAT_0000951c_1._4_1_ = s_bostkitm_dat_00002f54[5];
        DAT_0000951c_1._5_1_ = s_bostkitm_dat_00002f54[6];
        DAT_0000951c_1._6_1_ = s_bostkitm_dat_00002f54[7];
        DAT_00009524 = s_bostkitm_dat_00002f54[8];
        DAT_00009524_1._0_1_ = s_bostkitm_dat_00002f54[9];
        DAT_00009524_1._1_1_ = s_bostkitm_dat_00002f54[10];
        DAT_00009524_1._2_1_ = s_bostkitm_dat_00002f54[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2091;
        _memset(&DAT_00009528,0x20,0x208);
        DAT_00009730 = s_pay_dat_00002f61[0];
        DAT_00009730_1._0_1_ = s_pay_dat_00002f61[1];
        DAT_00009730_1._1_1_ = s_pay_dat_00002f61[2];
        DAT_00009730_1._2_1_ = s_pay_dat_00002f61[3];
        DAT_00009734 = s_pay_dat_00002f61[4];
        DAT_00009734_1 = s_pay_dat_00002f61[5];
        DAT_00009736 = s_pay_dat_00002f61[6];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x20d8;
        _memset(&DAT_00009737,0x20,0x20d);
        DAT_00009944 = s_cheque_dat_00002f69[0];
        DAT_00009944_1._0_1_ = s_cheque_dat_00002f69[1];
        DAT_00009944_1._1_1_ = s_cheque_dat_00002f69[2];
        DAT_00009944_1._2_1_ = s_cheque_dat_00002f69[3];
        DAT_00009944_1._3_1_ = s_cheque_dat_00002f69[4];
        DAT_00009944_1._4_1_ = s_cheque_dat_00002f69[5];
        DAT_00009944_1._5_1_ = s_cheque_dat_00002f69[6];
        DAT_00009944_1._6_1_ = s_cheque_dat_00002f69[7];
        DAT_0000994c = s_cheque_dat_00002f69[8];
        DAT_0000994c_1 = s_cheque_dat_00002f69[9];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2115;
        _memset(&DAT_0000994e,0x20,0x20a);
        DAT_00009b58 = s_irsacnts_dat_00002f74[0];
        DAT_00009b58_1._0_1_ = s_irsacnts_dat_00002f74[1];
        DAT_00009b58_1._1_1_ = s_irsacnts_dat_00002f74[2];
        DAT_00009b58_1._2_1_ = s_irsacnts_dat_00002f74[3];
        DAT_00009b58_1._3_1_ = s_irsacnts_dat_00002f74[4];
        DAT_00009b58_1._4_1_ = s_irsacnts_dat_00002f74[5];
        DAT_00009b58_1._5_1_ = s_irsacnts_dat_00002f74[6];
        DAT_00009b58_1._6_1_ = s_irsacnts_dat_00002f74[7];
        DAT_00009b60 = s_irsacnts_dat_00002f74[8];
        DAT_00009b60_1._0_1_ = s_irsacnts_dat_00002f74[9];
        DAT_00009b60_1._1_1_ = s_irsacnts_dat_00002f74[10];
        DAT_00009b60_1._2_1_ = s_irsacnts_dat_00002f74[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2150;
        _memset(&DAT_00009b64,0x20,0x208);
        DAT_00009d6c = s_irsdflt_dat_00002f81[0];
        DAT_00009d6c_1._0_1_ = s_irsdflt_dat_00002f81[1];
        DAT_00009d6c_1._1_1_ = s_irsdflt_dat_00002f81[2];
        DAT_00009d6c_1._2_1_ = s_irsdflt_dat_00002f81[3];
        DAT_00009d6c_1._3_1_ = s_irsdflt_dat_00002f81[4];
        DAT_00009d6c_1._4_1_ = s_irsdflt_dat_00002f81[5];
        DAT_00009d6c_1._5_1_ = s_irsdflt_dat_00002f81[6];
        DAT_00009d6c_1._6_1_ = s_irsdflt_dat_00002f81[7];
        DAT_00009d74 = s_irsdflt_dat_00002f81[8];
        DAT_00009d74_1 = s_irsdflt_dat_00002f81[9];
        DAT_00009d76 = s_irsdflt_dat_00002f81[10];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2199;
        _memset(&DAT_00009d77,0x20,0x209);
        DAT_00009f80 = s_irspost_dat_00002f8d[0];
        DAT_00009f80_1._0_1_ = s_irspost_dat_00002f8d[1];
        DAT_00009f80_1._1_1_ = s_irspost_dat_00002f8d[2];
        DAT_00009f80_1._2_1_ = s_irspost_dat_00002f8d[3];
        DAT_00009f80_1._3_1_ = s_irspost_dat_00002f8d[4];
        DAT_00009f80_1._4_1_ = s_irspost_dat_00002f8d[5];
        DAT_00009f80_1._5_1_ = s_irspost_dat_00002f8d[6];
        DAT_00009f80_1._6_1_ = s_irspost_dat_00002f8d[7];
        DAT_00009f88 = s_irspost_dat_00002f8d[8];
        DAT_00009f88_1 = s_irspost_dat_00002f8d[9];
        DAT_00009f8a = s_irspost_dat_00002f8d[10];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x21e2;
        _memset(&DAT_00009f8b,0x20,0x209);
        DAT_0000a194 = s_irsfinal_dat_00002f99[0];
        DAT_0000a194_1._0_1_ = s_irsfinal_dat_00002f99[1];
        DAT_0000a194_1._1_1_ = s_irsfinal_dat_00002f99[2];
        DAT_0000a194_1._2_1_ = s_irsfinal_dat_00002f99[3];
        DAT_0000a194_1._3_1_ = s_irsfinal_dat_00002f99[4];
        DAT_0000a194_1._4_1_ = s_irsfinal_dat_00002f99[5];
        DAT_0000a194_1._5_1_ = s_irsfinal_dat_00002f99[6];
        DAT_0000a194_1._6_1_ = s_irsfinal_dat_00002f99[7];
        DAT_0000a19c = s_irsfinal_dat_00002f99[8];
        DAT_0000a19c_1._0_1_ = s_irsfinal_dat_00002f99[9];
        DAT_0000a19c_1._1_1_ = s_irsfinal_dat_00002f99[10];
        DAT_0000a19c_1._2_1_ = s_irsfinal_dat_00002f99[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x221d;
        _memset(&DAT_0000a1a0,0x20,0x208);
        DAT_0000a3a8 = s_postsort_dat_00002fa6[0];
        DAT_0000a3a8_1._0_1_ = s_postsort_dat_00002fa6[1];
        DAT_0000a3a8_1._1_1_ = s_postsort_dat_00002fa6[2];
        DAT_0000a3a8_1._2_1_ = s_postsort_dat_00002fa6[3];
        DAT_0000a3a8_1._3_1_ = s_postsort_dat_00002fa6[4];
        DAT_0000a3a8_1._4_1_ = s_postsort_dat_00002fa6[5];
        DAT_0000a3a8_1._5_1_ = s_postsort_dat_00002fa6[6];
        DAT_0000a3a8_1._6_1_ = s_postsort_dat_00002fa6[7];
        DAT_0000a3b0 = s_postsort_dat_00002fa6[8];
        DAT_0000a3b0_1._0_1_ = s_postsort_dat_00002fa6[9];
        DAT_0000a3b0_1._1_1_ = s_postsort_dat_00002fa6[10];
        DAT_0000a3b0_1._2_1_ = s_postsort_dat_00002fa6[0xb];
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2258;
        _memset(&DAT_0000a3b4,0x20,0x208);
        local_1050 = 2;
        local_1048 = &DAT_0000a5bc;
        local_1040 = &_a_8;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2298;
        _cob_move(&_c_10,&local_1050);
        DAT_0000a5be = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22b5;
        _memset(&_acasconvert3__b_154,0x30,8);
        DAT_0000a5c8 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22d6;
        _memset(&DAT_0000a5c9,0x20,6);
        DAT_0000a5cf = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x22f4;
        _memset(&DAT_0000a5d0,0,4);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x230e;
        _memset(&DAT_0000a5d4,0x20,10);
        DAT_0000a5de = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x232f;
        _memset(&DAT_0000a5df,0x20,10);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2349;
        _memset(&DAT_0000a5e9,0x20,0x20);
        local_1050 = 5;
        local_1048 = &DAT_0000a609;
        local_1040 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2380;
        _cob_set_packed_zero(&local_1050);
        local_1050 = 5;
        local_1048 = &DAT_0000a60e;
        local_1040 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x23b7;
        _cob_set_packed_zero(&local_1050);
        local_1050 = 5;
        local_1048 = &DAT_0000a613;
        local_1040 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x23ee;
        _cob_set_packed_zero(&local_1050);
        local_1050 = 5;
        local_1048 = &DAT_0000a618;
        local_1040 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2425;
        _cob_set_packed_zero(&local_1050);
        local_1050 = 5;
        local_1048 = &DAT_0000a61d;
        local_1040 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x245c;
        _cob_set_packed_zero(&local_1050);
        local_1050 = 5;
        local_1048 = &DAT_0000a622;
        local_1040 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2493;
        _cob_set_packed_zero(&local_1050);
        local_1050 = 5;
        local_1048 = &DAT_0000a627;
        local_1040 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x24ca;
        _cob_set_packed_zero(&local_1050);
        local_1050 = 5;
        local_1048 = &DAT_0000a62c;
        local_1040 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2501;
        _cob_set_packed_zero(&local_1050);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x251b;
        _memset(&DAT_0000a631,0x20,6);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2532;
        _memset(&DAT_0000a637,0,0xf);
        DAT_0000a646 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2556;
        _memset(&DAT_0000a647,0x20,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x256c;
        _memset(&_acasconvert3__b_197,0x30,8);
        DAT_0000a658 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x258d;
        _memset(&DAT_0000a659,0x20,0xf);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x25a4;
        _memset(&DAT_0000a668,0,2);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x25be;
        _memset(&DAT_0000a66a,0x20,0x21);
        local_1050 = 5;
        local_1048 = &DAT_0000a68b;
        local_1040 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x25f5;
        _cob_set_packed_zero(&local_1050);
        local_1050 = 5;
        local_1048 = &DAT_0000a690;
        local_1040 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x262c;
        _cob_set_packed_zero(&local_1050);
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2643;
        _memset(&DAT_0000a695,0,2);
        local_1050 = 5;
        local_1048 = &DAT_0000a697;
        local_1040 = &_a_4;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x267a;
        _cob_set_packed_zero(&local_1050);
        DAT_0000a69c = 0x30;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x269b;
        _memset(&DAT_0000a69d,0x20,3);
        _acasconvert3__b_214 = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x26bc;
        _cob_file_malloc(&_acasconvert3__h_INVOICE_FILE,&_acasconvert3__k_INVOICE_FILE,1,0);
        *_acasconvert3__k_INVOICE_FILE = &_acasconvert3__f_18;
        *(undefined4 *)((long)_acasconvert3__k_INVOICE_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acasconvert3__k_INVOICE_FILE + 0x1c) = 0;
        *_acasconvert3__h_INVOICE_FILE = "Invoice-File";
        _acasconvert3__h_INVOICE_FILE[1] = &_acasconvert3__h_INVOICE_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x2722;
        _memset(&_acasconvert3__h_INVOICE_FILE_status,0x30,2);
        _acasconvert3__h_INVOICE_FILE[2] = &_acasconvert3__f_128;
        _acasconvert3__h_INVOICE_FILE[3] = &_acasconvert3__f_84;
        _acasconvert3__h_INVOICE_FILE[4] = 0;
        _acasconvert3__h_INVOICE_FILE[10] = 0x50;
        _acasconvert3__h_INVOICE_FILE[0xb] = 0x89;
        _acasconvert3__h_INVOICE_FILE[6] = 0;
        *(undefined1 *)((long)_acasconvert3__h_INVOICE_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_acasconvert3__h_INVOICE_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acasconvert3__h_INVOICE_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acasconvert3__h_INVOICE_FILE + 0x6f) = 0;
        *(undefined1 *)(_acasconvert3__h_INVOICE_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acasconvert3__h_INVOICE_FILE + 0x7c) = 0;
        *(undefined1 *)(_acasconvert3__h_INVOICE_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x27e9;
        _cob_file_malloc(&_acasconvert3__h_OLD_INVOICE_FILE,&_acasconvert3__k_OLD_INVOICE_FILE,1,0);
        *_acasconvert3__k_OLD_INVOICE_FILE = &_acasconvert3__f_87;
        *(undefined4 *)((long)_acasconvert3__k_OLD_INVOICE_FILE + 0xc) = 0;
        *(undefined4 *)((long)_acasconvert3__k_OLD_INVOICE_FILE + 0x1c) = 0;
        *_acasconvert3__h_OLD_INVOICE_FILE = "Old-Invoice-File";
        _acasconvert3__h_OLD_INVOICE_FILE[1] = &_acasconvert3__h_OLD_INVOICE_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x284f;
        _memset(&_acasconvert3__h_OLD_INVOICE_FILE_status,0x30,2);
        _acasconvert3__h_OLD_INVOICE_FILE[2] = &_acasconvert3__f_105;
        _acasconvert3__h_OLD_INVOICE_FILE[3] = &_acasconvert3__f_97;
        _acasconvert3__h_OLD_INVOICE_FILE[4] = 0;
        _acasconvert3__h_OLD_INVOICE_FILE[10] = 0x89;
        _acasconvert3__h_OLD_INVOICE_FILE[0xb] = 0x89;
        _acasconvert3__h_OLD_INVOICE_FILE[6] = 0;
        *(undefined1 *)((long)_acasconvert3__h_OLD_INVOICE_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_acasconvert3__h_OLD_INVOICE_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_acasconvert3__h_OLD_INVOICE_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_acasconvert3__h_OLD_INVOICE_FILE + 0x6f) = 0;
        *(undefined1 *)(_acasconvert3__h_OLD_INVOICE_FILE + 0xe) = 0;
        *(undefined1 *)((long)_acasconvert3__h_OLD_INVOICE_FILE + 0x7c) = 0;
        *(undefined1 *)(_acasconvert3__h_OLD_INVOICE_FILE + 0xf) = 1;
        _acasconvert3__initialized = 1;
LAB_00000813:
        *(int *)(_acasconvert3__module + 0x60) = *(int *)(_acasconvert3__module + 0x60) + 1;
        local_28 = &_acasconvert3__f_105;
        *(undefined4 *)((long)local_1038 + 0x7c) = 1;
        *(undefined4 *)((long)local_1038 + 0xac) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x859;
        _acasconvert3__b_2 = _cob_sys_delete_file(&_acasconvert3__b_105);
        local_28 = &_acasconvert3__f_128;
        local_20 = &_acasconvert3__f_105;
        *(undefined4 *)((long)local_1038 + 0x7c) = 2;
        *(undefined4 *)((long)local_1038 + 0xac) = 0;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x8ae;
        _acasconvert3__b_2 = _cob_sys_rename_file(&DAT_00007804,&_acasconvert3__b_105);
        if (_acasconvert3__b_2 != 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x8d9;
          _cob_display(0,1,1,&_c_1);
          *(undefined8 *)((long)&local_10 + lVar2) = 0x8f0;
          _cob_display(0,1,1,&_c_2);
          *(undefined8 *)((long)&local_10 + lVar2) = 0x8f9;
          _cob_accept(0);
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_00002a3f;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x927;
          _cob_stop_run(_acasconvert3__b_2);
        }
        *(undefined8 *)((long)&local_10 + lVar2) = 0x941;
        _cob_open(_acasconvert3__h_OLD_INVOICE_FILE,1,0,&_acasconvert3__f_99);
        if ((int)local_1038[0xf] == 0) {
          *(undefined8 *)((long)&local_10 + lVar2) = 0x9bf;
          iVar1 = _cob_cmp_numdisp(&_acasconvert3__b_99,2,0,0);
          if (iVar1 != 0) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0x9e9;
            _cob_display(0,1,2,&_c_3,&_acasconvert3__f_99);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xa00;
            _cob_display(0,1,1,&_c_4);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xa09;
            _cob_accept(0);
            *(undefined8 *)((long)&local_10 + lVar2) = 0xa20;
            _cob_close(_acasconvert3__h_OLD_INVOICE_FILE,&_acasconvert3__f_99,0);
            if ((int)local_1038[0xf] != 0) {
              *(undefined4 *)(local_1058 + 3) = 1;
              local_1058[2] = 0xa75;
              local_1058 = local_1058 + 2;
              goto LAB_00001610;
            }
            if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_00002a3f;
            *(undefined8 *)((long)&local_10 + lVar2) = 0xab5;
            _cob_stop_run(_acasconvert3__b_2);
          }
          *(undefined8 *)((long)&local_10 + lVar2) = 0xacf;
          _cob_open(_acasconvert3__h_INVOICE_FILE,2,0,&_acasconvert3__f_99);
          if ((int)local_1038[0xf] == 0) {
            *(undefined8 *)((long)&local_10 + lVar2) = 0xb57;
            _cob_display(0,1,2,&_acasconvert3__f_98,&_c_5);
            while( true ) {
              *(undefined8 *)((long)&local_10 + lVar2) = 0xb6f;
              _cob_read_next(_acasconvert3__h_OLD_INVOICE_FILE,&_acasconvert3__f_99,1);
              if ((int)local_1038[0xf] != 0) break;
              *(undefined8 *)((long)&local_10 + lVar2) = 0xbee;
              iVar1 = _cob_cmp_numdisp(&_acasconvert3__b_99,2,10,0);
              if (iVar1 == 0) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x14e9;
                _cob_close(_acasconvert3__h_OLD_INVOICE_FILE,&_acasconvert3__f_99,0);
                if ((int)local_1038[0xf] != 0) {
                  *(undefined4 *)(local_1058 + 3) = 1;
                  local_1058[2] = &LAB_0000153e;
                  local_1058 = local_1058 + 2;
                  goto LAB_00001610;
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1567;
                _cob_close(_acasconvert3__h_INVOICE_FILE,&_acasconvert3__f_99,0);
                if ((int)local_1038[0xf] == 0) {
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x15e2;
                  _cob_display(0,1,1,&_c_9);
                  if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_00002a3f;
                  *(undefined8 *)((long)&local_10 + lVar2) = 0x1610;
                  _cob_stop_run(_acasconvert3__b_2);
                }
                else {
                  *(undefined4 *)(local_1058 + 3) = 1;
                  local_1058[2] = &LAB_000015b9;
                  local_1058 = local_1058 + 2;
                }
                goto LAB_00001610;
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0xc0f;
              iVar1 = _cob_cmp_numdisp(&_acasconvert3__b_99,2,0,0);
              if (iVar1 != 0) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0xc39;
                _cob_display(0,1,2,&_c_6,&_acasconvert3__f_99);
                *(undefined8 *)((long)&local_10 + lVar2) = 0xc50;
                _cob_display(0,1,1,&_c_7);
                *(undefined8 *)((long)&local_10 + lVar2) = 0xc59;
                _cob_accept(0);
                *(undefined8 *)((long)&local_10 + lVar2) = 0xc70;
                _cob_close(_acasconvert3__h_INVOICE_FILE,&_acasconvert3__f_99,0);
                if ((int)local_1038[0xf] != 0) {
                  *(undefined4 *)(local_1058 + 3) = 1;
                  local_1058[2] = 0xcc5;
                  local_1058 = local_1058 + 2;
                  goto LAB_00001610;
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0xcee;
                _cob_close(_acasconvert3__h_OLD_INVOICE_FILE,&_acasconvert3__f_99,0);
                if ((int)local_1038[0xf] != 0) {
                  *(undefined4 *)(local_1058 + 3) = 1;
                  local_1058[2] = 0xd43;
                  local_1058 = local_1058 + 2;
                  goto LAB_00001610;
                }
                if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_00002a3f;
                *(undefined8 *)((long)&local_10 + lVar2) = 0xd83;
                _cob_stop_run(_acasconvert3__b_2);
              }
              local_1020 = &DAT_00005328;
              local_1028 = 0;
              if (DAT_00005328 < '\0') {
                local_1068 = 0xffffffff;
              }
              else {
                local_1068 = (uint)('\0' < DAT_00005328);
              }
              if (local_1068 == 0) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0xffd;
                _memcpy(&_acasconvert3__b_154,&_acasconvert3__b_97,0x89);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1013;
                _memset(&_acasconvert3__b_84,0x30,10);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x102d;
                _memset(&DAT_0000529a,0x20,6);
                DAT_000052a0 = 0x30;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x104b;
                _memset(&DAT_000052a1,0,4);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1065;
                _memset(&DAT_000052a5,0x20,10);
                DAT_000052af = 0x30;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1086;
                _memset(&DAT_000052b0,0x20,10);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x10a0;
                _memset(&DAT_000052ba,0x20,0x20);
                local_1050 = 5;
                local_1048 = &DAT_000052da;
                local_1040 = &_a_4;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x10d7;
                _cob_set_packed_zero(&local_1050);
                local_1050 = 5;
                local_1048 = &DAT_000052df;
                local_1040 = &_a_4;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x110e;
                _cob_set_packed_zero(&local_1050);
                local_1050 = 5;
                local_1048 = &DAT_000052e4;
                local_1040 = &_a_4;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1145;
                _cob_set_packed_zero(&local_1050);
                local_1050 = 5;
                local_1048 = &DAT_000052e9;
                local_1040 = &_a_4;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x117c;
                _cob_set_packed_zero(&local_1050);
                local_1050 = 5;
                local_1048 = &DAT_000052ee;
                local_1040 = &_a_4;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x11b3;
                _cob_set_packed_zero(&local_1050);
                local_1050 = 5;
                local_1048 = &DAT_000052f3;
                local_1040 = &_a_4;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x11ea;
                _cob_set_packed_zero(&local_1050);
                local_1050 = 5;
                local_1048 = &DAT_000052f8;
                local_1040 = &_a_4;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1221;
                _cob_set_packed_zero(&local_1050);
                local_1050 = 5;
                local_1048 = &DAT_000052fd;
                local_1040 = &_a_4;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1258;
                _cob_set_packed_zero(&local_1050);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1272;
                _memset(&DAT_00005302,0x20,6);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1289;
                _memset(&DAT_00005308,0,0xf);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x12a6;
                _memset(&DAT_00005317,0x20,2);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x12b9;
                _cob_move(&_acasconvert3__f_158,&_acasconvert3__f_30);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x12d9;
                _cob_write(_acasconvert3__h_INVOICE_FILE,&_acasconvert3__f_27,0);
                if ((int)local_1038[0xf] != 0) {
                  *(undefined4 *)(local_1058 + 3) = 1;
                  local_1058[2] = &DAT_0000132e;
                  local_1058 = local_1058 + 2;
                  goto LAB_00001610;
                }
              }
              else {
                *(undefined8 *)((long)&local_10 + lVar2) = 0xe08;
                _memcpy(&_acasconvert3__b_197,&_acasconvert3__b_97,0x50);
                *(undefined8 *)((long)&local_10 + lVar2) = 0xe1e;
                _memset(&_acasconvert3__b_84,0x30,10);
                *(undefined8 *)((long)&local_10 + lVar2) = 0xe38;
                _memset(&DAT_0000529a,0x20,0xf);
                *(undefined8 *)((long)&local_10 + lVar2) = 0xe4f;
                _memset(&DAT_000052a9,0,2);
                *(undefined8 *)((long)&local_10 + lVar2) = 0xe69;
                _memset(&DAT_000052ab,0x20,0x21);
                local_1050 = 5;
                local_1048 = &DAT_000052cc;
                local_1040 = &_a_4;
                *(undefined8 *)((long)&local_10 + lVar2) = 0xea0;
                _cob_set_packed_zero(&local_1050);
                local_1050 = 5;
                local_1048 = &DAT_000052d1;
                local_1040 = &_a_4;
                *(undefined8 *)((long)&local_10 + lVar2) = 0xed7;
                _cob_set_packed_zero(&local_1050);
                *(undefined8 *)((long)&local_10 + lVar2) = 0xeee;
                _memset(&DAT_000052d6,0,2);
                local_1050 = 5;
                local_1048 = &DAT_000052d8;
                local_1040 = &_a_4;
                *(undefined8 *)((long)&local_10 + lVar2) = 0xf25;
                _cob_set_packed_zero(&local_1050);
                DAT_000052dd = 0x30;
                *(undefined8 *)((long)&local_10 + lVar2) = 0xf46;
                _memset(&DAT_000052de,0x20,2);
                *(undefined8 *)((long)&local_10 + lVar2) = 0xf59;
                _cob_move(&_acasconvert3__f_200,&_acasconvert3__f_70);
                *(undefined8 *)((long)&local_10 + lVar2) = 0xf79;
                _cob_write(_acasconvert3__h_INVOICE_FILE,&_acasconvert3__f_68,0);
                if ((int)local_1038[0xf] != 0) {
                  *(undefined4 *)(local_1058 + 3) = 1;
                  local_1058[2] = 0xfce;
                  local_1058 = local_1058 + 2;
                  goto LAB_00001610;
                }
              }
              *(undefined8 *)((long)&local_10 + lVar2) = 0x1359;
              iVar1 = _cob_cmp_numdisp(&_acasconvert3__b_99,2,0,0);
              if (iVar1 != 0) {
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1383;
                _cob_display(0,1,2,&_c_8);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x139a;
                _cob_display(0,1,1,&_c_7);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x13a3;
                _cob_accept(0);
                *(undefined8 *)((long)&local_10 + lVar2) = 0x13ba;
                _cob_close(_acasconvert3__h_INVOICE_FILE,&_acasconvert3__f_99,0);
                if ((int)local_1038[0xf] != 0) {
                  *(undefined4 *)(local_1058 + 3) = 1;
                  local_1058[2] = &DAT_0000140f;
                  local_1058 = local_1058 + 2;
                  goto LAB_00001610;
                }
                *(undefined8 *)((long)&local_10 + lVar2) = 0x1438;
                _cob_close(_acasconvert3__h_OLD_INVOICE_FILE,&_acasconvert3__f_99,0);
                if ((int)local_1038[0xf] != 0) {
                  *(undefined4 *)(local_1058 + 3) = 1;
                  local_1058[2] = &DAT_0000148d;
                  local_1058 = local_1058 + 2;
                  goto LAB_00001610;
                }
                if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_00002a3f;
                *(undefined8 *)((long)&local_10 + lVar2) = 0x14cd;
                _cob_stop_run(_acasconvert3__b_2);
              }
            }
            *(undefined4 *)(local_1058 + 3) = 1;
            local_1058[2] = 0xbc4;
            local_1058 = local_1058 + 2;
          }
          else {
            *(undefined4 *)(local_1058 + 3) = 1;
            local_1058[2] = 0xb24;
            local_1058 = local_1058 + 2;
          }
        }
        else {
          *(undefined4 *)(local_1058 + 3) = 1;
          local_1058[2] = 0x996;
          local_1058 = local_1058 + 2;
        }
LAB_00001610:
        if ((*(byte *)(*local_1038 + 0x78) & 1) == 0) {
          if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_00002a3f;
          *(undefined8 *)((long)&local_10 + lVar2) = 0x1647;
          _cob_fatal_error(0xb);
        }
        if (*(int *)(local_1058 + 1) == 1) {
                    /* WARNING: Could not recover jumptable at 0x00002a3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (*(code *)*local_1058)();
          return uVar3;
        }
        if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_00002a3f;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x168b;
        _cob_fatal_error(3);
        if (*(long *)PTR____stack_chk_guard_00004000 != local_10) goto LAB_00002a3f;
        *(undefined8 *)((long)&local_10 + lVar2) = 0x16ac;
        _cob_fatal_error(3);
      } while( true );
    }
    local_102c = 0xffffffff;
  }
LAB_00002a08:
  if (*(long *)PTR____stack_chk_guard_00004000 == local_10) {
    return (ulong)local_102c;
  }
LAB_00002a3f:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar2) = &UNK_00002a44;
  ___stack_chk_fail();
}


// ========================================
// Function: _acasconvert3_module_init
// Address:  00002a50
// ========================================

void _acasconvert3_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "acasconvert3";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:48";
  *(char **)(param_1 + 0x20) = "acasconvert3.cbl";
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
// Address:  00002bbf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002bbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00005000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00002bc5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002bc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00005008)();
  return;
}


// ========================================
// Function: _cob_accept
// Address:  00002bcb
// ========================================

void _cob_accept(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002bcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00005010)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00002bd1
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002bd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_5_00005018)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00002bd7
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002bd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00005020)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00002bdd
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002bdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00005028)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00002be3
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002be3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00005030)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00002be9
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002be9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00005038)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00002bef
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002bef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00005040)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00002bf5
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002bf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00005048)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00002bfb
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002bfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00005050)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00002c01
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002c01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00005058)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00002c07
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002c07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_00005060)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00002c0d
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002c0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_00005068)();
  return;
}


// ========================================
// Function: _cob_read_next
// Address:  00002c13
// ========================================

void _cob_read_next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002c13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_00005070)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00002c19
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002c19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_next_5_00005078)();
  return;
}


// ========================================
// Function: _cob_set_packed_zero
// Address:  00002c1f
// ========================================

void _cob_set_packed_zero(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002c1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_00005080)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00002c25
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002c25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_packed_zero_5_00005088)();
  return;
}


// ========================================
// Function: _cob_sys_delete_file
// Address:  00002c2b
// ========================================

void _cob_sys_delete_file(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002c2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_00005090)();
  return;
}


// ========================================
// Function: _cob_sys_rename_file
// Address:  00002c31
// ========================================

void _cob_sys_rename_file(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002c31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_delete_file_5_00005098)();
  return;
}


// ========================================
// Function: _cob_write
// Address:  00002c37
// ========================================

void _cob_write(void)

{
                    /* WARNING: Could not recover jumptable at 0x00002c37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_sys_rename_file_5_000050a0)();
  return;
}


// ========================================
// Function: _memcpy
// Address:  00002c3d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002c3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__cob_write_5_000050a8)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00002c43
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00002c43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_000050b0)();
  return pvVar1;
}



// Summary: 27 functions decompiled, 0 failed
