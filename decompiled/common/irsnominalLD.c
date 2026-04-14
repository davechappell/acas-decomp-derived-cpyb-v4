// Ghidra decompiled output for: common_irsnominalLD.dylib
// Decompiled at: Mon Apr 06 13:06:52 EDT 2026
// Architecture: x86:LE:64:default

// ========================================
// Function: _gc_module_so_init
// Address:  000006f0
// ========================================

void _gc_module_so_init(void)

{
  _cob_check_version("irsnominalLD.cbl","3.2",0);
  return;
}


// ========================================
// Function: _irsnominalLD
// Address:  00000710
// ========================================

void _irsnominalLD(void)

{
  _irsnominalLD_(0);
  return;
}


// ========================================
// Function: _irsnominalLD_
// Address:  00000720
// ========================================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _irsnominalLD_(int param_1)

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
        if (_irsnominalLD__initialized == 0) {
          local_1038 = 0;
          goto LAB_00004db1;
        }
        if ((_irsnominalLD__module != 0) && (*(int *)(_irsnominalLD__module + 0x60) != 0)) {
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004de8;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4d16;
          _cob_fatal_error(1);
        }
        if (*(char *)((long)_irsnominalLD__h_SYSTEM_FILE + 0x6f) != '\0') {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x4d3d;
          _cob_close(_irsnominalLD__h_SYSTEM_FILE,0,0,1);
        }
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d50;
        _cob_file_free(&_irsnominalLD__h_SYSTEM_FILE,&_irsnominalLD__k_SYSTEM_FILE);
        __irsnominalLD__call_ACAS__Sysout = 0;
        __irsnominalLD__call_MySQL_commit = 0;
        __irsnominalLD__call_MySQL_rollback = 0;
        __irsnominalLD__call_acasirsub1 = 0;
        __irsnominalLD__call_acas__get__params = 0;
        _irsnominalLD__b_2 = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4d9d;
        _cob_module_free(&_irsnominalLD__module);
        _irsnominalLD__initialized = 0;
      }
      local_1038 = 0;
    }
  }
  else {
    *(undefined8 *)((long)&local_10 + lVar3) = 0x7ac;
    iVar2 = _cob_module_global_enter(&_irsnominalLD__module,local_1048,0,local_103c,0);
    if (iVar2 == 0) {
      *(undefined1 **)(_irsnominalLD__module + 8) = local_38;
      local_1020 = 0;
      local_1028 = &DAT_000038c4;
      if (_irsnominalLD__initialized == 0) {
        *(undefined8 *)((long)&local_10 + lVar3) = 0x38f1;
        _irsnominalLD_module_init(_irsnominalLD__module);
        *(undefined8 *)(_irsnominalLD__module + 0x38) = 0;
        *(undefined **)(_irsnominalLD__module + 0x40) = &_irsnominalLD__f_472;
        *(undefined8 *)(_irsnominalLD__module + 0x48) = 0;
        *(undefined8 *)(_irsnominalLD__module + 0x98) = 0;
        *(undefined8 *)(_irsnominalLD__module + 0xa0) = 0;
        *(undefined8 *)(_irsnominalLD__module + 0xa8) = 0;
        *(undefined8 *)(_irsnominalLD__module + 0xb0) = 0;
        *(undefined8 *)(_irsnominalLD__module + 0xc0) = 0;
        *(undefined8 *)(_irsnominalLD__module + 0xb8) = 0;
        *(undefined8 *)(_irsnominalLD__module + 200) = 0;
        *(undefined8 *)(_irsnominalLD__module + 0xd0) = 0;
        *(undefined8 *)(_irsnominalLD__module + 0xd8) = 0;
        *(undefined8 *)(_irsnominalLD__module + 0xe0) = 0;
        *(undefined8 *)(_irsnominalLD__module + 0xe8) = 0;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x39f3;
        _cob_set_cancel(_irsnominalLD__module);
        _irsnominalLD__b_2 = 0;
        _irsnominalLD__b_276 = s_irsnominalLD__3_02_12__000053cf[0];
        _irsnominalLD__b_276_1._0_1_ = s_irsnominalLD__3_02_12__000053cf[1];
        _irsnominalLD__b_276_1._1_1_ = s_irsnominalLD__3_02_12__000053cf[2];
        _irsnominalLD__b_276_1._2_1_ = s_irsnominalLD__3_02_12__000053cf[3];
        _irsnominalLD__b_276_1._3_1_ = s_irsnominalLD__3_02_12__000053cf[4];
        _irsnominalLD__b_276_1._4_1_ = s_irsnominalLD__3_02_12__000053cf[5];
        _irsnominalLD__b_276_1._5_1_ = s_irsnominalLD__3_02_12__000053cf[6];
        _irsnominalLD__b_276_1._6_1_ = s_irsnominalLD__3_02_12__000053cf[7];
        DAT_00007ae8 = s_irsnominalLD__3_02_12__000053cf[8];
        DAT_00007ae8_1._0_1_ = s_irsnominalLD__3_02_12__000053cf[9];
        DAT_00007ae8_1._1_1_ = s_irsnominalLD__3_02_12__000053cf[10];
        DAT_00007ae8_1._2_1_ = s_irsnominalLD__3_02_12__000053cf[0xb];
        DAT_00007ae8_1._3_1_ = s_irsnominalLD__3_02_12__000053cf[0xc];
        DAT_00007ae8_1._4_1_ = s_irsnominalLD__3_02_12__000053cf[0xd];
        DAT_00007ae8_1._5_1_ = s_irsnominalLD__3_02_12__000053cf[0xe];
        DAT_00007ae8_1._6_1_ = s_irsnominalLD__3_02_12__000053cf[0xf];
        DAT_00007af0 = s_irsnominalLD__3_02_12__000053cf[0x10];
        DAT_00007af0_1._0_1_ = s_irsnominalLD__3_02_12__000053cf[0x11];
        DAT_00007af0_1._1_1_ = s_irsnominalLD__3_02_12__000053cf[0x12];
        DAT_00007af0_1._2_1_ = s_irsnominalLD__3_02_12__000053cf[0x13];
        DAT_00007af4 = s_irsnominalLD__3_02_12__000053cf[0x14];
        DAT_00007af4_1 = s_irsnominalLD__3_02_12__000053cf[0x15];
        _irsnominalLD__b_277 = 0;
        _irsnominalLD__b_278 = '/';
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a57;
        _memset(&_irsnominalLD__b_279,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a6d;
        _memset(&_irsnominalLD__b_280,0x20,500);
        _irsnominalLD__b_281 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3a8a;
        _memset(&_irsnominalLD__b_282,0x20,0x41a);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aa0;
        _memset(&_irsnominalLD__b_284,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ab6;
        _memset(&_irsnominalLD__b_285,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ad0;
        _memset(&DAT_00008564,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3aea;
        _memset(&DAT_00008568,0x30,6);
        DAT_0000856e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b07;
        _memset(&_irsnominalLD__b_290,0x20,0xa0);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b1d;
        _memset(&_irsnominalLD__b_291,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b33;
        _memset(&_irsnominalLD__b_292,0x20,0x144);
        _irsnominalLD__b_299 = 0x31;
        DAT_00008771 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b5b;
        _memset(&DAT_00008772,0x30,6);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b71;
        _memset(&_irsnominalLD__b_305,0x30,10);
        DAT_0000878a = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3b92;
        _memset(&DAT_0000878b,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ba9;
        _memset(&DAT_000087a3,0,0x50);
        DAT_000087f3 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bc6;
        _memset(&_irsnominalLD__b_329,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bdd;
        _memset(&DAT_00008803,0,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3bf7;
        _memset(&DAT_00008807,0x30,2);
        DAT_00008809 = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c18;
        _memset(&DAT_0000880a,0x30,8);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c32;
        _memset(&DAT_00008812,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c4f;
        _memset(&DAT_00008a1f,0x20,0x20d);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c6c;
        _memset(&DAT_00008c2c,0x20,0x16);
        DAT_00008c42 = 0x20;
        DAT_00008c43 = 0x30;
        DAT_00008c44 = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3c9e;
        _memset(&DAT_00008c45,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cbb;
        _memset(&DAT_00008c48,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cd8;
        _memset(&DAT_00008c4d,0x20,0x200);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3cf5;
        _memset(&DAT_00008e4d,0x20,5);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d12;
        _memset(&DAT_00008e52,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d2f;
        _memset(&DAT_00008e92,0x20,0xe7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d4c;
        _memset(&DAT_00008f79,0x30,2);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d69;
        _memset(&DAT_00008f7b,0x30,7);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3d86;
        _memset(&DAT_00008f82,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3da3;
        _memset(&DAT_00008f8e,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dc0;
        _memset(&DAT_00008f9a,0x20,0xc);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ddd;
        _memset(&DAT_00008fa6,0x20,0x20);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3dfa;
        _memset(&DAT_00008fc6,0x20,0x40);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e17;
        _memset(&DAT_00009006,0x20,5);
        DAT_0000900b = 0x30;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e3b;
        _memset(&DAT_0000900c,0x30,5);
        _irsnominalLD__b_400 = s_pretrans_tmp_000053e6[0];
        _irsnominalLD__b_400_1._0_1_ = s_pretrans_tmp_000053e6[1];
        _irsnominalLD__b_400_1._1_1_ = s_pretrans_tmp_000053e6[2];
        _irsnominalLD__b_400_1._2_1_ = s_pretrans_tmp_000053e6[3];
        _irsnominalLD__b_400_1._3_1_ = s_pretrans_tmp_000053e6[4];
        _irsnominalLD__b_400_1._4_1_ = s_pretrans_tmp_000053e6[5];
        _irsnominalLD__b_400_1._5_1_ = s_pretrans_tmp_000053e6[6];
        _irsnominalLD__b_400_1._6_1_ = s_pretrans_tmp_000053e6[7];
        DAT_00009028 = s_pretrans_tmp_000053e6[8];
        DAT_00009028_1._0_1_ = s_pretrans_tmp_000053e6[9];
        DAT_00009028_1._1_1_ = s_pretrans_tmp_000053e6[10];
        DAT_00009028_1._2_1_ = s_pretrans_tmp_000053e6[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3e6f;
        _memset(&DAT_0000902c,0x20,0x208);
        DAT_00009234 = s_postrans_tmp_000053f3[0];
        DAT_00009234_1._0_1_ = s_postrans_tmp_000053f3[1];
        DAT_00009234_1._1_1_ = s_postrans_tmp_000053f3[2];
        DAT_00009234_1._2_1_ = s_postrans_tmp_000053f3[3];
        DAT_00009234_1._3_1_ = s_postrans_tmp_000053f3[4];
        DAT_00009234_1._4_1_ = s_postrans_tmp_000053f3[5];
        DAT_00009234_1._5_1_ = s_postrans_tmp_000053f3[6];
        DAT_00009234_1._6_1_ = s_postrans_tmp_000053f3[7];
        DAT_0000923c = s_postrans_tmp_000053f3[8];
        DAT_0000923c_1._0_1_ = s_postrans_tmp_000053f3[9];
        DAT_0000923c_1._1_1_ = s_postrans_tmp_000053f3[10];
        DAT_0000923c_1._2_1_ = s_postrans_tmp_000053f3[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3eaa;
        _memset(&DAT_00009240,0x20,0x208);
        DAT_00009448 = s_system_dat_00005400[0];
        DAT_00009448_1._0_1_ = s_system_dat_00005400[1];
        DAT_00009448_1._1_1_ = s_system_dat_00005400[2];
        DAT_00009448_1._2_1_ = s_system_dat_00005400[3];
        DAT_00009448_1._3_1_ = s_system_dat_00005400[4];
        DAT_00009448_1._4_1_ = s_system_dat_00005400[5];
        DAT_00009448_1._5_1_ = s_system_dat_00005400[6];
        DAT_00009448_1._6_1_ = s_system_dat_00005400[7];
        DAT_00009450 = s_system_dat_00005400[8];
        DAT_00009450_1 = s_system_dat_00005400[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3ee7;
        _memset(&DAT_00009452,0x20,0x20a);
        DAT_0000965c = s_archive_dat_0000540b[0];
        DAT_0000965c_1._0_1_ = s_archive_dat_0000540b[1];
        DAT_0000965c_1._1_1_ = s_archive_dat_0000540b[2];
        DAT_0000965c_1._2_1_ = s_archive_dat_0000540b[3];
        DAT_0000965c_1._3_1_ = s_archive_dat_0000540b[4];
        DAT_0000965c_1._4_1_ = s_archive_dat_0000540b[5];
        DAT_0000965c_1._5_1_ = s_archive_dat_0000540b[6];
        DAT_0000965c_1._6_1_ = s_archive_dat_0000540b[7];
        DAT_00009664 = s_archive_dat_0000540b[8];
        DAT_00009664_1 = s_archive_dat_0000540b[9];
        DAT_00009666 = s_archive_dat_0000540b[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f30;
        _memset(&DAT_00009667,0x20,0x209);
        DAT_00009870 = s_final_dat_00005417[0];
        DAT_00009870_1._0_1_ = s_final_dat_00005417[1];
        DAT_00009870_1._1_1_ = s_final_dat_00005417[2];
        DAT_00009870_1._2_1_ = s_final_dat_00005417[3];
        DAT_00009870_1._3_1_ = s_final_dat_00005417[4];
        DAT_00009870_1._4_1_ = s_final_dat_00005417[5];
        DAT_00009870_1._5_1_ = s_final_dat_00005417[6];
        DAT_00009870_1._6_1_ = s_final_dat_00005417[7];
        DAT_00009878 = s_final_dat_00005417[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3f6b;
        _memset(&DAT_00009879,0x20,0x20b);
        DAT_00009a84 = s_slautogen_dat_00005421[0];
        DAT_00009a84_1._0_1_ = s_slautogen_dat_00005421[1];
        DAT_00009a84_1._1_1_ = s_slautogen_dat_00005421[2];
        DAT_00009a84_1._2_1_ = s_slautogen_dat_00005421[3];
        DAT_00009a84_1._3_1_ = s_slautogen_dat_00005421[4];
        DAT_00009a84_1._4_1_ = s_slautogen_dat_00005421[5];
        DAT_00009a84_1._5_1_ = s_slautogen_dat_00005421[6];
        DAT_00009a84_1._6_1_ = s_slautogen_dat_00005421[7];
        DAT_00009a8c = s_slautogen_dat_00005421[8];
        DAT_00009a8c_1._0_1_ = s_slautogen_dat_00005421[9];
        DAT_00009a8c_1._1_1_ = s_slautogen_dat_00005421[10];
        DAT_00009a8c_1._2_1_ = s_slautogen_dat_00005421[0xb];
        DAT_00009a90 = s_slautogen_dat_00005421[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fb2;
        _memset(&DAT_00009a91,0x20,0x207);
        DAT_00009c98 = s_ledger_dat_0000542f[0];
        DAT_00009c98_1._0_1_ = s_ledger_dat_0000542f[1];
        DAT_00009c98_1._1_1_ = s_ledger_dat_0000542f[2];
        DAT_00009c98_1._2_1_ = s_ledger_dat_0000542f[3];
        DAT_00009c98_1._3_1_ = s_ledger_dat_0000542f[4];
        DAT_00009c98_1._4_1_ = s_ledger_dat_0000542f[5];
        DAT_00009c98_1._5_1_ = s_ledger_dat_0000542f[6];
        DAT_00009c98_1._6_1_ = s_ledger_dat_0000542f[7];
        DAT_00009ca0 = s_ledger_dat_0000542f[8];
        DAT_00009ca0_1 = s_ledger_dat_0000542f[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x3fef;
        _memset(&DAT_00009ca2,0x20,0x20a);
        DAT_00009eac = s_posting_dat_0000543a[0];
        DAT_00009eac_1._0_1_ = s_posting_dat_0000543a[1];
        DAT_00009eac_1._1_1_ = s_posting_dat_0000543a[2];
        DAT_00009eac_1._2_1_ = s_posting_dat_0000543a[3];
        DAT_00009eac_1._3_1_ = s_posting_dat_0000543a[4];
        DAT_00009eac_1._4_1_ = s_posting_dat_0000543a[5];
        DAT_00009eac_1._5_1_ = s_posting_dat_0000543a[6];
        DAT_00009eac_1._6_1_ = s_posting_dat_0000543a[7];
        DAT_00009eb4 = s_posting_dat_0000543a[8];
        DAT_00009eb4_1 = s_posting_dat_0000543a[9];
        DAT_00009eb6 = s_posting_dat_0000543a[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4038;
        _memset(&DAT_00009eb7,0x20,0x209);
        DAT_0000a0c0 = s_batch_dat_00005446[0];
        DAT_0000a0c0_1._0_1_ = s_batch_dat_00005446[1];
        DAT_0000a0c0_1._1_1_ = s_batch_dat_00005446[2];
        DAT_0000a0c0_1._2_1_ = s_batch_dat_00005446[3];
        DAT_0000a0c0_1._3_1_ = s_batch_dat_00005446[4];
        DAT_0000a0c0_1._4_1_ = s_batch_dat_00005446[5];
        DAT_0000a0c0_1._5_1_ = s_batch_dat_00005446[6];
        DAT_0000a0c0_1._6_1_ = s_batch_dat_00005446[7];
        DAT_0000a0c8 = s_batch_dat_00005446[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4073;
        _memset(&DAT_0000a0c9,0x20,0x20b);
        DAT_0000a2d4 = s_postings2irs_dat_00005450[0];
        DAT_0000a2d4_1._0_1_ = s_postings2irs_dat_00005450[1];
        DAT_0000a2d4_1._1_1_ = s_postings2irs_dat_00005450[2];
        DAT_0000a2d4_1._2_1_ = s_postings2irs_dat_00005450[3];
        DAT_0000a2d4_1._3_1_ = s_postings2irs_dat_00005450[4];
        DAT_0000a2d4_1._4_1_ = s_postings2irs_dat_00005450[5];
        DAT_0000a2d4_1._5_1_ = s_postings2irs_dat_00005450[6];
        DAT_0000a2d4_1._6_1_ = s_postings2irs_dat_00005450[7];
        DAT_0000a2dc = s_postings2irs_dat_00005450[8];
        DAT_0000a2dc_1._0_1_ = s_postings2irs_dat_00005450[9];
        DAT_0000a2dc_1._1_1_ = s_postings2irs_dat_00005450[10];
        DAT_0000a2dc_1._2_1_ = s_postings2irs_dat_00005450[0xb];
        DAT_0000a2dc_1._3_1_ = s_postings2irs_dat_00005450[0xc];
        DAT_0000a2dc_1._4_1_ = s_postings2irs_dat_00005450[0xd];
        DAT_0000a2dc_1._5_1_ = s_postings2irs_dat_00005450[0xe];
        DAT_0000a2dc_1._6_1_ = s_postings2irs_dat_00005450[0xf];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40b0;
        _memset(&DAT_0000a2e4,0x20,0x204);
        DAT_0000a4e8 = s_tmp_stock_dat_00005461[0];
        DAT_0000a4e8_1._0_1_ = s_tmp_stock_dat_00005461[1];
        DAT_0000a4e8_1._1_1_ = s_tmp_stock_dat_00005461[2];
        DAT_0000a4e8_1._2_1_ = s_tmp_stock_dat_00005461[3];
        DAT_0000a4e8_1._3_1_ = s_tmp_stock_dat_00005461[4];
        DAT_0000a4e8_1._4_1_ = s_tmp_stock_dat_00005461[5];
        DAT_0000a4e8_1._5_1_ = s_tmp_stock_dat_00005461[6];
        DAT_0000a4e8_1._6_1_ = s_tmp_stock_dat_00005461[7];
        DAT_0000a4f0 = s_tmp_stock_dat_00005461[8];
        DAT_0000a4f0_1._0_1_ = s_tmp_stock_dat_00005461[9];
        DAT_0000a4f0_1._1_1_ = s_tmp_stock_dat_00005461[10];
        DAT_0000a4f0_1._2_1_ = s_tmp_stock_dat_00005461[0xb];
        DAT_0000a4f4 = s_tmp_stock_dat_00005461[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x40f7;
        _memset(&DAT_0000a4f5,0x20,0x207);
        DAT_0000a6fc = s_staudit_dat_0000546f[0];
        DAT_0000a6fc_1._0_1_ = s_staudit_dat_0000546f[1];
        DAT_0000a6fc_1._1_1_ = s_staudit_dat_0000546f[2];
        DAT_0000a6fc_1._2_1_ = s_staudit_dat_0000546f[3];
        DAT_0000a6fc_1._3_1_ = s_staudit_dat_0000546f[4];
        DAT_0000a6fc_1._4_1_ = s_staudit_dat_0000546f[5];
        DAT_0000a6fc_1._5_1_ = s_staudit_dat_0000546f[6];
        DAT_0000a6fc_1._6_1_ = s_staudit_dat_0000546f[7];
        DAT_0000a704 = s_staudit_dat_0000546f[8];
        DAT_0000a704_1 = s_staudit_dat_0000546f[9];
        DAT_0000a706 = s_staudit_dat_0000546f[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4140;
        _memset(&DAT_0000a707,0x20,0x209);
        DAT_0000a910 = s_stockctl_dat_0000547b[0];
        DAT_0000a910_1._0_1_ = s_stockctl_dat_0000547b[1];
        DAT_0000a910_1._1_1_ = s_stockctl_dat_0000547b[2];
        DAT_0000a910_1._2_1_ = s_stockctl_dat_0000547b[3];
        DAT_0000a910_1._3_1_ = s_stockctl_dat_0000547b[4];
        DAT_0000a910_1._4_1_ = s_stockctl_dat_0000547b[5];
        DAT_0000a910_1._5_1_ = s_stockctl_dat_0000547b[6];
        DAT_0000a910_1._6_1_ = s_stockctl_dat_0000547b[7];
        DAT_0000a918 = s_stockctl_dat_0000547b[8];
        DAT_0000a918_1._0_1_ = s_stockctl_dat_0000547b[9];
        DAT_0000a918_1._1_1_ = s_stockctl_dat_0000547b[10];
        DAT_0000a918_1._2_1_ = s_stockctl_dat_0000547b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x417b;
        _memset(&DAT_0000a91c,0x20,0x208);
        DAT_0000ab24 = s_salesled_dat_00005488[0];
        DAT_0000ab24_1._0_1_ = s_salesled_dat_00005488[1];
        DAT_0000ab24_1._1_1_ = s_salesled_dat_00005488[2];
        DAT_0000ab24_1._2_1_ = s_salesled_dat_00005488[3];
        DAT_0000ab24_1._3_1_ = s_salesled_dat_00005488[4];
        DAT_0000ab24_1._4_1_ = s_salesled_dat_00005488[5];
        DAT_0000ab24_1._5_1_ = s_salesled_dat_00005488[6];
        DAT_0000ab24_1._6_1_ = s_salesled_dat_00005488[7];
        DAT_0000ab2c = s_salesled_dat_00005488[8];
        DAT_0000ab2c_1._0_1_ = s_salesled_dat_00005488[9];
        DAT_0000ab2c_1._1_1_ = s_salesled_dat_00005488[10];
        DAT_0000ab2c_1._2_1_ = s_salesled_dat_00005488[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41b6;
        _memset(&DAT_0000ab30,0x20,0x208);
        DAT_0000ad38 = s_value_dat_00005495[0];
        DAT_0000ad38_1._0_1_ = s_value_dat_00005495[1];
        DAT_0000ad38_1._1_1_ = s_value_dat_00005495[2];
        DAT_0000ad38_1._2_1_ = s_value_dat_00005495[3];
        DAT_0000ad38_1._3_1_ = s_value_dat_00005495[4];
        DAT_0000ad38_1._4_1_ = s_value_dat_00005495[5];
        DAT_0000ad38_1._5_1_ = s_value_dat_00005495[6];
        DAT_0000ad38_1._6_1_ = s_value_dat_00005495[7];
        DAT_0000ad40 = s_value_dat_00005495[8];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x41f1;
        _memset(&DAT_0000ad41,0x20,0x20b);
        DAT_0000af4c = s_delivery_dat_0000549f[0];
        DAT_0000af4c_1._0_1_ = s_delivery_dat_0000549f[1];
        DAT_0000af4c_1._1_1_ = s_delivery_dat_0000549f[2];
        DAT_0000af4c_1._2_1_ = s_delivery_dat_0000549f[3];
        DAT_0000af4c_1._3_1_ = s_delivery_dat_0000549f[4];
        DAT_0000af4c_1._4_1_ = s_delivery_dat_0000549f[5];
        DAT_0000af4c_1._5_1_ = s_delivery_dat_0000549f[6];
        DAT_0000af4c_1._6_1_ = s_delivery_dat_0000549f[7];
        DAT_0000af54 = s_delivery_dat_0000549f[8];
        DAT_0000af54_1._0_1_ = s_delivery_dat_0000549f[9];
        DAT_0000af54_1._1_1_ = s_delivery_dat_0000549f[10];
        DAT_0000af54_1._2_1_ = s_delivery_dat_0000549f[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x422c;
        _memset(&DAT_0000af58,0x20,0x208);
        DAT_0000b160 = s_analysis_dat_000054ac[0];
        DAT_0000b160_1._0_1_ = s_analysis_dat_000054ac[1];
        DAT_0000b160_1._1_1_ = s_analysis_dat_000054ac[2];
        DAT_0000b160_1._2_1_ = s_analysis_dat_000054ac[3];
        DAT_0000b160_1._3_1_ = s_analysis_dat_000054ac[4];
        DAT_0000b160_1._4_1_ = s_analysis_dat_000054ac[5];
        DAT_0000b160_1._5_1_ = s_analysis_dat_000054ac[6];
        DAT_0000b160_1._6_1_ = s_analysis_dat_000054ac[7];
        DAT_0000b168 = s_analysis_dat_000054ac[8];
        DAT_0000b168_1._0_1_ = s_analysis_dat_000054ac[9];
        DAT_0000b168_1._1_1_ = s_analysis_dat_000054ac[10];
        DAT_0000b168_1._2_1_ = s_analysis_dat_000054ac[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 16999;
        _memset(&DAT_0000b16c,0x20,0x208);
        DAT_0000b374 = s_invoice_dat_000054b9[0];
        DAT_0000b374_1._0_1_ = s_invoice_dat_000054b9[1];
        DAT_0000b374_1._1_1_ = s_invoice_dat_000054b9[2];
        DAT_0000b374_1._2_1_ = s_invoice_dat_000054b9[3];
        DAT_0000b374_1._3_1_ = s_invoice_dat_000054b9[4];
        DAT_0000b374_1._4_1_ = s_invoice_dat_000054b9[5];
        DAT_0000b374_1._5_1_ = s_invoice_dat_000054b9[6];
        DAT_0000b374_1._6_1_ = s_invoice_dat_000054b9[7];
        DAT_0000b37c = s_invoice_dat_000054b9[8];
        DAT_0000b37c_1 = s_invoice_dat_000054b9[9];
        DAT_0000b37e = s_invoice_dat_000054b9[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42b0;
        _memset(&DAT_0000b37f,0x20,0x209);
        DAT_0000b588 = s_delinvno_dat_000054c5[0];
        DAT_0000b588_1._0_1_ = s_delinvno_dat_000054c5[1];
        DAT_0000b588_1._1_1_ = s_delinvno_dat_000054c5[2];
        DAT_0000b588_1._2_1_ = s_delinvno_dat_000054c5[3];
        DAT_0000b588_1._3_1_ = s_delinvno_dat_000054c5[4];
        DAT_0000b588_1._4_1_ = s_delinvno_dat_000054c5[5];
        DAT_0000b588_1._5_1_ = s_delinvno_dat_000054c5[6];
        DAT_0000b588_1._6_1_ = s_delinvno_dat_000054c5[7];
        DAT_0000b590 = s_delinvno_dat_000054c5[8];
        DAT_0000b590_1._0_1_ = s_delinvno_dat_000054c5[9];
        DAT_0000b590_1._1_1_ = s_delinvno_dat_000054c5[10];
        DAT_0000b590_1._2_1_ = s_delinvno_dat_000054c5[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x42eb;
        _memset(&DAT_0000b594,0x20,0x208);
        DAT_0000b79c = s_openitm2_dat_000054d2[0];
        DAT_0000b79c_1._0_1_ = s_openitm2_dat_000054d2[1];
        DAT_0000b79c_1._1_1_ = s_openitm2_dat_000054d2[2];
        DAT_0000b79c_1._2_1_ = s_openitm2_dat_000054d2[3];
        DAT_0000b79c_1._3_1_ = s_openitm2_dat_000054d2[4];
        DAT_0000b79c_1._4_1_ = s_openitm2_dat_000054d2[5];
        DAT_0000b79c_1._5_1_ = s_openitm2_dat_000054d2[6];
        DAT_0000b79c_1._6_1_ = s_openitm2_dat_000054d2[7];
        DAT_0000b7a4 = s_openitm2_dat_000054d2[8];
        DAT_0000b7a4_1._0_1_ = s_openitm2_dat_000054d2[9];
        DAT_0000b7a4_1._1_1_ = s_openitm2_dat_000054d2[10];
        DAT_0000b7a4_1._2_1_ = s_openitm2_dat_000054d2[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4326;
        _memset(&DAT_0000b7a8,0x20,0x208);
        DAT_0000b9b0 = s_openitm3_dat_000054df[0];
        DAT_0000b9b0_1._0_1_ = s_openitm3_dat_000054df[1];
        DAT_0000b9b0_1._1_1_ = s_openitm3_dat_000054df[2];
        DAT_0000b9b0_1._2_1_ = s_openitm3_dat_000054df[3];
        DAT_0000b9b0_1._3_1_ = s_openitm3_dat_000054df[4];
        DAT_0000b9b0_1._4_1_ = s_openitm3_dat_000054df[5];
        DAT_0000b9b0_1._5_1_ = s_openitm3_dat_000054df[6];
        DAT_0000b9b0_1._6_1_ = s_openitm3_dat_000054df[7];
        DAT_0000b9b8 = s_openitm3_dat_000054df[8];
        DAT_0000b9b8_1._0_1_ = s_openitm3_dat_000054df[9];
        DAT_0000b9b8_1._1_1_ = s_openitm3_dat_000054df[10];
        DAT_0000b9b8_1._2_1_ = s_openitm3_dat_000054df[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4361;
        _memset(&DAT_0000b9bc,0x20,0x208);
        DAT_0000bbc4 = s_oisort_wrk_000054ec[0];
        DAT_0000bbc4_1._0_1_ = s_oisort_wrk_000054ec[1];
        DAT_0000bbc4_1._1_1_ = s_oisort_wrk_000054ec[2];
        DAT_0000bbc4_1._2_1_ = s_oisort_wrk_000054ec[3];
        DAT_0000bbc4_1._3_1_ = s_oisort_wrk_000054ec[4];
        DAT_0000bbc4_1._4_1_ = s_oisort_wrk_000054ec[5];
        DAT_0000bbc4_1._5_1_ = s_oisort_wrk_000054ec[6];
        DAT_0000bbc4_1._6_1_ = s_oisort_wrk_000054ec[7];
        DAT_0000bbcc = s_oisort_wrk_000054ec[8];
        DAT_0000bbcc_1 = s_oisort_wrk_000054ec[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x439e;
        _memset(&DAT_0000bbce,0x20,0x20a);
        DAT_0000bdd8 = s_work_tmp_000054f7[0];
        DAT_0000bdd8_1._0_1_ = s_work_tmp_000054f7[1];
        DAT_0000bdd8_1._1_1_ = s_work_tmp_000054f7[2];
        DAT_0000bdd8_1._2_1_ = s_work_tmp_000054f7[3];
        DAT_0000bdd8_1._3_1_ = s_work_tmp_000054f7[4];
        DAT_0000bdd8_1._4_1_ = s_work_tmp_000054f7[5];
        DAT_0000bdd8_1._5_1_ = s_work_tmp_000054f7[6];
        DAT_0000bdd8_1._6_1_ = s_work_tmp_000054f7[7];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x43cd;
        _memset(&DAT_0000bde0,0x20,0x20c);
        DAT_0000bfec = s_purchled_dat_00005500[0];
        DAT_0000bfec_1._0_1_ = s_purchled_dat_00005500[1];
        DAT_0000bfec_1._1_1_ = s_purchled_dat_00005500[2];
        DAT_0000bfec_1._2_1_ = s_purchled_dat_00005500[3];
        DAT_0000bfec_1._3_1_ = s_purchled_dat_00005500[4];
        DAT_0000bfec_1._4_1_ = s_purchled_dat_00005500[5];
        DAT_0000bfec_1._5_1_ = s_purchled_dat_00005500[6];
        DAT_0000bfec_1._6_1_ = s_purchled_dat_00005500[7];
        DAT_0000bff4 = s_purchled_dat_00005500[8];
        DAT_0000bff4_1._0_1_ = s_purchled_dat_00005500[9];
        DAT_0000bff4_1._1_1_ = s_purchled_dat_00005500[10];
        DAT_0000bff4_1._2_1_ = s_purchled_dat_00005500[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4408;
        _memset(&DAT_0000bff8,0x20,0x208);
        DAT_0000c200 = s_delfolio_dat_0000550d[0];
        DAT_0000c200_1._0_1_ = s_delfolio_dat_0000550d[1];
        DAT_0000c200_1._1_1_ = s_delfolio_dat_0000550d[2];
        DAT_0000c200_1._2_1_ = s_delfolio_dat_0000550d[3];
        DAT_0000c200_1._3_1_ = s_delfolio_dat_0000550d[4];
        DAT_0000c200_1._4_1_ = s_delfolio_dat_0000550d[5];
        DAT_0000c200_1._5_1_ = s_delfolio_dat_0000550d[6];
        DAT_0000c200_1._6_1_ = s_delfolio_dat_0000550d[7];
        DAT_0000c208 = s_delfolio_dat_0000550d[8];
        DAT_0000c208_1._0_1_ = s_delfolio_dat_0000550d[9];
        DAT_0000c208_1._1_1_ = s_delfolio_dat_0000550d[10];
        DAT_0000c208_1._2_1_ = s_delfolio_dat_0000550d[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4443;
        _memset(&DAT_0000c20c,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4460;
        _memset(&DAT_0000c414,0x20,0x214);
        DAT_0000c628 = s_pinvoice_dat_0000551a[0];
        DAT_0000c628_1._0_1_ = s_pinvoice_dat_0000551a[1];
        DAT_0000c628_1._1_1_ = s_pinvoice_dat_0000551a[2];
        DAT_0000c628_1._2_1_ = s_pinvoice_dat_0000551a[3];
        DAT_0000c628_1._3_1_ = s_pinvoice_dat_0000551a[4];
        DAT_0000c628_1._4_1_ = s_pinvoice_dat_0000551a[5];
        DAT_0000c628_1._5_1_ = s_pinvoice_dat_0000551a[6];
        DAT_0000c628_1._6_1_ = s_pinvoice_dat_0000551a[7];
        DAT_0000c630 = s_pinvoice_dat_0000551a[8];
        DAT_0000c630_1._0_1_ = s_pinvoice_dat_0000551a[9];
        DAT_0000c630_1._1_1_ = s_pinvoice_dat_0000551a[10];
        DAT_0000c630_1._2_1_ = s_pinvoice_dat_0000551a[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x449b;
        _memset(&DAT_0000c634,0x20,0x208);
        DAT_0000c83c = s_poisort_wrk_00005527[0];
        DAT_0000c83c_1._0_1_ = s_poisort_wrk_00005527[1];
        DAT_0000c83c_1._1_1_ = s_poisort_wrk_00005527[2];
        DAT_0000c83c_1._2_1_ = s_poisort_wrk_00005527[3];
        DAT_0000c83c_1._3_1_ = s_poisort_wrk_00005527[4];
        DAT_0000c83c_1._4_1_ = s_poisort_wrk_00005527[5];
        DAT_0000c83c_1._5_1_ = s_poisort_wrk_00005527[6];
        DAT_0000c83c_1._6_1_ = s_poisort_wrk_00005527[7];
        DAT_0000c844 = s_poisort_wrk_00005527[8];
        DAT_0000c844_1 = s_poisort_wrk_00005527[9];
        DAT_0000c846 = s_poisort_wrk_00005527[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x44e4;
        _memset(&DAT_0000c847,0x20,0x209);
        DAT_0000ca50 = s_openitm4_dat_00005533[0];
        DAT_0000ca50_1._0_1_ = s_openitm4_dat_00005533[1];
        DAT_0000ca50_1._1_1_ = s_openitm4_dat_00005533[2];
        DAT_0000ca50_1._2_1_ = s_openitm4_dat_00005533[3];
        DAT_0000ca50_1._3_1_ = s_openitm4_dat_00005533[4];
        DAT_0000ca50_1._4_1_ = s_openitm4_dat_00005533[5];
        DAT_0000ca50_1._5_1_ = s_openitm4_dat_00005533[6];
        DAT_0000ca50_1._6_1_ = s_openitm4_dat_00005533[7];
        DAT_0000ca58 = s_openitm4_dat_00005533[8];
        DAT_0000ca58_1._0_1_ = s_openitm4_dat_00005533[9];
        DAT_0000ca58_1._1_1_ = s_openitm4_dat_00005533[10];
        DAT_0000ca58_1._2_1_ = s_openitm4_dat_00005533[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x451f;
        _memset(&DAT_0000ca5c,0x20,0x208);
        DAT_0000cc64 = s_openitm5_dat_00005540[0];
        DAT_0000cc64_1._0_1_ = s_openitm5_dat_00005540[1];
        DAT_0000cc64_1._1_1_ = s_openitm5_dat_00005540[2];
        DAT_0000cc64_1._2_1_ = s_openitm5_dat_00005540[3];
        DAT_0000cc64_1._3_1_ = s_openitm5_dat_00005540[4];
        DAT_0000cc64_1._4_1_ = s_openitm5_dat_00005540[5];
        DAT_0000cc64_1._5_1_ = s_openitm5_dat_00005540[6];
        DAT_0000cc64_1._6_1_ = s_openitm5_dat_00005540[7];
        DAT_0000cc6c = s_openitm5_dat_00005540[8];
        DAT_0000cc6c_1._0_1_ = s_openitm5_dat_00005540[9];
        DAT_0000cc6c_1._1_1_ = s_openitm5_dat_00005540[10];
        DAT_0000cc6c_1._2_1_ = s_openitm5_dat_00005540[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x455a;
        _memset(&DAT_0000cc70,0x20,0x208);
        DAT_0000ce78 = s_plautogen_dat_0000554d[0];
        DAT_0000ce78_1._0_1_ = s_plautogen_dat_0000554d[1];
        DAT_0000ce78_1._1_1_ = s_plautogen_dat_0000554d[2];
        DAT_0000ce78_1._2_1_ = s_plautogen_dat_0000554d[3];
        DAT_0000ce78_1._3_1_ = s_plautogen_dat_0000554d[4];
        DAT_0000ce78_1._4_1_ = s_plautogen_dat_0000554d[5];
        DAT_0000ce78_1._5_1_ = s_plautogen_dat_0000554d[6];
        DAT_0000ce78_1._6_1_ = s_plautogen_dat_0000554d[7];
        DAT_0000ce80 = s_plautogen_dat_0000554d[8];
        DAT_0000ce80_1._0_1_ = s_plautogen_dat_0000554d[9];
        DAT_0000ce80_1._1_1_ = s_plautogen_dat_0000554d[10];
        DAT_0000ce80_1._2_1_ = s_plautogen_dat_0000554d[0xb];
        DAT_0000ce84 = s_plautogen_dat_0000554d[0xc];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45a1;
        _memset(&DAT_0000ce85,0x20,0x207);
        DAT_0000d08c = s_bostkitm_dat_0000555b[0];
        DAT_0000d08c_1._0_1_ = s_bostkitm_dat_0000555b[1];
        DAT_0000d08c_1._1_1_ = s_bostkitm_dat_0000555b[2];
        DAT_0000d08c_1._2_1_ = s_bostkitm_dat_0000555b[3];
        DAT_0000d08c_1._3_1_ = s_bostkitm_dat_0000555b[4];
        DAT_0000d08c_1._4_1_ = s_bostkitm_dat_0000555b[5];
        DAT_0000d08c_1._5_1_ = s_bostkitm_dat_0000555b[6];
        DAT_0000d08c_1._6_1_ = s_bostkitm_dat_0000555b[7];
        DAT_0000d094 = s_bostkitm_dat_0000555b[8];
        DAT_0000d094_1._0_1_ = s_bostkitm_dat_0000555b[9];
        DAT_0000d094_1._1_1_ = s_bostkitm_dat_0000555b[10];
        DAT_0000d094_1._2_1_ = s_bostkitm_dat_0000555b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x45dc;
        _memset(&DAT_0000d098,0x20,0x208);
        DAT_0000d2a0 = s_pay_dat_00005568[0];
        DAT_0000d2a0_1._0_1_ = s_pay_dat_00005568[1];
        DAT_0000d2a0_1._1_1_ = s_pay_dat_00005568[2];
        DAT_0000d2a0_1._2_1_ = s_pay_dat_00005568[3];
        DAT_0000d2a4 = s_pay_dat_00005568[4];
        DAT_0000d2a4_1 = s_pay_dat_00005568[5];
        DAT_0000d2a6 = s_pay_dat_00005568[6];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4623;
        _memset(&DAT_0000d2a7,0x20,0x20d);
        DAT_0000d4b4 = s_cheque_dat_00005570[0];
        DAT_0000d4b4_1._0_1_ = s_cheque_dat_00005570[1];
        DAT_0000d4b4_1._1_1_ = s_cheque_dat_00005570[2];
        DAT_0000d4b4_1._2_1_ = s_cheque_dat_00005570[3];
        DAT_0000d4b4_1._3_1_ = s_cheque_dat_00005570[4];
        DAT_0000d4b4_1._4_1_ = s_cheque_dat_00005570[5];
        DAT_0000d4b4_1._5_1_ = s_cheque_dat_00005570[6];
        DAT_0000d4b4_1._6_1_ = s_cheque_dat_00005570[7];
        DAT_0000d4bc = s_cheque_dat_00005570[8];
        DAT_0000d4bc_1 = s_cheque_dat_00005570[9];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4660;
        _memset(&DAT_0000d4be,0x20,0x20a);
        DAT_0000d6c8 = s_irsacnts_dat_0000557b[0];
        DAT_0000d6c8_1._0_1_ = s_irsacnts_dat_0000557b[1];
        DAT_0000d6c8_1._1_1_ = s_irsacnts_dat_0000557b[2];
        DAT_0000d6c8_1._2_1_ = s_irsacnts_dat_0000557b[3];
        DAT_0000d6c8_1._3_1_ = s_irsacnts_dat_0000557b[4];
        DAT_0000d6c8_1._4_1_ = s_irsacnts_dat_0000557b[5];
        DAT_0000d6c8_1._5_1_ = s_irsacnts_dat_0000557b[6];
        DAT_0000d6c8_1._6_1_ = s_irsacnts_dat_0000557b[7];
        DAT_0000d6d0 = s_irsacnts_dat_0000557b[8];
        DAT_0000d6d0_1._0_1_ = s_irsacnts_dat_0000557b[9];
        DAT_0000d6d0_1._1_1_ = s_irsacnts_dat_0000557b[10];
        DAT_0000d6d0_1._2_1_ = s_irsacnts_dat_0000557b[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x469b;
        _memset(&DAT_0000d6d4,0x20,0x208);
        DAT_0000d8dc = s_irsdflt_dat_00005588[0];
        DAT_0000d8dc_1._0_1_ = s_irsdflt_dat_00005588[1];
        DAT_0000d8dc_1._1_1_ = s_irsdflt_dat_00005588[2];
        DAT_0000d8dc_1._2_1_ = s_irsdflt_dat_00005588[3];
        DAT_0000d8dc_1._3_1_ = s_irsdflt_dat_00005588[4];
        DAT_0000d8dc_1._4_1_ = s_irsdflt_dat_00005588[5];
        DAT_0000d8dc_1._5_1_ = s_irsdflt_dat_00005588[6];
        DAT_0000d8dc_1._6_1_ = s_irsdflt_dat_00005588[7];
        DAT_0000d8e4 = s_irsdflt_dat_00005588[8];
        DAT_0000d8e4_1 = s_irsdflt_dat_00005588[9];
        DAT_0000d8e6 = s_irsdflt_dat_00005588[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x46e4;
        _memset(&DAT_0000d8e7,0x20,0x209);
        DAT_0000daf0 = s_irspost_dat_00005594[0];
        DAT_0000daf0_1._0_1_ = s_irspost_dat_00005594[1];
        DAT_0000daf0_1._1_1_ = s_irspost_dat_00005594[2];
        DAT_0000daf0_1._2_1_ = s_irspost_dat_00005594[3];
        DAT_0000daf0_1._3_1_ = s_irspost_dat_00005594[4];
        DAT_0000daf0_1._4_1_ = s_irspost_dat_00005594[5];
        DAT_0000daf0_1._5_1_ = s_irspost_dat_00005594[6];
        DAT_0000daf0_1._6_1_ = s_irspost_dat_00005594[7];
        DAT_0000daf8 = s_irspost_dat_00005594[8];
        DAT_0000daf8_1 = s_irspost_dat_00005594[9];
        DAT_0000dafa = s_irspost_dat_00005594[10];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x472d;
        _memset(&DAT_0000dafb,0x20,0x209);
        DAT_0000dd04 = s_irsfinal_dat_000055a0[0];
        DAT_0000dd04_1._0_1_ = s_irsfinal_dat_000055a0[1];
        DAT_0000dd04_1._1_1_ = s_irsfinal_dat_000055a0[2];
        DAT_0000dd04_1._2_1_ = s_irsfinal_dat_000055a0[3];
        DAT_0000dd04_1._3_1_ = s_irsfinal_dat_000055a0[4];
        DAT_0000dd04_1._4_1_ = s_irsfinal_dat_000055a0[5];
        DAT_0000dd04_1._5_1_ = s_irsfinal_dat_000055a0[6];
        DAT_0000dd04_1._6_1_ = s_irsfinal_dat_000055a0[7];
        DAT_0000dd0c = s_irsfinal_dat_000055a0[8];
        DAT_0000dd0c_1._0_1_ = s_irsfinal_dat_000055a0[9];
        DAT_0000dd0c_1._1_1_ = s_irsfinal_dat_000055a0[10];
        DAT_0000dd0c_1._2_1_ = s_irsfinal_dat_000055a0[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4768;
        _memset(&DAT_0000dd10,0x20,0x208);
        DAT_0000df18 = s_postsort_dat_000055ad[0];
        DAT_0000df18_1._0_1_ = s_postsort_dat_000055ad[1];
        DAT_0000df18_1._1_1_ = s_postsort_dat_000055ad[2];
        DAT_0000df18_1._2_1_ = s_postsort_dat_000055ad[3];
        DAT_0000df18_1._3_1_ = s_postsort_dat_000055ad[4];
        DAT_0000df18_1._4_1_ = s_postsort_dat_000055ad[5];
        DAT_0000df18_1._5_1_ = s_postsort_dat_000055ad[6];
        DAT_0000df18_1._6_1_ = s_postsort_dat_000055ad[7];
        DAT_0000df20 = s_postsort_dat_000055ad[8];
        DAT_0000df20_1._0_1_ = s_postsort_dat_000055ad[9];
        DAT_0000df20_1._1_1_ = s_postsort_dat_000055ad[10];
        DAT_0000df20_1._2_1_ = s_postsort_dat_000055ad[0xb];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47a3;
        _memset(&DAT_0000df24,0x20,0x208);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47b6;
        _cob_move(&_c_41,&_irsnominalLD__f_443);
        DAT_0000e12e = 0x20;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47d3;
        _memset(&_irsnominalLD__b_445,0x20,0x18);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x47ed;
        _memset(&DAT_0000e148,0x30,3);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4807;
        _memset(&DAT_0000e14b,0x20,0xd);
        _irsnominalLD__b_453 = s_SY001_System_1_read_err___000055ba[0];
        _irsnominalLD__b_453_1._0_1_ = s_SY001_System_1_read_err___000055ba[1];
        _irsnominalLD__b_453_1._1_1_ = s_SY001_System_1_read_err___000055ba[2];
        _irsnominalLD__b_453_1._2_1_ = s_SY001_System_1_read_err___000055ba[3];
        _irsnominalLD__b_453_1._3_1_ = s_SY001_System_1_read_err___000055ba[4];
        _irsnominalLD__b_453_1._4_1_ = s_SY001_System_1_read_err___000055ba[5];
        _irsnominalLD__b_453_1._5_1_ = s_SY001_System_1_read_err___000055ba[6];
        _irsnominalLD__b_453_1._6_1_ = s_SY001_System_1_read_err___000055ba[7];
        DAT_0000e168 = s_SY001_System_1_read_err___000055ba[8];
        DAT_0000e168_1._0_1_ = s_SY001_System_1_read_err___000055ba[9];
        DAT_0000e168_1._1_1_ = s_SY001_System_1_read_err___000055ba[10];
        DAT_0000e168_1._2_1_ = s_SY001_System_1_read_err___000055ba[0xb];
        DAT_0000e168_1._3_1_ = s_SY001_System_1_read_err___000055ba[0xc];
        DAT_0000e168_1._4_1_ = s_SY001_System_1_read_err___000055ba[0xd];
        DAT_0000e168_1._5_1_ = s_SY001_System_1_read_err___000055ba[0xe];
        DAT_0000e168_1._6_1_ = s_SY001_System_1_read_err___000055ba[0xf];
        DAT_0000e170 = s_SY001_System_1_read_err___000055ba[0x10];
        DAT_0000e170_1._0_1_ = s_SY001_System_1_read_err___000055ba[0x11];
        DAT_0000e170_1._1_1_ = s_SY001_System_1_read_err___000055ba[0x12];
        DAT_0000e170_1._2_1_ = s_SY001_System_1_read_err___000055ba[0x13];
        DAT_0000e170_1._3_1_ = s_SY001_System_1_read_err___000055ba[0x14];
        DAT_0000e170_1._4_1_ = s_SY001_System_1_read_err___000055ba[0x15];
        DAT_0000e170_1._5_1_ = s_SY001_System_1_read_err___000055ba[0x16];
        DAT_0000e170_1._6_1_ = s_SY001_System_1_read_err___000055ba[0x17];
        DAT_0000e178 = s_SY001_System_1_read_err___000055ba[0x18];
        DAT_0000e178_1 = s_SY001_System_1_read_err___000055ba[0x19];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x485b;
        _memcpy(&DAT_0000e17a,"SY004 Problem with opening system file. Hit return to clear",0x3b);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4877;
        _memcpy(&DAT_0000e1b5,"SY006 Program Arguments limited to two and you have specified ",0x3e)
        ;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4896;
        _memcpy(&DAT_0000e1f3,"SY007 Program arguments incorrect: ",0x23);
        DAT_0000e216 = s_SY008_Note_message___Hit_return_00005674[0];
        DAT_0000e216_1._0_1_ = s_SY008_Note_message___Hit_return_00005674[1];
        DAT_0000e216_1._1_1_ = s_SY008_Note_message___Hit_return_00005674[2];
        DAT_0000e216_1._2_1_ = s_SY008_Note_message___Hit_return_00005674[3];
        DAT_0000e216_1._3_1_ = s_SY008_Note_message___Hit_return_00005674[4];
        DAT_0000e216_1._4_1_ = s_SY008_Note_message___Hit_return_00005674[5];
        DAT_0000e216_1._5_1_ = s_SY008_Note_message___Hit_return_00005674[6];
        DAT_0000e216_1._6_1_ = s_SY008_Note_message___Hit_return_00005674[7];
        DAT_0000e21e = s_SY008_Note_message___Hit_return_00005674[8];
        DAT_0000e21e_1._0_1_ = s_SY008_Note_message___Hit_return_00005674[9];
        DAT_0000e21e_1._1_1_ = s_SY008_Note_message___Hit_return_00005674[10];
        DAT_0000e21e_1._2_1_ = s_SY008_Note_message___Hit_return_00005674[0xb];
        DAT_0000e21e_1._3_1_ = s_SY008_Note_message___Hit_return_00005674[0xc];
        DAT_0000e21e_1._4_1_ = s_SY008_Note_message___Hit_return_00005674[0xd];
        DAT_0000e21e_1._5_1_ = s_SY008_Note_message___Hit_return_00005674[0xe];
        DAT_0000e21e_1._6_1_ = s_SY008_Note_message___Hit_return_00005674[0xf];
        DAT_0000e226 = s_SY008_Note_message___Hit_return_00005674[0x10];
        DAT_0000e226_1._0_1_ = s_SY008_Note_message___Hit_return_00005674[0x11];
        DAT_0000e226_1._1_1_ = s_SY008_Note_message___Hit_return_00005674[0x12];
        DAT_0000e226_1._2_1_ = s_SY008_Note_message___Hit_return_00005674[0x13];
        DAT_0000e226_1._3_1_ = s_SY008_Note_message___Hit_return_00005674[0x14];
        DAT_0000e226_1._4_1_ = s_SY008_Note_message___Hit_return_00005674[0x15];
        DAT_0000e226_1._5_1_ = s_SY008_Note_message___Hit_return_00005674[0x16];
        DAT_0000e226_1._6_1_ = s_SY008_Note_message___Hit_return_00005674[0x17];
        DAT_0000e22e = s_SY008_Note_message___Hit_return_00005674[0x18];
        DAT_0000e22e_1._0_1_ = s_SY008_Note_message___Hit_return_00005674[0x19];
        DAT_0000e22e_1._1_1_ = s_SY008_Note_message___Hit_return_00005674[0x1a];
        DAT_0000e22e_1._2_1_ = s_SY008_Note_message___Hit_return_00005674[0x1b];
        DAT_0000e232 = s_SY008_Note_message___Hit_return_00005674[0x1c];
        DAT_0000e232_1 = s_SY008_Note_message___Hit_return_00005674[0x1d];
        DAT_0000e234 = s_SY008_Note_message___Hit_return_00005674[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4905;
        _memcpy(&DAT_0000e235,"SY009 Environment variables not yet set up : ABORTING",0x35);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4924;
        _memcpy(&DAT_0000e26a,"SY019 DB is not set up in Param file :",0x26);
        DAT_0000e290 = s_IR010_Duplicate_key_s_found___000056f1[0];
        DAT_0000e290_1._0_1_ = s_IR010_Duplicate_key_s_found___000056f1[1];
        DAT_0000e290_1._1_1_ = s_IR010_Duplicate_key_s_found___000056f1[2];
        DAT_0000e290_1._2_1_ = s_IR010_Duplicate_key_s_found___000056f1[3];
        DAT_0000e290_1._3_1_ = s_IR010_Duplicate_key_s_found___000056f1[4];
        DAT_0000e290_1._4_1_ = s_IR010_Duplicate_key_s_found___000056f1[5];
        DAT_0000e290_1._5_1_ = s_IR010_Duplicate_key_s_found___000056f1[6];
        DAT_0000e290_1._6_1_ = s_IR010_Duplicate_key_s_found___000056f1[7];
        DAT_0000e298 = s_IR010_Duplicate_key_s_found___000056f1[8];
        DAT_0000e298_1._0_1_ = s_IR010_Duplicate_key_s_found___000056f1[9];
        DAT_0000e298_1._1_1_ = s_IR010_Duplicate_key_s_found___000056f1[10];
        DAT_0000e298_1._2_1_ = s_IR010_Duplicate_key_s_found___000056f1[0xb];
        DAT_0000e298_1._3_1_ = s_IR010_Duplicate_key_s_found___000056f1[0xc];
        DAT_0000e298_1._4_1_ = s_IR010_Duplicate_key_s_found___000056f1[0xd];
        DAT_0000e298_1._5_1_ = s_IR010_Duplicate_key_s_found___000056f1[0xe];
        DAT_0000e298_1._6_1_ = s_IR010_Duplicate_key_s_found___000056f1[0xf];
        DAT_0000e2a0 = s_IR010_Duplicate_key_s_found___000056f1[0x10];
        DAT_0000e2a0_1._0_1_ = s_IR010_Duplicate_key_s_found___000056f1[0x11];
        DAT_0000e2a0_1._1_1_ = s_IR010_Duplicate_key_s_found___000056f1[0x12];
        DAT_0000e2a0_1._2_1_ = s_IR010_Duplicate_key_s_found___000056f1[0x13];
        DAT_0000e2a0_1._3_1_ = s_IR010_Duplicate_key_s_found___000056f1[0x14];
        DAT_0000e2a0_1._4_1_ = s_IR010_Duplicate_key_s_found___000056f1[0x15];
        DAT_0000e2a0_1._5_1_ = s_IR010_Duplicate_key_s_found___000056f1[0x16];
        DAT_0000e2a0_1._6_1_ = s_IR010_Duplicate_key_s_found___000056f1[0x17];
        DAT_0000e2a8 = s_IR010_Duplicate_key_s_found___000056f1[0x18];
        DAT_0000e2a8_1._0_1_ = s_IR010_Duplicate_key_s_found___000056f1[0x19];
        DAT_0000e2a8_1._1_1_ = s_IR010_Duplicate_key_s_found___000056f1[0x1a];
        DAT_0000e2a8_1._2_1_ = s_IR010_Duplicate_key_s_found___000056f1[0x1b];
        DAT_0000e2ac = s_IR010_Duplicate_key_s_found___000056f1[0x1c];
        DAT_0000e2ac_1 = s_IR010_Duplicate_key_s_found___000056f1[0x1d];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4987;
        _memcpy(&DAT_0000e2ae,"IR011 Error on irsnominalMT processing ",0x27);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x49a6;
        _memcpy(&DAT_0000e2d5,"IR012 Error opening Nominal File =  ",0x24);
        DAT_0000e2f9 = s_IR013_Error_on_reading_file___0000575d[0];
        DAT_0000e2f9_1._0_1_ = s_IR013_Error_on_reading_file___0000575d[1];
        DAT_0000e2f9_1._1_1_ = s_IR013_Error_on_reading_file___0000575d[2];
        DAT_0000e2f9_1._2_1_ = s_IR013_Error_on_reading_file___0000575d[3];
        DAT_0000e2f9_1._3_1_ = s_IR013_Error_on_reading_file___0000575d[4];
        DAT_0000e2f9_1._4_1_ = s_IR013_Error_on_reading_file___0000575d[5];
        DAT_0000e2f9_1._5_1_ = s_IR013_Error_on_reading_file___0000575d[6];
        DAT_0000e2f9_1._6_1_ = s_IR013_Error_on_reading_file___0000575d[7];
        DAT_0000e301 = s_IR013_Error_on_reading_file___0000575d[8];
        DAT_0000e301_1._0_1_ = s_IR013_Error_on_reading_file___0000575d[9];
        DAT_0000e301_1._1_1_ = s_IR013_Error_on_reading_file___0000575d[10];
        DAT_0000e301_1._2_1_ = s_IR013_Error_on_reading_file___0000575d[0xb];
        DAT_0000e301_1._3_1_ = s_IR013_Error_on_reading_file___0000575d[0xc];
        DAT_0000e301_1._4_1_ = s_IR013_Error_on_reading_file___0000575d[0xd];
        DAT_0000e301_1._5_1_ = s_IR013_Error_on_reading_file___0000575d[0xe];
        DAT_0000e301_1._6_1_ = s_IR013_Error_on_reading_file___0000575d[0xf];
        DAT_0000e309 = s_IR013_Error_on_reading_file___0000575d[0x10];
        DAT_0000e309_1._0_1_ = s_IR013_Error_on_reading_file___0000575d[0x11];
        DAT_0000e309_1._1_1_ = s_IR013_Error_on_reading_file___0000575d[0x12];
        DAT_0000e309_1._2_1_ = s_IR013_Error_on_reading_file___0000575d[0x13];
        DAT_0000e309_1._3_1_ = s_IR013_Error_on_reading_file___0000575d[0x14];
        DAT_0000e309_1._4_1_ = s_IR013_Error_on_reading_file___0000575d[0x15];
        DAT_0000e309_1._5_1_ = s_IR013_Error_on_reading_file___0000575d[0x16];
        DAT_0000e309_1._6_1_ = s_IR013_Error_on_reading_file___0000575d[0x17];
        DAT_0000e311 = s_IR013_Error_on_reading_file___0000575d[0x18];
        DAT_0000e311_1._0_1_ = s_IR013_Error_on_reading_file___0000575d[0x19];
        DAT_0000e311_1._1_1_ = s_IR013_Error_on_reading_file___0000575d[0x1a];
        DAT_0000e311_1._2_1_ = s_IR013_Error_on_reading_file___0000575d[0x1b];
        DAT_0000e315 = s_IR013_Error_on_reading_file___0000575d[0x1c];
        DAT_0000e315_1 = s_IR013_Error_on_reading_file___0000575d[0x1d];
        DAT_0000e317 = s_IR014_Error_on_writing_table___0000577c[0];
        DAT_0000e317_1._0_1_ = s_IR014_Error_on_writing_table___0000577c[1];
        DAT_0000e317_1._1_1_ = s_IR014_Error_on_writing_table___0000577c[2];
        DAT_0000e317_1._2_1_ = s_IR014_Error_on_writing_table___0000577c[3];
        DAT_0000e317_1._3_1_ = s_IR014_Error_on_writing_table___0000577c[4];
        DAT_0000e317_1._4_1_ = s_IR014_Error_on_writing_table___0000577c[5];
        DAT_0000e317_1._5_1_ = s_IR014_Error_on_writing_table___0000577c[6];
        DAT_0000e317_1._6_1_ = s_IR014_Error_on_writing_table___0000577c[7];
        DAT_0000e31f = s_IR014_Error_on_writing_table___0000577c[8];
        DAT_0000e31f_1._0_1_ = s_IR014_Error_on_writing_table___0000577c[9];
        DAT_0000e31f_1._1_1_ = s_IR014_Error_on_writing_table___0000577c[10];
        DAT_0000e31f_1._2_1_ = s_IR014_Error_on_writing_table___0000577c[0xb];
        DAT_0000e31f_1._3_1_ = s_IR014_Error_on_writing_table___0000577c[0xc];
        DAT_0000e31f_1._4_1_ = s_IR014_Error_on_writing_table___0000577c[0xd];
        DAT_0000e31f_1._5_1_ = s_IR014_Error_on_writing_table___0000577c[0xe];
        DAT_0000e31f_1._6_1_ = s_IR014_Error_on_writing_table___0000577c[0xf];
        DAT_0000e327 = s_IR014_Error_on_writing_table___0000577c[0x10];
        DAT_0000e327_1._0_1_ = s_IR014_Error_on_writing_table___0000577c[0x11];
        DAT_0000e327_1._1_1_ = s_IR014_Error_on_writing_table___0000577c[0x12];
        DAT_0000e327_1._2_1_ = s_IR014_Error_on_writing_table___0000577c[0x13];
        DAT_0000e327_1._3_1_ = s_IR014_Error_on_writing_table___0000577c[0x14];
        DAT_0000e327_1._4_1_ = s_IR014_Error_on_writing_table___0000577c[0x15];
        DAT_0000e327_1._5_1_ = s_IR014_Error_on_writing_table___0000577c[0x16];
        DAT_0000e327_1._6_1_ = s_IR014_Error_on_writing_table___0000577c[0x17];
        DAT_0000e32f = s_IR014_Error_on_writing_table___0000577c[0x18];
        DAT_0000e32f_1._0_1_ = s_IR014_Error_on_writing_table___0000577c[0x19];
        DAT_0000e32f_1._1_1_ = s_IR014_Error_on_writing_table___0000577c[0x1a];
        DAT_0000e32f_1._2_1_ = s_IR014_Error_on_writing_table___0000577c[0x1b];
        DAT_0000e333 = s_IR014_Error_on_writing_table___0000577c[0x1c];
        DAT_0000e333_1 = s_IR014_Error_on_writing_table___0000577c[0x1d];
        DAT_0000e335 = s_IR014_Error_on_writing_table___0000577c[0x1e];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4a59;
        _memcpy(&DAT_0000e336,"IR015 Error opening irsnominal Table =  ",0x28);
        DAT_0000e35e = s_IR018_RDBMS_details___000057c5[0];
        DAT_0000e35e_1._0_1_ = s_IR018_RDBMS_details___000057c5[1];
        DAT_0000e35e_1._1_1_ = s_IR018_RDBMS_details___000057c5[2];
        DAT_0000e35e_1._2_1_ = s_IR018_RDBMS_details___000057c5[3];
        DAT_0000e35e_1._3_1_ = s_IR018_RDBMS_details___000057c5[4];
        DAT_0000e35e_1._4_1_ = s_IR018_RDBMS_details___000057c5[5];
        DAT_0000e35e_1._5_1_ = s_IR018_RDBMS_details___000057c5[6];
        DAT_0000e35e_1._6_1_ = s_IR018_RDBMS_details___000057c5[7];
        DAT_0000e366 = s_IR018_RDBMS_details___000057c5[8];
        DAT_0000e366_1._0_1_ = s_IR018_RDBMS_details___000057c5[9];
        DAT_0000e366_1._1_1_ = s_IR018_RDBMS_details___000057c5[10];
        DAT_0000e366_1._2_1_ = s_IR018_RDBMS_details___000057c5[0xb];
        DAT_0000e366_1._3_1_ = s_IR018_RDBMS_details___000057c5[0xc];
        DAT_0000e366_1._4_1_ = s_IR018_RDBMS_details___000057c5[0xd];
        DAT_0000e366_1._5_1_ = s_IR018_RDBMS_details___000057c5[0xe];
        DAT_0000e366_1._6_1_ = s_IR018_RDBMS_details___000057c5[0xf];
        DAT_0000e36e = s_IR018_RDBMS_details___000057c5[0x10];
        DAT_0000e36e_1._0_1_ = s_IR018_RDBMS_details___000057c5[0x11];
        DAT_0000e36e_1._1_1_ = s_IR018_RDBMS_details___000057c5[0x12];
        DAT_0000e36e_1._2_1_ = s_IR018_RDBMS_details___000057c5[0x13];
        DAT_0000e372 = s_IR018_RDBMS_details___000057c5[0x14];
        DAT_0000e372_1 = s_IR018_RDBMS_details___000057c5[0x15];
        DAT_0000e374 = s_IR019_No_Data___aborting_000057dc[0];
        DAT_0000e374_1._0_1_ = s_IR019_No_Data___aborting_000057dc[1];
        DAT_0000e374_1._1_1_ = s_IR019_No_Data___aborting_000057dc[2];
        DAT_0000e374_1._2_1_ = s_IR019_No_Data___aborting_000057dc[3];
        DAT_0000e374_1._3_1_ = s_IR019_No_Data___aborting_000057dc[4];
        DAT_0000e374_1._4_1_ = s_IR019_No_Data___aborting_000057dc[5];
        DAT_0000e374_1._5_1_ = s_IR019_No_Data___aborting_000057dc[6];
        DAT_0000e374_1._6_1_ = s_IR019_No_Data___aborting_000057dc[7];
        DAT_0000e37c = s_IR019_No_Data___aborting_000057dc[8];
        DAT_0000e37c_1._0_1_ = s_IR019_No_Data___aborting_000057dc[9];
        DAT_0000e37c_1._1_1_ = s_IR019_No_Data___aborting_000057dc[10];
        DAT_0000e37c_1._2_1_ = s_IR019_No_Data___aborting_000057dc[0xb];
        DAT_0000e37c_1._3_1_ = s_IR019_No_Data___aborting_000057dc[0xc];
        DAT_0000e37c_1._4_1_ = s_IR019_No_Data___aborting_000057dc[0xd];
        DAT_0000e37c_1._5_1_ = s_IR019_No_Data___aborting_000057dc[0xe];
        DAT_0000e37c_1._6_1_ = s_IR019_No_Data___aborting_000057dc[0xf];
        DAT_0000e384 = s_IR019_No_Data___aborting_000057dc[0x10];
        DAT_0000e384_1._0_1_ = s_IR019_No_Data___aborting_000057dc[0x11];
        DAT_0000e384_1._1_1_ = s_IR019_No_Data___aborting_000057dc[0x12];
        DAT_0000e384_1._2_1_ = s_IR019_No_Data___aborting_000057dc[0x13];
        DAT_0000e384_1._3_1_ = s_IR019_No_Data___aborting_000057dc[0x14];
        DAT_0000e384_1._4_1_ = s_IR019_No_Data___aborting_000057dc[0x15];
        DAT_0000e384_1._5_1_ = s_IR019_No_Data___aborting_000057dc[0x16];
        DAT_0000e384_1._6_1_ = s_IR019_No_Data___aborting_000057dc[0x17];
        DAT_0000e38c = s_IR097_No_Nominal_file_present_000057f5[0];
        DAT_0000e38c_1._0_1_ = s_IR097_No_Nominal_file_present_000057f5[1];
        DAT_0000e38c_1._1_1_ = s_IR097_No_Nominal_file_present_000057f5[2];
        DAT_0000e38c_1._2_1_ = s_IR097_No_Nominal_file_present_000057f5[3];
        DAT_0000e38c_1._3_1_ = s_IR097_No_Nominal_file_present_000057f5[4];
        DAT_0000e38c_1._4_1_ = s_IR097_No_Nominal_file_present_000057f5[5];
        DAT_0000e38c_1._5_1_ = s_IR097_No_Nominal_file_present_000057f5[6];
        DAT_0000e38c_1._6_1_ = s_IR097_No_Nominal_file_present_000057f5[7];
        DAT_0000e394 = s_IR097_No_Nominal_file_present_000057f5[8];
        DAT_0000e394_1._0_1_ = s_IR097_No_Nominal_file_present_000057f5[9];
        DAT_0000e394_1._1_1_ = s_IR097_No_Nominal_file_present_000057f5[10];
        DAT_0000e394_1._2_1_ = s_IR097_No_Nominal_file_present_000057f5[0xb];
        DAT_0000e394_1._3_1_ = s_IR097_No_Nominal_file_present_000057f5[0xc];
        DAT_0000e394_1._4_1_ = s_IR097_No_Nominal_file_present_000057f5[0xd];
        DAT_0000e394_1._5_1_ = s_IR097_No_Nominal_file_present_000057f5[0xe];
        DAT_0000e394_1._6_1_ = s_IR097_No_Nominal_file_present_000057f5[0xf];
        DAT_0000e39c = s_IR097_No_Nominal_file_present_000057f5[0x10];
        DAT_0000e39c_1._0_1_ = s_IR097_No_Nominal_file_present_000057f5[0x11];
        DAT_0000e39c_1._1_1_ = s_IR097_No_Nominal_file_present_000057f5[0x12];
        DAT_0000e39c_1._2_1_ = s_IR097_No_Nominal_file_present_000057f5[0x13];
        DAT_0000e39c_1._3_1_ = s_IR097_No_Nominal_file_present_000057f5[0x14];
        DAT_0000e39c_1._4_1_ = s_IR097_No_Nominal_file_present_000057f5[0x15];
        DAT_0000e39c_1._5_1_ = s_IR097_No_Nominal_file_present_000057f5[0x16];
        DAT_0000e39c_1._6_1_ = s_IR097_No_Nominal_file_present_000057f5[0x17];
        DAT_0000e3a4 = s_IR097_No_Nominal_file_present_000057f5[0x18];
        DAT_0000e3a4_1._0_1_ = s_IR097_No_Nominal_file_present_000057f5[0x19];
        DAT_0000e3a4_1._1_1_ = s_IR097_No_Nominal_file_present_000057f5[0x1a];
        DAT_0000e3a4_1._2_1_ = s_IR097_No_Nominal_file_present_000057f5[0x1b];
        DAT_0000e3a8 = s_IR097_No_Nominal_file_present_000057f5[0x1c];
        DAT_0000e3a8_1 = s_IR097_No_Nominal_file_present_000057f5[0x1d];
        DAT_0000e3aa = s_IR098_Rewriting_00005814[0];
        DAT_0000e3aa_1._0_1_ = s_IR098_Rewriting_00005814[1];
        DAT_0000e3aa_1._1_1_ = s_IR098_Rewriting_00005814[2];
        DAT_0000e3aa_1._2_1_ = s_IR098_Rewriting_00005814[3];
        DAT_0000e3aa_1._3_1_ = s_IR098_Rewriting_00005814[4];
        DAT_0000e3aa_1._4_1_ = s_IR098_Rewriting_00005814[5];
        DAT_0000e3aa_1._5_1_ = s_IR098_Rewriting_00005814[6];
        DAT_0000e3aa_1._6_1_ = s_IR098_Rewriting_00005814[7];
        DAT_0000e3b2 = s_IR098_Rewriting_00005814[8];
        DAT_0000e3b2_1._0_1_ = s_IR098_Rewriting_00005814[9];
        DAT_0000e3b2_1._1_1_ = s_IR098_Rewriting_00005814[10];
        DAT_0000e3b2_1._2_1_ = s_IR098_Rewriting_00005814[0xb];
        DAT_0000e3b6 = s_IR098_Rewriting_00005814[0xc];
        DAT_0000e3b6_1 = s_IR098_Rewriting_00005814[0xd];
        DAT_0000e3b8 = s_IR098_Rewriting_00005814[0xe];
        DAT_0000e3b9 = s_IR099_Ignoring__00005824[0];
        DAT_0000e3b9_1._0_1_ = s_IR099_Ignoring__00005824[1];
        DAT_0000e3b9_1._1_1_ = s_IR099_Ignoring__00005824[2];
        DAT_0000e3b9_1._2_1_ = s_IR099_Ignoring__00005824[3];
        DAT_0000e3b9_1._3_1_ = s_IR099_Ignoring__00005824[4];
        DAT_0000e3b9_1._4_1_ = s_IR099_Ignoring__00005824[5];
        DAT_0000e3b9_1._5_1_ = s_IR099_Ignoring__00005824[6];
        DAT_0000e3b9_1._6_1_ = s_IR099_Ignoring__00005824[7];
        DAT_0000e3c1 = s_IR099_Ignoring__00005824[8];
        DAT_0000e3c1_1._0_1_ = s_IR099_Ignoring__00005824[9];
        DAT_0000e3c1_1._1_1_ = s_IR099_Ignoring__00005824[10];
        DAT_0000e3c1_1._2_1_ = s_IR099_Ignoring__00005824[0xb];
        DAT_0000e3c5 = s_IR099_Ignoring__00005824[0xc];
        DAT_0000e3c5_1 = s_IR099_Ignoring__00005824[0xd];
        DAT_0000e3c7 = s_IR099_Ignoring__00005824[0xe];
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b7b;
        _memset(&_irsnominalLD__b_472,0x30,4);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4b95;
        _cob_file_malloc(&_irsnominalLD__h_SYSTEM_FILE,&_irsnominalLD__k_SYSTEM_FILE,1,0);
        *_irsnominalLD__k_SYSTEM_FILE = &_irsnominalLD__f_331;
        *(undefined4 *)((long)_irsnominalLD__k_SYSTEM_FILE + 0xc) = 0;
        *(undefined4 *)((long)_irsnominalLD__k_SYSTEM_FILE + 0x1c) = 3;
        *_irsnominalLD__h_SYSTEM_FILE = "system-file";
        _irsnominalLD__h_SYSTEM_FILE[1] = &_irsnominalLD__h_SYSTEM_FILE_status;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x4bfb;
        _memset(&_irsnominalLD__h_SYSTEM_FILE_status,0x30,2);
        _irsnominalLD__h_SYSTEM_FILE[2] = &_irsnominalLD__f_404;
        _irsnominalLD__h_SYSTEM_FILE[3] = &_irsnominalLD__f_275;
        _irsnominalLD__h_SYSTEM_FILE[4] = 0;
        _irsnominalLD__h_SYSTEM_FILE[10] = 0x400;
        _irsnominalLD__h_SYSTEM_FILE[0xb] = 0x400;
        _irsnominalLD__h_SYSTEM_FILE[6] = 0;
        *(undefined1 *)((long)_irsnominalLD__h_SYSTEM_FILE + 0x6c) = 2;
        *(undefined1 *)((long)_irsnominalLD__h_SYSTEM_FILE + 0x6d) = 2;
        *(undefined1 *)((long)_irsnominalLD__h_SYSTEM_FILE + 0x6e) = 0;
        *(undefined1 *)((long)_irsnominalLD__h_SYSTEM_FILE + 0x6f) = 0;
        *(undefined1 *)(_irsnominalLD__h_SYSTEM_FILE + 0xe) = 0;
        *(undefined1 *)((long)_irsnominalLD__h_SYSTEM_FILE + 0x7c) = 0;
        *(undefined1 *)(_irsnominalLD__h_SYSTEM_FILE + 0xf) = 1;
        _irsnominalLD__initialized = 1;
      }
      *(int *)(_irsnominalLD__module + 0x60) = *(int *)(_irsnominalLD__module + 0x60) + 1;
      local_1010 = 0x19;
      local_1018 = 0x864;
      local_1070 = &local_1018;
      do {
        puVar4 = local_1070 + 2;
        *(undefined4 *)(local_1070 + 3) = 0x15;
        *puVar4 = &LAB_0000305c;
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f09;
        _cob_get_environment(&_c_28,&_irsnominalLD__f_280);
        *(undefined8 *)((long)&local_10 + lVar3) = 0x2f1c;
        _cob_get_environment(&_c_29,&_irsnominalLD__f_279);
        if ((_irsnominalLD__b_280 == ' ') || (_irsnominalLD__b_279 == ' ')) {
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f5f;
          _cob_display_field(&_irsnominalLD__f_459,&DAT_00001400,"p",&_c_30);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2f87;
          _cob_display_field(&_irsnominalLD__f_458,0x1000,"pf",&_c_31,&_c_32);
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2fa7;
          _cob_accept_field(&_irsnominalLD__f_289,0,"p",&_c_33);
          if (*(long *)PTR____stack_chk_guard_00006008 != local_10) goto LAB_00004de8;
          *(undefined8 *)((long)&local_10 + lVar3) = 0x2fd5;
          _cob_stop_run(_irsnominalLD__b_2);
        }
        if ((_irsnominalLD__b_280 == '\\') || (_irsnominalLD__b_280 == '/')) {
          _irsnominalLD__b_278 = _irsnominalLD__b_280;
        }
        piVar1 = (int *)(local_1070 + 3);
        local_1070 = puVar4;
        if (*piVar1 == 0x15) {
                    /* WARNING: Could not recover jumptable at 0x00004de6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)*puVar4)();
          return uVar5;
        }
      } while( true );
    }
    local_1038 = 0xffffffff;
  }
LAB_00004db1:
  if (*(long *)PTR____stack_chk_guard_00006008 == local_10) {
    return (ulong)local_1038;
  }
LAB_00004de8:
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&local_10 + lVar3) = &UNK_00004ded;
  ___stack_chk_fail();
}


// ========================================
// Function: _irsnominalLD_module_init
// Address:  00004df0
// ========================================

void _irsnominalLD_module_init(long param_1)

{
  *(char **)(param_1 + 0x10) = "irsnominalLD";
  *(char **)(param_1 + 0x18) = "Apr 06 2026 12:15:08";
  *(char **)(param_1 + 0x20) = "irsnominalLD.cbl";
  *(char **)(param_1 + 0xf0) = "3.2";
  *(undefined8 *)(param_1 + 0x28) = 0x710;
  *(undefined8 *)(param_1 + 0x30) = 0x720;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined **)(param_1 + 0x58) = &_cob_module_path;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0x1352636;
  *(undefined4 *)(param_1 + 0x68) = 0x1daa4;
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
// Address:  00004f5f
// ========================================

void ____chkstk_darwin(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00007000)();
  return;
}


// ========================================
// Function: ___stack_chk_fail
// Address:  00004f65
// ========================================

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_____chkstk_darwin_5_00007008)();
  return;
}


// ========================================
// Function: _cob_accept_command_line
// Address:  00004f6b
// ========================================

void _cob_accept_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_5_00007010)();
  return;
}


// ========================================
// Function: _cob_accept_field
// Address:  00004f71
// ========================================

void _cob_accept_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_command_line_5_00007018)();
  return;
}


// ========================================
// Function: _cob_add_int
// Address:  00004f77
// ========================================

void _cob_add_int(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_accept_field_5_00007020)();
  return;
}


// ========================================
// Function: _cob_check_version
// Address:  00004f7d
// ========================================

void _cob_check_version(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_add_int_5_00007028)();
  return;
}


// ========================================
// Function: _cob_close
// Address:  00004f83
// ========================================

void _cob_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_check_version_5_00007030)();
  return;
}


// ========================================
// Function: _cob_cmp
// Address:  00004f89
// ========================================

void _cob_cmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_close_5_00007038)();
  return;
}


// ========================================
// Function: _cob_cmp_numdisp
// Address:  00004f8f
// ========================================

void _cob_cmp_numdisp(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_5_00007040)();
  return;
}


// ========================================
// Function: _cob_display
// Address:  00004f95
// ========================================

void _cob_display(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_cmp_numdisp_5_00007048)();
  return;
}


// ========================================
// Function: _cob_display_field
// Address:  00004f9b
// ========================================

void _cob_display_field(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004f9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_5_00007050)();
  return;
}


// ========================================
// Function: _cob_fatal_error
// Address:  00004fa1
// ========================================

void _cob_fatal_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fa1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_display_field_5_00007058)();
  return;
}


// ========================================
// Function: _cob_file_free
// Address:  00004fa7
// ========================================

void _cob_file_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_fatal_error_5_00007060)();
  return;
}


// ========================================
// Function: _cob_file_malloc
// Address:  00004fad
// ========================================

void _cob_file_malloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_free_5_00007068)();
  return;
}


// ========================================
// Function: _cob_get_environment
// Address:  00004fb3
// ========================================

void _cob_get_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_file_malloc_5_00007070)();
  return;
}


// ========================================
// Function: _cob_intr_lower_case
// Address:  00004fb9
// ========================================

void _cob_intr_lower_case(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_get_environment_5_00007078)();
  return;
}


// ========================================
// Function: _cob_intr_module_caller_id
// Address:  00004fbf
// ========================================

void _cob_intr_module_caller_id(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_lower_case_5_00007080)();
  return;
}


// ========================================
// Function: _cob_intr_trim
// Address:  00004fc5
// ========================================

void _cob_intr_trim(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_module_caller_id_5_00007088)();
  return;
}


// ========================================
// Function: _cob_module_free
// Address:  00004fcb
// ========================================

void _cob_module_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_intr_trim_5_00007090)();
  return;
}


// ========================================
// Function: _cob_module_global_enter
// Address:  00004fd1
// ========================================

void _cob_module_global_enter(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_free_5_00007098)();
  return;
}


// ========================================
// Function: _cob_module_leave
// Address:  00004fd7
// ========================================

void _cob_module_leave(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_global_enter_5_000070a0)();
  return;
}


// ========================================
// Function: _cob_move
// Address:  00004fdd
// ========================================

void _cob_move(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_module_leave_5_000070a8)();
  return;
}


// ========================================
// Function: _cob_open
// Address:  00004fe3
// ========================================

void _cob_open(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fe3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_move_5_000070b0)();
  return;
}


// ========================================
// Function: _cob_read
// Address:  00004fe9
// ========================================

void _cob_read(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fe9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_open_5_000070b8)();
  return;
}


// ========================================
// Function: _cob_resolve_cobol
// Address:  00004fef
// ========================================

void _cob_resolve_cobol(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004fef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_read_5_000070c0)();
  return;
}


// ========================================
// Function: _cob_set_cancel
// Address:  00004ff5
// ========================================

void _cob_set_cancel(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ff5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_resolve_cobol_5_000070c8)();
  return;
}


// ========================================
// Function: _cob_stop_run
// Address:  00004ffb
// ========================================

void _cob_stop_run(void)

{
                    /* WARNING: Could not recover jumptable at 0x00004ffb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_set_cancel_5_000070d0)();
  return;
}


// ========================================
// Function: _cob_string_append
// Address:  00005001
// ========================================

void _cob_string_append(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005001. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_stop_run_5_000070d8)();
  return;
}


// ========================================
// Function: _cob_string_delimited
// Address:  00005007
// ========================================

void _cob_string_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005007. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_append_5_000070e0)();
  return;
}


// ========================================
// Function: _cob_string_finish
// Address:  0000500d
// ========================================

void _cob_string_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000500d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_delimited_5_000070e8)();
  return;
}


// ========================================
// Function: _cob_string_init
// Address:  00005013
// ========================================

void _cob_string_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005013. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_finish_5_000070f0)();
  return;
}


// ========================================
// Function: _cob_unstring_delimited
// Address:  00005019
// ========================================

void _cob_unstring_delimited(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005019. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_string_init_5_000070f8)();
  return;
}


// ========================================
// Function: _cob_unstring_finish
// Address:  0000501f
// ========================================

void _cob_unstring_finish(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000501f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_delimited_5_00007100)();
  return;
}


// ========================================
// Function: _cob_unstring_init
// Address:  00005025
// ========================================

void _cob_unstring_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x00005025. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_finish_5_00007108)();
  return;
}


// ========================================
// Function: _cob_unstring_into
// Address:  0000502b
// ========================================

void _cob_unstring_into(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000502b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__cob_unstring_init_5_00007110)();
  return;
}


// ========================================
// Function: _memcmp
// Address:  00005031
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005031. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__cob_unstring_into_5_00007118)();
  return iVar1;
}


// ========================================
// Function: _memcpy
// Address:  00005037
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00005037. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcmp_5_00007120)();
  return pvVar1;
}


// ========================================
// Function: _memset
// Address:  0000503d
// ========================================

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0000503d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_5_00007128)();
  return pvVar1;
}



// Summary: 42 functions decompiled, 0 failed
