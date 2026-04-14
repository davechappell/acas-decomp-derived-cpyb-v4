// Ghidra decompiled output for: common_delfolioLD.dylib
// Decompiled at: Mon Apr 06 12:42:21 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("delfolioLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _DelFolioLD
// Address:  00000710
// ========================================

void _DelFolioLD(void)

{
  _DelFolioLD_(0);
  return;
}


// ========================================
// Function: _DelFolioLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _DelFolioLD_(int param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *local_1070;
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
  if (local_103c < 0) {
    if (local_103c == -10) {
      local_1038 = 0;
    }
    else {
      if (local_103c != -0x14) {
        if (_DelFolioLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004d22;
        }
        if ((_DelFolioLD__module != 0) && (*(int *)(_DelFolioLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004d59;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4c87;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_DelFolioLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4cae;
          _cob_close(_DelFolioLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4cc1;
        _cob_file_free(&_DelFolioLD__h_SYSTEM_FILE,&_DelFolioLD__k_SYSTEM_FILE);
        __DelFolioLD__call_ACAS__Sysout = 0;
        __DelFolioLD__call_MySQL_commit = 0;
        __DelFolioLD__call_MySQL_rollback = 0;
        __DelFolioLD__call_acas023 = 0;
        __DelFolioLD__call_acas__get__params = 0;
        _DelFolioLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d0e;
        _cob_module_free(&_DelFolioLD__module);
        _DelFolioLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_DelFolioLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_DelFolioLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_0000383b;
      if (_DelFolioLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3868;
        _DelFolioLD_module_init(_DelFolioLD__module);
        *(undefined8 *)(_DelFolioLD__module + 0x38) = 0;
        *(undefined **)(_DelFolioLD__module + 0x40) = &_DelFolioLD__f_452;
        *(undefined8 *)(_DelFolioLD__module + 0x48) = 0;
        *(undefined8 *)(_DelFolioLD__module + 0x98) = 0;
        *(undefined8 *)(_DelFolioLD__module + 0xa0) = 0;
        *(undefined8 *)(_DelFolioLD__module + 0xa8) = 0;
        *(undefined8 *)(_DelFolioLD__module + 0xb0) = 0;
        *(undefined8 *)(_DelFolioLD__module + 0xc0) = 0;
        *(undefined8 *)(_DelFolioLD__module + 0xb8) = 0;
        *(undefined8 *)(_DelFolioLD__module + 200) = 0;
        *(undefined8 *)(_DelFolioLD__module + 0xd0) = 0;
        *(undefined8 *)(_DelFolioLD__module + 0xd8) = 0;
        *(undefined8 *)(_DelFolioLD__module + 0xe0) = 0;
        *(undefined8 *)(_DelFolioLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x396a;
        _cob_set_cancel(_DelFolioLD__module);
        _DelFolioLD__b_2 = 0;
        _DelFolioLD__b_276 = s_DelFolioLD__3_02_16__00005337[0];
        _DelFolioLD__b_276_1._0_1_ = s_DelFolioLD__3_02_16__00005337[1];
        _DelFolioLD__b_276_1._1_1_ = s_DelFolioLD__3_02_16__00005337[2];
        _DelFolioLD__b_276_1._2_1_ = s_DelFolioLD__3_02_16__00005337[3];
        _DelFolioLD__b_276_1._3_1_ = s_DelFolioLD__3_02_16__00005337[4];
        _DelFolioLD__b_276_1._4_1_ = s_DelFolioLD__3_02_16__00005337[5];
        _DelFolioLD__b_276_1._5_1_ = s_DelFolioLD__3_02_16__00005337[6];
        _DelFolioLD__b_276_1._6_1_ = s_DelFolioLD__3_02_16__00005337[7];
        DAT_00007af8 = s_DelFolioLD__3_02_16__00005337[8];
        DAT_00007af8_1._0_1_ = s_DelFolioLD__3_02_16__00005337[9];
        DAT_00007af8_1._1_1_ = s_DelFolioLD__3_02_16__00005337[10];
        DAT_00007af8_1._2_1_ = s_DelFolioLD__3_02_16__00005337[0xb];
        DAT_00007af8_1._3_1_ = s_DelFolioLD__3_02_16__00005337[0xc];
        DAT_00007af8_1._4_1_ = s_DelFolioLD__3_02_16__00005337[0xd];
        DAT_00007af8_1._5_1_ = s_DelFolioLD__3_02_16__00005337[0xe];
        DAT_00007af8_1._6_1_ = s_DelFolioLD__3_02_16__00005337[0xf];
        DAT_00007b00 = s_DelFolioLD__3_02_16__00005337[0x10];
        DAT_00007b00_1._0_1_ = s_DelFolioLD__3_02_16__00005337[0x11];
        DAT_00007b00_1._1_1_ = s_DelFolioLD__3_02_16__00005337[0x12];
        DAT_00007b00_1._2_1_ = s_DelFolioLD__3_02_16__00005337[0x13];
        DAT_00007b04 = s_DelFolioLD__3_02_16__00005337[0x14];
        DAT_00007b04_1 = s_DelFolioLD__3_02_16__00005337[0x15];
        DAT_00007b06 = s_DelFolioLD__3_02_16__00005337[0x16];
        _DelFolioLD__b_277 = 0;
        _DelFolioLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39da;
        _memset(&_DelFolioLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39f0;
        _memset(&_DelFolioLD__b_280,0x20,500);
        _DelFolioLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a0d;
        _memset(&_DelFolioLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a23;
        _memset(&_DelFolioLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a39;
        _memset(&_DelFolioLD__b_285,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a53;
        _memset(&DAT_00008576,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a6d;
        _memset(&DAT_0000857c,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a87;
        _memset(&DAT_00008582,0x30,6);
        DAT_00008588 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aa4;
        _memset(&_DelFolioLD__b_291,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aba;
        _memset(&_DelFolioLD__b_292,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ad0;
        _memset(&_DelFolioLD__b_293,0x20,0x144);
        _DelFolioLD__b_300 = 0x31;
        DAT_00008791 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3af8;
        _memset(&DAT_00008792,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b0e;
        _memset(&_DelFolioLD__b_306,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b25;
        _memset(&DAT_000087a8,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b3f;
        _memset(&DAT_000087ac,0x20,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b55;
        _memset(&_DelFolioLD__b_310,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b6c;
        _memset(&DAT_000087c3,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b86;
        _memset(&DAT_000087c7,0x30,2);
        DAT_000087c9 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ba7;
        _memset(&DAT_000087ca,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bc1;
        _memset(&DAT_000087d2,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bde;
        _memset(&DAT_000089df,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bfb;
        _memset(&DAT_00008bec,0x20,0x16);
        DAT_00008c02 = 0x20;
        DAT_00008c03 = 0x30;
        DAT_00008c04 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c2d;
        _memset(&DAT_00008c05,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c4a;
        _memset(&DAT_00008c08,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c67;
        _memset(&DAT_00008c0d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c84;
        _memset(&DAT_00008e0d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ca1;
        _memset(&DAT_00008e12,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cbe;
        _memset(&DAT_00008e52,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cdb;
        _memset(&DAT_00008f39,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cf8;
        _memset(&DAT_00008f3b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d15;
        _memset(&DAT_00008f42,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d32;
        _memset(&DAT_00008f4e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d4f;
        _memset(&DAT_00008f5a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d6c;
        _memset(&DAT_00008f66,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d89;
        _memset(&DAT_00008f86,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3da6;
        _memset(&DAT_00008fc6,0x20,5);
        DAT_00008fcb = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dca;
        _memset(&DAT_00008fcc,0x30,5);
        _DelFolioLD__b_381 = s_pretrans_tmp_0000534f[0];
        _DelFolioLD__b_381_1._0_1_ = s_pretrans_tmp_0000534f[1];
        _DelFolioLD__b_381_1._1_1_ = s_pretrans_tmp_0000534f[2];
        _DelFolioLD__b_381_1._2_1_ = s_pretrans_tmp_0000534f[3];
        _DelFolioLD__b_381_1._3_1_ = s_pretrans_tmp_0000534f[4];
        _DelFolioLD__b_381_1._4_1_ = s_pretrans_tmp_0000534f[5];
        _DelFolioLD__b_381_1._5_1_ = s_pretrans_tmp_0000534f[6];
        _DelFolioLD__b_381_1._6_1_ = s_pretrans_tmp_0000534f[7];
        DAT_00008fe8 = s_pretrans_tmp_0000534f[8];
        DAT_00008fe8_1._0_1_ = s_pretrans_tmp_0000534f[9];
        DAT_00008fe8_1._1_1_ = s_pretrans_tmp_0000534f[10];
        DAT_00008fe8_1._2_1_ = s_pretrans_tmp_0000534f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dfe;
        _memset(&DAT_00008fec,0x20,0x208);
        DAT_000091f4 = s_postrans_tmp_0000535c[0];
        DAT_000091f4_1._0_1_ = s_postrans_tmp_0000535c[1];
        DAT_000091f4_1._1_1_ = s_postrans_tmp_0000535c[2];
        DAT_000091f4_1._2_1_ = s_postrans_tmp_0000535c[3];
        DAT_000091f4_1._3_1_ = s_postrans_tmp_0000535c[4];
        DAT_000091f4_1._4_1_ = s_postrans_tmp_0000535c[5];
        DAT_000091f4_1._5_1_ = s_postrans_tmp_0000535c[6];
        DAT_000091f4_1._6_1_ = s_postrans_tmp_0000535c[7];
        DAT_000091fc = s_postrans_tmp_0000535c[8];
        DAT_000091fc_1._0_1_ = s_postrans_tmp_0000535c[9];
        DAT_000091fc_1._1_1_ = s_postrans_tmp_0000535c[10];
        DAT_000091fc_1._2_1_ = s_postrans_tmp_0000535c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e39;
        _memset(&DAT_00009200,0x20,0x208);
        DAT_00009408 = s_system_dat_00005369[0];
        DAT_00009408_1._0_1_ = s_system_dat_00005369[1];
        DAT_00009408_1._1_1_ = s_system_dat_00005369[2];
        DAT_00009408_1._2_1_ = s_system_dat_00005369[3];
        DAT_00009408_1._3_1_ = s_system_dat_00005369[4];
        DAT_00009408_1._4_1_ = s_system_dat_00005369[5];
        DAT_00009408_1._5_1_ = s_system_dat_00005369[6];
        DAT_00009408_1._6_1_ = s_system_dat_00005369[7];
        DAT_00009410 = s_system_dat_00005369[8];
        DAT_00009410_1 = s_system_dat_00005369[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e76;
        _memset(&DAT_00009412,0x20,0x20a);
        DAT_0000961c = s_archive_dat_00005374[0];
        DAT_0000961c_1._0_1_ = s_archive_dat_00005374[1];
        DAT_0000961c_1._1_1_ = s_archive_dat_00005374[2];
        DAT_0000961c_1._2_1_ = s_archive_dat_00005374[3];
        DAT_0000961c_1._3_1_ = s_archive_dat_00005374[4];
        DAT_0000961c_1._4_1_ = s_archive_dat_00005374[5];
        DAT_0000961c_1._5_1_ = s_archive_dat_00005374[6];
        DAT_0000961c_1._6_1_ = s_archive_dat_00005374[7];
        DAT_00009624 = s_archive_dat_00005374[8];
        DAT_00009624_1 = s_archive_dat_00005374[9];
        DAT_00009626 = s_archive_dat_00005374[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ebf;
        _memset(&DAT_00009627,0x20,0x209);
        DAT_00009830 = s_final_dat_00005380[0];
        DAT_00009830_1._0_1_ = s_final_dat_00005380[1];
        DAT_00009830_1._1_1_ = s_final_dat_00005380[2];
        DAT_00009830_1._2_1_ = s_final_dat_00005380[3];
        DAT_00009830_1._3_1_ = s_final_dat_00005380[4];
        DAT_00009830_1._4_1_ = s_final_dat_00005380[5];
        DAT_00009830_1._5_1_ = s_final_dat_00005380[6];
        DAT_00009830_1._6_1_ = s_final_dat_00005380[7];
        DAT_00009838 = s_final_dat_00005380[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3efa;
        _memset(&DAT_00009839,0x20,0x20b);
        DAT_00009a44 = s_slautogen_dat_0000538a[0];
        DAT_00009a44_1._0_1_ = s_slautogen_dat_0000538a[1];
        DAT_00009a44_1._1_1_ = s_slautogen_dat_0000538a[2];
        DAT_00009a44_1._2_1_ = s_slautogen_dat_0000538a[3];
        DAT_00009a44_1._3_1_ = s_slautogen_dat_0000538a[4];
        DAT_00009a44_1._4_1_ = s_slautogen_dat_0000538a[5];
        DAT_00009a44_1._5_1_ = s_slautogen_dat_0000538a[6];
        DAT_00009a44_1._6_1_ = s_slautogen_dat_0000538a[7];
        DAT_00009a4c = s_slautogen_dat_0000538a[8];
        DAT_00009a4c_1._0_1_ = s_slautogen_dat_0000538a[9];
        DAT_00009a4c_1._1_1_ = s_slautogen_dat_0000538a[10];
        DAT_00009a4c_1._2_1_ = s_slautogen_dat_0000538a[0xb];
        DAT_00009a50 = s_slautogen_dat_0000538a[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f41;
        _memset(&DAT_00009a51,0x20,0x207);
        DAT_00009c58 = s_ledger_dat_00005398[0];
        DAT_00009c58_1._0_1_ = s_ledger_dat_00005398[1];
        DAT_00009c58_1._1_1_ = s_ledger_dat_00005398[2];
        DAT_00009c58_1._2_1_ = s_ledger_dat_00005398[3];
        DAT_00009c58_1._3_1_ = s_ledger_dat_00005398[4];
        DAT_00009c58_1._4_1_ = s_ledger_dat_00005398[5];
        DAT_00009c58_1._5_1_ = s_ledger_dat_00005398[6];
        DAT_00009c58_1._6_1_ = s_ledger_dat_00005398[7];
        DAT_00009c60 = s_ledger_dat_00005398[8];
        DAT_00009c60_1 = s_ledger_dat_00005398[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f7e;
        _memset(&DAT_00009c62,0x20,0x20a);
        DAT_00009e6c = s_posting_dat_000053a3[0];
        DAT_00009e6c_1._0_1_ = s_posting_dat_000053a3[1];
        DAT_00009e6c_1._1_1_ = s_posting_dat_000053a3[2];
        DAT_00009e6c_1._2_1_ = s_posting_dat_000053a3[3];
        DAT_00009e6c_1._3_1_ = s_posting_dat_000053a3[4];
        DAT_00009e6c_1._4_1_ = s_posting_dat_000053a3[5];
        DAT_00009e6c_1._5_1_ = s_posting_dat_000053a3[6];
        DAT_00009e6c_1._6_1_ = s_posting_dat_000053a3[7];
        DAT_00009e74 = s_posting_dat_000053a3[8];
        DAT_00009e74_1 = s_posting_dat_000053a3[9];
        DAT_00009e76 = s_posting_dat_000053a3[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fc7;
        _memset(&DAT_00009e77,0x20,0x209);
        DAT_0000a080 = s_batch_dat_000053af[0];
        DAT_0000a080_1._0_1_ = s_batch_dat_000053af[1];
        DAT_0000a080_1._1_1_ = s_batch_dat_000053af[2];
        DAT_0000a080_1._2_1_ = s_batch_dat_000053af[3];
        DAT_0000a080_1._3_1_ = s_batch_dat_000053af[4];
        DAT_0000a080_1._4_1_ = s_batch_dat_000053af[5];
        DAT_0000a080_1._5_1_ = s_batch_dat_000053af[6];
        DAT_0000a080_1._6_1_ = s_batch_dat_000053af[7];
        DAT_0000a088 = s_batch_dat_000053af[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4002;
        _memset(&DAT_0000a089,0x20,0x20b);
        DAT_0000a294 = s_postings2irs_dat_000053b9[0];
        DAT_0000a294_1._0_1_ = s_postings2irs_dat_000053b9[1];
        DAT_0000a294_1._1_1_ = s_postings2irs_dat_000053b9[2];
        DAT_0000a294_1._2_1_ = s_postings2irs_dat_000053b9[3];
        DAT_0000a294_1._3_1_ = s_postings2irs_dat_000053b9[4];
        DAT_0000a294_1._4_1_ = s_postings2irs_dat_000053b9[5];
        DAT_0000a294_1._5_1_ = s_postings2irs_dat_000053b9[6];
        DAT_0000a294_1._6_1_ = s_postings2irs_dat_000053b9[7];
        DAT_0000a29c = s_postings2irs_dat_000053b9[8];
        DAT_0000a29c_1._0_1_ = s_postings2irs_dat_000053b9[9];
        DAT_0000a29c_1._1_1_ = s_postings2irs_dat_000053b9[10];
        DAT_0000a29c_1._2_1_ = s_postings2irs_dat_000053b9[0xb];
        DAT_0000a29c_1._3_1_ = s_postings2irs_dat_000053b9[0xc];
        DAT_0000a29c_1._4_1_ = s_postings2irs_dat_000053b9[0xd];
        DAT_0000a29c_1._5_1_ = s_postings2irs_dat_000053b9[0xe];
        DAT_0000a29c_1._6_1_ = s_postings2irs_dat_000053b9[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x403f;
        _memset(&DAT_0000a2a4,0x20,0x204);
        DAT_0000a4a8 = s_tmp_stock_dat_000053ca[0];
        DAT_0000a4a8_1._0_1_ = s_tmp_stock_dat_000053ca[1];
        DAT_0000a4a8_1._1_1_ = s_tmp_stock_dat_000053ca[2];
        DAT_0000a4a8_1._2_1_ = s_tmp_stock_dat_000053ca[3];
        DAT_0000a4a8_1._3_1_ = s_tmp_stock_dat_000053ca[4];
        DAT_0000a4a8_1._4_1_ = s_tmp_stock_dat_000053ca[5];
        DAT_0000a4a8_1._5_1_ = s_tmp_stock_dat_000053ca[6];
        DAT_0000a4a8_1._6_1_ = s_tmp_stock_dat_000053ca[7];
        DAT_0000a4b0 = s_tmp_stock_dat_000053ca[8];
        DAT_0000a4b0_1._0_1_ = s_tmp_stock_dat_000053ca[9];
        DAT_0000a4b0_1._1_1_ = s_tmp_stock_dat_000053ca[10];
        DAT_0000a4b0_1._2_1_ = s_tmp_stock_dat_000053ca[0xb];
        DAT_0000a4b4 = s_tmp_stock_dat_000053ca[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4086;
        _memset(&DAT_0000a4b5,0x20,0x207);
        DAT_0000a6bc = s_staudit_dat_000053d8[0];
        DAT_0000a6bc_1._0_1_ = s_staudit_dat_000053d8[1];
        DAT_0000a6bc_1._1_1_ = s_staudit_dat_000053d8[2];
        DAT_0000a6bc_1._2_1_ = s_staudit_dat_000053d8[3];
        DAT_0000a6bc_1._3_1_ = s_staudit_dat_000053d8[4];
        DAT_0000a6bc_1._4_1_ = s_staudit_dat_000053d8[5];
        DAT_0000a6bc_1._5_1_ = s_staudit_dat_000053d8[6];
        DAT_0000a6bc_1._6_1_ = s_staudit_dat_000053d8[7];
        DAT_0000a6c4 = s_staudit_dat_000053d8[8];
        DAT_0000a6c4_1 = s_staudit_dat_000053d8[9];
        DAT_0000a6c6 = s_staudit_dat_000053d8[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40cf;
        _memset(&DAT_0000a6c7,0x20,0x209);
        DAT_0000a8d0 = s_stockctl_dat_000053e4[0];
        DAT_0000a8d0_1._0_1_ = s_stockctl_dat_000053e4[1];
        DAT_0000a8d0_1._1_1_ = s_stockctl_dat_000053e4[2];
        DAT_0000a8d0_1._2_1_ = s_stockctl_dat_000053e4[3];
        DAT_0000a8d0_1._3_1_ = s_stockctl_dat_000053e4[4];
        DAT_0000a8d0_1._4_1_ = s_stockctl_dat_000053e4[5];
        DAT_0000a8d0_1._5_1_ = s_stockctl_dat_000053e4[6];
        DAT_0000a8d0_1._6_1_ = s_stockctl_dat_000053e4[7];
        DAT_0000a8d8 = s_stockctl_dat_000053e4[8];
        DAT_0000a8d8_1._0_1_ = s_stockctl_dat_000053e4[9];
        DAT_0000a8d8_1._1_1_ = s_stockctl_dat_000053e4[10];
        DAT_0000a8d8_1._2_1_ = s_stockctl_dat_000053e4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x410a;
        _memset(&DAT_0000a8dc,0x20,0x208);
        DAT_0000aae4 = s_salesled_dat_000053f1[0];
        DAT_0000aae4_1._0_1_ = s_salesled_dat_000053f1[1];
        DAT_0000aae4_1._1_1_ = s_salesled_dat_000053f1[2];
        DAT_0000aae4_1._2_1_ = s_salesled_dat_000053f1[3];
        DAT_0000aae4_1._3_1_ = s_salesled_dat_000053f1[4];
        DAT_0000aae4_1._4_1_ = s_salesled_dat_000053f1[5];
        DAT_0000aae4_1._5_1_ = s_salesled_dat_000053f1[6];
        DAT_0000aae4_1._6_1_ = s_salesled_dat_000053f1[7];
        DAT_0000aaec = s_salesled_dat_000053f1[8];
        DAT_0000aaec_1._0_1_ = s_salesled_dat_000053f1[9];
        DAT_0000aaec_1._1_1_ = s_salesled_dat_000053f1[10];
        DAT_0000aaec_1._2_1_ = s_salesled_dat_000053f1[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4145;
        _memset(&DAT_0000aaf0,0x20,0x208);
        DAT_0000acf8 = s_value_dat_000053fe[0];
        DAT_0000acf8_1._0_1_ = s_value_dat_000053fe[1];
        DAT_0000acf8_1._1_1_ = s_value_dat_000053fe[2];
        DAT_0000acf8_1._2_1_ = s_value_dat_000053fe[3];
        DAT_0000acf8_1._3_1_ = s_value_dat_000053fe[4];
        DAT_0000acf8_1._4_1_ = s_value_dat_000053fe[5];
        DAT_0000acf8_1._5_1_ = s_value_dat_000053fe[6];
        DAT_0000acf8_1._6_1_ = s_value_dat_000053fe[7];
        DAT_0000ad00 = s_value_dat_000053fe[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4180;
        _memset(&DAT_0000ad01,0x20,0x20b);
        DAT_0000af0c = s_delivery_dat_00005408[0];
        DAT_0000af0c_1._0_1_ = s_delivery_dat_00005408[1];
        DAT_0000af0c_1._1_1_ = s_delivery_dat_00005408[2];
        DAT_0000af0c_1._2_1_ = s_delivery_dat_00005408[3];
        DAT_0000af0c_1._3_1_ = s_delivery_dat_00005408[4];
        DAT_0000af0c_1._4_1_ = s_delivery_dat_00005408[5];
        DAT_0000af0c_1._5_1_ = s_delivery_dat_00005408[6];
        DAT_0000af0c_1._6_1_ = s_delivery_dat_00005408[7];
        DAT_0000af14 = s_delivery_dat_00005408[8];
        DAT_0000af14_1._0_1_ = s_delivery_dat_00005408[9];
        DAT_0000af14_1._1_1_ = s_delivery_dat_00005408[10];
        DAT_0000af14_1._2_1_ = s_delivery_dat_00005408[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41bb;
        _memset(&DAT_0000af18,0x20,0x208);
        DAT_0000b120 = s_analysis_dat_00005415[0];
        DAT_0000b120_1._0_1_ = s_analysis_dat_00005415[1];
        DAT_0000b120_1._1_1_ = s_analysis_dat_00005415[2];
        DAT_0000b120_1._2_1_ = s_analysis_dat_00005415[3];
        DAT_0000b120_1._3_1_ = s_analysis_dat_00005415[4];
        DAT_0000b120_1._4_1_ = s_analysis_dat_00005415[5];
        DAT_0000b120_1._5_1_ = s_analysis_dat_00005415[6];
        DAT_0000b120_1._6_1_ = s_analysis_dat_00005415[7];
        DAT_0000b128 = s_analysis_dat_00005415[8];
        DAT_0000b128_1._0_1_ = s_analysis_dat_00005415[9];
        DAT_0000b128_1._1_1_ = s_analysis_dat_00005415[10];
        DAT_0000b128_1._2_1_ = s_analysis_dat_00005415[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41f6;
        _memset(&DAT_0000b12c,0x20,0x208);
        DAT_0000b334 = s_invoice_dat_00005422[0];
        DAT_0000b334_1._0_1_ = s_invoice_dat_00005422[1];
        DAT_0000b334_1._1_1_ = s_invoice_dat_00005422[2];
        DAT_0000b334_1._2_1_ = s_invoice_dat_00005422[3];
        DAT_0000b334_1._3_1_ = s_invoice_dat_00005422[4];
        DAT_0000b334_1._4_1_ = s_invoice_dat_00005422[5];
        DAT_0000b334_1._5_1_ = s_invoice_dat_00005422[6];
        DAT_0000b334_1._6_1_ = s_invoice_dat_00005422[7];
        DAT_0000b33c = s_invoice_dat_00005422[8];
        DAT_0000b33c_1 = s_invoice_dat_00005422[9];
        DAT_0000b33e = s_invoice_dat_00005422[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x423f;
        _memset(&DAT_0000b33f,0x20,0x209);
        DAT_0000b548 = s_delinvno_dat_0000542e[0];
        DAT_0000b548_1._0_1_ = s_delinvno_dat_0000542e[1];
        DAT_0000b548_1._1_1_ = s_delinvno_dat_0000542e[2];
        DAT_0000b548_1._2_1_ = s_delinvno_dat_0000542e[3];
        DAT_0000b548_1._3_1_ = s_delinvno_dat_0000542e[4];
        DAT_0000b548_1._4_1_ = s_delinvno_dat_0000542e[5];
        DAT_0000b548_1._5_1_ = s_delinvno_dat_0000542e[6];
        DAT_0000b548_1._6_1_ = s_delinvno_dat_0000542e[7];
        DAT_0000b550 = s_delinvno_dat_0000542e[8];
        DAT_0000b550_1._0_1_ = s_delinvno_dat_0000542e[9];
        DAT_0000b550_1._1_1_ = s_delinvno_dat_0000542e[10];
        DAT_0000b550_1._2_1_ = s_delinvno_dat_0000542e[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x427a;
        _memset(&DAT_0000b554,0x20,0x208);
        DAT_0000b75c = s_openitm2_dat_0000543b[0];
        DAT_0000b75c_1._0_1_ = s_openitm2_dat_0000543b[1];
        DAT_0000b75c_1._1_1_ = s_openitm2_dat_0000543b[2];
        DAT_0000b75c_1._2_1_ = s_openitm2_dat_0000543b[3];
        DAT_0000b75c_1._3_1_ = s_openitm2_dat_0000543b[4];
        DAT_0000b75c_1._4_1_ = s_openitm2_dat_0000543b[5];
        DAT_0000b75c_1._5_1_ = s_openitm2_dat_0000543b[6];
        DAT_0000b75c_1._6_1_ = s_openitm2_dat_0000543b[7];
        DAT_0000b764 = s_openitm2_dat_0000543b[8];
        DAT_0000b764_1._0_1_ = s_openitm2_dat_0000543b[9];
        DAT_0000b764_1._1_1_ = s_openitm2_dat_0000543b[10];
        DAT_0000b764_1._2_1_ = s_openitm2_dat_0000543b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42b5;
        _memset(&DAT_0000b768,0x20,0x208);
        DAT_0000b970 = s_openitm3_dat_00005448[0];
        DAT_0000b970_1._0_1_ = s_openitm3_dat_00005448[1];
        DAT_0000b970_1._1_1_ = s_openitm3_dat_00005448[2];
        DAT_0000b970_1._2_1_ = s_openitm3_dat_00005448[3];
        DAT_0000b970_1._3_1_ = s_openitm3_dat_00005448[4];
        DAT_0000b970_1._4_1_ = s_openitm3_dat_00005448[5];
        DAT_0000b970_1._5_1_ = s_openitm3_dat_00005448[6];
        DAT_0000b970_1._6_1_ = s_openitm3_dat_00005448[7];
        DAT_0000b978 = s_openitm3_dat_00005448[8];
        DAT_0000b978_1._0_1_ = s_openitm3_dat_00005448[9];
        DAT_0000b978_1._1_1_ = s_openitm3_dat_00005448[10];
        DAT_0000b978_1._2_1_ = s_openitm3_dat_00005448[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42f0;
        _memset(&DAT_0000b97c,0x20,0x208);
        DAT_0000bb84 = s_oisort_wrk_00005455[0];
        DAT_0000bb84_1._0_1_ = s_oisort_wrk_00005455[1];
        DAT_0000bb84_1._1_1_ = s_oisort_wrk_00005455[2];
        DAT_0000bb84_1._2_1_ = s_oisort_wrk_00005455[3];
        DAT_0000bb84_1._3_1_ = s_oisort_wrk_00005455[4];
        DAT_0000bb84_1._4_1_ = s_oisort_wrk_00005455[5];
        DAT_0000bb84_1._5_1_ = s_oisort_wrk_00005455[6];
        DAT_0000bb84_1._6_1_ = s_oisort_wrk_00005455[7];
        DAT_0000bb8c = s_oisort_wrk_00005455[8];
        DAT_0000bb8c_1 = s_oisort_wrk_00005455[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x432d;
        _memset(&DAT_0000bb8e,0x20,0x20a);
        DAT_0000bd98 = s_work_tmp_00005460[0];
        DAT_0000bd98_1._0_1_ = s_work_tmp_00005460[1];
        DAT_0000bd98_1._1_1_ = s_work_tmp_00005460[2];
        DAT_0000bd98_1._2_1_ = s_work_tmp_00005460[3];
        DAT_0000bd98_1._3_1_ = s_work_tmp_00005460[4];
        DAT_0000bd98_1._4_1_ = s_work_tmp_00005460[5];
        DAT_0000bd98_1._5_1_ = s_work_tmp_00005460[6];
        DAT_0000bd98_1._6_1_ = s_work_tmp_00005460[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x435c;
        _memset(&DAT_0000bda0,0x20,0x20c);
        DAT_0000bfac = s_purchled_dat_00005469[0];
        DAT_0000bfac_1._0_1_ = s_purchled_dat_00005469[1];
        DAT_0000bfac_1._1_1_ = s_purchled_dat_00005469[2];
        DAT_0000bfac_1._2_1_ = s_purchled_dat_00005469[3];
        DAT_0000bfac_1._3_1_ = s_purchled_dat_00005469[4];
        DAT_0000bfac_1._4_1_ = s_purchled_dat_00005469[5];
        DAT_0000bfac_1._5_1_ = s_purchled_dat_00005469[6];
        DAT_0000bfac_1._6_1_ = s_purchled_dat_00005469[7];
        DAT_0000bfb4 = s_purchled_dat_00005469[8];
        DAT_0000bfb4_1._0_1_ = s_purchled_dat_00005469[9];
        DAT_0000bfb4_1._1_1_ = s_purchled_dat_00005469[10];
        DAT_0000bfb4_1._2_1_ = s_purchled_dat_00005469[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4397;
        _memset(&DAT_0000bfb8,0x20,0x208);
        DAT_0000c1c0 = s_delfolio_dat_00005476[0];
        DAT_0000c1c0_1._0_1_ = s_delfolio_dat_00005476[1];
        DAT_0000c1c0_1._1_1_ = s_delfolio_dat_00005476[2];
        DAT_0000c1c0_1._2_1_ = s_delfolio_dat_00005476[3];
        DAT_0000c1c0_1._3_1_ = s_delfolio_dat_00005476[4];
        DAT_0000c1c0_1._4_1_ = s_delfolio_dat_00005476[5];
        DAT_0000c1c0_1._5_1_ = s_delfolio_dat_00005476[6];
        DAT_0000c1c0_1._6_1_ = s_delfolio_dat_00005476[7];
        DAT_0000c1c8 = s_delfolio_dat_00005476[8];
        DAT_0000c1c8_1._0_1_ = s_delfolio_dat_00005476[9];
        DAT_0000c1c8_1._1_1_ = s_delfolio_dat_00005476[10];
        DAT_0000c1c8_1._2_1_ = s_delfolio_dat_00005476[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43d2;
        _memset(&DAT_0000c1cc,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43ef;
        _memset(&DAT_0000c3d4,0x20,0x214);
        DAT_0000c5e8 = s_pinvoice_dat_00005483[0];
        DAT_0000c5e8_1._0_1_ = s_pinvoice_dat_00005483[1];
        DAT_0000c5e8_1._1_1_ = s_pinvoice_dat_00005483[2];
        DAT_0000c5e8_1._2_1_ = s_pinvoice_dat_00005483[3];
        DAT_0000c5e8_1._3_1_ = s_pinvoice_dat_00005483[4];
        DAT_0000c5e8_1._4_1_ = s_pinvoice_dat_00005483[5];
        DAT_0000c5e8_1._5_1_ = s_pinvoice_dat_00005483[6];
        DAT_0000c5e8_1._6_1_ = s_pinvoice_dat_00005483[7];
        DAT_0000c5f0 = s_pinvoice_dat_00005483[8];
        DAT_0000c5f0_1._0_1_ = s_pinvoice_dat_00005483[9];
        DAT_0000c5f0_1._1_1_ = s_pinvoice_dat_00005483[10];
        DAT_0000c5f0_1._2_1_ = s_pinvoice_dat_00005483[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x442a;
        _memset(&DAT_0000c5f4,0x20,0x208);
        DAT_0000c7fc = s_poisort_wrk_00005490[0];
        DAT_0000c7fc_1._0_1_ = s_poisort_wrk_00005490[1];
        DAT_0000c7fc_1._1_1_ = s_poisort_wrk_00005490[2];
        DAT_0000c7fc_1._2_1_ = s_poisort_wrk_00005490[3];
        DAT_0000c7fc_1._3_1_ = s_poisort_wrk_00005490[4];
        DAT_0000c7fc_1._4_1_ = s_poisort_wrk_00005490[5];
        DAT_0000c7fc_1._5_1_ = s_poisort_wrk_00005490[6];
        DAT_0000c7fc_1._6_1_ = s_poisort_wrk_00005490[7];
        DAT_0000c804 = s_poisort_wrk_00005490[8];
        DAT_0000c804_1 = s_poisort_wrk_00005490[9];
        DAT_0000c806 = s_poisort_wrk_00005490[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4473;
        _memset(&DAT_0000c807,0x20,0x209);
        DAT_0000ca10 = s_openitm4_dat_0000549c[0];
        DAT_0000ca10_1._0_1_ = s_openitm4_dat_0000549c[1];
        DAT_0000ca10_1._1_1_ = s_openitm4_dat_0000549c[2];
        DAT_0000ca10_1._2_1_ = s_openitm4_dat_0000549c[3];
        DAT_0000ca10_1._3_1_ = s_openitm4_dat_0000549c[4];
        DAT_0000ca10_1._4_1_ = s_openitm4_dat_0000549c[5];
        DAT_0000ca10_1._5_1_ = s_openitm4_dat_0000549c[6];
        DAT_0000ca10_1._6_1_ = s_openitm4_dat_0000549c[7];
        DAT_0000ca18 = s_openitm4_dat_0000549c[8];
        DAT_0000ca18_1._0_1_ = s_openitm4_dat_0000549c[9];
        DAT_0000ca18_1._1_1_ = s_openitm4_dat_0000549c[10];
        DAT_0000ca18_1._2_1_ = s_openitm4_dat_0000549c[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44ae;
        _memset(&DAT_0000ca1c,0x20,0x208);
        DAT_0000cc24 = s_openitm5_dat_000054a9[0];
        DAT_0000cc24_1._0_1_ = s_openitm5_dat_000054a9[1];
        DAT_0000cc24_1._1_1_ = s_openitm5_dat_000054a9[2];
        DAT_0000cc24_1._2_1_ = s_openitm5_dat_000054a9[3];
        DAT_0000cc24_1._3_1_ = s_openitm5_dat_000054a9[4];
        DAT_0000cc24_1._4_1_ = s_openitm5_dat_000054a9[5];
        DAT_0000cc24_1._5_1_ = s_openitm5_dat_000054a9[6];
        DAT_0000cc24_1._6_1_ = s_openitm5_dat_000054a9[7];
        DAT_0000cc2c = s_openitm5_dat_000054a9[8];
        DAT_0000cc2c_1._0_1_ = s_openitm5_dat_000054a9[9];
        DAT_0000cc2c_1._1_1_ = s_openitm5_dat_000054a9[10];
        DAT_0000cc2c_1._2_1_ = s_openitm5_dat_000054a9[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44e9;
        _memset(&DAT_0000cc30,0x20,0x208);
        DAT_0000ce38 = s_plautogen_dat_000054b6[0];
        DAT_0000ce38_1._0_1_ = s_plautogen_dat_000054b6[1];
        DAT_0000ce38_1._1_1_ = s_plautogen_dat_000054b6[2];
        DAT_0000ce38_1._2_1_ = s_plautogen_dat_000054b6[3];
        DAT_0000ce38_1._3_1_ = s_plautogen_dat_000054b6[4];
        DAT_0000ce38_1._4_1_ = s_plautogen_dat_000054b6[5];
        DAT_0000ce38_1._5_1_ = s_plautogen_dat_000054b6[6];
        DAT_0000ce38_1._6_1_ = s_plautogen_dat_000054b6[7];
        DAT_0000ce40 = s_plautogen_dat_000054b6[8];
        DAT_0000ce40_1._0_1_ = s_plautogen_dat_000054b6[9];
        DAT_0000ce40_1._1_1_ = s_plautogen_dat_000054b6[10];
        DAT_0000ce40_1._2_1_ = s_plautogen_dat_000054b6[0xb];
        DAT_0000ce44 = s_plautogen_dat_000054b6[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4530;
        _memset(&DAT_0000ce45,0x20,0x207);
        DAT_0000d04c = s_bostkitm_dat_000054c4[0];
        DAT_0000d04c_1._0_1_ = s_bostkitm_dat_000054c4[1];
        DAT_0000d04c_1._1_1_ = s_bostkitm_dat_000054c4[2];
        DAT_0000d04c_1._2_1_ = s_bostkitm_dat_000054c4[3];
        DAT_0000d04c_1._3_1_ = s_bostkitm_dat_000054c4[4];
        DAT_0000d04c_1._4_1_ = s_bostkitm_dat_000054c4[5];
        DAT_0000d04c_1._5_1_ = s_bostkitm_dat_000054c4[6];
        DAT_0000d04c_1._6_1_ = s_bostkitm_dat_000054c4[7];
        DAT_0000d054 = s_bostkitm_dat_000054c4[8];
        DAT_0000d054_1._0_1_ = s_bostkitm_dat_000054c4[9];
        DAT_0000d054_1._1_1_ = s_bostkitm_dat_000054c4[10];
        DAT_0000d054_1._2_1_ = s_bostkitm_dat_000054c4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x456b;
        _memset(&DAT_0000d058,0x20,0x208);
        DAT_0000d260 = s_pay_dat_000054d1[0];
        DAT_0000d260_1._0_1_ = s_pay_dat_000054d1[1];
        DAT_0000d260_1._1_1_ = s_pay_dat_000054d1[2];
        DAT_0000d260_1._2_1_ = s_pay_dat_000054d1[3];
        DAT_0000d264 = s_pay_dat_000054d1[4];
        DAT_0000d264_1 = s_pay_dat_000054d1[5];
        DAT_0000d266 = s_pay_dat_000054d1[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45b2;
        _memset(&DAT_0000d267,0x20,0x20d);
        DAT_0000d474 = s_cheque_dat_000054d9[0];
        DAT_0000d474_1._0_1_ = s_cheque_dat_000054d9[1];
        DAT_0000d474_1._1_1_ = s_cheque_dat_000054d9[2];
        DAT_0000d474_1._2_1_ = s_cheque_dat_000054d9[3];
        DAT_0000d474_1._3_1_ = s_cheque_dat_000054d9[4];
        DAT_0000d474_1._4_1_ = s_cheque_dat_000054d9[5];
        DAT_0000d474_1._5_1_ = s_cheque_dat_000054d9[6];
        DAT_0000d474_1._6_1_ = s_cheque_dat_000054d9[7];
        DAT_0000d47c = s_cheque_dat_000054d9[8];
        DAT_0000d47c_1 = s_cheque_dat_000054d9[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45ef;
        _memset(&DAT_0000d47e,0x20,0x20a);
        DAT_0000d688 = s_irsacnts_dat_000054e4[0];
        DAT_0000d688_1._0_1_ = s_irsacnts_dat_000054e4[1];
        DAT_0000d688_1._1_1_ = s_irsacnts_dat_000054e4[2];
        DAT_0000d688_1._2_1_ = s_irsacnts_dat_000054e4[3];
        DAT_0000d688_1._3_1_ = s_irsacnts_dat_000054e4[4];
        DAT_0000d688_1._4_1_ = s_irsacnts_dat_000054e4[5];
        DAT_0000d688_1._5_1_ = s_irsacnts_dat_000054e4[6];
        DAT_0000d688_1._6_1_ = s_irsacnts_dat_000054e4[7];
        DAT_0000d690 = s_irsacnts_dat_000054e4[8];
        DAT_0000d690_1._0_1_ = s_irsacnts_dat_000054e4[9];
        DAT_0000d690_1._1_1_ = s_irsacnts_dat_000054e4[10];
        DAT_0000d690_1._2_1_ = s_irsacnts_dat_000054e4[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x462a;
        _memset(&DAT_0000d694,0x20,0x208);
        DAT_0000d89c = s_irsdflt_dat_000054f1[0];
        DAT_0000d89c_1._0_1_ = s_irsdflt_dat_000054f1[1];
        DAT_0000d89c_1._1_1_ = s_irsdflt_dat_000054f1[2];
        DAT_0000d89c_1._2_1_ = s_irsdflt_dat_000054f1[3];
        DAT_0000d89c_1._3_1_ = s_irsdflt_dat_000054f1[4];
        DAT_0000d89c_1._4_1_ = s_irsdflt_dat_000054f1[5];
        DAT_0000d89c_1._5_1_ = s_irsdflt_dat_000054f1[6];
        DAT_0000d89c_1._6_1_ = s_irsdflt_dat_000054f1[7];
        DAT_0000d8a4 = s_irsdflt_dat_000054f1[8];
        DAT_0000d8a4_1 = s_irsdflt_dat_000054f1[9];
        DAT_0000d8a6 = s_irsdflt_dat_000054f1[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4673;
        _memset(&DAT_0000d8a7,0x20,0x209);
        DAT_0000dab0 = s_irspost_dat_000054fd[0];
        DAT_0000dab0_1._0_1_ = s_irspost_dat_000054fd[1];
        DAT_0000dab0_1._1_1_ = s_irspost_dat_000054fd[2];
        DAT_0000dab0_1._2_1_ = s_irspost_dat_000054fd[3];
        DAT_0000dab0_1._3_1_ = s_irspost_dat_000054fd[4];
        DAT_0000dab0_1._4_1_ = s_irspost_dat_000054fd[5];
        DAT_0000dab0_1._5_1_ = s_irspost_dat_000054fd[6];
        DAT_0000dab0_1._6_1_ = s_irspost_dat_000054fd[7];
        DAT_0000dab8 = s_irspost_dat_000054fd[8];
        DAT_0000dab8_1 = s_irspost_dat_000054fd[9];
        DAT_0000daba = s_irspost_dat_000054fd[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46bc;
        _memset(&DAT_0000dabb,0x20,0x209);
        DAT_0000dcc4 = s_irsfinal_dat_00005509[0];
        DAT_0000dcc4_1._0_1_ = s_irsfinal_dat_00005509[1];
        DAT_0000dcc4_1._1_1_ = s_irsfinal_dat_00005509[2];
        DAT_0000dcc4_1._2_1_ = s_irsfinal_dat_00005509[3];
        DAT_0000dcc4_1._3_1_ = s_irsfinal_dat_00005509[4];
        DAT_0000dcc4_1._4_1_ = s_irsfinal_dat_00005509[5];
        DAT_0000dcc4_1._5_1_ = s_irsfinal_dat_00005509[6];
        DAT_0000dcc4_1._6_1_ = s_irsfinal_dat_00005509[7];
        DAT_0000dccc = s_irsfinal_dat_00005509[8];
        DAT_0000dccc_1._0_1_ = s_irsfinal_dat_00005509[9];
        DAT_0000dccc_1._1_1_ = s_irsfinal_dat_00005509[10];
        DAT_0000dccc_1._2_1_ = s_irsfinal_dat_00005509[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46f7;
        _memset(&DAT_0000dcd0,0x20,0x208);
        DAT_0000ded8 = s_postsort_dat_00005516[0];
        DAT_0000ded8_1._0_1_ = s_postsort_dat_00005516[1];
        DAT_0000ded8_1._1_1_ = s_postsort_dat_00005516[2];
        DAT_0000ded8_1._2_1_ = s_postsort_dat_00005516[3];
        DAT_0000ded8_1._3_1_ = s_postsort_dat_00005516[4];
        DAT_0000ded8_1._4_1_ = s_postsort_dat_00005516[5];
        DAT_0000ded8_1._5_1_ = s_postsort_dat_00005516[6];
        DAT_0000ded8_1._6_1_ = s_postsort_dat_00005516[7];
        DAT_0000dee0 = s_postsort_dat_00005516[8];
        DAT_0000dee0_1._0_1_ = s_postsort_dat_00005516[9];
        DAT_0000dee0_1._1_1_ = s_postsort_dat_00005516[10];
        DAT_0000dee0_1._2_1_ = s_postsort_dat_00005516[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4732;
        _memset(&DAT_0000dee4,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4745;
        _cob_move(&_c_41,&_DelFolioLD__f_424);
        DAT_0000e0ee = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4762;
        _memset(&_DelFolioLD__b_426,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x477c;
        _memset(&DAT_0000e108,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4796;
        _memset(&DAT_0000e10b,0x20,0xd);
        _DelFolioLD__b_434 = s_SY001_System_1_read_err___00005523[0];
        _DelFolioLD__b_434_1._0_1_ = s_SY001_System_1_read_err___00005523[1];
        _DelFolioLD__b_434_1._1_1_ = s_SY001_System_1_read_err___00005523[2];
        _DelFolioLD__b_434_1._2_1_ = s_SY001_System_1_read_err___00005523[3];
        _DelFolioLD__b_434_1._3_1_ = s_SY001_System_1_read_err___00005523[4];
        _DelFolioLD__b_434_1._4_1_ = s_SY001_System_1_read_err___00005523[5];
        _DelFolioLD__b_434_1._5_1_ = s_SY001_System_1_read_err___00005523[6];
        _DelFolioLD__b_434_1._6_1_ = s_SY001_System_1_read_err___00005523[7];
        DAT_0000e128 = s_SY001_System_1_read_err___00005523[8];
        DAT_0000e128_1._0_1_ = s_SY001_System_1_read_err___00005523[9];
        DAT_0000e128_1._1_1_ = s_SY001_System_1_read_err___00005523[10];
        DAT_0000e128_1._2_1_ = s_SY001_System_1_read_err___00005523[0xb];
        DAT_0000e128_1._3_1_ = s_SY001_System_1_read_err___00005523[0xc];
        DAT_0000e128_1._4_1_ = s_SY001_System_1_read_err___00005523[0xd];
        DAT_0000e128_1._5_1_ = s_SY001_System_1_read_err___00005523[0xe];
        DAT_0000e128_1._6_1_ = s_SY001_System_1_read_err___00005523[0xf];
        DAT_0000e130 = s_SY001_System_1_read_err___00005523[0x10];
        DAT_0000e130_1._0_1_ = s_SY001_System_1_read_err___00005523[0x11];
        DAT_0000e130_1._1_1_ = s_SY001_System_1_read_err___00005523[0x12];
        DAT_0000e130_1._2_1_ = s_SY001_System_1_read_err___00005523[0x13];
        DAT_0000e130_1._3_1_ = s_SY001_System_1_read_err___00005523[0x14];
        DAT_0000e130_1._4_1_ = s_SY001_System_1_read_err___00005523[0x15];
        DAT_0000e130_1._5_1_ = s_SY001_System_1_read_err___00005523[0x16];
        DAT_0000e130_1._6_1_ = s_SY001_System_1_read_err___00005523[0x17];
        DAT_0000e138 = s_SY001_System_1_read_err___00005523[0x18];
        DAT_0000e138_1 = s_SY001_System_1_read_err___00005523[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47ea;
        _memcpy(&DAT_0000e13a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4806;
        _memcpy(&DAT_0000e175,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4825;
        _memcpy(&DAT_0000e1b3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e1d6 = s_SY008_Note_message___Hit_return_000055dd[0];
        DAT_0000e1d6_1._0_1_ = s_SY008_Note_message___Hit_return_000055dd[1];
        DAT_0000e1d6_1._1_1_ = s_SY008_Note_message___Hit_return_000055dd[2];
        DAT_0000e1d6_1._2_1_ = s_SY008_Note_message___Hit_return_000055dd[3];
        DAT_0000e1d6_1._3_1_ = s_SY008_Note_message___Hit_return_000055dd[4];
        DAT_0000e1d6_1._4_1_ = s_SY008_Note_message___Hit_return_000055dd[5];
        DAT_0000e1d6_1._5_1_ = s_SY008_Note_message___Hit_return_000055dd[6];
        DAT_0000e1d6_1._6_1_ = s_SY008_Note_message___Hit_return_000055dd[7];
        DAT_0000e1de = s_SY008_Note_message___Hit_return_000055dd[8];
        DAT_0000e1de_1._0_1_ = s_SY008_Note_message___Hit_return_000055dd[9];
        DAT_0000e1de_1._1_1_ = s_SY008_Note_message___Hit_return_000055dd[10];
        DAT_0000e1de_1._2_1_ = s_SY008_Note_message___Hit_return_000055dd[0xb];
        DAT_0000e1de_1._3_1_ = s_SY008_Note_message___Hit_return_000055dd[0xc];
        DAT_0000e1de_1._4_1_ = s_SY008_Note_message___Hit_return_000055dd[0xd];
        DAT_0000e1de_1._5_1_ = s_SY008_Note_message___Hit_return_000055dd[0xe];
        DAT_0000e1de_1._6_1_ = s_SY008_Note_message___Hit_return_000055dd[0xf];
        DAT_0000e1e6 = s_SY008_Note_message___Hit_return_000055dd[0x10];
        DAT_0000e1e6_1._0_1_ = s_SY008_Note_message___Hit_return_000055dd[0x11];
        DAT_0000e1e6_1._1_1_ = s_SY008_Note_message___Hit_return_000055dd[0x12];
        DAT_0000e1e6_1._2_1_ = s_SY008_Note_message___Hit_return_000055dd[0x13];
        DAT_0000e1e6_1._3_1_ = s_SY008_Note_message___Hit_return_000055dd[0x14];
        DAT_0000e1e6_1._4_1_ = s_SY008_Note_message___Hit_return_000055dd[0x15];
        DAT_0000e1e6_1._5_1_ = s_SY008_Note_message___Hit_return_000055dd[0x16];
        DAT_0000e1e6_1._6_1_ = s_SY008_Note_message___Hit_return_000055dd[0x17];
        DAT_0000e1ee = s_SY008_Note_message___Hit_return_000055dd[0x18];
        DAT_0000e1ee_1._0_1_ = s_SY008_Note_message___Hit_return_000055dd[0x19];
        DAT_0000e1ee_1._1_1_ = s_SY008_Note_message___Hit_return_000055dd[0x1a];
        DAT_0000e1ee_1._2_1_ = s_SY008_Note_message___Hit_return_000055dd[0x1b];
        DAT_0000e1f2 = s_SY008_Note_message___Hit_return_000055dd[0x1c];
        DAT_0000e1f2_1 = s_SY008_Note_message___Hit_return_000055dd[0x1d];
        DAT_0000e1f4 = s_SY008_Note_message___Hit_return_000055dd[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4894;
        _memcpy(&DAT_0000e1f5,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x48b3;
        _memcpy(&DAT_0000e22a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e250 = s_PL010_Duplicate_key_s_found___0000565a[0];
        DAT_0000e250_1._0_1_ = s_PL010_Duplicate_key_s_found___0000565a[1];
        DAT_0000e250_1._1_1_ = s_PL010_Duplicate_key_s_found___0000565a[2];
        DAT_0000e250_1._2_1_ = s_PL010_Duplicate_key_s_found___0000565a[3];
        DAT_0000e250_1._3_1_ = s_PL010_Duplicate_key_s_found___0000565a[4];
        DAT_0000e250_1._4_1_ = s_PL010_Duplicate_key_s_found___0000565a[5];
        DAT_0000e250_1._5_1_ = s_PL010_Duplicate_key_s_found___0000565a[6];
        DAT_0000e250_1._6_1_ = s_PL010_Duplicate_key_s_found___0000565a[7];
        DAT_0000e258 = s_PL010_Duplicate_key_s_found___0000565a[8];
        DAT_0000e258_1._0_1_ = s_PL010_Duplicate_key_s_found___0000565a[9];
        DAT_0000e258_1._1_1_ = s_PL010_Duplicate_key_s_found___0000565a[10];
        DAT_0000e258_1._2_1_ = s_PL010_Duplicate_key_s_found___0000565a[0xb];
        DAT_0000e258_1._3_1_ = s_PL010_Duplicate_key_s_found___0000565a[0xc];
        DAT_0000e258_1._4_1_ = s_PL010_Duplicate_key_s_found___0000565a[0xd];
        DAT_0000e258_1._5_1_ = s_PL010_Duplicate_key_s_found___0000565a[0xe];
        DAT_0000e258_1._6_1_ = s_PL010_Duplicate_key_s_found___0000565a[0xf];
        DAT_0000e260 = s_PL010_Duplicate_key_s_found___0000565a[0x10];
        DAT_0000e260_1._0_1_ = s_PL010_Duplicate_key_s_found___0000565a[0x11];
        DAT_0000e260_1._1_1_ = s_PL010_Duplicate_key_s_found___0000565a[0x12];
        DAT_0000e260_1._2_1_ = s_PL010_Duplicate_key_s_found___0000565a[0x13];
        DAT_0000e260_1._3_1_ = s_PL010_Duplicate_key_s_found___0000565a[0x14];
        DAT_0000e260_1._4_1_ = s_PL010_Duplicate_key_s_found___0000565a[0x15];
        DAT_0000e260_1._5_1_ = s_PL010_Duplicate_key_s_found___0000565a[0x16];
        DAT_0000e260_1._6_1_ = s_PL010_Duplicate_key_s_found___0000565a[0x17];
        DAT_0000e268 = s_PL010_Duplicate_key_s_found___0000565a[0x18];
        DAT_0000e268_1._0_1_ = s_PL010_Duplicate_key_s_found___0000565a[0x19];
        DAT_0000e268_1._1_1_ = s_PL010_Duplicate_key_s_found___0000565a[0x1a];
        DAT_0000e268_1._2_1_ = s_PL010_Duplicate_key_s_found___0000565a[0x1b];
        DAT_0000e26c = s_PL010_Duplicate_key_s_found___0000565a[0x1c];
        DAT_0000e26c_1 = s_PL010_Duplicate_key_s_found___0000565a[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4916;
        _memcpy(&DAT_0000e26e,"PL011 Error on DelFolioMT processing   ",0x27);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4935;
        _memcpy(&DAT_0000e295,"PL012 Error opening DelFolio File =  ",0x25);
        DAT_0000e2ba = s_PL013_Error_on_reading_file___000056c7[0];
        DAT_0000e2ba_1._0_1_ = s_PL013_Error_on_reading_file___000056c7[1];
        DAT_0000e2ba_1._1_1_ = s_PL013_Error_on_reading_file___000056c7[2];
        DAT_0000e2ba_1._2_1_ = s_PL013_Error_on_reading_file___000056c7[3];
        DAT_0000e2ba_1._3_1_ = s_PL013_Error_on_reading_file___000056c7[4];
        DAT_0000e2ba_1._4_1_ = s_PL013_Error_on_reading_file___000056c7[5];
        DAT_0000e2ba_1._5_1_ = s_PL013_Error_on_reading_file___000056c7[6];
        DAT_0000e2ba_1._6_1_ = s_PL013_Error_on_reading_file___000056c7[7];
        DAT_0000e2c2 = s_PL013_Error_on_reading_file___000056c7[8];
        DAT_0000e2c2_1._0_1_ = s_PL013_Error_on_reading_file___000056c7[9];
        DAT_0000e2c2_1._1_1_ = s_PL013_Error_on_reading_file___000056c7[10];
        DAT_0000e2c2_1._2_1_ = s_PL013_Error_on_reading_file___000056c7[0xb];
        DAT_0000e2c2_1._3_1_ = s_PL013_Error_on_reading_file___000056c7[0xc];
        DAT_0000e2c2_1._4_1_ = s_PL013_Error_on_reading_file___000056c7[0xd];
        DAT_0000e2c2_1._5_1_ = s_PL013_Error_on_reading_file___000056c7[0xe];
        DAT_0000e2c2_1._6_1_ = s_PL013_Error_on_reading_file___000056c7[0xf];
        DAT_0000e2ca = s_PL013_Error_on_reading_file___000056c7[0x10];
        DAT_0000e2ca_1._0_1_ = s_PL013_Error_on_reading_file___000056c7[0x11];
        DAT_0000e2ca_1._1_1_ = s_PL013_Error_on_reading_file___000056c7[0x12];
        DAT_0000e2ca_1._2_1_ = s_PL013_Error_on_reading_file___000056c7[0x13];
        DAT_0000e2ca_1._3_1_ = s_PL013_Error_on_reading_file___000056c7[0x14];
        DAT_0000e2ca_1._4_1_ = s_PL013_Error_on_reading_file___000056c7[0x15];
        DAT_0000e2ca_1._5_1_ = s_PL013_Error_on_reading_file___000056c7[0x16];
        DAT_0000e2ca_1._6_1_ = s_PL013_Error_on_reading_file___000056c7[0x17];
        DAT_0000e2d2 = s_PL013_Error_on_reading_file___000056c7[0x18];
        DAT_0000e2d2_1._0_1_ = s_PL013_Error_on_reading_file___000056c7[0x19];
        DAT_0000e2d2_1._1_1_ = s_PL013_Error_on_reading_file___000056c7[0x1a];
        DAT_0000e2d2_1._2_1_ = s_PL013_Error_on_reading_file___000056c7[0x1b];
        DAT_0000e2d6 = s_PL013_Error_on_reading_file___000056c7[0x1c];
        DAT_0000e2d6_1 = s_PL013_Error_on_reading_file___000056c7[0x1d];
        DAT_0000e2d8 = s_PL014_Error_on_writing_table___000056e6[0];
        DAT_0000e2d8_1._0_1_ = s_PL014_Error_on_writing_table___000056e6[1];
        DAT_0000e2d8_1._1_1_ = s_PL014_Error_on_writing_table___000056e6[2];
        DAT_0000e2d8_1._2_1_ = s_PL014_Error_on_writing_table___000056e6[3];
        DAT_0000e2d8_1._3_1_ = s_PL014_Error_on_writing_table___000056e6[4];
        DAT_0000e2d8_1._4_1_ = s_PL014_Error_on_writing_table___000056e6[5];
        DAT_0000e2d8_1._5_1_ = s_PL014_Error_on_writing_table___000056e6[6];
        DAT_0000e2d8_1._6_1_ = s_PL014_Error_on_writing_table___000056e6[7];
        DAT_0000e2e0 = s_PL014_Error_on_writing_table___000056e6[8];
        DAT_0000e2e0_1._0_1_ = s_PL014_Error_on_writing_table___000056e6[9];
        DAT_0000e2e0_1._1_1_ = s_PL014_Error_on_writing_table___000056e6[10];
        DAT_0000e2e0_1._2_1_ = s_PL014_Error_on_writing_table___000056e6[0xb];
        DAT_0000e2e0_1._3_1_ = s_PL014_Error_on_writing_table___000056e6[0xc];
        DAT_0000e2e0_1._4_1_ = s_PL014_Error_on_writing_table___000056e6[0xd];
        DAT_0000e2e0_1._5_1_ = s_PL014_Error_on_writing_table___000056e6[0xe];
        DAT_0000e2e0_1._6_1_ = s_PL014_Error_on_writing_table___000056e6[0xf];
        DAT_0000e2e8 = s_PL014_Error_on_writing_table___000056e6[0x10];
        DAT_0000e2e8_1._0_1_ = s_PL014_Error_on_writing_table___000056e6[0x11];
        DAT_0000e2e8_1._1_1_ = s_PL014_Error_on_writing_table___000056e6[0x12];
        DAT_0000e2e8_1._2_1_ = s_PL014_Error_on_writing_table___000056e6[0x13];
        DAT_0000e2e8_1._3_1_ = s_PL014_Error_on_writing_table___000056e6[0x14];
        DAT_0000e2e8_1._4_1_ = s_PL014_Error_on_writing_table___000056e6[0x15];
        DAT_0000e2e8_1._5_1_ = s_PL014_Error_on_writing_table___000056e6[0x16];
        DAT_0000e2e8_1._6_1_ = s_PL014_Error_on_writing_table___000056e6[0x17];
        DAT_0000e2f0 = s_PL014_Error_on_writing_table___000056e6[0x18];
        DAT_0000e2f0_1._0_1_ = s_PL014_Error_on_writing_table___000056e6[0x19];
        DAT_0000e2f0_1._1_1_ = s_PL014_Error_on_writing_table___000056e6[0x1a];
        DAT_0000e2f0_1._2_1_ = s_PL014_Error_on_writing_table___000056e6[0x1b];
        DAT_0000e2f4 = s_PL014_Error_on_writing_table___000056e6[0x1c];
        DAT_0000e2f4_1 = s_PL014_Error_on_writing_table___000056e6[0x1d];
        DAT_0000e2f6 = s_PL014_Error_on_writing_table___000056e6[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49e8;
        _memcpy(&DAT_0000e2f7,"PL015 Error opening DelFolio Table = ",0x25);
        DAT_0000e31c = s_PL018_RDBMS_details___0000572c[0];
        DAT_0000e31c_1._0_1_ = s_PL018_RDBMS_details___0000572c[1];
        DAT_0000e31c_1._1_1_ = s_PL018_RDBMS_details___0000572c[2];
        DAT_0000e31c_1._2_1_ = s_PL018_RDBMS_details___0000572c[3];
        DAT_0000e31c_1._3_1_ = s_PL018_RDBMS_details___0000572c[4];
        DAT_0000e31c_1._4_1_ = s_PL018_RDBMS_details___0000572c[5];
        DAT_0000e31c_1._5_1_ = s_PL018_RDBMS_details___0000572c[6];
        DAT_0000e31c_1._6_1_ = s_PL018_RDBMS_details___0000572c[7];
        DAT_0000e324 = s_PL018_RDBMS_details___0000572c[8];
        DAT_0000e324_1._0_1_ = s_PL018_RDBMS_details___0000572c[9];
        DAT_0000e324_1._1_1_ = s_PL018_RDBMS_details___0000572c[10];
        DAT_0000e324_1._2_1_ = s_PL018_RDBMS_details___0000572c[0xb];
        DAT_0000e324_1._3_1_ = s_PL018_RDBMS_details___0000572c[0xc];
        DAT_0000e324_1._4_1_ = s_PL018_RDBMS_details___0000572c[0xd];
        DAT_0000e324_1._5_1_ = s_PL018_RDBMS_details___0000572c[0xe];
        DAT_0000e324_1._6_1_ = s_PL018_RDBMS_details___0000572c[0xf];
        DAT_0000e32c = s_PL018_RDBMS_details___0000572c[0x10];
        DAT_0000e32c_1._0_1_ = s_PL018_RDBMS_details___0000572c[0x11];
        DAT_0000e32c_1._1_1_ = s_PL018_RDBMS_details___0000572c[0x12];
        DAT_0000e32c_1._2_1_ = s_PL018_RDBMS_details___0000572c[0x13];
        DAT_0000e330 = s_PL018_RDBMS_details___0000572c[0x14];
        DAT_0000e330_1 = s_PL018_RDBMS_details___0000572c[0x15];
        DAT_0000e332 = s_PL097_No_DelFolio_file_present_00005743[0];
        DAT_0000e332_1._0_1_ = s_PL097_No_DelFolio_file_present_00005743[1];
        DAT_0000e332_1._1_1_ = s_PL097_No_DelFolio_file_present_00005743[2];
        DAT_0000e332_1._2_1_ = s_PL097_No_DelFolio_file_present_00005743[3];
        DAT_0000e332_1._3_1_ = s_PL097_No_DelFolio_file_present_00005743[4];
        DAT_0000e332_1._4_1_ = s_PL097_No_DelFolio_file_present_00005743[5];
        DAT_0000e332_1._5_1_ = s_PL097_No_DelFolio_file_present_00005743[6];
        DAT_0000e332_1._6_1_ = s_PL097_No_DelFolio_file_present_00005743[7];
        DAT_0000e33a = s_PL097_No_DelFolio_file_present_00005743[8];
        DAT_0000e33a_1._0_1_ = s_PL097_No_DelFolio_file_present_00005743[9];
        DAT_0000e33a_1._1_1_ = s_PL097_No_DelFolio_file_present_00005743[10];
        DAT_0000e33a_1._2_1_ = s_PL097_No_DelFolio_file_present_00005743[0xb];
        DAT_0000e33a_1._3_1_ = s_PL097_No_DelFolio_file_present_00005743[0xc];
        DAT_0000e33a_1._4_1_ = s_PL097_No_DelFolio_file_present_00005743[0xd];
        DAT_0000e33a_1._5_1_ = s_PL097_No_DelFolio_file_present_00005743[0xe];
        DAT_0000e33a_1._6_1_ = s_PL097_No_DelFolio_file_present_00005743[0xf];
        DAT_0000e342 = s_PL097_No_DelFolio_file_present_00005743[0x10];
        DAT_0000e342_1._0_1_ = s_PL097_No_DelFolio_file_present_00005743[0x11];
        DAT_0000e342_1._1_1_ = s_PL097_No_DelFolio_file_present_00005743[0x12];
        DAT_0000e342_1._2_1_ = s_PL097_No_DelFolio_file_present_00005743[0x13];
        DAT_0000e342_1._3_1_ = s_PL097_No_DelFolio_file_present_00005743[0x14];
        DAT_0000e342_1._4_1_ = s_PL097_No_DelFolio_file_present_00005743[0x15];
        DAT_0000e342_1._5_1_ = s_PL097_No_DelFolio_file_present_00005743[0x16];
        DAT_0000e342_1._6_1_ = s_PL097_No_DelFolio_file_present_00005743[0x17];
        DAT_0000e34a = s_PL097_No_DelFolio_file_present_00005743[0x18];
        DAT_0000e34a_1._0_1_ = s_PL097_No_DelFolio_file_present_00005743[0x19];
        DAT_0000e34a_1._1_1_ = s_PL097_No_DelFolio_file_present_00005743[0x1a];
        DAT_0000e34a_1._2_1_ = s_PL097_No_DelFolio_file_present_00005743[0x1b];
        DAT_0000e34e = s_PL097_No_DelFolio_file_present_00005743[0x1c];
        DAT_0000e34e_1 = s_PL097_No_DelFolio_file_present_00005743[0x1d];
        DAT_0000e350 = s_PL097_No_DelFolio_file_present_00005743[0x1e];
        DAT_0000e351 = s_PL098_Rewriting_00005763[0];
        DAT_0000e351_1._0_1_ = s_PL098_Rewriting_00005763[1];
        DAT_0000e351_1._1_1_ = s_PL098_Rewriting_00005763[2];
        DAT_0000e351_1._2_1_ = s_PL098_Rewriting_00005763[3];
        DAT_0000e351_1._3_1_ = s_PL098_Rewriting_00005763[4];
        DAT_0000e351_1._4_1_ = s_PL098_Rewriting_00005763[5];
        DAT_0000e351_1._5_1_ = s_PL098_Rewriting_00005763[6];
        DAT_0000e351_1._6_1_ = s_PL098_Rewriting_00005763[7];
        DAT_0000e359 = s_PL098_Rewriting_00005763[8];
        DAT_0000e359_1._0_1_ = s_PL098_Rewriting_00005763[9];
        DAT_0000e359_1._1_1_ = s_PL098_Rewriting_00005763[10];
        DAT_0000e359_1._2_1_ = s_PL098_Rewriting_00005763[0xb];
        DAT_0000e35d = s_PL098_Rewriting_00005763[0xc];
        DAT_0000e35d_1 = s_PL098_Rewriting_00005763[0xd];
        DAT_0000e35f = s_PL098_Rewriting_00005763[0xe];
        DAT_0000e360 = s_PL099_Ignoring__00005773[0];
        DAT_0000e360_1._0_1_ = s_PL099_Ignoring__00005773[1];
        DAT_0000e360_1._1_1_ = s_PL099_Ignoring__00005773[2];
        DAT_0000e360_1._2_1_ = s_PL099_Ignoring__00005773[3];
        DAT_0000e360_1._3_1_ = s_PL099_Ignoring__00005773[4];
        DAT_0000e360_1._4_1_ = s_PL099_Ignoring__00005773[5];
        DAT_0000e360_1._5_1_ = s_PL099_Ignoring__00005773[6];
        DAT_0000e360_1._6_1_ = s_PL099_Ignoring__00005773[7];
        DAT_0000e368 = s_PL099_Ignoring__00005773[8];
        DAT_0000e368_1._0_1_ = s_PL099_Ignoring__00005773[9];
        DAT_0000e368_1._1_1_ = s_PL099_Ignoring__00005773[10];
        DAT_0000e368_1._2_1_ = s_PL099_Ignoring__00005773[0xb];
        DAT_0000e36c = s_PL099_Ignoring__00005773[0xc];
        DAT_0000e36c_1 = s_PL099_Ignoring__00005773[0xd];
        DAT_0000e36e = s_PL099_Ignoring__00005773[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4aec;
        _memset(&_DelFolioLD__b_452,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b06;
        _cob_file_malloc(&_DelFolioLD__h_SYSTEM_FILE,&_DelFolioLD__k_SYSTEM_FILE,1,0);
        *_DelFolioLD__k_SYSTEM_FILE = &_DelFolioLD__f_312;
        *(undefined4 *)((long)_DelFolioLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_DelFolioLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_DelFolioLD__h_SYSTEM_FILE = "system-file";
        _DelFolioLD__h_SYSTEM_FILE[1] = &_DelFolioLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b6c;
        _memset(&_DelFolioLD__h_SYSTEM_FILE_status,0x30,2);
        _DelFolioLD__h_SYSTEM_FILE[2] = &_DelFolioLD__f_385;
        _DelFolioLD__h_SYSTEM_FILE[3] = &_DelFolioLD__f_275;
        _DelFolioLD__h_SYSTEM_FILE[4] = 0;
        _DelFolioLD__h_SYSTEM_FILE[10] = 0x400;
        _DelFolioLD__h_SYSTEM_FILE[0xb] = 0x400;
        _DelFolioLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_DelFolioLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_DelFolioLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_DelFolioLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_DelFolioLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_DelFolioLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_DelFolioLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_DelFolioLD__h_SYSTEM_FILE + 0xf) = 1;
        _DelFolioLD__initialized = 1;
      }
      *(int *)(_DelFolioLD__module + 0x60) = *(int *)(_DelFolioLD__module + 0x60) + 1;
      local_1010 = 0x16;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x12;
        *puVar4 = &LAB_00002fd3;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e80;
        _cob_get_environment(&_c_28,&_DelFolioLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2e93;
        _cob_get_environment(&_c_29,&_DelFolioLD__f_279);
        if ((_DelFolioLD__b_280 == ' ') || (_DelFolioLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2ed6;
          _cob_display_field(&_DelFolioLD__f_440,&DAT_00001400,"p",&_c_30);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2efe;
          _cob_display_field(&_DelFolioLD__f_439,0x1000,"pf",&_c_31,&_c_32);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f1e;
          _cob_accept_field(&_DelFolioLD__f_290,0,"p",&_c_33);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004d59;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f4c;
          _cob_stop_run(_DelFolioLD__b_2);
        }
        if ((_DelFolioLD__b_280 == '\\') || (_DelFolioLD__b_280 == '/')) {
          _DelFolioLD__b_278 = _DelFolioLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x12) {
                    /* WARNING: Could not recover jumptable at 0x00004d57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004d22:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004d59:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004d5e;
  ___stack_chk_fail();
}


// ========================================
// Function: _DelFolioLD_module_init
// Address:  00004d60
// ========================================

void _DelFolioLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "DelFolioLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:14:56";
  *(char **)(param_1 + 0x20) = "delfolioLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1da70;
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
// Address:  00004ecf
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ecf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004ed5
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ed5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004edb
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004edb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004ee1
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ee1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004ee7
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ee7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004eed
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004ef3
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ef3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004ef9
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ef9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004eff
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004eff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007040)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004f05
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004f0b
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004f11
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004f17
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004f1d
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007068)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004f23
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004f29
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004f2f
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004f35
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004f3b
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004f41
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004f47
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004f4d
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004f53
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004f59
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004f5f
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004f65
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004f6b
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00004f71
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00004f77
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  00004f7d
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00004f83
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00004f89
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  00004f8f
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00004f95
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  00004f9b
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00004fa1
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004fa1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00004fa7
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004fa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  00004fad
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00004fad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
