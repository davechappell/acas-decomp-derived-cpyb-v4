// Ghidra decompiled output for: common_purchUNL.dylib
// Decompiled at: Mon Apr 06 13:38:12 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("purchUNL.cbl","3.2",0);
  return;
}


// ========================================
// Function: _PurchaseUNL
// Address:  00000710
// ========================================

void _PurchaseUNL(void)

{
  _PurchaseUNL_(0);
  return;
}


// ========================================
// Function: _PurchaseUNL_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _PurchaseUNL_(int param_1)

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
        if (_PurchaseUNL__initialized == 0) {
          local_1018 = 0;
          goto LAB_00002d93;
        }
        if ((_PurchaseUNL__module != 0) && (*(int *)(_PurchaseUNL__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dca;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ced;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_PurchaseUNL__h_PURCHASE_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d14;
          _cob_close(_PurchaseUNL__h_PURCHASE_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d27;
        _cob_file_free(&_PurchaseUNL__h_PURCHASE_FILE,&_PurchaseUNL__k_PURCHASE_FILE);
        if (*(char *)((long)_PurchaseUNL__h_PURCHASE_FILE_SEQ + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2d4e;
          _cob_close(_PurchaseUNL__h_PURCHASE_FILE_SEQ,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d5e;
        _cob_file_free(&_PurchaseUNL__h_PURCHASE_FILE_SEQ,0);
        __PurchaseUNL__call_ACAS__Sysout = 0;
        _PurchaseUNL__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2d7f;
        _cob_module_free(&_PurchaseUNL__module);
        _PurchaseUNL__initialized = 0;
      }
      local_1018 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_PurchaseUNL__module,local_1028,0,local_101c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_PurchaseUNL__module + 8) = local_18;
      local_1000 = 0;
      local_1008 = &DAT_00001ab3;
      if (_PurchaseUNL__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ae0;
        _PurchaseUNL_module_init(_PurchaseUNL__module);
        *(undefined8 *)(_PurchaseUNL__module + 0x38) = 0;
        *(undefined **)(_PurchaseUNL__module + 0x40) = &_PurchaseUNL__f_247;
        *(undefined8 *)(_PurchaseUNL__module + 0x48) = 0;
        *(undefined8 *)(_PurchaseUNL__module + 0x98) = 0;
        *(undefined8 *)(_PurchaseUNL__module + 0xa0) = 0;
        *(undefined8 *)(_PurchaseUNL__module + 0xa8) = 0;
        *(undefined8 *)(_PurchaseUNL__module + 0xb0) = 0;
        *(undefined8 *)(_PurchaseUNL__module + 0xc0) = 0;
        *(undefined8 *)(_PurchaseUNL__module + 0xb8) = 0;
        *(undefined8 *)(_PurchaseUNL__module + 200) = 0;
        *(undefined8 *)(_PurchaseUNL__module + 0xd0) = 0;
        *(undefined8 *)(_PurchaseUNL__module + 0xd8) = 0;
        *(undefined8 *)(_PurchaseUNL__module + 0xe0) = 0;
        *(undefined8 *)(_PurchaseUNL__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1be2;
        _cob_set_cancel(_PurchaseUNL__module);
        _PurchaseUNL__b_2 = 0;
        _PurchaseUNL__b_97 = s_purchUNL__3_02_00__0000333b[0];
        _PurchaseUNL__b_97_1._0_1_ = s_purchUNL__3_02_00__0000333b[1];
        _PurchaseUNL__b_97_1._1_1_ = s_purchUNL__3_02_00__0000333b[2];
        _PurchaseUNL__b_97_1._2_1_ = s_purchUNL__3_02_00__0000333b[3];
        _PurchaseUNL__b_97_1._3_1_ = s_purchUNL__3_02_00__0000333b[4];
        _PurchaseUNL__b_97_1._4_1_ = s_purchUNL__3_02_00__0000333b[5];
        _PurchaseUNL__b_97_1._5_1_ = s_purchUNL__3_02_00__0000333b[6];
        _PurchaseUNL__b_97_1._6_1_ = s_purchUNL__3_02_00__0000333b[7];
        DAT_000056c8 = s_purchUNL__3_02_00__0000333b[8];
        DAT_000056c8_1._0_1_ = s_purchUNL__3_02_00__0000333b[9];
        DAT_000056c8_1._1_1_ = s_purchUNL__3_02_00__0000333b[10];
        DAT_000056c8_1._2_1_ = s_purchUNL__3_02_00__0000333b[0xb];
        DAT_000056c8_1._3_1_ = s_purchUNL__3_02_00__0000333b[0xc];
        DAT_000056c8_1._4_1_ = s_purchUNL__3_02_00__0000333b[0xd];
        DAT_000056c8_1._5_1_ = s_purchUNL__3_02_00__0000333b[0xe];
        DAT_000056c8_1._6_1_ = s_purchUNL__3_02_00__0000333b[0xf];
        DAT_000056d0 = s_purchUNL__3_02_00__0000333b[0x10];
        DAT_000056d0_1._0_1_ = s_purchUNL__3_02_00__0000333b[0x11];
        DAT_000056d0_1._1_1_ = s_purchUNL__3_02_00__0000333b[0x12];
        DAT_000056d0_1._2_1_ = s_purchUNL__3_02_00__0000333b[0x13];
        DAT_000056d4 = s_purchUNL__3_02_00__0000333b[0x14];
        DAT_000056d4_1 = s_purchUNL__3_02_00__0000333b[0x15];
        _PurchaseUNL__b_98 = 0;
        _PurchaseUNL__b_99 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c46;
        _memset(&_PurchaseUNL__b_100,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c5c;
        _memset(&_PurchaseUNL__b_101,0x20,500);
        _PurchaseUNL__b_102 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c79;
        _memset(&_PurchaseUNL__b_103,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1c8f;
        _memset(&_PurchaseUNL__b_105,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ca5;
        _memset(&_PurchaseUNL__b_106,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cbf;
        _memset(&DAT_00006144,0x30,4);
        DAT_00006148 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1cdc;
        _memset(&_PurchaseUNL__b_110,0x20,0xa0);
        _PurchaseUNL__b_111 = 0x31;
        DAT_000061f1 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d04;
        _memset(&DAT_000061f2,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d1a;
        _memset(&_PurchaseUNL__b_117,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d31;
        _memset(&DAT_00006203,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d4b;
        _memset(&DAT_00006207,0x30,2);
        DAT_00006209 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d6c;
        _memset(&DAT_0000620a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1d86;
        _memset(&DAT_00006212,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1da3;
        _memset(&DAT_0000641f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1dc0;
        _memset(&DAT_0000662c,0x20,0x16);
        DAT_00006642 = 0x20;
        DAT_00006643 = 0x30;
        DAT_00006644 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1df2;
        _memset(&DAT_00006645,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e0f;
        _memset(&DAT_00006648,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e2c;
        _memset(&DAT_0000664d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e49;
        _memset(&DAT_0000684d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e66;
        _memset(&DAT_00006852,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1e83;
        _memset(&DAT_00006892,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ea0;
        _memset(&DAT_00006979,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ebd;
        _memset(&DAT_0000697b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1eda;
        _memset(&DAT_00006982,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ef7;
        _memset(&DAT_0000698e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f14;
        _memset(&DAT_0000699a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f31;
        _memset(&DAT_000069a6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f4e;
        _memset(&DAT_000069c6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f6b;
        _memset(&DAT_00006a06,0x20,5);
        DAT_00006a0b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1f8f;
        _memset(&DAT_00006a0c,0x30,5);
        _PurchaseUNL__b_188 = s_pretrans_tmp_00003352[0];
        _PurchaseUNL__b_188_1._0_1_ = s_pretrans_tmp_00003352[1];
        _PurchaseUNL__b_188_1._1_1_ = s_pretrans_tmp_00003352[2];
        _PurchaseUNL__b_188_1._2_1_ = s_pretrans_tmp_00003352[3];
        _PurchaseUNL__b_188_1._3_1_ = s_pretrans_tmp_00003352[4];
        _PurchaseUNL__b_188_1._4_1_ = s_pretrans_tmp_00003352[5];
        _PurchaseUNL__b_188_1._5_1_ = s_pretrans_tmp_00003352[6];
        _PurchaseUNL__b_188_1._6_1_ = s_pretrans_tmp_00003352[7];
        DAT_00006a28 = s_pretrans_tmp_00003352[8];
        DAT_00006a28_1._0_1_ = s_pretrans_tmp_00003352[9];
        DAT_00006a28_1._1_1_ = s_pretrans_tmp_00003352[10];
        DAT_00006a28_1._2_1_ = s_pretrans_tmp_00003352[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1fc3;
        _memset(&DAT_00006a2c,0x20,0x208);
        DAT_00006c34 = s_postrans_tmp_0000335f[0];
        DAT_00006c34_1._0_1_ = s_postrans_tmp_0000335f[1];
        DAT_00006c34_1._1_1_ = s_postrans_tmp_0000335f[2];
        DAT_00006c34_1._2_1_ = s_postrans_tmp_0000335f[3];
        DAT_00006c34_1._3_1_ = s_postrans_tmp_0000335f[4];
        DAT_00006c34_1._4_1_ = s_postrans_tmp_0000335f[5];
        DAT_00006c34_1._5_1_ = s_postrans_tmp_0000335f[6];
        DAT_00006c34_1._6_1_ = s_postrans_tmp_0000335f[7];
        DAT_00006c3c = s_postrans_tmp_0000335f[8];
        DAT_00006c3c_1._0_1_ = s_postrans_tmp_0000335f[9];
        DAT_00006c3c_1._1_1_ = s_postrans_tmp_0000335f[10];
        DAT_00006c3c_1._2_1_ = s_postrans_tmp_0000335f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x1ffe;
        _memset(&DAT_00006c40,0x20,0x208);
        DAT_00006e48 = s_system_dat_0000336c[0];
        DAT_00006e48_1._0_1_ = s_system_dat_0000336c[1];
        DAT_00006e48_1._1_1_ = s_system_dat_0000336c[2];
        DAT_00006e48_1._2_1_ = s_system_dat_0000336c[3];
        DAT_00006e48_1._3_1_ = s_system_dat_0000336c[4];
        DAT_00006e48_1._4_1_ = s_system_dat_0000336c[5];
        DAT_00006e48_1._5_1_ = s_system_dat_0000336c[6];
        DAT_00006e48_1._6_1_ = s_system_dat_0000336c[7];
        DAT_00006e50 = s_system_dat_0000336c[8];
        DAT_00006e50_1 = s_system_dat_0000336c[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x203b;
        _memset(&DAT_00006e52,0x20,0x20a);
        DAT_0000705c = s_archive_dat_00003377[0];
        DAT_0000705c_1._0_1_ = s_archive_dat_00003377[1];
        DAT_0000705c_1._1_1_ = s_archive_dat_00003377[2];
        DAT_0000705c_1._2_1_ = s_archive_dat_00003377[3];
        DAT_0000705c_1._3_1_ = s_archive_dat_00003377[4];
        DAT_0000705c_1._4_1_ = s_archive_dat_00003377[5];
        DAT_0000705c_1._5_1_ = s_archive_dat_00003377[6];
        DAT_0000705c_1._6_1_ = s_archive_dat_00003377[7];
        DAT_00007064 = s_archive_dat_00003377[8];
        DAT_00007064_1 = s_archive_dat_00003377[9];
        DAT_00007066 = s_archive_dat_00003377[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2084;
        _memset(&DAT_00007067,0x20,0x209);
        DAT_00007270 = s_final_dat_00003383[0];
        DAT_00007270_1._0_1_ = s_final_dat_00003383[1];
        DAT_00007270_1._1_1_ = s_final_dat_00003383[2];
        DAT_00007270_1._2_1_ = s_final_dat_00003383[3];
        DAT_00007270_1._3_1_ = s_final_dat_00003383[4];
        DAT_00007270_1._4_1_ = s_final_dat_00003383[5];
        DAT_00007270_1._5_1_ = s_final_dat_00003383[6];
        DAT_00007270_1._6_1_ = s_final_dat_00003383[7];
        DAT_00007278 = s_final_dat_00003383[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x20bf;
        _memset(&DAT_00007279,0x20,0x20b);
        DAT_00007484 = s_slautogen_dat_0000338d[0];
        DAT_00007484_1._0_1_ = s_slautogen_dat_0000338d[1];
        DAT_00007484_1._1_1_ = s_slautogen_dat_0000338d[2];
        DAT_00007484_1._2_1_ = s_slautogen_dat_0000338d[3];
        DAT_00007484_1._3_1_ = s_slautogen_dat_0000338d[4];
        DAT_00007484_1._4_1_ = s_slautogen_dat_0000338d[5];
        DAT_00007484_1._5_1_ = s_slautogen_dat_0000338d[6];
        DAT_00007484_1._6_1_ = s_slautogen_dat_0000338d[7];
        DAT_0000748c = s_slautogen_dat_0000338d[8];
        DAT_0000748c_1._0_1_ = s_slautogen_dat_0000338d[9];
        DAT_0000748c_1._1_1_ = s_slautogen_dat_0000338d[10];
        DAT_0000748c_1._2_1_ = s_slautogen_dat_0000338d[0xb];
        DAT_00007490 = s_slautogen_dat_0000338d[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2106;
        _memset(&DAT_00007491,0x20,0x207);
        DAT_00007698 = s_ledger_dat_0000339b[0];
        DAT_00007698_1._0_1_ = s_ledger_dat_0000339b[1];
        DAT_00007698_1._1_1_ = s_ledger_dat_0000339b[2];
        DAT_00007698_1._2_1_ = s_ledger_dat_0000339b[3];
        DAT_00007698_1._3_1_ = s_ledger_dat_0000339b[4];
        DAT_00007698_1._4_1_ = s_ledger_dat_0000339b[5];
        DAT_00007698_1._5_1_ = s_ledger_dat_0000339b[6];
        DAT_00007698_1._6_1_ = s_ledger_dat_0000339b[7];
        DAT_000076a0 = s_ledger_dat_0000339b[8];
        DAT_000076a0_1 = s_ledger_dat_0000339b[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2143;
        _memset(&DAT_000076a2,0x20,0x20a);
        DAT_000078ac = s_posting_dat_000033a6[0];
        DAT_000078ac_1._0_1_ = s_posting_dat_000033a6[1];
        DAT_000078ac_1._1_1_ = s_posting_dat_000033a6[2];
        DAT_000078ac_1._2_1_ = s_posting_dat_000033a6[3];
        DAT_000078ac_1._3_1_ = s_posting_dat_000033a6[4];
        DAT_000078ac_1._4_1_ = s_posting_dat_000033a6[5];
        DAT_000078ac_1._5_1_ = s_posting_dat_000033a6[6];
        DAT_000078ac_1._6_1_ = s_posting_dat_000033a6[7];
        DAT_000078b4 = s_posting_dat_000033a6[8];
        DAT_000078b4_1 = s_posting_dat_000033a6[9];
        DAT_000078b6 = s_posting_dat_000033a6[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x218c;
        _memset(&DAT_000078b7,0x20,0x209);
        DAT_00007ac0 = s_batch_dat_000033b2[0];
        DAT_00007ac0_1._0_1_ = s_batch_dat_000033b2[1];
        DAT_00007ac0_1._1_1_ = s_batch_dat_000033b2[2];
        DAT_00007ac0_1._2_1_ = s_batch_dat_000033b2[3];
        DAT_00007ac0_1._3_1_ = s_batch_dat_000033b2[4];
        DAT_00007ac0_1._4_1_ = s_batch_dat_000033b2[5];
        DAT_00007ac0_1._5_1_ = s_batch_dat_000033b2[6];
        DAT_00007ac0_1._6_1_ = s_batch_dat_000033b2[7];
        DAT_00007ac8 = s_batch_dat_000033b2[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x21c7;
        _memset(&DAT_00007ac9,0x20,0x20b);
        DAT_00007cd4 = s_postings2irs_dat_000033bc[0];
        DAT_00007cd4_1._0_1_ = s_postings2irs_dat_000033bc[1];
        DAT_00007cd4_1._1_1_ = s_postings2irs_dat_000033bc[2];
        DAT_00007cd4_1._2_1_ = s_postings2irs_dat_000033bc[3];
        DAT_00007cd4_1._3_1_ = s_postings2irs_dat_000033bc[4];
        DAT_00007cd4_1._4_1_ = s_postings2irs_dat_000033bc[5];
        DAT_00007cd4_1._5_1_ = s_postings2irs_dat_000033bc[6];
        DAT_00007cd4_1._6_1_ = s_postings2irs_dat_000033bc[7];
        DAT_00007cdc = s_postings2irs_dat_000033bc[8];
        DAT_00007cdc_1._0_1_ = s_postings2irs_dat_000033bc[9];
        DAT_00007cdc_1._1_1_ = s_postings2irs_dat_000033bc[10];
        DAT_00007cdc_1._2_1_ = s_postings2irs_dat_000033bc[0xb];
        DAT_00007cdc_1._3_1_ = s_postings2irs_dat_000033bc[0xc];
        DAT_00007cdc_1._4_1_ = s_postings2irs_dat_000033bc[0xd];
        DAT_00007cdc_1._5_1_ = s_postings2irs_dat_000033bc[0xe];
        DAT_00007cdc_1._6_1_ = s_postings2irs_dat_000033bc[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2204;
        _memset(&DAT_00007ce4,0x20,0x204);
        DAT_00007ee8 = s_tmp_stock_dat_000033cd[0];
        DAT_00007ee8_1._0_1_ = s_tmp_stock_dat_000033cd[1];
        DAT_00007ee8_1._1_1_ = s_tmp_stock_dat_000033cd[2];
        DAT_00007ee8_1._2_1_ = s_tmp_stock_dat_000033cd[3];
        DAT_00007ee8_1._3_1_ = s_tmp_stock_dat_000033cd[4];
        DAT_00007ee8_1._4_1_ = s_tmp_stock_dat_000033cd[5];
        DAT_00007ee8_1._5_1_ = s_tmp_stock_dat_000033cd[6];
        DAT_00007ee8_1._6_1_ = s_tmp_stock_dat_000033cd[7];
        DAT_00007ef0 = s_tmp_stock_dat_000033cd[8];
        DAT_00007ef0_1._0_1_ = s_tmp_stock_dat_000033cd[9];
        DAT_00007ef0_1._1_1_ = s_tmp_stock_dat_000033cd[10];
        DAT_00007ef0_1._2_1_ = s_tmp_stock_dat_000033cd[0xb];
        DAT_00007ef4 = s_tmp_stock_dat_000033cd[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x224b;
        _memset(&DAT_00007ef5,0x20,0x207);
        DAT_000080fc = s_staudit_dat_000033db[0];
        DAT_000080fc_1._0_1_ = s_staudit_dat_000033db[1];
        DAT_000080fc_1._1_1_ = s_staudit_dat_000033db[2];
        DAT_000080fc_1._2_1_ = s_staudit_dat_000033db[3];
        DAT_000080fc_1._3_1_ = s_staudit_dat_000033db[4];
        DAT_000080fc_1._4_1_ = s_staudit_dat_000033db[5];
        DAT_000080fc_1._5_1_ = s_staudit_dat_000033db[6];
        DAT_000080fc_1._6_1_ = s_staudit_dat_000033db[7];
        DAT_00008104 = s_staudit_dat_000033db[8];
        DAT_00008104_1 = s_staudit_dat_000033db[9];
        DAT_00008106 = s_staudit_dat_000033db[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2294;
        _memset(&DAT_00008107,0x20,0x209);
        DAT_00008310 = s_stockctl_dat_000033e7[0];
        DAT_00008310_1._0_1_ = s_stockctl_dat_000033e7[1];
        DAT_00008310_1._1_1_ = s_stockctl_dat_000033e7[2];
        DAT_00008310_1._2_1_ = s_stockctl_dat_000033e7[3];
        DAT_00008310_1._3_1_ = s_stockctl_dat_000033e7[4];
        DAT_00008310_1._4_1_ = s_stockctl_dat_000033e7[5];
        DAT_00008310_1._5_1_ = s_stockctl_dat_000033e7[6];
        DAT_00008310_1._6_1_ = s_stockctl_dat_000033e7[7];
        DAT_00008318 = s_stockctl_dat_000033e7[8];
        DAT_00008318_1._0_1_ = s_stockctl_dat_000033e7[9];
        DAT_00008318_1._1_1_ = s_stockctl_dat_000033e7[10];
        DAT_00008318_1._2_1_ = s_stockctl_dat_000033e7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x22cf;
        _memset(&DAT_0000831c,0x20,0x208);
        DAT_00008524 = s_salesled_dat_000033f4[0];
        DAT_00008524_1._0_1_ = s_salesled_dat_000033f4[1];
        DAT_00008524_1._1_1_ = s_salesled_dat_000033f4[2];
        DAT_00008524_1._2_1_ = s_salesled_dat_000033f4[3];
        DAT_00008524_1._3_1_ = s_salesled_dat_000033f4[4];
        DAT_00008524_1._4_1_ = s_salesled_dat_000033f4[5];
        DAT_00008524_1._5_1_ = s_salesled_dat_000033f4[6];
        DAT_00008524_1._6_1_ = s_salesled_dat_000033f4[7];
        DAT_0000852c = s_salesled_dat_000033f4[8];
        DAT_0000852c_1._0_1_ = s_salesled_dat_000033f4[9];
        DAT_0000852c_1._1_1_ = s_salesled_dat_000033f4[10];
        DAT_0000852c_1._2_1_ = s_salesled_dat_000033f4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x230a;
        _memset(&DAT_00008530,0x20,0x208);
        DAT_00008738 = s_value_dat_00003401[0];
        DAT_00008738_1._0_1_ = s_value_dat_00003401[1];
        DAT_00008738_1._1_1_ = s_value_dat_00003401[2];
        DAT_00008738_1._2_1_ = s_value_dat_00003401[3];
        DAT_00008738_1._3_1_ = s_value_dat_00003401[4];
        DAT_00008738_1._4_1_ = s_value_dat_00003401[5];
        DAT_00008738_1._5_1_ = s_value_dat_00003401[6];
        DAT_00008738_1._6_1_ = s_value_dat_00003401[7];
        DAT_00008740 = s_value_dat_00003401[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2345;
        _memset(&DAT_00008741,0x20,0x20b);
        DAT_0000894c = s_delivery_dat_0000340b[0];
        DAT_0000894c_1._0_1_ = s_delivery_dat_0000340b[1];
        DAT_0000894c_1._1_1_ = s_delivery_dat_0000340b[2];
        DAT_0000894c_1._2_1_ = s_delivery_dat_0000340b[3];
        DAT_0000894c_1._3_1_ = s_delivery_dat_0000340b[4];
        DAT_0000894c_1._4_1_ = s_delivery_dat_0000340b[5];
        DAT_0000894c_1._5_1_ = s_delivery_dat_0000340b[6];
        DAT_0000894c_1._6_1_ = s_delivery_dat_0000340b[7];
        DAT_00008954 = s_delivery_dat_0000340b[8];
        DAT_00008954_1._0_1_ = s_delivery_dat_0000340b[9];
        DAT_00008954_1._1_1_ = s_delivery_dat_0000340b[10];
        DAT_00008954_1._2_1_ = s_delivery_dat_0000340b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2380;
        _memset(&DAT_00008958,0x20,0x208);
        DAT_00008b60 = s_analysis_dat_00003418[0];
        DAT_00008b60_1._0_1_ = s_analysis_dat_00003418[1];
        DAT_00008b60_1._1_1_ = s_analysis_dat_00003418[2];
        DAT_00008b60_1._2_1_ = s_analysis_dat_00003418[3];
        DAT_00008b60_1._3_1_ = s_analysis_dat_00003418[4];
        DAT_00008b60_1._4_1_ = s_analysis_dat_00003418[5];
        DAT_00008b60_1._5_1_ = s_analysis_dat_00003418[6];
        DAT_00008b60_1._6_1_ = s_analysis_dat_00003418[7];
        DAT_00008b68 = s_analysis_dat_00003418[8];
        DAT_00008b68_1._0_1_ = s_analysis_dat_00003418[9];
        DAT_00008b68_1._1_1_ = s_analysis_dat_00003418[10];
        DAT_00008b68_1._2_1_ = s_analysis_dat_00003418[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x23bb;
        _memset(&DAT_00008b6c,0x20,0x208);
        DAT_00008d74 = s_invoice_dat_00003425[0];
        DAT_00008d74_1._0_1_ = s_invoice_dat_00003425[1];
        DAT_00008d74_1._1_1_ = s_invoice_dat_00003425[2];
        DAT_00008d74_1._2_1_ = s_invoice_dat_00003425[3];
        DAT_00008d74_1._3_1_ = s_invoice_dat_00003425[4];
        DAT_00008d74_1._4_1_ = s_invoice_dat_00003425[5];
        DAT_00008d74_1._5_1_ = s_invoice_dat_00003425[6];
        DAT_00008d74_1._6_1_ = s_invoice_dat_00003425[7];
        DAT_00008d7c = s_invoice_dat_00003425[8];
        DAT_00008d7c_1 = s_invoice_dat_00003425[9];
        DAT_00008d7e = s_invoice_dat_00003425[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2404;
        _memset(&DAT_00008d7f,0x20,0x209);
        DAT_00008f88 = s_delinvno_dat_00003431[0];
        DAT_00008f88_1._0_1_ = s_delinvno_dat_00003431[1];
        DAT_00008f88_1._1_1_ = s_delinvno_dat_00003431[2];
        DAT_00008f88_1._2_1_ = s_delinvno_dat_00003431[3];
        DAT_00008f88_1._3_1_ = s_delinvno_dat_00003431[4];
        DAT_00008f88_1._4_1_ = s_delinvno_dat_00003431[5];
        DAT_00008f88_1._5_1_ = s_delinvno_dat_00003431[6];
        DAT_00008f88_1._6_1_ = s_delinvno_dat_00003431[7];
        DAT_00008f90 = s_delinvno_dat_00003431[8];
        DAT_00008f90_1._0_1_ = s_delinvno_dat_00003431[9];
        DAT_00008f90_1._1_1_ = s_delinvno_dat_00003431[10];
        DAT_00008f90_1._2_1_ = s_delinvno_dat_00003431[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x243f;
        _memset(&DAT_00008f94,0x20,0x208);
        DAT_0000919c = s_openitm2_dat_0000343e[0];
        DAT_0000919c_1._0_1_ = s_openitm2_dat_0000343e[1];
        DAT_0000919c_1._1_1_ = s_openitm2_dat_0000343e[2];
        DAT_0000919c_1._2_1_ = s_openitm2_dat_0000343e[3];
        DAT_0000919c_1._3_1_ = s_openitm2_dat_0000343e[4];
        DAT_0000919c_1._4_1_ = s_openitm2_dat_0000343e[5];
        DAT_0000919c_1._5_1_ = s_openitm2_dat_0000343e[6];
        DAT_0000919c_1._6_1_ = s_openitm2_dat_0000343e[7];
        DAT_000091a4 = s_openitm2_dat_0000343e[8];
        DAT_000091a4_1._0_1_ = s_openitm2_dat_0000343e[9];
        DAT_000091a4_1._1_1_ = s_openitm2_dat_0000343e[10];
        DAT_000091a4_1._2_1_ = s_openitm2_dat_0000343e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x247a;
        _memset(&DAT_000091a8,0x20,0x208);
        DAT_000093b0 = s_openitm3_dat_0000344b[0];
        DAT_000093b0_1._0_1_ = s_openitm3_dat_0000344b[1];
        DAT_000093b0_1._1_1_ = s_openitm3_dat_0000344b[2];
        DAT_000093b0_1._2_1_ = s_openitm3_dat_0000344b[3];
        DAT_000093b0_1._3_1_ = s_openitm3_dat_0000344b[4];
        DAT_000093b0_1._4_1_ = s_openitm3_dat_0000344b[5];
        DAT_000093b0_1._5_1_ = s_openitm3_dat_0000344b[6];
        DAT_000093b0_1._6_1_ = s_openitm3_dat_0000344b[7];
        DAT_000093b8 = s_openitm3_dat_0000344b[8];
        DAT_000093b8_1._0_1_ = s_openitm3_dat_0000344b[9];
        DAT_000093b8_1._1_1_ = s_openitm3_dat_0000344b[10];
        DAT_000093b8_1._2_1_ = s_openitm3_dat_0000344b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24b5;
        _memset(&DAT_000093bc,0x20,0x208);
        DAT_000095c4 = s_oisort_wrk_00003458[0];
        DAT_000095c4_1._0_1_ = s_oisort_wrk_00003458[1];
        DAT_000095c4_1._1_1_ = s_oisort_wrk_00003458[2];
        DAT_000095c4_1._2_1_ = s_oisort_wrk_00003458[3];
        DAT_000095c4_1._3_1_ = s_oisort_wrk_00003458[4];
        DAT_000095c4_1._4_1_ = s_oisort_wrk_00003458[5];
        DAT_000095c4_1._5_1_ = s_oisort_wrk_00003458[6];
        DAT_000095c4_1._6_1_ = s_oisort_wrk_00003458[7];
        DAT_000095cc = s_oisort_wrk_00003458[8];
        DAT_000095cc_1 = s_oisort_wrk_00003458[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x24f2;
        _memset(&DAT_000095ce,0x20,0x20a);
        DAT_000097d8 = s_work_tmp_00003463[0];
        DAT_000097d8_1._0_1_ = s_work_tmp_00003463[1];
        DAT_000097d8_1._1_1_ = s_work_tmp_00003463[2];
        DAT_000097d8_1._2_1_ = s_work_tmp_00003463[3];
        DAT_000097d8_1._3_1_ = s_work_tmp_00003463[4];
        DAT_000097d8_1._4_1_ = s_work_tmp_00003463[5];
        DAT_000097d8_1._5_1_ = s_work_tmp_00003463[6];
        DAT_000097d8_1._6_1_ = s_work_tmp_00003463[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2521;
        _memset(&DAT_000097e0,0x20,0x20c);
        DAT_000099ec = s_purchled_dat_0000346c[0];
        DAT_000099ec_1._0_1_ = s_purchled_dat_0000346c[1];
        DAT_000099ec_1._1_1_ = s_purchled_dat_0000346c[2];
        DAT_000099ec_1._2_1_ = s_purchled_dat_0000346c[3];
        DAT_000099ec_1._3_1_ = s_purchled_dat_0000346c[4];
        DAT_000099ec_1._4_1_ = s_purchled_dat_0000346c[5];
        DAT_000099ec_1._5_1_ = s_purchled_dat_0000346c[6];
        DAT_000099ec_1._6_1_ = s_purchled_dat_0000346c[7];
        DAT_000099f4 = s_purchled_dat_0000346c[8];
        DAT_000099f4_1._0_1_ = s_purchled_dat_0000346c[9];
        DAT_000099f4_1._1_1_ = s_purchled_dat_0000346c[10];
        DAT_000099f4_1._2_1_ = s_purchled_dat_0000346c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x255c;
        _memset(&DAT_000099f8,0x20,0x208);
        DAT_00009c00 = s_delfolio_dat_00003479[0];
        DAT_00009c00_1._0_1_ = s_delfolio_dat_00003479[1];
        DAT_00009c00_1._1_1_ = s_delfolio_dat_00003479[2];
        DAT_00009c00_1._2_1_ = s_delfolio_dat_00003479[3];
        DAT_00009c00_1._3_1_ = s_delfolio_dat_00003479[4];
        DAT_00009c00_1._4_1_ = s_delfolio_dat_00003479[5];
        DAT_00009c00_1._5_1_ = s_delfolio_dat_00003479[6];
        DAT_00009c00_1._6_1_ = s_delfolio_dat_00003479[7];
        DAT_00009c08 = s_delfolio_dat_00003479[8];
        DAT_00009c08_1._0_1_ = s_delfolio_dat_00003479[9];
        DAT_00009c08_1._1_1_ = s_delfolio_dat_00003479[10];
        DAT_00009c08_1._2_1_ = s_delfolio_dat_00003479[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2597;
        _memset(&DAT_00009c0c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25b4;
        _memset(&DAT_00009e14,0x20,0x214);
        DAT_0000a028 = s_pinvoice_dat_00003486[0];
        DAT_0000a028_1._0_1_ = s_pinvoice_dat_00003486[1];
        DAT_0000a028_1._1_1_ = s_pinvoice_dat_00003486[2];
        DAT_0000a028_1._2_1_ = s_pinvoice_dat_00003486[3];
        DAT_0000a028_1._3_1_ = s_pinvoice_dat_00003486[4];
        DAT_0000a028_1._4_1_ = s_pinvoice_dat_00003486[5];
        DAT_0000a028_1._5_1_ = s_pinvoice_dat_00003486[6];
        DAT_0000a028_1._6_1_ = s_pinvoice_dat_00003486[7];
        DAT_0000a030 = s_pinvoice_dat_00003486[8];
        DAT_0000a030_1._0_1_ = s_pinvoice_dat_00003486[9];
        DAT_0000a030_1._1_1_ = s_pinvoice_dat_00003486[10];
        DAT_0000a030_1._2_1_ = s_pinvoice_dat_00003486[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x25ef;
        _memset(&DAT_0000a034,0x20,0x208);
        DAT_0000a23c = s_poisort_wrk_00003493[0];
        DAT_0000a23c_1._0_1_ = s_poisort_wrk_00003493[1];
        DAT_0000a23c_1._1_1_ = s_poisort_wrk_00003493[2];
        DAT_0000a23c_1._2_1_ = s_poisort_wrk_00003493[3];
        DAT_0000a23c_1._3_1_ = s_poisort_wrk_00003493[4];
        DAT_0000a23c_1._4_1_ = s_poisort_wrk_00003493[5];
        DAT_0000a23c_1._5_1_ = s_poisort_wrk_00003493[6];
        DAT_0000a23c_1._6_1_ = s_poisort_wrk_00003493[7];
        DAT_0000a244 = s_poisort_wrk_00003493[8];
        DAT_0000a244_1 = s_poisort_wrk_00003493[9];
        DAT_0000a246 = s_poisort_wrk_00003493[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2638;
        _memset(&DAT_0000a247,0x20,0x209);
        DAT_0000a450 = s_openitm4_dat_0000349f[0];
        DAT_0000a450_1._0_1_ = s_openitm4_dat_0000349f[1];
        DAT_0000a450_1._1_1_ = s_openitm4_dat_0000349f[2];
        DAT_0000a450_1._2_1_ = s_openitm4_dat_0000349f[3];
        DAT_0000a450_1._3_1_ = s_openitm4_dat_0000349f[4];
        DAT_0000a450_1._4_1_ = s_openitm4_dat_0000349f[5];
        DAT_0000a450_1._5_1_ = s_openitm4_dat_0000349f[6];
        DAT_0000a450_1._6_1_ = s_openitm4_dat_0000349f[7];
        DAT_0000a458 = s_openitm4_dat_0000349f[8];
        DAT_0000a458_1._0_1_ = s_openitm4_dat_0000349f[9];
        DAT_0000a458_1._1_1_ = s_openitm4_dat_0000349f[10];
        DAT_0000a458_1._2_1_ = s_openitm4_dat_0000349f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2673;
        _memset(&DAT_0000a45c,0x20,0x208);
        DAT_0000a664 = s_openitm5_dat_000034ac[0];
        DAT_0000a664_1._0_1_ = s_openitm5_dat_000034ac[1];
        DAT_0000a664_1._1_1_ = s_openitm5_dat_000034ac[2];
        DAT_0000a664_1._2_1_ = s_openitm5_dat_000034ac[3];
        DAT_0000a664_1._3_1_ = s_openitm5_dat_000034ac[4];
        DAT_0000a664_1._4_1_ = s_openitm5_dat_000034ac[5];
        DAT_0000a664_1._5_1_ = s_openitm5_dat_000034ac[6];
        DAT_0000a664_1._6_1_ = s_openitm5_dat_000034ac[7];
        DAT_0000a66c = s_openitm5_dat_000034ac[8];
        DAT_0000a66c_1._0_1_ = s_openitm5_dat_000034ac[9];
        DAT_0000a66c_1._1_1_ = s_openitm5_dat_000034ac[10];
        DAT_0000a66c_1._2_1_ = s_openitm5_dat_000034ac[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26ae;
        _memset(&DAT_0000a670,0x20,0x208);
        DAT_0000a878 = s_plautogen_dat_000034b9[0];
        DAT_0000a878_1._0_1_ = s_plautogen_dat_000034b9[1];
        DAT_0000a878_1._1_1_ = s_plautogen_dat_000034b9[2];
        DAT_0000a878_1._2_1_ = s_plautogen_dat_000034b9[3];
        DAT_0000a878_1._3_1_ = s_plautogen_dat_000034b9[4];
        DAT_0000a878_1._4_1_ = s_plautogen_dat_000034b9[5];
        DAT_0000a878_1._5_1_ = s_plautogen_dat_000034b9[6];
        DAT_0000a878_1._6_1_ = s_plautogen_dat_000034b9[7];
        DAT_0000a880 = s_plautogen_dat_000034b9[8];
        DAT_0000a880_1._0_1_ = s_plautogen_dat_000034b9[9];
        DAT_0000a880_1._1_1_ = s_plautogen_dat_000034b9[10];
        DAT_0000a880_1._2_1_ = s_plautogen_dat_000034b9[0xb];
        DAT_0000a884 = s_plautogen_dat_000034b9[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x26f5;
        _memset(&DAT_0000a885,0x20,0x207);
        DAT_0000aa8c = s_bostkitm_dat_000034c7[0];
        DAT_0000aa8c_1._0_1_ = s_bostkitm_dat_000034c7[1];
        DAT_0000aa8c_1._1_1_ = s_bostkitm_dat_000034c7[2];
        DAT_0000aa8c_1._2_1_ = s_bostkitm_dat_000034c7[3];
        DAT_0000aa8c_1._3_1_ = s_bostkitm_dat_000034c7[4];
        DAT_0000aa8c_1._4_1_ = s_bostkitm_dat_000034c7[5];
        DAT_0000aa8c_1._5_1_ = s_bostkitm_dat_000034c7[6];
        DAT_0000aa8c_1._6_1_ = s_bostkitm_dat_000034c7[7];
        DAT_0000aa94 = s_bostkitm_dat_000034c7[8];
        DAT_0000aa94_1._0_1_ = s_bostkitm_dat_000034c7[9];
        DAT_0000aa94_1._1_1_ = s_bostkitm_dat_000034c7[10];
        DAT_0000aa94_1._2_1_ = s_bostkitm_dat_000034c7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2730;
        _memset(&DAT_0000aa98,0x20,0x208);
        DAT_0000aca0 = s_pay_dat_000034d4[0];
        DAT_0000aca0_1._0_1_ = s_pay_dat_000034d4[1];
        DAT_0000aca0_1._1_1_ = s_pay_dat_000034d4[2];
        DAT_0000aca0_1._2_1_ = s_pay_dat_000034d4[3];
        DAT_0000aca4 = s_pay_dat_000034d4[4];
        DAT_0000aca4_1 = s_pay_dat_000034d4[5];
        DAT_0000aca6 = s_pay_dat_000034d4[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2777;
        _memset(&DAT_0000aca7,0x20,0x20d);
        DAT_0000aeb4 = s_cheque_dat_000034dc[0];
        DAT_0000aeb4_1._0_1_ = s_cheque_dat_000034dc[1];
        DAT_0000aeb4_1._1_1_ = s_cheque_dat_000034dc[2];
        DAT_0000aeb4_1._2_1_ = s_cheque_dat_000034dc[3];
        DAT_0000aeb4_1._3_1_ = s_cheque_dat_000034dc[4];
        DAT_0000aeb4_1._4_1_ = s_cheque_dat_000034dc[5];
        DAT_0000aeb4_1._5_1_ = s_cheque_dat_000034dc[6];
        DAT_0000aeb4_1._6_1_ = s_cheque_dat_000034dc[7];
        DAT_0000aebc = s_cheque_dat_000034dc[8];
        DAT_0000aebc_1 = s_cheque_dat_000034dc[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27b4;
        _memset(&DAT_0000aebe,0x20,0x20a);
        DAT_0000b0c8 = s_irsacnts_dat_000034e7[0];
        DAT_0000b0c8_1._0_1_ = s_irsacnts_dat_000034e7[1];
        DAT_0000b0c8_1._1_1_ = s_irsacnts_dat_000034e7[2];
        DAT_0000b0c8_1._2_1_ = s_irsacnts_dat_000034e7[3];
        DAT_0000b0c8_1._3_1_ = s_irsacnts_dat_000034e7[4];
        DAT_0000b0c8_1._4_1_ = s_irsacnts_dat_000034e7[5];
        DAT_0000b0c8_1._5_1_ = s_irsacnts_dat_000034e7[6];
        DAT_0000b0c8_1._6_1_ = s_irsacnts_dat_000034e7[7];
        DAT_0000b0d0 = s_irsacnts_dat_000034e7[8];
        DAT_0000b0d0_1._0_1_ = s_irsacnts_dat_000034e7[9];
        DAT_0000b0d0_1._1_1_ = s_irsacnts_dat_000034e7[10];
        DAT_0000b0d0_1._2_1_ = s_irsacnts_dat_000034e7[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x27ef;
        _memset(&DAT_0000b0d4,0x20,0x208);
        DAT_0000b2dc = s_irsdflt_dat_000034f4[0];
        DAT_0000b2dc_1._0_1_ = s_irsdflt_dat_000034f4[1];
        DAT_0000b2dc_1._1_1_ = s_irsdflt_dat_000034f4[2];
        DAT_0000b2dc_1._2_1_ = s_irsdflt_dat_000034f4[3];
        DAT_0000b2dc_1._3_1_ = s_irsdflt_dat_000034f4[4];
        DAT_0000b2dc_1._4_1_ = s_irsdflt_dat_000034f4[5];
        DAT_0000b2dc_1._5_1_ = s_irsdflt_dat_000034f4[6];
        DAT_0000b2dc_1._6_1_ = s_irsdflt_dat_000034f4[7];
        DAT_0000b2e4 = s_irsdflt_dat_000034f4[8];
        DAT_0000b2e4_1 = s_irsdflt_dat_000034f4[9];
        DAT_0000b2e6 = s_irsdflt_dat_000034f4[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2838;
        _memset(&DAT_0000b2e7,0x20,0x209);
        DAT_0000b4f0 = s_irspost_dat_00003500[0];
        DAT_0000b4f0_1._0_1_ = s_irspost_dat_00003500[1];
        DAT_0000b4f0_1._1_1_ = s_irspost_dat_00003500[2];
        DAT_0000b4f0_1._2_1_ = s_irspost_dat_00003500[3];
        DAT_0000b4f0_1._3_1_ = s_irspost_dat_00003500[4];
        DAT_0000b4f0_1._4_1_ = s_irspost_dat_00003500[5];
        DAT_0000b4f0_1._5_1_ = s_irspost_dat_00003500[6];
        DAT_0000b4f0_1._6_1_ = s_irspost_dat_00003500[7];
        DAT_0000b4f8 = s_irspost_dat_00003500[8];
        DAT_0000b4f8_1 = s_irspost_dat_00003500[9];
        DAT_0000b4fa = s_irspost_dat_00003500[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2881;
        _memset(&DAT_0000b4fb,0x20,0x209);
        DAT_0000b704 = s_irsfinal_dat_0000350c[0];
        DAT_0000b704_1._0_1_ = s_irsfinal_dat_0000350c[1];
        DAT_0000b704_1._1_1_ = s_irsfinal_dat_0000350c[2];
        DAT_0000b704_1._2_1_ = s_irsfinal_dat_0000350c[3];
        DAT_0000b704_1._3_1_ = s_irsfinal_dat_0000350c[4];
        DAT_0000b704_1._4_1_ = s_irsfinal_dat_0000350c[5];
        DAT_0000b704_1._5_1_ = s_irsfinal_dat_0000350c[6];
        DAT_0000b704_1._6_1_ = s_irsfinal_dat_0000350c[7];
        DAT_0000b70c = s_irsfinal_dat_0000350c[8];
        DAT_0000b70c_1._0_1_ = s_irsfinal_dat_0000350c[9];
        DAT_0000b70c_1._1_1_ = s_irsfinal_dat_0000350c[10];
        DAT_0000b70c_1._2_1_ = s_irsfinal_dat_0000350c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28bc;
        _memset(&DAT_0000b710,0x20,0x208);
        DAT_0000b918 = s_postsort_dat_00003519[0];
        DAT_0000b918_1._0_1_ = s_postsort_dat_00003519[1];
        DAT_0000b918_1._1_1_ = s_postsort_dat_00003519[2];
        DAT_0000b918_1._2_1_ = s_postsort_dat_00003519[3];
        DAT_0000b918_1._3_1_ = s_postsort_dat_00003519[4];
        DAT_0000b918_1._4_1_ = s_postsort_dat_00003519[5];
        DAT_0000b918_1._5_1_ = s_postsort_dat_00003519[6];
        DAT_0000b918_1._6_1_ = s_postsort_dat_00003519[7];
        DAT_0000b920 = s_postsort_dat_00003519[8];
        DAT_0000b920_1._0_1_ = s_postsort_dat_00003519[9];
        DAT_0000b920_1._1_1_ = s_postsort_dat_00003519[10];
        DAT_0000b920_1._2_1_ = s_postsort_dat_00003519[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x28f7;
        _memset(&DAT_0000b924,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x290a;
        _cob_move(&_c_23,&_PurchaseUNL__f_231);
        DAT_0000bb2e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2927;
        _memset(&_PurchaseUNL__b_233,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2941;
        _memset(&DAT_0000bb48,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x295b;
        _memset(&DAT_0000bb4b,0x20,0xd);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2973;
        _memcpy(&_PurchaseUNL__b_241,"SY003 Problem reading Purchase file =  ",0x27);
        DAT_0000bb87 = s_SYS06_Write_error_on__seq_file_0000354e[0];
        DAT_0000bb87_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354e[1];
        DAT_0000bb87_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354e[2];
        DAT_0000bb87_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354e[3];
        DAT_0000bb87_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354e[4];
        DAT_0000bb87_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354e[5];
        DAT_0000bb87_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354e[6];
        DAT_0000bb87_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354e[7];
        DAT_0000bb8f = s_SYS06_Write_error_on__seq_file_0000354e[8];
        DAT_0000bb8f_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354e[9];
        DAT_0000bb8f_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354e[10];
        DAT_0000bb8f_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0xb];
        DAT_0000bb8f_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0xc];
        DAT_0000bb8f_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0xd];
        DAT_0000bb8f_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0xe];
        DAT_0000bb8f_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0xf];
        DAT_0000bb97 = s_SYS06_Write_error_on__seq_file_0000354e[0x10];
        DAT_0000bb97_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x11];
        DAT_0000bb97_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x12];
        DAT_0000bb97_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x13];
        DAT_0000bb97_1._3_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x14];
        DAT_0000bb97_1._4_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x15];
        DAT_0000bb97_1._5_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x16];
        DAT_0000bb97_1._6_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x17];
        DAT_0000bb9f = s_SYS06_Write_error_on__seq_file_0000354e[0x18];
        DAT_0000bb9f_1._0_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x19];
        DAT_0000bb9f_1._1_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x1a];
        DAT_0000bb9f_1._2_1_ = s_SYS06_Write_error_on__seq_file_0000354e[0x1b];
        DAT_0000bba3 = s_SYS06_Write_error_on__seq_file_0000354e[0x1c];
        DAT_0000bba3_1 = s_SYS06_Write_error_on__seq_file_0000354e[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x29d3;
        _memcpy(&DAT_0000bba5,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000bbc8 = s_SY008_Note_message___Hit_return_00003591[0];
        DAT_0000bbc8_1._0_1_ = s_SY008_Note_message___Hit_return_00003591[1];
        DAT_0000bbc8_1._1_1_ = s_SY008_Note_message___Hit_return_00003591[2];
        DAT_0000bbc8_1._2_1_ = s_SY008_Note_message___Hit_return_00003591[3];
        DAT_0000bbc8_1._3_1_ = s_SY008_Note_message___Hit_return_00003591[4];
        DAT_0000bbc8_1._4_1_ = s_SY008_Note_message___Hit_return_00003591[5];
        DAT_0000bbc8_1._5_1_ = s_SY008_Note_message___Hit_return_00003591[6];
        DAT_0000bbc8_1._6_1_ = s_SY008_Note_message___Hit_return_00003591[7];
        DAT_0000bbd0 = s_SY008_Note_message___Hit_return_00003591[8];
        DAT_0000bbd0_1._0_1_ = s_SY008_Note_message___Hit_return_00003591[9];
        DAT_0000bbd0_1._1_1_ = s_SY008_Note_message___Hit_return_00003591[10];
        DAT_0000bbd0_1._2_1_ = s_SY008_Note_message___Hit_return_00003591[0xb];
        DAT_0000bbd0_1._3_1_ = s_SY008_Note_message___Hit_return_00003591[0xc];
        DAT_0000bbd0_1._4_1_ = s_SY008_Note_message___Hit_return_00003591[0xd];
        DAT_0000bbd0_1._5_1_ = s_SY008_Note_message___Hit_return_00003591[0xe];
        DAT_0000bbd0_1._6_1_ = s_SY008_Note_message___Hit_return_00003591[0xf];
        DAT_0000bbd8 = s_SY008_Note_message___Hit_return_00003591[0x10];
        DAT_0000bbd8_1._0_1_ = s_SY008_Note_message___Hit_return_00003591[0x11];
        DAT_0000bbd8_1._1_1_ = s_SY008_Note_message___Hit_return_00003591[0x12];
        DAT_0000bbd8_1._2_1_ = s_SY008_Note_message___Hit_return_00003591[0x13];
        DAT_0000bbd8_1._3_1_ = s_SY008_Note_message___Hit_return_00003591[0x14];
        DAT_0000bbd8_1._4_1_ = s_SY008_Note_message___Hit_return_00003591[0x15];
        DAT_0000bbd8_1._5_1_ = s_SY008_Note_message___Hit_return_00003591[0x16];
        DAT_0000bbd8_1._6_1_ = s_SY008_Note_message___Hit_return_00003591[0x17];
        DAT_0000bbe0 = s_SY008_Note_message___Hit_return_00003591[0x18];
        DAT_0000bbe0_1._0_1_ = s_SY008_Note_message___Hit_return_00003591[0x19];
        DAT_0000bbe0_1._1_1_ = s_SY008_Note_message___Hit_return_00003591[0x1a];
        DAT_0000bbe0_1._2_1_ = s_SY008_Note_message___Hit_return_00003591[0x1b];
        DAT_0000bbe4 = s_SY008_Note_message___Hit_return_00003591[0x1c];
        DAT_0000bbe4_1 = s_SY008_Note_message___Hit_return_00003591[0x1d];
        DAT_0000bbe6 = s_SY008_Note_message___Hit_return_00003591[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a42;
        _memcpy(&DAT_0000bbe7,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a58;
        _memset(&_PurchaseUNL__b_247,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2a72;
        _cob_file_malloc(&_PurchaseUNL__h_PURCHASE_FILE,&_PurchaseUNL__k_PURCHASE_FILE,1,0);
        *_PurchaseUNL__k_PURCHASE_FILE = &_PurchaseUNL__f_18;
        *(undefined4 *)((long)_PurchaseUNL__k_PURCHASE_FILE + 0xc) = 0;
        *(undefined4 *)((long)_PurchaseUNL__k_PURCHASE_FILE + 0x1c) = 0;
        *_PurchaseUNL__h_PURCHASE_FILE = "Purchase-File";
        _PurchaseUNL__h_PURCHASE_FILE[1] = &_PurchaseUNL__h_PURCHASE_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2ad8;
        _memset(&_PurchaseUNL__h_PURCHASE_FILE_status,0x30,2);
        _PurchaseUNL__h_PURCHASE_FILE[2] = &_PurchaseUNL__f_213;
        _PurchaseUNL__h_PURCHASE_FILE[3] = &_PurchaseUNL__f_56;
        _PurchaseUNL__h_PURCHASE_FILE[4] = 0;
        _PurchaseUNL__h_PURCHASE_FILE[10] = 300;
        _PurchaseUNL__h_PURCHASE_FILE[0xb] = 300;
        _PurchaseUNL__h_PURCHASE_FILE[6] = 0;
        *(undefined1 *)((long)_PurchaseUNL__h_PURCHASE_FILE + 0x6c) = 3;
        *(undefined1 *)((long)_PurchaseUNL__h_PURCHASE_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_PurchaseUNL__h_PURCHASE_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_PurchaseUNL__h_PURCHASE_FILE + 0x6f) = 0;
        *(undefined1 *)(_PurchaseUNL__h_PURCHASE_FILE + 0xe) = 0;
        *(undefined1 *)((long)_PurchaseUNL__h_PURCHASE_FILE + 0x7c) = 0;
        *(undefined1 *)(_PurchaseUNL__h_PURCHASE_FILE + 0xf) = 1;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2b99;
        _cob_file_malloc(&_PurchaseUNL__h_PURCHASE_FILE_SEQ,0,0);
        *_PurchaseUNL__h_PURCHASE_FILE_SEQ = "Purchase-File-Seq";
        _PurchaseUNL__h_PURCHASE_FILE_SEQ[1] = &_PurchaseUNL__h_PURCHASE_FILE_SEQ_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2bd2;
        _memset(&_PurchaseUNL__h_PURCHASE_FILE_SEQ_status,0x30,2);
        _PurchaseUNL__h_PURCHASE_FILE_SEQ[2] = &_c_24;
        _PurchaseUNL__h_PURCHASE_FILE_SEQ[3] = &_PurchaseUNL__f_96;
        _PurchaseUNL__h_PURCHASE_FILE_SEQ[4] = 0;
        _PurchaseUNL__h_PURCHASE_FILE_SEQ[10] = 300;
        _PurchaseUNL__h_PURCHASE_FILE_SEQ[0xb] = 300;
        _PurchaseUNL__h_PURCHASE_FILE_SEQ[6] = 0;
        *(undefined1 *)((long)_PurchaseUNL__h_PURCHASE_FILE_SEQ + 0x6c) = 0;
        *(undefined1 *)((long)_PurchaseUNL__h_PURCHASE_FILE_SEQ + 0x6d) = 1;
        *(undefined1 *)((long)_PurchaseUNL__h_PURCHASE_FILE_SEQ + 0x6e) = 0;
        *(undefined1 *)((long)_PurchaseUNL__h_PURCHASE_FILE_SEQ + 0x6f) = 0;
        *(undefined1 *)(_PurchaseUNL__h_PURCHASE_FILE_SEQ + 0xe) = 0;
        *(undefined1 *)((long)_PurchaseUNL__h_PURCHASE_FILE_SEQ + 0x7c) = 0;
        *(undefined1 *)(_PurchaseUNL__h_PURCHASE_FILE_SEQ + 0xf) = 1;
        _PurchaseUNL__initialized = 1;
      }
      *(int *)(_PurchaseUNL__module + 0x60) = *(int *)(_PurchaseUNL__module + 0x60) + 1;
      local_ff0 = 0xb;
      local_ff8 = 0x864;
      local_1050 = &local_ff8;
      do {
        puVar4 = local_1050 + 2;
        *(undefined4 *)(local_1050 + 3) = 7;
        *puVar4 = &LAB_0000124b;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x10f8;
        _cob_get_environment(&_c_7,&_PurchaseUNL__f_101);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x110b;
        _cob_get_environment(&_c_8,&_PurchaseUNL__f_100);
        if ((_PurchaseUNL__b_101 == ' ') || (_PurchaseUNL__b_100 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x114e;
          _cob_display_field(&_PurchaseUNL__f_246,&LAB_000013fc_4,"p",&_c_9);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1176;
          _cob_display_field(&_PurchaseUNL__f_245,0x1000,"pf",&_c_10,&_c_11);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x1196;
          _cob_accept_field(&_PurchaseUNL__f_109,0,"p",&_c_12);
          if (*(long *)PTR____stack_chk_guard_00004008 != local_10) goto LAB_00002dca;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x11c4;
          _cob_stop_run(_PurchaseUNL__b_2);
        }
        if ((_PurchaseUNL__b_101 == '\\') || (_PurchaseUNL__b_101 == '/')) {
          _PurchaseUNL__b_99 = _PurchaseUNL__b_101;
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
// Function: _PurchaseUNL_module_init
// Address:  00002dd0
// ========================================

void _PurchaseUNL_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "PurchaseUNL";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:26";
  *(char **)(param_1 + 0x20) = "purchUNL.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1dab6;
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
